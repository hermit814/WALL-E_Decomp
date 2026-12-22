#ifdef NON_MATCHING
// 0x8006A3C0, size 0x40, line 165. Compiles, but does not match the original code.
int xUtilStartup() {
    int t1 = g_xutilinit;
    g_xutilinit = t1 + 1;
    if (!t1) {
        xUtil_crc_init();
    }
    return g_xutilinit;
}
#endif

// 0x8006A400, size 0x14, line 184
int xUtilShutdown() {
    int t1 = g_xutilinit - 1;
    g_xutilinit = t1;
    return t1;
}

// 0x8006A420, size 0x4B8, line 203
// TODO: char * xUtil_idtag2string(unsigned int, int)
//   locals: unsigned int tag; char *strptr; char *uc; int l; char t

// 0x8006A8E0, size 0xEC, line 479
// TODO: unsigned int xUtil_crc_init()
//   locals: int i; int j; unsigned int crc_accum

// 0x8006A9D0, size 0x1B8, line 715
// TODO: int xUtil_yesno(const float)
