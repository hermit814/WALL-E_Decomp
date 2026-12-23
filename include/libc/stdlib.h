#ifndef _STDLIB_H
#define _STDLIB_H
#include <stddef.h>
void *malloc(size_t size);
void *calloc(size_t nmemb, size_t size);
void free(void *ptr);
void exit(int status);
char *getenv(const char *name);
#define EXIT_FAILURE 1
#endif
