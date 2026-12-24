// 0x8006A3C0, size 0x40, line 165
int xUtilStartup() {
    if (!g_xutilinit++) {
        xUtil_crc_init();
    }
    return g_xutilinit;
}

// 0x8006A400, size 0x14, line 184
int xUtilShutdown() {
    int t1 = g_xutilinit - 1;
    g_xutilinit = t1;
    return t1;
}

#ifdef NON_MATCHING
// 0x8006A420, size 0x4B8, line 203. Compiles, but does not match the original code.
char *xUtil_idtag2string(unsigned int a0, int a1) {
int d__ __attribute__((aligned(16))); (void)d__;
    int l;
    unsigned int tag;
    static char buf[6][10];
    tag = a0;
    char *strptr;
    if ((unsigned int)a1 <= 6) {
        strptr = (char *)&buf[a1];
    } else {
        strptr = (char *)buf;
    }
    l = 1;
    if ((signed char)*(unsigned char *)((char *)&l + 0x3)) {
        unsigned char t1 = *((unsigned char *)&tag);
        unsigned char t2 = *(unsigned char *)((char *)&tag + 0x1);
        unsigned char t3 = *(unsigned char *)((char *)&tag + 0x2);
        *((unsigned char *)&tag) = *(unsigned char *)((char *)&tag + 0x3);
        *(unsigned char *)((char *)&tag + 0x3) = t1;
        *(unsigned char *)((char *)&tag + 0x1) = t3;
        *(unsigned char *)((char *)&tag + 0x2) = t2;
    }
    if ((unsigned int)(a1 - 4) <= 1) {
        unsigned char t4 = *((unsigned char *)&tag);
        signed char t5 = (signed char)t4;
        int v1 = 1;
        if ((unsigned int)t5 <= 255) {
            v1 = 0;
        }
        int v2 = 0;
        if (!v1) {
            v2 = *(unsigned short *)((char *)*(int *)((char *)(&_current_locale)[14] + 0x8) + t5 * 2) & 64;
        }
        unsigned char v3 = 63;
        if (v2) {
            v3 = t4;
        }
        unsigned char t6 = *(unsigned char *)((char *)&tag + 0x1);
        *strptr = v3;
        signed char t7 = (signed char)t6;
        int v4 = 1;
        if ((unsigned int)t7 <= 255) {
            v4 = 0;
        }
        int v5 = 0;
        if (!v4) {
            v5 = *(unsigned short *)((char *)*(int *)((char *)(&_current_locale)[14] + 0x8) + t7 * 2) & 64;
        }
        unsigned char v6 = 63;
        if (v5) {
            v6 = t6;
        }
        unsigned char t8 = *(unsigned char *)((char *)&tag + 0x2);
        strptr[1] = v6;
        signed char t9 = (signed char)t8;
        int v7 = 1;
        if ((unsigned int)t9 <= 255) {
            v7 = 0;
        }
        int v8 = 0;
        if (!v7) {
            v8 = *(unsigned short *)((char *)*(int *)((char *)(&_current_locale)[14] + 0x8) + t9 * 2) & 64;
        }
        unsigned char v9 = 63;
        if (v8) {
            v9 = t8;
        }
        unsigned char t10 = *(unsigned char *)((char *)&tag + 0x3);
        strptr[2] = v9;
        signed char t11 = (signed char)t10;
        int v10 = 1;
        if ((unsigned int)t11 <= 255) {
            v10 = 0;
        }
        int v11 = 0;
        if (!v10) {
            v11 = *(unsigned short *)((char *)*(int *)((char *)(&_current_locale)[14] + 0x8) + t11 * 2) & 64;
        }
        unsigned char v12 = 63;
        if (v11) {
            v12 = t10;
        }
        strptr[3] = v12;
    } else {
        unsigned char t12 = *(unsigned char *)((char *)&tag + 0x3);
        signed char t13 = (signed char)t12;
        int v13 = 1;
        if ((unsigned int)t13 <= 255) {
            v13 = 0;
        }
        int v14 = 0;
        if (!v13) {
            v14 = *(unsigned short *)((char *)*(int *)((char *)(&_current_locale)[14] + 0x8) + t13 * 2) & 64;
        }
        unsigned char v15 = 63;
        if (v14) {
            v15 = t12;
        }
        unsigned char t14 = *(unsigned char *)((char *)&tag + 0x2);
        *strptr = v15;
        signed char t15 = (signed char)t14;
        int v16 = 1;
        if ((unsigned int)t15 <= 255) {
            v16 = 0;
        }
        int v17 = 0;
        if (!v16) {
            v17 = *(unsigned short *)((char *)*(int *)((char *)(&_current_locale)[14] + 0x8) + t15 * 2) & 64;
        }
        unsigned char v18 = 63;
        if (v17) {
            v18 = t14;
        }
        unsigned char t16 = *(unsigned char *)((char *)&tag + 0x1);
        strptr[1] = v18;
        signed char t17 = (signed char)t16;
        int v19 = 1;
        if ((unsigned int)t17 <= 255) {
            v19 = 0;
        }
        int v20 = 0;
        if (!v19) {
            v20 = *(unsigned short *)((char *)*(int *)((char *)(&_current_locale)[14] + 0x8) + t17 * 2) & 64;
        }
        unsigned char v21 = 63;
        if (v20) {
            v21 = t16;
        }
        unsigned char t18 = *((unsigned char *)&tag);
        strptr[2] = v21;
        signed char t19 = (signed char)t18;
        int v22 = 1;
        if ((unsigned int)t19 <= 255) {
            v22 = 0;
        }
        int v23 = 0;
        if (!v22) {
            v23 = *(unsigned short *)((char *)*(int *)((char *)(&_current_locale)[14] + 0x8) + t19 * 2) & 64;
        }
        unsigned char v24 = 63;
        if (v23) {
            v24 = t18;
        }
        strptr[3] = v24;
    }
    strptr[4] = 0;
    if (a1 == 6) {
        unsigned char t20 = *((unsigned char *)&tag);
        strptr[4] = 47;
        signed char t21 = (signed char)t20;
        int v25 = 1;
        if ((unsigned int)t21 <= 255) {
            v25 = 0;
        }
        int v26 = 0;
        if (!v25) {
            v26 = *(unsigned short *)((char *)*(int *)((char *)(&_current_locale)[14] + 0x8) + t21 * 2) & 64;
        }
        unsigned char v27 = 63;
        if (v26) {
            v27 = t20;
        }
        unsigned char t22 = *(unsigned char *)((char *)&tag + 0x1);
        strptr[5] = v27;
        signed char t23 = (signed char)t22;
        int v28 = 1;
        if ((unsigned int)t23 <= 255) {
            v28 = 0;
        }
        int v29 = 0;
        if (!v28) {
            v29 = *(unsigned short *)((char *)*(int *)((char *)(&_current_locale)[14] + 0x8) + t23 * 2) & 64;
        }
        unsigned char v30 = 63;
        if (v29) {
            v30 = t22;
        }
        unsigned char t24 = *(unsigned char *)((char *)&tag + 0x2);
        strptr[6] = v30;
        signed char t25 = (signed char)t24;
        int v31 = 1;
        if ((unsigned int)t25 <= 255) {
            v31 = 0;
        }
        int v32 = 0;
        if (!v31) {
            v32 = *(unsigned short *)((char *)*(int *)((char *)(&_current_locale)[14] + 0x8) + t25 * 2) & 64;
        }
        unsigned char v33 = 63;
        if (v32) {
            v33 = t24;
        }
        unsigned char t26 = *(unsigned char *)((char *)&tag + 0x3);
        strptr[7] = v33;
        signed char t27 = (signed char)t26;
        int v34 = 1;
        if ((unsigned int)t27 <= 255) {
            v34 = 0;
        }
        int v35 = 0;
        if (!v34) {
            v35 = *(unsigned short *)((char *)*(int *)((char *)(&_current_locale)[14] + 0x8) + t27 * 2) & 64;
        }
        unsigned char v36 = 63;
        if (v35) {
            v36 = t26;
        }
        strptr[8] = v36;
        strptr[9] = 0;
    }
    return strptr;
}
#endif

