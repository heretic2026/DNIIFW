/* freestanding shim for clang --target=wasm32 */
#include <stdint.h>
#include <stddef.h>
#include <stdarg.h>
void *memcpy(void *d, const void *s, size_t n);
void *memset(void *d, int c, size_t n);
int memcmp(const void *a, const void *b, size_t n);
#define NAN (__builtin_nan(""))
#define isnan(x) __builtin_isnan(x)
#define isinf(x) __builtin_isinf(x)
#define signbit(x) __builtin_signbit(x)
#define fabs(x) __builtin_fabs(x)
#define floor(x) __builtin_floor(x)
#define trunc(x) __builtin_trunc(x)
#define nearbyint(x) __builtin_nearbyint(x)
#define sqrt(x) __builtin_sqrt(x)
double frexp(double x, int *e);
double ldexp(double x, int e);
#define INFINITY (__builtin_inff())
void *calloc(size_t a, size_t b);
void free(void *p);
