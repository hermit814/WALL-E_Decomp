// sdp_utils.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void btu_stop_timer(int);
int memcmp(const void *, const void *, unsigned long);
extern int sdp_base_uuid[];
#ifdef NON_MATCHING
typedef struct xE4 { char b[4]; } xE4;
typedef struct xS4_d4a3 { char p0[2]; unsigned short x2; } xS4_d4a3;
void *GKI_getpoolbuf(int);
int L2CA_DataWrite(int, void *);
void LogMsg_0(int, int);
void LogMsg_2(int, int, int, int);
void *memset(void *, int, unsigned long);
extern int sdp_cb[];
unsigned long strlen(const char *);
#endif

#ifdef NON_MATCHING
// 0x802F8798, size 0x90. Compiles, but does not match the original code.
void *sdpu_find_ccb_by_cid(int a0) {
    if (*(unsigned char *)((char *)sdp_cb + 0xf) && *(unsigned short *)((char *)sdp_cb + 0x31) == (unsigned int)a0) {
        return sdp_cb + 15;
    } else {
        if (*(unsigned char *)((char *)sdp_cb + 0x12d) && *(unsigned short *)((char *)sdp_cb + 0x14f) == (unsigned int)a0) {
            return sdp_cb + 15 + 286;
        } else {
            if (*(unsigned char *)((char *)sdp_cb + 0x24b) && *(unsigned short *)((char *)sdp_cb + 0x26d) == (unsigned int)a0) {
                return sdp_cb + 15 + 286 + 286;
            } else {
                if (*(unsigned char *)((char *)sdp_cb + 0x369) && *(unsigned short *)((char *)sdp_cb + 0x38b) == (unsigned int)a0) {
                    return sdp_cb + 15 + 286 + 286 + 286;
                } else {
                    return 0;
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802F8828, size 0x74. Compiles, but does not match the original code.
void sdpu_allocate_ccb(void) {
    int *v1 = sdp_cb + 15;
    int v2 = 0;
    for (int i1 = 0; i1 < 4; i1++) {
        if (!*(unsigned char *)v1) {
            memset(v1, 0, 1144);
            v1[6] = (int)v1;
            return;
        }
        v1 += 286;
        v2++;
    }
}
#endif

// 0x802F889C, size 0x38
void sdpu_release_ccb(int a0) {
    btu_stop_timer(a0 + 8);
    *(unsigned char *)a0 = 0;
}

#ifdef NON_MATCHING
// 0x802F88D4, size 0x1D0. Compiles, but does not match the original code.
void *sdpu_build_attrib_seq(void *a0, void *a1, int a2) {
    unsigned short v1;
    if (a1) {
        v1 = (unsigned short)((a2 << 2) - a2);
    } else {
        v1 = 5;
    }
    void *v2;
    if (v1 > 255) {
        *(unsigned char *)a0 = 54;
        v2 = (void *)((char *)a0 + 0x3);
        *(unsigned char *)((char *)a0 + 0x1) = (v1 >> 8) & 255;
        *(unsigned char *)((char *)a0 + 0x2) = v1;
    } else {
        *(unsigned char *)((char *)a0 + 0x1) = v1;
        v2 = (void *)((char *)a0 + 0x2);
        *(unsigned char *)a0 = 53;
    }
    if (!a1) {
        *(unsigned char *)v2 = 10;
        *(unsigned char *)((char *)v2 + 0x1) = 0;
        *(unsigned char *)((char *)v2 + 0x2) = 0;
        *(unsigned char *)((char *)v2 + 0x3) = 255;
        *(unsigned char *)((char *)v2 + 0x4) = 255;
        v2 = (void *)((char *)v2 + 0x5);
    } else {
        unsigned short v3 = 0;
        switch ((unsigned int)a2) {
        default: {
            unsigned int i;
            unsigned short v4;
            for (i = 0; i < (unsigned int)(v1 + 7) >> 3; i++) {
                *(unsigned char *)v2 = 9;
                v3 += 8;
                *(unsigned char *)((char *)v2 + 0x1) = *(unsigned short *)a1 >> 8;
                *(unsigned char *)((char *)v2 + 0x2) = *(unsigned short *)a1;
                *(unsigned char *)((char *)v2 + 0x3) = 9;
                *(unsigned char *)((char *)v2 + 0x4) = *(unsigned short *)((char *)a1 + 0x2) >> 8;
                *(unsigned char *)((char *)v2 + 0x5) = *(unsigned short *)((char *)a1 + 0x2);
                *(unsigned char *)((char *)v2 + 0x6) = 9;
                *(unsigned char *)((char *)v2 + 0x7) = *(unsigned short *)((char *)a1 + 0x4) >> 8;
                *(unsigned char *)((char *)v2 + 0x8) = *(unsigned short *)((char *)a1 + 0x4);
                *(unsigned char *)((char *)v2 + 0x9) = 9;
                *(unsigned char *)((char *)v2 + 0xa) = *(unsigned short *)((char *)a1 + 0x6) >> 8;
                *(unsigned char *)((char *)v2 + 0xb) = *(unsigned short *)((char *)a1 + 0x6);
                *(unsigned char *)((char *)v2 + 0xc) = 9;
                *(unsigned char *)((char *)v2 + 0xd) = *(unsigned short *)((char *)a1 + 0x8) >> 8;
                *(unsigned char *)((char *)v2 + 0xe) = *(unsigned short *)((char *)a1 + 0x8);
                *(unsigned char *)((char *)v2 + 0xf) = 9;
                *(unsigned char *)((char *)v2 + 0x10) = *(unsigned short *)((char *)a1 + 0xa) >> 8;
                *(unsigned char *)((char *)v2 + 0x11) = *(unsigned short *)((char *)a1 + 0xa);
                *(unsigned char *)((char *)v2 + 0x12) = 9;
                *(unsigned char *)((char *)v2 + 0x13) = *(unsigned short *)((char *)a1 + 0xc) >> 8;
                *(unsigned char *)((char *)v2 + 0x14) = *(unsigned short *)((char *)a1 + 0xc);
                *(unsigned char *)((char *)v2 + 0x15) = 9;
                *(unsigned char *)((char *)v2 + 0x16) = *(unsigned short *)((char *)a1 + 0xe) >> 8;
                v4 = *(unsigned short *)((char *)a1 + 0xe);
                a1 = (void *)((char *)a1 + 0x10);
                *(unsigned char *)((char *)v2 + 0x17) = v4;
                v2 = (void *)((char *)v2 + 0x18);
            }
        }
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8: {
            unsigned int i1;
            unsigned short v5;
            for (i1 = 0; i1 < a2 - v3; i1++) {
                *(unsigned char *)v2 = 9;
                v3++;
                *(unsigned char *)((char *)v2 + 0x1) = *(unsigned short *)a1 >> 8;
                v5 = *(unsigned short *)a1;
                a1 = (void *)((char *)a1 + 0x2);
                *(unsigned char *)((char *)v2 + 0x2) = v5;
                v2 = (void *)((char *)v2 + 0x3);
            }
            break;
        }
        }
    }
    return v2;
}
#endif

// 0x802F8AA4, size 0x154
int sdpu_build_attrib_entry(int a0, int a1) {
    *(unsigned char *)a0 = 9;
    *(unsigned char *)((char *)a0 + 0x1) = *(unsigned short *)((char *)a1 + 0x8) >> 8;
    *(unsigned char *)((char *)a0 + 0x2) = *(unsigned short *)((char *)a1 + 0x8);
    unsigned char v1 = *(unsigned char *)((char *)a1 + 0xa);
    switch ((int)v1) {
    case 4:
    case 6:
    case 7:
    case 8: {
        *(unsigned char *)((char *)a0 + 0x3) = ((v1 & 255) << 3) | 5;
        *(unsigned char *)((char *)a0 + 0x4) = *(int *)a1;
        int v2 = 0;
        int v3 = a0 + 5;
        while (v2 < *(int *)a1) {
            *(unsigned char *)v3 = *(unsigned char *)((char *)*(int *)((char *)a1 + 0x4) + v2);
            v2++;
            v3++;
        }
        return v3;
    }
    default: {
        int v4;
        switch (*(int *)a1) {
        case 1: {
            *(unsigned char *)((char *)a0 + 0x3) = (v1 & 31) << 3;
            v4 = a0 + 4;
            break;
        }
        case 2: {
            *(unsigned char *)((char *)a0 + 0x3) = ((v1 & 255) << 3) | 1;
            v4 = a0 + 4;
            break;
        }
        case 4: {
            *(unsigned char *)((char *)a0 + 0x3) = ((v1 & 255) << 3) | 2;
            v4 = a0 + 4;
            break;
        }
        case 8: {
            *(unsigned char *)((char *)a0 + 0x3) = ((v1 & 255) << 3) | 3;
            v4 = a0 + 4;
            break;
        }
        case 16: {
            *(unsigned char *)((char *)a0 + 0x3) = ((v1 & 255) << 3) | 4;
            v4 = a0 + 4;
            break;
        }
        case 0:
        case 3:
        case 5:
        case 6:
        case 7:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        default: {
            *(unsigned char *)((char *)a0 + 0x3) = ((v1 & 255) << 3) | 5;
            *(unsigned char *)((char *)a0 + 0x4) = *(int *)a1;
            v4 = a0 + 5;
            break;
        }
        }
        int v5 = 0;
        int v6 = v4;
        while (v5 < *(int *)a1) {
            *(unsigned char *)v6 = *(unsigned char *)((char *)*(int *)((char *)a1 + 0x4) + v5);
            v5++;
            v6++;
        }
        return v6;
    }
    }
}

#ifdef NON_MATCHING
// 0x802F8BF8, size 0x13C. Compiles, but does not match the original code.
void sdpu_build_n_send_error(void *a0, int a1, int a2, void *a3) {
    if (*(unsigned char *)((char *)sdp_cb + 0x4630) >= 2) {
        LogMsg_2(0xa0001, (int)"SDP - sdpu_build_n_send_error  code: 0x%x  CID: 0x%x", a2, *(unsigned short *)((char *)a0 + 0x22));
    }
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        if (*(unsigned char *)((char *)sdp_cb + 0x4630) >= 1) {
            LogMsg_0(0xa0000, (int)"SDP - no buf for err msg");
        }
    } else {
        *(unsigned short *)((char *)t1 + 0x4) = 9;
        *(unsigned char *)((char *)t1 + 0x11) = 1;
        *(unsigned char *)((char *)t1 + 0x12) = a1 >> 8;
        void *v1 = (void *)((char *)t1 + 0x18);
        *(unsigned char *)((char *)t1 + 0x13) = a1;
        *(unsigned char *)((char *)t1 + 0x16) = (a2 >> 8) & 255;
        *(unsigned char *)((char *)t1 + 0x17) = a2;
        if (a3) {
            int v2 = 0;
            while (v2 < (int)strlen((const char *)a3)) {
                *(unsigned char *)v1 = ((unsigned char *)a3)[v2];
                v1 = (void *)((char *)v1 + 0x1);
                v2++;
            }
        }
        *(unsigned short *)((char *)t1 + 0x2) = (int)v1 - (int)((char *)t1 + 0x11);
        *(unsigned char *)((char *)t1 + 0x14) = (((int)v1 - (int)((char *)t1 + 0x14) - 2) >> 8) & 255;
        *(unsigned char *)((char *)t1 + 0x15) = (int)v1 - (int)((char *)t1 + 0x14) - 2;
        L2CA_DataWrite(*(unsigned short *)((char *)a0 + 0x22), t1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x802F8D34, size 0x350. Compiles, but does not match the original code.
void *sdpu_extract_uid_seq(void *a0, int a1, void *a2, int a3, int a4, int a5, int a6, int a7) {
    *(unsigned short *)a2 = 0;
    int t1 = *(unsigned char *)a0 & 7;
    if ((unsigned int)(*(unsigned char *)a0 >> 3) != 6) {
        return 0;
    } else {
        if ((unsigned int)t1 <= 7) {
            void *(*t2)(int, int, void *, int, int, void *, int, int) = ((void *(**)(int, int, void *, int, int, void *, int, int))"")[t1];
            return t2((int)t2, a1, a2, t1, a4, ((char *)a0 + 0x1), a6, a7);
        } else {
            return 0;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802F9084, size 0x250. Compiles, but does not match the original code.
void *sdpu_extract_attr_seq(void *a0, int a1, void *a2) {
    *(unsigned short *)a2 = 0;
    int t1 = *(unsigned char *)a0 & 7;
    if ((unsigned int)(*(unsigned char *)a0 >> 3) != 6) {
        return (void *)((char *)a0 + 0x1);
    }
    void *v1;
    unsigned char v2;
    switch (t1) {
    case 5: {
        v1 = (void *)((char *)a0 + 0x2);
        v2 = *(unsigned char *)((char *)a0 + 0x1);
        break;
    }
    case 6: {
        v1 = (void *)((char *)a0 + 0x3);
        v2 = (unsigned short)((*(unsigned char *)((char *)a0 + 0x1) << 8) + *(unsigned char *)((char *)a0 + 0x2));
        break;
    }
    case 7: {
        v1 = (void *)((char *)a0 + 0x5);
        v2 = (*(unsigned char *)((char *)a0 + 0x2) << 16) + *(unsigned char *)((char *)a0 + 0x4) + ((*(unsigned char *)((char *)a0 + 0x1) << 24) + (*(unsigned char *)((char *)a0 + 0x3) << 8));
        break;
    }
    default:
        return (void *)((char *)a0 + 0x1);
    }
    if (v2 > (unsigned int)a1) {
        return v1;
    }
    void *v3 = v1;
    while (v3 < (void *)((char *)v1 + v2)) {
        int t2 = *(unsigned char *)v3 & 7;
        if ((unsigned int)(*(unsigned char *)v3 >> 3) != 1) {
            return (void *)((char *)v3 + 0x1);
        }
        void *v4;
        unsigned char v5;
        switch (t2) {
        case 5: {
            v4 = (void *)((char *)v3 + 0x2);
            v5 = *(unsigned char *)((char *)v3 + 0x1);
            break;
        }
        case 6: {
            v4 = (void *)((char *)v3 + 0x3);
            v5 = (unsigned short)((*(unsigned char *)((char *)v3 + 0x1) << 8) + *(unsigned char *)((char *)v3 + 0x2));
            break;
        }
        case 7: {
            v4 = (void *)((char *)v3 + 0x5);
            v5 = (*(unsigned char *)((char *)v3 + 0x1) << 24) + (*(unsigned char *)((char *)v3 + 0x2) << 16) + (*(unsigned char *)((char *)v3 + 0x4) + (*(unsigned char *)((char *)v3 + 0x3) << 8));
            break;
        }
        default:
            return 0;
        case 1:
        case 2: {
            v4 = (void *)((char *)v3 + 0x1);
            break;
        }
        }
        void *v6;
        if (v5 == 2) {
            ((xS4_d4a3 *)a2)[*(unsigned short *)a2].x2 = (*(unsigned char *)v4 << 8) + *(unsigned char *)((char *)v4 + 0x1);
            *(unsigned short *)((char *)&((xE4 *)a2)[*(unsigned short *)a2] + 0x4) = ((xS4_d4a3 *)a2)[*(unsigned short *)a2].x2;
            v6 = (void *)((char *)v4 + 0x2);
        } else {
            if (v5 != 4) {
                return 0;
            }
            ((xS4_d4a3 *)a2)[*(unsigned short *)a2].x2 = (*(unsigned char *)v4 << 8) + *(unsigned char *)((char *)v4 + 0x1);
            *(unsigned short *)((char *)&((xE4 *)a2)[*(unsigned short *)a2] + 0x4) = (*(unsigned char *)((char *)v4 + 0x2) << 8) + *(unsigned char *)((char *)v4 + 0x3);
            v6 = (void *)((char *)v4 + 0x4);
        }
        unsigned short t3 = *(unsigned short *)a2;
        (*(unsigned short *)a2)++;
        if ((unsigned short)*(unsigned short *)a2 >= 16) {
            return 0;
        }
        v3 = v6;
    }
    return v3;
}
#endif

// 0x802F92D4, size 0xD0
int sdpu_get_len_from_type(int a0, int a1, int a2) {
    int v1 = a0;
    switch (a1 & 7) {
    case 0:
        *(int *)a2 = 1;
        break;
    case 1:
        *(int *)a2 = 2;
        break;
    case 2:
        *(int *)a2 = 4;
        break;
    case 3:
        *(int *)a2 = 8;
        break;
    case 4:
        *(int *)a2 = 16;
        break;
    case 5: {
        v1 = a0 + 1;
        *(int *)a2 = *(unsigned char *)a0;
        break;
    }
    case 6: {
        v1 = a0 + 2;
        *(int *)a2 = (unsigned short)((*(unsigned char *)a0 << 8) + *(unsigned char *)((char *)a0 + 0x1));
        break;
    }
    case 7: {
        v1 = a0 + 4;
        *(int *)a2 = (unsigned short)((*(unsigned char *)a0 << 24) + (*(unsigned char *)((char *)a0 + 0x1) << 16) + (*(unsigned char *)((char *)a0 + 0x3) + (*(unsigned char *)((char *)a0 + 0x2) << 8)));
        break;
    }
    }
    return v1;
}

// 0x802F93A4, size 0xE0
int sdpu_is_base_uuid(int a0) {
    int v1 = a0;
    int v2 = 4;
    for (int i1 = 0; i1 < 2; i1++) {
        unsigned short t2 = (unsigned short)v2;
        if (*(unsigned char *)((char *)sdp_base_uuid + t2) != (unsigned int)*(unsigned char *)((char *)v1 + t2)) {
            return 0;
        }
        int t3 = v2 + 1;
        unsigned short t4 = (unsigned short)t3;
        if (*(unsigned char *)((char *)sdp_base_uuid + t4) != (unsigned int)*(unsigned char *)((char *)v1 + t4)) {
            return 0;
        }
        int t5 = t3 + 1;
        unsigned short t6 = (unsigned short)t5;
        if (*(unsigned char *)((char *)sdp_base_uuid + t6) != (unsigned int)*(unsigned char *)((char *)v1 + t6)) {
            return 0;
        }
        int t7 = t5 + 1;
        unsigned short t8 = (unsigned short)t7;
        if (*(unsigned char *)((char *)sdp_base_uuid + t8) != (unsigned int)*(unsigned char *)((char *)v1 + t8)) {
            return 0;
        }
        int t9 = t7 + 1;
        unsigned short t10 = (unsigned short)t9;
        if (*(unsigned char *)((char *)sdp_base_uuid + t10) != (unsigned int)*(unsigned char *)((char *)v1 + t10)) {
            return 0;
        }
        int t11 = t9 + 1;
        unsigned short t12 = (unsigned short)t11;
        if (*(unsigned char *)((char *)sdp_base_uuid + t12) != (unsigned int)*(unsigned char *)((char *)v1 + t12)) {
            return 0;
        }
        v2 = t11 + 1;
    }
    return 1;
}

// 0x802F9484, size 0x274, TODO: sdpu_compare_uuid_arrays
// 0x802F96F8, size 0x90
int sdpu_compare_uuid_with_attr(void *a0, void *a1) {
    int v3;
    int v2;
    int v1;
    int t3;
    if (*(unsigned short *)a0 != (unsigned int)(*(unsigned short *)((char *)a1 + 0x6) & 4095)) {
        v3 = 0;
    } else {
        if (*(unsigned short *)a0 == 2) {
            v2 = (__cntlzw(*(unsigned short *)((char *)a1 + 0x8) - *(unsigned short *)((char *)a0 + 0x4)) >> 5) & 255;
        } else {
            if (*(unsigned short *)a0 == 4) {
                v1 = (__cntlzw(*(int *)((char *)a1 + 0x8) - *(int *)((char *)a0 + 0x4)) >> 5) & 255;
            } else {
                t3 = memcmp((const void *)((char *)a0 + 0x4), (const void *)((char *)a1 + 0x8), 16);
                v1 = (__cntlzw(t3) >> 5) & 255;
            }
            v2 = v1;
        }
        v3 = v2;
    }
    return v3;
}

// 0x802F9788, size 0x50, TODO: sdpu_sort_attr_list
