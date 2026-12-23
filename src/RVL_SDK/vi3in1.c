// vi3in1.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void __VISetGammaImm(void *a0);
extern int Vdac_Flag_Changed;
extern int Vdac_Flag_Region;
void WaitMicroTime(int);
int __VISendI2CData(int, void *, int);
extern int __cc1;
extern int __cc2;
extern int __cc3;
extern int __cc4;
extern int __filter;
extern int __gamma;
extern int __gp1;
extern int __gp2;
extern int __gp3;
extern int __gp4;
extern int __level;
extern int __wd0;
extern int __wd1;
extern int __wd2;
extern int gammaSet[];
#ifdef NON_MATCHING
void __VISetYUVSEL(int a0);
extern int VIEurgb60ACPType1[];
extern int VIEurgb60ACPType2[];
extern int VIEurgb60ACPType3[];
unsigned long VIGetDTVStatus(void);
extern int VIMpalACPType1[];
extern int VIMpalACPType2[];
extern int VIMpalACPType3[];
extern int VINtscACPType1[];
extern int VINtscACPType2[];
extern int VINtscACPType3[];
extern int VIPalACPType1[];
extern int VIPalACPType2[];
extern int VIPalACPType3[];
extern int VIZeroACPType[];
extern int __tvType;
extern int __type;
#endif

#ifdef NON_MATCHING
// 0x80331BB8, size 0xA4. Compiles, but does not match the original code.
void __VISetYUVSEL(int a0) {
    int tmp1;
    int v2;
    switch (*(int *)0x800000cc) {
    case 1:
    case 5: {
        v2 = 2;
        Vdac_Flag_Region = v2;
        break;
    }
    case 2: {
        v2 = 1;
        Vdac_Flag_Region = v2;
        break;
    }
    case 0: {
        v2 = 0;
        Vdac_Flag_Region = v2;
        break;
    }
    default: {
        v2 = 0;
        Vdac_Flag_Region = v2;
        break;
    }
    }
    *((unsigned char *)&tmp1) = 1;
    *(unsigned char *)((char *)&tmp1 + 0x1) = ((a0 & 255) << 5) | v2;
    __VISendI2CData(224, &tmp1, 2);
    WaitMicroTime(2);
}
#endif

// 0x80331C5C, size 0x40
void __VISetFilter4EURGB60(int a0) {
    int tmp1;
    *(unsigned char *)((char *)&tmp1 + 0x1) = a0;
    *((unsigned char *)&tmp1) = 110;
    __VISendI2CData(224, &tmp1, 2);
    WaitMicroTime(2);
}

// 0x80331C9C, size 0x58
void __VISetCGMS(void) {
    int tmp1;
    *((unsigned char *)&tmp1) = 5;
    *(unsigned char *)((char *)&tmp1 + 0x1) = __rlwimi(*(unsigned char *)&__wd0 & 3, *(unsigned char *)&__wd1, 2, 26, 29);
    *(unsigned char *)((char *)&tmp1 + 0x2) = *(unsigned char *)&__wd2;
    __VISendI2CData(224, &tmp1, 3);
    WaitMicroTime(2);
}

// 0x80331CF4, size 0x64
void __VISetWSS(void) {
    int tmp1;
    *((unsigned char *)&tmp1) = 8;
    *(unsigned char *)((char *)&tmp1 + 0x1) = __rlwimi(*(unsigned char *)&__gp1 & 15, *(unsigned char *)&__gp2, 4, 24, 27);
    *(unsigned char *)((char *)&tmp1 + 0x2) = __rlwimi(*(unsigned char *)&__gp3 & 7, *(unsigned char *)&__gp4, 3, 26, 28);
    __VISendI2CData(224, &tmp1, 3);
    WaitMicroTime(2);
}

// 0x80331D58, size 0x6C
void __VISetClosedCaption(void) {
    int tmp1[2];
    *(unsigned char *)tmp1 = 122;
    *(unsigned char *)((char *)tmp1 + 0x1) = *(unsigned char *)&__cc1 & 127;
    *(unsigned char *)((char *)tmp1 + 0x2) = *(unsigned char *)&__cc2 & 127;
    *(unsigned char *)((char *)tmp1 + 0x3) = *(unsigned char *)&__cc3 & 127;
    *(unsigned char *)((char *)tmp1 + 0x4) = *(unsigned char *)&__cc4 & 127;
    __VISendI2CData(224, tmp1, 5);
    WaitMicroTime(2);
}

