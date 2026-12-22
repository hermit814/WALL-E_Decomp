#ifdef UNIT_RTWAD00
// 0x80039350, size 0x18, line 624
bool xModelAnimCollDirty(const xModelInstance &a0) {
    return (a0.Flags & 6144) == 2048;
}

#endif

#ifdef UNIT_RTWAD03
// 0x801BCF20, size 0x8, line 475
xModelInstance *xModelInstanceAlloc(void *a0, unsigned short a1, unsigned char a2, unsigned char *a3) {
    return xModelInstanceAllocReuse(a0, a1, a2, a3, 0);
}

#endif
