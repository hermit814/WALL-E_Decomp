// mem_expHeap.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void MEMiFinalizeHeap(void *);
void OSLockMutex(void *);
void OSUnlockMutex(void *);
#ifdef NON_MATCHING
int AllocFromTail_(void *a0, int a1, int a2);
void AllocUsedBlockFromFreeBlock_(void *a0, void *a1, void *a2, int a3, int a4);
int RecycleRegion_(void *a0, void *a1);
int AllocFromHead_(void *, int, int);
void MEMiInitHeapHead(void *, int, int, int, int);
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
void *memset(void *, int, unsigned long);
#endif

#ifdef NON_MATCHING
// 0x80313ACC, size 0x204. Compiles, but does not match the original code.
void AllocUsedBlockFromFreeBlock_(void *a0, void *a1, void *a2, int a3, int a4) {
    void *v1 = *(void **)((char *)a1 + 0x8);
    char *v2 = ((char *)a2 + a3);
    int t1 = *(int *)((char *)a1 + 0x4);
    void *t2 = *(void **)((char *)a1 + 0xc);
    void *v3 = (void *)((char *)a2 + -0x10);
    int t3 = (int)a1 - ((*(unsigned short *)((char *)a1 + 0x2) >> 8) & 127);
    if (v1) {
        *(void **)((char *)v1 + 0xc) = t2;
    } else {
        *(void **)a0 = t2;
    }
    if (t2) {
        *(void **)((char *)t2 + 0x8) = v1;
    } else {
        *(void **)((char *)a0 + 0x4) = v1;
    }
    if ((unsigned int)((int)((char *)a2 + -0x10) - t3) < 20) {
        v3 = (void *)t3;
    } else {
        *(unsigned short *)t3 = 18002;
        *(unsigned short *)((char *)t3 + 0x2) = 0;
        *(int *)((char *)t3 + 0x4) = (int)((char *)a2 + -0x10) - (t3 + 16);
        *(int *)((char *)t3 + 0xc) = 0;
        *(void **)((char *)t3 + 0x8) = v1;
        void *v4;
        if (v1) {
            v4 = *(void **)((char *)v1 + 0xc);
            *(int *)((char *)v1 + 0xc) = t3;
        } else {
            v4 = *(void **)a0;
            *(int *)a0 = t3;
        }
        *(void **)((char *)t3 + 0xc) = v4;
        if (v4) {
            *(int *)((char *)v4 + 0x8) = t3;
        } else {
            *(int *)((char *)a0 + 0x4) = t3;
        }
        v1 = (void *)t3;
    }
    if ((unsigned int)((((char *)a1 + t1) + 16) - (int)v2) < 20) {
        v2 = (char *)(((char *)a1 + t1) + 16);
    } else {
        *(unsigned short *)v2 = 18002;
        *(unsigned short *)((char *)v2 + 0x2) = 0;
        *(int *)((char *)v2 + 0x4) = (int)((((char *)a1 + t1) + 16) - (int)(v2 + 16));
        *(int *)((char *)v2 + 0xc) = 0;
        *(void **)((char *)v2 + 0x8) = v1;
        void *v5;
        if (v1) {
            v5 = *(void **)((char *)v1 + 0xc);
            *(char **)((char *)v1 + 0xc) = v2;
        } else {
            v5 = *(void **)a0;
            *(char **)a0 = v2;
        }
        *(void **)((char *)v2 + 0xc) = v5;
        if (v5) {
            *(char **)((char *)v5 + 0x8) = v2;
        } else {
            *(char **)((char *)a0 + 0x4) = v2;
        }
    }
    int t4 = (int)v2 - (int)v3;
    if (*(int *)((char *)a0 - 0x4) & 1) {
        memset(v3, 0, t4);
    }
    *(unsigned short *)((char *)a2 - 0x10) = 21828;
    *(int *)((char *)a2 - 0xc) = (int)v2 - (int)a2;
    *(int *)((char *)a2 - 0x8) = 0;
    *(int *)((char *)a2 - 0x4) = 0;
    *(unsigned short *)((char *)a2 - 0xe) = (((0 & 0xffff7fff) | ((a4 & 0x1) << 15)) & 0xffff80ff) | ((((int)((char *)a2 + -0x10) - (int)v3) & 0x7f) << 8);
    *(unsigned short *)((char *)a2 - 0xe) = (((((0 & 0xffff7fff) | ((a4 & 0x1) << 15)) & 0xffff80ff) | ((((int)((char *)a2 + -0x10) - (int)v3) & 0x7f) << 8)) & 0xffffff00) | ((*(unsigned short *)((char *)a0 + 0x10) & 0xff));
    void *t5 = *(void **)((char *)a0 + 0xc);
    *(void **)((char *)a2 - 0x8) = t5;
    void *v6;
    if (t5) {
        v6 = *(void **)((char *)t5 + 0xc);
        *(void **)((char *)t5 + 0xc) = (void *)((char *)a2 + -0x10);
    } else {
        v6 = *(void **)((char *)a0 + 0x8);
        *(void **)((char *)a0 + 0x8) = (void *)((char *)a2 + -0x10);
    }
    *(void **)((char *)a2 - 0x4) = v6;
    if (v6) {
        *(void **)((char *)v6 + 0x8) = (void *)((char *)a2 + -0x10);
    } else {
        *(void **)((char *)a0 + 0xc) = (void *)((char *)a2 + -0x10);
    }
}
#endif

