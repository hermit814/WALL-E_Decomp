// 0x801C3510, size 0x18, line 90
unsigned int zSpringboard::anChargeboardCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return *(unsigned char *)((char *)*(int *)((char *)a2 + 0xb8) + 0x45) == 1;
}

// 0x801C34A0, size 0x14, line 91
unsigned int zSpringboard::anCompressCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return *(int *)((char *)a2 + 0xbc) == 1;
}

// 0x801C34C0, size 0x14, line 92
unsigned int zSpringboard::anLaunchCheck(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return *(int *)((char *)a2 + 0xbc) == 3;
}

// 0x801C34E0, size 0x14, line 93
// zSpringboard::anFailCheck(xAnimTransition *, xAnimSingle *, void *): defined inline in walle/types.h, emitted at the end of WAD03.cpp

// 0x801C3500, size 0x10, line 95
unsigned int zSpringboard::anIdleCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    *(int *)((char *)a2 + 0xbc) = 0;
    return 0;
}

// 0x801C3530, size 0x10, line 96
unsigned int zSpringboard::anCompressedCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    *(int *)((char *)a2 + 0xbc) = 2;
    return 2;
}
