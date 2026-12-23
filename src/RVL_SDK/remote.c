// remote.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern int __MIXRmtChannel;
#ifdef NON_MATCHING
typedef struct xS68_0df7 { int x0; char p4[64]; } xS68_0df7;
int __MIXGetVolume(int);
#endif

// 0x80317924, size 0x4C, TODO: MIXRmtSetVolumes
#ifdef NON_MATCHING
// 0x80317970, size 0x43C. Compiles, but does not match the original code.
void __MIXRmtUpdateSettings(int a0, void *a1) {
    int t1 = __MIXRmtChannel + a0 * 68;
    if (((xS68_0df7 *)__MIXRmtChannel)[a0].x0 & 0xc0000000) {
        if (((xS68_0df7 *)__MIXRmtChannel)[a0].x0 & 0x80000000) {
            *(unsigned short *)((char *)t1 + 0x24) = *(unsigned short *)((char *)t1 + 0x26);
            *(unsigned short *)((char *)t1 + 0x28) = *(unsigned short *)((char *)t1 + 0x2a);
            *(unsigned short *)((char *)t1 + 0x2c) = *(unsigned short *)((char *)t1 + 0x2e);
            *(unsigned short *)((char *)t1 + 0x30) = *(unsigned short *)((char *)t1 + 0x32);
            *(unsigned short *)((char *)t1 + 0x34) = *(unsigned short *)((char *)t1 + 0x36);
            *(unsigned short *)((char *)t1 + 0x38) = *(unsigned short *)((char *)t1 + 0x3a);
            *(unsigned short *)((char *)t1 + 0x3c) = *(unsigned short *)((char *)t1 + 0x3e);
            *(unsigned short *)((char *)t1 + 0x40) = *(unsigned short *)((char *)t1 + 0x42);
            *(int *)t1 &= 0x7fffffff;
        }
        if (*(int *)t1 & 0x40000000) {
            *(unsigned short *)((char *)t1 + 0x26) = __MIXGetVolume(*(int *)((char *)t1 + 0x4));
            *(unsigned short *)((char *)t1 + 0x2e) = __MIXGetVolume(*(int *)((char *)t1 + 0x8));
            *(unsigned short *)((char *)t1 + 0x36) = __MIXGetVolume(*(int *)((char *)t1 + 0xc));
            *(unsigned short *)((char *)t1 + 0x3e) = __MIXGetVolume(*(int *)((char *)t1 + 0x10));
            if (*(int *)t1 & 1) {
                *(unsigned short *)((char *)t1 + 0x2a) = __MIXGetVolume(*(int *)((char *)t1 + 0x14));
            } else {
                *(unsigned short *)((char *)t1 + 0x2a) = __MIXGetVolume(*(int *)((char *)t1 + 0x4) + *(int *)((char *)t1 + 0x14));
            }
            if (*(int *)t1 & 2) {
                *(unsigned short *)((char *)t1 + 0x32) = __MIXGetVolume(*(int *)((char *)t1 + 0x18));
            } else {
                *(unsigned short *)((char *)t1 + 0x32) = __MIXGetVolume(*(int *)((char *)t1 + 0x8) + *(int *)((char *)t1 + 0x18));
            }
            if (*(int *)t1 & 4) {
                *(unsigned short *)((char *)t1 + 0x3a) = __MIXGetVolume(*(int *)((char *)t1 + 0x1c));
            } else {
                *(unsigned short *)((char *)t1 + 0x3a) = __MIXGetVolume(*(int *)((char *)t1 + 0xc) + *(int *)((char *)t1 + 0x1c));
            }
            if (*(int *)t1 & 8) {
                *(unsigned short *)((char *)t1 + 0x42) = __MIXGetVolume(*(int *)((char *)t1 + 0x20));
            } else {
                *(unsigned short *)((char *)t1 + 0x42) = __MIXGetVolume(*(int *)((char *)t1 + 0x10) + *(int *)((char *)t1 + 0x20));
            }
            *(int *)t1 = (*(int *)t1 & 0xbfffffff) | 0x80000000;
        }
        unsigned short t2 = *(unsigned short *)((char *)t1 + 0x24);
        int v1 = 0;
        *(unsigned short *)((char *)a1 + 0x102) = t2;
        if (t2) {
            v1 |= 1;
        }
        unsigned short t3 = (unsigned short)((*(unsigned short *)((char *)t1 + 0x26) - *(unsigned short *)((char *)t1 + 0x24)) / 18);
        *(unsigned short *)((char *)a1 + 0x104) = (*(unsigned short *)((char *)t1 + 0x26) - *(unsigned short *)((char *)t1 + 0x24)) / 18;
        if (t3) {
            v1 = (unsigned short)(v1 | 2);
        }
        unsigned short t4 = *(unsigned short *)((char *)t1 + 0x28);
        *(unsigned short *)((char *)a1 + 0x106) = t4;
        if (t4) {
            v1 = (unsigned short)(v1 | 4);
        }
        unsigned short t5 = (unsigned short)((*(unsigned short *)((char *)t1 + 0x2a) - *(unsigned short *)((char *)t1 + 0x28)) / 18);
        *(unsigned short *)((char *)a1 + 0x108) = (*(unsigned short *)((char *)t1 + 0x2a) - *(unsigned short *)((char *)t1 + 0x28)) / 18;
        if (t5) {
            v1 = (unsigned short)(v1 | 8);
        }
        unsigned short t6 = *(unsigned short *)((char *)t1 + 0x2c);
        *(unsigned short *)((char *)a1 + 0x10a) = t6;
        if (t6) {
            v1 = (unsigned short)(v1 | 16);
        }
        unsigned short t7 = (unsigned short)((*(unsigned short *)((char *)t1 + 0x2e) - *(unsigned short *)((char *)t1 + 0x2c)) / 18);
        *(unsigned short *)((char *)a1 + 0x10c) = (*(unsigned short *)((char *)t1 + 0x2e) - *(unsigned short *)((char *)t1 + 0x2c)) / 18;
        if (t7) {
            v1 = (unsigned short)(v1 | 32);
        }
        unsigned short t8 = *(unsigned short *)((char *)t1 + 0x30);
        *(unsigned short *)((char *)a1 + 0x10e) = t8;
        if (t8) {
            v1 = (unsigned short)(v1 | 64);
        }
        unsigned short t9 = (unsigned short)((*(unsigned short *)((char *)t1 + 0x32) - *(unsigned short *)((char *)t1 + 0x30)) / 18);
        *(unsigned short *)((char *)a1 + 0x110) = (*(unsigned short *)((char *)t1 + 0x32) - *(unsigned short *)((char *)t1 + 0x30)) / 18;
        if (t9) {
            v1 = (unsigned short)(v1 | 128);
        }
        unsigned short t10 = *(unsigned short *)((char *)t1 + 0x34);
        *(unsigned short *)((char *)a1 + 0x112) = t10;
        if (t10) {
            v1 = (unsigned short)(v1 | 256);
        }
        unsigned short t11 = (unsigned short)((*(unsigned short *)((char *)t1 + 0x36) - *(unsigned short *)((char *)t1 + 0x34)) / 18);
        *(unsigned short *)((char *)a1 + 0x114) = (*(unsigned short *)((char *)t1 + 0x36) - *(unsigned short *)((char *)t1 + 0x34)) / 18;
        if (t11) {
            v1 = (unsigned short)(v1 | 512);
        }
        unsigned short t12 = *(unsigned short *)((char *)t1 + 0x38);
        *(unsigned short *)((char *)a1 + 0x116) = t12;
        if (t12) {
            v1 = (unsigned short)(v1 | 1024);
        }
        unsigned short t13 = (unsigned short)((*(unsigned short *)((char *)t1 + 0x3a) - *(unsigned short *)((char *)t1 + 0x38)) / 18);
        *(unsigned short *)((char *)a1 + 0x118) = (*(unsigned short *)((char *)t1 + 0x3a) - *(unsigned short *)((char *)t1 + 0x38)) / 18;
        if (t13) {
            v1 = (unsigned short)(v1 | 2048);
        }
        unsigned short t14 = *(unsigned short *)((char *)t1 + 0x3c);
        *(unsigned short *)((char *)a1 + 0x11a) = t14;
        if (t14) {
            v1 = (unsigned short)(v1 | 4096);
        }
        unsigned short t15 = (unsigned short)((*(unsigned short *)((char *)t1 + 0x3e) - *(unsigned short *)((char *)t1 + 0x3c)) / 18);
        *(unsigned short *)((char *)a1 + 0x11c) = (*(unsigned short *)((char *)t1 + 0x3e) - *(unsigned short *)((char *)t1 + 0x3c)) / 18;
        if (t15) {
            v1 = (unsigned short)(v1 | 8192);
        }
        unsigned short t16 = *(unsigned short *)((char *)t1 + 0x40);
        *(unsigned short *)((char *)a1 + 0x11e) = t16;
        if (t16) {
            v1 = (unsigned short)(v1 | 16384);
        }
        unsigned short t17 = (unsigned short)((*(unsigned short *)((char *)t1 + 0x42) - *(unsigned short *)((char *)t1 + 0x40)) / 18);
        *(unsigned short *)((char *)a1 + 0x120) = (*(unsigned short *)((char *)t1 + 0x42) - *(unsigned short *)((char *)t1 + 0x40)) / 18;
        if (t17) {
            v1 = (unsigned short)(v1 | 32768);
        }
        *(unsigned short *)((char *)a1 + 0x100) = v1;
        *(int *)((char *)a1 + 0x1c) |= 0x3000000;
    }
}
#endif

// 0x80317DAC, size 0x58
void __MIXRmtResetChannel(int a0) {
    int t1 = a0 * 68 + __MIXRmtChannel;
    *(int *)t1 = 0;
    *(int *)((char *)t1 + 0x4) = 0;
    *(int *)((char *)t1 + 0x8) = 0;
    *(int *)((char *)t1 + 0xc) = 0;
    *(int *)((char *)t1 + 0x10) = 0;
    *(int *)((char *)t1 + 0x14) = -960;
    *(int *)((char *)t1 + 0x18) = -960;
    *(int *)((char *)t1 + 0x1c) = -960;
    *(int *)((char *)t1 + 0x20) = -960;
    *(unsigned short *)((char *)t1 + 0x40) = 0;
    *(unsigned short *)((char *)t1 + 0x3c) = 0;
    *(unsigned short *)((char *)t1 + 0x38) = 0;
    *(unsigned short *)((char *)t1 + 0x34) = 0;
    *(unsigned short *)((char *)t1 + 0x30) = 0;
    *(unsigned short *)((char *)t1 + 0x2c) = 0;
    *(unsigned short *)((char *)t1 + 0x28) = 0;
    *(unsigned short *)((char *)t1 + 0x24) = 0;
}
