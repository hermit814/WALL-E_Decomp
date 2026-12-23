// msgbuf.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void TRK_memcpy(int, int, int);
void TRK_memset(int, int, int);
extern int gTRKBigEndian;
extern int gTRKMsgBufs[];
#ifdef NON_MATCHING
int TRKGetBuffer(int a0);
void TRKResetBuffer(void *a0, int a1);
typedef struct xE4 { char b[4]; } xE4;
typedef struct xS4_3691 { unsigned char x0; unsigned char x1; unsigned char x2; unsigned char x3; } xS4_3691;
void OSReport(const char *, ...);
#endif

// 0x806C1558, size 0x20
int TRK_InitializeMessageBuffers(void) {
    gTRKMsgBufs[0] = 0;
    gTRKMsgBufs[547] = 0;
    gTRKMsgBufs[1094] = 0;
    return 0;
}

#ifdef NON_MATCHING
// 0x806C1578, size 0x9C. Compiles, but does not match the original code.
int TRK_GetFreeBuffer(void *a0, void *a1) {
    int v1 = 768;
    *(int *)a1 = 0;
    for (int v2 = 0; v2 < 3; v2++) {
        void *t1 = TRKGetBuffer(v2);
        if (!*(int *)t1) {
            TRKResetBuffer(t1, 1);
            *(int *)t1 = 1;
            v1 = 0;
            *(void **)a1 = t1;
            *(int *)a0 = v2;
            v2 = 3;
        }
    }
    if (v1 == 768) {
        OSReport("MetroTRK - ERROR : No buffer available\n");
    }
    return v1;
}
#endif

// 0x806C1614, size 0x24
int TRKGetBuffer(int a0) {
    char *v1 = 0;
    if ((unsigned int)a0 <= 2) {
        v1 = ((char *)gTRKMsgBufs + a0 * 2188);
    }
    return (int)v1;
}

// 0x806C1638, size 0x28
void TRK_ReleaseBuffer(int a0) {
    if (a0 == -1) {
        return;
    }
    if ((unsigned int)a0 > 2) {
        return;
    }
    *(int *)((char *)gTRKMsgBufs + a0 * 2188) = 0;
}

// 0x806C1660, size 0x28
void TRKResetBuffer(void *a0, int a1) {
    *(int *)((char *)a0 + 0x4) = 0;
    *(int *)((char *)a0 + 0x8) = 0;
    if (a1) {
        return;
    }
    TRK_memset((int)((char *)a0 + 0xc), 0, 2176);
}

// 0x806C1688, size 0x30
int TRK_SetBufferPosition(void *a0, int a1) {
    int v1 = 0;
    if ((unsigned int)a1 > 2176) {
        v1 = 769;
    } else {
        *(int *)((char *)a0 + 0x8) = a1;
        if ((unsigned int)a1 > *(int *)((char *)a0 + 0x4)) {
            *(int *)((char *)a0 + 0x4) = a1;
        }
    }
    return v1;
}

// 0x806C16B8, size 0xA4
int TRK_AppendBuffer(void *a0, void *a1, int a2) {
    int v1 = 0;
    int v2 = a2;
    if (!a2) {
        return 0;
    }
    if ((unsigned int)(2176 - *(int *)((char *)a0 + 0x8)) < a2) {
        v1 = 769;
        v2 = 2176 - *(int *)((char *)a0 + 0x8);
    }
    if ((unsigned int)v2 == 1) {
        *(unsigned char *)((char *)a0 + *(int *)((char *)a0 + 0x8) + 0xc) = *(unsigned char *)a1;
    } else {
        TRK_memcpy((int)(((char *)a0 + *(int *)((char *)a0 + 0x8)) + 12), (int)a1, v2);
    }
    int t1 = *(int *)((char *)a0 + 0x8);
    *(int *)((char *)a0 + 0x8) += v2;
    *(int *)((char *)a0 + 0x4) = *(int *)((char *)a0 + 0x8);
    return v1;
}

#ifdef NON_MATCHING
// 0x806C175C, size 0x90. Compiles, but does not match the original code.
int TRK_ReadBuffer(void *a0, int a1, int a2) {
    int v1 = 0;
    int v2 = a2;
    if (!a2) {
        return 0;
    }
    int t1 = *(int *)((char *)a0 + 0x8);
    int t2 = *(int *)((char *)a0 + 0x4) - t1;
    if ((unsigned int)a2 > t2) {
        v1 = 770;
        v2 = t2;
    }
    TRK_memcpy(a1, (int)(((char *)a0 + t1) + 12), v2);
    *(int *)((char *)a0 + 0x8) += v2;
    return v1;
}
#endif

