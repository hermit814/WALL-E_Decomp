// memory.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
typedef struct xE16 { char b[16]; } xE16;
typedef struct xS16_7cd6 { void *x0; char p4[4]; int x8; void *xc; } xS16_7cd6;
typedef struct xS16_7de5 { int x0; char p4[8]; void *xc; } xS16_7de5;
typedef struct xS16_81bd { int x0; char p4[4]; int x8; void *xc; } xS16_81bd;
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
extern int __heaps[];
#endif

#ifdef NON_MATCHING
// 0x8030FE4C, size 0x130. Compiles, but does not match the original code.
int iosCreateHeap(void *a0, int a1) {
    int v1 = -4;
    int t1 = OSDisableInterrupts();
    if (!((unsigned int)a0 & 31)) {
        v1 = 0;
        if (__heaps[0]) {
            v1 = 1;
            if (__heaps[4]) {
                v1 = 2;
                if (__heaps[8]) {
                    v1 = 3;
                    if (__heaps[12]) {
                        v1 = 4;
                        if (__heaps[16]) {
                            v1 = 5;
                            if (__heaps[20]) {
                                v1 = 6;
                                if (__heaps[24]) {
                                    v1 = 7;
                                    if (__heaps[28]) {
                                        v1 = 8;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (v1 == 8) {
            v1 = -5;
        } else {
            ((xS16_7cd6 *)__heaps)[v1].x0 = a0;
            ((xS16_7cd6 *)__heaps)[v1].x8 = a1;
            ((xS16_7cd6 *)__heaps)[v1].xc = a0;
            *(int *)a0 = 0xbabe0000;
            *(int *)((char *)((xS16_7cd6 *)__heaps)[v1].xc + 0x4) = a1 - 16;
            *(int *)((char *)((xS16_7cd6 *)__heaps)[v1].xc + 0x8) = 0;
            *(int *)((char *)((xS16_7cd6 *)__heaps)[v1].xc + 0xc) = 0;
        }
    }
    OSRestoreInterrupts(t1);
    return v1;
}
#endif

#ifdef NON_MATCHING
// 0x8030FF7C, size 0x204. Compiles, but does not match the original code.
void __iosAlloc(int a0, int a1, int a2) {
    unsigned int v1 = a2;
    int t1 = OSDisableInterrupts();
    int v4;
    if (a1 && v1 && !(v1 & (v1 - 1))) {
        if (v1 < 32) {
            v1 = 32;
        }
        int t2 = (a1 + 31) & 0xffffffe0;
        switch (a0) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7: {
            if (((xS16_7de5 *)__heaps)[a0].x0) {
                void *v2 = 0;
                void *v3 = ((xS16_7de5 *)__heaps)[a0].xc;
                while (v3) {
                    unsigned int t3 = (v1 - 1) & (v1 - ((unsigned int)((char *)v3 + 0x10) & (v1 - 1)));
                    if ((unsigned int)*(int *)((char *)v3 + 0x4) == (unsigned int)t2 && !t3) {
                        v2 = v3;
                        break;
                    }
                    if ((unsigned int)*(int *)((char *)v3 + 0x4) >= t2 + t3) {
                        if (!v2 || (unsigned int)*(int *)((char *)v3 + 0x4) < *(int *)((char *)v2 + 0x4)) {
                            v2 = v3;
                        }
                    }
                    v3 = *(void **)((char *)v3 + 0xc);
                }
                if (v2) {
                    if ((unsigned int)*(int *)((char *)v2 + 0x4) > t2 + ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1)))) + 16) {
                        *(int *)((char *)(((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1)))) + (int)((char *)v2 + t2)) + 0x10) = 0xbabe0000;
                        *(int *)((char *)(((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1)))) + (int)((char *)v2 + t2)) + 0x14) = *(int *)((char *)v2 + 0x4) - t2 - ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1)))) - 16;
                        void *t4 = *(void **)((char *)v2 + 0xc);
                        *(void **)((char *)(((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1)))) + (int)((char *)v2 + t2)) + 0x1c) = t4;
                        unsigned int t5 = ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1)))) + (int)((char *)v2 + t2) + 16;
                        if (t4) {
                            *(int *)((char *)t4 + 0x8) = t5;
                            *(int *)((char *)v2 + 0xc) = t5;
                            *(int *)((char *)v2 + 0x4) = t2 + ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1))));
                            *(int *)v2 = 0xbabe0001;
                            if (*(void **)((char *)v2 + 0x8)) {
                                *(int *)((char *)*(void **)((char *)v2 + 0x8) + 0xc) = *(int *)((char *)v2 + 0xc);
                                if (*(void **)((char *)v2 + 0xc)) {
                                    *(int *)((char *)*(void **)((char *)v2 + 0xc) + 0x8) = *(int *)((char *)v2 + 0x8);
                                    *(int *)((char *)v2 + 0xc) = 0;
                                    *(int *)((char *)v2 + 0x8) = 0;
                                    if ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1)))) {
                                        *(int *)((char *)v2 + ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1))))) = 0xbabe0002;
                                        *(void **)((char *)v2 + ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1)))) + 0x8) = v2;
                                        OSRestoreInterrupts(t1);
                                        return;
                                    }
                                    OSRestoreInterrupts(t1);
                                    return;
                                }
                                *(int *)((char *)v2 + 0xc) = 0;
                                *(int *)((char *)v2 + 0x8) = 0;
                                if ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1)))) {
                                    *(int *)((char *)v2 + ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1))))) = 0xbabe0002;
                                    *(void **)((char *)v2 + ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1)))) + 0x8) = v2;
                                    OSRestoreInterrupts(t1);
                                    return;
                                }
                                OSRestoreInterrupts(t1);
                                return;
                            }
                            int t6 = *(int *)((char *)v2 + 0xc);
                            *(int *)((char *)&((xE16 *)__heaps)[a0] + 0xc) = t6;
                            void *t7 = *(void **)((char *)v2 + 0xc);
                            if (t7) {
                                int t8 = *(int *)((char *)v2 + 0x8);
                                *(int *)((char *)t7 + 0x8) = t8;
                                *(int *)((char *)v2 + 0xc) = 0;
                                *(int *)((char *)v2 + 0x8) = 0;
                                if ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1)))) {
                                    *(int *)((char *)v2 + ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1))))) = 0xbabe0002;
                                    *(void **)((char *)v2 + ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1)))) + 0x8) = v2;
                                    OSRestoreInterrupts(t1);
                                    return;
                                }
                                OSRestoreInterrupts(t1);
                                return;
                            }
                            *(int *)((char *)v2 + 0xc) = 0;
                            *(int *)((char *)v2 + 0x8) = 0;
                            if ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1)))) {
                                *(int *)((char *)v2 + ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1))))) = 0xbabe0002;
                                *(void **)((char *)v2 + ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1)))) + 0x8) = v2;
                                OSRestoreInterrupts(t1);
                                return;
                            }
                            OSRestoreInterrupts(t1);
                            return;
                        }
                        *(int *)((char *)v2 + 0xc) = t5;
                        *(int *)((char *)v2 + 0x4) = t2 + ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1))));
                        *(int *)v2 = 0xbabe0001;
                        void *t9 = *(void **)((char *)v2 + 0x8);
                        if (t9) {
                            int t10 = *(int *)((char *)v2 + 0xc);
                            *(int *)((char *)t9 + 0xc) = t10;
                            void *t11 = *(void **)((char *)v2 + 0xc);
                            if (t11) {
                                int t12 = *(int *)((char *)v2 + 0x8);
                                *(int *)((char *)t11 + 0x8) = t12;
                                *(int *)((char *)v2 + 0xc) = 0;
                                *(int *)((char *)v2 + 0x8) = 0;
                                if ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1)))) {
                                    *(int *)((char *)v2 + ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1))))) = 0xbabe0002;
                                    *(void **)((char *)v2 + ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1)))) + 0x8) = v2;
                                    OSRestoreInterrupts(t1);
                                    return;
                                }
                                OSRestoreInterrupts(t1);
                                return;
                            }
                            *(int *)((char *)v2 + 0xc) = 0;
                            *(int *)((char *)v2 + 0x8) = 0;
                            if ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1)))) {
                                *(int *)((char *)v2 + ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1))))) = 0xbabe0002;
                                *(void **)((char *)v2 + ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1)))) + 0x8) = v2;
                                OSRestoreInterrupts(t1);
                                return;
                            }
                            OSRestoreInterrupts(t1);
                            return;
                        }
                        int t13 = *(int *)((char *)v2 + 0xc);
                        *(int *)((char *)&((xE16 *)__heaps)[a0] + 0xc) = t13;
                        void *t14 = *(void **)((char *)v2 + 0xc);
                        if (t14) {
                            int t15 = *(int *)((char *)v2 + 0x8);
                            *(int *)((char *)t14 + 0x8) = t15;
                            *(int *)((char *)v2 + 0xc) = 0;
                            *(int *)((char *)v2 + 0x8) = 0;
                            if ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1)))) {
                                *(int *)((char *)v2 + ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1))))) = 0xbabe0002;
                                *(void **)((char *)v2 + ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1)))) + 0x8) = v2;
                                OSRestoreInterrupts(t1);
                                return;
                            }
                            OSRestoreInterrupts(t1);
                            return;
                        }
                        *(int *)((char *)v2 + 0xc) = 0;
                        *(int *)((char *)v2 + 0x8) = 0;
                        if ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1)))) {
                            *(int *)((char *)v2 + ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1))))) = 0xbabe0002;
                            *(void **)((char *)v2 + ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1)))) + 0x8) = v2;
                            OSRestoreInterrupts(t1);
                            return;
                        }
                        OSRestoreInterrupts(t1);
                        return;
                    }
                    *(int *)v2 = 0xbabe0001;
                    void *t16 = *(void **)((char *)v2 + 0x8);
                    if (t16) {
                        int t17 = *(int *)((char *)v2 + 0xc);
                        *(int *)((char *)t16 + 0xc) = t17;
                        void *t18 = *(void **)((char *)v2 + 0xc);
                        if (t18) {
                            int t19 = *(int *)((char *)v2 + 0x8);
                            *(int *)((char *)t18 + 0x8) = t19;
                            *(int *)((char *)v2 + 0xc) = 0;
                            *(int *)((char *)v2 + 0x8) = 0;
                            if ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1)))) {
                                *(int *)((char *)v2 + ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1))))) = 0xbabe0002;
                                *(void **)((char *)v2 + ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1)))) + 0x8) = v2;
                                OSRestoreInterrupts(t1);
                                return;
                            }
                            OSRestoreInterrupts(t1);
                            return;
                        }
                        *(int *)((char *)v2 + 0xc) = 0;
                        *(int *)((char *)v2 + 0x8) = 0;
                        if ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1)))) {
                            *(int *)((char *)v2 + ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1))))) = 0xbabe0002;
                            *(void **)((char *)v2 + ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1)))) + 0x8) = v2;
                            OSRestoreInterrupts(t1);
                            return;
                        }
                        OSRestoreInterrupts(t1);
                        return;
                    }
                    int t20 = *(int *)((char *)v2 + 0xc);
                    *(int *)((char *)&((xE16 *)__heaps)[a0] + 0xc) = t20;
                    void *t21 = *(void **)((char *)v2 + 0xc);
                    if (t21) {
                        int t22 = *(int *)((char *)v2 + 0x8);
                        *(int *)((char *)t21 + 0x8) = t22;
                        *(int *)((char *)v2 + 0xc) = 0;
                        *(int *)((char *)v2 + 0x8) = 0;
                        if ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1)))) {
                            *(int *)((char *)v2 + ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1))))) = 0xbabe0002;
                            *(void **)((char *)v2 + ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1)))) + 0x8) = v2;
                            OSRestoreInterrupts(t1);
                            return;
                        }
                        OSRestoreInterrupts(t1);
                        return;
                    }
                    *(int *)((char *)v2 + 0xc) = 0;
                    *(int *)((char *)v2 + 0x8) = 0;
                    if ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1)))) {
                        *(int *)((char *)v2 + ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1))))) = 0xbabe0002;
                        *(void **)((char *)v2 + ((v1 - 1) & (v1 - ((unsigned int)((char *)v2 + 0x10) & (v1 - 1)))) + 0x8) = v2;
                        OSRestoreInterrupts(t1);
                        return;
                    }
                    OSRestoreInterrupts(t1);
                    return;
                }
                OSRestoreInterrupts(t1);
                return;
            }
        }
        }
        v4 = 0;
    } else {
        v4 = 0;
    }
    OSRestoreInterrupts(t1);
}
#endif

