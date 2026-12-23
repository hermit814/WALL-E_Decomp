#ifndef _STRING_H
#define _STRING_H
#include <stddef.h>
void *memcpy(void *dst, const void *src, size_t n);
void *memset(void *dst, int val, size_t n);
char *strncpy(char *dst, const char *src, size_t n);
#endif
