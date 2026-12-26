#ifndef _FMOD_OS_H
#define _FMOD_OS_H

#include "fmod.h"

/* <string.h>, <stdio.h>, <stdlib.h> */
extern "C" {
#pragma implements_std_header ("string.h")
void *memcpy(void *, const void *, unsigned long);
void *memset(void *, int, unsigned long);
int memcmp(const void *, const void *, unsigned long);
void *memmove(void *, const void *, unsigned long);
char *strncpy(char *, const char *, unsigned long);

#pragma implements_std_header ("stdio.h")
int sprintf(char *, const char *, ...);
int printf(const char *, ...);
#pragma implements_std_header ("stdlib.h")
int atoi(const char *);
int rand(void);
void srand(unsigned int);

int FMOD_strlen(const char *s);
int FMOD_strlenW(const short *s);
void *FMOD_memmove(void *dst, const void *src, int len);
int FMOD_strncmp(const char *a, const char *b, int len);
int FMOD_strnicmp(const char *a, const char *b, int len);
int FMOD_strcmp(const char *a, const char *b);
int FMOD_stricmp(const char *a, const char *b);
char *FMOD_strncpy(char *dst, const char *src, int len);
char *FMOD_strcpy(char *dst, const char *src);
char *FMOD_strcat(char *dst, const char *src);
char *FMOD_strncat(char *dst, const char *src, int len);
char FMOD_tolower(char ch);
char *FMOD_strupr(char *s);
int FMOD_memcmp(const char *a, const char *b, int len);
char *FMOD_strdup(const char *s);
short *FMOD_strncpyW(short *dst, const short *src, int len);
}

#define FMOD_SWAPENDIAN_DWORD(x) ((((x) & 0xff) << 24) | (((x) & 0xff00) << 8) | (((unsigned int)(x) >> 8) & 0xff00) | (((x) & 0xff000000) >> 24))
#define FMOD_SWAPENDIAN_WORD(x) ((((x) & 0xff00) >> 8) | (((x) & 0xff) << 8))

struct FMOD_OS_CRITICALSECTION;
struct FMOD_OS_SEMAPHORE;
struct FMOD_OS_LIBRARY;

typedef enum {
    FMOD_THREAD_PRIORITY_VERYLOW = -2,
    FMOD_THREAD_PRIORITY_LOW = -1,
    FMOD_THREAD_PRIORITY_NORMAL = 0,
    FMOD_THREAD_PRIORITY_HIGH = 1,
    FMOD_THREAD_PRIORITY_VERYHIGH = 2,
    FMOD_THREAD_PRIORITY_CRITICAL = 3
} FMOD_THREAD_PRIORITY;

void *FMOD_OS_Memory_Alloc(int len);
void *FMOD_OS_Memory_Realloc(void *ptr, int len);
void FMOD_OS_Memory_Free(void *ptr);

FMOD_RESULT FMOD_OS_File_DriveStatus();
FMOD_RESULT FMOD_OS_File_Open(const char *name, char *mode, int unicode, unsigned int *filesize, void **handle);
FMOD_RESULT FMOD_OS_File_Close(void *handle);
FMOD_RESULT FMOD_OS_File_Cancel(void *handle);
FMOD_RESULT FMOD_OS_File_Read(void *handle, void *buffer, unsigned int count, unsigned int *read);
FMOD_RESULT FMOD_OS_File_Seek(void *handle, unsigned int offset);

FMOD_RESULT FMOD_OS_Time_GetNs(unsigned int *ns);
FMOD_RESULT FMOD_OS_Time_GetMs(unsigned int *ms);
FMOD_RESULT FMOD_OS_Time_Sleep(unsigned int ms);

FMOD_RESULT FMOD_OS_Thread_GetCurrentID(unsigned int *id);
FMOD_RESULT FMOD_OS_Thread_Create(const char *name, unsigned int (*callback)(void *param), void *param, FMOD_THREAD_PRIORITY priority, void *stack, int stacksize, void **handle);
FMOD_RESULT FMOD_OS_Thread_Destroy(void *handle);

FMOD_RESULT FMOD_OS_CriticalSection_Create(FMOD_OS_CRITICALSECTION **crit, bool memorycrit = false);
FMOD_RESULT FMOD_OS_CriticalSection_Free(FMOD_OS_CRITICALSECTION *crit);
FMOD_RESULT FMOD_OS_CriticalSection_Enter(FMOD_OS_CRITICALSECTION *crit);
FMOD_RESULT FMOD_OS_CriticalSection_Leave(FMOD_OS_CRITICALSECTION *crit);

FMOD_RESULT FMOD_OS_Semaphore_Create(FMOD_OS_SEMAPHORE **sema);
FMOD_RESULT FMOD_OS_Semaphore_Free(FMOD_OS_SEMAPHORE *sema);
FMOD_RESULT FMOD_OS_Semaphore_Wait(FMOD_OS_SEMAPHORE *sema);
FMOD_RESULT FMOD_OS_Semaphore_Signal(FMOD_OS_SEMAPHORE *sema, bool interrupt);

FMOD_RESULT FMOD_OS_Library_Free(FMOD_OS_LIBRARY *library);

#endif
