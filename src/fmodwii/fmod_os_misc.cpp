#pragma legacy_struct_alignment on

#include "fmod_memory.h"
#include "fmod_os.h"
#include "fmod_output_revolution.h"
#include "revolution_os.h"

#define FMOD_FILE "fmod_os_misc.cpp"

struct GCFILE {
    DVDFileInfo info;       // 0x0
    unsigned int position;  // 0x3c
};

using namespace FMOD;

OSMutex gMemoryCrit;

void *FMOD_OS_Memory_Alloc(int len) {
    return OSAllocFromHeap(__OSCurrHeap, OSRoundUp32B(len));
}

void *FMOD_OS_Memory_Realloc(void *ptr, int len) {
    void *mem = OSAllocFromHeap(__OSCurrHeap, OSRoundUp32B(len));

    if (mem && ptr) {
        unsigned int oldlen = *(unsigned int *)((char *)ptr - 24) - 32;

        memcpy(mem, ptr, len > oldlen ? oldlen : len);
    }

    if (ptr) {
        OSFreeToHeap(__OSCurrHeap, ptr);
    }

    return mem;
}

void FMOD_OS_Memory_Free(void *ptr) {
    OSFreeToHeap(__OSCurrHeap, ptr);
}

FMOD_RESULT FMOD_OS_File_DriveStatus() {
    if (DVDGetDriveStatus() != DVD_STATE_END) {
        return FMOD_ERR_FILE_DISKEJECTED;
    }

    return FMOD_OK;
}

FMOD_RESULT FMOD_OS_File_Open(const char *name, char *mode, int unicode, unsigned int *filesize, void **handle) {
    GCFILE *fp;

    if (!name) {
        return FMOD_ERR_INVALID_PARAM;
    }

    fp = (GCFILE *)FMOD_Memory_Calloc(sizeof(GCFILE), 177);
    if (!fp) {
        return FMOD_ERR_MEMORY;
    }

    if (!strchr(mode, 'r')) {
        FMOD_Memory_Free(fp, 185);
        return FMOD_ERR_INVALID_PARAM;
    }

    if (!DVDOpen(name, &fp->info)) {
        FMOD_Memory_Free(fp, 191);
        return FMOD_ERR_FILE_NOTFOUND;
    }

    fp->position = 0;

    if (filesize) {
        *filesize = OSRoundUp32B(fp->info.length);
    }

    *handle = fp;

    return FMOD_OK;
}

FMOD_RESULT FMOD_OS_File_Close(void *handle) {
    GCFILE *fp = (GCFILE *)handle;

    if (!fp) {
        return FMOD_ERR_INVALID_PARAM;
    }

    DVDClose(&fp->info);

    FMOD_Memory_Free(fp, 234);

    return FMOD_OK;
}

FMOD_RESULT FMOD_OS_File_Cancel(void *handle) {
    GCFILE *fp = (GCFILE *)handle;

    if (!fp) {
        return FMOD_ERR_INVALID_PARAM;
    }

    DVDCancel(&fp->info.cb);

    return FMOD_OK;
}

FMOD_RESULT FMOD_OS_File_AsyncRead(GCFILE *fp, void *buffer, int length, int offset, unsigned int *read) {
    if (DVDGetDriveStatus() == DVD_STATE_FATAL_ERROR) {
        return FMOD_ERR_FILE_BAD;
    }

    if (DVDReadAsyncPrio(&fp->info, buffer, length, offset, 0, OutputRevolution::mDVDReadPriority)) {
        while (1) {
            bool ready = true;

            switch (DVDGetDriveStatus()) {
            case DVD_STATE_FATAL_ERROR:
                return FMOD_ERR_FILE_BAD;

            case DVD_STATE_NO_DISK:
            case DVD_STATE_COVER_OPEN:
            case DVD_STATE_WRONG_DISK:
            case DVD_STATE_RETRY: {
                OSThread *current = OSGetCurrentThread();

                if (current == gRevolutionMainThreadID || current == gRevolutionAsyncThreadID) {
                    return FMOD_ERR_FILE_DISKEJECTED;
                }

                ready = false;
                break;
            }
            }

            if (ready) {
                switch (DVDGetCommandBlockStatus(&fp->info.cb)) {
                case DVD_STATE_FATAL_ERROR:
                    return FMOD_ERR_FILE_BAD;

                case DVD_STATE_END:
                    *read = length;
                    return FMOD_OK;

                case DVD_STATE_CANCELED:
                    return FMOD_ERR_FILE_BAD;
                }
            }

            FMOD_OS_Time_Sleep(1);
        }
    }

    *read = 0;

    return FMOD_OK;
}

