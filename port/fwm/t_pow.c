#include <stdint.h>
typedef union { float f; int32_t i; uint32_t u; } W;
#include "fwmath.inc"
__attribute__((export_name("pw"))) float pw(float x, float y) { return fw_pow(x, y); }
__attribute__((export_name("d40"))) float d40(float a, float b) { return fw_div40(a, b); }