// 0x80313CD0, size 0xDC, TODO: AllocFromHead_
#ifdef NON_MATCHING
// 0x80313DAC, size 0xC8. Compiles, but does not match the original code.
int AllocFromTail_(void *a0, int a1, int a2) {
    void *v1 = 0;
    int v2 = -1;
    int v3 = 0;
    void *v4 = *(void **)((char *)a0 + 0x40);
    while (v4) {
        if ((~((a2 - 1) | (a2 - 1)) & ((int)((char *)((char *)v4 + 0x10) + *(int *)((char *)v4 + 0x4)) - a1)) - (int)((char *)v4 + 0x10) >= 0 && (unsigned int)v2 > *(int *)((char *)v4 + 0x4)) {
            v1 = v4;
            v2 = *(int *)((char *)v4 + 0x4);
            v3 = ~((a2 - 1) | (a2 - 1)) & ((int)((char *)((char *)v4 + 0x10) + *(int *)((char *)v4 + 0x4)) - a1);
            if ((*(unsigned short *)((char *)a0 + 0x4e) & 1) == 0 || (unsigned int)*(int *)((char *)v4 + 0x4) == (unsigned int)a1) {
                break;
            }
        }
        v4 = *(void **)((char *)v4 + 0x8);
    }
    if (!v1) {
        return 0;
    }
    return AllocUsedBlockFromFreeBlock_((void *)((char *)a0 + 0x3c), v1, (void *)v3, a1, 1);
}
#endif

