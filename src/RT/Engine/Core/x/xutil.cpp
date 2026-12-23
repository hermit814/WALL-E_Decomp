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
    static char buf[6][10];
    unsigned int tag;
    tag = a0;
    char *strptr;
    if ((unsigned int)a1 <= 6) {
        strptr = (char *)&buf[a1];
    } else {
        strptr = (char *)buf;
    }
    int l;
    l = 1;
    if ((signed char)*(unsigned char *)((char *)&l + 0x3)) {
        unsigned char t1 = *((unsigned char *)&tag);
        *((unsigned char *)&tag) = *(unsigned char *)((char *)&tag + 0x3);
        *(unsigned char *)((char *)&tag + 0x3) = t1;
        unsigned char t2 = *(unsigned char *)((char *)&tag + 0x1);
        *(unsigned char *)((char *)&tag + 0x1) = *(unsigned char *)((char *)&tag + 0x2);
        *(unsigned char *)((char *)&tag + 0x2) = t2;
    }
    if ((unsigned int)(a1 - 4) <= 1) {
        int v1 = 1;
        if ((unsigned int)(signed char)*((unsigned char *)&tag) <= 255) {
            v1 = 0;
        }
        int v2;
        if (v1) {
            v2 = 0;
        } else {
            v2 = *(unsigned short *)((char *)*(int *)((char *)(&_current_locale)[14] + 0x8) + (signed char)*((unsigned char *)&tag) * 2) & 64;
        }
        unsigned char v3 = 63;
        if (v2) {
            v3 = *((unsigned char *)&tag);
        }
        *strptr = v3;
        int v4 = 1;
        if ((unsigned int)(signed char)*(unsigned char *)((char *)&tag + 0x1) <= 255) {
            v4 = 0;
        }
        int v5;
        if (v4) {
            v5 = 0;
        } else {
            v5 = *(unsigned short *)((char *)*(int *)((char *)(&_current_locale)[14] + 0x8) + (signed char)*(unsigned char *)((char *)&tag + 0x1) * 2) & 64;
        }
        unsigned char v6 = 63;
        if (v5) {
            v6 = *(unsigned char *)((char *)&tag + 0x1);
        }
        strptr[1] = v6;
        int v7 = 1;
        if ((unsigned int)(signed char)*(unsigned char *)((char *)&tag + 0x2) <= 255) {
            v7 = 0;
        }
        int v8;
        if (v7) {
            v8 = 0;
        } else {
            v8 = *(unsigned short *)((char *)*(int *)((char *)(&_current_locale)[14] + 0x8) + (signed char)*(unsigned char *)((char *)&tag + 0x2) * 2) & 64;
        }
        unsigned char v9 = 63;
        if (v8) {
            v9 = *(unsigned char *)((char *)&tag + 0x2);
        }
        strptr[2] = v9;
        int v10 = 1;
        if ((unsigned int)(signed char)*(unsigned char *)((char *)&tag + 0x3) <= 255) {
            v10 = 0;
        }
        int v11;
        if (v10) {
            v11 = 0;
        } else {
            v11 = *(unsigned short *)((char *)*(int *)((char *)(&_current_locale)[14] + 0x8) + (signed char)*(unsigned char *)((char *)&tag + 0x3) * 2) & 64;
        }
        unsigned char v12 = 63;
        if (v11) {
            v12 = *(unsigned char *)((char *)&tag + 0x3);
        }
        strptr[3] = v12;
    } else {
        int v13 = 1;
        if ((unsigned int)(signed char)*(unsigned char *)((char *)&tag + 0x3) <= 255) {
            v13 = 0;
        }
        int v14;
        if (v13) {
            v14 = 0;
        } else {
            v14 = *(unsigned short *)((char *)*(int *)((char *)(&_current_locale)[14] + 0x8) + (signed char)*(unsigned char *)((char *)&tag + 0x3) * 2) & 64;
        }
        unsigned char v15 = 63;
        if (v14) {
            v15 = *(unsigned char *)((char *)&tag + 0x3);
        }
        *strptr = v15;
        int v16 = 1;
        if ((unsigned int)(signed char)*(unsigned char *)((char *)&tag + 0x2) <= 255) {
            v16 = 0;
        }
        int v17;
        if (v16) {
            v17 = 0;
        } else {
            v17 = *(unsigned short *)((char *)*(int *)((char *)(&_current_locale)[14] + 0x8) + (signed char)*(unsigned char *)((char *)&tag + 0x2) * 2) & 64;
        }
        unsigned char v18 = 63;
        if (v17) {
            v18 = *(unsigned char *)((char *)&tag + 0x2);
        }
        strptr[1] = v18;
        int v19 = 1;
        if ((unsigned int)(signed char)*(unsigned char *)((char *)&tag + 0x1) <= 255) {
            v19 = 0;
        }
        int v20;
        if (v19) {
            v20 = 0;
        } else {
            v20 = *(unsigned short *)((char *)*(int *)((char *)(&_current_locale)[14] + 0x8) + (signed char)*(unsigned char *)((char *)&tag + 0x1) * 2) & 64;
        }
        unsigned char v21 = 63;
        if (v20) {
            v21 = *(unsigned char *)((char *)&tag + 0x1);
        }
        strptr[2] = v21;
        int v22 = 1;
        if ((unsigned int)(signed char)*((unsigned char *)&tag) <= 255) {
            v22 = 0;
        }
        int v23;
        if (v22) {
            v23 = 0;
        } else {
            v23 = *(unsigned short *)((char *)*(int *)((char *)(&_current_locale)[14] + 0x8) + (signed char)*((unsigned char *)&tag) * 2) & 64;
        }
        unsigned char v24 = 63;
        if (v23) {
            v24 = *((unsigned char *)&tag);
        }
        strptr[3] = v24;
    }
    strptr[4] = 0;
    if (a1 == 6) {
        strptr[4] = 47;
        int v25 = 1;
        if ((unsigned int)(signed char)*((unsigned char *)&tag) <= 255) {
            v25 = 0;
        }
        int v26;
        if (v25) {
            v26 = 0;
        } else {
            v26 = *(unsigned short *)((char *)*(int *)((char *)(&_current_locale)[14] + 0x8) + (signed char)*((unsigned char *)&tag) * 2) & 64;
        }
        unsigned char v27 = 63;
        if (v26) {
            v27 = *((unsigned char *)&tag);
        }
        strptr[5] = v27;
        int v28 = 1;
        if ((unsigned int)(signed char)*(unsigned char *)((char *)&tag + 0x1) <= 255) {
            v28 = 0;
        }
        int v29;
        if (v28) {
            v29 = 0;
        } else {
            v29 = *(unsigned short *)((char *)*(int *)((char *)(&_current_locale)[14] + 0x8) + (signed char)*(unsigned char *)((char *)&tag + 0x1) * 2) & 64;
        }
        unsigned char v30 = 63;
        if (v29) {
            v30 = *(unsigned char *)((char *)&tag + 0x1);
        }
        strptr[6] = v30;
        int v31 = 1;
        if ((unsigned int)(signed char)*(unsigned char *)((char *)&tag + 0x2) <= 255) {
            v31 = 0;
        }
        int v32;
        if (v31) {
            v32 = 0;
        } else {
            v32 = *(unsigned short *)((char *)*(int *)((char *)(&_current_locale)[14] + 0x8) + (signed char)*(unsigned char *)((char *)&tag + 0x2) * 2) & 64;
        }
        unsigned char v33 = 63;
        if (v32) {
            v33 = *(unsigned char *)((char *)&tag + 0x2);
        }
        strptr[7] = v33;
        int v34 = 1;
        if ((unsigned int)(signed char)*(unsigned char *)((char *)&tag + 0x3) <= 255) {
            v34 = 0;
        }
        int v35;
        if (v34) {
            v35 = 0;
        } else {
            v35 = *(unsigned short *)((char *)*(int *)((char *)(&_current_locale)[14] + 0x8) + (signed char)*(unsigned char *)((char *)&tag + 0x3) * 2) & 64;
        }
        unsigned char v36 = 63;
        if (v35) {
            v36 = *(unsigned char *)((char *)&tag + 0x3);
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