// 0x8006A8E0, size 0xEC, line 479
// TODO: unsigned int xUtil_crc_init()
//   locals: int i; int j; unsigned int crc_accum

#ifdef NON_MATCHING
// 0x8006A9D0, size 0x1B8, line 715. Compiles, but does not match the original code.
int xUtil_yesno(float a0) {
    if (0.0f == a0) {
        return 0;
    }
    if (1.0f == a0) {
        return 1;
    }
    int t1 = xRandNS::left;
    xRandNS::left--;
    if (!xRandNS::left) {
        unsigned int *v1 = state;
        xRandNS::left = 624;
        int v2 = 228;
        next = v1;
        while ((v2 = v2 - 1) != 0) {
            *v1 = v1[397] ^ ((((*v1 & 0x80000000) | ((v1[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v1[1] & 1)));
            v1++;
        }
        int v3 = 397;
        while ((v3 = v3 - 1) != 0) {
            *v1 = v1[-227] ^ ((((*v1 & 0x80000000) | ((v1[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v1[1] & 1)));
            v1++;
        }
        *v1 = v1[-227] ^ ((((*v1 & 0x80000000) | ((state[0] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(state[0] & 1)));
    }
    unsigned int *t2 = next;
    next++;
    if (2.3283064e-10f * (float)((((*t2 ^ (*t2 >> 11)) ^ (((*t2 ^ (*t2 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*t2 ^ (*t2 >> 11)) ^ (((*t2 ^ (*t2 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) ^ ((((*t2 ^ (*t2 >> 11)) ^ (((*t2 ^ (*t2 >> 11)) << 7) & 0x9d2c5680)) ^ ((((*t2 ^ (*t2 >> 11)) ^ (((*t2 ^ (*t2 >> 11)) << 7) & 0x9d2c5680)) << 15) & 0xefc60000)) >> 18)) <= a0) {
        return 1;
    }
    return 0;
}
#endif
