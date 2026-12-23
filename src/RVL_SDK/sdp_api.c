// sdp_api.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern int sdp_cb[];
void *sdp_conn_originate(int);
int sdpu_compare_uuid_with_attr(void *, void *);
#ifdef NON_MATCHING
typedef struct xE2 { char b[2]; } xE2;
typedef struct xE20 { char b[20]; } xE20;
typedef struct xS20_c063 { char p0[16]; int x10; } xS20_c063;
void LogMsg_4(int, int, int, int, int, int);
int SDP_AddAttribute(int, int, int, int, int);
int SDP_AddServiceClassIdList(int, int, void *);
int SDP_CreateRecord(void);
int SDP_DeleteRecord(int);
void *memset(void *, int, unsigned long);
void *sdp_db_find_attr_in_rec(void *, int, int);
int sdp_db_find_record(int);
void sdpu_sort_attr_list(int, int);
unsigned long strlen(const char *);
#endif

#ifdef NON_MATCHING
// 0x802F4170, size 0x378. Compiles, but does not match the original code.
int SDP_InitDiscoveryDb(void *a0, int a1, int a2, void *a3, int a4, void *a5) {
    if (!a0 || (unsigned int)a1 < 108 || (unsigned int)a4 > 12 || (unsigned int)a2 > 3) {
        if (*(unsigned char *)((char *)sdp_cb + 0x4630) >= 1) {
            LogMsg_4(0xa0000, (int)"SDP_InitDiscoveryDb Illegal param: p_db 0x%x, len %d, num_uuid %d, num_attr %d", (int)a0, a1, a2, a4);
        }
        return 0;
    }
    memset(a0, 0, a1);
    int t1 = a1 - 108;
    *(int *)a0 = t1;
    *(int *)((char *)a0 + 0x4) = t1;
    *(int *)((char *)a0 + 0x8) = 0;
    *(void **)((char *)a0 + 0x68) = ((char *)a0 + 0x6c);
    if (a2) {
        void *v3;
        int v4;
        if ((unsigned int)a2 > 8 && (unsigned short)(a2 + 0x10000 - 8) > 0) {
            void *v1 = a3;
            int v2 = 0;
            for (int i2 = 0; i2 < (unsigned int)((unsigned short)(a2 + 0x10000 - 8) + 7) >> 3; i2++) {
                unsigned short t3 = (unsigned short)v2;
                int t4 = *(int *)((char *)v1 + 0x4);
                ((xS20_c063 *)a0)[t3].x10 = *(int *)v1;
                *(int *)((char *)&((xE20 *)a0)[t3] + 0x14) = t4;
                int t5 = *(int *)((char *)v1 + 0xc);
                *(int *)((char *)&((xE20 *)a0)[t3] + 0x18) = *(int *)((char *)v1 + 0x8);
                *(int *)((char *)&((xE20 *)a0)[t3] + 0x1c) = t5;
                *(int *)((char *)&((xE20 *)a0)[t3] + 0x20) = *(int *)((char *)v1 + 0x10);
                int t6 = *(int *)((char *)v1 + 0x18);
                *(int *)((char *)&((xE20 *)a0)[t3] + 0x24) = *(int *)((char *)v1 + 0x14);
                *(int *)((char *)&((xE20 *)a0)[t3] + 0x28) = t6;
                int t7 = *(int *)((char *)v1 + 0x20);
                *(int *)((char *)&((xE20 *)a0)[t3] + 0x2c) = *(int *)((char *)v1 + 0x1c);
                *(int *)((char *)&((xE20 *)a0)[t3] + 0x30) = t7;
                *(int *)((char *)&((xE20 *)a0)[t3] + 0x34) = *(int *)((char *)v1 + 0x24);
                int t8 = *(int *)((char *)v1 + 0x2c);
                *(int *)((char *)&((xE20 *)a0)[t3] + 0x38) = *(int *)((char *)v1 + 0x28);
                *(int *)((char *)&((xE20 *)a0)[t3] + 0x3c) = t8;
                int t9 = *(int *)((char *)v1 + 0x34);
                *(int *)((char *)&((xE20 *)a0)[t3] + 0x40) = *(int *)((char *)v1 + 0x30);
                *(int *)((char *)&((xE20 *)a0)[t3] + 0x44) = t9;
                *(int *)((char *)&((xE20 *)a0)[t3] + 0x48) = *(int *)((char *)v1 + 0x38);
                int t10 = *(int *)((char *)v1 + 0x40);
                *(int *)((char *)&((xE20 *)a0)[t3] + 0x4c) = *(int *)((char *)v1 + 0x3c);
                *(int *)((char *)&((xE20 *)a0)[t3] + 0x50) = t10;
                int t11 = *(int *)((char *)v1 + 0x48);
                *(int *)((char *)&((xE20 *)a0)[t3] + 0x54) = *(int *)((char *)v1 + 0x44);
                *(int *)((char *)&((xE20 *)a0)[t3] + 0x58) = t11;
                *(int *)((char *)&((xE20 *)a0)[t3] + 0x5c) = *(int *)((char *)v1 + 0x4c);
                int t12 = *(int *)((char *)v1 + 0x54);
                *(int *)((char *)&((xE20 *)a0)[t3] + 0x60) = *(int *)((char *)v1 + 0x50);
                *(int *)((char *)&((xE20 *)a0)[t3] + 0x64) = t12;
                int t13 = *(int *)((char *)v1 + 0x5c);
                *(int *)((char *)&((xE20 *)a0)[t3] + 0x68) = *(int *)((char *)v1 + 0x58);
                *(int *)((char *)&((xE20 *)a0)[t3] + 0x6c) = t13;
                *(int *)((char *)&((xE20 *)a0)[t3] + 0x70) = *(int *)((char *)v1 + 0x60);
                int t14 = *(int *)((char *)v1 + 0x68);
                *(int *)((char *)&((xE20 *)a0)[t3] + 0x74) = *(int *)((char *)v1 + 0x64);
                *(int *)((char *)&((xE20 *)a0)[t3] + 0x78) = t14;
                int t15 = *(int *)((char *)v1 + 0x70);
                *(int *)((char *)&((xE20 *)a0)[t3] + 0x7c) = *(int *)((char *)v1 + 0x6c);
                *(int *)((char *)&((xE20 *)a0)[t3] + 0x80) = t15;
                *(int *)((char *)&((xE20 *)a0)[t3] + 0x84) = *(int *)((char *)v1 + 0x74);
                int t16 = *(int *)((char *)v1 + 0x7c);
                *(int *)((char *)&((xE20 *)a0)[t3] + 0x88) = *(int *)((char *)v1 + 0x78);
                *(int *)((char *)&((xE20 *)a0)[t3] + 0x8c) = t16;
                int t17 = *(int *)((char *)v1 + 0x84);
                *(int *)((char *)&((xE20 *)a0)[t3] + 0x90) = *(int *)((char *)v1 + 0x80);
                *(int *)((char *)&((xE20 *)a0)[t3] + 0x94) = t17;
                *(int *)((char *)&((xE20 *)a0)[t3] + 0x98) = *(int *)((char *)v1 + 0x88);
                int t18 = *(int *)((char *)v1 + 0x90);
                *(int *)((char *)&((xE20 *)a0)[t3] + 0x9c) = *(int *)((char *)v1 + 0x8c);
                *(int *)((char *)&((xE20 *)a0)[t3] + 0xa0) = t18;
                int t19 = *(int *)((char *)v1 + 0x98);
                *(int *)((char *)&((xE20 *)a0)[t3] + 0xa4) = *(int *)((char *)v1 + 0x94);
                *(int *)((char *)&((xE20 *)a0)[t3] + 0xa8) = t19;
                *(int *)((char *)&((xE20 *)a0)[t3] + 0xac) = *(int *)((char *)v1 + 0x9c);
                v1 = ((char *)v1 + 0xa0);
                v2 += 8;
            }
            v3 = v1;
            v4 = v2;
        } else {
            v3 = a3;
            v4 = 0;
        }
        unsigned short t20 = (unsigned short)v4;
        if (t20 < (unsigned int)a2) {
            void *v5 = v3;
            int v6 = v4;
            for (int i21 = 0; i21 < a2 - t20; i21++) {
                unsigned short t22 = (unsigned short)v6;
                int t23 = *(int *)((char *)v5 + 0x4);
                ((xS20_c063 *)a0)[t22].x10 = *(int *)v5;
                *(int *)((char *)&((xE20 *)a0)[t22] + 0x14) = t23;
                int t24 = *(int *)((char *)v5 + 0xc);
                *(int *)((char *)&((xE20 *)a0)[t22] + 0x18) = *(int *)((char *)v5 + 0x8);
                *(int *)((char *)&((xE20 *)a0)[t22] + 0x1c) = t24;
                *(int *)((char *)&((xE20 *)a0)[t22] + 0x20) = *(int *)((char *)v5 + 0x10);
                v5 = ((char *)v5 + 0x14);
                v6++;
            }
        }
    }
    *(unsigned short *)((char *)a0 + 0xc) = a2;
    if (a4) {
        void *v9;
        int v10;
        if ((unsigned int)a4 > 8 && (unsigned short)(a4 + 0x10000 - 8) > 0) {
            void *v7 = a5;
            int v8 = 0;
            for (int i25 = 0; i25 < (unsigned int)((unsigned short)(a4 + 0x10000 - 8) + 7) >> 3; i25++) {
                *(unsigned short *)((char *)&((xE2 *)a0)[v8 & 65535] + 0x4e) = *(unsigned short *)v7;
                *(unsigned short *)((char *)&((xE2 *)a0)[v8 & 65535] + 0x50) = *(unsigned short *)((char *)v7 + 0x2);
                *(unsigned short *)((char *)&((xE2 *)a0)[v8 & 65535] + 0x52) = *(unsigned short *)((char *)v7 + 0x4);
                *(unsigned short *)((char *)&((xE2 *)a0)[v8 & 65535] + 0x54) = *(unsigned short *)((char *)v7 + 0x6);
                *(unsigned short *)((char *)&((xE2 *)a0)[v8 & 65535] + 0x56) = *(unsigned short *)((char *)v7 + 0x8);
                *(unsigned short *)((char *)&((xE2 *)a0)[v8 & 65535] + 0x58) = *(unsigned short *)((char *)v7 + 0xa);
                *(unsigned short *)((char *)&((xE2 *)a0)[v8 & 65535] + 0x5a) = *(unsigned short *)((char *)v7 + 0xc);
                *(unsigned short *)((char *)&((xE2 *)a0)[v8 & 65535] + 0x5c) = *(unsigned short *)((char *)v7 + 0xe);
                v7 = ((char *)v7 + 0x10);
                v8 += 8;
            }
            v9 = v7;
            v10 = v8;
        } else {
            v9 = a5;
            v10 = 0;
        }
        unsigned short t26 = (unsigned short)v10;
        if (t26 < (unsigned int)a4) {
            void *v11 = v9;
            int v12 = v10;
            for (int i27 = 0; i27 < a4 - t26; i27++) {
                *(unsigned short *)((char *)&((xE2 *)a0)[v12 & 65535] + 0x4e) = *(unsigned short *)v11;
                v11 = ((char *)v11 + 0x2);
                v12++;
            }
        }
    }
    sdpu_sort_attr_list(a4, (int)a0);
    *(unsigned short *)((char *)a0 + 0x4c) = a4;
    return 1;
}
#endif