// 0x806C17EC, size 0xD0
int TRKAppendBuffer1_ui32(void *a0, int a1) {
    int tmp2;
    int tmp1;
    tmp1 = a1;
    int *v3;
    if (gTRKBigEndian) {
        v3 = &tmp1;
    } else {
        v3 = &tmp2;
        *((unsigned char *)&tmp2) = *(unsigned char *)((char *)&tmp1 + 0x3);
        *(unsigned char *)((char *)&tmp2 + 0x1) = *(unsigned char *)((char *)&tmp1 + 0x2);
        *(unsigned char *)((char *)&tmp2 + 0x2) = *(unsigned char *)((char *)&tmp1 + 0x1);
        *(unsigned char *)((char *)&tmp2 + 0x3) = *((unsigned char *)&tmp1);
    }
    int t1 = *(int *)((char *)a0 + 0x8);
    int v4 = 4;
    int v5 = 0;
    if ((unsigned int)(2176 - t1) < 4) {
        v5 = 769;
        v4 = 2176 - t1;
    }
    if ((unsigned int)v4 == 1) {
        *(unsigned char *)((char *)a0 + t1 + 0xc) = *(unsigned char *)v3;
    } else {
        TRK_memcpy((int)(((char *)a0 + t1) + 12), (int)v3, v4);
    }
    int t2 = *(int *)((char *)a0 + 0x8);
    *(int *)((char *)a0 + 0x8) += v4;
    *(int *)((char *)a0 + 0x4) = *(int *)((char *)a0 + 0x8);
    return v5;
}

#ifdef NON_MATCHING
// 0x806C18BC, size 0xF4. Compiles, but does not match the original code.
void TRKAppendBuffer1_ui64(void *a0, int a1, int a2, int a3) {
    int tmp1[2];
    tmp1[0] = a2;
    tmp1[1] = a3;
    int *v3;
    if (gTRKBigEndian) {
        v3 = tmp1;
    } else {
        int tmp2[5];
        v3 = tmp2;
        *(unsigned char *)tmp2 = *(unsigned char *)((char *)tmp1 + 0x7);
        *(unsigned char *)((char *)tmp2 + 0x1) = *(unsigned char *)((char *)tmp1 + 0x6);
        *(unsigned char *)((char *)tmp2 + 0x2) = *(unsigned char *)((char *)tmp1 + 0x5);
        *(unsigned char *)((char *)tmp2 + 0x3) = *(unsigned char *)((char *)tmp1 + 0x4);
        *(unsigned char *)((char *)tmp2 + 0x4) = *(unsigned char *)((char *)tmp1 + 0x3);
        *(unsigned char *)((char *)tmp2 + 0x5) = *(unsigned char *)((char *)tmp1 + 0x2);
        *(unsigned char *)((char *)tmp2 + 0x6) = *(unsigned char *)((char *)tmp1 + 0x1);
        *(unsigned char *)((char *)tmp2 + 0x7) = *(unsigned char *)tmp1;
    }
    int t1 = *(int *)((char *)a0 + 0x8);
    int v4 = 8;
    int v5 = 0;
    if ((unsigned int)(2176 - t1) < 8) {
        v5 = 769;
        v4 = 2176 - t1;
    }
    if ((unsigned int)v4 == 1) {
        *(unsigned char *)((char *)a0 + t1 + 0xc) = *(unsigned char *)v3;
    } else {
        TRK_memcpy((int)(((char *)a0 + t1) + 12), (int)v3, v4);
    }
    int t2 = *(int *)((char *)a0 + 0x8);
    *(int *)((char *)a0 + 0x8) += v4;
    *(int *)((char *)a0 + 0x4) = *(int *)((char *)a0 + 0x8);
}
#endif

#ifdef NON_MATCHING
// 0x806C19B0, size 0x64. Compiles, but does not match the original code.
int TRKAppendBuffer_ui8(void *a0, void *a1, int a2) {
    int v1 = 0;
    int v2 = 0;
    int v3 = v1;
    while (!v3 && v2 < a2) {
        unsigned char t1 = ((unsigned char *)a1)[v2];
        if ((unsigned int)*(int *)((char *)a0 + 0x8) >= 2176) {
            v1 = 769;
        } else {
            int t2 = *(int *)((char *)a0 + 0x8) + 1;
            *(unsigned char *)((char *)a0 + *(int *)((char *)a0 + 0x8) + 0xc) = t1;
            v1 = 0;
            *(int *)((char *)a0 + 0x8) = t2;
            (*(int *)((char *)a0 + 0x4))++;
        }
        v2++;
        v3 = v1;
    }
    return v3;
}
#endif

