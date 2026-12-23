// sdp_discovery.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void process_service_search_attr_rsp(void *a0, void *a1, int a2);
void sdp_snd_service_search_req(void *a0, int a1, int a2);
void *memcpy(void *, const void *, unsigned long);
#ifdef NON_MATCHING
void *add_attr(void *a0, void *a1, void *a2, int a3, void *a4, int a5);
void process_service_attr_rsp(void *a0, void *a1, int a2);
void process_service_search_rsp(void *a0, void *a1, int a2);
void *sdpu_build_uuid_seq(void *a0, int a1, void *a2);
typedef struct xE20 { char b[20]; } xE20;
typedef struct xE4 { char b[4]; } xE4;
typedef struct xS20_333f { unsigned short x0; char p2[2]; unsigned short x4; char p6[14]; } xS20_333f;
void *GKI_getpoolbuf(int);
int L2CA_DataWrite(int, void *);
void LogMsg_0(int, int);
void LogMsg_1(int, int, int);
void LogMsg_2(int, int, int, int);
void btu_start_timer(void *, int, int);
void btu_stop_timer(int);
int save_attr_seq(void *, void *, int);
extern int sdp_cb[];
void sdp_disconnect(void *, int);
void *sdpu_build_attrib_seq(void *, void *, int);
void *sdpu_get_len_from_type(int, int, int);
int sdpu_is_base_uuid(int);
#endif

#ifdef NON_MATCHING
// 0x802F5CA4, size 0xEC. Compiles, but does not match the original code.
void *sdpu_build_uuid_seq(void *a0, int a1, void *a2) {
    *(unsigned char *)a0 = 53;
    void *v1 = (void *)((char *)a0 + 0x2);
    int v2 = 0;
    for (int i1 = 0; i1 < a1; i1++) {
        if (((xS20_333f *)a2)[v2].x0 == 2) {
            *(unsigned char *)v1 = 25;
            *(unsigned char *)((char *)v1 + 0x1) = ((xS20_333f *)a2)[v2].x4 >> 8;
            *(unsigned char *)((char *)v1 + 0x2) = ((xS20_333f *)a2)[v2].x4;
            v1 = (void *)((char *)v1 + 0x3);
        } else if (((xS20_333f *)a2)[v2].x0 == 4) {
            *(unsigned char *)v1 = 26;
            *(unsigned char *)((char *)v1 + 0x1) = (unsigned int)*(int *)((char *)&((xE20 *)a2)[v2] + 0x4) >> 24;
            *(unsigned char *)((char *)v1 + 0x2) = (*(int *)((char *)&((xE20 *)a2)[v2] + 0x4) >> 16) & 255;
            *(unsigned char *)((char *)v1 + 0x3) = (*(int *)((char *)&((xE20 *)a2)[v2] + 0x4) >> 8) & 255;
            *(unsigned char *)((char *)v1 + 0x4) = *(int *)((char *)&((xE20 *)a2)[v2] + 0x4);
            v1 = (void *)((char *)v1 + 0x5);
        } else {
            *(unsigned char *)v1 = 28;
            v1 = (void *)((char *)v1 + 0x1);
            for (int v3 = 0; v3 < ((xS20_333f *)a2)[v2].x0; v3++) {
                *(unsigned char *)v1 = *(unsigned char *)((char *)((int)((char *)&((xE20 *)a2)[v2]) + v3) + 0x4);
                v1 = (void *)((char *)v1 + 0x1);
            }
        }
        v2++;
    }
    *(unsigned char *)((char *)a0 + 0x1) = (int)v1 - (int)((char *)a0 + 0x1) - 1;
    return v1;
}
#endif

