/* RAD Game Tools base types (Wii) */
typedef unsigned char U8;
typedef signed char S8;
typedef unsigned short U16;
typedef signed short S16;
typedef unsigned int U32;
typedef signed int S32;
typedef unsigned long long U64;
typedef signed long long S64;
typedef float F32;
typedef double F64;

typedef S32 (*RADCB_PRIORITY)(void *cb, U32 count);
typedef void (*RADCB_CALLBACK)(void *cb, U32 count);
typedef void *(*RADMEMALLOC)(U32 bytes);
typedef void (*RADMEMFREE)(void *ptr);

void RADSetMemory(RADMEMALLOC a, RADMEMFREE f);
void *radmalloc(U32 numbytes);
void radfree(void *ptr);
void pushmalloc(void *ptr, U32 amount);
U32 popmalloctotal(void);
void *popmalloc(U32 amount);

U32 mult64anddiv(U32 m1, U32 m2, U32 d);
U32 mult64andshift(U32 m1, U32 m2, U32 s);
void radmemset16(void *dest, U16 value, U32 size);
U32 RADTimerRead(void);