void *FMOD_OS_GC_TempBufMem = 0;
void *FMOD_OS_GC_TempBuf = 0;
OSThread *gRevolutionAsyncThreadID = 0;

FMOD_RESULT FMOD_OS_File_Read(void *handle, void *buffer, unsigned int count, unsigned int *read) {
    FMOD_RESULT result;
    GCFILE *fp = (GCFILE *)handle;
    unsigned int len, extralen;
    unsigned int extra = 0;
    unsigned int readlen;

    if (!fp) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (fp->position >= fp->info.length) {
        *read = 0;
        return FMOD_ERR_FILE_EOF;
    }

    if ((unsigned int)buffer & 31) {
        *read = 0;
        return FMOD_ERR_FILE_BAD;
    }

    readlen = count;
    if (fp->position + count > fp->info.length) {
        readlen = fp->info.length - fp->position;
        extra = readlen & 31;
        readlen &= ~31;
    }

    result = FMOD_OS_File_AsyncRead(fp, buffer, readlen, fp->position, &len);
    if (result != FMOD_OK) {
        return result;
    }

    fp->position += len;

    if (extra) {
        if (!FMOD_OS_GC_TempBufMem) {
            FMOD_OS_GC_TempBufMem = FMOD_Memory_Calloc(64, 483);
            if (!FMOD_OS_GC_TempBufMem) {
                return FMOD_ERR_MEMORY;
            }

            FMOD_OS_GC_TempBuf = (void *)OSRoundUp32B(FMOD_OS_GC_TempBufMem);
        }

        result = FMOD_OS_File_AsyncRead(fp, FMOD_OS_GC_TempBuf, 32, fp->position, &extralen);
        if (result != FMOD_OK) {
            return result;
        }

        memcpy((char *)buffer + len, FMOD_OS_GC_TempBuf, extra);

        fp->position += extra;
        *read = len + extra;

        return FMOD_OK;
    }

    *read = len;

    if (len != count) {
        return FMOD_ERR_FILE_EOF;
    }

    return FMOD_OK;
}

FMOD_RESULT FMOD_OS_File_Seek(void *handle, unsigned int offset) {
    GCFILE *fp = (GCFILE *)handle;

    if (!fp) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if ((int)offset >= 0) {
        fp->position = offset;
    }

    return FMOD_OK;
}

FMOD_RESULT FMOD_OS_Time_GetNs(unsigned int *ns) {
    *ns = OSTicksToMicroseconds(OSGetTime());

    return FMOD_OK;
}

FMOD_RESULT FMOD_OS_Time_GetMs(unsigned int *ms) {
    *ms = OSTicksToMilliseconds(OSGetTime());

    return FMOD_OK;
}

FMOD_RESULT FMOD_OS_Time_Sleep(unsigned int ms) {
    if (!ms) {
        OSYieldThread();
    } else {
        OSSleepMilliseconds(ms);
    }

    return FMOD_OK;
}

FMOD_RESULT FMOD_OS_Thread_GetCurrentID(unsigned int *id) {
    *id = (unsigned int)OSGetCurrentThread();

    return FMOD_OK;
}