// 0x802F44E8, size 0x5C
int SDP_ServiceSearchRequest(int a0, int a1, int a2) {
    void *t1 = sdp_conn_originate(a0);
    if (!t1) {
        return 0;
    }
    *(unsigned char *)((char *)t1 + 0x474) = 0;
    *(int *)((char *)t1 + 0x410) = a1;
    *(int *)((char *)t1 + 0x414) = a2;
    return 1;
}

// 0x802F4544, size 0x64
int SDP_ServiceSearchAttributeRequest(int a0, int a1, int a2) {
    void *t1 = sdp_conn_originate(a0);
    if (!t1) {
        return 0;
    }
    *(unsigned char *)((char *)t1 + 0x474) = 0;
    *(int *)((char *)t1 + 0x410) = a1;
    *(int *)((char *)t1 + 0x414) = a2;
    *(unsigned char *)((char *)t1 + 0x475) = 1;
    return 1;
}

// 0x802F45A8, size 0x28
int SDP_FindAttributeInRec(int a0, int a1) {
    int t1 = *(int *)a0;
    int v1 = t1;
    while (v1) {
        if (*(unsigned short *)((char *)v1 + 0x4) == (unsigned int)a1) {
            return v1;
        }
        v1 = *(int *)v1;
    }
    return 0;
}

