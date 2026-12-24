// fmod_os_misc.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" long DVDCancel(void *);
extern "C" int DVDClose(void *);
extern "C" int DVDOpen(const char *, void *);
extern "C" int OSAllocFromHeap(int, int);
extern "C" int OSCheckActiveThreads(void);
extern "C" void OSFreeToHeap(int, void *);
extern "C" void *OSGetCurrentThread(void);
extern "C" long long OSGetTime(void);
extern "C" void OSInitMutex(int);
extern "C" void OSInitSemaphore(void *, int);
extern "C" void OSLockMutex(int);
extern "C" int OSSignalSemaphore(void *);
extern "C" void OSUnlockMutex(int);
extern "C" int OSWaitSemaphore(void *);
extern "C" int __OSCurrHeap;
extern "C" int calloc__Q24FMOD7MemPoolFiPCciUi(FMOD::MemPool *, int, const char *, int, unsigned int);
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gGlobal__4FMOD;
extern "C" int gMemoryCrit[];
extern "C" void *memcpy(void *, const void *, unsigned long);
extern "C" char *strchr(const char *, int);
#ifdef NON_MATCHING
extern "C" int FMOD_OS_File_AsyncRead__FP6GCFILEPviiPUi(void *a0, void *a1, int a2, int a3, unsigned int *a4);
extern "C" long DVDGetCommandBlockStatus(const void *);
extern "C" long DVDGetDriveStatus(void);
extern "C" int DVDReadAsyncPrio(void *, void *, int, int, void *, int);
extern "C" int FMOD_OS_GC_TempBuf;
extern "C" int FMOD_OS_GC_TempBufMem;
extern "C" int FMOD_OS_Time_Sleep__FUi(unsigned int);
extern "C" int gRevolutionAsyncThreadID;
extern "C" int gRevolutionMainThreadID__4FMOD;
extern "C" int mDVDReadPriority__Q24FMOD16OutputRevolution;
#endif

// 0x80625D20, size 0x14, FMOD_OS_Memory_Alloc
extern "C" void FMOD_OS_Memory_Alloc__Fi(int a1) {
    OSAllocFromHeap(__OSCurrHeap, (a1 + 31) & 0xffffffe0);
}

// 0x80625D40, size 0x90, FMOD_OS_Memory_Realloc
extern "C" int FMOD_OS_Memory_Realloc__FPvi(void *a1, int a2) {
    int t1 = __OSCurrHeap;
    int t2 = (a2 + 31) & 0xffffffe0;
    int t3 = OSAllocFromHeap(t1, t2);
    if (t3 && a1) {
        int t4 = *(int *)((char *)a1 - 0x18) - 32;
        int v1;
        if ((unsigned int)a2 > t4) {
            v1 = t4;
        } else {
            v1 = a2;
        }
        memcpy((void *)t3, a1, v1);
    }
    if (a1) {
        OSFreeToHeap(__OSCurrHeap, a1);
    }
    return t3;
}

// 0x80625DD0, size 0xC, FMOD_OS_Memory_Free
extern "C" void FMOD_OS_Memory_Free__FPv(void *a1) {
    OSFreeToHeap(__OSCurrHeap, a1);
}

#ifdef NON_MATCHING
// 0x80625DE0, size 0x30, FMOD_OS_File_DriveStatus. Compiles, but does not match the original code.
extern "C" int FMOD_OS_File_DriveStatus__Fv(void) {
    if (DVDGetDriveStatus()) {
        return 21;
    }
    return 0;
}
#endif

// 0x80625E10, size 0x118, FMOD_OS_File_Open
extern "C" int FMOD_OS_File_Open__FPCcPciPUiPPv(const char *a0, char *a1, int a2, unsigned int *a3, void **a4) {
    if (!a0) {
        return 37;
    }
    int t1 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    int t2 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t1, 64, "fmod_os_misc.cpp", 177, 0);
    if (!t2) {
        return 42;
    }
    if (!strchr(a1, 114)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)t2, "fmod_os_misc.cpp", 185, 0);
        return 37;
    }
    if (!DVDOpen(a0, (void *)t2)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)t2, "fmod_os_misc.cpp", 191, 0);
        return 23;
    }
    *(int *)((char *)t2 + 0x3c) = 0;
    if (a3) {
        *a3 = (*(int *)((char *)t2 + 0x34) + 31) & 0xffffffe0;
    }
    *a4 = (void *)t2;
    return 0;
}

// 0x80625F30, size 0x60, FMOD_OS_File_Close
extern "C" int FMOD_OS_File_Close__FPv(void *a1) {
    if (!a1) {
        return 37;
    }
    DVDClose(a1);
    free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), a1, "fmod_os_misc.cpp", 234, 0);
    return 0;
}

// 0x80625F90, size 0x34, FMOD_OS_File_Cancel
extern "C" int FMOD_OS_File_Cancel__FPv(void *a1) {
    if (!a1) {
        return 37;
    }
    DVDCancel(a1);
    return 0;
}

