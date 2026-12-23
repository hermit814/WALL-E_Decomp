// fmod_thread.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
struct VObj_120_0_663C { char pad[288]; virtual void f0(); };
extern "C" int FMOD_OS_Semaphore_Signal__FP17FMOD_OS_SEMAPHOREb(void *, bool);
extern "C" int FMOD_OS_Semaphore_Wait__FP17FMOD_OS_SEMAPHORE(void *);
extern "C" int FMOD_OS_Thread_GetCurrentID__FPUi(unsigned int *);
extern "C" int FMOD_OS_Time_Sleep__FUi(unsigned int);
extern "C" int __vt__Q24FMOD6Thread[];
extern "C" int gGlobal__4FMOD;
#ifdef NON_MATCHING
extern "C" int callback__Q24FMOD6ThreadFPv(void *a0, void *const a1);
extern "C" int FMOD_OS_Semaphore_Create__FPP17FMOD_OS_SEMAPHORE(void **);
extern "C" int FMOD_OS_Semaphore_Free__FP17FMOD_OS_SEMAPHORE(void *);
extern "C" int FMOD_OS_Thread_Create__FPCcPFPv_UiPv20FMOD_THREAD_PRIORITYPviPPv(const char *, void *, void *, int, void *, int, void **);
extern "C" int FMOD_OS_Thread_Destroy__FPv(void *);
extern "C" int FMOD_strcpy(void *, void *);
extern "C" int FMOD_strncpy(void *, void *, int);
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
#endif

// 0x8068E980, size 0x15C, FMOD::Thread::callback
extern "C" int callback__Q24FMOD6ThreadFPv(void *a0, void *const a1) {
    int v3;
    int t4;
    unsigned int tmp2;
    FMOD_OS_Thread_GetCurrentID__FPUi(&tmp2);
    int t1 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    unsigned int t3 = tmp2;
    if (!tmp2) {
        FMOD_OS_Thread_GetCurrentID__FPUi(&t3);
    }
    unsigned int t2 = t3;
    v3 = 4;
    for (int i3 = 0; i3 < 31; i3++) {
        t4 = t1 + v3;
        int *t7 = (int *)((char *)t4 + 0xa0);
        if (t2 != *t7) {
            if (!*t7) {
                *t7 = t2;
                *(int *)((char *)t4 + 0x1c) = 0;
                break;
            }
        } else {
            break;
        }
        v3 += 4;
    }
    *(unsigned char *)((char *)a0 + 0x104) = 1;
    char *t9 = (char *)a0;
    while (*(unsigned char *)(t9 + 0x104)) {
        if (*(int *)(t9 + 0x110)) {
            FMOD_OS_Semaphore_Wait__FP17FMOD_OS_SEMAPHORE((void *)*(int *)(t9 + 0x110));
        }
        if (*(unsigned char *)(t9 + 0x104)) {
            if (*(void (**)(int))(t9 + 0x118)) {
                (*(void (**)(int))(t9 + 0x118))(*(int *)(t9 + 0x108));
            } else {
                ((VObj_120_0_663C *)a0)->f0();
            }
            if (*(int *)(t9 + 0x11c)) {
                FMOD_OS_Time_Sleep__FUi(*(int *)(t9 + 0x11c));
            } else {
                continue;
            }
        } else {
            continue;
        }
    }
    t1 = 0;
    t4 = 4;
    unsigned int t6 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    for (unsigned int t5 = tmp2; !(t1 >= 31); t1++) {
        int t8 = t6 + t4;
        int *t10 = (int *)((char *)t8 + 0xa0);
        if (t5 == *t10) {
            *(int *)t10 = *(int *)((char *)t8 + 0x1c) = 0;
            break;
        }
        t4 += 4;
    }
    FMOD_OS_Semaphore_Signal__FP17FMOD_OS_SEMAPHOREb((void *)*(int *)(t9 + 0x114), false);
    return 0;
}

// 0x8068EAE0, size 0x8, FMOD::Thread::threadFunc
extern "C" int threadFunc__Q24FMOD6ThreadFv(void *self) {
    return 0;
}