// 0x802F45D0, size 0xCC
int SDP_FindServiceInDb(void *a0, int a1, void *a2) {
    void *v1;
    if (!a2) {
        v1 = *(void **)((char *)a0 + 0x8);
    } else {
        v1 = *(void **)((char *)a2 + 0x4);
    }
    while (v1) {
        void *v2 = *(void **)v1;
        while (v2) {
            if (*(unsigned short *)((char *)v2 + 0x4) == 1 && *(unsigned short *)((char *)v2 + 0x6) >> 12 == 6) {
                void *v3 = *(void **)((char *)v2 + 0x8);
                while (v3) {
                    if (*(unsigned short *)((char *)v3 + 0x6) >> 12 == 3 && (*(unsigned short *)((char *)v3 + 0x6) & 4095) == 2) {
                        if (*(unsigned short *)((char *)v3 + 0x8) == (unsigned int)a1) {
                            return (int)v1;
                        }
                    }
                    v3 = *(void **)v3;
                }
                break;
            }
            if (*(unsigned short *)((char *)v2 + 0x4) == 3 && *(unsigned short *)((char *)v2 + 0x6) >> 12 == 3 && (*(unsigned short *)((char *)v2 + 0x6) & 4095) == 2) {
                if (*(unsigned short *)((char *)v2 + 0x8) == (unsigned int)a1) {
                    return (int)v1;
                }
            }
            v2 = *(void **)v2;
        }
        v1 = *(void **)((char *)v1 + 0x4);
    }
    return 0;
}