#ifdef NON_MATCHING
// 0x80313E74, size 0x168. Compiles, but does not match the original code.
int RecycleRegion_(void *a0, void *a1) {
    void *v1 = 0;
    int t1 = *(int *)a1;
    int t2 = *(int *)((char *)a1 + 0x4);
    void *v2 = *(void **)a0;
    while (v2) {
        if ((unsigned int)v2 >= (unsigned int)*(int *)a1) {
            if ((unsigned int)v2 != (unsigned int)*(int *)((char *)a1 + 0x4)) {
                break;
            }
            void *t3 = *(void **)((char *)v2 + 0x8);
            void *t4 = *(void **)((char *)v2 + 0xc);
            if (t3) {
                *(void **)((char *)t3 + 0xc) = t4;
                if (t4) {
                    *(void **)((char *)t4 + 0x8) = t3;
                    v2 = t4;
                    break;
                }
                *(void **)((char *)a0 + 0x4) = t3;
                v2 = t4;
                break;
            }
            *(void **)a0 = t4;
            if (t4) {
                *(void **)((char *)t4 + 0x8) = t3;
                v2 = t4;
                break;
            }
            *(void **)((char *)a0 + 0x4) = t3;
            v2 = t4;
            break;
        }
        v1 = v2;
        v2 = *(void **)((char *)v2 + 0xc);
    }
    if (v1 && (unsigned int)(((char *)v1 + *(int *)((char *)v1 + 0x4)) + 16) == (unsigned int)*(int *)a1) {
        void *t5 = *(void **)((char *)v1 + 0x8);
        void *t6 = *(void **)((char *)v1 + 0xc);
        if (t5) {
            *(void **)((char *)t5 + 0xc) = t6;
        } else {
            *(void **)a0 = t6;
        }
        if (t6) {
            *(void **)((char *)t6 + 0x8) = t5;
        } else {
            *(void **)((char *)a0 + 0x4) = t5;
        }
        v1 = t5;
    }
    if ((unsigned int)(t2 - t1) < 16) {
        return 0;
    }
    *(unsigned short *)t1 = 18002;
    *(unsigned short *)((char *)t1 + 0x2) = 0;
    *(int *)((char *)t1 + 0x4) = t2 - (t1 + 16);
    *(int *)((char *)t1 + 0xc) = 0;
    *(void **)((char *)t1 + 0x8) = v1;
    void *v3;
    if (v1) {
        v3 = *(void **)((char *)v1 + 0xc);
        *(int *)((char *)v1 + 0xc) = t1;
    } else {
        v3 = *(void **)a0;
        *(int *)a0 = t1;
    }
    *(void **)((char *)t1 + 0xc) = v3;
    if (v3) {
        *(int *)((char *)v3 + 0x8) = t1;
    } else {
        *(int *)((char *)a0 + 0x4) = t1;
    }
    return 1;
}
#endif

#ifdef NON_MATCHING
// 0x80313FDC, size 0xB0. Compiles, but does not match the original code.
void *MEMCreateExpHeapEx(void *a0, unsigned long a1, unsigned short a2) {
    if ((unsigned int)((unsigned int)((char *)a0 + 0x3) & 0xfffffffc) > (unsigned int)((char *)a0 + a1) & 0xfffffffc || (unsigned int)(((unsigned int)((char *)a0 + a1) & 0xfffffffc) - ((unsigned int)((char *)a0 + 0x3) & 0xfffffffc)) < 100) {
        return 0;
    }
    MEMiInitHeapHead((void *)((unsigned int)((char *)a0 + 0x3) & 0xfffffffc), 0x45585048, ((unsigned int)((char *)a0 + 0x3) & 0xfffffffc) + 80, (unsigned int)((char *)a0 + a1) & 0xfffffffc, a2);
    *(unsigned short *)((char *)((unsigned int)((char *)a0 + 0x3) & 0xfffffffc) + 0x4c) = 0;
    *(unsigned short *)((char *)((unsigned int)((char *)a0 + 0x3) & 0xfffffffc) + 0x4e) = 0;
    void *t1 = *(void **)((char *)((unsigned int)((char *)a0 + 0x3) & 0xfffffffc) + 0x18);
    int t2 = *(int *)((char *)((unsigned int)((char *)a0 + 0x3) & 0xfffffffc) + 0x1c);
    *(unsigned short *)t1 = 18002;
    *(unsigned short *)((char *)t1 + 0x2) = 0;
    *(int *)((char *)t1 + 0x4) = t2 - (int)((char *)t1 + 0x10);
    *(int *)((char *)t1 + 0x8) = 0;
    *(int *)((char *)t1 + 0xc) = 0;
    *(void **)((char *)((unsigned int)((char *)a0 + 0x3) & 0xfffffffc) + 0x3c) = t1;
    *(void **)((char *)((unsigned int)((char *)a0 + 0x3) & 0xfffffffc) + 0x40) = t1;
    *(int *)((char *)((unsigned int)((char *)a0 + 0x3) & 0xfffffffc) + 0x44) = 0;
    *(int *)((char *)((unsigned int)((char *)a0 + 0x3) & 0xfffffffc) + 0x48) = 0;
    return (void *)((unsigned int)((char *)a0 + 0x3) & 0xfffffffc);
}
#endif

