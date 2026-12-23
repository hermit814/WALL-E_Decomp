// ut_list.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// 0x80601FC8, size 0x18, nw4hbm::ut::List_Init
extern "C" void List_Init__Q26nw4hbm2utFPQ36nw4hbm2ut4ListUs(void *a1, unsigned short a2) {
    *(unsigned short *)((char *)a1 + 0xa) = a2;
    *(int *)a1 = 0;
    *(int *)((char *)a1 + 0x4) = 0;
    *(unsigned short *)((char *)a1 + 0x8) = 0;
}

// 0x80601FE0, size 0x70, nw4hbm::ut::List_Append
extern "C" void List_Append__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(void *a0, void *a1) {
    if (!*(int *)a0) {
        unsigned short t1 = *(unsigned short *)((char *)a0 + 0xa);
        *(int *)((char *)a1 + t1 + 0x4) = 0;
        *(int *)((char *)a1 + t1) = 0;
        *(void **)a0 = a1;
        *(void **)((char *)a0 + 0x4) = a1;
        (*(unsigned short *)((char *)a0 + 0x8))++;
        return;
    }
    unsigned short t2 = *(unsigned short *)((char *)a0 + 0xa);
    *(int *)((char *)a1 + t2) = *(int *)((char *)a0 + 0x4);
    *(int *)((char *)a1 + t2 + 0x4) = 0;
    *(void **)((char *)(*(int *)((char *)a0 + 0x4) + *(unsigned short *)((char *)a0 + 0xa)) + 0x4) = a1;
    *(void **)((char *)a0 + 0x4) = a1;
    (*(unsigned short *)((char *)a0 + 0x8))++;
}

#ifdef NON_MATCHING
// 0x80602050, size 0x6C, nw4hbm::ut::List_Remove. Compiles, but does not match the original code.
extern "C" void List_Remove__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(void *a1, void *a2) {
    unsigned short t1 = *(unsigned short *)((char *)a1 + 0xa);
    int t2 = *(int *)((char *)a2 + t1);
    if (!t2) {
        *(int *)a1 = *(int *)((char *)a2 + t1 + 0x4);
    } else {
        *(int *)((char *)(t2 + t1) + 0x4) = *(int *)((char *)a2 + t1 + 0x4);
    }
    int t3 = *(int *)((char *)a2 + t1 + 0x4);
    if (!t3) {
        *(int *)((char *)a1 + 0x4) = *(int *)((char *)a2 + t1);
    } else {
        *(int *)((char *)t3 + *(unsigned short *)((char *)a1 + 0xa)) = *(int *)((char *)a2 + t1);
    }
    *(int *)((char *)a2 + t1) = 0;
    *(int *)((char *)a2 + t1 + 0x4) = 0;
    *(unsigned short *)((char *)a1 + 0x8) = *(unsigned short *)((char *)a1 + 0x8) - 1;
}
#endif

// 0x806020BC, size 0x20, nw4hbm::ut::List_GetNext
extern "C" int List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(void *a1, const void *a2) {
    if (a2 == 0) {
        return *(int *)a1;
    } else {
        return *(int *)((char *)a2 + *(unsigned short *)((char *)a1 + 0xa) + 0x4);
    }
}

// 0x806020DC, size 0x4C, TODO: List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs
