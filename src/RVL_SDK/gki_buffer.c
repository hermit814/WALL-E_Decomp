// gki_buffer.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
typedef struct xE16 { char b[16]; } xE16;
void GKI_disable(void);
int GKI_enable(void);
int GKI_get_taskid(void);
extern int gki_cb[];
#ifdef NON_MATCHING
void *GKI_dequeue(void *a0);
void GKI_freebuf(void *a0);
void *GKI_getbuf(int a0);
typedef struct xE2 { char b[2]; } xE2;
void GKI_exception(int, int);
void GKI_os_free(int);
int GKI_os_malloc(int);
int GKI_send_event(int, int);
void gki_init_free_queue(int, int, int, void *);
#endif

// 0x802CC238, size 0x220, TODO: gki_init_free_queue
#ifdef NON_MATCHING
// 0x802CC458, size 0x2AC. Compiles, but does not match the original code.
void gki_buffer_init(void) {
    int v1 = 0;
    int i;
    for (i = 0; i < 2; i++) {
        *(int *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[v1 & 255]) + 0x30000) - 0x7774) = 0;
        *(int *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[v1 & 255]) + 0x30000) - 0x76f4) = 0;
        *(int *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[v1 & 255]) + 0x30000) - 0x7770) = 0;
        *(int *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[v1 & 255]) + 0x30000) - 0x76f0) = 0;
        *(int *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[v1 & 255]) + 0x30000) - 0x776c) = 0;
        *(int *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[v1 & 255]) + 0x30000) - 0x76ec) = 0;
        *(int *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[v1 & 255]) + 0x30000) - 0x7768) = 0;
        *(int *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[v1 & 255]) + 0x30000) - 0x76e8) = 0;
        *(int *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[(v1 + 1) & 255]) + 0x30000) - 0x7774) = 0;
        *(int *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[(v1 + 1) & 255]) + 0x30000) - 0x76f4) = 0;
        *(int *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[(v1 + 1) & 255]) + 0x30000) - 0x7770) = 0;
        *(int *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[(v1 + 1) & 255]) + 0x30000) - 0x76f0) = 0;
        *(int *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[(v1 + 1) & 255]) + 0x30000) - 0x776c) = 0;
        *(int *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[(v1 + 1) & 255]) + 0x30000) - 0x76ec) = 0;
        *(int *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[(v1 + 1) & 255]) + 0x30000) - 0x7768) = 0;
        *(int *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[(v1 + 1) & 255]) + 0x30000) - 0x76e8) = 0;
        *(int *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[(v1 + 1 + 1) & 255]) + 0x30000) - 0x7774) = 0;
        *(int *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[(v1 + 1 + 1) & 255]) + 0x30000) - 0x76f4) = 0;
        *(int *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[(v1 + 1 + 1) & 255]) + 0x30000) - 0x7770) = 0;
        *(int *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[(v1 + 1 + 1) & 255]) + 0x30000) - 0x76f0) = 0;
        *(int *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[(v1 + 1 + 1) & 255]) + 0x30000) - 0x776c) = 0;
        *(int *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[(v1 + 1 + 1) & 255]) + 0x30000) - 0x76ec) = 0;
        *(int *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[(v1 + 1 + 1) & 255]) + 0x30000) - 0x7768) = 0;
        *(int *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[(v1 + 1 + 1) & 255]) + 0x30000) - 0x76e8) = 0;
        *(int *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[(v1 + 1 + 1 + 1) & 255]) + 0x30000) - 0x7774) = 0;
        *(int *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[(v1 + 1 + 1 + 1) & 255]) + 0x30000) - 0x76f4) = 0;
        *(int *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[(v1 + 1 + 1 + 1) & 255]) + 0x30000) - 0x7770) = 0;
        *(int *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[(v1 + 1 + 1 + 1) & 255]) + 0x30000) - 0x76f0) = 0;
        *(int *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[(v1 + 1 + 1 + 1) & 255]) + 0x30000) - 0x776c) = 0;
        *(int *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[(v1 + 1 + 1 + 1) & 255]) + 0x30000) - 0x76ec) = 0;
        *(int *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[(v1 + 1 + 1 + 1) & 255]) + 0x30000) - 0x7768) = 0;
        *(int *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[(v1 + 1 + 1 + 1) & 255]) + 0x30000) - 0x76e8) = 0;
        v1 = v1 + 1 + 1 + 1 + 1;
    }
    int v2 = 0;
    int i1;
    for (i1 = 0; i1 < 3; i1++) {
        (&(gki_cb + 21)[v2 & 255])[4743] = 0;
        (&(gki_cb + 21)[v2 & 255])[4752] = 0;
        *(unsigned short *)((char *)(gki_cb + 21) + (((v2 & 255) << 1) + 0x30000 - 30108)) = 0;
        *(int *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[v2 & 255]) + 0x30000) - 0x7674) = 0;
        *(int *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[v2 & 255]) + 0x30000) - 0x7670) = 0;
        *(unsigned short *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[v2 & 255]) + 0x30000) - 0x766c) = 0;
        *(unsigned short *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[v2 & 255]) + 0x30000) - 0x766a) = 0;
        *(unsigned short *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[v2 & 255]) + 0x30000) - 0x7668) = 0;
        *(unsigned short *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[v2 & 255]) + 0x30000) - 0x7666) = 0;
        (&(gki_cb + 21)[(v2 + 1) & 255])[4743] = 0;
        (&(gki_cb + 21)[(v2 + 1) & 255])[4752] = 0;
        *(unsigned short *)((char *)(gki_cb + 21) + ((((v2 + 1) & 255) << 1) + 0x30000 - 30108)) = 0;
        *(int *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[(v2 + 1) & 255]) + 0x30000) - 0x7674) = 0;
        *(int *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[(v2 + 1) & 255]) + 0x30000) - 0x7670) = 0;
        *(unsigned short *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[(v2 + 1) & 255]) + 0x30000) - 0x766c) = 0;
        *(unsigned short *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[(v2 + 1) & 255]) + 0x30000) - 0x766a) = 0;
        *(unsigned short *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[(v2 + 1) & 255]) + 0x30000) - 0x7668) = 0;
        *(unsigned short *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[(v2 + 1) & 255]) + 0x30000) - 0x7666) = 0;
        (&(gki_cb + 21)[(v2 + 1 + 1) & 255])[4743] = 0;
        (&(gki_cb + 21)[(v2 + 1 + 1) & 255])[4752] = 0;
        *(unsigned short *)((char *)(gki_cb + 21) + ((((v2 + 1 + 1) & 255) << 1) + 0x30000 - 30108)) = 0;
        *(int *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[(v2 + 1 + 1) & 255]) + 0x30000) - 0x7674) = 0;
        *(int *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[(v2 + 1 + 1) & 255]) + 0x30000) - 0x7670) = 0;
        *(unsigned short *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[(v2 + 1 + 1) & 255]) + 0x30000) - 0x766c) = 0;
        *(unsigned short *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[(v2 + 1 + 1) & 255]) + 0x30000) - 0x766a) = 0;
        *(unsigned short *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[(v2 + 1 + 1) & 255]) + 0x30000) - 0x7668) = 0;
        *(unsigned short *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21))[(v2 + 1 + 1) & 255]) + 0x30000) - 0x7666) = 0;
        v2 = v2 + 1 + 1 + 1;
    }
    *(unsigned short *)((char *)gki_cb + 0x4a91) = 65520;
    gki_init_free_queue(0, 64, 48, gki_cb + 21);
    gki_init_free_queue(1, 128, 26, gki_cb + 21 + 912);
    gki_init_free_queue(2, 660, 45, gki_cb + 21 + 1822);
    gki_init_free_queue(3, 1800, 30, gki_cb + 21 + 16384 + 0xffffe4a6);
    gki_init_free_queue(4, 8192, 9, gki_cb + 21 + 16384 + 6588);
    *(unsigned char *)((char *)gki_cb + 0x4a93) = 0;
    *(unsigned char *)((char *)gki_cb + 0x4a94) = 1;
    *(unsigned char *)((char *)gki_cb + 0x4a95) = 2;
    *(unsigned char *)((char *)gki_cb + 0x4a96) = 3;
    *(unsigned char *)((char *)gki_cb + 0x4a97) = 4;
    *(unsigned char *)((char *)gki_cb + 0x4a9c) = 5;
}
#endif

