// ptim.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void GKI_add_to_timer_list(void *, void *);
void GKI_init_timer_list(void *);
void GKI_remove_from_timer_list(void *, void *);
void GKI_start_timer(int, int, int);
void GKI_stop_timer(int);
#ifdef NON_MATCHING
void *GKI_getbuf(int);
int GKI_update_timer_list(void *, int);
void bta_sys_sendmsg(int);
#endif

// 0x802CFE54, size 0x4C
void ptim_init(void *a0, int a1, int a2) {
    GKI_init_timer_list(a0);
    *(int *)((char *)a0 + 0xc) = a1;
    *(unsigned char *)((char *)a0 + 0x10) = a2;
}

#ifdef NON_MATCHING
// 0x802CFEA0, size 0xB4. Compiles, but does not match the original code.
void ptim_timer_update(void *a0) {
    GKI_update_timer_list(a0, *(int *)((char *)a0 + 0xc));
    void *v1;
    while (*(void **)a0 && *(int *)((char *)*(void **)a0 + 0xc) <= 0) {
        GKI_remove_from_timer_list(a0, *(void **)a0);
        if (*(void (**)(void *))((char *)*(void **)a0 + 0x8)) {
            (*(void (**)(void *))((char *)*(void **)a0 + 0x8))(*(void **)a0);
        } else if (*(unsigned short *)((char *)*(void **)a0 + 0x14)) {
            void *t1 = GKI_getbuf(8);
            if (t1) {
                *(unsigned short *)t1 = *(unsigned short *)((char *)*(void **)a0 + 0x14);
                bta_sys_sendmsg((int)t1);
            }
        }
        v1 = (void *)((int)*(void **)a0);
    }
    if (!*(void **)a0) {
        GKI_stop_timer(*(unsigned char *)((char *)a0 + 0x10));
    }
}
#endif

// 0x802CFF54, size 0xA0
void ptim_start_timer(void *a0, void *a1, int a2, int a3) {
    if (!*(int *)a0) {
        GKI_start_timer(*(unsigned char *)((char *)a0 + 0x10), *(int *)((char *)a0 + 0xc) / 10, 1);
    }
    GKI_remove_from_timer_list(a0, a1);
    *(unsigned short *)((char *)a1 + 0x14) = a2;
    *(int *)((char *)a1 + 0xc) = a3;
    GKI_add_to_timer_list(a0, a1);
}

// 0x802CFFF4, size 0x40
void ptim_stop_timer(void *a0, int a1) {
    GKI_remove_from_timer_list(a0, (void *)a1);
    if (!*(int *)a0) {
        GKI_stop_timer(*(unsigned char *)((char *)a0 + 0x10));
    }
}