// 0x8068EAF0, size 0x34, FMOD::Thread::constructor
extern "C" void *__ct__Q24FMOD6ThreadFv(void *self) {
    *(int *)((char *)self + 0x120) = (int)__vt__Q24FMOD6Thread;
    *(int *)((char *)self + 0x100) = 0;
    *(unsigned char *)((char *)self + 0x104) = 0;
    *(int *)((char *)self + 0x10c) = 0;
    *(int *)((char *)self + 0x108) = 0;
    *(int *)((char *)self + 0x110) = 0;
    *(int *)((char *)self + 0x114) = 0;
    *(int *)((char *)self + 0x11c) = 0;
    *(int *)((char *)self + 0x118) = 0;
    return self;
}

#ifdef NON_MATCHING
// 0x8068EB30, size 0x154, FMOD::Thread::initThread. Compiles, but does not match the original code.
extern "C" void initThread__Q24FMOD6ThreadFPCcPFPv_vPvQ34FMOD6Thread8PRIORITYPvibi(void *a0, const char *a1, void *a2, void *a3, int a4, void *a5, int a6, bool a7, int a8) {
    *(void **)((char *)a0 + 0x118) = a2;
    *(void **)((char *)a0 + 0x108) = a3;
    *(int *)((char *)a0 + 0x11c) = a8;
    *(unsigned char *)((char *)a0 + 0x104) = 0;
    if (a7) {
        if (FMOD_OS_Semaphore_Create__FPP17FMOD_OS_SEMAPHORE((void **)((char *)a0 + 0x110))) {
            return;
        }
    }
    switch (a4) {
    default:
        return;
    }
    if (a1) {
        FMOD_strncpy(a0, (void *)a1, 256);
    } else {
        FMOD_strcpy(a0, (void *)"?\??\??");
    }
    if (FMOD_OS_Thread_Create__FPCcPFPv_UiPv20FMOD_THREAD_PRIORITYPviPPv(a1, (void *)callback__Q24FMOD6ThreadFPv, a0, a4, a5, a6, (void **)((char *)a0 + 0x100))) {
        return;
    }
    while (!*(unsigned char *)((char *)a0 + 0x104)) {
        FMOD_OS_Time_Sleep__FUi(1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x8068EC90, size 0x114, FMOD::Thread::closeThread. Compiles, but does not match the original code.
extern "C" int closeThread__Q24FMOD6ThreadFv(void *a0) {
    if (*(unsigned char *)((char *)a0 + 0x104)) {
        int t1 = FMOD_OS_Semaphore_Create__FPP17FMOD_OS_SEMAPHORE((void **)((char *)a0 + 0x114));
        if (t1) {
            return t1;
        }
        int t2 = *(int *)((char *)a0 + 0x110);
        *(unsigned char *)((char *)a0 + 0x104) = 0;
        if (t2) {
            int t3 = FMOD_OS_Semaphore_Signal__FP17FMOD_OS_SEMAPHOREb((void *)t2, false);
            if (t3) {
                return t3;
            }
        }
        int t4 = *(int *)((char *)a0 + 0x114);
        int t5 = FMOD_OS_Semaphore_Wait__FP17FMOD_OS_SEMAPHORE((void *)t4);
        if (t5) {
            return t5;
        }
        int t6 = *(int *)((char *)a0 + 0x110);
        if (t6) {
            int t7 = FMOD_OS_Semaphore_Free__FP17FMOD_OS_SEMAPHORE((void *)t6);
            if (t7) {
                return t7;
            }
            *(int *)((char *)a0 + 0x110) = 0;
        }
        int t8 = *(int *)((char *)a0 + 0x114);
        int t9 = FMOD_OS_Semaphore_Free__FP17FMOD_OS_SEMAPHORE((void *)t8);
        if (t9) {
            return t9;
        }
        *(int *)((char *)a0 + 0x114) = 0;
        int t10 = *(int *)((char *)a0 + 0x100);
        int t11 = FMOD_OS_Thread_Destroy__FPv((void *)t10);
        if (t11) {
            return t11;
        }
        *(int *)((char *)a0 + 0x100) = 0;
        if (*(int *)((char *)a0 + 0x10c)) {
            free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)a0 + 0x10c), "fmod_thread.cpp", 315, 0);
            *(int *)((char *)a0 + 0x10c) = 0;
        }
    }
    return 0;
}
#endif

// 0x8068EDB0, size 0x18, FMOD::Thread::wakeupThread
extern "C" int wakeupThread__Q24FMOD6ThreadFb(void *self, bool a1) {
    int t1 = *(int *)((char *)self + 0x110);
    if (t1) {
        return FMOD_OS_Semaphore_Signal__FP17FMOD_OS_SEMAPHOREb((void *)t1, a1);
    } else {
        return 0;
    }
}
