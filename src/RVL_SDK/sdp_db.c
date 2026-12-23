// sdp_db.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
typedef struct xE664 { char b[664]; } xE664;
int SDP_AddAttribute(int, int, int, int, int);
void *memset(void *, int, unsigned long);
extern int sdp_cb[];
#ifdef NON_MATCHING
int find_uuid_in_seq(void *a0, int a1, int a2, int a3, int a4);
typedef struct xE12 { char b[12]; } xE12;
typedef struct xE18 { char b[18]; } xE18;
typedef struct xS12_76ed { int x0; int x4; char p8[2]; unsigned char xa; char pb[1]; } xS12_76ed;
typedef struct xS18_0125 { char p0[2]; unsigned short x2; char p4[14]; } xS18_0125;
typedef struct xS664_deb4 { int x0; char p4[660]; } xS664_deb4;
void LogMsg_2(int, int, int, int);
int sdpu_compare_uuid_arrays(void *, int, void *, int);
void *sdpu_get_len_from_type(int, int, int);
#endif

#ifdef NON_MATCHING
// 0x802F4FD8, size 0x13C. Compiles, but does not match the original code.
void *sdp_db_service_search(void *a0, void *a1) {
    unsigned short t1 = *(unsigned short *)((char *)sdp_cb + 0x1222);
    int *v1;
    if (!a0) {
        v1 = sdp_cb + 1161;
    } else {
        v1 = (int *)((char *)a0 + 0x298);
    }
    for (int *v2 = v1; v2 < (int *)((char *)&((xE664 *)(sdp_cb + 1161))[t1]); v2 += 166) {
        unsigned short v3;
        for (v3 = 0; v3 < (unsigned int)*(unsigned short *)a1; v3++) {
            int v4;
            for (v4 = 0; (unsigned short)v4 < (unsigned int)*(unsigned short *)((char *)v2 + 0x8); v4++) {
                unsigned char t2 = ((xS12_76ed *)(v2 + 3))[v4].xa;
                if (t2 == 3) {
                    int t3 = ((xS12_76ed *)(v2 + 3))[v4].x4;
                    int t4 = ((xS12_76ed *)(v2 + 3))[v4].x0;
                    unsigned short t5 = ((xS18_0125 *)a1)[v3].x2;
                    unsigned char t6 = sdpu_compare_uuid_arrays((void *)t3, t4, (void *)((char *)&((xE18 *)((char *)a1 + 0x4))[v3]), t5);
                    if (t6) {
                        break;
                    }
                } else if (t2 == 6 && (unsigned char)find_uuid_in_seq((void *)((xS12_76ed *)(v2 + 3))[v4].x4, ((xS12_76ed *)(v2 + 3))[v4].x0, (int)((char *)&((xE18 *)((char *)a1 + 0x4))[v3]), ((xS18_0125 *)a1)[v3].x2, 0)) {
                    break;
                }
            }
            if ((unsigned short)v4 == (unsigned int)*(unsigned short *)((char *)v2 + 0x8)) {
                break;
            }
        }
        if (v3 == (unsigned int)*(unsigned short *)a1) {
            return v2;
        }
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x802F5114, size 0xD8. Compiles, but does not match the original code.
int find_uuid_in_seq(void *a0, int a1, int a2, int a3, int a4) {
    int tmp1;
    if (a4 > 3) {
        return 0;
    }
    void *v2 = a0;
    while (v2 < (void *)((char *)a0 + a1)) {
        unsigned char t1 = *(unsigned char *)v2;
        void *t2 = sdpu_get_len_from_type((int)((char *)v2 + 0x1), t1, (int)&tmp1);
        int t3 = (t1 >> 3) & 31;
        if ((unsigned int)t3 == 3) {
            int t4 = tmp1;
            if ((unsigned char)sdpu_compare_uuid_arrays(t2, t4, (void *)a2, a3)) {
                return 1;
            }
        } else if ((unsigned int)t3 == 6) {
            int t5 = tmp1;
            if ((unsigned char)find_uuid_in_seq(t2, t5, a2, a3, a4 + 1)) {
                return 1;
            }
        }
        v2 = (void *)((char *)t2 + tmp1);
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x802F51EC, size 0x5C. Compiles, but does not match the original code.
void sdp_db_find_record(int a0) {
    unsigned int i;
    for (i = 0; i < ((int)((char *)&((xE664 *)((char *)(sdp_cb + 1161) + 0x297))[*(unsigned short *)((char *)sdp_cb + 0x1222)]) - (int)(sdp_cb + 1161)) / 664; i++) {
        if ((unsigned int)((xS664_deb4 *)(sdp_cb + 1161))[i].x0 == (unsigned int)a0) {
            return;
        }
    }
}
#endif

// 0x802F5248, size 0x40
void *sdp_db_find_attr_in_rec(void *a0, int a1, int a2) {
    void *v1 = (void *)((char *)a0 + 0xc);
    for (int v2 = 0; (unsigned short)v2 < *(unsigned short *)((char *)a0 + 0x8); v1 = (void *)((char *)v1 + 0xc)) {
        unsigned short *t1 = (unsigned short *)((char *)v1 + 0x8);
        if (*t1 >= (unsigned int)a1) {
            if (*t1 <= (unsigned int)a2) {
                return v1;
            }
        }
        v2++;
    }
    return 0;
}

// 0x802F5288, size 0xE0
int SDP_CreateRecord(void) {
    void *t1 = (void *)(sdp_cb + 1159);
    unsigned short t2 = *(unsigned short *)((char *)sdp_cb + 0x1222);
    if (t2 < 20) {
        memset((void *)((char *)&((xE664 *)((char *)t1 + 0x8))[t2]), 0, 664);
        unsigned short t3 = *(unsigned short *)((char *)t1 + 0x6);
        int v2;
        if (t3) {
            v2 = *(int *)((char *)&((xE664 *)t1)[t3 - 1] + 0x8) + 1;
        } else {
            v2 = 0x10000;
        }
        int tmp1;
        *((unsigned char *)&tmp1) = (unsigned int)v2 >> 24;
        *(int *)((char *)&((xE664 *)t1)[t3] + 0x8) = v2;
        *(unsigned char *)((char *)&tmp1 + 0x1) = (v2 >> 16) & 255;
        (*(unsigned short *)((char *)t1 + 0x6))++;
        *(unsigned char *)((char *)&tmp1 + 0x2) = (v2 >> 8) & 255;
        *(unsigned char *)((char *)&tmp1 + 0x3) = v2;
        SDP_AddAttribute(v2, 0, 1, 4, (int)&tmp1);
        int t4 = *(int *)((char *)&((xE664 *)t1)[*(unsigned short *)((char *)t1 + 0x6) - 1] + 0x8);
        return t4;
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x802F5368, size 0x114. Compiles, but does not match the original code.
int SDP_DeleteRecord(int a0) {
    if (!a0 || !*(unsigned short *)((char *)sdp_cb + 0x1222)) {
        *(unsigned short *)((char *)sdp_cb + 0x1222) = 0;
        sdp_cb[1159] = 0;
        *(unsigned char *)((char *)sdp_cb + 0x1220) = 0;
        return 1;
    }
    for (int v1 = 0; (unsigned short)v1 < (unsigned int)*(unsigned short *)((char *)sdp_cb + 0x1222); v1++) {
        if ((unsigned int)((xS664_deb4 *)(sdp_cb + 1161))[v1].x0 == (unsigned int)a0) {
            char *v2 = ((char *)&((xE664 *)(sdp_cb + 1161))[v1]);
            for (int v3 = v1; (unsigned short)v3 < (unsigned int)*(unsigned short *)((char *)sdp_cb + 0x1222); v3++) {
                int i;
                for (i = 0; i < 83; i++) {
                    *(int *)v2 = *(int *)((char *)v2 + 0x298);
                    *(int *)((char *)v2 + 0x4) = *(int *)((char *)v2 + 0x29c);
                }
                for (int v4 = 0; (unsigned short)v4 < (unsigned int)*(unsigned short *)((char *)v2 + 0x8); v4++) {
                    *(int *)((char *)&((xE12 *)v2)[(unsigned short)v4] + 0x10) = *(int *)((char *)&((xE12 *)v2)[(unsigned short)v4] + 0x10) - 664;
                }
                v2 += 664;
            }
            (*(unsigned short *)((char *)sdp_cb + 0x1222))--;
            if ((unsigned int)sdp_cb[1159] == (unsigned int)a0) {
                sdp_cb[1159] = 0;
                *(unsigned char *)((char *)sdp_cb + 0x1220) = 0;
            }
            return 1;
        }
    }
    return 0;
}
#endif

// 0x802F547C, size 0x398, TODO: SDP_AddAttribute
// 0x802F5814, size 0xD8, TODO: SDP_AddUuidSequence
// 0x802F58EC, size 0x17C, TODO: SDP_AddServiceClassIdList
#ifdef NON_MATCHING
// 0x802F5A68, size 0x23C. Compiles, but does not match the original code.
int SDP_DeleteAttribute(int a0, int a1) {
    int v1 = 0;
    int v2 = v1;
    int *v3 = sdp_cb + 1161;
    while ((unsigned short)v2 < (unsigned int)*(unsigned short *)((char *)sdp_cb + 0x1222)) {
        int v13;
        if ((unsigned int)*v3 == (unsigned int)a0) {
            int *v4 = v3 + 3;
            if (*(unsigned char *)((char *)sdp_cb + 0x4630) >= 3) {
                LogMsg_2(0xa0002, (int)"Deleting attr_id 0x%04x for handle 0x%x", a1, a0);
            }
            v1 = 0;
            int v5 = v1;
            while ((unsigned short)v5 < (unsigned int)*(unsigned short *)((char *)v3 + 0x8)) {
                if (*(unsigned short *)((char *)v4 + 0x8) == (unsigned int)a1) {
                    int t1 = *v4;
                    int v6 = v4[1];
                    if (t1) {
                        for (int v7 = 0; (unsigned short)v7 < (unsigned int)*(unsigned short *)((char *)v3 + 0x8); v7++) {
                            if ((unsigned int)*(int *)((char *)&((xE12 *)v3)[(unsigned short)v7] + 0x10) > v6) {
                                *(int *)((char *)&((xE12 *)v3)[(unsigned short)v7] + 0x10) = *(int *)((char *)&((xE12 *)v3)[(unsigned short)v7] + 0x10) - t1;
                            }
                        }
                    }
                    (*(unsigned short *)((char *)v3 + 0x8))--;
                    while ((unsigned short)v5 < (unsigned int)*(unsigned short *)((char *)v3 + 0x8)) {
                        v1 = v5 + 1;
                        *v4 = v4[3];
                        v4[1] = v4[4];
                        v4[2] = v4[5];
                        int v8 = t1;
                        v4 += 3;
                    }
                    if (t1) {
                        int t2 = v3[1];
                        unsigned short v9 = 0;
                        if ((unsigned short)(t2 - ((v6 + t1) - (int)(v3 + 78)))) {
                            if ((unsigned short)(t2 - ((v6 + t1) - (int)(v3 + 78))) > 8 && (unsigned short)((unsigned short)(t2 - ((v6 + t1) - (int)(v3 + 78))) + 0x10000 - 8) > 0) {
                                int v10 = v6 + t1;
                                int i;
                                unsigned short v11;
                                for (i = 0; i < (int)((unsigned int)((unsigned short)((unsigned short)(t2 - ((v6 + t1) - (int)(v3 + 78))) + 0x10000 - 8) + 7) >> 3); i++) {
                                    v9 += 8;
                                    *(unsigned char *)v6 = *(unsigned char *)v10;
                                    *(unsigned char *)((char *)v6 + 0x1) = *(unsigned char *)((char *)(v6 + t1) + 0x1);
                                    *(unsigned char *)((char *)v6 + 0x2) = *(unsigned char *)((char *)(v6 + t1) + 0x2);
                                    *(unsigned char *)((char *)v6 + 0x3) = *(unsigned char *)((char *)(v6 + t1) + 0x3);
                                    *(unsigned char *)((char *)v6 + 0x4) = *(unsigned char *)((char *)(v6 + t1) + 0x4);
                                    *(unsigned char *)((char *)v6 + 0x5) = *(unsigned char *)((char *)(v6 + t1) + 0x5);
                                    *(unsigned char *)((char *)v6 + 0x6) = *(unsigned char *)((char *)(v6 + t1) + 0x6);
                                    *(unsigned char *)((char *)v6 + 0x7) = *(unsigned char *)((char *)(v6 + t1) + 0x7);
                                    v11 = (unsigned short)(t2 - ((v6 + t1) - (int)(v3 + 78)));
                                    v6 += 8;
                                    v10 += 8;
                                }
                            }
                            int v12 = t1 + v6;
                            unsigned int i1;
                            for (i1 = 0; i1 < (unsigned short)(t2 - ((v6 + t1) - (int)(v3 + 78))) - v9; i1++) {
                                v9++;
                                *(unsigned char *)v6 = *(unsigned char *)v12;
                                v6++;
                                v12++;
                            }
                        }
                        v3[1] -= t1;
                    }
                    return 1;
                }
                v1 = v5 + 1;
                v4 += 3;
                v5 = v1;
            }
            v13 = v5;
        } else {
            v13 = v2;
        }
        v1 = v13 + 1;
        v2 = v1;
        v3 += 166;
    }
    return 0;
}
#endif