// 0x802CC704, size 0x14
void GKI_init_q(int a0) {
    *(int *)((char *)a0 + 0x4) = 0;
    *(int *)a0 = 0;
    *(unsigned short *)((char *)a0 + 0x8) = 0;
}

#ifdef NON_MATCHING
// 0x802CC718, size 0x1A0. Compiles, but does not match the original code.
void *GKI_getbuf(int a0) {
    if (!a0) {
        GKI_exception((unsigned short)65526, (int)"getbuf: Size is zero");
        return 0;
    }
    int v1;
    for (v1 = 0; (unsigned char)v1 < (unsigned int)*(unsigned char *)((char *)gki_cb + 0x4a9c); v1++) {
        if ((unsigned int)a0 > *(unsigned short *)((char *)(gki_cb + 21) + ((((unsigned char *)(gki_cb + 21))[(unsigned char)v1 + 0x30000 - 30082] << 4) + 0x30000 - 30316))) {
        } else {
            break;
        }
    }
    if ((unsigned char)v1 == (unsigned int)*(unsigned char *)((char *)gki_cb + 0x4a9c)) {
        GKI_exception((unsigned short)65527, (int)"getbuf: Size is too big");
        return 0;
    }
    GKI_disable();
    unsigned char t1 = *(unsigned char *)((char *)gki_cb + 0x4a9c);
    for (int v2 = v1; (unsigned char)v2 < (unsigned int)t1; v2++) {
        unsigned char t2 = ((unsigned char *)(gki_cb + 21))[(unsigned char)v2 + 0x30000 - 30082];
        if (!(*(unsigned short *)((char *)gki_cb + 0x4a91) & (1 << t2)) && *(unsigned short *)((char *)&((xE16 *)(gki_cb + 21 + 49152))[t2 & 255] - 0x7668) < (unsigned int)*(unsigned short *)((char *)&((xE16 *)(gki_cb + 21 + 49152))[t2 & 255] - 0x766a)) {
            void *t3 = *(void **)((char *)&((xE16 *)(gki_cb + 21 + 49152))[t2 & 255] - 0x7674);
            *(int *)((char *)&((xE16 *)(gki_cb + 21 + 49152))[t2 & 255] - 0x7674) = *(int *)t3;
            if (!*(int *)t3) {
                *(int *)((char *)&((xE16 *)(gki_cb + 21 + 49152))[t2 & 255] - 0x7670) = 0;
            }
            unsigned short t4 = *(unsigned short *)((char *)&((xE16 *)(gki_cb + 21 + 49152))[t2 & 255] - 0x7668);
            *(unsigned short *)((char *)&((xE16 *)(gki_cb + 21 + 49152))[t2 & 255] - 0x7668) = t4 + 1;
            if ((unsigned short)(t4 + 1) > (unsigned int)*(unsigned short *)((char *)&((xE16 *)(gki_cb + 21 + 49152))[t2 & 255] - 0x7666)) {
                *(unsigned short *)((char *)&((xE16 *)(gki_cb + 21 + 49152))[t2 & 255] - 0x7666) = *(unsigned short *)((char *)&((xE16 *)(gki_cb + 21 + 49152))[t2 & 255] - 0x7668);
            }
            GKI_enable();
            *(unsigned char *)((char *)t3 + 0x5) = GKI_get_taskid();
            *(int *)t3 = 0;
            *(unsigned char *)((char *)t3 + 0x6) = 1;
            *(unsigned char *)((char *)t3 + 0x7) = 0;
            return (void *)((char *)t3 + 0x8);
        }
    }
    GKI_enable();
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x802CC8B8, size 0xE8. Compiles, but does not match the original code.
int GKI_getpoolbuf(int a0) {
    if ((unsigned int)a0 >= 9) {
        return 0;
    }
    GKI_disable();
    if (*(unsigned short *)((char *)&((xE16 *)(gki_cb + 21 + 49152))[a0 & 255] - 0x7668) < (unsigned int)*(unsigned short *)((char *)&((xE16 *)(gki_cb + 21 + 49152))[a0 & 255] - 0x766a)) {
        void *t1 = *(void **)((char *)&((xE16 *)(gki_cb + 21 + 49152))[a0 & 255] - 0x7674);
        int t2 = *(int *)t1;
        *(int *)((char *)&((xE16 *)(gki_cb + 21 + 49152))[a0 & 255] - 0x7674) = t2;
        if (!t2) {
            *(int *)((char *)&((xE16 *)(gki_cb + 21 + 49152))[a0 & 255] - 0x7670) = 0;
        }
        unsigned short t3 = *(unsigned short *)((char *)&((xE16 *)(gki_cb + 21 + 49152))[a0 & 255] - 0x7668);
        *(unsigned short *)((char *)&((xE16 *)(gki_cb + 21 + 49152))[a0 & 255] - 0x7668) = t3 + 1;
        if ((unsigned short)(t3 + 1) > (unsigned int)*(unsigned short *)((char *)&((xE16 *)(gki_cb + 21 + 49152))[a0 & 255] - 0x7666)) {
            *(unsigned short *)((char *)&((xE16 *)(gki_cb + 21 + 49152))[a0 & 255] - 0x7666) = *(unsigned short *)((char *)&((xE16 *)(gki_cb + 21 + 49152))[a0 & 255] - 0x7668);
        }
        GKI_enable();
        *(unsigned char *)((char *)t1 + 0x5) = GKI_get_taskid();
        *(unsigned char *)((char *)t1 + 0x6) = 1;
        *(int *)t1 = 0;
        *(unsigned char *)((char *)t1 + 0x7) = 0;
        return (int)((char *)t1 + 0x8);
    }
    GKI_enable();
    return (int)GKI_getbuf(*(unsigned short *)((char *)&((xE16 *)(gki_cb + 21 + 49152))[a0 & 255] - 0x766c));
}
#endif

#ifdef NON_MATCHING
// 0x802CC9A0, size 0x170. Compiles, but does not match the original code.
void GKI_freebuf(void *a0) {
    if (!a0) {
        GKI_exception((unsigned short)65535, (int)"Free - Buf Corrupted");
        return;
    }
    unsigned short v1;
    if ((unsigned int)((char *)a0 + -0x8) & 1) {
        v1 = 0;
    } else if (*(unsigned char *)((char *)a0 - 0x4) < 9) {
        v1 = *(unsigned short *)((char *)&((xE16 *)(gki_cb + 49152))[*(unsigned char *)((char *)a0 - 0x4) & 255] - 0x7618);
    } else {
        v1 = 0;
    }
    unsigned char v2;
    if ((unsigned int)((char *)a0 + v1) & 1) {
        v2 = 1;
    } else {
        v2 = *(int *)((char *)a0 + v1) != 0xddbaddba;
    }
    if (v2) {
        GKI_exception((unsigned short)65535, (int)"Free - Buf Corrupted");
        return;
    }
    if (*(unsigned char *)((char *)a0 - 0x2) != 1) {
        GKI_exception((unsigned short)65532, (int)"Freeing Linked Buf");
        return;
    }
    if (*(unsigned char *)((char *)a0 - 0x4) >= 9) {
        GKI_exception((unsigned short)65533, (int)"Bad Buf QId");
        return;
    }
    GKI_disable();
    unsigned char t1 = *(unsigned char *)((char *)a0 - 0x4);
    if (*(void **)((char *)&((xE16 *)(gki_cb + 49152))[t1] - 0x761c)) {
        *(void **)*(void **)((char *)&((xE16 *)(gki_cb + 49152))[t1] - 0x761c) = (void *)((char *)a0 + -0x8);
    } else {
        *(void **)((char *)&((xE16 *)(gki_cb + 49152))[t1] - 0x7620) = (void *)((char *)a0 + -0x8);
    }
    *(void **)((char *)&((xE16 *)(gki_cb + 49152))[t1] - 0x761c) = (void *)((char *)a0 + -0x8);
    *(int *)((char *)a0 - 0x8) = 0;
    *(unsigned char *)((char *)a0 - 0x2) = 0;
    *(unsigned char *)((char *)a0 - 0x3) = 240;
    if (*(unsigned short *)((char *)&((xE16 *)(gki_cb + 49152))[t1] - 0x7614)) {
        *(unsigned short *)((char *)&((xE16 *)(gki_cb + 49152))[t1] - 0x7614) = *(unsigned short *)((char *)&((xE16 *)(gki_cb + 49152))[t1] - 0x7614) - 1;
    }
    GKI_enable();
}
#endif

// 0x802CCB10, size 0x44
int GKI_get_buf_size(int a0) {
    int t1 = a0 - 8;
    if (t1 & 1) {
        return 0;
    } else {
        if (*(unsigned char *)((char *)t1 + 0x4) < 9) {
            return *(unsigned short *)((char *)(gki_cb + 49152) + (*(unsigned char *)((char *)t1 + 0x4) & 255) * 16 - 0x7618);
        } else {
            return 0;
        }
    }
}

#ifdef NON_MATCHING
// 0x802CCB54, size 0x1BC. Compiles, but does not match the original code.
void GKI_send_msg(int a0, int a1, void *a2) {
    if (((unsigned int)a0 >= 8 || (unsigned int)a1 >= 4) || !*(unsigned char *)((char *)(gki_cb + 21 + 49152) + a0 - 0x7854)) {
        GKI_exception((unsigned short)65531, (int)"Sending to unknown dest");
        GKI_freebuf(a2);
        return;
    }
    unsigned short v1;
    if ((unsigned int)((char *)a2 + -0x8) & 1) {
        v1 = 0;
    } else if (*(unsigned char *)((char *)a2 - 0x4) < 9) {
        v1 = *(unsigned short *)((char *)&((xE16 *)(gki_cb + 49152))[*(unsigned char *)((char *)a2 - 0x4) & 255] - 0x7618);
    } else {
        v1 = 0;
    }
    unsigned char v2;
    if ((unsigned int)((char *)a2 + v1) & 1) {
        v2 = 1;
    } else {
        v2 = *(int *)((char *)a2 + v1) != 0xddbaddba;
    }
    if (v2) {
        GKI_exception((unsigned short)65535, (int)"Send - Buffer corrupted");
        return;
    }
    if (*(unsigned char *)((char *)a2 - 0x2) != 1) {
        GKI_exception((unsigned short)65530, (int)"Send - buffer linked");
        return;
    }
    GKI_disable();
    if (*(int *)((char *)((int)((char *)&((xE16 *)(gki_cb + 21 + 49152))[a0 & 255]) + ((a1 & 255) << 2)) - 0x7774)) {
        *(void **)*(void **)((char *)((int)((char *)&((xE16 *)(gki_cb + 21 + 49152))[a0 & 255]) + ((a1 & 255) << 2)) - 0x76f4) = (void *)((char *)a2 + -0x8);
    } else {
        *(void **)((char *)((int)((char *)&((xE16 *)(gki_cb + 21 + 49152))[a0 & 255]) + ((a1 & 255) << 2)) - 0x7774) = (void *)((char *)a2 + -0x8);
    }
    *(void **)((char *)((int)((char *)&((xE16 *)(gki_cb + 21 + 49152))[a0 & 255]) + ((a1 & 255) << 2)) - 0x76f4) = (void *)((char *)a2 + -0x8);
    *(int *)((char *)a2 - 0x8) = 0;
    *(unsigned char *)((char *)a2 - 0x2) = 2;
    *(unsigned char *)((char *)a2 - 0x3) = a0;
    GKI_enable();
    GKI_send_event(a0, (unsigned short)(1 << a1));
}
#endif

// 0x802CCD10, size 0xB0
void *GKI_read_mbox(int a0) {
    unsigned int t1 = GKI_get_taskid();
    void *v1 = 0;
    if ((unsigned char)t1 >= 8 || (unsigned int)a0 >= 4) {
        return 0;
    }
    GKI_disable();
    if (((int *)(char *)&((xE16 *)(gki_cb + 49152 + 0xffffe238))[t1 & 255])[a0 & 255]) {
        xE16 *t2 = (xE16 *)(gki_cb + 49152 + 0xffffe238);
        v1 = (void *)(((int *)(char *)(t2 + (t1 & 255)))[a0 & 255] + 8);
        int *t3 = (int *)(char *)(t2 + (t1 & 255));
        t1 = t3[a0 & 255];
        t3[a0 & 255] = *(int *)t1;
        *(int *)t1 = 0;
        *(unsigned char *)((char *)t1 + 0x6) = 1;
    }
    GKI_enable();
    return (void *)v1;
}

#ifdef NON_MATCHING
// 0x802CCDC0, size 0x13C. Compiles, but does not match the original code.
void GKI_enqueue(void *a0, void *a1) {
    unsigned short v1;
    if ((unsigned int)((char *)a1 + -0x8) & 1) {
        v1 = 0;
    } else if (*(unsigned char *)((char *)a1 - 0x4) < 9) {
        v1 = *(unsigned short *)((char *)&((xE16 *)(gki_cb + 49152))[*(unsigned char *)((char *)a1 - 0x4) & 255] - 0x7618);
    } else {
        v1 = 0;
    }
    unsigned char v2;
    if ((unsigned int)((char *)a1 + v1) & 1) {
        v2 = 1;
    } else {
        v2 = *(int *)((char *)a1 + v1) != 0xddbaddba;
    }
    if (v2) {
        GKI_exception((unsigned short)65535, (int)"Enqueue - Buffer corrupted");
        return;
    }
    if (*(unsigned char *)((char *)a1 - 0x2) != 1) {
        GKI_exception((unsigned short)65529, (int)"Eneueue - buf already linked");
        return;
    }
    GKI_disable();
    if (*(int *)a0) {
        *(void **)((char *)*(void **)((char *)a0 + 0x4) - 0x8) = (void *)((char *)a1 + -0x8);
    } else {
        *(void **)a0 = a1;
    }
    *(void **)((char *)a0 + 0x4) = a1;
    (*(unsigned short *)((char *)a0 + 0x8))++;
    *(int *)((char *)a1 - 0x8) = 0;
    *(unsigned char *)((char *)a1 - 0x2) = 2;
    GKI_enable();
}
#endif

#ifdef NON_MATCHING
// 0x802CCEFC, size 0x140. Compiles, but does not match the original code.
void GKI_enqueue_head(void *a0, void *a1) {
    unsigned short v1;
    if ((unsigned int)((char *)a1 + -0x8) & 1) {
        v1 = 0;
    } else if (*(unsigned char *)((char *)a1 - 0x4) < 9) {
        v1 = *(unsigned short *)((char *)&((xE16 *)(gki_cb + 49152))[*(unsigned char *)((char *)a1 - 0x4) & 255] - 0x7618);
    } else {
        v1 = 0;
    }
    unsigned char v2;
    if ((unsigned int)((char *)a1 + v1) & 1) {
        v2 = 1;
    } else {
        v2 = *(int *)((char *)a1 + v1) != 0xddbaddba;
    }
    if (v2) {
        GKI_exception((unsigned short)65535, (int)"Enqueue - Buffer corrupted");
        return;
    }
    if (*(unsigned char *)((char *)a1 - 0x2) != 1) {
        GKI_exception((unsigned short)65529, (int)"Eneueue head - buf already linked");
        return;
    }
    GKI_disable();
    if (*(int *)a0) {
        *(int *)((char *)a1 - 0x8) = *(int *)a0 - 8;
        *(void **)a0 = a1;
    } else {
        *(void **)a0 = a1;
        *(void **)((char *)a0 + 0x4) = a1;
        *(int *)((char *)a1 - 0x8) = 0;
    }
    (*(unsigned short *)((char *)a0 + 0x8))++;
    *(unsigned char *)((char *)a1 - 0x2) = 2;
    GKI_enable();
}
#endif

// 0x802CD03C, size 0xA0
void *GKI_dequeue(void *a0) {
    GKI_disable();
    if (!a0 || !*(unsigned short *)((char *)a0 + 0x8)) {
        GKI_enable();
        return 0;
    }
    void *t1 = *(void **)a0;
    if (*(int *)((char *)t1 - 0x8)) {
        *(int *)a0 = *(int *)((char *)t1 - 0x8) + 8;
    } else {
        *(int *)a0 = 0;
        *(int *)((char *)a0 + 0x4) = 0;
    }
    *(unsigned short *)((char *)a0 + 0x8) = *(unsigned short *)((char *)a0 + 0x8) - 1;
    *(int *)((char *)t1 - 0x8) = 0;
    *(unsigned char *)((char *)t1 - 0x2) = 1;
    GKI_enable();
    return t1;
}

#ifdef NON_MATCHING
// 0x802CD0DC, size 0xC4. Compiles, but does not match the original code.
int GKI_remove_from_queue(void *a0, void *a1) {
    GKI_disable();
    void *t1 = *(void **)a0;
    if (a1 == t1) {
        GKI_enable();
        return (int)GKI_dequeue(a0);
    }
    void *v1 = (void *)((char *)t1 + -0x8);
    while (v1) {
        void *t2 = *(void **)v1;
        if (t2 == (void *)((char *)a1 + -0x8)) {
            *(int *)v1 = *(int *)((char *)a1 - 0x8);
            if ((unsigned int)a1 == (unsigned int)*(int *)((char *)a0 + 0x4)) {
                *(void **)((char *)a0 + 0x4) = (void *)((char *)v1 + 0x8);
            }
            (*(unsigned short *)((char *)a0 + 0x8))--;
            *(int *)((char *)a1 - 0x8) = 0;
            *(unsigned char *)((char *)a1 - 0x2) = 1;
            GKI_enable();
            return (int)a1;
        }
        v1 = t2;
    }
    GKI_enable();
    return 0;
}
#endif

// 0x802CD1A0, size 0x8
int GKI_getfirst(int a0) {
    return *(int *)a0;
}

// 0x802CD1A8, size 0x1C
void *GKI_getnext(void *a0) {
    return *(int *)((char *)a0 - 8U) ? (void *)(*(int *)((char *)a0 - 0x8) + 8) : 0;
}

// 0x802CD1C4, size 0x10
int GKI_queue_is_empty(int a0) {
    return (__cntlzw(*(unsigned short *)((char *)a0 + 0x8)) >> 5) & 255;
}

#ifdef NON_MATCHING
// 0x802CD1D4, size 0x348. Compiles, but does not match the original code.
int GKI_create_pool(int a0, int a1, int a2, int a3) {
    if ((unsigned int)a0 > 65523) {
        return 255;
    }
    int v1 = 0;
    int i;
    for (i = 0; i < 3; i++) {
        if (*(int *)((char *)(gki_cb + 21) + (((v1 & 255) << 2) + 0x30000 - 30180))) {
            v1++;
            if (!*(int *)((char *)(gki_cb + 21) + (((v1 & 255) << 2) + 0x30000 - 30180))) {
                break;
            }
            v1++;
            if (!*(int *)((char *)(gki_cb + 21) + (((v1 & 255) << 2) + 0x30000 - 30180))) {
                break;
            }
        } else {
            break;
        }
        v1++;
    }
    if ((unsigned char)v1 == 9) {
        return 255;
    }
    int t1 = (((a0 + 3) & 0xfffffffc) + 12) * a1;
    if (!a3) {
        a3 = GKI_os_malloc(t1);
    }
    if (a3) {
        gki_init_free_queue((unsigned char)v1, a0, a1, (void *)a3);
        unsigned char v3 = *(unsigned char *)((char *)gki_cb + 0x4a9c);
        int v4 = 0;
        for (int i3 = 0; i3 < v3; i3++) {
            if (*(unsigned short *)((char *)(gki_cb + 21) + (((v1 & 255) << 4) + 0x30000 - 30316)) <= (unsigned int)*(unsigned short *)((char *)(gki_cb + 21) + ((((unsigned char *)(gki_cb + 21))[v4 + 0x30000 - 30082] << 4) + 0x30000 - 30316))) {
                break;
            }
            v4++;
        }
        if (v3 > v4) {
            int t4 = v4 + 8;
            if (v3 - v4 > 8) {
                int v5 = 0;
                int v6 = 0;
                int v7 = 0;
                int v8 = 0;
                if (*(unsigned char *)((char *)gki_cb + 0x4a9c) >= v4 && v4 >= 0x80000001) {
                    v8 = 1;
                }
                if (v8 && *(unsigned char *)((char *)gki_cb + 0x4a9c) >= 0x80000001) {
                    v7 = 1;
                }
                if (v7 && (unsigned int)v4 != 0x80000000) {
                    v6 = 1;
                }
                if (v6) {
                    int v9 = 1;
                    if ((*(unsigned char *)((char *)gki_cb + 0x4a9c) & 0x80000000) == (-v4 & 0x80000000) && (*(unsigned char *)((char *)gki_cb + 0x4a9c) & 0x80000000) != ((*(unsigned char *)((char *)gki_cb + 0x4a9c) - v4) & 0x80000000)) {
                        v9 = 0;
                    }
                    if (v9) {
                        v5 = 1;
                    }
                }
                if (v5 && v3 > t4) {
                    int i1;
                    char *v10;
                    for (i1 = 0; i1 < (int)((unsigned int)(v3 + 7 - t4) >> 3); i1++) {
                        v10 = ((char *)(gki_cb + 21) + v3);
                        v3 -= 8;
                        v10[166526] = v10[166525];
                        v10[166525] = v10[166524];
                        v10[166524] = v10[166523];
                        v10[166523] = v10[166522];
                        v10[166522] = v10[166521];
                        v10[166521] = v10[166520];
                        v10[166520] = v10[166519];
                        v10[166519] = v10[166518];
                    }
                }
            }
            int i2;
            char *v11;
            for (i2 = 0; i2 < v3 - v4; i2++) {
                v11 = ((char *)(gki_cb + 21) + v3);
                v3--;
                v11[166526] = v11[166525];
            }
        }
        *(unsigned char *)((char *)(gki_cb + 21 + 49152) + v4 - 0x7582) = v1;
        if ((unsigned char)v1 < 9) {
            if ((unsigned int)a2 == 1) {
                *(unsigned short *)((char *)gki_cb + 0x4a91) |= 1 << (unsigned char)v1;
            } else {
                *(unsigned short *)((char *)gki_cb + 0x4a91) &= ~(1 << (unsigned char)v1);
            }
        }
        (*(unsigned char *)((char *)gki_cb + 0x4a9c))++;
        return v1;
    }
    return 255;
}
#endif

#ifdef NON_MATCHING
// 0x802CD51C, size 0x160. Compiles, but does not match the original code.
void GKI_delete_pool(int a0) {
    if ((unsigned int)a0 < 9) {
        if ((&(gki_cb + 21 + 49152)[a0 & 255])[-7545]) {
            GKI_disable();
            if (!*(unsigned short *)((char *)&((xE16 *)(gki_cb + 21 + 49152))[a0 & 255] - 0x7668)) {
                *(unsigned short *)((char *)&((xE16 *)(gki_cb + 21 + 49152))[a0 & 255] - 0x766c) = 0;
                *(unsigned short *)((char *)&((xE16 *)(gki_cb + 21 + 49152))[a0 & 255] - 0x766a) = 0;
                *(unsigned short *)((char *)&((xE16 *)(gki_cb + 21 + 49152))[a0 & 255] - 0x7668) = 0;
                *(unsigned short *)((char *)&((xE16 *)(gki_cb + 21 + 49152))[a0 & 255] - 0x7666) = 0;
                *(int *)((char *)&((xE16 *)(gki_cb + 21 + 49152))[a0 & 255] - 0x7674) = 0;
                *(int *)((char *)&((xE16 *)(gki_cb + 21 + 49152))[a0 & 255] - 0x7670) = 0;
                GKI_os_free((&(gki_cb + 21 + 49152)[a0 & 255])[-7545]);
                (&(gki_cb + 21 + 49152)[a0 & 255])[-7545] = 0;
                (&(gki_cb + 21 + 49152)[a0 & 255])[-7536] = 0;
                *(unsigned short *)((char *)&((xE2 *)(gki_cb + 21 + 49152))[a0 & 255] - 0x759c) = 0;
                unsigned char t1 = *(unsigned char *)((char *)gki_cb + 0x4a9c);
                int v1 = 0;
                while ((unsigned char)v1 < (unsigned int)t1) {
                    if ((unsigned int)a0 != ((unsigned char *)(gki_cb + 21))[(unsigned char)v1 + 0x30000 - 30082]) {
                    } else {
                        break;
                    }
                    v1++;
                }
                unsigned char v2 = v1;
                while (v2 < *(unsigned char *)((char *)gki_cb + 0x4a9c) - 1) {
                    int t2 = v2 + 0x30000 - 30082;
                    ((unsigned char *)(gki_cb + 21))[t2] = *(unsigned char *)((char *)(gki_cb + 21) + t2 + 0x1);
                    v2++;
                }
                *(unsigned char *)((char *)gki_cb + 0x4a9c) = *(unsigned char *)((char *)gki_cb + 0x4a9c) - 1;
            } else {
                GKI_exception((unsigned short)65528, (int)"Deleting bad pool");
            }
            GKI_enable();
        }
    }
}
#endif
