// binkread.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

typedef int bool;
#define true 1
#define false 0


// Functions and globals defined in other units, or later in this one
long BinkCopyToBufferRect(void *a0, void *a1, long a2, unsigned long a3, unsigned long a4, unsigned long a5, unsigned long a6, unsigned long a7, unsigned long a8, unsigned long a9, unsigned long a10);
int idtoindex(void *a0, int a1);
int shouldskip(void *a0, int a1);
void RADSetMemory(int, int);
int RADTimerRead(void);
void *popmalloc(int);
int popmalloctotal(void);
#ifdef NON_MATCHING
int BinkPause(void *a0, int a1);
void BinkSetSoundOnOff(void *a0, int a1);
void GotoFrame(void *a0, int a1);
int dosilence(void *a0);
void endframe(void *a0, int a1);
void inittimer(void *a0);
void timeframe(void *a0, int a1);
typedef struct xE4 { char b[4]; } xE4;
typedef struct xE48 { char b[48]; } xE48;
void BinkAudioDecompress(void *, void *, void *, int, void *, int);
void BinkAudioDecompressClose(int);
int ExpandBink(void *, int, int, void *, int, int, int, int);
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
void RADCB_resume_callback(int, void *);
void RADCB_suspend_callback(int, void *);
int RADCB_unregister_2_callbacks(int, int, int, int, int);
extern int TotTracks;
extern int TrackNums[];
void YUV_blit(int, int, int, int, int, int, int, int);
void YUV_blit_mask(int, int, int, int, int, int, int, int);
void YUV_init(int, int);
extern int binkerr[];
extern int cb_bink_sound;
void checksound(void *);
void *memcpy(void *, const void *, unsigned long);
void *memset(void *, int, unsigned long);
int mult64anddiv(int, int, int);
int mult64andshift(int, int, int);
extern int numopensounds;
void radfree(void *);
extern int sndopen;
extern int sysopen;
#endif

// 0x8069D9E8, size 0x50
void *bpopmalloc(void *a0, int a1) {
    *(int *)((char *)a0 + 0x290) = *(int *)((char *)a0 + 0x290) + (a1 + popmalloctotal());
    return popmalloc(a1);
}

