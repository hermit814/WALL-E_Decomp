// bta_sys_conn.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern int bta_sys_cb[];

// 0x802CF9BC, size 0x10
void bta_sys_rm_register(int a0) {
    bta_sys_cb[32] = a0;
}

// 0x802CF9CC, size 0x10
void bta_sys_compress_register(int a0) {
    bta_sys_cb[34] = a0;
}

// 0x802CF9DC, size 0x10
void bta_sys_pm_register(int a0) {
    bta_sys_cb[33] = a0;
}

// 0x802CF9EC, size 0xC4
void bta_sys_conn_open(int a0, int a1, int a2) {
    if (bta_sys_cb[32]) {
        ((void (*)(int, int, int, int))bta_sys_cb[32])(0, a0, a1, a2);
    }
    if (bta_sys_cb[33]) {
        ((void (*)(int, int, int, int))bta_sys_cb[33])(0, a0, a1, a2);
    }
    if (bta_sys_cb[34]) {
        ((void (*)(int, int, int, int))bta_sys_cb[34])(0, a0, a1, a2);
    }
}

// 0x802CFAB0, size 0xC4
void bta_sys_conn_close(int a0, int a1, int a2) {
    if (bta_sys_cb[32]) {
        ((void (*)(int, int, int, int))bta_sys_cb[32])(1, a0, a1, a2);
    }
    if (bta_sys_cb[33]) {
        ((void (*)(int, int, int, int))bta_sys_cb[33])(1, a0, a1, a2);
    }
    if (bta_sys_cb[34]) {
        ((void (*)(int, int, int, int))bta_sys_cb[34])(1, a0, a1, a2);
    }
}

// 0x802CFB74, size 0x34
void bta_sys_sco_close(int a0, int a1, int a2) {
    if (!bta_sys_cb[33]) {
        return;
    }
    ((void (*)(int, int, int, int))bta_sys_cb[33])(5, a0, a1, a2);
}

// 0x802CFBA8, size 0x34
void bta_sys_idle(int a0, int a1, int a2) {
    if (!bta_sys_cb[33]) {
        return;
    }
    ((void (*)(int, int, int, int))bta_sys_cb[33])(6, a0, a1, a2);
}

// 0x802CFBDC, size 0x34
void bta_sys_busy(int a0, int a1, int a2) {
    if (!bta_sys_cb[33]) {
        return;
    }
    ((void (*)(int, int, int, int))bta_sys_cb[33])(7, a0, a1, a2);
}