// 0x8031408C, size 0x30
int MEMDestroyExpHeap(int a0) {
    MEMiFinalizeHeap((void *)a0);
    return a0;
}

#ifdef NON_MATCHING
// 0x803140BC, size 0xB0. Compiles, but does not match the original code.
void *MEMAllocFromExpHeapEx(void *a0, unsigned long a1, int a2) {
    unsigned long v1 = a1;
    if (!(int)a1) {
        v1 = 1;
    }
    int t1 = (v1 + 3) & 0xfffffffc;
    if (*(int *)((char *)a0 + 0x38) & 4) {
        OSLockMutex((void *)((char *)a0 + 0x20));
    }
    void *v2;
    if (a2 >= 0) {
        v2 = (void *)(AllocFromHead_(a0, t1, a2));
    } else {
        v2 = (void *)(AllocFromTail_(a0, t1, -a2));
    }
    if (*(int *)((char *)a0 + 0x38) & 4) {
        OSUnlockMutex((void *)((char *)a0 + 0x20));
    }
    return (void *)v2;
}
#endif

#ifdef NON_MATCHING
// 0x8031416C, size 0x200. Compiles, but does not match the original code.
unsigned long MEMResizeForMBlockExpHeap(void *a0, void *a1, unsigned long a2) {
    int tmp1[4];
    int t1 = (a2 + 3) & 0xfffffffc;
    if ((unsigned int)t1 == (unsigned int)*(int *)((char *)a1 - 0xc)) {
        return t1;
    }
    if (*(int *)((char *)a0 + 0x38) & 4) {
        OSLockMutex((void *)((char *)a0 + 0x20));
    }
    int t2 = *(int *)((char *)a1 - 0xc);
    if ((unsigned int)t1 > t2) {
        void *v2 = *(void **)((char *)a0 + 0x3c);
        while (v2) {
            if ((unsigned int)v2 != (unsigned int)(((char *)((char *)a1 + -0x10) + t2) + 16)) {
            } else {
                break;
            }
            v2 = *(void **)((char *)v2 + 0xc);
        }
        if (!v2 || (unsigned int)t1 > t2 + *(int *)((char *)v2 + 0x4) + 16) {
            if (*(int *)((char *)a0 + 0x38) & 4) {
                OSUnlockMutex((void *)((char *)a0 + 0x20));
            }
            return 0;
        }
        void *t3 = *(void **)((char *)v2 + 0x8);
        void *t4 = *(void **)((char *)v2 + 0xc);
        int t5 = (int)v2 - ((*(unsigned short *)((char *)v2 + 0x2) >> 8) & 127);
        if (t3) {
            *(void **)((char *)t3 + 0xc) = t4;
        } else {
            *(void **)((char *)a0 + 0x3c) = t4;
        }
        if (t4) {
            *(void **)((char *)t4 + 0x8) = t3;
        } else {
            *(void **)((char *)a0 + 0x40) = t3;
        }
        char *v3 = ((char *)a1 + t1);
        if ((unsigned int)((((char *)v2 + *(int *)((char *)v2 + 0x4)) + 16) - (int)v3) < 16) {
            v3 = (char *)(((char *)v2 + *(int *)((char *)v2 + 0x4)) + 16);
        }
        *(int *)((char *)a1 - 0xc) = (int)v3 - (int)a1;
        if ((unsigned int)((((char *)v2 + *(int *)((char *)v2 + 0x4)) + 16) - (int)v3) >= 16) {
            *(unsigned short *)v3 = 18002;
            *(unsigned short *)((char *)v3 + 0x2) = 0;
            *(int *)((char *)v3 + 0x4) = (int)((((char *)v2 + *(int *)((char *)v2 + 0x4)) + 16) - (int)(v3 + 16));
            *(int *)((char *)v3 + 0xc) = 0;
            *(void **)((char *)v3 + 0x8) = t3;
            void *v4;
            if (t3) {
                v4 = *(void **)((char *)t3 + 0xc);
                *(char **)((char *)t3 + 0xc) = v3;
            } else {
                v4 = *(void **)((char *)a0 + 0x3c);
                *(char **)((char *)a0 + 0x3c) = v3;
            }
            *(void **)((char *)v3 + 0xc) = v4;
            if (v4) {
                *(char **)((char *)v4 + 0x8) = v3;
            } else {
                *(char **)((char *)a0 + 0x40) = v3;
            }
        }
        int t6 = (int)v3 - t5;
        if (*(int *)((char *)a0 + 0x38) & 1) {
            memset((void *)t5, 0, t6);
        }
    } else {
        tmp1[0] = (int)((char *)a1 + t1);
        tmp1[1] = (int)(((char *)((char *)a1 + -0x10) + *(int *)((char *)a1 - 0xc)) + 16);
        *(int *)((char *)a1 - 0xc) = t1;
        if (!RecycleRegion_((void *)((char *)a0 + 0x3c), tmp1)) {
            *(int *)((char *)a1 - 0xc) = t2;
        }
    }
    if (*(int *)((char *)a0 + 0x38) & 4) {
        OSUnlockMutex((void *)((char *)a0 + 0x20));
    }
    return *(int *)((char *)a1 - 0xc);
}
#endif

