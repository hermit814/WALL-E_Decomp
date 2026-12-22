#ifdef NON_MATCHING
// 0x8006A3C0, size 0x40, line 165. Compiles, but does not match the original code.
int xUtilStartup() {
    int t1 = g_xutilinit;
    g_xutilinit = t1 + 1;
    if (!t1) {
        xUtil_crc_init();
    }
    return g_xutilinit;
}
#endif

// 0x8006A400, size 0x14, line 184
int xUtilShutdown() {
    int t1 = g_xutilinit - 1;
    g_xutilinit = t1;
    return t1;
}

// 0x8006A420, size 0x4B8, line 203
// TODO: char * xUtil_idtag2string(unsigned int, int)
//   locals: unsigned int tag; char *strptr; char *uc; int l; char t

// 0x8006A8E0, size 0xEC, line 479
// TODO: unsigned int xUtil_crc_init()
//   locals: int i; int j; unsigned int crc_accum

#ifdef NON_MATCHING
// 0x8006A9D0, size 0x1B8, line 715. Compiles, but does not match the original code.
int xUtil_yesno(float a0) {
    int v7;
    if (0.0f == a0) {
        v7 = 0;
    } else {
        int v6;
        if (1.0f == a0) {
            v6 = 1;
        } else {
            int t1 = xRandNS::left - 1;
            xRandNS::left = t1;
            if (!t1) {
                xRandNS::left = 624;
                next = state;
                unsigned int *v1 = state;
                int v2 = 228;
                while (v2 - 1) {
                    *v1 = v1[397] ^ ((((*v1 & 0x80000000) | ((v1[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v1[1] & 1)));
                    v1++;
                }
                unsigned int *v3 = v1;
                int v4 = 397;
                while (v4 - 1) {
                    *v3 = v3[-227] ^ ((((*v3 & 0x80000000) | ((v3[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v3[1] & 1)));
                    v3++;
                }
                *v3 = v3[-227] ^ ((((*v3 & 0x80000000) | ((state[0] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(state[0] & 1)));
            }
            unsigned int *t2 = next;
            next = t2 + 1;
            unsigned int t3 = *t2 ^ (*t2 >> 11);
            unsigned int t4 = t3 ^ ((t3 << 7) & 0x9d2c5680);
            unsigned int t5 = t4 ^ ((t4 << 15) & 0xefc60000);
            int v5;
            if (2.3283064e-10f * (float)(t5 ^ (t5 >> 18)) <= a0) {
                v5 = 1;
            } else {
                v5 = 0;
            }
            v6 = v5;
        }
        v7 = v6;
    }
    return v7;
}
#endif