#ifdef NON_MATCHING
// 0x806C1A14, size 0xF0. Compiles, but does not match the original code.
int TRKAppendBuffer_ui32(void *a0, void *a1, int a2) {
    int tmp2;
    int tmp1;
    int v3 = 0;
    int v4 = 0;
    while (!v3 && v4 < a2) {
        tmp2 = ((int *)a1)[v4];
        int *v5;
        if (gTRKBigEndian) {
            v5 = &tmp2;
        } else {
            v5 = &tmp1;
            *((unsigned char *)&tmp1) = *(unsigned char *)((char *)&tmp2 + 0x3);
            *(unsigned char *)((char *)&tmp1 + 0x1) = *(unsigned char *)((char *)&tmp2 + 0x2);
            *(unsigned char *)((char *)&tmp1 + 0x2) = *(unsigned char *)((char *)&tmp2 + 0x1);
            *(unsigned char *)((char *)&tmp1 + 0x3) = *((unsigned char *)&tmp2);
        }
        int t1 = *(int *)((char *)a0 + 0x8);
        int v6 = 4;
        v3 = 0;
        if ((unsigned int)(2176 - t1) < 4) {
            v3 = 769;
            v6 = 2176 - t1;
        }
        if ((unsigned int)v6 == 1) {
            *(unsigned char *)((char *)a0 + t1 + 0xc) = *(unsigned char *)v5;
        } else {
            TRK_memcpy((int)(((char *)a0 + t1) + 12), (int)v5, v6);
        }
        int t2 = *(int *)((char *)a0 + 0x8);
        *(int *)((char *)a0 + 0x8) += v6;
        *(int *)((char *)a0 + 0x4) = *(int *)((char *)a0 + 0x8);
        v4++;
    }
    return v3;
}
#endif

#ifdef NON_MATCHING
// 0x806C1B04, size 0xE0. Compiles, but does not match the original code.
int TRKReadBuffer1_ui64(void *a0, void *a1) {
    int tmp1[5];
    void *v2;
    if (gTRKBigEndian) {
        v2 = a1;
    } else {
        v2 = tmp1;
    }
    int t1 = *(int *)((char *)a0 + 0x8);
    int v3 = 8;
    int v4 = 0;
    int t2 = *(int *)((char *)a0 + 0x4) - t1;
    if ((unsigned int)t2 < 8) {
        v4 = 770;
        v3 = t2;
    }
    TRK_memcpy((int)v2, (int)(((char *)a0 + t1) + 12), v3);
    *(int *)((char *)a0 + 0x8) += v3;
    if (!gTRKBigEndian && !v4) {
        *(unsigned char *)a1 = *(unsigned char *)((char *)v2 + 0x7);
        *(unsigned char *)((char *)a1 + 0x1) = *(unsigned char *)((char *)v2 + 0x6);
        *(unsigned char *)((char *)a1 + 0x2) = *(unsigned char *)((char *)v2 + 0x5);
        *(unsigned char *)((char *)a1 + 0x3) = *(unsigned char *)((char *)v2 + 0x4);
        *(unsigned char *)((char *)a1 + 0x4) = *(unsigned char *)((char *)v2 + 0x3);
        *(unsigned char *)((char *)a1 + 0x5) = *(unsigned char *)((char *)v2 + 0x2);
        *(unsigned char *)((char *)a1 + 0x6) = *(unsigned char *)((char *)v2 + 0x1);
        *(unsigned char *)((char *)a1 + 0x7) = *(unsigned char *)v2;
    }
    return v4;
}
#endif

#ifdef NON_MATCHING
// 0x806C1BE4, size 0x98. Compiles, but does not match the original code.
int TRKReadBuffer_ui8(void *a0, int a1, int a2) {
    int v1 = 0;
    int v2 = 0;
    while (!v1 && v2 < a2) {
        int v3 = 1;
        v1 = 0;
        if ((unsigned int)(*(int *)((char *)a0 + 0x4) - *(int *)((char *)a0 + 0x8)) < 1) {
            v1 = 770;
            v3 = *(int *)((char *)a0 + 0x4) - *(int *)((char *)a0 + 0x8);
        }
        TRK_memcpy(a1 + v2, (int)(((char *)a0 + *(int *)((char *)a0 + 0x8)) + 12), v3);
        *(int *)((char *)a0 + 0x8) += v3;
        v2++;
    }
    return v1;
}
#endif

#ifdef NON_MATCHING
// 0x806C1C7C, size 0xE8. Compiles, but does not match the original code.
int TRKReadBuffer_ui32(void *a0, void *a1, int a2) {
    int tmp1[3];
    int v2 = 0;
    int v3 = 0;
    while (!v2 && v3 < a2) {
        char *v4;
        if (gTRKBigEndian) {
            v4 = ((char *)&((xE4 *)a1)[v3]);
        } else {
            v4 = (char *)tmp1;
        }
        int v5 = 4;
        v2 = 0;
        if ((unsigned int)(*(int *)((char *)a0 + 0x4) - *(int *)((char *)a0 + 0x8)) < 4) {
            v2 = 770;
            v5 = *(int *)((char *)a0 + 0x4) - *(int *)((char *)a0 + 0x8);
        }
        TRK_memcpy((int)v4, (int)(((char *)a0 + *(int *)((char *)a0 + 0x8)) + 12), v5);
        *(int *)((char *)a0 + 0x8) += v5;
        if (!gTRKBigEndian && !v2) {
            ((xS4_3691 *)a1)[v3].x0 = v4[3];
            ((xS4_3691 *)a1)[v3].x1 = v4[2];
            ((xS4_3691 *)a1)[v3].x2 = v4[1];
            ((xS4_3691 *)a1)[v3].x3 = *v4;
        }
        v3++;
    }
    return v2;
}
#endif