#ifdef NON_MATCHING
// 0x80331DC4, size 0xD88. Compiles, but does not match the original code.
int __VISetMacrovision(void) {
    switch (__type) {
    case 2:
        switch (__tvType) {
        case 0:
            int tmp13[10];
            *(unsigned char *)((char *)tmp13 + 0x1) = *(unsigned char *)VINtscACPType1;
            *(unsigned char *)((char *)tmp13 + 0x2) = *(unsigned char *)((char *)VINtscACPType1 + 0x1);
            *(unsigned char *)((char *)tmp13 + 0x3) = *(unsigned char *)((char *)VINtscACPType1 + 0x2);
            *(unsigned char *)((char *)tmp13 + 0x4) = *(unsigned char *)((char *)VINtscACPType1 + 0x3);
            *(unsigned char *)((char *)tmp13 + 0x5) = *(unsigned char *)((char *)VINtscACPType1 + 0x4);
            *(unsigned char *)((char *)tmp13 + 0x6) = *(unsigned char *)((char *)VINtscACPType1 + 0x5);
            *(unsigned char *)((char *)tmp13 + 0x7) = *(unsigned char *)((char *)VINtscACPType1 + 0x6);
            *(unsigned char *)((char *)tmp13 + 0x8) = *(unsigned char *)((char *)VINtscACPType1 + 0x7);
            *(unsigned char *)((char *)tmp13 + 0x9) = *(unsigned char *)((char *)VINtscACPType1 + 0x8);
            *(unsigned char *)((char *)tmp13 + 0xa) = *(unsigned char *)((char *)VINtscACPType1 + 0x9);
            *(unsigned char *)((char *)tmp13 + 0xb) = *(unsigned char *)((char *)VINtscACPType1 + 0xa);
            *(unsigned char *)((char *)tmp13 + 0xc) = *(unsigned char *)((char *)VINtscACPType1 + 0xb);
            *(unsigned char *)((char *)tmp13 + 0xd) = *(unsigned char *)((char *)VINtscACPType1 + 0xc);
            *(unsigned char *)((char *)tmp13 + 0xe) = *(unsigned char *)((char *)VINtscACPType1 + 0xd);
            *(unsigned char *)((char *)tmp13 + 0xf) = *(unsigned char *)((char *)VINtscACPType1 + 0xe);
            *(unsigned char *)((char *)tmp13 + 0x10) = *(unsigned char *)((char *)VINtscACPType1 + 0xf);
            *(unsigned char *)tmp13 = 64;
            *(unsigned char *)((char *)tmp13 + 0x11) = *(unsigned char *)((char *)VINtscACPType1 + 0x10);
            *(unsigned char *)((char *)tmp13 + 0x12) = *(unsigned char *)((char *)VINtscACPType1 + 0x11);
            *(unsigned char *)((char *)tmp13 + 0x13) = *(unsigned char *)((char *)VINtscACPType1 + 0x12);
            *(unsigned char *)((char *)tmp13 + 0x14) = *(unsigned char *)((char *)VINtscACPType1 + 0x13);
            *(unsigned char *)((char *)tmp13 + 0x15) = *(unsigned char *)((char *)VINtscACPType1 + 0x14);
            *(unsigned char *)((char *)tmp13 + 0x16) = *(unsigned char *)((char *)VINtscACPType1 + 0x15);
            *(unsigned char *)((char *)tmp13 + 0x17) = *(unsigned char *)((char *)VINtscACPType1 + 0x16);
            *(unsigned char *)((char *)tmp13 + 0x18) = *(unsigned char *)((char *)VINtscACPType1 + 0x17);
            *(unsigned char *)((char *)tmp13 + 0x19) = *(unsigned char *)((char *)VINtscACPType1 + 0x18);
            *(unsigned char *)((char *)tmp13 + 0x1a) = *(unsigned char *)((char *)VINtscACPType1 + 0x19);
            __VISendI2CData(224, tmp13, 27);
            WaitMicroTime(2);
        case 1:
            int tmp12[7];
            *(unsigned char *)((char *)tmp12 + 0x1) = *(unsigned char *)VIPalACPType1;
            *(unsigned char *)((char *)tmp12 + 0x2) = *(unsigned char *)((char *)VIPalACPType1 + 0x1);
            *(unsigned char *)((char *)tmp12 + 0x3) = *(unsigned char *)((char *)VIPalACPType1 + 0x2);
            *(unsigned char *)((char *)tmp12 + 0x4) = *(unsigned char *)((char *)VIPalACPType1 + 0x3);
            *(unsigned char *)((char *)tmp12 + 0x5) = *(unsigned char *)((char *)VIPalACPType1 + 0x4);
            *(unsigned char *)((char *)tmp12 + 0x6) = *(unsigned char *)((char *)VIPalACPType1 + 0x5);
            *(unsigned char *)((char *)tmp12 + 0x7) = *(unsigned char *)((char *)VIPalACPType1 + 0x6);
            *(unsigned char *)((char *)tmp12 + 0x8) = *(unsigned char *)((char *)VIPalACPType1 + 0x7);
            *(unsigned char *)((char *)tmp12 + 0x9) = *(unsigned char *)((char *)VIPalACPType1 + 0x8);
            *(unsigned char *)((char *)tmp12 + 0xa) = *(unsigned char *)((char *)VIPalACPType1 + 0x9);
            *(unsigned char *)((char *)tmp12 + 0xb) = *(unsigned char *)((char *)VIPalACPType1 + 0xa);
            *(unsigned char *)((char *)tmp12 + 0xc) = *(unsigned char *)((char *)VIPalACPType1 + 0xb);
            *(unsigned char *)((char *)tmp12 + 0xd) = *(unsigned char *)((char *)VIPalACPType1 + 0xc);
            *(unsigned char *)((char *)tmp12 + 0xe) = *(unsigned char *)((char *)VIPalACPType1 + 0xd);
            *(unsigned char *)((char *)tmp12 + 0xf) = *(unsigned char *)((char *)VIPalACPType1 + 0xe);
            *(unsigned char *)((char *)tmp12 + 0x10) = *(unsigned char *)((char *)VIPalACPType1 + 0xf);
            *(unsigned char *)tmp12 = 64;
            *(unsigned char *)((char *)tmp12 + 0x11) = *(unsigned char *)((char *)VIPalACPType1 + 0x10);
            *(unsigned char *)((char *)tmp12 + 0x12) = *(unsigned char *)((char *)VIPalACPType1 + 0x11);
            *(unsigned char *)((char *)tmp12 + 0x13) = *(unsigned char *)((char *)VIPalACPType1 + 0x12);
            *(unsigned char *)((char *)tmp12 + 0x14) = *(unsigned char *)((char *)VIPalACPType1 + 0x13);
            *(unsigned char *)((char *)tmp12 + 0x15) = *(unsigned char *)((char *)VIPalACPType1 + 0x14);
            *(unsigned char *)((char *)tmp12 + 0x16) = *(unsigned char *)((char *)VIPalACPType1 + 0x15);
            *(unsigned char *)((char *)tmp12 + 0x17) = *(unsigned char *)((char *)VIPalACPType1 + 0x16);
            *(unsigned char *)((char *)tmp12 + 0x18) = *(unsigned char *)((char *)VIPalACPType1 + 0x17);
            *(unsigned char *)((char *)tmp12 + 0x19) = *(unsigned char *)((char *)VIPalACPType1 + 0x18);
            *(unsigned char *)((char *)tmp12 + 0x1a) = *(unsigned char *)((char *)VIPalACPType1 + 0x19);
            __VISendI2CData(224, tmp12, 27);
            WaitMicroTime(2);
        case 2:
            int tmp11[7];
            *(unsigned char *)((char *)tmp11 + 0x1) = *(unsigned char *)VIMpalACPType1;
            *(unsigned char *)((char *)tmp11 + 0x2) = *(unsigned char *)((char *)VIMpalACPType1 + 0x1);
            *(unsigned char *)((char *)tmp11 + 0x3) = *(unsigned char *)((char *)VIMpalACPType1 + 0x2);
            *(unsigned char *)((char *)tmp11 + 0x4) = *(unsigned char *)((char *)VIMpalACPType1 + 0x3);
            *(unsigned char *)((char *)tmp11 + 0x5) = *(unsigned char *)((char *)VIMpalACPType1 + 0x4);
            *(unsigned char *)((char *)tmp11 + 0x6) = *(unsigned char *)((char *)VIMpalACPType1 + 0x5);
            *(unsigned char *)((char *)tmp11 + 0x7) = *(unsigned char *)((char *)VIMpalACPType1 + 0x6);
            *(unsigned char *)((char *)tmp11 + 0x8) = *(unsigned char *)((char *)VIMpalACPType1 + 0x7);
            *(unsigned char *)((char *)tmp11 + 0x9) = *(unsigned char *)((char *)VIMpalACPType1 + 0x8);
            *(unsigned char *)((char *)tmp11 + 0xa) = *(unsigned char *)((char *)VIMpalACPType1 + 0x9);
            *(unsigned char *)((char *)tmp11 + 0xb) = *(unsigned char *)((char *)VIMpalACPType1 + 0xa);
            *(unsigned char *)((char *)tmp11 + 0xc) = *(unsigned char *)((char *)VIMpalACPType1 + 0xb);
            *(unsigned char *)((char *)tmp11 + 0xd) = *(unsigned char *)((char *)VIMpalACPType1 + 0xc);
            *(unsigned char *)((char *)tmp11 + 0xe) = *(unsigned char *)((char *)VIMpalACPType1 + 0xd);
            *(unsigned char *)((char *)tmp11 + 0xf) = *(unsigned char *)((char *)VIMpalACPType1 + 0xe);
            *(unsigned char *)((char *)tmp11 + 0x10) = *(unsigned char *)((char *)VIMpalACPType1 + 0xf);
            *(unsigned char *)tmp11 = 64;
            *(unsigned char *)((char *)tmp11 + 0x11) = *(unsigned char *)((char *)VIMpalACPType1 + 0x10);
            *(unsigned char *)((char *)tmp11 + 0x12) = *(unsigned char *)((char *)VIMpalACPType1 + 0x11);
            *(unsigned char *)((char *)tmp11 + 0x13) = *(unsigned char *)((char *)VIMpalACPType1 + 0x12);
            *(unsigned char *)((char *)tmp11 + 0x14) = *(unsigned char *)((char *)VIMpalACPType1 + 0x13);
            *(unsigned char *)((char *)tmp11 + 0x15) = *(unsigned char *)((char *)VIMpalACPType1 + 0x14);
            *(unsigned char *)((char *)tmp11 + 0x16) = *(unsigned char *)((char *)VIMpalACPType1 + 0x15);
            *(unsigned char *)((char *)tmp11 + 0x17) = *(unsigned char *)((char *)VIMpalACPType1 + 0x16);
            *(unsigned char *)((char *)tmp11 + 0x18) = *(unsigned char *)((char *)VIMpalACPType1 + 0x17);
            *(unsigned char *)((char *)tmp11 + 0x19) = *(unsigned char *)((char *)VIMpalACPType1 + 0x18);
            *(unsigned char *)((char *)tmp11 + 0x1a) = *(unsigned char *)((char *)VIMpalACPType1 + 0x19);
            __VISendI2CData(224, tmp11, 27);
            WaitMicroTime(2);
        case 5:
            int tmp10[7];
            *(unsigned char *)((char *)tmp10 + 0x1) = *(unsigned char *)VIEurgb60ACPType1;
            *(unsigned char *)((char *)tmp10 + 0x2) = *(unsigned char *)((char *)VIEurgb60ACPType1 + 0x1);
            *(unsigned char *)((char *)tmp10 + 0x3) = *(unsigned char *)((char *)VIEurgb60ACPType1 + 0x2);
            *(unsigned char *)((char *)tmp10 + 0x4) = *(unsigned char *)((char *)VIEurgb60ACPType1 + 0x3);
            *(unsigned char *)((char *)tmp10 + 0x5) = *(unsigned char *)((char *)VIEurgb60ACPType1 + 0x4);
            *(unsigned char *)((char *)tmp10 + 0x6) = *(unsigned char *)((char *)VIEurgb60ACPType1 + 0x5);
            *(unsigned char *)((char *)tmp10 + 0x7) = *(unsigned char *)((char *)VIEurgb60ACPType1 + 0x6);
            *(unsigned char *)((char *)tmp10 + 0x8) = *(unsigned char *)((char *)VIEurgb60ACPType1 + 0x7);
            *(unsigned char *)((char *)tmp10 + 0x9) = *(unsigned char *)((char *)VIEurgb60ACPType1 + 0x8);
            *(unsigned char *)((char *)tmp10 + 0xa) = *(unsigned char *)((char *)VIEurgb60ACPType1 + 0x9);
            *(unsigned char *)((char *)tmp10 + 0xb) = *(unsigned char *)((char *)VIEurgb60ACPType1 + 0xa);
            *(unsigned char *)((char *)tmp10 + 0xc) = *(unsigned char *)((char *)VIEurgb60ACPType1 + 0xb);
            *(unsigned char *)((char *)tmp10 + 0xd) = *(unsigned char *)((char *)VIEurgb60ACPType1 + 0xc);
            *(unsigned char *)((char *)tmp10 + 0xe) = *(unsigned char *)((char *)VIEurgb60ACPType1 + 0xd);
            *(unsigned char *)((char *)tmp10 + 0xf) = *(unsigned char *)((char *)VIEurgb60ACPType1 + 0xe);
            *(unsigned char *)((char *)tmp10 + 0x10) = *(unsigned char *)((char *)VIEurgb60ACPType1 + 0xf);
            *(unsigned char *)tmp10 = 64;
            *(unsigned char *)((char *)tmp10 + 0x11) = *(unsigned char *)((char *)VIEurgb60ACPType1 + 0x10);
            *(unsigned char *)((char *)tmp10 + 0x12) = *(unsigned char *)((char *)VIEurgb60ACPType1 + 0x11);
            *(unsigned char *)((char *)tmp10 + 0x13) = *(unsigned char *)((char *)VIEurgb60ACPType1 + 0x12);
            *(unsigned char *)((char *)tmp10 + 0x14) = *(unsigned char *)((char *)VIEurgb60ACPType1 + 0x13);
            *(unsigned char *)((char *)tmp10 + 0x15) = *(unsigned char *)((char *)VIEurgb60ACPType1 + 0x14);
            *(unsigned char *)((char *)tmp10 + 0x16) = *(unsigned char *)((char *)VIEurgb60ACPType1 + 0x15);
            *(unsigned char *)((char *)tmp10 + 0x17) = *(unsigned char *)((char *)VIEurgb60ACPType1 + 0x16);
            *(unsigned char *)((char *)tmp10 + 0x18) = *(unsigned char *)((char *)VIEurgb60ACPType1 + 0x17);
            *(unsigned char *)((char *)tmp10 + 0x19) = *(unsigned char *)((char *)VIEurgb60ACPType1 + 0x18);
            *(unsigned char *)((char *)tmp10 + 0x1a) = *(unsigned char *)((char *)VIEurgb60ACPType1 + 0x19);
            __VISendI2CData(224, tmp10, 27);
            WaitMicroTime(2);
        default:
            return (int)gammaSet;
        }
        break;
    case 3:
        switch (__tvType) {
        case 0:
            int tmp9[7];
            *(unsigned char *)((char *)tmp9 + 0x1) = *(unsigned char *)VINtscACPType2;
            *(unsigned char *)((char *)tmp9 + 0x2) = *(unsigned char *)((char *)VINtscACPType2 + 0x1);
            *(unsigned char *)((char *)tmp9 + 0x3) = *(unsigned char *)((char *)VINtscACPType2 + 0x2);
            *(unsigned char *)((char *)tmp9 + 0x4) = *(unsigned char *)((char *)VINtscACPType2 + 0x3);
            *(unsigned char *)((char *)tmp9 + 0x5) = *(unsigned char *)((char *)VINtscACPType2 + 0x4);
            *(unsigned char *)((char *)tmp9 + 0x6) = *(unsigned char *)((char *)VINtscACPType2 + 0x5);
            *(unsigned char *)((char *)tmp9 + 0x7) = *(unsigned char *)((char *)VINtscACPType2 + 0x6);
            *(unsigned char *)((char *)tmp9 + 0x8) = *(unsigned char *)((char *)VINtscACPType2 + 0x7);
            *(unsigned char *)((char *)tmp9 + 0x9) = *(unsigned char *)((char *)VINtscACPType2 + 0x8);
            *(unsigned char *)((char *)tmp9 + 0xa) = *(unsigned char *)((char *)VINtscACPType2 + 0x9);
            *(unsigned char *)((char *)tmp9 + 0xb) = *(unsigned char *)((char *)VINtscACPType2 + 0xa);
            *(unsigned char *)((char *)tmp9 + 0xc) = *(unsigned char *)((char *)VINtscACPType2 + 0xb);
            *(unsigned char *)((char *)tmp9 + 0xd) = *(unsigned char *)((char *)VINtscACPType2 + 0xc);
            *(unsigned char *)((char *)tmp9 + 0xe) = *(unsigned char *)((char *)VINtscACPType2 + 0xd);
            *(unsigned char *)((char *)tmp9 + 0xf) = *(unsigned char *)((char *)VINtscACPType2 + 0xe);
            *(unsigned char *)((char *)tmp9 + 0x10) = *(unsigned char *)((char *)VINtscACPType2 + 0xf);
            *(unsigned char *)tmp9 = 64;
            *(unsigned char *)((char *)tmp9 + 0x11) = *(unsigned char *)((char *)VINtscACPType2 + 0x10);
            *(unsigned char *)((char *)tmp9 + 0x12) = *(unsigned char *)((char *)VINtscACPType2 + 0x11);
            *(unsigned char *)((char *)tmp9 + 0x13) = *(unsigned char *)((char *)VINtscACPType2 + 0x12);
            *(unsigned char *)((char *)tmp9 + 0x14) = *(unsigned char *)((char *)VINtscACPType2 + 0x13);
            *(unsigned char *)((char *)tmp9 + 0x15) = *(unsigned char *)((char *)VINtscACPType2 + 0x14);
            *(unsigned char *)((char *)tmp9 + 0x16) = *(unsigned char *)((char *)VINtscACPType2 + 0x15);
            *(unsigned char *)((char *)tmp9 + 0x17) = *(unsigned char *)((char *)VINtscACPType2 + 0x16);
            *(unsigned char *)((char *)tmp9 + 0x18) = *(unsigned char *)((char *)VINtscACPType2 + 0x17);
            *(unsigned char *)((char *)tmp9 + 0x19) = *(unsigned char *)((char *)VINtscACPType2 + 0x18);
            *(unsigned char *)((char *)tmp9 + 0x1a) = *(unsigned char *)((char *)VINtscACPType2 + 0x19);
            __VISendI2CData(224, tmp9, 27);
            WaitMicroTime(2);
        case 1:
            int tmp8[7];
            *(unsigned char *)((char *)tmp8 + 0x1) = *(unsigned char *)VIPalACPType2;
            *(unsigned char *)((char *)tmp8 + 0x2) = *(unsigned char *)((char *)VIPalACPType2 + 0x1);
            *(unsigned char *)((char *)tmp8 + 0x3) = *(unsigned char *)((char *)VIPalACPType2 + 0x2);
            *(unsigned char *)((char *)tmp8 + 0x4) = *(unsigned char *)((char *)VIPalACPType2 + 0x3);
            *(unsigned char *)((char *)tmp8 + 0x5) = *(unsigned char *)((char *)VIPalACPType2 + 0x4);
            *(unsigned char *)((char *)tmp8 + 0x6) = *(unsigned char *)((char *)VIPalACPType2 + 0x5);
            *(unsigned char *)((char *)tmp8 + 0x7) = *(unsigned char *)((char *)VIPalACPType2 + 0x6);
            *(unsigned char *)((char *)tmp8 + 0x8) = *(unsigned char *)((char *)VIPalACPType2 + 0x7);
            *(unsigned char *)((char *)tmp8 + 0x9) = *(unsigned char *)((char *)VIPalACPType2 + 0x8);
            *(unsigned char *)((char *)tmp8 + 0xa) = *(unsigned char *)((char *)VIPalACPType2 + 0x9);
            *(unsigned char *)((char *)tmp8 + 0xb) = *(unsigned char *)((char *)VIPalACPType2 + 0xa);
            *(unsigned char *)((char *)tmp8 + 0xc) = *(unsigned char *)((char *)VIPalACPType2 + 0xb);
            *(unsigned char *)((char *)tmp8 + 0xd) = *(unsigned char *)((char *)VIPalACPType2 + 0xc);
            *(unsigned char *)((char *)tmp8 + 0xe) = *(unsigned char *)((char *)VIPalACPType2 + 0xd);
            *(unsigned char *)((char *)tmp8 + 0xf) = *(unsigned char *)((char *)VIPalACPType2 + 0xe);
            *(unsigned char *)((char *)tmp8 + 0x10) = *(unsigned char *)((char *)VIPalACPType2 + 0xf);
            *(unsigned char *)tmp8 = 64;
            *(unsigned char *)((char *)tmp8 + 0x11) = *(unsigned char *)((char *)VIPalACPType2 + 0x10);
            *(unsigned char *)((char *)tmp8 + 0x12) = *(unsigned char *)((char *)VIPalACPType2 + 0x11);
            *(unsigned char *)((char *)tmp8 + 0x13) = *(unsigned char *)((char *)VIPalACPType2 + 0x12);
            *(unsigned char *)((char *)tmp8 + 0x14) = *(unsigned char *)((char *)VIPalACPType2 + 0x13);
            *(unsigned char *)((char *)tmp8 + 0x15) = *(unsigned char *)((char *)VIPalACPType2 + 0x14);
            *(unsigned char *)((char *)tmp8 + 0x16) = *(unsigned char *)((char *)VIPalACPType2 + 0x15);
            *(unsigned char *)((char *)tmp8 + 0x17) = *(unsigned char *)((char *)VIPalACPType2 + 0x16);
            *(unsigned char *)((char *)tmp8 + 0x18) = *(unsigned char *)((char *)VIPalACPType2 + 0x17);
            *(unsigned char *)((char *)tmp8 + 0x19) = *(unsigned char *)((char *)VIPalACPType2 + 0x18);
            *(unsigned char *)((char *)tmp8 + 0x1a) = *(unsigned char *)((char *)VIPalACPType2 + 0x19);
            __VISendI2CData(224, tmp8, 27);
            WaitMicroTime(2);
        case 2:
            int tmp7[7];
            *(unsigned char *)((char *)tmp7 + 0x1) = *(unsigned char *)VIMpalACPType2;
            *(unsigned char *)((char *)tmp7 + 0x2) = *(unsigned char *)((char *)VIMpalACPType2 + 0x1);
            *(unsigned char *)((char *)tmp7 + 0x3) = *(unsigned char *)((char *)VIMpalACPType2 + 0x2);
            *(unsigned char *)((char *)tmp7 + 0x4) = *(unsigned char *)((char *)VIMpalACPType2 + 0x3);
            *(unsigned char *)((char *)tmp7 + 0x5) = *(unsigned char *)((char *)VIMpalACPType2 + 0x4);
            *(unsigned char *)((char *)tmp7 + 0x6) = *(unsigned char *)((char *)VIMpalACPType2 + 0x5);
            *(unsigned char *)((char *)tmp7 + 0x7) = *(unsigned char *)((char *)VIMpalACPType2 + 0x6);
            *(unsigned char *)((char *)tmp7 + 0x8) = *(unsigned char *)((char *)VIMpalACPType2 + 0x7);
            *(unsigned char *)((char *)tmp7 + 0x9) = *(unsigned char *)((char *)VIMpalACPType2 + 0x8);
            *(unsigned char *)((char *)tmp7 + 0xa) = *(unsigned char *)((char *)VIMpalACPType2 + 0x9);
            *(unsigned char *)((char *)tmp7 + 0xb) = *(unsigned char *)((char *)VIMpalACPType2 + 0xa);
            *(unsigned char *)((char *)tmp7 + 0xc) = *(unsigned char *)((char *)VIMpalACPType2 + 0xb);
            *(unsigned char *)((char *)tmp7 + 0xd) = *(unsigned char *)((char *)VIMpalACPType2 + 0xc);
            *(unsigned char *)((char *)tmp7 + 0xe) = *(unsigned char *)((char *)VIMpalACPType2 + 0xd);
            *(unsigned char *)((char *)tmp7 + 0xf) = *(unsigned char *)((char *)VIMpalACPType2 + 0xe);
            *(unsigned char *)((char *)tmp7 + 0x10) = *(unsigned char *)((char *)VIMpalACPType2 + 0xf);
            *(unsigned char *)tmp7 = 64;
            *(unsigned char *)((char *)tmp7 + 0x11) = *(unsigned char *)((char *)VIMpalACPType2 + 0x10);
            *(unsigned char *)((char *)tmp7 + 0x12) = *(unsigned char *)((char *)VIMpalACPType2 + 0x11);
            *(unsigned char *)((char *)tmp7 + 0x13) = *(unsigned char *)((char *)VIMpalACPType2 + 0x12);
            *(unsigned char *)((char *)tmp7 + 0x14) = *(unsigned char *)((char *)VIMpalACPType2 + 0x13);
            *(unsigned char *)((char *)tmp7 + 0x15) = *(unsigned char *)((char *)VIMpalACPType2 + 0x14);
            *(unsigned char *)((char *)tmp7 + 0x16) = *(unsigned char *)((char *)VIMpalACPType2 + 0x15);
            *(unsigned char *)((char *)tmp7 + 0x17) = *(unsigned char *)((char *)VIMpalACPType2 + 0x16);
            *(unsigned char *)((char *)tmp7 + 0x18) = *(unsigned char *)((char *)VIMpalACPType2 + 0x17);
            *(unsigned char *)((char *)tmp7 + 0x19) = *(unsigned char *)((char *)VIMpalACPType2 + 0x18);
            *(unsigned char *)((char *)tmp7 + 0x1a) = *(unsigned char *)((char *)VIMpalACPType2 + 0x19);
            __VISendI2CData(224, tmp7, 27);
            WaitMicroTime(2);
        case 5:
            int tmp6[7];
            *(unsigned char *)((char *)tmp6 + 0x1) = *(unsigned char *)VIEurgb60ACPType2;
            *(unsigned char *)((char *)tmp6 + 0x2) = *(unsigned char *)((char *)VIEurgb60ACPType2 + 0x1);
            *(unsigned char *)((char *)tmp6 + 0x3) = *(unsigned char *)((char *)VIEurgb60ACPType2 + 0x2);
            *(unsigned char *)((char *)tmp6 + 0x4) = *(unsigned char *)((char *)VIEurgb60ACPType2 + 0x3);
            *(unsigned char *)((char *)tmp6 + 0x5) = *(unsigned char *)((char *)VIEurgb60ACPType2 + 0x4);
            *(unsigned char *)((char *)tmp6 + 0x6) = *(unsigned char *)((char *)VIEurgb60ACPType2 + 0x5);
            *(unsigned char *)((char *)tmp6 + 0x7) = *(unsigned char *)((char *)VIEurgb60ACPType2 + 0x6);
            *(unsigned char *)((char *)tmp6 + 0x8) = *(unsigned char *)((char *)VIEurgb60ACPType2 + 0x7);
            *(unsigned char *)((char *)tmp6 + 0x9) = *(unsigned char *)((char *)VIEurgb60ACPType2 + 0x8);
            *(unsigned char *)((char *)tmp6 + 0xa) = *(unsigned char *)((char *)VIEurgb60ACPType2 + 0x9);
            *(unsigned char *)((char *)tmp6 + 0xb) = *(unsigned char *)((char *)VIEurgb60ACPType2 + 0xa);
            *(unsigned char *)((char *)tmp6 + 0xc) = *(unsigned char *)((char *)VIEurgb60ACPType2 + 0xb);
            *(unsigned char *)((char *)tmp6 + 0xd) = *(unsigned char *)((char *)VIEurgb60ACPType2 + 0xc);
            *(unsigned char *)((char *)tmp6 + 0xe) = *(unsigned char *)((char *)VIEurgb60ACPType2 + 0xd);
            *(unsigned char *)((char *)tmp6 + 0xf) = *(unsigned char *)((char *)VIEurgb60ACPType2 + 0xe);
            *(unsigned char *)((char *)tmp6 + 0x10) = *(unsigned char *)((char *)VIEurgb60ACPType2 + 0xf);
            *(unsigned char *)tmp6 = 64;
            *(unsigned char *)((char *)tmp6 + 0x11) = *(unsigned char *)((char *)VIEurgb60ACPType2 + 0x10);
            *(unsigned char *)((char *)tmp6 + 0x12) = *(unsigned char *)((char *)VIEurgb60ACPType2 + 0x11);
            *(unsigned char *)((char *)tmp6 + 0x13) = *(unsigned char *)((char *)VIEurgb60ACPType2 + 0x12);
            *(unsigned char *)((char *)tmp6 + 0x14) = *(unsigned char *)((char *)VIEurgb60ACPType2 + 0x13);
            *(unsigned char *)((char *)tmp6 + 0x15) = *(unsigned char *)((char *)VIEurgb60ACPType2 + 0x14);
            *(unsigned char *)((char *)tmp6 + 0x16) = *(unsigned char *)((char *)VIEurgb60ACPType2 + 0x15);
            *(unsigned char *)((char *)tmp6 + 0x17) = *(unsigned char *)((char *)VIEurgb60ACPType2 + 0x16);
            *(unsigned char *)((char *)tmp6 + 0x18) = *(unsigned char *)((char *)VIEurgb60ACPType2 + 0x17);
            *(unsigned char *)((char *)tmp6 + 0x19) = *(unsigned char *)((char *)VIEurgb60ACPType2 + 0x18);
            *(unsigned char *)((char *)tmp6 + 0x1a) = *(unsigned char *)((char *)VIEurgb60ACPType2 + 0x19);
            __VISendI2CData(224, tmp6, 27);
            WaitMicroTime(2);
        default:
            return (int)gammaSet;
        }
        break;
    case 4:
        switch (__tvType) {
        case 0:
            int tmp5[7];
            *(unsigned char *)((char *)tmp5 + 0x1) = *(unsigned char *)VINtscACPType3;
            *(unsigned char *)((char *)tmp5 + 0x2) = *(unsigned char *)((char *)VINtscACPType3 + 0x1);
            *(unsigned char *)((char *)tmp5 + 0x3) = *(unsigned char *)((char *)VINtscACPType3 + 0x2);
            *(unsigned char *)((char *)tmp5 + 0x4) = *(unsigned char *)((char *)VINtscACPType3 + 0x3);
            *(unsigned char *)((char *)tmp5 + 0x5) = *(unsigned char *)((char *)VINtscACPType3 + 0x4);
            *(unsigned char *)((char *)tmp5 + 0x6) = *(unsigned char *)((char *)VINtscACPType3 + 0x5);
            *(unsigned char *)((char *)tmp5 + 0x7) = *(unsigned char *)((char *)VINtscACPType3 + 0x6);
            *(unsigned char *)((char *)tmp5 + 0x8) = *(unsigned char *)((char *)VINtscACPType3 + 0x7);
            *(unsigned char *)((char *)tmp5 + 0x9) = *(unsigned char *)((char *)VINtscACPType3 + 0x8);
            *(unsigned char *)((char *)tmp5 + 0xa) = *(unsigned char *)((char *)VINtscACPType3 + 0x9);
            *(unsigned char *)((char *)tmp5 + 0xb) = *(unsigned char *)((char *)VINtscACPType3 + 0xa);
            *(unsigned char *)((char *)tmp5 + 0xc) = *(unsigned char *)((char *)VINtscACPType3 + 0xb);
            *(unsigned char *)((char *)tmp5 + 0xd) = *(unsigned char *)((char *)VINtscACPType3 + 0xc);
            *(unsigned char *)((char *)tmp5 + 0xe) = *(unsigned char *)((char *)VINtscACPType3 + 0xd);
            *(unsigned char *)((char *)tmp5 + 0xf) = *(unsigned char *)((char *)VINtscACPType3 + 0xe);
            *(unsigned char *)((char *)tmp5 + 0x10) = *(unsigned char *)((char *)VINtscACPType3 + 0xf);
            *(unsigned char *)tmp5 = 64;
            *(unsigned char *)((char *)tmp5 + 0x11) = *(unsigned char *)((char *)VINtscACPType3 + 0x10);
            *(unsigned char *)((char *)tmp5 + 0x12) = *(unsigned char *)((char *)VINtscACPType3 + 0x11);
            *(unsigned char *)((char *)tmp5 + 0x13) = *(unsigned char *)((char *)VINtscACPType3 + 0x12);
            *(unsigned char *)((char *)tmp5 + 0x14) = *(unsigned char *)((char *)VINtscACPType3 + 0x13);
            *(unsigned char *)((char *)tmp5 + 0x15) = *(unsigned char *)((char *)VINtscACPType3 + 0x14);
            *(unsigned char *)((char *)tmp5 + 0x16) = *(unsigned char *)((char *)VINtscACPType3 + 0x15);
            *(unsigned char *)((char *)tmp5 + 0x17) = *(unsigned char *)((char *)VINtscACPType3 + 0x16);
            *(unsigned char *)((char *)tmp5 + 0x18) = *(unsigned char *)((char *)VINtscACPType3 + 0x17);
            *(unsigned char *)((char *)tmp5 + 0x19) = *(unsigned char *)((char *)VINtscACPType3 + 0x18);
            *(unsigned char *)((char *)tmp5 + 0x1a) = *(unsigned char *)((char *)VINtscACPType3 + 0x19);
            __VISendI2CData(224, tmp5, 27);
            WaitMicroTime(2);
        case 1:
            int tmp4[7];
            *(unsigned char *)((char *)tmp4 + 0x1) = *(unsigned char *)VIPalACPType3;
            *(unsigned char *)((char *)tmp4 + 0x2) = *(unsigned char *)((char *)VIPalACPType3 + 0x1);
            *(unsigned char *)((char *)tmp4 + 0x3) = *(unsigned char *)((char *)VIPalACPType3 + 0x2);
            *(unsigned char *)((char *)tmp4 + 0x4) = *(unsigned char *)((char *)VIPalACPType3 + 0x3);
            *(unsigned char *)((char *)tmp4 + 0x5) = *(unsigned char *)((char *)VIPalACPType3 + 0x4);
            *(unsigned char *)((char *)tmp4 + 0x6) = *(unsigned char *)((char *)VIPalACPType3 + 0x5);
            *(unsigned char *)((char *)tmp4 + 0x7) = *(unsigned char *)((char *)VIPalACPType3 + 0x6);
            *(unsigned char *)((char *)tmp4 + 0x8) = *(unsigned char *)((char *)VIPalACPType3 + 0x7);
            *(unsigned char *)((char *)tmp4 + 0x9) = *(unsigned char *)((char *)VIPalACPType3 + 0x8);
            *(unsigned char *)((char *)tmp4 + 0xa) = *(unsigned char *)((char *)VIPalACPType3 + 0x9);
            *(unsigned char *)((char *)tmp4 + 0xb) = *(unsigned char *)((char *)VIPalACPType3 + 0xa);
            *(unsigned char *)((char *)tmp4 + 0xc) = *(unsigned char *)((char *)VIPalACPType3 + 0xb);
            *(unsigned char *)((char *)tmp4 + 0xd) = *(unsigned char *)((char *)VIPalACPType3 + 0xc);
            *(unsigned char *)((char *)tmp4 + 0xe) = *(unsigned char *)((char *)VIPalACPType3 + 0xd);
            *(unsigned char *)((char *)tmp4 + 0xf) = *(unsigned char *)((char *)VIPalACPType3 + 0xe);
            *(unsigned char *)((char *)tmp4 + 0x10) = *(unsigned char *)((char *)VIPalACPType3 + 0xf);
            *(unsigned char *)tmp4 = 64;
            *(unsigned char *)((char *)tmp4 + 0x11) = *(unsigned char *)((char *)VIPalACPType3 + 0x10);
            *(unsigned char *)((char *)tmp4 + 0x12) = *(unsigned char *)((char *)VIPalACPType3 + 0x11);
            *(unsigned char *)((char *)tmp4 + 0x13) = *(unsigned char *)((char *)VIPalACPType3 + 0x12);
            *(unsigned char *)((char *)tmp4 + 0x14) = *(unsigned char *)((char *)VIPalACPType3 + 0x13);
            *(unsigned char *)((char *)tmp4 + 0x15) = *(unsigned char *)((char *)VIPalACPType3 + 0x14);
            *(unsigned char *)((char *)tmp4 + 0x16) = *(unsigned char *)((char *)VIPalACPType3 + 0x15);
            *(unsigned char *)((char *)tmp4 + 0x17) = *(unsigned char *)((char *)VIPalACPType3 + 0x16);
            *(unsigned char *)((char *)tmp4 + 0x18) = *(unsigned char *)((char *)VIPalACPType3 + 0x17);
            *(unsigned char *)((char *)tmp4 + 0x19) = *(unsigned char *)((char *)VIPalACPType3 + 0x18);
            *(unsigned char *)((char *)tmp4 + 0x1a) = *(unsigned char *)((char *)VIPalACPType3 + 0x19);
            __VISendI2CData(224, tmp4, 27);
            WaitMicroTime(2);
        case 2:
            int tmp3[7];
            *(unsigned char *)((char *)tmp3 + 0x1) = *(unsigned char *)VIMpalACPType3;
            *(unsigned char *)((char *)tmp3 + 0x2) = *(unsigned char *)((char *)VIMpalACPType3 + 0x1);
            *(unsigned char *)((char *)tmp3 + 0x3) = *(unsigned char *)((char *)VIMpalACPType3 + 0x2);
            *(unsigned char *)((char *)tmp3 + 0x4) = *(unsigned char *)((char *)VIMpalACPType3 + 0x3);
            *(unsigned char *)((char *)tmp3 + 0x5) = *(unsigned char *)((char *)VIMpalACPType3 + 0x4);
            *(unsigned char *)((char *)tmp3 + 0x6) = *(unsigned char *)((char *)VIMpalACPType3 + 0x5);
            *(unsigned char *)((char *)tmp3 + 0x7) = *(unsigned char *)((char *)VIMpalACPType3 + 0x6);
            *(unsigned char *)((char *)tmp3 + 0x8) = *(unsigned char *)((char *)VIMpalACPType3 + 0x7);
            *(unsigned char *)((char *)tmp3 + 0x9) = *(unsigned char *)((char *)VIMpalACPType3 + 0x8);
            *(unsigned char *)((char *)tmp3 + 0xa) = *(unsigned char *)((char *)VIMpalACPType3 + 0x9);
            *(unsigned char *)((char *)tmp3 + 0xb) = *(unsigned char *)((char *)VIMpalACPType3 + 0xa);
            *(unsigned char *)((char *)tmp3 + 0xc) = *(unsigned char *)((char *)VIMpalACPType3 + 0xb);
            *(unsigned char *)((char *)tmp3 + 0xd) = *(unsigned char *)((char *)VIMpalACPType3 + 0xc);
            *(unsigned char *)((char *)tmp3 + 0xe) = *(unsigned char *)((char *)VIMpalACPType3 + 0xd);
            *(unsigned char *)((char *)tmp3 + 0xf) = *(unsigned char *)((char *)VIMpalACPType3 + 0xe);
            *(unsigned char *)((char *)tmp3 + 0x10) = *(unsigned char *)((char *)VIMpalACPType3 + 0xf);
            *(unsigned char *)tmp3 = 64;
            *(unsigned char *)((char *)tmp3 + 0x11) = *(unsigned char *)((char *)VIMpalACPType3 + 0x10);
            *(unsigned char *)((char *)tmp3 + 0x12) = *(unsigned char *)((char *)VIMpalACPType3 + 0x11);
            *(unsigned char *)((char *)tmp3 + 0x13) = *(unsigned char *)((char *)VIMpalACPType3 + 0x12);
            *(unsigned char *)((char *)tmp3 + 0x14) = *(unsigned char *)((char *)VIMpalACPType3 + 0x13);
            *(unsigned char *)((char *)tmp3 + 0x15) = *(unsigned char *)((char *)VIMpalACPType3 + 0x14);
            *(unsigned char *)((char *)tmp3 + 0x16) = *(unsigned char *)((char *)VIMpalACPType3 + 0x15);
            *(unsigned char *)((char *)tmp3 + 0x17) = *(unsigned char *)((char *)VIMpalACPType3 + 0x16);
            *(unsigned char *)((char *)tmp3 + 0x18) = *(unsigned char *)((char *)VIMpalACPType3 + 0x17);
            *(unsigned char *)((char *)tmp3 + 0x19) = *(unsigned char *)((char *)VIMpalACPType3 + 0x18);
            *(unsigned char *)((char *)tmp3 + 0x1a) = *(unsigned char *)((char *)VIMpalACPType3 + 0x19);
            __VISendI2CData(224, tmp3, 27);
            WaitMicroTime(2);
        case 5:
            int tmp2[7];
            *(unsigned char *)((char *)tmp2 + 0x1) = *(unsigned char *)VIEurgb60ACPType3;
            *(unsigned char *)((char *)tmp2 + 0x2) = *(unsigned char *)((char *)VIEurgb60ACPType3 + 0x1);
            *(unsigned char *)((char *)tmp2 + 0x3) = *(unsigned char *)((char *)VIEurgb60ACPType3 + 0x2);
            *(unsigned char *)((char *)tmp2 + 0x4) = *(unsigned char *)((char *)VIEurgb60ACPType3 + 0x3);
            *(unsigned char *)((char *)tmp2 + 0x5) = *(unsigned char *)((char *)VIEurgb60ACPType3 + 0x4);
            *(unsigned char *)((char *)tmp2 + 0x6) = *(unsigned char *)((char *)VIEurgb60ACPType3 + 0x5);
            *(unsigned char *)((char *)tmp2 + 0x7) = *(unsigned char *)((char *)VIEurgb60ACPType3 + 0x6);
            *(unsigned char *)((char *)tmp2 + 0x8) = *(unsigned char *)((char *)VIEurgb60ACPType3 + 0x7);
            *(unsigned char *)((char *)tmp2 + 0x9) = *(unsigned char *)((char *)VIEurgb60ACPType3 + 0x8);
            *(unsigned char *)((char *)tmp2 + 0xa) = *(unsigned char *)((char *)VIEurgb60ACPType3 + 0x9);
            *(unsigned char *)((char *)tmp2 + 0xb) = *(unsigned char *)((char *)VIEurgb60ACPType3 + 0xa);
            *(unsigned char *)((char *)tmp2 + 0xc) = *(unsigned char *)((char *)VIEurgb60ACPType3 + 0xb);
            *(unsigned char *)((char *)tmp2 + 0xd) = *(unsigned char *)((char *)VIEurgb60ACPType3 + 0xc);
            *(unsigned char *)((char *)tmp2 + 0xe) = *(unsigned char *)((char *)VIEurgb60ACPType3 + 0xd);
            *(unsigned char *)((char *)tmp2 + 0xf) = *(unsigned char *)((char *)VIEurgb60ACPType3 + 0xe);
            *(unsigned char *)((char *)tmp2 + 0x10) = *(unsigned char *)((char *)VIEurgb60ACPType3 + 0xf);
            *(unsigned char *)tmp2 = 64;
            *(unsigned char *)((char *)tmp2 + 0x11) = *(unsigned char *)((char *)VIEurgb60ACPType3 + 0x10);
            *(unsigned char *)((char *)tmp2 + 0x12) = *(unsigned char *)((char *)VIEurgb60ACPType3 + 0x11);
            *(unsigned char *)((char *)tmp2 + 0x13) = *(unsigned char *)((char *)VIEurgb60ACPType3 + 0x12);
            *(unsigned char *)((char *)tmp2 + 0x14) = *(unsigned char *)((char *)VIEurgb60ACPType3 + 0x13);
            *(unsigned char *)((char *)tmp2 + 0x15) = *(unsigned char *)((char *)VIEurgb60ACPType3 + 0x14);
            *(unsigned char *)((char *)tmp2 + 0x16) = *(unsigned char *)((char *)VIEurgb60ACPType3 + 0x15);
            *(unsigned char *)((char *)tmp2 + 0x17) = *(unsigned char *)((char *)VIEurgb60ACPType3 + 0x16);
            *(unsigned char *)((char *)tmp2 + 0x18) = *(unsigned char *)((char *)VIEurgb60ACPType3 + 0x17);
            *(unsigned char *)((char *)tmp2 + 0x19) = *(unsigned char *)((char *)VIEurgb60ACPType3 + 0x18);
            *(unsigned char *)((char *)tmp2 + 0x1a) = *(unsigned char *)((char *)VIEurgb60ACPType3 + 0x19);
            __VISendI2CData(224, tmp2, 27);
            WaitMicroTime(2);
        default:
            return (int)gammaSet;
        }
        break;
    case 1:
        int tmp1[7];
        *(unsigned char *)((char *)tmp1 + 0x1) = *(unsigned char *)VIZeroACPType;
        *(unsigned char *)((char *)tmp1 + 0x2) = *(unsigned char *)((char *)VIZeroACPType + 0x1);
        *(unsigned char *)((char *)tmp1 + 0x3) = *(unsigned char *)((char *)VIZeroACPType + 0x2);
        *(unsigned char *)((char *)tmp1 + 0x4) = *(unsigned char *)((char *)VIZeroACPType + 0x3);
        *(unsigned char *)((char *)tmp1 + 0x5) = *(unsigned char *)((char *)VIZeroACPType + 0x4);
        *(unsigned char *)((char *)tmp1 + 0x6) = *(unsigned char *)((char *)VIZeroACPType + 0x5);
        *(unsigned char *)((char *)tmp1 + 0x7) = *(unsigned char *)((char *)VIZeroACPType + 0x6);
        *(unsigned char *)((char *)tmp1 + 0x8) = *(unsigned char *)((char *)VIZeroACPType + 0x7);
        *(unsigned char *)((char *)tmp1 + 0x9) = *(unsigned char *)((char *)VIZeroACPType + 0x8);
        *(unsigned char *)((char *)tmp1 + 0xa) = *(unsigned char *)((char *)VIZeroACPType + 0x9);
        *(unsigned char *)((char *)tmp1 + 0xb) = *(unsigned char *)((char *)VIZeroACPType + 0xa);
        *(unsigned char *)((char *)tmp1 + 0xc) = *(unsigned char *)((char *)VIZeroACPType + 0xb);
        *(unsigned char *)((char *)tmp1 + 0xd) = *(unsigned char *)((char *)VIZeroACPType + 0xc);
        *(unsigned char *)((char *)tmp1 + 0xe) = *(unsigned char *)((char *)VIZeroACPType + 0xd);
        *(unsigned char *)((char *)tmp1 + 0xf) = *(unsigned char *)((char *)VIZeroACPType + 0xe);
        *(unsigned char *)((char *)tmp1 + 0x10) = *(unsigned char *)((char *)VIZeroACPType + 0xf);
        *(unsigned char *)tmp1 = 64;
        *(unsigned char *)((char *)tmp1 + 0x11) = *(unsigned char *)((char *)VIZeroACPType + 0x10);
        *(unsigned char *)((char *)tmp1 + 0x12) = *(unsigned char *)((char *)VIZeroACPType + 0x11);
        *(unsigned char *)((char *)tmp1 + 0x13) = *(unsigned char *)((char *)VIZeroACPType + 0x12);
        *(unsigned char *)((char *)tmp1 + 0x14) = *(unsigned char *)((char *)VIZeroACPType + 0x13);
        *(unsigned char *)((char *)tmp1 + 0x15) = *(unsigned char *)((char *)VIZeroACPType + 0x14);
        *(unsigned char *)((char *)tmp1 + 0x16) = *(unsigned char *)((char *)VIZeroACPType + 0x15);
        *(unsigned char *)((char *)tmp1 + 0x17) = *(unsigned char *)((char *)VIZeroACPType + 0x16);
        *(unsigned char *)((char *)tmp1 + 0x18) = *(unsigned char *)((char *)VIZeroACPType + 0x17);
        *(unsigned char *)((char *)tmp1 + 0x19) = *(unsigned char *)((char *)VIZeroACPType + 0x18);
        *(unsigned char *)((char *)tmp1 + 0x1a) = *(unsigned char *)((char *)VIZeroACPType + 0x19);
        __VISendI2CData(224, tmp1, 27);
        WaitMicroTime(2);
    default:
        return (int)gammaSet;
    }
}
#endif