#ifdef NON_MATCHING
// 0x80625FD0, size 0x130, FMOD_OS_File_AsyncRead. Compiles, but does not match the original code.
extern "C" int FMOD_OS_File_AsyncRead__FP6GCFILEPviiPUi(void *a0, void *a1, int a2, int a3, unsigned int *a4) {
    if (DVDGetDriveStatus() == -1) {
        return 19;
    }
    int t1 = mDVDReadPriority__Q24FMOD16OutputRevolution;
    if (DVDReadAsyncPrio(a0, a1, a2, a3, 0, t1)) {
        while (true) {
            int v1 = 1;
            long t2 = DVDGetDriveStatus();
            switch ((unsigned int)t2) {
            case 4:
            case 5:
            case 6:
            case 11: {
                void *t3 = OSGetCurrentThread();
                if ((unsigned int)t3 == (unsigned int)gRevolutionMainThreadID__4FMOD || (unsigned int)t3 == (unsigned int)gRevolutionAsyncThreadID) {
                }
                v1 = 0;
                break;
            }
            case -1:
                return t2;
            }
            if (v1) {
                long t4 = DVDGetCommandBlockStatus(a0);
                if (t4 == -1) {
                    return 19;
                }
                if (!t4) {
                    *a4 = a2;
                    return 0;
                }
                if (t4 == 10) {
                    return 19;
                }
            }
            FMOD_OS_Time_Sleep__FUi(1);
        }
    }
    *a4 = 0;
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80626100, size 0x198, FMOD_OS_File_Read. Compiles, but does not match the original code.
extern "C" int FMOD_OS_File_Read__FPvPvUiPUi(void *a0, void *a1, unsigned int a2, unsigned int *a3) {
    unsigned int tmp2;
    unsigned int tmp1;
    int v3 = 0;
    if (!a0) {
        return 37;
    }
    int t1 = *(int *)((char *)a0 + 0x3c);
    if ((unsigned int)t1 >= *(int *)((char *)a0 + 0x34)) {
        *a3 = 0;
        return 22;
    }
    if ((unsigned int)a1 & 31) {
        *a3 = 0;
        return 19;
    }
    int v4;
    if (t1 + a2 > *(int *)((char *)a0 + 0x34)) {
        v3 = (*(int *)((char *)a0 + 0x34) - t1) & 31;
        v4 = (*(int *)((char *)a0 + 0x34) - t1) & 0xffffffe0;
    } else {
        v4 = a2;
    }
    int t2 = FMOD_OS_File_AsyncRead__FP6GCFILEPviiPUi(a0, a1, v4, t1, &tmp2);
    if (t2) {
        return t2;
    }
    *(int *)((char *)a0 + 0x3c) += tmp2;
    if (v3) {
        if (!FMOD_OS_GC_TempBufMem) {
            int t3 = *(int *)((char *)gGlobal__4FMOD + 0x4);
            int t4 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t3, 64, "fmod_os_misc.cpp", 483, 0);
            FMOD_OS_GC_TempBufMem = t4;
            if (!t4) {
                return 42;
            }
            FMOD_OS_GC_TempBuf = (t4 + 31) & 0xffffffe0;
            int t5 = FMOD_OS_GC_TempBuf;
            int t6 = *(int *)((char *)a0 + 0x3c);
            int t7 = FMOD_OS_File_AsyncRead__FP6GCFILEPviiPUi(a0, (void *)t5, 32, t6, &tmp1);
            if (t7) {
                return t7;
            }
            memcpy((void *)((char *)a1 + tmp2), (const void *)FMOD_OS_GC_TempBuf, v3);
            *(int *)((char *)a0 + 0x3c) += v3;
            *a3 = tmp2 + v3;
            return 0;
        }
        int t8 = FMOD_OS_GC_TempBuf;
        int t9 = *(int *)((char *)a0 + 0x3c);
        int t10 = FMOD_OS_File_AsyncRead__FP6GCFILEPviiPUi(a0, (void *)t8, 32, t9, &tmp1);
        if (t10) {
            return t10;
        }
        memcpy((void *)((char *)a1 + tmp2), (const void *)FMOD_OS_GC_TempBuf, v3);
        int t11 = *(int *)((char *)a0 + 0x3c);
        *(int *)((char *)a0 + 0x3c) += v3;
        *a3 = tmp2 + v3;
        return 0;
    }
    *a3 = tmp2;
    if (tmp2 == a2) {
        return 0;
    }
    return 22;
}
#endif

// 0x806262A0, size 0x24, FMOD_OS_File_Seek
extern "C" int FMOD_OS_File_Seek__FPvUi(void *a1, unsigned int a2) {
    if (!a1) {
        return 37;
    } else {
        if ((int)a2 >= 0) {
            *(int *)((char *)a1 + 0x3c) = a2;
        }
        return 0;
    }
}

