// bte_hcisu.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void GKI_freebuf(void *);
void GKI_send_msg(int, int, void *);
extern int p_hcisu_cfg;
extern int p_hcisu_if;

// 0x802CF0F8, size 0x20
void bte_hcisu_send(void *a0, int a1) {
    *(unsigned short *)a0 = a1;
    if (p_hcisu_if) {
        ((void (*)(void *, int))*(int *)((char *)p_hcisu_if + 0xc))(a0, p_hcisu_if);
        return;
    } else {
        GKI_freebuf(a0);
        return;
    }
}

// 0x802CF118, size 0x64
void bte_hcisu_task(void) {
    if (p_hcisu_if) {
        if (*(int *)p_hcisu_if) {
            ((void (*)(int, int, int))*(int *)p_hcisu_if)(2, 1, 2048);
        }
        if (*(int *)((char *)p_hcisu_if + 0x4)) {
            ((void (*)(int))*(int *)((char *)p_hcisu_if + 0x4))(p_hcisu_cfg);
        }
    }
}

// 0x802CF17C, size 0x24
void bte_hcisu_close(void) {
    if (!p_hcisu_if) {
        return;
    }
    if (!*(int *)((char *)p_hcisu_if + 0x8)) {
        return;
    }
    ((void (*)())*(int *)((char *)p_hcisu_if + 0x8))();
}

// 0x802CF1A0, size 0x10
void bta_ci_hci_msg_handler(int a0) {
    GKI_send_msg(2, 0, (void *)a0);
}