// 0x80332B4C, size 0x194
void __VISetGammaImm(void *a0) {
    int tmp1[10];
    *(unsigned char *)tmp1 = 16;
    *(unsigned char *)((char *)tmp1 + 0x1) = (*(unsigned short *)a0 >> 8) & 255;
    *(unsigned char *)((char *)tmp1 + 0x2) = *(unsigned short *)a0;
    *(unsigned char *)((char *)tmp1 + 0x3) = (*(unsigned short *)((char *)a0 + 0x2) >> 8) & 255;
    *(unsigned char *)((char *)tmp1 + 0x4) = *(unsigned short *)((char *)a0 + 0x2);
    *(unsigned char *)((char *)tmp1 + 0x5) = (*(unsigned short *)((char *)a0 + 0x4) >> 8) & 255;
    *(unsigned char *)((char *)tmp1 + 0x6) = *(unsigned short *)((char *)a0 + 0x4);
    *(unsigned char *)((char *)tmp1 + 0x7) = (*(unsigned short *)((char *)a0 + 0x6) >> 8) & 255;
    *(unsigned char *)((char *)tmp1 + 0x8) = *(unsigned short *)((char *)a0 + 0x6);
    *(unsigned char *)((char *)tmp1 + 0x9) = (*(unsigned short *)((char *)a0 + 0x8) >> 8) & 255;
    *(unsigned char *)((char *)tmp1 + 0xa) = *(unsigned short *)((char *)a0 + 0x8);
    *(unsigned char *)((char *)tmp1 + 0xb) = (*(unsigned short *)((char *)a0 + 0xa) >> 8) & 255;
    *(unsigned char *)((char *)tmp1 + 0xc) = *(unsigned short *)((char *)a0 + 0xa);
    *(unsigned char *)((char *)tmp1 + 0xd) = *(unsigned char *)((char *)a0 + 0xc);
    *(unsigned char *)((char *)tmp1 + 0xe) = *(unsigned char *)((char *)a0 + 0xd);
    *(unsigned char *)((char *)tmp1 + 0xf) = *(unsigned char *)((char *)a0 + 0xe);
    *(unsigned char *)((char *)tmp1 + 0x10) = *(unsigned char *)((char *)a0 + 0xf);
    *(unsigned char *)((char *)tmp1 + 0x11) = *(unsigned char *)((char *)a0 + 0x10);
    *(unsigned char *)((char *)tmp1 + 0x12) = *(unsigned char *)((char *)a0 + 0x11);
    *(unsigned char *)((char *)tmp1 + 0x13) = *(unsigned char *)((char *)a0 + 0x12);
    *(unsigned char *)((char *)tmp1 + 0x14) = (*(unsigned short *)((char *)a0 + 0x14) >> 8) & 255;
    *(unsigned char *)((char *)tmp1 + 0x15) = *(unsigned short *)((char *)a0 + 0x14) & 192;
    *(unsigned char *)((char *)tmp1 + 0x16) = (*(unsigned short *)((char *)a0 + 0x16) >> 8) & 255;
    *(unsigned char *)((char *)tmp1 + 0x17) = *(unsigned short *)((char *)a0 + 0x16) & 192;
    *(unsigned char *)((char *)tmp1 + 0x18) = (*(unsigned short *)((char *)a0 + 0x18) >> 8) & 255;
    *(unsigned char *)((char *)tmp1 + 0x19) = *(unsigned short *)((char *)a0 + 0x18) & 192;
    *(unsigned char *)((char *)tmp1 + 0x1a) = (*(unsigned short *)((char *)a0 + 0x1a) >> 8) & 255;
    *(unsigned char *)((char *)tmp1 + 0x1b) = *(unsigned short *)((char *)a0 + 0x1a) & 192;
    *(unsigned char *)((char *)tmp1 + 0x1c) = (*(unsigned short *)((char *)a0 + 0x1c) >> 8) & 255;
    *(unsigned char *)((char *)tmp1 + 0x1d) = *(unsigned short *)((char *)a0 + 0x1c) & 192;
    *(unsigned char *)((char *)tmp1 + 0x1e) = (*(unsigned short *)((char *)a0 + 0x1e) >> 8) & 255;
    *(unsigned char *)((char *)tmp1 + 0x1f) = *(unsigned short *)((char *)a0 + 0x1e) & 192;
    *(unsigned char *)((char *)tmp1 + 0x20) = (*(unsigned short *)((char *)a0 + 0x20) >> 8) & 255;
    *(unsigned char *)((char *)tmp1 + 0x21) = *(unsigned short *)((char *)a0 + 0x20) & 192;
    __VISendI2CData(224, tmp1, 34);
    WaitMicroTime(2);
}