// 0x80310180, size 0x4, TODO: iosAllocAligned
#ifdef NON_MATCHING
// 0x80310184, size 0x1EC. Compiles, but does not match the original code.
int iosFree(int a0, void *a1) {
    int v1 = -4;
    int t1 = OSDisableInterrupts();
    if (a1) {
        switch (a0) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7: {
            if (((xS16_81bd *)__heaps)[a0].x0) {
                if ((unsigned int)a1 < (unsigned int)(((xS16_81bd *)__heaps)[a0].x0 + 16) || (unsigned int)a1 > (unsigned int)(((xS16_81bd *)__heaps)[a0].x0 + ((xS16_81bd *)__heaps)[a0].x8)) {
                    OSRestoreInterrupts(t1);
                    return v1;
                }
                void *v2;
                if ((unsigned int)*(int *)((char *)a1 - 0x10) != 0xbabe0002) {
                    if ((unsigned int)*(int *)((char *)a1 - 0x10) != 0xbabe0001) {
                        OSRestoreInterrupts(t1);
                        return v1;
                    }
                    *(int *)((char *)a1 - 0x10) = 0xbabe0000;
                    void *t47 = ((xS16_81bd *)__heaps)[a0].xc;
                    v2 = t47;
                    while (v2) {
                        void *t48 = *(void **)((char *)v2 + 0xc);
                        if (t48 && t48 <= (void *)((char *)a1 + -0x10)) {
                            v2 = t48;
                        } else {
                            break;
                        }
                    }
                    if (v2 && ((char *)a1 + -0x10) > v2) {
                        *(void **)((char *)a1 - 0x8) = v2;
                        int t49 = *(int *)((char *)v2 + 0xc);
                        *(int *)((char *)a1 - 0x4) = t49;
                        *(void **)((char *)v2 + 0xc) = (void *)((char *)a1 + -0x10);
                        if (*(void **)((char *)a1 - 0x4)) {
                            *(void **)((char *)*(void **)((char *)a1 - 0x4) + 0x8) = (void *)((char *)a1 + -0x10);
                            if (((char *)a1 + -0x10) && (unsigned int)*(void **)((char *)a1 - 0x4) == (unsigned int)(((char *)((char *)a1 + -0x10) + *(int *)((char *)a1 - 0xc)) + 16)) {
                                *(void **)((char *)a1 - 0x4) = *(void **)((char *)*(void **)((char *)a1 - 0x4) + 0xc);
                                if (*(void **)((char *)*(void **)((char *)a1 - 0x4) + 0xc)) {
                                    *(void **)((char *)*(void **)((char *)*(void **)((char *)a1 - 0x4) + 0xc) + 0x8) = (void *)((char *)a1 + -0x10);
                                    *(int *)((char *)a1 - 0xc) = *(int *)((char *)*(void **)((char *)a1 - 0x4) + 0x4) + *(int *)((char *)a1 - 0xc) + 16;
                                    void *t50 = *(void **)((char *)a1 - 0x8);
                                    if (t50 && (unsigned int)*(void **)((char *)t50 + 0xc) == (unsigned int)(((char *)t50 + *(int *)((char *)t50 + 0x4)) + 16)) {
                                        *(void **)((char *)t50 + 0xc) = *(void **)((char *)*(void **)((char *)t50 + 0xc) + 0xc);
                                        if (*(void **)((char *)*(void **)((char *)t50 + 0xc) + 0xc)) {
                                            *(void **)((char *)*(void **)((char *)*(void **)((char *)t50 + 0xc) + 0xc) + 0x8) = t50;
                                            *(int *)((char *)t50 + 0x4) = *(int *)((char *)*(void **)((char *)t50 + 0xc) + 0x4) + *(int *)((char *)t50 + 0x4) + 16;
                                            v1 = 0;
                                            OSRestoreInterrupts(t1);
                                            return v1;
                                        }
                                        int t51 = *(int *)((char *)t50 + 0x4);
                                        *(int *)((char *)t50 + 0x4) = *(int *)((char *)*(void **)((char *)t50 + 0xc) + 0x4) + t51 + 16;
                                        v1 = 0;
                                        OSRestoreInterrupts(t1);
                                        return v1;
                                    }
                                    v1 = 0;
                                    OSRestoreInterrupts(t1);
                                    return v1;
                                }
                                int t52 = *(int *)((char *)a1 - 0xc);
                                *(int *)((char *)a1 - 0xc) = *(int *)((char *)*(void **)((char *)a1 - 0x4) + 0x4) + t52 + 16;
                                void *t53 = *(void **)((char *)a1 - 0x8);
                                if (t53 && (unsigned int)*(void **)((char *)t53 + 0xc) == (unsigned int)(((char *)t53 + *(int *)((char *)t53 + 0x4)) + 16)) {
                                    *(void **)((char *)t53 + 0xc) = *(void **)((char *)*(void **)((char *)t53 + 0xc) + 0xc);
                                    if (*(void **)((char *)*(void **)((char *)t53 + 0xc) + 0xc)) {
                                        *(void **)((char *)*(void **)((char *)*(void **)((char *)t53 + 0xc) + 0xc) + 0x8) = t53;
                                        int t54 = *(int *)((char *)t53 + 0x4);
                                        *(int *)((char *)t53 + 0x4) = *(int *)((char *)*(void **)((char *)t53 + 0xc) + 0x4) + t54 + 16;
                                        v1 = 0;
                                        OSRestoreInterrupts(t1);
                                        return v1;
                                    }
                                    int t55 = *(int *)((char *)t53 + 0x4);
                                    *(int *)((char *)t53 + 0x4) = *(int *)((char *)*(void **)((char *)t53 + 0xc) + 0x4) + t55 + 16;
                                    v1 = 0;
                                    OSRestoreInterrupts(t1);
                                    return v1;
                                }
                                v1 = 0;
                                OSRestoreInterrupts(t1);
                                return v1;
                            }
                            void *t56 = *(void **)((char *)a1 - 0x8);
                            if (t56 && (unsigned int)*(void **)((char *)t56 + 0xc) == (unsigned int)(((char *)t56 + *(int *)((char *)t56 + 0x4)) + 16)) {
                                *(void **)((char *)t56 + 0xc) = *(void **)((char *)*(void **)((char *)t56 + 0xc) + 0xc);
                                if (*(void **)((char *)*(void **)((char *)t56 + 0xc) + 0xc)) {
                                    *(void **)((char *)*(void **)((char *)*(void **)((char *)t56 + 0xc) + 0xc) + 0x8) = t56;
                                    int t57 = *(int *)((char *)t56 + 0x4);
                                    *(int *)((char *)t56 + 0x4) = *(int *)((char *)*(void **)((char *)t56 + 0xc) + 0x4) + t57 + 16;
                                    v1 = 0;
                                    OSRestoreInterrupts(t1);
                                    return v1;
                                }
                                int t58 = *(int *)((char *)t56 + 0x4);
                                *(int *)((char *)t56 + 0x4) = *(int *)((char *)*(void **)((char *)t56 + 0xc) + 0x4) + t58 + 16;
                                v1 = 0;
                                OSRestoreInterrupts(t1);
                                return v1;
                            }
                            v1 = 0;
                            OSRestoreInterrupts(t1);
                            return v1;
                        }
                        if (((char *)a1 + -0x10) && (unsigned int)*(void **)((char *)a1 - 0x4) == (unsigned int)(((char *)((char *)a1 + -0x10) + *(int *)((char *)a1 - 0xc)) + 16)) {
                            *(void **)((char *)a1 - 0x4) = *(void **)((char *)*(void **)((char *)a1 - 0x4) + 0xc);
                            if (*(void **)((char *)*(void **)((char *)a1 - 0x4) + 0xc)) {
                                *(void **)((char *)*(void **)((char *)*(void **)((char *)a1 - 0x4) + 0xc) + 0x8) = (void *)((char *)a1 + -0x10);
                                int t59 = *(int *)((char *)a1 - 0xc);
                                *(int *)((char *)a1 - 0xc) = *(int *)((char *)*(void **)((char *)a1 - 0x4) + 0x4) + t59 + 16;
                                void *t60 = *(void **)((char *)a1 - 0x8);
                                if (t60 && (unsigned int)*(void **)((char *)t60 + 0xc) == (unsigned int)(((char *)t60 + *(int *)((char *)t60 + 0x4)) + 16)) {
                                    *(void **)((char *)t60 + 0xc) = *(void **)((char *)*(void **)((char *)t60 + 0xc) + 0xc);
                                    if (*(void **)((char *)*(void **)((char *)t60 + 0xc) + 0xc)) {
                                        *(void **)((char *)*(void **)((char *)*(void **)((char *)t60 + 0xc) + 0xc) + 0x8) = t60;
                                        int t61 = *(int *)((char *)t60 + 0x4);
                                        *(int *)((char *)t60 + 0x4) = *(int *)((char *)*(void **)((char *)t60 + 0xc) + 0x4) + t61 + 16;
                                        v1 = 0;
                                        OSRestoreInterrupts(t1);
                                        return v1;
                                    }
                                    int t62 = *(int *)((char *)t60 + 0x4);
                                    *(int *)((char *)t60 + 0x4) = *(int *)((char *)*(void **)((char *)t60 + 0xc) + 0x4) + t62 + 16;
                                    v1 = 0;
                                    OSRestoreInterrupts(t1);
                                    return v1;
                                }
                                v1 = 0;
                                OSRestoreInterrupts(t1);
                                return v1;
                            }
                            int t63 = *(int *)((char *)a1 - 0xc);
                            *(int *)((char *)a1 - 0xc) = *(int *)((char *)*(void **)((char *)a1 - 0x4) + 0x4) + t63 + 16;
                            void *t64 = *(void **)((char *)a1 - 0x8);
                            if (t64 && (unsigned int)*(void **)((char *)t64 + 0xc) == (unsigned int)(((char *)t64 + *(int *)((char *)t64 + 0x4)) + 16)) {
                                *(void **)((char *)t64 + 0xc) = *(void **)((char *)*(void **)((char *)t64 + 0xc) + 0xc);
                                if (*(void **)((char *)*(void **)((char *)t64 + 0xc) + 0xc)) {
                                    *(void **)((char *)*(void **)((char *)*(void **)((char *)t64 + 0xc) + 0xc) + 0x8) = t64;
                                    int t65 = *(int *)((char *)t64 + 0x4);
                                    *(int *)((char *)t64 + 0x4) = *(int *)((char *)*(void **)((char *)t64 + 0xc) + 0x4) + t65 + 16;
                                    v1 = 0;
                                    OSRestoreInterrupts(t1);
                                    return v1;
                                }
                                int t66 = *(int *)((char *)t64 + 0x4);
                                *(int *)((char *)t64 + 0x4) = *(int *)((char *)*(void **)((char *)t64 + 0xc) + 0x4) + t66 + 16;
                                v1 = 0;
                                OSRestoreInterrupts(t1);
                                return v1;
                            }
                            v1 = 0;
                            OSRestoreInterrupts(t1);
                            return v1;
                        }
                        void *t67 = *(void **)((char *)a1 - 0x8);
                        if (t67 && (unsigned int)*(void **)((char *)t67 + 0xc) == (unsigned int)(((char *)t67 + *(int *)((char *)t67 + 0x4)) + 16)) {
                            *(void **)((char *)t67 + 0xc) = *(void **)((char *)*(void **)((char *)t67 + 0xc) + 0xc);
                            if (*(void **)((char *)*(void **)((char *)t67 + 0xc) + 0xc)) {
                                *(void **)((char *)*(void **)((char *)*(void **)((char *)t67 + 0xc) + 0xc) + 0x8) = t67;
                                int t68 = *(int *)((char *)t67 + 0x4);
                                *(int *)((char *)t67 + 0x4) = *(int *)((char *)*(void **)((char *)t67 + 0xc) + 0x4) + t68 + 16;
                                v1 = 0;
                                OSRestoreInterrupts(t1);
                                return v1;
                            }
                            int t69 = *(int *)((char *)t67 + 0x4);
                            *(int *)((char *)t67 + 0x4) = *(int *)((char *)*(void **)((char *)t67 + 0xc) + 0x4) + t69 + 16;
                            v1 = 0;
                            OSRestoreInterrupts(t1);
                            return v1;
                        }
                        v1 = 0;
                        OSRestoreInterrupts(t1);
                        return v1;
                    }
                    *(void **)((char *)a1 - 0x4) = t47;
                    ((xS16_81bd *)__heaps)[a0].xc = (void *)((char *)a1 + -0x10);
                    *(int *)((char *)a1 - 0x8) = 0;
                    void *t70 = *(void **)((char *)a1 - 0x4);
                    if (t70) {
                        *(void **)((char *)t70 + 0x8) = (void *)((char *)a1 + -0x10);
                        if (((char *)a1 + -0x10) && (unsigned int)*(void **)((char *)a1 - 0x4) == (unsigned int)(((char *)((char *)a1 + -0x10) + *(int *)((char *)a1 - 0xc)) + 16)) {
                            *(void **)((char *)a1 - 0x4) = *(void **)((char *)*(void **)((char *)a1 - 0x4) + 0xc);
                            if (*(void **)((char *)*(void **)((char *)a1 - 0x4) + 0xc)) {
                                *(void **)((char *)*(void **)((char *)*(void **)((char *)a1 - 0x4) + 0xc) + 0x8) = (void *)((char *)a1 + -0x10);
                                int t71 = *(int *)((char *)a1 - 0xc);
                                *(int *)((char *)a1 - 0xc) = *(int *)((char *)*(void **)((char *)a1 - 0x4) + 0x4) + t71 + 16;
                                void *t72 = *(void **)((char *)a1 - 0x8);
                                if (t72 && (unsigned int)*(void **)((char *)t72 + 0xc) == (unsigned int)(((char *)t72 + *(int *)((char *)t72 + 0x4)) + 16)) {
                                    *(void **)((char *)t72 + 0xc) = *(void **)((char *)*(void **)((char *)t72 + 0xc) + 0xc);
                                    if (*(void **)((char *)*(void **)((char *)t72 + 0xc) + 0xc)) {
                                        *(void **)((char *)*(void **)((char *)*(void **)((char *)t72 + 0xc) + 0xc) + 0x8) = t72;
                                        int t73 = *(int *)((char *)t72 + 0x4);
                                        *(int *)((char *)t72 + 0x4) = *(int *)((char *)*(void **)((char *)t72 + 0xc) + 0x4) + t73 + 16;
                                        v1 = 0;
                                        OSRestoreInterrupts(t1);
                                        return v1;
                                    }
                                    int t74 = *(int *)((char *)t72 + 0x4);
                                    *(int *)((char *)t72 + 0x4) = *(int *)((char *)*(void **)((char *)t72 + 0xc) + 0x4) + t74 + 16;
                                    v1 = 0;
                                    OSRestoreInterrupts(t1);
                                    return v1;
                                }
                                v1 = 0;
                                OSRestoreInterrupts(t1);
                                return v1;
                            }
                            int t75 = *(int *)((char *)a1 - 0xc);
                            *(int *)((char *)a1 - 0xc) = *(int *)((char *)*(void **)((char *)a1 - 0x4) + 0x4) + t75 + 16;
                            void *t76 = *(void **)((char *)a1 - 0x8);
                            if (t76 && (unsigned int)*(void **)((char *)t76 + 0xc) == (unsigned int)(((char *)t76 + *(int *)((char *)t76 + 0x4)) + 16)) {
                                *(void **)((char *)t76 + 0xc) = *(void **)((char *)*(void **)((char *)t76 + 0xc) + 0xc);
                                if (*(void **)((char *)*(void **)((char *)t76 + 0xc) + 0xc)) {
                                    *(void **)((char *)*(void **)((char *)*(void **)((char *)t76 + 0xc) + 0xc) + 0x8) = t76;
                                    int t77 = *(int *)((char *)t76 + 0x4);
                                    *(int *)((char *)t76 + 0x4) = *(int *)((char *)*(void **)((char *)t76 + 0xc) + 0x4) + t77 + 16;
                                    v1 = 0;
                                    OSRestoreInterrupts(t1);
                                    return v1;
                                }
                                int t78 = *(int *)((char *)t76 + 0x4);
                                *(int *)((char *)t76 + 0x4) = *(int *)((char *)*(void **)((char *)t76 + 0xc) + 0x4) + t78 + 16;
                                v1 = 0;
                                OSRestoreInterrupts(t1);
                                return v1;
                            }
                            v1 = 0;
                            OSRestoreInterrupts(t1);
                            return v1;
                        }
                        void *t79 = *(void **)((char *)a1 - 0x8);
                        if (t79 && (unsigned int)*(void **)((char *)t79 + 0xc) == (unsigned int)(((char *)t79 + *(int *)((char *)t79 + 0x4)) + 16)) {
                            *(void **)((char *)t79 + 0xc) = *(void **)((char *)*(void **)((char *)t79 + 0xc) + 0xc);
                            if (*(void **)((char *)*(void **)((char *)t79 + 0xc) + 0xc)) {
                                *(void **)((char *)*(void **)((char *)*(void **)((char *)t79 + 0xc) + 0xc) + 0x8) = t79;
                                int t80 = *(int *)((char *)t79 + 0x4);
                                *(int *)((char *)t79 + 0x4) = *(int *)((char *)*(void **)((char *)t79 + 0xc) + 0x4) + t80 + 16;
                                v1 = 0;
                                OSRestoreInterrupts(t1);
                                return v1;
                            }
                            int t81 = *(int *)((char *)t79 + 0x4);
                            *(int *)((char *)t79 + 0x4) = *(int *)((char *)*(void **)((char *)t79 + 0xc) + 0x4) + t81 + 16;
                            v1 = 0;
                            OSRestoreInterrupts(t1);
                            return v1;
                        }
                        v1 = 0;
                        OSRestoreInterrupts(t1);
                        return v1;
                    }
                    if (((char *)a1 + -0x10) && (unsigned int)*(void **)((char *)a1 - 0x4) == (unsigned int)(((char *)((char *)a1 + -0x10) + *(int *)((char *)a1 - 0xc)) + 16)) {
                        *(void **)((char *)a1 - 0x4) = *(void **)((char *)*(void **)((char *)a1 - 0x4) + 0xc);
                        if (*(void **)((char *)*(void **)((char *)a1 - 0x4) + 0xc)) {
                            *(void **)((char *)*(void **)((char *)*(void **)((char *)a1 - 0x4) + 0xc) + 0x8) = (void *)((char *)a1 + -0x10);
                            int t82 = *(int *)((char *)a1 - 0xc);
                            *(int *)((char *)a1 - 0xc) = *(int *)((char *)*(void **)((char *)a1 - 0x4) + 0x4) + t82 + 16;
                            void *t83 = *(void **)((char *)a1 - 0x8);
                            if (t83 && (unsigned int)*(void **)((char *)t83 + 0xc) == (unsigned int)(((char *)t83 + *(int *)((char *)t83 + 0x4)) + 16)) {
                                *(void **)((char *)t83 + 0xc) = *(void **)((char *)*(void **)((char *)t83 + 0xc) + 0xc);
                                if (*(void **)((char *)*(void **)((char *)t83 + 0xc) + 0xc)) {
                                    *(void **)((char *)*(void **)((char *)*(void **)((char *)t83 + 0xc) + 0xc) + 0x8) = t83;
                                    int t84 = *(int *)((char *)t83 + 0x4);
                                    *(int *)((char *)t83 + 0x4) = *(int *)((char *)*(void **)((char *)t83 + 0xc) + 0x4) + t84 + 16;
                                    v1 = 0;
                                    OSRestoreInterrupts(t1);
                                    return v1;
                                }
                                int t85 = *(int *)((char *)t83 + 0x4);
                                *(int *)((char *)t83 + 0x4) = *(int *)((char *)*(void **)((char *)t83 + 0xc) + 0x4) + t85 + 16;
                                v1 = 0;
                                OSRestoreInterrupts(t1);
                                return v1;
                            }
                            v1 = 0;
                            OSRestoreInterrupts(t1);
                            return v1;
                        }
                        int t86 = *(int *)((char *)a1 - 0xc);
                        *(int *)((char *)a1 - 0xc) = *(int *)((char *)*(void **)((char *)a1 - 0x4) + 0x4) + t86 + 16;
                        void *t87 = *(void **)((char *)a1 - 0x8);
                        if (t87 && (unsigned int)*(void **)((char *)t87 + 0xc) == (unsigned int)(((char *)t87 + *(int *)((char *)t87 + 0x4)) + 16)) {
                            *(void **)((char *)t87 + 0xc) = *(void **)((char *)*(void **)((char *)t87 + 0xc) + 0xc);
                            if (*(void **)((char *)*(void **)((char *)t87 + 0xc) + 0xc)) {
                                *(void **)((char *)*(void **)((char *)*(void **)((char *)t87 + 0xc) + 0xc) + 0x8) = t87;
                                int t88 = *(int *)((char *)t87 + 0x4);
                                *(int *)((char *)t87 + 0x4) = *(int *)((char *)*(void **)((char *)t87 + 0xc) + 0x4) + t88 + 16;
                                v1 = 0;
                                OSRestoreInterrupts(t1);
                                return v1;
                            }
                            int t89 = *(int *)((char *)t87 + 0x4);
                            *(int *)((char *)t87 + 0x4) = *(int *)((char *)*(void **)((char *)t87 + 0xc) + 0x4) + t89 + 16;
                            v1 = 0;
                            OSRestoreInterrupts(t1);
                            return v1;
                        }
                        v1 = 0;
                        OSRestoreInterrupts(t1);
                        return v1;
                    }
                    void *t90 = *(void **)((char *)a1 - 0x8);
                    if (t90 && (unsigned int)*(void **)((char *)t90 + 0xc) == (unsigned int)(((char *)t90 + *(int *)((char *)t90 + 0x4)) + 16)) {
                        *(void **)((char *)t90 + 0xc) = *(void **)((char *)*(void **)((char *)t90 + 0xc) + 0xc);
                        if (*(void **)((char *)*(void **)((char *)t90 + 0xc) + 0xc)) {
                            *(void **)((char *)*(void **)((char *)*(void **)((char *)t90 + 0xc) + 0xc) + 0x8) = t90;
                            int t91 = *(int *)((char *)t90 + 0x4);
                            *(int *)((char *)t90 + 0x4) = *(int *)((char *)*(void **)((char *)t90 + 0xc) + 0x4) + t91 + 16;
                            v1 = 0;
                            OSRestoreInterrupts(t1);
                            return v1;
                        }
                        int t92 = *(int *)((char *)t90 + 0x4);
                        *(int *)((char *)t90 + 0x4) = *(int *)((char *)*(void **)((char *)t90 + 0xc) + 0x4) + t92 + 16;
                        v1 = 0;
                        OSRestoreInterrupts(t1);
                        return v1;
                    }
                    v1 = 0;
                    OSRestoreInterrupts(t1);
                    return v1;
                }
                void *t2 = *(void **)((char *)a1 - 0x8);
                if ((unsigned int)*(int *)t2 != 0xbabe0001) {
                    OSRestoreInterrupts(t1);
                    return v1;
                }
                *(int *)t2 = 0xbabe0000;
                void *t3 = ((xS16_81bd *)__heaps)[a0].xc;
                v2 = t3;
                while (v2) {
                    if (*(void **)((char *)v2 + 0xc) && *(void **)((char *)v2 + 0xc) <= t2) {
                        v2 = *(void **)((char *)v2 + 0xc);
                    } else {
                        break;
                    }
                }
                if (v2 && t2 > v2) {
                    *(void **)((char *)t2 + 0x8) = v2;
                    *(int *)((char *)t2 + 0xc) = *(int *)((char *)v2 + 0xc);
                    *(void **)((char *)v2 + 0xc) = t2;
                    if (*(void **)((char *)t2 + 0xc)) {
                        *(void **)((char *)*(void **)((char *)t2 + 0xc) + 0x8) = t2;
                        if (t2 && (unsigned int)*(void **)((char *)t2 + 0xc) == (unsigned int)(((char *)t2 + *(int *)((char *)t2 + 0x4)) + 16)) {
                            *(void **)((char *)t2 + 0xc) = *(void **)((char *)*(void **)((char *)t2 + 0xc) + 0xc);
                            if (*(void **)((char *)*(void **)((char *)t2 + 0xc) + 0xc)) {
                                *(void **)((char *)*(void **)((char *)*(void **)((char *)t2 + 0xc) + 0xc) + 0x8) = t2;
                                *(int *)((char *)t2 + 0x4) = *(int *)((char *)*(void **)((char *)t2 + 0xc) + 0x4) + *(int *)((char *)t2 + 0x4) + 16;
                                void *t4 = *(void **)((char *)t2 + 0x8);
                                if (t4 && (unsigned int)*(void **)((char *)t4 + 0xc) == (unsigned int)(((char *)t4 + *(int *)((char *)t4 + 0x4)) + 16)) {
                                    *(void **)((char *)t4 + 0xc) = *(void **)((char *)*(void **)((char *)t4 + 0xc) + 0xc);
                                    if (*(void **)((char *)*(void **)((char *)t4 + 0xc) + 0xc)) {
                                        *(void **)((char *)*(void **)((char *)*(void **)((char *)t4 + 0xc) + 0xc) + 0x8) = t4;
                                        *(int *)((char *)t4 + 0x4) = *(int *)((char *)*(void **)((char *)t4 + 0xc) + 0x4) + *(int *)((char *)t4 + 0x4) + 16;
                                        v1 = 0;
                                        OSRestoreInterrupts(t1);
                                        return v1;
                                    }
                                    int t5 = *(int *)((char *)t4 + 0x4);
                                    *(int *)((char *)t4 + 0x4) = *(int *)((char *)*(void **)((char *)t4 + 0xc) + 0x4) + t5 + 16;
                                    v1 = 0;
                                    OSRestoreInterrupts(t1);
                                    return v1;
                                }
                                v1 = 0;
                                OSRestoreInterrupts(t1);
                                return v1;
                            }
                            int t6 = *(int *)((char *)t2 + 0x4);
                            *(int *)((char *)t2 + 0x4) = *(int *)((char *)*(void **)((char *)t2 + 0xc) + 0x4) + t6 + 16;
                            void *t7 = *(void **)((char *)t2 + 0x8);
                            if (t7 && (unsigned int)*(void **)((char *)t7 + 0xc) == (unsigned int)(((char *)t7 + *(int *)((char *)t7 + 0x4)) + 16)) {
                                *(void **)((char *)t7 + 0xc) = *(void **)((char *)*(void **)((char *)t7 + 0xc) + 0xc);
                                if (*(void **)((char *)*(void **)((char *)t7 + 0xc) + 0xc)) {
                                    *(void **)((char *)*(void **)((char *)*(void **)((char *)t7 + 0xc) + 0xc) + 0x8) = t7;
                                    int t8 = *(int *)((char *)t7 + 0x4);
                                    *(int *)((char *)t7 + 0x4) = *(int *)((char *)*(void **)((char *)t7 + 0xc) + 0x4) + t8 + 16;
                                    v1 = 0;
                                    OSRestoreInterrupts(t1);
                                    return v1;
                                }
                                int t9 = *(int *)((char *)t7 + 0x4);
                                *(int *)((char *)t7 + 0x4) = *(int *)((char *)*(void **)((char *)t7 + 0xc) + 0x4) + t9 + 16;
                                v1 = 0;
                                OSRestoreInterrupts(t1);
                                return v1;
                            }
                            v1 = 0;
                            OSRestoreInterrupts(t1);
                            return v1;
                        }
                        void *t10 = *(void **)((char *)t2 + 0x8);
                        if (t10 && (unsigned int)*(void **)((char *)t10 + 0xc) == (unsigned int)(((char *)t10 + *(int *)((char *)t10 + 0x4)) + 16)) {
                            *(void **)((char *)t10 + 0xc) = *(void **)((char *)*(void **)((char *)t10 + 0xc) + 0xc);
                            if (*(void **)((char *)*(void **)((char *)t10 + 0xc) + 0xc)) {
                                *(void **)((char *)*(void **)((char *)*(void **)((char *)t10 + 0xc) + 0xc) + 0x8) = t10;
                                int t11 = *(int *)((char *)t10 + 0x4);
                                *(int *)((char *)t10 + 0x4) = *(int *)((char *)*(void **)((char *)t10 + 0xc) + 0x4) + t11 + 16;
                                v1 = 0;
                                OSRestoreInterrupts(t1);
                                return v1;
                            }
                            int t12 = *(int *)((char *)t10 + 0x4);
                            *(int *)((char *)t10 + 0x4) = *(int *)((char *)*(void **)((char *)t10 + 0xc) + 0x4) + t12 + 16;
                            v1 = 0;
                            OSRestoreInterrupts(t1);
                            return v1;
                        }
                        v1 = 0;
                        OSRestoreInterrupts(t1);
                        return v1;
                    }
                    if (t2 && (unsigned int)*(void **)((char *)t2 + 0xc) == (unsigned int)(((char *)t2 + *(int *)((char *)t2 + 0x4)) + 16)) {
                        *(void **)((char *)t2 + 0xc) = *(void **)((char *)*(void **)((char *)t2 + 0xc) + 0xc);
                        if (*(void **)((char *)*(void **)((char *)t2 + 0xc) + 0xc)) {
                            *(void **)((char *)*(void **)((char *)*(void **)((char *)t2 + 0xc) + 0xc) + 0x8) = t2;
                            int t13 = *(int *)((char *)t2 + 0x4);
                            *(int *)((char *)t2 + 0x4) = *(int *)((char *)*(void **)((char *)t2 + 0xc) + 0x4) + t13 + 16;
                            void *t14 = *(void **)((char *)t2 + 0x8);
                            if (t14 && (unsigned int)*(void **)((char *)t14 + 0xc) == (unsigned int)(((char *)t14 + *(int *)((char *)t14 + 0x4)) + 16)) {
                                *(void **)((char *)t14 + 0xc) = *(void **)((char *)*(void **)((char *)t14 + 0xc) + 0xc);
                                if (*(void **)((char *)*(void **)((char *)t14 + 0xc) + 0xc)) {
                                    *(void **)((char *)*(void **)((char *)*(void **)((char *)t14 + 0xc) + 0xc) + 0x8) = t14;
                                    int t15 = *(int *)((char *)t14 + 0x4);
                                    *(int *)((char *)t14 + 0x4) = *(int *)((char *)*(void **)((char *)t14 + 0xc) + 0x4) + t15 + 16;
                                    v1 = 0;
                                    OSRestoreInterrupts(t1);
                                    return v1;
                                }
                                int t16 = *(int *)((char *)t14 + 0x4);
                                *(int *)((char *)t14 + 0x4) = *(int *)((char *)*(void **)((char *)t14 + 0xc) + 0x4) + t16 + 16;
                                v1 = 0;
                                OSRestoreInterrupts(t1);
                                return v1;
                            }
                            v1 = 0;
                            OSRestoreInterrupts(t1);
                            return v1;
                        }
                        int t17 = *(int *)((char *)t2 + 0x4);
                        *(int *)((char *)t2 + 0x4) = *(int *)((char *)*(void **)((char *)t2 + 0xc) + 0x4) + t17 + 16;
                        void *t18 = *(void **)((char *)t2 + 0x8);
                        if (t18 && (unsigned int)*(void **)((char *)t18 + 0xc) == (unsigned int)(((char *)t18 + *(int *)((char *)t18 + 0x4)) + 16)) {
                            *(void **)((char *)t18 + 0xc) = *(void **)((char *)*(void **)((char *)t18 + 0xc) + 0xc);
                            if (*(void **)((char *)*(void **)((char *)t18 + 0xc) + 0xc)) {
                                *(void **)((char *)*(void **)((char *)*(void **)((char *)t18 + 0xc) + 0xc) + 0x8) = t18;
                                int t19 = *(int *)((char *)t18 + 0x4);
                                *(int *)((char *)t18 + 0x4) = *(int *)((char *)*(void **)((char *)t18 + 0xc) + 0x4) + t19 + 16;
                                v1 = 0;
                                OSRestoreInterrupts(t1);
                                return v1;
                            }
                            int t20 = *(int *)((char *)t18 + 0x4);
                            *(int *)((char *)t18 + 0x4) = *(int *)((char *)*(void **)((char *)t18 + 0xc) + 0x4) + t20 + 16;
                            v1 = 0;
                            OSRestoreInterrupts(t1);
                            return v1;
                        }
                        v1 = 0;
                        OSRestoreInterrupts(t1);
                        return v1;
                    }
                    void *t21 = *(void **)((char *)t2 + 0x8);
                    if (t21 && (unsigned int)*(void **)((char *)t21 + 0xc) == (unsigned int)(((char *)t21 + *(int *)((char *)t21 + 0x4)) + 16)) {
                        *(void **)((char *)t21 + 0xc) = *(void **)((char *)*(void **)((char *)t21 + 0xc) + 0xc);
                        if (*(void **)((char *)*(void **)((char *)t21 + 0xc) + 0xc)) {
                            *(void **)((char *)*(void **)((char *)*(void **)((char *)t21 + 0xc) + 0xc) + 0x8) = t21;
                            int t22 = *(int *)((char *)t21 + 0x4);
                            *(int *)((char *)t21 + 0x4) = *(int *)((char *)*(void **)((char *)t21 + 0xc) + 0x4) + t22 + 16;
                            v1 = 0;
                            OSRestoreInterrupts(t1);
                            return v1;
                        }
                        int t23 = *(int *)((char *)t21 + 0x4);
                        *(int *)((char *)t21 + 0x4) = *(int *)((char *)*(void **)((char *)t21 + 0xc) + 0x4) + t23 + 16;
                        v1 = 0;
                        OSRestoreInterrupts(t1);
                        return v1;
                    }
                    v1 = 0;
                    OSRestoreInterrupts(t1);
                    return v1;
                }
                *(void **)((char *)t2 + 0xc) = t3;
                ((xS16_81bd *)__heaps)[a0].xc = t2;
                *(int *)((char *)t2 + 0x8) = 0;
                void *t24 = *(void **)((char *)t2 + 0xc);
                if (t24) {
                    *(void **)((char *)t24 + 0x8) = t2;
                    if (t2 && (unsigned int)*(void **)((char *)t2 + 0xc) == (unsigned int)(((char *)t2 + *(int *)((char *)t2 + 0x4)) + 16)) {
                        *(void **)((char *)t2 + 0xc) = *(void **)((char *)*(void **)((char *)t2 + 0xc) + 0xc);
                        if (*(void **)((char *)*(void **)((char *)t2 + 0xc) + 0xc)) {
                            *(void **)((char *)*(void **)((char *)*(void **)((char *)t2 + 0xc) + 0xc) + 0x8) = t2;
                            int t25 = *(int *)((char *)t2 + 0x4);
                            *(int *)((char *)t2 + 0x4) = *(int *)((char *)*(void **)((char *)t2 + 0xc) + 0x4) + t25 + 16;
                            void *t26 = *(void **)((char *)t2 + 0x8);
                            if (t26 && (unsigned int)*(void **)((char *)t26 + 0xc) == (unsigned int)(((char *)t26 + *(int *)((char *)t26 + 0x4)) + 16)) {
                                *(void **)((char *)t26 + 0xc) = *(void **)((char *)*(void **)((char *)t26 + 0xc) + 0xc);
                                if (*(void **)((char *)*(void **)((char *)t26 + 0xc) + 0xc)) {
                                    *(void **)((char *)*(void **)((char *)*(void **)((char *)t26 + 0xc) + 0xc) + 0x8) = t26;
                                    int t27 = *(int *)((char *)t26 + 0x4);
                                    *(int *)((char *)t26 + 0x4) = *(int *)((char *)*(void **)((char *)t26 + 0xc) + 0x4) + t27 + 16;
                                    v1 = 0;
                                    OSRestoreInterrupts(t1);
                                    return v1;
                                }
                                int t28 = *(int *)((char *)t26 + 0x4);
                                *(int *)((char *)t26 + 0x4) = *(int *)((char *)*(void **)((char *)t26 + 0xc) + 0x4) + t28 + 16;
                                v1 = 0;
                                OSRestoreInterrupts(t1);
                                return v1;
                            }
                            v1 = 0;
                            OSRestoreInterrupts(t1);
                            return v1;
                        }
                        int t29 = *(int *)((char *)t2 + 0x4);
                        *(int *)((char *)t2 + 0x4) = *(int *)((char *)*(void **)((char *)t2 + 0xc) + 0x4) + t29 + 16;
                        void *t30 = *(void **)((char *)t2 + 0x8);
                        if (t30 && (unsigned int)*(void **)((char *)t30 + 0xc) == (unsigned int)(((char *)t30 + *(int *)((char *)t30 + 0x4)) + 16)) {
                            *(void **)((char *)t30 + 0xc) = *(void **)((char *)*(void **)((char *)t30 + 0xc) + 0xc);
                            if (*(void **)((char *)*(void **)((char *)t30 + 0xc) + 0xc)) {
                                *(void **)((char *)*(void **)((char *)*(void **)((char *)t30 + 0xc) + 0xc) + 0x8) = t30;
                                int t31 = *(int *)((char *)t30 + 0x4);
                                *(int *)((char *)t30 + 0x4) = *(int *)((char *)*(void **)((char *)t30 + 0xc) + 0x4) + t31 + 16;
                                v1 = 0;
                                OSRestoreInterrupts(t1);
                                return v1;
                            }
                            int t32 = *(int *)((char *)t30 + 0x4);
                            *(int *)((char *)t30 + 0x4) = *(int *)((char *)*(void **)((char *)t30 + 0xc) + 0x4) + t32 + 16;
                            v1 = 0;
                            OSRestoreInterrupts(t1);
                            return v1;
                        }
                        v1 = 0;
                        OSRestoreInterrupts(t1);
                        return v1;
                    }
                    void *t33 = *(void **)((char *)t2 + 0x8);
                    if (t33 && (unsigned int)*(void **)((char *)t33 + 0xc) == (unsigned int)(((char *)t33 + *(int *)((char *)t33 + 0x4)) + 16)) {
                        *(void **)((char *)t33 + 0xc) = *(void **)((char *)*(void **)((char *)t33 + 0xc) + 0xc);
                        if (*(void **)((char *)*(void **)((char *)t33 + 0xc) + 0xc)) {
                            *(void **)((char *)*(void **)((char *)*(void **)((char *)t33 + 0xc) + 0xc) + 0x8) = t33;
                            int t34 = *(int *)((char *)t33 + 0x4);
                            *(int *)((char *)t33 + 0x4) = *(int *)((char *)*(void **)((char *)t33 + 0xc) + 0x4) + t34 + 16;
                            v1 = 0;
                            OSRestoreInterrupts(t1);
                            return v1;
                        }
                        int t35 = *(int *)((char *)t33 + 0x4);
                        *(int *)((char *)t33 + 0x4) = *(int *)((char *)*(void **)((char *)t33 + 0xc) + 0x4) + t35 + 16;
                        v1 = 0;
                        OSRestoreInterrupts(t1);
                        return v1;
                    }
                    v1 = 0;
                    OSRestoreInterrupts(t1);
                    return v1;
                }
                if (t2 && (unsigned int)*(void **)((char *)t2 + 0xc) == (unsigned int)(((char *)t2 + *(int *)((char *)t2 + 0x4)) + 16)) {
                    *(void **)((char *)t2 + 0xc) = *(void **)((char *)*(void **)((char *)t2 + 0xc) + 0xc);
                    if (*(void **)((char *)*(void **)((char *)t2 + 0xc) + 0xc)) {
                        *(void **)((char *)*(void **)((char *)*(void **)((char *)t2 + 0xc) + 0xc) + 0x8) = t2;
                        int t36 = *(int *)((char *)t2 + 0x4);
                        *(int *)((char *)t2 + 0x4) = *(int *)((char *)*(void **)((char *)t2 + 0xc) + 0x4) + t36 + 16;
                        void *t37 = *(void **)((char *)t2 + 0x8);
                        if (t37 && (unsigned int)*(void **)((char *)t37 + 0xc) == (unsigned int)(((char *)t37 + *(int *)((char *)t37 + 0x4)) + 16)) {
                            *(void **)((char *)t37 + 0xc) = *(void **)((char *)*(void **)((char *)t37 + 0xc) + 0xc);
                            if (*(void **)((char *)*(void **)((char *)t37 + 0xc) + 0xc)) {
                                *(void **)((char *)*(void **)((char *)*(void **)((char *)t37 + 0xc) + 0xc) + 0x8) = t37;
                                int t38 = *(int *)((char *)t37 + 0x4);
                                *(int *)((char *)t37 + 0x4) = *(int *)((char *)*(void **)((char *)t37 + 0xc) + 0x4) + t38 + 16;
                                v1 = 0;
                                OSRestoreInterrupts(t1);
                                return v1;
                            }
                            int t39 = *(int *)((char *)t37 + 0x4);
                            *(int *)((char *)t37 + 0x4) = *(int *)((char *)*(void **)((char *)t37 + 0xc) + 0x4) + t39 + 16;
                            v1 = 0;
                            OSRestoreInterrupts(t1);
                            return v1;
                        }
                        v1 = 0;
                        OSRestoreInterrupts(t1);
                        return v1;
                    }
                    int t40 = *(int *)((char *)t2 + 0x4);
                    *(int *)((char *)t2 + 0x4) = *(int *)((char *)*(void **)((char *)t2 + 0xc) + 0x4) + t40 + 16;
                    void *t41 = *(void **)((char *)t2 + 0x8);
                    if (t41 && (unsigned int)*(void **)((char *)t41 + 0xc) == (unsigned int)(((char *)t41 + *(int *)((char *)t41 + 0x4)) + 16)) {
                        *(void **)((char *)t41 + 0xc) = *(void **)((char *)*(void **)((char *)t41 + 0xc) + 0xc);
                        if (*(void **)((char *)*(void **)((char *)t41 + 0xc) + 0xc)) {
                            *(void **)((char *)*(void **)((char *)*(void **)((char *)t41 + 0xc) + 0xc) + 0x8) = t41;
                            int t42 = *(int *)((char *)t41 + 0x4);
                            *(int *)((char *)t41 + 0x4) = *(int *)((char *)*(void **)((char *)t41 + 0xc) + 0x4) + t42 + 16;
                            v1 = 0;
                            OSRestoreInterrupts(t1);
                            return v1;
                        }
                        int t43 = *(int *)((char *)t41 + 0x4);
                        *(int *)((char *)t41 + 0x4) = *(int *)((char *)*(void **)((char *)t41 + 0xc) + 0x4) + t43 + 16;
                        v1 = 0;
                        OSRestoreInterrupts(t1);
                        return v1;
                    }
                    v1 = 0;
                    OSRestoreInterrupts(t1);
                    return v1;
                }
                void *t44 = *(void **)((char *)t2 + 0x8);
                if (t44 && (unsigned int)*(void **)((char *)t44 + 0xc) == (unsigned int)(((char *)t44 + *(int *)((char *)t44 + 0x4)) + 16)) {
                    *(void **)((char *)t44 + 0xc) = *(void **)((char *)*(void **)((char *)t44 + 0xc) + 0xc);
                    if (*(void **)((char *)*(void **)((char *)t44 + 0xc) + 0xc)) {
                        *(void **)((char *)*(void **)((char *)*(void **)((char *)t44 + 0xc) + 0xc) + 0x8) = t44;
                        int t45 = *(int *)((char *)t44 + 0x4);
                        *(int *)((char *)t44 + 0x4) = *(int *)((char *)*(void **)((char *)t44 + 0xc) + 0x4) + t45 + 16;
                        v1 = 0;
                        OSRestoreInterrupts(t1);
                        return v1;
                    }
                    int t46 = *(int *)((char *)t44 + 0x4);
                    *(int *)((char *)t44 + 0x4) = *(int *)((char *)*(void **)((char *)t44 + 0xc) + 0x4) + t46 + 16;
                    v1 = 0;
                    OSRestoreInterrupts(t1);
                    return v1;
                }
                v1 = 0;
                OSRestoreInterrupts(t1);
                return v1;
            }
        }
        default: {
            v1 = -4;
            break;
        }
        }
    }
    OSRestoreInterrupts(t1);
    return v1;
}
#endif
