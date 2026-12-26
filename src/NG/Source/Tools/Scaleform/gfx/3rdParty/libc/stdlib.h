#ifndef INC_STDLIB_H
#define INC_STDLIB_H

// Memory and numbers from the C library
extern "C" {
void *malloc(unsigned long);
void *realloc(void *, unsigned long);
void free(void *);
int atoi(const char *str);
int abs(int n) __attribute__((nothrow)) __attribute__((const));
long strtol(const char *str, char **end, int base);
unsigned long strtoul(const char *str, char **end, int base);
double strtod(const char *str, char **end);
double atof(const char *str);
}

#endif