// 0x80332CE0, size 0x18
void __VISetGamma(void) {
    __VISetGammaImm((void *)((char *)gammaSet + __gamma * 34));
}

// 0x80332CF8, size 0x5C
void __VISetTrapFilter(void) {
    int tmp1;
    *((unsigned char *)&tmp1) = 3;
    if (*(unsigned char *)&__filter == 1) {
        *(unsigned char *)((char *)&tmp1 + 0x1) = 0;
    } else {
        *(unsigned char *)((char *)&tmp1 + 0x1) = 1;
    }
    __VISendI2CData(224, &tmp1, 2);
    WaitMicroTime(2);
}

// 0x80332D54, size 0x84
void __VISetRGBOverDrive(void) {
    int tmp1;
    if (Vdac_Flag_Region == 3) {
        *((unsigned char *)&tmp1) = 10;
        *(unsigned char *)((char *)&tmp1 + 0x1) = (__level << 1) | 1;
        __VISendI2CData(224, &tmp1, 2);
        WaitMicroTime(2);
    } else {
        *((unsigned char *)&tmp1) = 10;
        *(unsigned char *)((char *)&tmp1 + 0x1) = 0;
        __VISendI2CData(224, &tmp1, 2);
        WaitMicroTime(2);
    }
}

// 0x80332DD8, size 0x10
void VISetRGBModeImm(void) {
    Vdac_Flag_Changed = Vdac_Flag_Changed | 128;
}