FMOD_RESULT FMOD_OS_Thread_Create(const char *name, unsigned int (*callback)(void *param), void *param, FMOD_THREAD_PRIORITY priority, void *stack, int stacksize, void **handle) {
    OSThread *thread;
    char *mem;
    long prio;

    if (!handle) {
        return FMOD_ERR_INVALID_PARAM;
    }

    mem = (char *)FMOD_Memory_Calloc(stacksize, 711);
    if (!mem) {
        return FMOD_ERR_MEMORY;
    }

    char *top = mem + stacksize;

    thread = (OSThread *)(top - sizeof(OSThread));
    *(unsigned int *)(top - sizeof(OSThread) - 4) = 1;

    switch (priority) {
    case FMOD_THREAD_PRIORITY_VERYLOW:
        prio = 31;
        break;
    case FMOD_THREAD_PRIORITY_LOW:
        prio = 24;
        break;
    case FMOD_THREAD_PRIORITY_NORMAL:
        prio = 16;
        break;
    case FMOD_THREAD_PRIORITY_HIGH:
        prio = 12;
        break;
    case FMOD_THREAD_PRIORITY_VERYHIGH:
        prio = 8;
        break;
    case FMOD_THREAD_PRIORITY_CRITICAL:
        prio = 0;
        break;
    }

    if (OSCreateThread(thread, (void *(*)(void *))callback, param, top - sizeof(OSThread) - 4, stacksize - sizeof(OSThread) - 4, prio, 1)) {
        *handle = thread;
        OSResumeThread(thread);
    } else {
        FMOD_Memory_Free(thread->stackEnd, 754);
        return FMOD_ERR_MEMORY;
    }

    if (!FMOD_strcmp(name, "FMOD thread for FMOD_NONBLOCKING")) {
        gRevolutionAsyncThreadID = thread;
    }

    return FMOD_OK;
}

FMOD_RESULT FMOD_OS_Thread_Destroy(void *handle) {
    OSThread *thread = (OSThread *)handle;

    OSCheckActiveThreads();

    FMOD_Memory_Free(thread->stackEnd, 785);

    return FMOD_OK;
}

FMOD_RESULT FMOD_OS_CriticalSection_Create(FMOD_OS_CRITICALSECTION **crit, bool memorycrit) {
    OSMutex *mutex;

    if (!crit) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (memorycrit) {
        mutex = &gMemoryCrit;
    } else {
        mutex = (OSMutex *)FMOD_Memory_Calloc(sizeof(OSMutex), 819);
        if (!mutex) {
            return FMOD_ERR_MEMORY;
        }
    }

    OSInitMutex(mutex);

    *crit = (FMOD_OS_CRITICALSECTION *)mutex;

    return FMOD_OK;
}

FMOD_RESULT FMOD_OS_CriticalSection_Free(FMOD_OS_CRITICALSECTION *crit) {
    if (!crit) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if ((OSMutex *)crit == &gMemoryCrit) {
        return FMOD_OK;
    }

    FMOD_Memory_Free(crit, 855);

    return FMOD_OK;
}

FMOD_RESULT FMOD_OS_CriticalSection_Enter(FMOD_OS_CRITICALSECTION *crit) {
    if (!crit) {
        return FMOD_ERR_INVALID_PARAM;
    }

    OSLockMutex((OSMutex *)crit);

    return FMOD_OK;
}

FMOD_RESULT FMOD_OS_CriticalSection_Leave(FMOD_OS_CRITICALSECTION *crit) {
    if (!crit) {
        return FMOD_ERR_INVALID_PARAM;
    }

    OSUnlockMutex((OSMutex *)crit);

    return FMOD_OK;
}

FMOD_RESULT FMOD_OS_Semaphore_Create(FMOD_OS_SEMAPHORE **sema) {
    OSSemaphore *semaphore;

    semaphore = (OSSemaphore *)FMOD_Memory_Calloc(sizeof(OSSemaphore), 924);
    if (!semaphore) {
        return FMOD_ERR_MEMORY;
    }

    OSInitSemaphore(semaphore, 0);

    *sema = (FMOD_OS_SEMAPHORE *)semaphore;

    return FMOD_OK;
}

FMOD_RESULT FMOD_OS_Semaphore_Free(FMOD_OS_SEMAPHORE *sema) {
    if (!sema) {
        return FMOD_ERR_INVALID_PARAM;
    }

    FMOD_Memory_Free(sema, 956);

    return FMOD_OK;
}

FMOD_RESULT FMOD_OS_Semaphore_Wait(FMOD_OS_SEMAPHORE *sema) {
    if (!sema) {
        return FMOD_ERR_INVALID_PARAM;
    }

    OSWaitSemaphore((OSSemaphore *)sema);

    return FMOD_OK;
}

FMOD_RESULT FMOD_OS_Semaphore_Signal(FMOD_OS_SEMAPHORE *sema, bool interrupt) {
    if (!sema) {
        return FMOD_ERR_INVALID_PARAM;
    }

    OSSignalSemaphore((OSSemaphore *)sema);

    return FMOD_OK;
}

FMOD_RESULT FMOD_OS_Library_Free(FMOD_OS_LIBRARY *library) {
    return FMOD_ERR_UNSUPPORTED;
}
