// 0x80172EF0, size 0x78, line 39
void zPlayerUpdate(xEnt *a0, xScene *a1, float a2) {
    *(xScene **)((char *)a0 + 0x578) = a1;
    ((VObj_1C_14_663C *)a0)->f14();
    ((VObj_1C_16_6488 *)a0)->f16(a2);
    ((VObj_1C_18_6488 *)a0)->f18(a2);
}

// 0x80172F70, size 0x20, line 62
void zPlayerRender(zEnt *a0) {
    if (*(int *)((char *)a0 + 0x654) & 16384) {
        return;
    }
    ((VObj_1C_22_663C *)a0)->f22();
}

// 0x80172F90, size 0x10, line 71
void zPlayerReset(zEnt *a0) {
    ((VObj_1C_25_663C *)a0)->f25();
}

// 0x80172FA0, size 0x10, line 78
void zPlayerMove(xEnt *a0, xScene *a1, float a2, xEntFrame *a3) {
    ((VObj_1C_20_663C *)a0)->f20();
}
