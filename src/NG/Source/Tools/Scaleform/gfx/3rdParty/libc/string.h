#ifndef INC_STRING_H
#define INC_STRING_H

typedef unsigned long size_t;

extern "C" {
void *memset(void *, int, size_t) __attribute__((nothrow));
void *memcpy(void *, const void *, size_t) __attribute__((nothrow));
int memcmp(const void *, const void *, size_t) __attribute__((nothrow)) __attribute__((const));
void *memmove(void *, const void *, size_t) __attribute__((nothrow));
char *strcpy(char *, const char *) __attribute__((nothrow));
char *strncpy(char *, const char *, size_t) __attribute__((nothrow));
char *strcat(char *, const char *) __attribute__((nothrow));
size_t strlen(const char *) __attribute__((nothrow)) __attribute__((const));
int strcmp(const char *, const char *) __attribute__((nothrow)) __attribute__((const));
char *strchr(const char *, int) __attribute__((nothrow)) __attribute__((const));
char *strrchr(const char *, int) __attribute__((nothrow)) __attribute__((const));
char *strstr(const char *, const char *) __attribute__((nothrow)) __attribute__((const));
int strncmp(const char *, const char *, size_t) __attribute__((nothrow)) __attribute__((const));
size_t strspn(const char *, const char *) __attribute__((nothrow)) __attribute__((const));
size_t strcspn(const char *, const char *) __attribute__((nothrow)) __attribute__((const));
}

#endif