#ifdef NON_MATCHING
// 0x8069DA38, size 0x44. Compiles, but does not match the original code.
void BinkSetError(void *a0) {
    int *v1 = binkerr;
    int v2 = 0;
    while (true) {
        *(unsigned char *)v1 = ((char *)a0)[v2];
        if (v2 + 1 == 255) {
            *(unsigned char *)v1 = 0;
            return;
        }
        if (!((char *)a0)[v2]) {
            return;
        }
        v1 = (int *)((char *)v1 + 0x1);
        v2++;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8069DA7C, size 0x90. Compiles, but does not match the original code.
long BinkSetSoundSystem(void *a0, unsigned long a1) {
    if (!a0) {
        return 0;
    }
    unsigned int v1 = sysopen;
    if (!v1) {
        v1 = (unsigned int)a0;
        sysopen = (int)a0;
    }
    if ((unsigned int)v1 != (unsigned int)a0) {
        if (numopensounds) {
            return 0;
        }
        sysopen = (int)a0;
    }
    int t1 = ((int (*)(int))sysopen)(a1);
    if (t1) {
        sndopen = t1;
    }
    return sndopen != 0;
}
#endif

#ifdef NON_MATCHING
// 0x8069DB0C, size 0xA8. Compiles, but does not match the original code.
int conv16to8(void *a0, void *a1, int a2) {
    unsigned int t1 = (unsigned int)a2 >> 1;
    if (!t1) {
        return (int)a0;
    }
    unsigned int t2 = t1 >> 3;
    if (!t2) {
        void *v5 = a0;
        void *v6 = a1;
        for (int i6 = 0; i6 < t1; i6++) {
            *(unsigned char *)v5 = *(short *)v6 >> 8;
            v5 = ((char *)v5 + 0x1);
            v6 = ((char *)v6 + 0x2);
        }
        return (int)v5;
    }
    void *v1 = a0;
    void *v2 = a1;
    for (int i3 = 0; i3 < t2; i3++) {
        *(unsigned char *)v1 = *(short *)v2 >> 8;
        *(unsigned char *)((char *)v1 + 0x1) = *(short *)((char *)v2 + 0x2) >> 8;
        *(unsigned char *)((char *)v1 + 0x2) = *(short *)((char *)v2 + 0x4) >> 8;
        *(unsigned char *)((char *)v1 + 0x3) = *(short *)((char *)v2 + 0x6) >> 8;
        *(unsigned char *)((char *)v1 + 0x4) = *(short *)((char *)v2 + 0x8) >> 8;
        *(unsigned char *)((char *)v1 + 0x5) = *(short *)((char *)v2 + 0xa) >> 8;
        *(unsigned char *)((char *)v1 + 0x6) = *(short *)((char *)v2 + 0xc) >> 8;
        *(unsigned char *)((char *)v1 + 0x7) = *(short *)((char *)v2 + 0xe) >> 8;
        v1 = ((char *)v1 + 0x8);
        v2 = ((char *)v2 + 0x10);
    }
    unsigned int t4 = t1 & 7;
    if (!t4) {
        return (int)v1;
    }
    void *v3 = v1;
    void *v4 = v2;
    for (int i5 = 0; i5 < t4; i5++) {
        *(unsigned char *)v3 = *(short *)v4 >> 8;
        v3 = ((char *)v3 + 0x1);
        v4 = ((char *)v4 + 0x2);
    }
    return (int)v3;
}
#endif

#ifdef NON_MATCHING
// 0x8069DBB4, size 0xE8. Compiles, but does not match the original code.
int dosilence(void *a0) {
    if ((unsigned int)*(int *)((char *)a0 + 0x40) >= *(int *)((char *)a0 + 0x4c)) {
        return 0;
    }
    int t1 = *(int *)((char *)a0 + 0x4c) - *(int *)((char *)a0 + 0x40);
    int t2 = t1 * 1000;
    int t3 = *(int *)((char *)a0 + 0x78);
    int t4 = *(int *)((char *)a0 + 0x70) * *(int *)((char *)a0 + 0x74);
    int t5 = *(int *)((char *)a0 + 0x38) - t1;
    int t6 = *(int *)((char *)a0 + 0x2c);
    *(int *)((char *)a0 + 0x38) = t5;
    unsigned int t7 = t2 / ((unsigned int)(t3 * t4) >> 3);
    if ((unsigned int)t5 < t6) {
        int t8 = t6 - t5;
        int t9 = t1 - t8;
        *(int *)((char *)a0 + 0x38) = t5 + *(int *)((char *)a0 + 0x28);
        memset((void *)t6, 0, t9);
        memset((void *)*(int *)((char *)a0 + 0x38), 0, t8);
    } else {
        memset((void *)t5, 0, t1);
    }
    *(int *)((char *)a0 + 0x40) = *(int *)((char *)a0 + 0x40) + t1;
    return t7;
}
#endif

// 0x8069DC9C, size 0x2BC, TODO: checksound
// 0x8069DF58, size 0x50
void inittimer(void *a0) {
    if (!*(int *)((char *)a0 + 0x268)) {
        *(int *)((char *)a0 + 0x268) = RADTimerRead();
        *(int *)((char *)a0 + 0x26c) = *(int *)((char *)a0 + 0x258) - 1;
        *(int *)((char *)a0 + 0x32c) = 0;
    }
}

#ifdef NON_MATCHING
// 0x8069DFA8, size 0x134. Compiles, but does not match the original code.
void GotoFrame(void *a0, int a1) {
    int v1 = a1;
    if (a1) {
        v1 = a1 - 1;
    }
    *(int *)((char *)a0 + 0x2f8) = 0;
    if (*(int *)((char *)a0 + 0x2e8)) {
        checksound(a0);
    }
    *(int *)((char *)a0 + 0x10) = *(int *)((char *)a0 + 0xc);
    if (!v1) {
        int t1 = RADTimerRead();
        if (!*(int *)((char *)a0 + 0x2d8)) {
            *(int *)((char *)a0 + 0x2d8) = t1;
        }
        if ((unsigned int)(t1 - *(int *)((char *)a0 + 0x2d8)) > 0x493e0) {
            *(int *)((char *)a0 + 0x2d8) = t1;
            *(int *)((char *)a0 + 0x2dc) = 1;
        }
    }
    *(int *)((char *)a0 + 0x380) = (*(int *)((char *)*(void **)((char *)a0 + 0xec) + (v1 + 1) * 4) & 0xfffffffe) - (*(int *)((char *)*(void **)((char *)a0 + 0xec) + v1 * 4) & 0xfffffffe);
    if (*(int *)((char *)a0 + 0xe8)) {
        *(int *)((char *)a0 + 0xe4) = *(int *)((char *)a0 + 0xe8) + ((*(int *)((char *)*(void **)((char *)a0 + 0xec) + v1 * 4) & 0xfffffffe) - (*(int *)*(void **)((char *)a0 + 0xec) & 0xfffffffe));
    } else {
        ((void (*)(void *, int, int, int))*(int *)((char *)a0 + 0xf4))((void *)((char *)a0 + 0xf0), v1, *(int *)((char *)*(void **)((char *)a0 + 0xec) + v1 * 4) & 0xfffffffe, *(int *)((char *)a0 + 0xe4));
    }
    if (*(int *)((char *)a0 + 0x2e8)) {
        checksound(a0);
    }
    *(int *)((char *)a0 + 0xc) = v1 + 1;
}
#endif

#ifdef NON_MATCHING
// 0x8069E0DC, size 0xD4. Compiles, but does not match the original code.
void BinkSetSoundTrack(unsigned long a0, void *a1) {
    unsigned long v1;
    if (a0 > 32) {
        v1 = 32;
    } else {
        v1 = a0;
    }
    TotTracks = v1;
    if (!v1) {
        return;
    }
    int i;
    for (i = 0; i < (int)v1; i++) {
        (&TrackNums[0])[i] = ((int *)((char *)&((xE4 *)a1)[0]))[i];
    }
}
#endif

#ifdef NON_MATCHING
// 0x8069E1B0, size 0x128. Compiles, but does not match the original code.
int high1secrate(int a0, void *a1, int a2, void *a3, void *a4) {
    int v1 = a0 - a2;
    int v2 = 0;
    int v3 = 0;
    int v4 = 1;
    if (a0 - a2 < 0) {
        v1 = 0;
    }
    int v5 = 0;
    int v6 = a0;
    for (int i1 = 0; i1 < v1; i1++) {
        int t2 = ((int *)((char *)&((xE4 *)a1)[a2]))[v5] - ((int *)a1)[v5];
        v4 = (v4 & ((int *)a1)[v5]) & 1;
        if ((unsigned int)*(int *)((char *)&((xE4 *)a1)[v5] + 0x4) <= ((int *)a1)[v5]) {
            return -1;
        }
        if ((unsigned int)t2 > v2) {
            v2 = t2;
            v3 = v5;
        }
        v5++;
    }
    if (!v2) {
        int t3 = ((int *)a1)[v6] - *(int *)a1;
        v2 = mult64anddiv(t3, a2, a0);
    }
    int i;
    for (i = 0; i < a0 - v1; i++) {
        v4 = (v4 & ((int *)((char *)&((xE4 *)a1)[v1]))[i]) & 1;
        if ((unsigned int)*(int *)((char *)&((xE4 *)((char *)&((xE4 *)a1)[v1]))[i] + 0x4) > ((int *)((char *)&((xE4 *)a1)[v1]))[i]) {
        }
        *(int *)a4 = v4;
        *(int *)a3 = v3;
        return v2;
        }
        return -1;
}
#endif

#ifdef NON_MATCHING
// 0x8069E2D8, size 0x2C. Compiles, but does not match the original code.
int bink_get_priority_sound(int a0, int a1) {
    return (-1 - *(int *)((char *)(a0 - (a0 + 828 - a0)) + 0x338)) & (((*(int *)((char *)(a0 - (a0 + 828 - a0)) + 0x338) - a1) | (a1 - *(int *)((char *)(a0 - (a0 + 828 - a0)) + 0x338))) >> 31);
}
#endif

#ifdef NON_MATCHING
// 0x8069E304, size 0x54. Compiles, but does not match the original code.
void bink_sound_callback(int a0, int a1) {
    int t1 = a0 - (a0 + 828 - a0);
    if (*(int *)((char *)t1 + 0x2e8)) {
        checksound((void *)t1);
    }
    *(int *)((char *)t1 + 0x338) = a1;
}
#endif

#ifdef NON_MATCHING
// 0x8069E358, size 0xF8. Compiles, but does not match the original code.
int BinkGetFrameBuffersInfo(void *a0, void *a1) {
    if (!a0) {
        return (int)a0;
    }
    if (!a1) {
        return (int)a0;
    } else {
        *(int *)((char *)a1 + 0x14) = 0;
        *(int *)((char *)a1 + 0x4) = (*(int *)((char *)a0 + 0x23c) + 7) & 0xfffffff8;
        *(int *)((char *)a1 + 0x8) = (*(int *)((char *)a0 + 0x240) + 7) & 0xfffffff8;
        *(int *)((char *)a1 + 0xc) = (((unsigned int)(*(int *)((char *)a0 + 0x23c) + 1) >> 1) + 7) & 0xfffffff8;
        int t1 = *(int *)((char *)a0 + 0x240) + 1;
        *(int *)((char *)a1 + 0x18) = 1;
        unsigned int t2 = ((unsigned int)t1 >> 1) + 7;
        *(int *)((char *)a1 + 0x24) = 1;
        *(int *)((char *)a1 + 0x10) = t2 & 0xfffffff8;
        *(int *)((char *)a1 + 0x30) = 1;
        int t3 = (*(int *)((char *)a0 + 0x20) >> 20) & 1;
        *(int *)((char *)a1 + 0x1c) = 0;
        *(int *)((char *)a1 + 0x3c) = t3;
        *(int *)((char *)a1 + 0x28) = 0;
        *(int *)((char *)a1 + 0x34) = 0;
        *(int *)((char *)a1 + 0x40) = 0;
        *(int *)((char *)a1 + 0x20) = 0;
        *(int *)((char *)a1 + 0x2c) = 0;
        *(int *)((char *)a1 + 0x38) = 0;
        *(int *)((char *)a1 + 0x44) = 0;
        if (*(int *)((char *)a0 + 0x37c)) {
            *(int *)a1 = 1;
            return (int)a0;
        } else {
            *(int *)((char *)a1 + 0x48) = 1;
            *(int *)a1 = 2;
            *(int *)((char *)a1 + 0x4c) = 0;
            *(int *)((char *)a1 + 0x50) = 0;
            *(int *)((char *)a1 + 0x54) = 1;
            *(int *)((char *)a1 + 0x58) = 0;
            *(int *)((char *)a1 + 0x5c) = 0;
            *(int *)((char *)a1 + 0x60) = 1;
            *(int *)((char *)a1 + 0x64) = 0;
            *(int *)((char *)a1 + 0x68) = 0;
            *(int *)((char *)a1 + 0x6c) = t3;
            *(int *)((char *)a1 + 0x70) = 0;
            *(int *)((char *)a1 + 0x74) = 0;
            return (int)a0;
        }
    }
}
#endif

// 0x8069E450, size 0x101C, TODO: BinkOpen
#ifdef NON_MATCHING
// 0x8069F46C, size 0x120. Compiles, but does not match the original code.
int shouldskip(void *a0, int a1) {
    inittimer(a0);
    int t1 = RADTimerRead();
    int t2 = *(int *)((char *)a0 + 0x26c);
    int t3 = *(int *)((char *)a0 + 0x18);
    int t4 = *(int *)((char *)a0 + 0x14);
    int t5 = (*(int *)((char *)a0 + 0x258) - t2) * 1000;
    int t6 = mult64anddiv(t5, t3, t4);
    int t7 = *(int *)((char *)*(void **)((char *)a0 + 0x2f0) + 0x6c);
    int t8 = mult64andshift(t6, t7, 16);
    int t9 = *(int *)((char *)a0 + 0x268);
    if (t1 - t9 - t8 >= 0 && t1 - t9 - t8 > *(int *)((char *)a0 + 0x270)) {
        if (!*(int *)((char *)a0 + 0x2e8)) {
            *(int *)((char *)a0 + 0x268) = t1;
            *(int *)((char *)a0 + 0x26c) = *(int *)((char *)a0 + 0x258) - 1;
            *(int *)((char *)a0 + 0x32c) = 0;
        } else {
            if (t1 - t9 - t8 > 725) {
                *(int *)((char *)a0 + 0x2fc) = 1;
            }
            if ((unsigned int)*(int *)((char *)a0 + 0x328) < 3) {
                (*(int *)((char *)a0 + 0x328))++;
                if (a1) {
                    return 1;
                }
                *(int *)((char *)a0 + 0x2f8) = 2;
                *(int *)((char *)a0 + 0x2f4) = 1;
                (*(int *)((char *)a0 + 0x300))++;
                return 1;
            }
            *(int *)((char *)a0 + 0x328) = 0;
        }
    }
    *(int *)((char *)a0 + 0x2f8) = 1;
    return 0;
}
#endif

// 0x8069F58C, size 0x3C
long BinkCopyToBuffer(void *a0, void *a1, long a2, unsigned long a3, unsigned long a4, unsigned long a5, unsigned long a6) {
    int t1 = *(int *)a0;
    int t2 = *(int *)((char *)a0 + 0x4);
    return BinkCopyToBufferRect(a0, a1, a2, a3, a4, a5, 0, 0, t1, t2, a6);
}

#ifdef NON_MATCHING
// 0x8069F5C8, size 0x354. Compiles, but does not match the original code.
long BinkCopyToBufferRect(void *a0, void *a1, long a2, unsigned long a3, unsigned long a4, unsigned long a5, unsigned long a6, unsigned long a7, unsigned long a8, unsigned long a9, unsigned long a10) {
    void *v1 = a1;
    unsigned long v2 = a5;
    int v3 = 0;
    if (!a0) {
        return 0;
    }
    if (!a1) {
        return 0;
    }
    if (!*(int *)((char *)a0 + 0xb8)) {
        return 0;
    }
    unsigned int v4 = mult64anddiv(a6, *(int *)((char *)a0 + 0x23c), *(int *)a0);
    int v5 = mult64anddiv(a8, *(int *)((char *)a0 + 0x23c), *(int *)a0);
    int t1 = *(int *)((char *)a0 + 0x240);
    unsigned int v6 = mult64anddiv(a7, *(int *)((char *)a0 + 0x240), *(int *)((char *)a0 + 0x4));
    int t2 = *(int *)((char *)a0 + 0x4);
    int t3 = mult64anddiv(a9, t1, t2);
    int v7 = t3;
    if (v4 >= *(int *)((char *)a0 + 0x23c)) {
        v4 = *(int *)((char *)a0 + 0x23c);
    }
    if (v6 >= *(int *)((char *)a0 + 0x240)) {
        v6 = *(int *)((char *)a0 + 0x240);
    }
    if (v4 + v5 > *(int *)((char *)a0 + 0x23c)) {
        v5 = *(int *)((char *)a0 + 0x23c) - v4;
    }
    if (v6 + t3 > *(int *)((char *)a0 + 0x240)) {
        v7 = *(int *)((char *)a0 + 0x240) - v6;
    }
    if ((!v5 || !v7) || (unsigned int)*(int *)((char *)a0 + 0x2f8) == 2) {
        return *(int *)((char *)a0 + 0x2f8) == 2;
    }
    *(int *)((char *)a0 + 0x11c) = 1;
    unsigned int v8 = a10 | (*(int *)((char *)a0 + 0x20) & 0x70030000);
    if (!*(int *)((char *)*(void **)((char *)a0 + 0xb8) + 0x40)) {
        v8 &= -2049;
    }
    YUV_init(v8, *(int *)((char *)*(void **)((char *)a0 + 0xb8) + 0x40) != 0);
    if (a2 < 0) {
        unsigned int v9 = a3 - v2 - 1;
        v2 = 0;
        v1 = (void *)((char *)v1 + (-a2 * v9));
    }
    if (*(int *)((char *)a0 + 0x2e8) && *(int *)((char *)a0 + 0x14) && !*(int *)((char *)a0 + 0xdc) && !*(int *)((char *)a0 + 0x2f8)) {
        if (!(v8 & 0x80000) && !(*(int *)((char *)a0 + 0x20) & 0x80000) && (unsigned int)*(int *)((char *)a0 + 0xc) < *(int *)((char *)a0 + 0x8)) {
            if (shouldskip(a0, 0)) {
                *(int *)((char *)a0 + 0x11c) = 0;
                return 1;
            }
        } else if (shouldskip(a0, 1)) {
            v3 = 1;
        }
        *(int *)((char *)a0 + 0x2f4) = 0;
    }
    if (!*(int *)((char *)a0 + 0xe8) && !*(int *)((char *)a0 + 0x114) && !(v8 & 0x200000)) {
        int v10;
        if ((unsigned int)*(int *)((char *)a0 + 0xd4) < *(const int *)((char *)a0 + 0x138)) {
            v10 = *(int *)((char *)a0 + 0xd4);
        } else {
            v10 = *(int *)((char *)a0 + 0x138);
        }
        if ((unsigned int)*(int *)((char *)a0 + 0x13c) < (unsigned int)((v10 << 2) - v10) >> 2) {
            (*(void (**)(void *))((char *)a0 + 0x100))((void *)((char *)a0 + 0xf0));
        }
    }
    *(int *)((char *)a0 + 0x2d0) = v8;
    if (!(v8 & 0x80000000) && (unsigned int)*(int *)((char *)a0 + 0x2e0) >= *(int *)((char *)a0 + 0x2e4)) {
        YUV_blit_mask((int)v1, a4, v2, a2, a3, *(int *)((char *)a0 + 0xbc), *(int *)((char *)a0 + 0xc0), (int)((char *)&((xE48 *)((char *)*(void **)((char *)a0 + 0xb8) + 0x18))[*(int *)((char *)*(void **)((char *)a0 + 0xb8) + 0x14)]));
    } else {
        YUV_blit((int)v1, a4, v2, a2, a3, (int)((char *)&((xE48 *)((char *)*(void **)((char *)a0 + 0xb8) + 0x18))[*(int *)((char *)*(void **)((char *)a0 + 0xb8) + 0x14)]), v4, v6);
    }
    *(int *)((char *)a0 + 0x11c) = 0;
    return v3;
}
#endif

#ifdef NON_MATCHING
// 0x8069F91C, size 0x564. Compiles, but does not match the original code.
long BinkDoFrame(void *a0) {
    int tmp1;
    int tmp2;
    int tmp3;
    int t10;
    int t1;
    int v6;
    void *v5;
    char *v7;
    int v4;
    int t3;
    int v8;
    int v10;
    int v9;
    int t5;
    int t9;
    int t2;
    unsigned int v11;
    int t6;
    int t7;
    int t8;
    int v12;
    int t11;
    v4 = 0;
    if (!a0) {
        return 0;
    }
    if ((unsigned int)*(int *)((char *)a0 + 0x2d4) == (unsigned int)*(int *)((char *)a0 + 0xc)) {
        return 0;
    }
    if (*(int *)((char *)a0 + 0x2dc)) {
        *(int *)((char *)a0 + 0x2dc) = 0;
        if (*(int *)((char *)a0 + 0x288)) {
            BinkSetSoundOnOff(a0, 0);
            BinkSetSoundOnOff(a0, 1);
        }
        *(int *)((char *)a0 + 0x268) = 0;
        *(int *)((char *)a0 + 0x32c) = 0;
    }
    if (*(int *)((char *)a0 + 0xdc)) {
        *(int *)((char *)a0 + 0x268) = 0;
        *(int *)((char *)a0 + 0x32c) = 0;
    }
    *(int *)((char *)a0 + 0x2f8) = 0;
    *(int *)((char *)a0 + 0x11c) = 1;
    t1 = *(int *)((char *)a0 + 0x2b0);
    *(int *)((char *)a0 + 0x260) = RADTimerRead();
    (*(int *)((char *)a0 + 0x2b0))--;
    if (*(int *)((char *)a0 + 0x2b0) < 0) {
        *(int *)((char *)a0 + 0x2b0) = *(int *)((char *)a0 + 0x2ac) - 1;
    }
    (*(int **)((char *)a0 + 0x2b4))[*(int *)((char *)a0 + 0x2b0)] = *(int *)((char *)a0 + 0x260);
    (*(int **)((char *)a0 + 0x2bc))[*(int *)((char *)a0 + 0x2b0)] = *(int *)((char *)a0 + 0x294);
    (*(int **)((char *)a0 + 0x2b8))[*(int *)((char *)a0 + 0x2b0)] = *(int *)((char *)a0 + 0x298);
    (*(int **)((char *)a0 + 0x2c0))[*(int *)((char *)a0 + 0x2b0)] = *(int *)((char *)a0 + 0x29c);
    (*(int **)((char *)a0 + 0x2c4))[*(int *)((char *)a0 + 0x2b0)] = *(int *)((char *)a0 + 0x124);
    (*(int **)((char *)a0 + 0x2c8))[*(int *)((char *)a0 + 0x2b0)] = *(int *)((char *)a0 + 0x128);
    (*(int **)((char *)a0 + 0x2cc))[*(int *)((char *)a0 + 0x2b0)] = *(int *)((char *)a0 + 0x12c);
    if (!*(int *)((char *)a0 + 0x25c)) {
        (*(int **)((char *)a0 + 0x2b4))[t1] = *(int *)((char *)a0 + 0x260) - mult64anddiv(1000, *(int *)((char *)a0 + 0x2a8), *(int *)((char *)a0 + 0x2a4));
        *(int *)((char *)a0 + 0x12c) = 0;
        *(int *)((char *)a0 + 0x25c) = *(int *)((char *)a0 + 0x260);
        *(int *)((char *)a0 + 0x128) = 0;
    } else if (*(int *)((char *)a0 + 0x2e8)) {
        checksound(a0);
    }
    v5 = *(void **)((char *)a0 + 0xe4);
    t2 = *(int *)((char *)a0 + 0x380);
    *(int *)((char *)a0 + 0x274) = *(int *)((char *)a0 + 0x260);
    if (*(int *)((char *)a0 + 0x110)) {
        *(int *)((char *)a0 + 0x1c) = 1;
    }
    if (*(int *)((char *)a0 + 0x1c)) {
        return 1;
    }
    v6 = 0;
    while (v6 < *(int *)((char *)a0 + 0xd0)) {
        t3 = *(int *)v5;
        v7 = ((char *)v5 + t2);
        v8 = t3;
        v5 = (void *)((char *)v5 + 0x4);
        if (v5 > v7 || (unsigned int)v5 < (unsigned int)*(int *)((char *)a0 + 0xe4)) {
            break;
        }
        v9 = 0;
        for (int i4 = 0; i4 < *(int *)((char *)a0 + 0x2e8); i4++) {
            if (v6 == (*(int **)((char *)a0 + 0x244))[v9]) {
                goto lab27_2;
            }
            v9++;
        }
        v9 = -1;
        lab27_2:;
        if (v9 != -1 && v8) {
            tmp3 = (int)v5;
            v10 = *(int *)v5;
            tmp3 = (int)((char *)v5 + 0x4);
            if ((((char *)v5 + 0x4) > v7 || (unsigned int)((char *)v5 + 0x4) < (unsigned int)*(int *)((char *)a0 + 0xe4)) || (char *)((char *)((char *)v5 + 0x4) + v8) > v7) {
                break;
            }
            if (!v4) {
                v4 = 1;
                RADCB_suspend_callback(cb_bink_sound, (void *)((char *)a0 + 0x33c));
            }
            while (v10) {
                t5 = *(int *)((char *)(v9 * 380 + *(int *)((char *)a0 + 0x2f0)) + 0x28) - *(int *)((char *)(v9 * 380 + *(int *)((char *)a0 + 0x2f0)) + 0x40);
                BinkAudioDecompress((void *)*(int *)((char *)(v9 * 380 + *(int *)((char *)a0 + 0x2f0)) + 0x3c), &tmp2, &tmp1, tmp3, &tmp3, (int)((char *)((char *)v5 + 0x4) + v8));
                v11 = tmp1;
                if (v11 > v10) {
                    v11 = v10;
                    tmp1 = v10;
                }
                v10 -= v11;
                if (v11 > t5) {
                    tmp1 = t5;
                }
                t6 = OSDisableInterrupts();
                *(int *)((char *)(*(int *)((char *)a0 + 0x2f0) + v9 * 380) + 0x40) += tmp1;
                OSRestoreInterrupts(t6);
                t7 = tmp1;
                t8 = *(int *)((char *)(v9 * 380 + *(int *)((char *)a0 + 0x2f0)) + 0x34);
                t9 = *(int *)((char *)(v9 * 380 + *(int *)((char *)a0 + 0x2f0)) + 0x30) - t8;
                if ((unsigned int)t9 < t7) {
                    if (t9) {
                        memcpy((void *)t8, (const void *)tmp2, t9);
                        tmp1 -= t9;
                        tmp2 += t9;
                    }
                    memcpy((void *)*(int *)((char *)(v9 * 380 + *(int *)((char *)a0 + 0x2f0)) + 0x2c), (const void *)tmp2, tmp1);
                    *(int *)((char *)(v9 * 380 + *(int *)((char *)a0 + 0x2f0)) + 0x34) = *(int *)((char *)(v9 * 380 + *(int *)((char *)a0 + 0x2f0)) + 0x2c) + tmp1;
                } else {
                    memcpy((void *)t8, (const void *)tmp2, t7);
                    *(int *)((char *)(v9 * 380 + *(int *)((char *)a0 + 0x2f0)) + 0x34) += tmp1;
                }
            }
        }
        v5 = (void *)((char *)v5 + v8);
        v6++;
    }
    if (v4) {
        RADCB_resume_callback(cb_bink_sound, (void *)((char *)a0 + 0x33c));
    }
    t10 = RADTimerRead();
    if (*(int *)((char *)a0 + 0x28c) && *(int *)((char *)a0 + 0xb8)) {
        if (!*(int *)((char *)a0 + 0x2f4)) {
            memset((void *)*(int *)((char *)a0 + 0xbc), 0, *(int *)((char *)a0 + 0xc4));
        }
        if (!*(int *)((char *)a0 + 0xe8) && !*(int *)((char *)a0 + 0x114)) {
            if ((unsigned int)*(int *)((char *)a0 + 0xd4) < *(const int *)((char *)a0 + 0x138)) {
                v12 = *(int *)((char *)a0 + 0xd4);
            } else {
                v12 = *(int *)((char *)a0 + 0x138);
            }
            if ((unsigned int)*(int *)((char *)a0 + 0x13c) < (unsigned int)((v12 << 2) - v12) >> 2) {
                (*(void (**)(void *))((char *)a0 + 0x100))((void *)((char *)a0 + 0xf0));
            }
        }
        if (v5 <= (void *)((char *)v5 + t2) && (unsigned int)v5 >= (unsigned int)*(int *)((char *)a0 + 0xe4)) {
            *(int *)((char *)a0 + 0x2e0) = ExpandBink((void *)*(int *)((char *)a0 + 0xb8), *(int *)((char *)a0 + 0xbc), *(int *)((char *)a0 + 0xc0), v5, (int)((char *)v5 + t2), (*(int **)((char *)a0 + 0xec))[*(int *)((char *)a0 + 0xc) - 1] & 1, (int)((char *)a0 + 0x304), *(int *)((char *)a0 + 0x20));
        }
    }
    if (*(int *)((char *)a0 + 0x2e8)) {
        checksound(a0);
    }
    *(int *)((char *)a0 + 0xb4) = -1;
    (*(int *)((char *)a0 + 0x258))++;
    inittimer(a0);
    t11 = RADTimerRead();
    *(int *)((char *)a0 + 0x264) = t11;
    *(int *)((char *)a0 + 0x298) += t10 - *(int *)((char *)a0 + 0x260);
    *(int *)((char *)a0 + 0x294) += t11 - t10;
    *(int *)((char *)a0 + 0x2d4) = *(int *)((char *)a0 + 0xc);
    *(int *)((char *)a0 + 0x10) = *(int *)((char *)a0 + 0xc);
    *(int *)((char *)a0 + 0x11c) = 0;
    return 0;
}
#endif

// 0x8069FE80, size 0x64
long BinkShouldSkip(void *a0) {
    if (!a0 || !!*(int *)((char *)a0 + 0xdc) || !*(int *)((char *)a0 + 0x2e8) || !*(int *)((char *)a0 + 0x288) || (unsigned int)*(int *)((char *)a0 + 0xc) >= *(int *)((char *)a0 + 0x8)) {
        return 0;
    }
    if (!*(int *)((char *)a0 + 0x2f8)) {
        return shouldskip(a0, 0);
    }
    return *(int *)((char *)a0 + 0x2f8) - 1;
}

// 0x8069FEE4, size 0x28
void timeframe(void *a0, int a1) {
    if (!*(int *)((char *)a0 + 0x264)) {
        return;
    }
    int t1 = *(int *)((char *)a0 + 0x29c) + (a1 - *(int *)((char *)a0 + 0x264));
    *(int *)((char *)a0 + 0x264) = 0;
    *(int *)((char *)a0 + 0x29c) = t1;
}

#ifdef NON_MATCHING
// 0x8069FF0C, size 0x1A4. Compiles, but does not match the original code.
void BinkNextFrame(void *a0) {
    if (a0) {
        if (!*(int *)((char *)a0 + 0x2f8)) {
            shouldskip(a0, 0);
        }
        *(int *)((char *)a0 + 0x11c) = 0;
        *(int *)((char *)a0 + 0x2f8) = 0;
        int v5;
        if (*(int *)((char *)a0 + 0x2fc)) {
            *(int *)((char *)a0 + 0x2fc) = 0;
            v5 = 1;
        } else {
            int v1 = 0;
            unsigned int v2 = 0;
            while (v2 < *(int *)((char *)a0 + 0x2e8)) {
                int v4;
                if (*(int *)((char *)(*(int *)((char *)a0 + 0x2f0) + v2 * 380) + 0x5c)) {
                    *(int *)((char *)(*(int *)((char *)a0 + 0x2f0) + v2 * 380) + 0x5c) = 0;
                    int v3;
                    if ((unsigned int)*(int *)((char *)a0 + 0xc) > 1 && *(int *)((char *)a0 + 0xc) <= *(int *)((char *)(*(int *)((char *)a0 + 0x2f0) + v2 * 380) + 0x48)) {
                        v3 = 1;
                    } else {
                        v3 = v1;
                    }
                    v4 = v3;
                } else {
                    v4 = v1;
                }
                v1 = v4;
                v2++;
            }
            v5 = v1;
        }
        if (v5) {
            (*(int *)((char *)a0 + 0x2ec))++;
            RADCB_suspend_callback(cb_bink_sound, (void *)((char *)a0 + 0x33c));
            BinkSetSoundOnOff(a0, 0);
            do {
                if ((unsigned int)*(int *)((char *)a0 + 0x13c) >= (unsigned int)(*(int *)((char *)a0 + 0x138) * 29) >> 5) {
                    break;
                }
            } while (((int (*)(void *))*(int *)((char *)a0 + 0x100))((void *)((char *)a0 + 0xf0)));
            *(int *)((char *)a0 + 0x268) = 0;
            *(int *)((char *)a0 + 0x32c) = 0;
            BinkSetSoundOnOff(a0, 1);
            RADCB_resume_callback(cb_bink_sound, (void *)((char *)a0 + 0x33c));
        }
        *(int *)((char *)a0 + 0x11c) = 1;
        if (*(int *)((char *)a0 + 0x2e8)) {
            checksound(a0);
        }
        timeframe(a0, RADTimerRead());
        int v6;
        if ((unsigned int)*(int *)((char *)a0 + 0xc) < *(int *)((char *)a0 + 0x8)) {
            v6 = *(int *)((char *)a0 + 0xc) + 1;
        } else {
            v6 = 1;
        }
        GotoFrame(a0, v6);
        *(int *)((char *)a0 + 0x11c) = 0;
    }
}
#endif

#ifdef NON_MATCHING
// 0x806A00B0, size 0x15C. Compiles, but does not match the original code.
void BinkClose(void *a0) {
    if (a0) {
        BinkPause(a0, 1);
        int v1 = 0;
        if (*(int *)((char *)a0 + 0x2e8)) {
            v1 = cb_bink_sound;
        }
        int t1 = RADCB_unregister_2_callbacks(0, (int)((char *)a0 + 0x1f4), v1, (int)((char *)a0 + 0x33c), 1);
        if (t1 != 3) {
            if (t1 < 3) {
                if (t1 >= 2) {
                    cb_bink_sound = 0;
                }
            }
        } else {
            cb_bink_sound = 0;
        }
        unsigned int v2 = 0;
        while (v2 < *(int *)((char *)a0 + 0x2e8)) {
            ((void (*)(int))*(int *)((char *)(*(int *)((char *)a0 + 0x2f0) + v2 * 380) + 0x1c))(*(int *)((char *)a0 + 0x2f0) + v2 * 380);
            BinkAudioDecompressClose(*(int *)((char *)(*(int *)((char *)a0 + 0x2f0) + v2 * 380) + 0x3c));
            if (*(int *)((char *)(*(int *)((char *)a0 + 0x2f0) + v2 * 380) + 0x2c)) {
                radfree((void *)*(int *)((char *)(*(int *)((char *)a0 + 0x2f0) + v2 * 380) + 0x2c));
            }
            v2++;
        }
        if (*(int *)((char *)a0 + 0xe8)) {
            if (!(*(int *)((char *)a0 + 0x20) & 0x4000000)) {
                radfree((void *)*(int *)((char *)a0 + 0xe8));
            }
        } else {
            ((void (*)(void *))*(int *)((char *)a0 + 0x104))(((char *)a0 + 0xf0));
            radfree((void *)*(int *)((char *)a0 + 0x234));
        }
        if (*(int *)((char *)a0 + 0x384)) {
            radfree((void *)*(int *)((char *)a0 + 0x384));
        }
        memset(a0, 0, 904);
        radfree(a0);
    }
}
#endif

// 0x806A020C, size 0x5C
void endframe(void *a0, int a1) {
    int t1 = *(int *)((char *)a0 + 0x274);
    if (!t1) {
        return;
    }
    int t2 = *(int *)((char *)a0 + 0x278);
    int t3 = a1 - t1;
    *(int *)((char *)a0 + 0x274) = 0;
    if ((unsigned int)t3 > t2) {
        *(int *)((char *)a0 + 0x280) = t2;
        *(int *)((char *)a0 + 0x284) = *(int *)((char *)a0 + 0x27c);
        *(int *)((char *)a0 + 0x278) = t3;
        *(int *)((char *)a0 + 0x27c) = *(int *)((char *)a0 + 0xc);
        return;
    }
    if ((unsigned int)t3 <= *(int *)((char *)a0 + 0x280)) {
        return;
    }
    *(int *)((char *)a0 + 0x280) = t3;
    *(int *)((char *)a0 + 0x284) = *(int *)((char *)a0 + 0xc);
}

#ifdef NON_MATCHING
// 0x806A0268, size 0x188. Compiles, but does not match the original code.
long BinkWait(void *a0) {
    if (!a0) {
        return 0;
    }
    if (!*(int *)((char *)a0 + 0x258) && !*(int *)((char *)a0 + 0xdc)) {
        return 0;
    }
    if (*(int *)((char *)a0 + 0x1c)) {
        return 0;
    }
    int v1 = *(int *)((char *)a0 + 0x268);
    if (!v1) {
        inittimer(a0);
        v1 = *(int *)((char *)a0 + 0x268);
    }
    if (*(int *)((char *)a0 + 0x2e8)) {
        checksound(a0);
    }
    int t1 = RADTimerRead();
    timeframe(a0, t1);
    endframe(a0, t1);
    if (!*(int *)((char *)a0 + 0xdc)) {
        if (!*(int *)((char *)a0 + 0x2e8) || *(int *)((char *)a0 + 0x288)) {
            int t2 = *(int *)((char *)a0 + 0x14);
            if (!t2) {
                return 0;
            }
            int t3 = *(int *)((char *)a0 + 0x18);
            int t4 = (*(int *)((char *)a0 + 0x258) - *(int *)((char *)a0 + 0x26c)) * 1000;
            int t5 = mult64anddiv(t4, t3, t2);
            if (t1 - v1 - mult64andshift(t5, *(int *)((char *)*(void **)((char *)a0 + 0x2f0) + 0x6c), 16) >= 0) {
                return 0;
            }
        }
    }
    if (!*(int *)((char *)a0 + 0xe8)) {
        if (!(*(int *)((char *)a0 + 0x20) & 0x8000000)) {
            int v2;
            if ((unsigned int)*(int *)((char *)a0 + 0xd4) < *(const int *)((char *)a0 + 0x138)) {
                v2 = *(int *)((char *)a0 + 0xd4);
            } else {
                v2 = *(int *)((char *)a0 + 0x138);
            }
            if ((unsigned int)*(int *)((char *)a0 + 0x13c) < (unsigned int)v2 >> 1) {
                (*(void (**)(void *))((char *)a0 + 0x100))((void *)((char *)a0 + 0xf0));
            }
        } else {
            (*(void (**)(void *))((char *)a0 + 0x100))((void *)((char *)a0 + 0xf0));
        }
    }
    return 1;
}
#endif

#ifdef NON_MATCHING
// 0x806A03F0, size 0x138. Compiles, but does not match the original code.
int BinkPause(void *a0, int a1) {
    if (!a0) {
        return 0;
    }
    int t1 = RADTimerRead();
    timeframe(a0, t1);
    endframe(a0, t1);
    int t2 = *(int *)((char *)a0 + 0xdc);
    *(int *)((char *)a0 + 0xdc) = a1;
    RADCB_suspend_callback(cb_bink_sound, ((char *)a0 + 0x33c));
    unsigned int v1 = 0;
    while (v1 < *(int *)((char *)a0 + 0x2e8)) {
        ((void (*)(int, int))*(int *)((char *)(*(int *)((char *)a0 + 0x2f0) + v1 * 380) + 0x14))(*(int *)((char *)a0 + 0x2f0) + v1 * 380, a1);
        v1++;
    }
    int t3 = RADTimerRead();
    int v3 = 0;
    if (!a1) {
        if (t2) {
            v3 = 1;
        }
    } else {
        if (!t2) {
            if (*(int *)((char *)a0 + 0x268)) {
                *(int *)((char *)a0 + 0x32c) = t3 - *(int *)((char *)a0 + 0x268);
            } else {
                *(int *)((char *)a0 + 0x32c) = 0;
            }
        }
    }
    RADCB_resume_callback(cb_bink_sound, ((char *)a0 + 0x33c));
    if (*(int *)((char *)a0 + 0x258) && *(int *)((char *)a0 + 0x2e8)) {
        checksound(a0);
    }
    if (v3) {
        *(int *)((char *)a0 + 0x268) = t3 - *(int *)((char *)a0 + 0x32c);
    }
    int t4 = *(int *)((char *)a0 + 0xdc);
    return t4;
}
#endif

// 0x806A0528, size 0x50
#pragma dont_inline on
int idtoindex(void *a0, int a1) {
    int v1 = 0;
    for (int i1 = 0; i1 < *(int *)((char *)a0 + 0x2e8); i1++) {
        if (a1 == *(int *)((char *)*(void **)((char *)a0 + 0x250) + *(int *)((char *)*(int *)((char *)a0 + 0x244) + v1 * 4) * 4)) {
            return v1;
        }
        v1++;
    }
    return -1;
}
#pragma dont_inline reset

// 0x806A0578, size 0x78
void BinkSetVolume(void *a0, unsigned long a1, long a2) {
    if (a0 && *(int *)((char *)a0 + 0x2e8)) {
        int t1 = idtoindex(a0, a1);
        if (t1 != -1 && *(int *)((char *)(*(int *)((char *)a0 + 0x2f0) + t1 * 380) + 0xc)) {
            ((void (*)(int, int))*(int *)((char *)(*(int *)((char *)a0 + 0x2f0) + t1 * 380) + 0xc))(*(int *)((char *)a0 + 0x2f0) + t1 * 380, a2);
        }
    }
}

#ifdef NON_MATCHING
// 0x806A05F0, size 0x160. Compiles, but does not match the original code.
void BinkSetSoundOnOff(void *a0, int a1) {
    int v1 = 0;
    if (a0) {
        int v2 = 0;
        for (unsigned int v3 = 0; v3 < *(int *)((char *)a0 + 0x2e8); v3++) {
            if (*(int *)((char *)(*(int *)((char *)a0 + 0x2f0) + v3 * 380) + 0x18)) {
                if (!v2) {
                    v2 = 1;
                    RADCB_suspend_callback(cb_bink_sound, (void *)((char *)a0 + 0x33c));
                }
                int t1 = *(int *)((char *)a0 + 0x2f0) + v3 * 380;
                int t2 = (*(int (**)(int, int))((char *)t1 + 0x18))(t1, a1 != 0);
                if (t2) {
                    v1 = 1;
                }
                if (!t2 && *(int *)((char *)a0 + 0x288)) {
                    *(int *)((char *)(*(int *)((char *)a0 + 0x2f0) + v3 * 380) + 0x34) = *(int *)((char *)(*(int *)((char *)a0 + 0x2f0) + v3 * 380) + 0x2c);
                    *(int *)((char *)(*(int *)((char *)a0 + 0x2f0) + v3 * 380) + 0x38) = *(int *)((char *)(*(int *)((char *)a0 + 0x2f0) + v3 * 380) + 0x2c);
                    *(int *)((char *)(*(int *)((char *)a0 + 0x2f0) + v3 * 380) + 0x40) = 0;
                    if ((unsigned int)*(int *)((char *)a0 + 0xc) != 1 || (unsigned int)*(int *)((char *)a0 + 0x2d4) == (unsigned int)*(int *)((char *)a0 + 0xc)) {
                        dosilence((void *)(*(int *)((char *)a0 + 0x2f0) + v3 * 380));
                    }
                    *(int *)((char *)a0 + 0x288) = 0;
                } else if (t2 && !*(int *)((char *)a0 + 0x288)) {
                    *(int *)((char *)a0 + 0x288) = 1;
                    *(int *)((char *)a0 + 0x268) = 0;
                    *(int *)((char *)a0 + 0x32c) = 0;
                }
            }
        }
        if (v2) {
            RADCB_resume_callback(cb_bink_sound, (void *)((char *)a0 + 0x33c));
        }
    }
}
#endif

// 0x806A0750, size 0x4
void BinkSetMemory(void *a0, void *a1) {
    RADSetMemory((int)a0, (int)a1);
}
