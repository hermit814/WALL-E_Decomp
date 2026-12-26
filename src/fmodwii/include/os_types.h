#ifndef _OS_TYPES_H
#define _OS_TYPES_H

typedef long long ogg_int64_t;
typedef int ogg_int32_t;
typedef unsigned int ogg_uint32_t;
typedef short ogg_int16_t;
typedef unsigned long size_t;

#ifndef NULL
#define NULL 0
#endif

void *FMOD_Memory_allocC(int size, const char *file, int line);
void *FMOD_Memory_callocC(int size, const char *file, int line);
void *FMOD_Memory_reallocC(void *ptr, int size, const char *file, int line);
void FMOD_Memory_freeC(void *ptr, const char *file, int line);

/* the memory functions get the file name and the line of the original source */
#define _ogg_malloc(x, line) FMOD_Memory_allocC((x), OGG_FILE, (line))
#define _ogg_calloc(x, y, line) FMOD_Memory_callocC((x) * (y), OGG_FILE, (line))
#define _ogg_realloc(x, y, line) FMOD_Memory_reallocC((x), (y), OGG_FILE, (line))
#define _ogg_free(x, line) FMOD_Memory_freeC((x), OGG_FILE, (line))

void *memset(void *dst, int val, size_t n);
void *memcpy(void *dst, const void *src, size_t n);
void *memmove(void *dst, const void *src, size_t n);
int memcmp(const void *a, const void *b, size_t n);
void *memchr(const void *src, int val, size_t n);

#endif