#ifdef NON_MATCHING
// 0x8031436C, size 0xCC. Compiles, but does not match the original code.
void MEMFreeToExpHeap(void *a0, void *a1) {
    int tmp1[3];
    if (a1) {
        if (*(int *)((char *)a0 + 0x38) & 4) {
            OSLockMutex((void *)((char *)a0 + 0x20));
        }
        tmp1[0] = (int)((char *)a1 + -0x10) - ((*(unsigned short *)((char *)a1 - 0xe) >> 8) & 127);
        tmp1[1] = (int)(((char *)((char *)a1 + -0x10) + *(int *)((char *)a1 - 0xc)) + 16);
        void *t1 = *(void **)((char *)a1 - 0x8);
        void *t2 = *(void **)((char *)a1 - 0x4);
        if (t1) {
            *(void **)((char *)t1 + 0xc) = t2;
        } else {
            *(void **)((char *)a0 + 0x44) = t2;
        }
        if (t2) {
            *(void **)((char *)t2 + 0x8) = t1;
        } else {
            *(void **)((char *)a0 + 0x48) = t1;
        }
        RecycleRegion_((void *)((char *)a0 + 0x3c), tmp1);
        if (*(int *)((char *)a0 + 0x38) & 4) {
            OSUnlockMutex((void *)((char *)a0 + 0x20));
        }
    }
}
#endif

// 0x80314438, size 0x7C
unsigned long MEMGetTotalFreeSizeForExpHeap(void *a0) {
    int v1 = 0;
    if (*(int *)((char *)a0 + 0x38) & 4) {
        OSLockMutex((void *)((char *)a0 + 0x20));
    }
    void *v2 = *(void **)((char *)a0 + 0x3c);
    while (v2) {
        int v3 = *(int *)((char *)v2 + 0x4);
        v2 = *(void **)((char *)v2 + 0xc);
        v1 += v3;
    }
    if (*(int *)((char *)a0 + 0x38) & 4) {
        OSUnlockMutex((void *)((char *)a0 + 0x20));
    }
    return v1;
}

// 0x803144B4, size 0xD8, TODO: MEMGetAllocatableSizeForExpHeapEx
#ifdef NON_MATCHING
// 0x8031458C, size 0x58. Compiles, but does not match the original code.
unsigned short MEMSetAllocModeForExpHeap(void *a0, unsigned short a1) {
    int t1 = OSDisableInterrupts();
    int t2 = *(unsigned short *)((char *)a0 + 0x4e) & 1;
    *(unsigned short *)((char *)a0 + 0x4e) = (*(unsigned short *)((char *)a0 + 0x4e) & 0xfffffffe) | ((a1 & 0x1));
    OSRestoreInterrupts(t1);
    return t2;
}
#endif

// 0x803145E4, size 0x8
unsigned long MEMGetSizeForMBlockExpHeap(const void *a0) {
    return *(int *)((char *)a0 - 0xc);
}
