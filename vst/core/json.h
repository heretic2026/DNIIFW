/* Kleiner JSON-Leser/-Schreiber (nur was die Engine braucht) und JS-kompatible Zahlformatierung (String(x) wie in JavaScript). */
#pragma once
#include <string>
#include <vector>
#include <utility>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <cmath>
#include <memory>

namespace dn2 {

/* String(x) wie JavaScript: kürzeste Darstellung, die beim Zurücklesen denselben double ergibt */
inline std::string jsnum(double x) {
    if (std::isnan(x)) return "NaN";
    if (std::isinf(x)) return x < 0 ? "-Infinity" : "Infinity";
    if (x == 0) return "0";
    char b[40];
    if (x == std::floor(x) && std::fabs(x) < 1e21) { std::snprintf(b, sizeof b, "%.0f", x); return b; }
    for (int p = 1; p <= 17; p++) { std::snprintf(b, sizeof b, "%.*g", p, x); if (std::strtod(b, nullptr) == x) break; }
    std::string s = b; size_t e = s.find('e');
    if (e == std::string::npos) return s;
    /* Exponentialform: JS schreibt Zahlen zwischen 1e-7 und 1e21 ausgeschrieben */
    int ex = std::atoi(s.c_str() + e + 1);
    std::string m = s.substr(0, e); bool neg = m[0] == '-'; if (neg) m = m.substr(1);
    std::string dig; for (char c : m) if (c != '.') dig += c;
    int pt = 1 + ex;   /* Position des Dezimalpunkts in dig */
    std::string r;
    if (ex >= -7 && ex < 21) {
        if (pt <= 0) r = "0." + std::string(-pt, '0') + dig;
        else if (pt >= (int)dig.size()) r = dig + std::string(pt - dig.size(), '0');
        else r = dig.substr(0, pt) + "." + dig.substr(pt);
    } else {
        r = dig.substr(0, 1); if (dig.size() > 1) r += "." + dig.substr(1);
        r += ex < 0 ? "e-" : "e+"; r += std::to_string(std::abs(ex));
    }
    return neg ? "-" + r : r;
}

/* +s in JavaScript (für Zahlwerte aus Strings) */
inline double jsplus(const std::string &s) {
    size_t a = 0, b = s.size();
    while (a < b && std::isspace((unsigned char)s[a])) a++;
    while (b > a && std::isspace((unsigned char)s[b - 1])) b--;
    if (a == b) return 0;
    std::string t = s.substr(a, b - a);
    if (t == "Infinity" || t == "+Infinity") return INFINITY;
    if (t == "-Infinity") return -INFINITY;
    char *e; double v = std::strtod(t.c_str(), &e);
    if (*e) return NAN;
    return v;
}

struct JV {   /* JSON-Wert */
    enum T { NUL, BOOL, NUM, STR, ARR, OBJ } t = NUL;
    bool b = false; double n = 0; std::string s;
    std::vector<JV> a;
    std::vector<std::pair<std::string, JV>> o;   /* Reihenfolge wie im Text */
    const JV *get(const std::string &k) const { for (auto &p : o) if (p.first == k) return &p.second; return nullptr; }
    JV *get(const std::string &k) { for (auto &p : o) if (p.first == k) return &p.second; return nullptr; }
    double num(double d = 0) const { return t == NUM ? n : t == BOOL ? (b ? 1 : 0) : t == STR ? jsplus(s) : d; }
};

struct JP {
    const char *p, *e; bool ok = true;
    JP(const std::string &s) : p(s.data()), e(s.data() + s.size()) {}
    void ws() { while (p < e && (*p == ' ' || *p == '\n' || *p == '\r' || *p == '\t')) p++; }
    std::string str() {
        std::string r; p++;
        while (p < e && *p != '"') {
            if (*p == '\\' && p + 1 < e) { p++; char c = *p++;
                if (c == 'n') r += '\n'; else if (c == 't') r += '\t'; else if (c == 'r') r += '\r'; else if (c == 'b') r += '\b'; else if (c == 'f') r += '\f';
                else if (c == 'u' && p + 4 <= e) { unsigned u = (unsigned)std::strtoul(std::string(p, 4).c_str(), nullptr, 16); p += 4;
                    if (u < 0x80) r += (char)u; else if (u < 0x800) { r += (char)(0xc0 | (u >> 6)); r += (char)(0x80 | (u & 63)); }
                    else { r += (char)(0xe0 | (u >> 12)); r += (char)(0x80 | ((u >> 6) & 63)); r += (char)(0x80 | (u & 63)); } }
                else r += c; }
            else r += *p++;
        }
        if (p < e) p++; else ok = false;
        return r;
    }
    JV val() {
        ws(); JV v; if (p >= e) { ok = false; return v; }
        char c = *p;
        if (c == '{') { v.t = JV::OBJ; p++; ws(); if (p < e && *p == '}') { p++; return v; }
            for (;;) { ws(); if (p >= e || *p != '"') { ok = false; return v; } std::string k = str(); ws(); if (p >= e || *p != ':') { ok = false; return v; } p++;
                JV x = val(); bool f = false; for (auto &q : v.o) if (q.first == k) { q.second = x; f = true; } if (!f) v.o.emplace_back(k, x);
                ws(); if (p < e && *p == ',') { p++; continue; } if (p < e && *p == '}') { p++; return v; } ok = false; return v; } }
        if (c == '[') { v.t = JV::ARR; p++; ws(); if (p < e && *p == ']') { p++; return v; }
            for (;;) { v.a.push_back(val()); ws(); if (p < e && *p == ',') { p++; continue; } if (p < e && *p == ']') { p++; return v; } ok = false; return v; } }
        if (c == '"') { v.t = JV::STR; v.s = str(); return v; }
        if (!std::strncmp(p, "true", 4)) { v.t = JV::BOOL; v.b = true; p += 4; return v; }
        if (!std::strncmp(p, "false", 5)) { v.t = JV::BOOL; p += 5; return v; }
        if (!std::strncmp(p, "null", 4)) { p += 4; return v; }
        char *q; v.n = std::strtod(p, &q); if (q == p) { ok = false; return v; } v.t = JV::NUM; p = q; return v;
    }
};
inline bool jparse(const std::string &s, JV &out) { JP P(s); out = P.val(); P.ws(); return P.ok && P.p == P.e; }

inline void jesc(std::string &r, const std::string &s) {
    r += '"';
    for (unsigned char c : s) { if (c == '"' || c == '\\') { r += '\\'; r += (char)c; } else if (c == '\n') r += "\\n"; else if (c < 0x20) { char b[8]; std::snprintf(b, 8, "\\u%04x", c); r += b; } else r += (char)c; }
    r += '"';
}
inline void jdump(std::string &r, const JV &v) {
    switch (v.t) {
    case JV::NUL: r += "null"; break;
    case JV::BOOL: r += v.b ? "true" : "false"; break;
    case JV::NUM: r += std::isfinite(v.n) ? jsnum(v.n) : "null"; break;
    case JV::STR: jesc(r, v.s); break;
    case JV::ARR: r += '['; for (size_t i = 0; i < v.a.size(); i++) { if (i) r += ','; jdump(r, v.a[i]); } r += ']'; break;
    case JV::OBJ: r += '{'; for (size_t i = 0; i < v.o.size(); i++) { if (i) r += ','; jesc(r, v.o[i].first); r += ':'; jdump(r, v.o[i].second); } r += '}'; break;
    }
}
inline std::string jstr(const JV &v) { std::string r; jdump(r, v); return r; }
inline JV jnum(double x) { JV v; v.t = JV::NUM; v.n = x; return v; }

}  // namespace dn2
