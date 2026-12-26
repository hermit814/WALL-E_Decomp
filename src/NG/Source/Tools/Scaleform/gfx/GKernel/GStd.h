#ifndef INC_GSTD_H
#define INC_GSTD_H

#include "GDebug.h"
#include "GTypes.h"
#include "ctype.h"
#include "stdarg.h"
#include "stdlib.h"
#include "string.h"

extern "C" {
int strcasecmp(const char *, const char *);
unsigned long wcslen(const wchar_t *);
int vsprintf(char *, const char *, va_list);
}

inline wchar_t gfc_towupper(wchar_t c) { return (wchar_t)towupper(c); }
inline wchar_t gfc_towlower(wchar_t c) { return (wchar_t)towlower(c); }
// There are no wide character classes in the C library
inline int gfc_iswspace(wchar_t c) { return (c < 128) ? isspace((char)c) : 0; }
inline int gfc_iswalnum(wchar_t c) { return (c < 128) ? isalnum((char)c) : 0; }
inline UPInt gfc_strlen(const char *str) { return strlen(str); }
inline void gfc_strcpy(char *dest, UPInt destsize, const char *src) { strcpy(dest, src); }
inline void gfc_strncpy(char *dest, UPInt destsize, const char *src, UPInt count) { strncpy(dest, src, count); }
inline void gfc_strcat(char *dest, UPInt destsize, const char *src) { strcat(dest, src); }
inline int gfc_strcmp(const char *a, const char *b) { return strcmp(a, b); }
inline int gfc_strncmp(const char *a, const char *b, UPInt count) { return strncmp(a, b, count); }
int gfc_stricmp(const char *a, const char *b);
UPInt gfc_wcslen(const wchar_t *str);
inline UPInt gfc_vsprintf(char *dest, UPInt destsize, const char *format, va_list argList) {
    return vsprintf(dest, format, argList);
}
inline UPInt gfc_sprintf(char *dest, UPInt destsize, const char *format, ...) {
    va_list argList;
    va_start(argList, format);
    UPInt ret;
    ret = vsprintf(dest, format, argList);
    GASSERT(ret < destsize);
    va_end(argList);
    return ret;
}

#endif