// 0x802F469C, size 0x108
int SDP_FindServiceUUIDInDb(void *a0, int a1, void *a2) {
    void *v1;
    if (!a2) {
        v1 = *(void **)((char *)a0 + 0x8);
    } else {
        v1 = *(void **)((char *)a2 + 0x4);
    }
    while (v1) {
        void *v2 = *(void **)v1;
        while (v2) {
            unsigned short t1 = *(unsigned short *)((char *)v2 + 0x4);
            if (t1 == 1 && *(unsigned short *)((char *)v2 + 0x6) >> 12 == 6) {
                void *v3 = *(void **)((char *)v2 + 0x8);
                while (v3) {
                    if (*(unsigned short *)((char *)v3 + 0x6) >> 12 == 3) {
                        if ((unsigned char)sdpu_compare_uuid_with_attr((void *)a1, v3)) {
                            return (int)v1;
                        }
                    }
                    v3 = *(void **)v3;
                }
                break;
            }
            if (t1 == 3 && *(unsigned short *)((char *)v2 + 0x6) >> 12 == 3) {
                if ((unsigned char)sdpu_compare_uuid_with_attr((void *)a1, v2)) {
                    return (int)v1;
                }
            }
            v2 = *(void **)v2;
        }
        v1 = *(void **)((char *)v1 + 0x4);
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x802F47A4, size 0x360. Compiles, but does not match the original code.
int SDP_SetLocalDiRecord(void *a0, void *a1) {
    int v3 = 0;
    int tmp2;
    *((unsigned short *)&tmp2) = 4608;
    *(int *)a1 = v3;
    if (!a0) {
        return 11;
    }
    int v4;
    if (*(unsigned char *)((char *)a0 + 0x8) == 1) {
        v4 = sdp_cb[1159];
        if (!v4) {
            int t1 = SDP_CreateRecord();
            v4 = t1;
            if (!t1) {
                return 6;
            }
        }
    } else {
        int t2 = SDP_CreateRecord();
        v4 = t2;
        if (!t2) {
            return 6;
        }
    }
    *(int *)a1 = v4;
    unsigned char t3 = SDP_AddServiceClassIdList(v4, 1, &tmp2);
    if (!t3) {
        v3 = 7;
    }
    int tmp1;
    if (!v3) {
        *((unsigned char *)&tmp1) = 0;
        *(unsigned char *)((char *)&tmp1 + 0x1) = 9;
        unsigned char t4 = SDP_AddAttribute(v4, 512, 1, 2, (int)&tmp1);
        if (!t4) {
            v3 = 7;
        }
    }
    if (!v3 && *(char *)((char *)a0 + 0x9)) {
        unsigned long t5 = strlen((const char *)((char *)a0 + 0x9));
        if ((unsigned int)(t5 + 1) <= 80) {
            unsigned long t6 = strlen((const char *)((char *)a0 + 0x9));
            int t7 = t6 + 1;
            unsigned char t8 = SDP_AddAttribute(v4, 11, 8, t7, (int)((char *)a0 + 0x9));
            if (!t8) {
                v3 = 7;
            }
        } else {
            v3 = 7;
        }
    }
    if (!v3 && *(char *)((char *)a0 + 0x59)) {
        unsigned long t9 = strlen((const char *)((char *)a0 + 0x59));
        if ((unsigned int)(t9 + 1) <= 80) {
            unsigned long t10 = strlen((const char *)((char *)a0 + 0x59));
            int t11 = t10 + 1;
            unsigned char t12 = SDP_AddAttribute(v4, 257, 4, t11, (int)((char *)a0 + 0x59));
            if (!t12) {
                v3 = 7;
            }
        } else {
            v3 = 7;
        }
    }
    if (!v3 && *(char *)((char *)a0 + 0xa9)) {
        unsigned long t13 = strlen((const char *)((char *)a0 + 0xa9));
        if ((unsigned int)(t13 + 1) <= 80) {
            unsigned long t14 = strlen((const char *)((char *)a0 + 0xa9));
            int t15 = t14 + 1;
            unsigned char t16 = SDP_AddAttribute(v4, 10, 8, t15, (int)((char *)a0 + 0xa9));
            if (!t16) {
                v3 = 7;
            }
        } else {
            v3 = 7;
        }
    }
    if (!v3) {
        *((unsigned char *)&tmp1) = *(unsigned short *)a0 >> 8;
        *(unsigned char *)((char *)&tmp1 + 0x1) = *(unsigned short *)a0;
        unsigned char t17 = SDP_AddAttribute(v4, 513, 1, 2, (int)&tmp1);
        if (!t17) {
            v3 = 7;
        }
    }
    if (!v3) {
        *((unsigned char *)&tmp1) = *(unsigned short *)((char *)a0 + 0x4) >> 8;
        *(unsigned char *)((char *)&tmp1 + 0x1) = *(unsigned short *)((char *)a0 + 0x4);
        unsigned char t18 = SDP_AddAttribute(v4, 514, 1, 2, (int)&tmp1);
        if (!t18) {
            v3 = 7;
        }
    }
    if (!v3) {
        *((unsigned char *)&tmp1) = *(unsigned short *)((char *)a0 + 0x6) >> 8;
        *(unsigned char *)((char *)&tmp1 + 0x1) = *(unsigned short *)((char *)a0 + 0x6);
        unsigned char t19 = SDP_AddAttribute(v4, 515, 1, 2, (int)&tmp1);
        if (!t19) {
            v3 = 7;
        }
    }
    if (!v3) {
        unsigned char t20 = SDP_AddAttribute(v4, 516, 5, 1, (int)((char *)a0 + 0x8));
        if (!t20) {
            v3 = 7;
        }
    }
    if (!v3) {
        *((unsigned char *)&tmp1) = *(unsigned short *)((char *)a0 + 0x2) >> 8;
        *(unsigned char *)((char *)&tmp1 + 0x1) = *(unsigned short *)((char *)a0 + 0x2);
        unsigned char t21 = SDP_AddAttribute(v4, 517, 1, 2, (int)&tmp1);
        if (!t21) {
            v3 = 7;
        }
    }
    if (v3) {
        SDP_DeleteRecord(v4);
    } else if (*(unsigned char *)((char *)a0 + 0x8) == 1) {
        sdp_cb[1159] = v4;
    }
    return v3;
}
#endif

#ifdef NON_MATCHING
// 0x802F4B04, size 0x4B0. Compiles, but does not match the original code.
int SDP_GetLocalDiRecord(void *a0, void *a1) {
    int v1 = 9;
    if (!*(int *)a1) {
        *(int *)a1 = sdp_cb[1159];
    }
    int t1 = *(int *)a1;
    int t2 = sdp_db_find_record(t1);
    if (t2) {
        memset(a0, 0, 250);
        v1 = 0;
        void *t3 = sdp_db_find_attr_in_rec((void *)t2, 512, 512);
        if (t3) {
            *(unsigned short *)a0 = (*(unsigned char *)*(void **)((char *)t3 + 0x4) << 8) + *(unsigned char *)((char *)*(void **)((char *)t3 + 0x4) + 0x1);
        }
        void *t4 = sdp_db_find_attr_in_rec((void *)t2, 513, 513);
        if (t4) {
            *(unsigned short *)((char *)a0 + 0x2) = (*(unsigned char *)*(void **)((char *)t4 + 0x4) << 8) + *(unsigned char *)((char *)*(void **)((char *)t4 + 0x4) + 0x1);
        }
        void *t5 = sdp_db_find_attr_in_rec((void *)t2, 514, 514);
        if (t5) {
            *(unsigned short *)((char *)a0 + 0x6) = (*(unsigned char *)*(void **)((char *)t5 + 0x4) << 8) + *(unsigned char *)((char *)*(void **)((char *)t5 + 0x4) + 0x1);
        }
        void *t6 = sdp_db_find_attr_in_rec((void *)t2, 515, 515);
        if (t6) {
            *(unsigned short *)((char *)a0 + 0x8) = (*(unsigned char *)*(void **)((char *)t6 + 0x4) << 8) + *(unsigned char *)((char *)*(void **)((char *)t6 + 0x4) + 0x1);
        }
        void *t7 = sdp_db_find_attr_in_rec((void *)t2, 517, 517);
        if (t7) {
            *(unsigned short *)((char *)a0 + 0x4) = (*(unsigned char *)*(void **)((char *)t7 + 0x4) << 8) + *(unsigned char *)((char *)*(void **)((char *)t7 + 0x4) + 0x1);
        }
        void *t8 = sdp_db_find_attr_in_rec((void *)t2, 516, 516);
        if (t8) {
            *(unsigned char *)((char *)a0 + 0xa) = *(unsigned char *)*(void **)((char *)t8 + 0x4);
        }
        void *t9 = sdp_db_find_attr_in_rec((void *)t2, 11, 11);
        if (t9) {
            int t10 = *(int *)t9;
            int v2 = 80;
            if ((unsigned int)t10 < 80) {
                v2 = t10;
            }
            void *t11 = *(void **)((char *)t9 + 0x4);
            if (v2 > 0) {
                int v3 = (int)(((char *)a0 + 0) + 11);
                int i;
                for (i = 0; i < v2; i++) {
                    *(unsigned char *)v3 = ((unsigned char *)t11)[i];
                    v3++;
                }
            }
        }
        void *t12 = sdp_db_find_attr_in_rec((void *)t2, 257, 257);
        if (t12) {
            int t13 = *(int *)t12;
            int v4 = 80;
            if ((unsigned int)t13 < 80) {
                v4 = t13;
            }
            void *t14 = *(void **)((char *)t12 + 0x4);
            if (v4 > 0) {
                int v5 = (int)(((char *)a0 + 0) + 91);
                int i1;
                for (i1 = 0; i1 < v4; i1++) {
                    *(unsigned char *)v5 = ((unsigned char *)t14)[i1];
                    v5++;
                }
            }
        }
        void *t15 = sdp_db_find_attr_in_rec((void *)t2, 10, 10);
        if (t15) {
            int t16 = *(int *)t15;
            int v6 = 80;
            if ((unsigned int)t16 < 80) {
                v6 = t16;
            }
            void *t17 = *(void **)((char *)t15 + 0x4);
            if (v6 > 0) {
                int v7 = (int)(((char *)a0 + 0) + 171);
                int i2;
                for (i2 = 0; i2 < v6; i2++) {
                    *(unsigned char *)v7 = ((unsigned char *)t17)[i2];
                    v7++;
                }
            }
        }
    } else {
        *(int *)a1 = 0;
    }
    return v1;
}
#endif

// 0x802F4FB4, size 0x24
int SDP_SetTraceLevel(int a0) {
    if ((unsigned int)a0 != 255) {
        *(unsigned char *)((char *)sdp_cb + 0x4630) = a0;
    }
    return *(unsigned char *)((char *)sdp_cb + 0x4630);
}