// 0x806262D0, size 0x64, TODO: FMOD_OS_Time_GetNs__FPUi
// 0x80626340, size 0x50, FMOD_OS_Time_GetMs
extern "C" int FMOD_OS_Time_GetMs__FPUi(unsigned int *a0) {
    *a0 = (unsigned int)(OSGetTime() / (long long)(((unsigned int)*(int *)0x800000f8 >> 2) / 1000));
    return 0;
}

// 0x80626390, size 0x64, TODO: FMOD_OS_Time_Sleep__FUi
// 0x80626400, size 0x34, FMOD_OS_Thread_GetCurrentID
extern "C" int FMOD_OS_Thread_GetCurrentID__FPUi(unsigned int *a1) {
    *a1 = (unsigned int)OSGetCurrentThread();
    return 0;
}

// 0x80626440, size 0x170, TODO: FMOD_OS_Thread_Create__FPCcPFPv_UiPv20FMOD_THREAD_PRIORITYPviPPv
// 0x806265B0, size 0x50, FMOD_OS_Thread_Destroy
extern "C" int FMOD_OS_Thread_Destroy__FPv(void *a1) {
    OSCheckActiveThreads();
    free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)a1 + 0x308), "fmod_os_misc.cpp", 785, 0);
    return 0;
}

// 0x80626600, size 0x98, FMOD_OS_CriticalSection_Create
extern "C" int FMOD_OS_CriticalSection_Create__FPP23FMOD_OS_CRITICALSECTIONb(FMOD_OS_CRITICALSECTION **a0, bool a1) {
    if (!a0) {
        return 37;
    }
    int *v1;
    if (a1) {
        v1 = gMemoryCrit;
    } else {
        int t1 = *(int *)((char *)gGlobal__4FMOD + 0x4);
        int t2 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t1, 24, "fmod_os_misc.cpp", 819, 0);
        v1 = (int *)t2;
        if (!t2) {
            return 42;
        }
    }
    OSInitMutex((int)v1);
    *a0 = (FMOD_OS_CRITICALSECTION *)v1;
    return 0;
}

// 0x806266A0, size 0x68, FMOD_OS_CriticalSection_Free
extern "C" int FMOD_OS_CriticalSection_Free__FP23FMOD_OS_CRITICALSECTION(FMOD_OS_CRITICALSECTION *a0) {
    if (!a0) {
        return 37;
    }
    if (a0 == (FMOD_OS_CRITICALSECTION *)gMemoryCrit) {
        return 0;
    }
    free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), a0, "fmod_os_misc.cpp", 855, 0);
    return 0;
}

// 0x80626710, size 0x34, FMOD_OS_CriticalSection_Enter
extern "C" int FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION(FMOD_OS_CRITICALSECTION *a1) {
    if (!a1) {
        return 37;
    }
    OSLockMutex((int)a1);
    return 0;
}

// 0x80626750, size 0x34, FMOD_OS_CriticalSection_Leave
extern "C" int FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION(FMOD_OS_CRITICALSECTION *a1) {
    if (!a1) {
        return 37;
    }
    OSUnlockMutex((int)a1);
    return 0;
}

// 0x80626790, size 0x74, FMOD_OS_Semaphore_Create
extern "C" int FMOD_OS_Semaphore_Create__FPP17FMOD_OS_SEMAPHORE(void **a1) {
    int t1 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    int t2 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t1, 12, "fmod_os_misc.cpp", 924, 0);
    if (!t2) {
        return 42;
    }
    OSInitSemaphore((void *)t2, 0);
    *a1 = (void *)t2;
    return 0;
}

// 0x80626810, size 0x50, FMOD_OS_Semaphore_Free
extern "C" int FMOD_OS_Semaphore_Free__FP17FMOD_OS_SEMAPHORE(void *a1) {
    if (!a1) {
        return 37;
    }
    free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), a1, "fmod_os_misc.cpp", 956, 0);
    return 0;
}

// 0x80626860, size 0x34, FMOD_OS_Semaphore_Wait
extern "C" int FMOD_OS_Semaphore_Wait__FP17FMOD_OS_SEMAPHORE(void *a1) {
    if (!a1) {
        return 37;
    }
    OSWaitSemaphore(a1);
    return 0;
}

// 0x806268A0, size 0x34, FMOD_OS_Semaphore_Signal
extern "C" int FMOD_OS_Semaphore_Signal__FP17FMOD_OS_SEMAPHOREb(void *a1, bool a2) {
    if (!a1) {
        return 37;
    }
    OSSignalSemaphore(a1);
    return 0;
}

// 0x806268E0, size 0x8, FMOD_OS_Library_Free
extern "C" int FMOD_OS_Library_Free__FP15FMOD_OS_LIBRARY(void *a1) {
    return 76;
}
