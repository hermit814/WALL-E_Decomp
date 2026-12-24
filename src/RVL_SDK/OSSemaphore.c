// OSSemaphore.c
// Functions are listed in the order of the original object.

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef float f32;
typedef long long s64;
typedef unsigned long long u64;
typedef int BOOL;
typedef s64 OSTime;
typedef struct { volatile s32 count; void *queue[2]; } OSSemaphore;

// Functions and globals defined in other units, or later in this one
int OSDisableInterrupts(void);
void OSInitThreadQueue(void *);
int OSRestoreInterrupts(int);
void OSWakeupThread(void *);

// 0x80324F5C, size 0x58
void OSInitSemaphore(void *a0, int a1) {
    int t1 = OSDisableInterrupts();
    OSInitThreadQueue(((char *)a0 + 0x4));
    *(int *)a0 = a1;
    OSRestoreInterrupts(t1);
}

// 0x80324FB4, size 0x70
s32 OSWaitSemaphore(OSSemaphore *sem) {
    BOOL enabled;
    s32 count;
    enabled = OSDisableInterrupts();
    while ((count = sem->count) <= 0) OSSleepThread(&sem->queue);
    sem->count--;
    OSRestoreInterrupts(enabled);
    return count;
}

// 0x80325024, size 0x60
int OSSignalSemaphore(void *a0) {
    int t1 = OSDisableInterrupts();
    int t2 = *(int *)a0;
    *(int *)a0 = t2 + 1;
    OSWakeupThread(((char *)a0 + 0x4));
    OSRestoreInterrupts(t1);
    return t2;
}
