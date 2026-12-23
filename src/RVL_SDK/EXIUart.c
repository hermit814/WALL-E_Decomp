// EXIUart.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

typedef int bool;
#define true 1
#define false 0


// Functions and globals defined in other units, or later in this one
int EXIAttach(int, int);
int EXIDeselect(int);
int EXIDetach(int);
int EXIImm(int, void *, int, int, int);
int EXILock(int, int, int);
int EXISelect(int, int, int);
int EXISync(int);
int EXIUnlock(int);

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

// 0x803056EC, size 0x1BC, TODO: __OSEnableBarnacle
