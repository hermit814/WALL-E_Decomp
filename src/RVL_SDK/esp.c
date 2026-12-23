// esp.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int IOS_Close(int);
int IOS_Open(void *, int);
extern int __esFd;
#ifdef NON_MATCHING
int IOS_Ioctlv(int, int, int, int, int);
int IOS_IoctlvReboot(int, int, int, int, int);
#endif

// 0x8030327C, size 0x54
int ESP_InitLib(void) {
    int v1 = 0;
    if (__esFd < 0) {
        int t1 = IOS_Open((void *)"/dev/es", 0);
        __esFd = t1;
        if (t1 < 0) {
            v1 = t1;
        }
    }
    return v1;
}

// 0x803032D0, size 0x48
int ESP_CloseLib(void) {
    int v1 = 0;
    int t1 = __esFd;
    if (t1 >= 0) {
        int t2 = IOS_Close(t1);
        v1 = t2;
        if (!t2) {
            __esFd = -1;
        }
    }
    return v1;
}

#ifdef NON_MATCHING
// 0x80303318, size 0x94. Compiles, but does not match the original code.
int ESP_LaunchTitle(int a0, int a1, int a2) {
    hkVector4 tmp1[13];
    hkVector4 tmp2[3];
    int t1 = __esFd;
    if (t1 < 0) {
        return -1017;
    }
    if (a2 & 31) {
        return -1017;
    }
    *(int *)((char *)tmp1 + 0x4) = a1;
    *(int *)tmp1 = a0;
    *(int *)((char *)tmp2 + 0x8) = a2;
    *(int *)tmp2 = (int)tmp1;
    *(int *)((char *)tmp2 + 0x4) = 8;
    *(int *)((char *)tmp2 + 0xc) = 216;
    int t2 = IOS_IoctlvReboot(t1, 8, 2, 0, (int)tmp2);
    __esFd = -1;
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x803033AC, size 0x118. Compiles, but does not match the original code.
int ESP_GetTicketViews(int a0, int a1, int a2, void *a3) {
    int t1 = __esFd;
    if (t1 < 0 || !a3) {
        return -1017;
    }
    if (a2 & 31) {
        return -1017;
    }
    int loc_20[8];
    loc_20[1] = a1;
    loc_20[0] = a0;
    int tmp1;
    hkVector4 tmp2[4];
    if (!a2) {
        *(int *)tmp2 = (int)loc_20;
        *(int *)((char *)tmp2 + 0x4) = 8;
        *(int **)((char *)tmp2 + 0x8) = &tmp1;
        *(int *)((char *)tmp2 + 0xc) = 4;
        int t2 = IOS_Ioctlv(t1, 18, 1, 1, (int)tmp2);
        if (!t2) {
            *(int *)a3 = tmp1;
        }
        return t2;
    }
    int t3 = *(int *)a3;
    if (!t3) {
        return -1017;
    }
    *(int *)((char *)tmp2 + 0x10) = a2;
    tmp1 = t3;
    *(int *)tmp2 = (int)loc_20;
    *(int *)((char *)tmp2 + 0x4) = 8;
    *(int **)((char *)tmp2 + 0x8) = &tmp1;
    *(int *)((char *)tmp2 + 0xc) = 4;
    *(int *)((char *)tmp2 + 0x14) = *(int *)a3 * 216;
    return IOS_Ioctlv(t1, 19, 2, 1, (int)tmp2);
}
#endif

#ifdef NON_MATCHING
// 0x803034C4, size 0xA4. Compiles, but does not match the original code.
int ESP_DiGetTicketView(int a0, int a1) {
    hkVector4 tmp1[3];
    if (__esFd < 0 || !a1) {
        return -1017;
    }
    if (a0 & 31 || a1 & 31) {
        return -1017;
    }
    *(int *)tmp1 = a0;
    if (!a0) {
        *(int *)((char *)tmp1 + 0x4) = 0;
    } else {
        *(int *)((char *)tmp1 + 0x4) = 676;
    }
    *(int *)((char *)tmp1 + 0x8) = a1;
    int t1 = __esFd;
    *(int *)((char *)tmp1 + 0xc) = 216;
    return IOS_Ioctlv(t1, 27, 1, 1, (int)tmp1);
}
#endif

#ifdef NON_MATCHING
// 0x80303568, size 0xF0. Compiles, but does not match the original code.
int ESP_DiGetTmd(int a0, void *a1) {
    int tmp1;
    hkVector4 tmp2[4];
    int t1 = __esFd;
    if (t1 < 0 || !a1) {
        return -1017;
    }
    if (a0 & 31) {
        return -1017;
    }
    if (!a0) {
        *(int **)tmp2 = &tmp1;
        *(int *)((char *)tmp2 + 0x4) = 4;
        int t2 = IOS_Ioctlv(t1, 57, 0, 1, (int)tmp2);
        if (!t2) {
            *(int *)a1 = tmp1;
        }
        return t2;
    }
    int t3 = *(int *)a1;
    if (!t3) {
        return -1017;
    }
    *(int *)((char *)tmp2 + 0x8) = a0;
    tmp1 = t3;
    *(int **)tmp2 = &tmp1;
    *(int *)((char *)tmp2 + 0x4) = 4;
    *(int *)((char *)tmp2 + 0xc) = *(int *)a1;
    return IOS_Ioctlv(t1, 58, 1, 1, (int)tmp2);
}
#endif

#ifdef NON_MATCHING
// 0x80303658, size 0x114. Compiles, but does not match the original code.
int ESP_GetTmdView(int a0, int a1, int a2, void *a3) {
    int t1 = __esFd;
    if (t1 < 0 || !a3) {
        return -1017;
    }
    if (a2 & 31) {
        return -1017;
    }
    int loc_20[8];
    loc_20[1] = a1;
    loc_20[0] = a0;
    int tmp1;
    hkVector4 tmp2[4];
    if (!a2) {
        *(int *)tmp2 = (int)loc_20;
        *(int *)((char *)tmp2 + 0x4) = 8;
        *(int **)((char *)tmp2 + 0x8) = &tmp1;
        *(int *)((char *)tmp2 + 0xc) = 4;
        int t2 = IOS_Ioctlv(t1, 20, 1, 1, (int)tmp2);
        if (!t2) {
            *(int *)a3 = tmp1;
        }
        return t2;
    }
    int t3 = *(int *)a3;
    if (!t3) {
        return -1017;
    }
    *(int *)((char *)tmp2 + 0x10) = a2;
    tmp1 = t3;
    *(int *)tmp2 = (int)loc_20;
    *(int *)((char *)tmp2 + 0x4) = 8;
    *(int **)((char *)tmp2 + 0x8) = &tmp1;
    *(int *)((char *)tmp2 + 0xc) = 4;
    *(int *)((char *)tmp2 + 0x14) = *(int *)a3;
    return IOS_Ioctlv(t1, 21, 2, 1, (int)tmp2);
}
#endif

#ifdef NON_MATCHING
// 0x8030376C, size 0x98. Compiles, but does not match the original code.
int ESP_GetDataDir(int a0, int a1, int a2) {
    hkVector4 tmp1[13];
    hkVector4 tmp2[3];
    int t1 = __esFd;
    if (t1 < 0 || !a2) {
        return -1017;
    }
    if (a2 & 31) {
        return -1017;
    }
    *(int *)((char *)tmp1 + 0x4) = a1;
    *(int *)tmp1 = a0;
    *(int *)((char *)tmp2 + 0x8) = a2;
    *(int *)tmp2 = (int)tmp1;
    *(int *)((char *)tmp2 + 0x4) = 8;
    *(int *)((char *)tmp2 + 0xc) = 30;
    return IOS_Ioctlv(t1, 29, 1, 1, (int)tmp2);
}
#endif

#ifdef NON_MATCHING
// 0x80303804, size 0x98. Compiles, but does not match the original code.
int ESP_GetTitleId(void *a0) {
    hkVector4 tmp1[13];
    hkVector4 tmp2[4];
    int t1 = __esFd;
    if (t1 < 0 || !a0) {
        return -1017;
    }
    *(int *)tmp2 = (int)tmp1;
    *(int *)((char *)tmp2 + 0x4) = 8;
    int t2 = IOS_Ioctlv(t1, 32, 0, 1, (int)tmp2);
    if (!t2) {
        *(int *)((char *)a0 + 0x4) = *(int *)((char *)tmp1 + 0x4);
        *(int *)a0 = *(int *)tmp1;
    }
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x8030389C, size 0xD4. Compiles, but does not match the original code.
int ESP_GetConsumption(int a0, int a1, int a2, void *a3) {
    hkVector4 tmp1[2];
    int tmp2;
    hkVector4 tmp3[4];
    if (__esFd < 0) {
        return -1017;
    }
    if (a2 & 31) {
        return -1017;
    }
    *(int *)((char *)tmp1 + 0x4) = a1;
    *(int *)tmp1 = a0;
    *(int *)tmp3 = (int)tmp1;
    *(int *)((char *)tmp3 + 0x4) = 8;
    if (!a2) {
        *(int *)((char *)tmp3 + 0x8) = 0;
        *(int *)((char *)tmp3 + 0xc) = 0;
    } else {
        *(int *)((char *)tmp3 + 0x8) = a2;
        *(int *)((char *)tmp3 + 0xc) = *(int *)a3 << 3;
        tmp2 = *(int *)a3;
    }
    *(int **)((char *)tmp3 + 0x10) = &tmp2;
    int t1 = __esFd;
    *(int *)((char *)tmp3 + 0x14) = 4;
    int t2 = IOS_Ioctlv(t1, 22, 1, 2, (int)tmp3);
    *(int *)a3 = tmp2;
    return t2;
}
#endif