#ifdef NON_MATCHING
// 0x802F5D90, size 0x130. Compiles, but does not match the original code.
void sdp_snd_service_search_req(void *a0, int a1, int a2) {
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        sdp_disconnect(a0, 6);
        return;
    }
    *(unsigned short *)((char *)t1 + 0x4) = 9;
    *(unsigned char *)((char *)t1 + 0x11) = 2;
    *(unsigned char *)((char *)t1 + 0x12) = *(unsigned short *)((char *)a0 + 0x470) >> 8;
    *(unsigned char *)((char *)t1 + 0x13) = *(unsigned short *)((char *)a0 + 0x470);
    (*(unsigned short *)((char *)a0 + 0x470))++;
    unsigned short t2 = *(unsigned short *)((char *)*(void **)((char *)a0 + 0x410) + 0xc);
    void *t3 = sdpu_build_uuid_seq((void *)((char *)t1 + 0x16), t2, (void *)((char *)*(void **)((char *)a0 + 0x410) + 0x10));
    void *v1 = (void *)((char *)t3 + 0x3);
    *(unsigned char *)t3 = *(unsigned short *)((char *)sdp_cb + 0x462e) >> 8;
    *(unsigned char *)((char *)t3 + 0x1) = *(unsigned short *)((char *)sdp_cb + 0x462e);
    *(unsigned char *)((char *)t3 + 0x2) = a1;
    if (a1 && a2) {
        memcpy(v1, (const void *)a2, a1);
        v1 = (void *)((char *)v1 + a1);
    }
    *(unsigned char *)((char *)t1 + 0x14) = (((int)v1 - (int)((char *)t1 + 0x14) - 2) >> 8) & 255;
    *(unsigned char *)((char *)t1 + 0x15) = (int)v1 - (int)((char *)t1 + 0x14) - 2;
    *(unsigned char *)((char *)a0 + 0x474) = 1;
    *(unsigned short *)((char *)t1 + 0x2) = (int)v1 - (int)((char *)t1 + 0x11);
    L2CA_DataWrite(*(unsigned short *)((char *)a0 + 0x22), t1);
    btu_start_timer((void *)((char *)a0 + 0x8), 5, 30);
}
#endif

// 0x802F5EC0, size 0x34
void sdp_disc_connected(void *a0) {
    if (*(unsigned char *)((char *)a0 + 0x475)) {
        *(unsigned char *)((char *)a0 + 0x474) = 3;
        process_service_search_attr_rsp(a0, 0, 0);
        return;
    }
    *(unsigned short *)((char *)a0 + 0x46c) = 0;
    sdp_snd_service_search_req(a0, 0, 0);
}

#ifdef NON_MATCHING
// 0x802F5EF4, size 0x140. Compiles, but does not match the original code.
void sdp_disc_server_rsp(void *a0, void *a1) {
    int v1 = 1;
    btu_stop_timer((int)((char *)a0 + 0x8));
    unsigned short t1 = *(unsigned short *)((char *)a1 + 0x2);
    unsigned char t2 = *(unsigned char *)((char *)a1 + *(unsigned short *)((char *)a1 + 0x4) + 0x8);
    int t3 = t1 - 1;
    *(unsigned short *)((char *)a1 + 0x2) = t3;
    switch ((int)t2) {
    case 3: {
        if (*(unsigned char *)((char *)a0 + 0x474) == 1) {
            process_service_search_rsp(a0, (void *)(((char *)a1 + *(unsigned short *)((char *)a1 + 0x4)) + 9), (unsigned short)t3);
            v1 = 0;
        }
        break;
    }
    case 5: {
        if (*(unsigned char *)((char *)a0 + 0x474) == 2) {
            process_service_attr_rsp(a0, (void *)(((char *)a1 + *(unsigned short *)((char *)a1 + 0x4)) + 9), (unsigned short)t3);
            v1 = 0;
        }
        break;
    }
    case 7: {
        if (*(unsigned char *)((char *)a0 + 0x474) == 3) {
            process_service_search_attr_rsp(a0, (void *)(((char *)a1 + *(unsigned short *)((char *)a1 + 0x4)) + 9), (unsigned short)t3);
            v1 = 0;
        }
        break;
    }
    }
    if (v1) {
        if (*(unsigned char *)((char *)sdp_cb + 0x4630) >= 2) {
            LogMsg_2(0xa0001, (int)"SDP - Unexp. PDU: %d in state: %d", t2, *(unsigned char *)((char *)a0 + 0x474));
        }
        sdp_disconnect(a0, (unsigned short)65523);
    }
}
#endif