// 0x80332DE8, size 0x48
void __VISetRGBModeImm(void) {
    Vdac_Flag_Region = 3;
    int tmp1;
    *((unsigned char *)&tmp1) = 1;
    *(unsigned char *)((char *)&tmp1 + 0x1) = 3;
    __VISendI2CData(224, &tmp1, 2);
    WaitMicroTime(2);
}

#ifdef NON_MATCHING
// 0x80332E30, size 0x42C. Compiles, but does not match the original code.
void __VISetRevolutionModeSimple(int a0) {
    int tmp11[7];
    int tmp10[2];
    int tmp9;
    int tmp8;
    int tmp7;
    int tmp6;
    int tmp5;
    int tmp4;
    int tmp3;
    int tmp2;
    int tmp1;
    *((unsigned char *)&tmp6) = 106;
    *(unsigned char *)((char *)&tmp6 + 0x1) = 1;
    __VISendI2CData(224, &tmp6, 2);
    WaitMicroTime(2);
    *(unsigned char *)((char *)&tmp5 + 0x1) = 1;
    *((unsigned char *)&tmp5) = 101;
    __VISendI2CData(224, &tmp5, 2);
    WaitMicroTime(2);
    __VISetYUVSEL((unsigned char)VIGetDTVStatus());
    *((unsigned char *)&tmp4) = 0;
    *(unsigned char *)((char *)&tmp4 + 0x1) = 0;
    __VISendI2CData(224, &tmp4, 2);
    WaitMicroTime(2);
    *((unsigned char *)&tmp9) = 113;
    *(unsigned char *)((char *)&tmp9 + 0x1) = 142;
    *(unsigned char *)((char *)&tmp9 + 0x2) = 142;
    __VISendI2CData(224, &tmp9, 3);
    WaitMicroTime(2);
    *((unsigned char *)&tmp3) = 2;
    *(unsigned char *)((char *)&tmp3 + 0x1) = 7;
    __VISendI2CData(224, &tmp3, 2);
    WaitMicroTime(2);
    *(unsigned char *)&__wd0 = 0;
    *(unsigned char *)&__wd1 = 0;
    *(unsigned char *)&__wd2 = 0;
    *((unsigned char *)&tmp8) = 5;
    *(unsigned char *)((char *)&tmp8 + 0x1) = 0;
    *(unsigned char *)((char *)&tmp8 + 0x2) = 0;
    __VISendI2CData(224, &tmp8, 3);
    WaitMicroTime(2);
    if (((*(unsigned char *)&__gp1 || *(unsigned char *)&__gp2) || *(unsigned char *)&__gp3) || *(unsigned char *)&__gp4) {
        *(unsigned char *)&__gp1 = 0;
        *(unsigned char *)&__gp2 = 0;
        *(unsigned char *)&__gp3 = 0;
        *(unsigned char *)&__gp4 = 0;
        Vdac_Flag_Changed |= 2;
    }
    *((unsigned char *)&tmp7) = 8;
    *(unsigned char *)((char *)&tmp7 + 0x1) = ((*(unsigned char *)&__gp1 & 15) & 0xffffff0f) | ((*(unsigned char *)&__gp2 & 0xf) << 4);
    *(unsigned char *)((char *)&tmp7 + 0x2) = ((*(unsigned char *)&__gp3 & 7) & 0xffffffc7) | ((*(unsigned char *)&__gp4 & 0x7) << 3);
    __VISendI2CData(224, &tmp7, 3);
    WaitMicroTime(2);
    if (((*(unsigned char *)&__cc1 || *(unsigned char *)&__cc2) || *(unsigned char *)&__cc3) || *(unsigned char *)&__cc4) {
        *(unsigned char *)&__cc1 = 0;
        *(unsigned char *)&__cc2 = 0;
        *(unsigned char *)&__cc3 = 0;
        *(unsigned char *)&__cc4 = 0;
        Vdac_Flag_Changed |= 4;
    }
    *(unsigned char *)tmp10 = 122;
    *(unsigned char *)((char *)tmp10 + 0x1) = *(unsigned char *)&__cc1 & 127;
    *(unsigned char *)((char *)tmp10 + 0x2) = *(unsigned char *)&__cc2 & 127;
    *(unsigned char *)((char *)tmp10 + 0x3) = *(unsigned char *)&__cc3 & 127;
    *(unsigned char *)((char *)tmp10 + 0x4) = *(unsigned char *)&__cc4 & 127;
    __VISendI2CData(224, tmp10, 5);
    WaitMicroTime(2);
    *(unsigned char *)((char *)tmp11 + 0x1) = *(unsigned char *)VIZeroACPType;
    *(unsigned char *)((char *)tmp11 + 0x2) = *(unsigned char *)((char *)VIZeroACPType + 0x1);
    *(unsigned char *)((char *)tmp11 + 0x3) = *(unsigned char *)((char *)VIZeroACPType + 0x2);
    *(unsigned char *)((char *)tmp11 + 0x4) = *(unsigned char *)((char *)VIZeroACPType + 0x3);
    *(unsigned char *)((char *)tmp11 + 0x5) = *(unsigned char *)((char *)VIZeroACPType + 0x4);
    *(unsigned char *)((char *)tmp11 + 0x6) = *(unsigned char *)((char *)VIZeroACPType + 0x5);
    *(unsigned char *)((char *)tmp11 + 0x7) = *(unsigned char *)((char *)VIZeroACPType + 0x6);
    *(unsigned char *)((char *)tmp11 + 0x8) = *(unsigned char *)((char *)VIZeroACPType + 0x7);
    *(unsigned char *)((char *)tmp11 + 0x9) = *(unsigned char *)((char *)VIZeroACPType + 0x8);
    *(unsigned char *)((char *)tmp11 + 0xa) = *(unsigned char *)((char *)VIZeroACPType + 0x9);
    *(unsigned char *)((char *)tmp11 + 0xb) = *(unsigned char *)((char *)VIZeroACPType + 0xa);
    *(unsigned char *)((char *)tmp11 + 0xc) = *(unsigned char *)((char *)VIZeroACPType + 0xb);
    *(unsigned char *)((char *)tmp11 + 0xd) = *(unsigned char *)((char *)VIZeroACPType + 0xc);
    *(unsigned char *)((char *)tmp11 + 0xe) = *(unsigned char *)((char *)VIZeroACPType + 0xd);
    *(unsigned char *)((char *)tmp11 + 0xf) = *(unsigned char *)((char *)VIZeroACPType + 0xe);
    *(unsigned char *)((char *)tmp11 + 0x10) = *(unsigned char *)((char *)VIZeroACPType + 0xf);
    *(unsigned char *)tmp11 = 64;
    *(unsigned char *)((char *)tmp11 + 0x11) = *(unsigned char *)((char *)VIZeroACPType + 0x10);
    *(unsigned char *)((char *)tmp11 + 0x12) = *(unsigned char *)((char *)VIZeroACPType + 0x11);
    *(unsigned char *)((char *)tmp11 + 0x13) = *(unsigned char *)((char *)VIZeroACPType + 0x12);
    *(unsigned char *)((char *)tmp11 + 0x14) = *(unsigned char *)((char *)VIZeroACPType + 0x13);
    *(unsigned char *)((char *)tmp11 + 0x15) = *(unsigned char *)((char *)VIZeroACPType + 0x14);
    *(unsigned char *)((char *)tmp11 + 0x16) = *(unsigned char *)((char *)VIZeroACPType + 0x15);
    *(unsigned char *)((char *)tmp11 + 0x17) = *(unsigned char *)((char *)VIZeroACPType + 0x16);
    *(unsigned char *)((char *)tmp11 + 0x18) = *(unsigned char *)((char *)VIZeroACPType + 0x17);
    *(unsigned char *)((char *)tmp11 + 0x19) = *(unsigned char *)((char *)VIZeroACPType + 0x18);
    *(unsigned char *)((char *)tmp11 + 0x1a) = *(unsigned char *)((char *)VIZeroACPType + 0x19);
    __VISendI2CData(224, tmp11, 27);
    WaitMicroTime(2);
    if (__level) {
        __level = 0;
        Vdac_Flag_Changed |= 64;
    }
    if (Vdac_Flag_Region == 3) {
        *((unsigned char *)&tmp2) = 10;
        *(unsigned char *)((char *)&tmp2 + 0x1) = (__level << 1) | 1;
        __VISendI2CData(224, &tmp2, 2);
        WaitMicroTime(2);
    } else {
        *((unsigned char *)&tmp2) = 10;
        *(unsigned char *)((char *)&tmp2 + 0x1) = 0;
        __VISendI2CData(224, &tmp2, 2);
        WaitMicroTime(2);
    }
    *((unsigned char *)&tmp1) = 3;
    *(unsigned char *)((char *)&tmp1 + 0x1) = 1;
    __VISendI2CData(224, &tmp1, 2);
    WaitMicroTime(2);
    __VISetGammaImm(gammaSet + 85);
}
#endif
