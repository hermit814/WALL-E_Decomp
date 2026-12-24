// EXIUart.c
// Functions are listed in the order of the original object.

typedef int bool;
#define true 1
#define false 0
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

// Functions and globals defined in other units, or later in this one
BOOL EXIGetID(s32, u32, u32 *);
int EXIAttach(int, int);
int EXIDeselect(int);
int EXIDetach(int);
int EXIImm(int, void *, int, int, int);
int EXILock(int, int, int);
int EXISelect(int, int, int);
int EXISync(int);
int EXIUnlock(int);
int ProbeBarnacle(int a0, int a1, void *a2);
extern s32 Chan;
extern u32 Dev;
extern u32 BarnacleEnabled;
extern u32 Enabled;

// 0x80305574, size 0x178
int ProbeBarnacle(int a0, int a1, void *a2) {
    if (a0 != 2 && !a1) {
        if (!EXIAttach(a0, 0)) {
            return 0;
        }
    }
    bool t1 = EXILock(a0, a1, 0) == 0;
    int v3;
    if (!t1) {
        bool t2 = EXISelect(a0, a1, 0) == 0;
        int v2;
        if (!t2) {
            int tmp1;
            tmp1 = 0x20011300;
            bool t3 = EXIImm(a0, &tmp1, 4, 1, 0) == 0;
            int t4 = t3 | (EXISync(a0) == 0);
            int t5 = t4 | (EXIImm(a0, a2, 4, 0, 0) == 0);
            int t6 = t5 | (EXISync(a0) == 0);
            v2 = t6 | (EXIDeselect(a0) == 0);
        } else {
            v2 = t2;
        }
        EXIUnlock(a0);
        v3 = v2;
    } else {
        v3 = t1;
    }
    if (a0 != 2 && !a1) {
        EXIDetach(a0);
    }
    if (v3) {
        return 0;
    }
    return (unsigned int)((-1 - *(int *)a2) | (*(int *)a2 + 1)) >> 31;
}

// 0x803056EC, size 0x1BC
#define ProbeBarnacle ((BOOL (*)(s32, u32, u32 *))ProbeBarnacle)
void __OSEnableBarnacle(s32 chan, u32 dev) {
    u32 id;
    if (EXIGetID(chan, dev, &id)) {
        switch (id) {
        case 0xffffffff: case 4: case 8: case 0x10: case 0x20:
        case 0x80000004: case 0x80000008: case 0x80000010: case 0x80000020:
        case 0x1010000: case 0x1020000: case 0x2020000: case 0x3010000:
        case 0x4020100: case 0x4020200: case 0x4020300: case 0x4040404: case 0x4060000:
        case 0x4120000: case 0x4130000: case 0x4220000:
            break;
        default:
            if (ProbeBarnacle(chan, dev, &id)) {
                Chan = chan;
                Dev = dev;
                Enabled = BarnacleEnabled = 0xa5ff005a;
            }
            break;
        }
    }
}
#undef ProbeBarnacle
