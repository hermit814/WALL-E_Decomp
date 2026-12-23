// bta_hh_utils.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
typedef struct xE32 { char b[32]; } xE32;
typedef struct xS2_b06b { unsigned char x0; unsigned char x1; } xS2_b06b;
void *GKI_getbuf(int);
void LogMsg_1(int, int, int);
void LogMsg_2(int, int, int, int);
void LogMsg_4(int, int, int, int, int, int);
extern int appl_trace_level;
extern int bd_addr_null;
int bdcmp(void *, void *);
void bdcpy(void *, void *);
extern int bta_hh_cb[];
void *memcpy(void *, const void *, unsigned long);
void *memset(void *, int, unsigned long);
extern int p_bta_hh_cfg;
void utl_freebuf(void *);
#ifdef NON_MATCHING
typedef struct xS32_374f { char p0[30]; unsigned short x1e; } xS32_374f;
void LogMsg_0(int, int);
void LogMsg_3(int, int, int, int, int);
#endif

// 0x802D5408, size 0x13C
int bta_hh_find_cb(int a0) {
    unsigned int v2;
    for (v2 = 0; v2 < 16; v2++) {
        if (!bdcmp((void *)a0, (void *)(char *)((xE32 *)(bta_hh_cb + 6) + (v2 & 255)))) {
            if (bdcmp((void *)a0, &bd_addr_null)) {
                if (*(unsigned char *)&appl_trace_level >= 5) {
                    LogMsg_2(1284, (int)"found kdev_cb[%d] hid_handle = %d ", (unsigned char)v2, *(unsigned char *)((char *)((xE32 *)bta_hh_cb + (v2 & 255)) + 0x26));
                }
                return v2;
            }
        }
        if (*(unsigned char *)&appl_trace_level >= 5) {
            xE32 *t1 = (xE32 *)bta_hh_cb;
            LogMsg_4(1284, (int)"in_use ? [%d] kdev[%d].hid_handle = %d state = [%d]", *(unsigned char *)((char *)(t1 + (v2 & 255)) + 0x28), (unsigned char)v2, *(unsigned char *)((char *)(t1 + (v2 & 255)) + 0x26), *(unsigned char *)((char *)(t1 + (v2 & 255)) + 0x2c));
        }
    }
    for (v2 = 0; v2 < 16; v2++) {
        if (!*(unsigned char *)((char *)((xE32 *)bta_hh_cb + (v2 & 255)) + 0x28)) {
            bdcpy((void *)(char *)((xE32 *)(bta_hh_cb + 6) + (v2 & 255)), (void *)a0);
            break;
        }
    }
    if (*(unsigned char *)&appl_trace_level >= 5) {
        LogMsg_2(1284, (int)"bta_hh_find_cb:: index = %d while max = %d", (unsigned char)v2, 16);
    }
    return v2;
}

// 0x802D5544, size 0x80
void bta_hh_clean_up_kdev(void *a0) {
    if (*(unsigned char *)((char *)a0 + 0x16) != 255) {
        *(unsigned char *)((char *)bta_hh_cb + *(unsigned char *)((char *)a0 + 0x16) + 0x214) = 16;
    }
    unsigned char t1 = *(unsigned char *)((char *)a0 + 0x12);
    utl_freebuf(((char *)a0 + 0x4));
    memset(a0, 0, 32);
    *(unsigned char *)((char *)a0 + 0x12) = t1;
    *(unsigned char *)((char *)a0 + 0x1c) = 1;
    *(unsigned char *)((char *)a0 + 0x16) = 255;
}

// 0x802D55C4, size 0xBC
static inline void bta_hh_add_device_to_list_inl1(void *t1, void *t3, char *t4) {
    if (t3) {
        unsigned short *t5 = (unsigned short *)t3;
        utl_freebuf(t4 + 0x4);
        if (*t5) {
            void *t2;
            *(void **)(t4 + 0x4) = t2 = GKI_getbuf(*t5);
            if (t2) {
                *(unsigned short *)t1 = *t5;
                memcpy(t2, (const void *)*(int *)((char *)t3 + 4), *t5);
            }
        }
    } else {
        return;
    }
}
void bta_hh_add_device_to_list(void *a0, int a1, unsigned short a2, void *a3, int a4, int a5) {
    if (*(unsigned char *)&appl_trace_level >= 5) {
        LogMsg_1(1284, (int)"subclass = 0x%2x", a4);
    }
    char *t6 = (char *)a0;
    *(unsigned char *)(t6 + 0x16) = a1;
    *(unsigned char *)(t6 + 0x18) = 1;
    *(unsigned short *)(t6 + 0xe) = a2;
    *(unsigned char *)(t6 + 0x13) = a4;
    *(unsigned char *)(t6 + 0x15) = a5;
    bta_hh_add_device_to_list_inl1(a0, a3, t6);
}

// 0x802D5680, size 0x54
int bta_hh_tod_spt(void *a0, unsigned short a1) {
    int v1 = 0;
    for (int t1 = a1 >> 2 & 63; (unsigned char)v1 < *(unsigned char *)p_bta_hh_cfg; v1++) {
        if ((unsigned int)t1 == (*(xS2_b06b **)((char *)p_bta_hh_cfg + 0x4))[v1 & 255].x0) {
            *(unsigned char *)((char *)a0 + 0x15) = (*(xS2_b06b **)((char *)p_bta_hh_cfg + 0x4))[v1 & 255].x1;
            return 1;
        }
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x802D56D4, size 0xE0. Compiles, but does not match the original code.
void bta_hh_trace_dev_db(void) {
    if (*(unsigned char *)&appl_trace_level >= 5) {
        LogMsg_0(1284, (int)"bta_hh_trace_dev_db:: Device DB list********************");
    }
    unsigned int v1 = 0;
    do {
        if (*(unsigned char *)&appl_trace_level >= 5) {
            LogMsg_3(1284, (int)"kdev[%d] in_use[%d]  handle[%d] ", (unsigned char)v1, *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[v1 & 255] + 0x28), *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[v1 & 255] + 0x26));
        }
        if (*(unsigned char *)&appl_trace_level >= 5) {
            LogMsg_4(1284, (int)"\t\t\t attr_mask[%04x] state [%d] sub_class[%02x] index = %d", ((xS32_374f *)bta_hh_cb)[v1 & 255].x1e, *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[v1 & 255] + 0x2c), *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[v1 & 255] + 0x23), *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[v1 & 255] + 0x22));
        }
        v1 = v1 + 1;
    } while (v1 < 16);
    if (*(unsigned char *)&appl_trace_level >= 5) {
        LogMsg_0(1284, (int)"*********************************************************");
    }
}
#endif