#ifdef NON_MATCHING
// 0x802F6034, size 0x148. Compiles, but does not match the original code.
void process_service_search_rsp(void *a0, void *a1, int a2) {
    unsigned short t1 = *(unsigned short *)((char *)a0 + 0x46c);
    int t2 = t1 + (unsigned short)((*(unsigned char *)((char *)a1 + 0x6) << 8) + *(unsigned char *)((char *)a1 + 0x7));
    unsigned short t3 = (unsigned short)t2;
    *(unsigned short *)((char *)a0 + 0x46c) = t2;
    if (!t3) {
        if (*(unsigned char *)((char *)sdp_cb + 0x4630) >= 2) {
            LogMsg_0(0xa0001, (int)"SDP - Rcvd ServiceSearchRsp, no matches");
        }
        sdp_disconnect(a0, (unsigned short)65520);
    } else {
        if (t3 > (unsigned int)*(unsigned short *)((char *)sdp_cb + 0x462e)) {
            *(unsigned short *)((char *)a0 + 0x46c) = *(unsigned short *)((char *)sdp_cb + 0x462e);
        }
        void *v1 = ((char *)a1 + 0x8);
        unsigned short v2 = t1;
        while (v2 < (unsigned int)*(unsigned short *)((char *)a0 + 0x46c)) {
            *(int *)((char *)&((xE4 *)a0)[v2 & 65535] + 0x418) = (*(unsigned char *)v1 << 24) + (*(unsigned char *)((char *)v1 + 0x1) << 16) + (*(unsigned char *)((char *)v1 + 0x3) + (*(unsigned char *)((char *)v1 + 0x2) << 8));
            v1 = ((char *)v1 + 0x4);
            v2++;
        }
        unsigned char t4 = *(unsigned char *)v1;
        if (t4) {
            if (t4 > 16) {
                sdp_disconnect(a0, 5);
            } else {
                sdp_snd_service_search_req(a0, t4, (int)((char *)v1 + 0x1));
            }
        } else {
            *(unsigned char *)((char *)a0 + 0x474) = 2;
            process_service_attr_rsp(a0, 0, 0);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802F617C, size 0x2A8. Compiles, but does not match the original code.
void process_service_attr_rsp(void *a0, void *a1, int a2) {
    int v1 = 0;
    char *v2;
    if (a1) {
        unsigned short t1 = *(unsigned short *)((char *)a0 + 0x24);
        unsigned short t2 = (unsigned short)((*(unsigned char *)((char *)a1 + 0x4) << 8) + *(unsigned char *)((char *)a1 + 0x5));
        if (t1 + t2 > 1000) {
            sdp_disconnect(a0, 4);
            return;
        }
        memcpy((void *)(((char *)a0 + t1) + 38), (const void *)((char *)a1 + 0x6), t2);
        unsigned short t3 = *(unsigned short *)((char *)a0 + 0x24);
        int t4 = t3 + t2;
        *(unsigned short *)((char *)a0 + 0x24) = t4;
        switch (((unsigned char *)((char *)a1 + 0x6))[t2]) {
        default:
            sdp_disconnect(a0, 5);
            return;
        case 0:
            if (!save_attr_seq(a0, (void *)((char *)a0 + 0x26), (int)(((char *)a0 + (unsigned short)t4) + 38))) {
                sdp_disconnect(a0, (unsigned short)65524);
                return;
            }
            *(unsigned short *)((char *)a0 + 0x24) = 0;
            (*(unsigned short *)((char *)a0 + 0x46e))++;
            break;
        }
        v2 = ((char *)((char *)a1 + 0x6) + t2);
    } else {
        v2 = (char *)a1;
    }
    if (*(unsigned short *)((char *)a0 + 0x46e) < (unsigned int)*(unsigned short *)((char *)a0 + 0x46c)) {
        void *t5 = GKI_getpoolbuf(2);
        if (!t5) {
            sdp_disconnect(a0, 6);
            return;
        }
        *(unsigned short *)((char *)t5 + 0x4) = 9;
        *(unsigned char *)((char *)t5 + 0x11) = 4;
        *(unsigned char *)((char *)t5 + 0x12) = *(unsigned short *)((char *)a0 + 0x470) >> 8;
        *(unsigned char *)((char *)t5 + 0x13) = *(unsigned short *)((char *)a0 + 0x470);
        (*(unsigned short *)((char *)a0 + 0x470))++;
        *(unsigned char *)((char *)t5 + 0x16) = (unsigned int)*(int *)((char *)&((xE4 *)a0)[*(unsigned short *)((char *)a0 + 0x46e)] + 0x418) >> 24;
        *(unsigned char *)((char *)t5 + 0x17) = (*(int *)((char *)&((xE4 *)a0)[*(unsigned short *)((char *)a0 + 0x46e)] + 0x418) >> 16) & 255;
        *(unsigned char *)((char *)t5 + 0x18) = (*(int *)((char *)&((xE4 *)a0)[*(unsigned short *)((char *)a0 + 0x46e)] + 0x418) >> 8) & 255;
        *(unsigned char *)((char *)t5 + 0x19) = *(int *)((char *)&((xE4 *)a0)[*(unsigned short *)((char *)a0 + 0x46e)] + 0x418);
        *(unsigned char *)((char *)t5 + 0x1a) = *(unsigned short *)((char *)sdp_cb + 0x462c) >> 8;
        *(unsigned char *)((char *)t5 + 0x1b) = *(unsigned short *)((char *)sdp_cb + 0x462c);
        unsigned short t6 = *(unsigned short *)((char *)*(void **)((char *)a0 + 0x410) + 0x4c);
        void *v3;
        if (t6) {
            v3 = sdpu_build_attrib_seq((void *)((char *)t5 + 0x1c), (void *)((char *)*(void **)((char *)a0 + 0x410) + 0x4e), t6);
        } else {
            v3 = sdpu_build_attrib_seq((void *)((char *)t5 + 0x1c), 0, 0);
        }
        int v4;
        if (v1) {
            memcpy(v3, v2, *v2 + 1);
            v4 = (int)(((char *)v3 + *v2) + 1);
        } else {
            v4 = (int)((char *)v3 + 0x1);
            *(unsigned char *)v3 = 0;
        }
        *(unsigned short *)((char *)t5 + 0x2) = v4 - (int)((char *)t5 + 0x11);
        *(unsigned char *)((char *)t5 + 0x14) = ((v4 - (int)((char *)t5 + 0x14) - 2) >> 8) & 255;
        *(unsigned char *)((char *)t5 + 0x15) = v4 - (int)((char *)t5 + 0x14) - 2;
        L2CA_DataWrite(*(unsigned short *)((char *)a0 + 0x22), t5);
        btu_start_timer((void *)((char *)a0 + 0x8), 5, 30);
        return;
    }
    sdp_disconnect(a0, 0);
}
#endif

#ifdef NON_MATCHING
// 0x802F6424, size 0x2D4. Compiles, but does not match the original code.
void process_service_search_attr_rsp(void *a0, void *a1, int a2) {
    void *v2 = a1;
    int v3 = 0;
    if (a1) {
        unsigned short t1 = *(unsigned short *)((char *)a0 + 0x24);
        unsigned short t2 = (unsigned short)((*(unsigned char *)((char *)a1 + 0x4) << 8) + *(unsigned char *)((char *)a1 + 0x5));
        if (t1 + t2 > 1000) {
            sdp_disconnect(a0, 4);
            return;
        }
        memcpy((void *)(((char *)a0 + t1) + 38), (const void *)((char *)a1 + 0x6), t2);
        *(unsigned short *)((char *)a0 + 0x24) += t2;
        switch (((unsigned char *)((char *)a1 + 0x6))[t2]) {
        default:
            sdp_disconnect(a0, 5);
            return;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16: {
            v3 = 1;
            break;
        }
        }
        v2 = (void *)((char *)((char *)a1 + 0x6) + t2);
    }
    if (v3 || !v2) {
        void *t3 = GKI_getpoolbuf(2);
        if (!t3) {
            sdp_disconnect(a0, 6);
            return;
        }
        *(unsigned short *)((char *)t3 + 0x4) = 9;
        *(unsigned char *)((char *)t3 + 0x11) = 6;
        *(unsigned char *)((char *)t3 + 0x12) = *(unsigned short *)((char *)a0 + 0x470) >> 8;
        *(unsigned char *)((char *)t3 + 0x13) = *(unsigned short *)((char *)a0 + 0x470);
        (*(unsigned short *)((char *)a0 + 0x470))++;
        unsigned short t4 = *(unsigned short *)((char *)*(void **)((char *)a0 + 0x410) + 0xc);
        void *t5 = sdpu_build_uuid_seq((void *)((char *)t3 + 0x16), t4, (void *)((char *)*(void **)((char *)a0 + 0x410) + 0x10));
        *(unsigned char *)t5 = *(unsigned short *)((char *)sdp_cb + 0x462c) >> 8;
        *(unsigned char *)((char *)t5 + 0x1) = *(unsigned short *)((char *)sdp_cb + 0x462c);
        unsigned short t6 = *(unsigned short *)((char *)*(void **)((char *)a0 + 0x410) + 0x4c);
        void *v4;
        if (t6) {
            v4 = sdpu_build_attrib_seq((void *)((char *)t5 + 0x2), (void *)((char *)*(void **)((char *)a0 + 0x410) + 0x4e), t6);
        } else {
            v4 = sdpu_build_attrib_seq((void *)((char *)t5 + 0x2), 0, 0);
        }
        int v5;
        if (v2) {
            memcpy(v4, v2, *(unsigned char *)v2 + 1);
            v5 = (int)(((char *)v4 + *(unsigned char *)v2) + 1);
        } else {
            v5 = (int)((char *)v4 + 0x1);
            *(unsigned char *)v4 = 0;
        }
        *(unsigned short *)((char *)t3 + 0x2) = v5 - (int)((char *)t3 + 0x11);
        *(unsigned char *)((char *)t3 + 0x14) = ((v5 - (int)((char *)t3 + 0x14) - 2) >> 8) & 255;
        *(unsigned char *)((char *)t3 + 0x15) = v5 - (int)((char *)t3 + 0x14) - 2;
        L2CA_DataWrite(*(unsigned short *)((char *)a0 + 0x22), t3);
        btu_start_timer((void *)((char *)a0 + 0x8), 5, 30);
        return;
    }
    unsigned char t7 = *(unsigned char *)((char *)a0 + 0x26);
    if (t7 >> 3 != 6) {
        if (*(unsigned char *)((char *)sdp_cb + 0x4630) >= 2) {
            LogMsg_1(0xa0001, (int)"SDP - Wrong type: 0x%02x in attr_rsp", t7);
        }
    } else {
        int tmp1;
        void *t8 = sdpu_get_len_from_type((int)((char *)a0 + 0x27), t7, (int)&tmp1);
        void *v6 = t8;
        if (((char *)t8 + tmp1) != ((char *)a0 + *(unsigned short *)((char *)a0 + 0x24)) + 38) {
            sdp_disconnect(a0, 5);
            return;
        }
        void *v7 = v6;
        while ((unsigned int)v7 < (unsigned int)(((char *)a0 + *(unsigned short *)((char *)a0 + 0x24)) + 38)) {
            int t9 = save_attr_seq(a0, v7, (int)(((char *)a0 + *(unsigned short *)((char *)a0 + 0x24)) + 38));
            v6 = (void *)t9;
            if (!t9) {
                sdp_disconnect(a0, (unsigned short)65524);
                return;
            }
            v7 = v6;
        }
        sdp_disconnect(a0, 0);
    }
}
#endif

// 0x802F66F8, size 0x1EC, TODO: save_attr_seq
// 0x802F68E4, size 0xA0
int add_record(void *a0, int a1) {
    if ((unsigned int)*(int *)((char *)a0 + 0x4) < 20) {
        return 0;
    }
    void *t1 = *(void **)((char *)a0 + 0x68);
    *(int *)((char *)a0 + 0x4) -= 20;
    *(void **)((char *)a0 + 0x68) = (void *)((char *)t1 + 0x14);
    *(int *)t1 = 0;
    *(int *)((char *)t1 + 0x4) = 0;
    memcpy((void *)((char *)t1 + 0xc), (const void *)a1, 6);
    void *v1 = *(void **)((char *)a0 + 0x8);
    if (!v1) {
        *(void **)((char *)a0 + 0x8) = t1;
    } else {
        while (*(void **)((char *)v1 + 0x4)) {
            v1 = *(void **)((char *)v1 + 0x4);
        }
        *(void **)((char *)v1 + 0x4) = t1;
    }
    return (int)t1;
}

#ifdef NON_MATCHING
// 0x802F6984, size 0x598. Compiles, but does not match the original code.
void *add_attr(void *a0, void *a1, void *a2, int a3, void *a4, int a5) {
    int tmp1;
    unsigned char t1 = *(unsigned char *)a0;
    unsigned int v2 = a5 & 127;
    void *t2 = sdpu_get_len_from_type((int)((char *)a0 + 0x1), t1, (int)&tmp1);
    int t3 = tmp1;
    void *v3 = t2;
    int v4 = 12;
    tmp1 &= 4095;
    if ((unsigned int)tmp1 > 4) {
        v4 = tmp1 + 8;
    }
    int v5 = (v4 + 3) & 0xfffffffc;
    if ((unsigned int)*(int *)((char *)a1 + 0x4) < v5) {
        return 0;
    }
    void *t4 = *(void **)((char *)a1 + 0x68);
    int t5 = (((t1 >> 3) & 15) & 65535) << 12;
    *(unsigned short *)((char *)t4 + 0x4) = a3;
    *(unsigned short *)((char *)t4 + 0x6) = (unsigned short)tmp1 | t5;
    *(int *)t4 = 0;
    void *v8;
    void *v9;
    switch ((t1 >> 3) & 15) {
    case 1: {
        if (a5 & 128 && (unsigned int)tmp1 == 2 && (unsigned short)((*(unsigned char *)t2 << 8) + *(unsigned char *)((char *)t2 + 0x1)) == 4) {
            v5 = 0;
            *(int *)((char *)a1 + 0x68) += 12;
            *(int *)((char *)a1 + 0x4) -= 12;
            int t6 = tmp1;
            if (v2 >= 5) {
                if (*(unsigned char *)((char *)sdp_cb + 0x4630) >= 1) {
                    LogMsg_0(0xa0000, (int)"SDP - attr nesting too deep");
                }
                return (void *)(((char *)t2 + t6) + 2);
            }
            v3 = add_attr((void *)((char *)t2 + 0x2), a1, a2, 4, t4, (unsigned char)(v2 + 1));
        }
        break;
    }
    case 2: {
        switch (tmp1) {
        case 1: {
            v3 = (void *)((char *)t2 + 0x1);
            *(unsigned char *)((char *)t4 + 0x8) = *(unsigned char *)t2;
            break;
        }
        case 2: {
            v3 = (void *)((char *)t2 + 0x2);
            *(unsigned short *)((char *)t4 + 0x8) = (*(unsigned char *)t2 << 8) + *(unsigned char *)((char *)t2 + 0x1);
            break;
        }
        case 4: {
            v3 = (void *)((char *)t2 + 0x4);
            *(int *)((char *)t4 + 0x8) = (*(unsigned char *)t2 << 24) + (*(unsigned char *)((char *)t2 + 0x1) << 16) + (*(unsigned char *)((char *)t2 + 0x3) + (*(unsigned char *)((char *)t2 + 0x2) << 8));
            break;
        }
        default: {
            for (int v6 = 0; v6 < tmp1; v6++) {
                unsigned char v7 = *(unsigned char *)v3;
                v3 = (void *)((char *)v3 + 0x1);
                ((unsigned char *)((char *)t4 + 0x8))[v6] = v7;
            }
            break;
        }
        }
        break;
    }
    case 3: {
        int t7 = tmp1;
        switch (t7) {
        case 2: {
            v3 = (void *)((char *)t2 + 0x2);
            *(unsigned short *)((char *)t4 + 0x8) = (*(unsigned char *)t2 << 8) + *(unsigned char *)((char *)t2 + 0x1);
            break;
        }
        case 4: {
            v3 = (void *)((char *)t2 + 0x4);
            *(int *)((char *)t4 + 0x8) = (*(unsigned char *)t2 << 24) + (*(unsigned char *)((char *)t2 + 0x1) << 16) + (*(unsigned char *)((char *)t2 + 0x3) + (*(unsigned char *)((char *)t2 + 0x2) << 8));
            if ((unsigned int)((*(unsigned char *)t2 << 24) + (*(unsigned char *)((char *)t2 + 0x1) << 16) + (*(unsigned char *)((char *)t2 + 0x3) + (*(unsigned char *)((char *)t2 + 0x2) << 8))) < 0x10000) {
                tmp1 = 2;
                *(unsigned short *)((char *)t4 + 0x6) = t5 | 2;
                *(unsigned short *)((char *)t4 + 0x8) = *(int *)((char *)t4 + 0x8);
                *(int *)((char *)a1 + 0x68) += v5;
                *(int *)((char *)a1 + 0x4) -= v5;
                if (!a4) {
                    v8 = *(void **)a2;
                    if (!v8) {
                        *(void **)a2 = t4;
                        return v3;
                    }
                    while (*(void **)v8) {
                        v8 = *(void **)v8;
                    }
                    *(void **)v8 = t4;
                    return v3;
                }
                v9 = *(void **)((char *)a4 + 0x8);
                if (!v9) {
                    *(void **)((char *)a4 + 0x8) = t4;
                    return v3;
                }
                while (*(void **)v9) {
                    v9 = *(void **)v9;
                }
                *(void **)v9 = t4;
                return v3;
            }
            int t8 = *(int *)((char *)a1 + 0x68);
            int t9 = *(int *)((char *)a1 + 0x4);
            *(int *)((char *)a1 + 0x68) += v5;
            *(int *)((char *)a1 + 0x4) -= v5;
            if (!a4) {
                v8 = *(void **)a2;
                if (!v8) {
                    *(void **)a2 = t4;
                    return v3;
                }
                while (*(void **)v8) {
                    v8 = *(void **)v8;
                }
                *(void **)v8 = t4;
                return v3;
            }
            v9 = *(void **)((char *)a4 + 0x8);
            if (!v9) {
                *(void **)((char *)a4 + 0x8) = t4;
                return v3;
            }
            while (*(void **)v9) {
                v9 = *(void **)v9;
            }
            *(void **)v9 = t4;
            return v3;
        }
        case 16: {
            if ((unsigned char)sdpu_is_base_uuid((int)v3)) {
                if (!*(unsigned char *)v3 && !*(unsigned char *)((char *)v3 + 0x1)) {
                    *(unsigned short *)((char *)t4 + 0x6) = (*(unsigned short *)((char *)t4 + 0x6) & 0xfffff000) | 2;
                    unsigned char v10 = *(unsigned char *)((char *)v3 + 0x2);
                    unsigned char v11 = *(unsigned char *)((char *)v3 + 0x3);
                    v3 = (void *)((char *)v3 + 0x10);
                    *(unsigned short *)((char *)t4 + 0x8) = (v10 << 8) + v11;
                    int t12 = *(int *)((char *)a1 + 0x68);
                    int t13 = *(int *)((char *)a1 + 0x4);
                    *(int *)((char *)a1 + 0x68) += v5;
                    *(int *)((char *)a1 + 0x4) -= v5;
                    if (!a4) {
                        v8 = *(void **)a2;
                        if (!v8) {
                            *(void **)a2 = t4;
                            return v3;
                        }
                        while (*(void **)v8) {
                            v8 = *(void **)v8;
                        }
                        *(void **)v8 = t4;
                        return v3;
                    }
                    v9 = *(void **)((char *)a4 + 0x8);
                    if (!v9) {
                        *(void **)((char *)a4 + 0x8) = t4;
                        return v3;
                    }
                    while (*(void **)v9) {
                        v9 = *(void **)v9;
                    }
                    *(void **)v9 = t4;
                    return v3;
                }
                *(unsigned short *)((char *)t4 + 0x6) = (*(unsigned short *)((char *)t4 + 0x6) & 0xfffff000) | 4;
                int v12 = *(unsigned char *)((char *)v3 + 0x1) << 16;
                int v13 = *(unsigned char *)((char *)v3 + 0x2) << 8;
                unsigned char v14 = *(unsigned char *)((char *)v3 + 0x3);
                int v15 = *(unsigned char *)v3 << 24;
                v3 = (void *)((char *)v3 + 0x10);
                *(int *)((char *)t4 + 0x8) = v15 + v12 + (v14 + v13);
                int t16 = *(int *)((char *)a1 + 0x68);
                int t17 = *(int *)((char *)a1 + 0x4);
                *(int *)((char *)a1 + 0x68) += v5;
                *(int *)((char *)a1 + 0x4) -= v5;
                if (!a4) {
                    v8 = *(void **)a2;
                    if (!v8) {
                        *(void **)a2 = t4;
                        return v3;
                    }
                    while (*(void **)v8) {
                        v8 = *(void **)v8;
                    }
                    *(void **)v8 = t4;
                    return v3;
                }
                v9 = *(void **)((char *)a4 + 0x8);
                if (!v9) {
                    *(void **)((char *)a4 + 0x8) = t4;
                    return v3;
                }
                while (*(void **)v9) {
                    v9 = *(void **)v9;
                }
                *(void **)v9 = t4;
                return v3;
            }
            for (int v16 = 0; v16 < tmp1; v16++) {
                unsigned char v17 = *(unsigned char *)v3;
                v3 = (void *)((char *)v3 + 0x1);
                ((unsigned char *)((char *)t4 + 0x8))[v16] = v17;
            }
            int t20 = *(int *)((char *)a1 + 0x68);
            int t21 = *(int *)((char *)a1 + 0x4);
            *(int *)((char *)a1 + 0x68) += v5;
            *(int *)((char *)a1 + 0x4) -= v5;
            if (!a4) {
                v8 = *(void **)a2;
                if (!v8) {
                    *(void **)a2 = t4;
                    return v3;
                }
                while (*(void **)v8) {
                    v8 = *(void **)v8;
                }
                *(void **)v8 = t4;
                return v3;
            }
            v9 = *(void **)((char *)a4 + 0x8);
            if (!v9) {
                *(void **)((char *)a4 + 0x8) = t4;
                return v3;
            }
            while (*(void **)v9) {
                v9 = *(void **)v9;
            }
            *(void **)v9 = t4;
            return v3;
        }
        default:
            if (*(unsigned char *)((char *)sdp_cb + 0x4630) >= 2) {
                LogMsg_1(0xa0001, (int)"SDP - bad len in UUID attr: %d", t7);
            }
            return (void *)((char *)v3 + tmp1);
        }
        break;
    }
    case 6:
    case 7: {
        int t24 = *(int *)((char *)a1 + 0x68);
        int t25 = *(int *)((char *)a1 + 0x4);
        v5 = 0;
        *(int *)((char *)a1 + 0x68) += 12;
        *(int *)((char *)a1 + 0x4) -= 12;
        int t26 = tmp1;
        if (v2 >= 5) {
            if (*(unsigned char *)((char *)sdp_cb + 0x4630) >= 1) {
                LogMsg_0(0xa0000, (int)"SDP - attr nesting too deep");
            }
            return (void *)((char *)t2 + t26);
        }
        if (a5 & 128 || (unsigned int)a3 == 13) {
            v2 = (unsigned char)(v2 | 128);
        }
        while (v3 < (void *)((char *)t2 + t26)) {
            void *t27 = add_attr(v3, a1, a2, 0, t4, (unsigned char)((unsigned char)v2 + 1));
            v3 = t27;
            if (!t27) {
                return 0;
            }
        }
        break;
    }
    case 4:
    case 8: {
        for (int v18 = 0; v18 < tmp1; v18++) {
            unsigned char v19 = *(unsigned char *)v3;
            v3 = (void *)((char *)v3 + 0x1);
            ((unsigned char *)((char *)t4 + 0x8))[v18] = v19;
        }
        break;
    }
    case 5: {
        if (tmp1 != 1) {
            if (*(unsigned char *)((char *)sdp_cb + 0x4630) >= 2) {
                LogMsg_1(0xa0001, (int)"SDP - bad len in boolean attr: %d", tmp1);
                return (void *)((char *)v3 + tmp1);
            }
            return (void *)((char *)v3 + tmp1);
        }
        v3 = (void *)((char *)t2 + 0x1);
        *(unsigned char *)((char *)t4 + 0x8) = *(unsigned char *)t2;
        break;
    }
    }
    int t28 = *(int *)((char *)a1 + 0x68);
    int t29 = *(int *)((char *)a1 + 0x4);
    *(int *)((char *)a1 + 0x68) += v5;
    *(int *)((char *)a1 + 0x4) -= v5;
    if (!a4) {
        v8 = *(void **)a2;
        if (!v8) {
            *(void **)a2 = t4;
        } else {
            while (*(void **)v8) {
                v8 = *(void **)v8;
            }
            *(void **)v8 = t4;
        }
    } else {
        v9 = *(void **)((char *)a4 + 0x8);
        if (!v9) {
            *(void **)((char *)a4 + 0x8) = t4;
        } else {
            while (*(void **)v9) {
                v9 = *(void **)v9;
            }
            *(void **)v9 = t4;
        }
    }
    return v3;
}
#endif
