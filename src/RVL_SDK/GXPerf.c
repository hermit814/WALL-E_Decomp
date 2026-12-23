// GXPerf.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern int __cpReg;
#ifdef NON_MATCHING
extern const int __GXData;
#endif

#ifdef NON_MATCHING
// 0x8030DBD4, size 0x82C. Compiles, but does not match the original code.
void GXSetGPMetric(int a0, int a1) {
    void *v1 = (void *)(__GXData);
    switch (*(int *)((char *)v1 + 0x5ec)) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 34:
        *(volatile unsigned char *)0xcc008000 = 16;
        *(volatile int *)0xcc008000 = 4102;
        *(volatile int *)0xcc008000 = 0;
        break;
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x23000000;
        break;
    case 27:
    case 28:
    case 29:
    case 30:
    case 31:
    case 32:
    case 33:
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x24000000;
        break;
    }
    switch (*(int *)((char *)v1 + 0x5f0)) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 21:
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x67000000;
        break;
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
        *(int *)((char *)v1 + 0x5f4) &= -241;
        *(volatile unsigned char *)0xcc008000 = 8;
        *(volatile unsigned char *)0xcc008000 = 32;
        *(volatile int *)0xcc008000 = *(int *)((char *)v1 + 0x5f4);
        break;
    case 17:
    case 18:
    case 19:
    case 20:
        *(unsigned short *)((char *)__cpReg + 0x6) = 0;
        break;
    }
    *(int *)((char *)v1 + 0x5ec) = a0;
    switch (a0) {
    case 0:
        *(volatile unsigned char *)0xcc008000 = 16;
        *(volatile int *)0xcc008000 = 4102;
        *(volatile int *)0xcc008000 = 627;
        break;
    case 1:
        *(volatile unsigned char *)0xcc008000 = 16;
        *(volatile int *)0xcc008000 = 4102;
        *(volatile int *)0xcc008000 = 330;
        break;
    case 2:
        *(volatile unsigned char *)0xcc008000 = 16;
        *(volatile int *)0xcc008000 = 4102;
        *(volatile int *)0xcc008000 = 363;
        break;
    case 3:
        *(volatile unsigned char *)0xcc008000 = 16;
        *(volatile int *)0xcc008000 = 4102;
        *(volatile int *)0xcc008000 = 132;
        break;
    case 4:
        *(volatile unsigned char *)0xcc008000 = 16;
        *(volatile int *)0xcc008000 = 4102;
        *(volatile int *)0xcc008000 = 198;
        break;
    case 5:
        *(volatile unsigned char *)0xcc008000 = 16;
        *(volatile int *)0xcc008000 = 4102;
        *(volatile int *)0xcc008000 = 528;
        break;
    case 6:
        *(volatile unsigned char *)0xcc008000 = 16;
        *(volatile int *)0xcc008000 = 4102;
        *(volatile int *)0xcc008000 = 594;
        break;
    case 7:
        *(volatile unsigned char *)0xcc008000 = 16;
        *(volatile int *)0xcc008000 = 4102;
        *(volatile int *)0xcc008000 = 561;
        break;
    case 8:
        *(volatile unsigned char *)0xcc008000 = 16;
        *(volatile int *)0xcc008000 = 4102;
        *(volatile int *)0xcc008000 = 429;
        break;
    case 9:
        *(volatile unsigned char *)0xcc008000 = 16;
        *(volatile int *)0xcc008000 = 4102;
        *(volatile int *)0xcc008000 = 462;
        break;
    case 34:
        *(volatile unsigned char *)0xcc008000 = 16;
        *(volatile int *)0xcc008000 = 4102;
        *(volatile int *)0xcc008000 = 33;
        break;
    case 10:
        *(volatile unsigned char *)0xcc008000 = 16;
        *(volatile int *)0xcc008000 = 4102;
        *(volatile int *)0xcc008000 = 339;
        break;
    case 11:
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x2300ae7f;
        break;
    case 12:
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x23008e7f;
        break;
    case 13:
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x23009e7f;
        break;
    case 14:
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x23001e7f;
        break;
    case 15:
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x2300ac3f;
        break;
    case 16:
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x2300ac7f;
        break;
    case 17:
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x2300acbf;
        break;
    case 18:
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x2300acff;
        break;
    case 19:
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x2300ad3f;
        break;
    case 20:
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x2300ad7f;
        break;
    case 21:
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x2300adbf;
        break;
    case 22:
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x2300adff;
        break;
    case 23:
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x2300ae3f;
        break;
    case 24:
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x2300a27f;
        break;
    case 25:
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x2300a67f;
        break;
    case 26:
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x2300aa7f;
        break;
    case 27:
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x2402c0c6;
        break;
    case 28:
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x2402c16b;
        break;
    case 29:
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x2402c0e7;
        break;
    case 30:
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x2402c108;
        break;
    case 31:
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x2402c129;
        break;
    case 32:
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x2402c14a;
        break;
    case 33:
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x2402c1ad;
        break;
    }
    *(int *)((char *)v1 + 0x5f0) = a1;
    switch (a1) {
    case 0:
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x67000042;
        break;
    case 1:
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x67000084;
        break;
    case 2:
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x67000063;
        break;
    case 3:
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x67000129;
        break;
    case 8:
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x67000252;
        break;
    case 21:
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x67000021;
        break;
    case 4:
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x6700014b;
        break;
    case 5:
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x6700018d;
        break;
    case 6:
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x670001cf;
        break;
    case 7:
        *(volatile unsigned char *)0xcc008000 = 97;
        *(volatile int *)0xcc008000 = 0x67000211;
        break;
    case 9:
        *(int *)((char *)v1 + 0x5f4) = (*(int *)((char *)v1 + 0x5f4) & 0xffffff0f) | ((2 & 0xf) << 4);
        *(volatile unsigned char *)0xcc008000 = 8;
        *(volatile unsigned char *)0xcc008000 = 32;
        *(volatile int *)0xcc008000 = *(int *)((char *)v1 + 0x5f4);
        break;
    case 10:
        *(int *)((char *)v1 + 0x5f4) = (*(int *)((char *)v1 + 0x5f4) & 0xffffff0f) | ((3 & 0xf) << 4);
        *(volatile unsigned char *)0xcc008000 = 8;
        *(volatile unsigned char *)0xcc008000 = 32;
        *(volatile int *)0xcc008000 = *(int *)((char *)v1 + 0x5f4);
        break;
    case 11:
        *(int *)((char *)v1 + 0x5f4) = (*(int *)((char *)v1 + 0x5f4) & 0xffffff0f) | ((4 & 0xf) << 4);
        *(volatile unsigned char *)0xcc008000 = 8;
        *(volatile unsigned char *)0xcc008000 = 32;
        *(volatile int *)0xcc008000 = *(int *)((char *)v1 + 0x5f4);
        break;
    case 12:
        *(int *)((char *)v1 + 0x5f4) = (*(int *)((char *)v1 + 0x5f4) & 0xffffff0f) | ((5 & 0xf) << 4);
        *(volatile unsigned char *)0xcc008000 = 8;
        *(volatile unsigned char *)0xcc008000 = 32;
        *(volatile int *)0xcc008000 = *(int *)((char *)v1 + 0x5f4);
        break;
    case 13:
        *(int *)((char *)v1 + 0x5f4) = (*(int *)((char *)v1 + 0x5f4) & 0xffffff0f) | ((6 & 0xf) << 4);
        *(volatile unsigned char *)0xcc008000 = 8;
        *(volatile unsigned char *)0xcc008000 = 32;
        *(volatile int *)0xcc008000 = *(int *)((char *)v1 + 0x5f4);
        break;
    case 14:
        *(int *)((char *)v1 + 0x5f4) = (*(int *)((char *)v1 + 0x5f4) & 0xffffff0f) | ((7 & 0xf) << 4);
        *(volatile unsigned char *)0xcc008000 = 8;
        *(volatile unsigned char *)0xcc008000 = 32;
        *(volatile int *)0xcc008000 = *(int *)((char *)v1 + 0x5f4);
        break;
    case 15:
        *(int *)((char *)v1 + 0x5f4) = (*(int *)((char *)v1 + 0x5f4) & 0xffffff0f) | ((9 & 0xf) << 4);
        *(volatile unsigned char *)0xcc008000 = 8;
        *(volatile unsigned char *)0xcc008000 = 32;
        *(volatile int *)0xcc008000 = *(int *)((char *)v1 + 0x5f4);
        break;
    case 16:
        *(int *)((char *)v1 + 0x5f4) = (*(int *)((char *)v1 + 0x5f4) & 0xffffff0f) | ((8 & 0xf) << 4);
        *(volatile unsigned char *)0xcc008000 = 8;
        *(volatile unsigned char *)0xcc008000 = 32;
        *(volatile int *)0xcc008000 = *(int *)((char *)v1 + 0x5f4);
        break;
    case 17:
        *(unsigned short *)((char *)__cpReg + 0x6) = 2;
        break;
    case 18:
        *(unsigned short *)((char *)__cpReg + 0x6) = 3;
        break;
    case 19:
        *(unsigned short *)((char *)__cpReg + 0x6) = 4;
        break;
    case 20:
        *(unsigned short *)((char *)__cpReg + 0x6) = 5;
        break;
    }
    *(unsigned short *)((char *)v1 + 0x2) = 0;
}
#endif

// 0x8030E400, size 0x10
int GXClearGPMetric(void) {
    int t1 = __cpReg;
    *(unsigned short *)((char *)t1 + 0x4) = 4;
    return t1;
}
