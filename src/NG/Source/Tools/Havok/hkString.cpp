#include "hk.h"

extern "C" {
int strcmp(const char *, const char *);
int strncmp(const char *, const char *, unsigned long);
char *strcpy(char *, const char *);
unsigned long strlen(const char *);
void *memmove(void *, const void *, unsigned long);
void *memset(void *, int, unsigned long);
int vsnprintf(char *, unsigned long, const char *, va_list);
int vsprintf(char *, const char *, va_list);
}

char hkString::toLower(char c) {
    bool isUpper = c >= 'A' && c <= 'Z';
    if (isUpper) return (char)(c - 'A' + 'a');
    return c;
}

int hkString::vsnprintf(char *buf, int len, const char *fmt, void *ap) {
    va_list args;
    memCpy(&args, ap, sizeof(va_list));
    return ::vsnprintf(buf, len, fmt, args);
}

int hkString::snprintf(char *buf, int len, const char *fmt, ...) {
    va_list args;
    va_start(args, fmt);
    return ::vsnprintf(buf, len, fmt, args);
}

int hkString::sprintf(char *buf, const char *fmt, ...) {
    va_list args;
    va_start(args, fmt);
    return ::vsprintf(buf, fmt, args);
}

int hkString::strCmp(const char *a, const char *b) { return strcmp(a, b); }

int hkString::strNcmp(const char *a, const char *b, int n) { return strncmp(a, b, n); }

int hkString::strCasecmp(const char *a, const char *b) {
    for (int i = 0; a[i] || b[i]; ++i) {
        if (toLower(a[i]) < toLower(b[i])) return -1;
        if (toLower(a[i]) > toLower(b[i])) return 1;
    }
    return 0;
}

void hkString::strCpy(char *dst, const char *src) { strcpy(dst, src); }

int hkString::strLen(const char *s) { return strlen(s); }

char *hkString::strDup(const char *src) {
    char *dst = hkAllocate<char>(strLen(src) + 1, HK_MEMORY_CLASS_STRING);
    strCpy(dst, src);
    return dst;
}

void hkString::memCpy(void *dst, const void *src, int n) {
    char *d = static_cast<char *>(dst);
    const char *s = static_cast<const char *>(src);
    for (int i = 0; i < n; ++i) *d++ = *s++;
}

void hkString::memMove(void *dst, const void *src, int n) { memmove(dst, src, n); }

void hkString::memSet(void *dst, int c, int n) { memset(dst, c, n); }
