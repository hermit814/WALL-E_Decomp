#ifndef _STDIO_H
#define _STDIO_H
#include <stddef.h>
typedef struct _FILE { unsigned long data[20]; } FILE;
extern FILE __files[4];
#define stdin (&__files[0])
#define stdout (&__files[1])
#define stderr (&__files[2])
int sscanf(const char *s, const char *format, ...);
int sprintf(char *s, const char *format, ...);
int fprintf(FILE *f, const char *format, ...);
#endif
