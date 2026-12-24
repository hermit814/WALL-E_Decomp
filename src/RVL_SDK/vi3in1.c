// vi3in1.c
// Functions are listed in the order of the original object.

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef float f32;
typedef long long s64;
typedef unsigned long long u64;
typedef int BOOL;
typedef s64 OSTime;
typedef struct { u16 a[6]; u8 b[7]; u8 pad; u16 c[7]; } GammaT;

// Functions and globals defined in other units, or later in this one
BOOL __VISendI2CData(u8, u8 *, int);
void WaitMicroTime(s32);
u32 VIGetDTVStatus(void);
void __VISetYUVSEL(u8 dtvStatus);
void __VISetGammaImm(void *a0);

// 0x80331BB8, size 0xA4
static GammaT gammaSet[31] = {
    {{0x0, 0x0, 0x0, 0x0, 0x0, 0x0}, {0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0}, 0, {0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0}},
    {{0x0, 0x0, 0x0, 0x30, 0x397, 0x3B49}, {0x10, 0x1D, 0x36, 0x58, 0x82, 0xB3, 0xEB}, 0, {0x1000, 0x1000, 0x1000, 0x1000, 0x1080, 0x1B80, 0xEB00}},
    {{0x0, 0x28, 0x5A, 0x2DB, 0xD8D, 0x3049}, {0x10, 0x1D, 0x36, 0x58, 0x82, 0xB3, 0xEB}, 0, {0x1000, 0x1000, 0x1040, 0x1100, 0x1880, 0x4200, 0xEB00}},
    {{0x0, 0x7A, 0x23C, 0x76D, 0x129C, 0x2724}, {0x10, 0x1D, 0x36, 0x58, 0x82, 0xB3, 0xEB}, 0, {0x1000, 0x1000, 0x10C0, 0x1580, 0x2900, 0x6200, 0xEB00}},
    {{0x4E, 0x199, 0x52D, 0xB24, 0x1429, 0x20A4}, {0x10, 0x1D, 0x36, 0x58, 0x82, 0xB3, 0xEB}, 0, {0x1000, 0x1040, 0x12C0, 0x1DC0, 0x3B00, 0x78C0, 0xEB00}},
    {{0xEC, 0x3D7, 0x800, 0xD9E, 0x143E, 0x1BDB}, {0x10, 0x1D, 0x36, 0x58, 0x82, 0xB3, 0xEB}, 0, {0x1000, 0x10C0, 0x16C0, 0x27C0, 0x4B80, 0x8980, 0xEB00}},
    {{0x276, 0x666, 0xA96, 0xEF3, 0x13AC, 0x1849}, {0x10, 0x1D, 0x36, 0x58, 0x82, 0xB3, 0xEB}, 0, {0x1000, 0x1200, 0x1C00, 0x3280, 0x59C0, 0x9600, 0xEB00}},
    {{0x4EC, 0x8F5, 0xC96, 0xFCF, 0x12C6, 0x1580}, {0x10, 0x1D, 0x36, 0x58, 0x82, 0xB3, 0xEB}, 0, {0x1000, 0x1400, 0x2200, 0x3CC0, 0x6640, 0x9FC0, 0xEB00}},
    {{0x800, 0xBAE, 0xE00, 0x1030, 0x11CB, 0x1349}, {0x10, 0x1D, 0x36, 0x58, 0x82, 0xB3, 0xEB}, 0, {0x1000, 0x1680, 0x28C0, 0x4680, 0x7100, 0xA780, 0xEB00}},
    {{0xBB1, 0xE14, 0xF2D, 0x1018, 0x10E5, 0x1180}, {0x10, 0x1D, 0x36, 0x58, 0x82, 0xB3, 0xEB}, 0, {0x1000, 0x1980, 0x2F80, 0x4FC0, 0x7A00, 0xADC0, 0xEB00}},
    {{0x1000, 0x1000, 0x1000, 0x1000, 0x1000, 0x1000}, {0x10, 0x20, 0x40, 0x60, 0x80, 0xA0, 0xEB}, 0, {0x1000, 0x2000, 0x4000, 0x6000, 0x8000, 0xA000, 0xEB00}},
    {{0x14EC, 0x11C2, 0x1078, 0xFB6, 0xF2F, 0xEB6}, {0x10, 0x1D, 0x36, 0x58, 0x82, 0xB3, 0xEB}, 0, {0x1000, 0x2100, 0x3CC0, 0x5FC0, 0x8900, 0xB780, 0xEB00}},
    {{0x19D8, 0x1333, 0x10D2, 0xF6D, 0xE5E, 0xDA4}, {0x10, 0x1D, 0x36, 0x58, 0x82, 0xB3, 0xEB}, 0, {0x1000, 0x2500, 0x4300, 0x66C0, 0x8F40, 0xBB40, 0xEB00}},
    {{0x1EC4, 0x147A, 0x110F, 0xF0C, 0xDA1, 0xCB6}, {0x10, 0x1D, 0x36, 0x58, 0x82, 0xB3, 0xEB}, 0, {0x1000, 0x2900, 0x4900, 0x6D40, 0x94C0, 0xBE80, 0xEB00}},
    {{0x2400, 0x1570, 0x110F, 0xEAA, 0xD0F, 0xBDB}, {0x10, 0x1D, 0x36, 0x58, 0x82, 0xB3, 0xEB}, 0, {0x1000, 0x2D40, 0x4EC0, 0x7300, 0x9980, 0xC180, 0xEB00}},
    {{0x293B, 0x163D, 0x110F, 0xE30, 0xC7D, 0xB24}, {0x10, 0x1D, 0x36, 0x58, 0x82, 0xB3, 0xEB}, 0, {0x1000, 0x3180, 0x5440, 0x7880, 0x9DC0, 0xC400, 0xEB00}},
    {{0x2E27, 0x170A, 0x10D2, 0xDE7, 0xBEB, 0xA80}, {0x10, 0x1D, 0x36, 0x58, 0x82, 0xB3, 0xEB}, 0, {0x1000, 0x3580, 0x5980, 0x7D40, 0xA1C0, 0xC640, 0xEB00}},
    {{0x3362, 0x175C, 0x10D2, 0xD6D, 0xB6D, 0x9ED}, {0x10, 0x1D, 0x36, 0x58, 0x82, 0xB3, 0xEB}, 0, {0x1000, 0x39C0, 0x5E40, 0x8200, 0xA540, 0xC840, 0xEB00}},
    {{0x384E, 0x17AE, 0x10B4, 0xD0C, 0xAF0, 0x96D}, {0x10, 0x1D, 0x36, 0x58, 0x82, 0xB3, 0xEB}, 0, {0x1000, 0x3DC0, 0x62C0, 0x8640, 0xA880, 0xCA00, 0xEB00}},
    {{0x3D3B, 0x1800, 0x105A, 0xCC3, 0xA72, 0x900}, {0x10, 0x1D, 0x36, 0x58, 0x82, 0xB3, 0xEB}, 0, {0x1000, 0x41C0, 0x6740, 0x8A00, 0xAB80, 0xCB80, 0xEB00}},
    {{0x41D8, 0x1828, 0x103C, 0xC49, 0xA1F, 0x892}, {0x10, 0x1D, 0x36, 0x58, 0x82, 0xB3, 0xEB}, 0, {0x1000, 0x4580, 0x6B40, 0x8DC0, 0xAE00, 0xCD00, 0xEB00}},
    {{0x4676, 0x1851, 0xFE1, 0xC00, 0x9B6, 0x836}, {0x10, 0x1D, 0x36, 0x58, 0x82, 0xB3, 0xEB}, 0, {0x1000, 0x4940, 0x6F40, 0x9100, 0xB080, 0xCE40, 0xEB00}},
    {{0x4AC4, 0x187A, 0xFA5, 0xB9E, 0x963, 0x7DB}, {0x10, 0x1D, 0x36, 0x58, 0x82, 0xB3, 0xEB}, 0, {0x1000, 0x4CC0, 0x7300, 0x9440, 0xB2C0, 0xCF80, 0xEB00}},
    {{0x4F13, 0x1851, 0xF69, 0xB6D, 0x90F, 0x780}, {0x10, 0x1D, 0x36, 0x58, 0x82, 0xB3, 0xEB}, 0, {0x1000, 0x5040, 0x7640, 0x9700, 0xB500, 0xD0C0, 0xEB00}},
    {{0x5313, 0x187A, 0xF0F, 0xB24, 0x8BC, 0x736}, {0x10, 0x1D, 0x36, 0x58, 0x82, 0xB3, 0xEB}, 0, {0x1000, 0x5380, 0x79C0, 0x99C0, 0xB700, 0xD1C0, 0xEB00}},
    {{0x5713, 0x1851, 0xEF0, 0xAC3, 0x87D, 0x6ED}, {0x10, 0x1D, 0x36, 0x58, 0x82, 0xB3, 0xEB}, 0, {0x1000, 0x56C0, 0x7CC0, 0x9C80, 0xB8C0, 0xD2C0, 0xEB00}},
    {{0x5B13, 0x1828, 0xE96, 0xA92, 0x829, 0x6B6}, {0x10, 0x1D, 0x36, 0x58, 0x82, 0xB3, 0xEB}, 0, {0x1000, 0x5A00, 0x7FC0, 0x9EC0, 0xBA80, 0xD380, 0xEB00}},
    {{0x5EC4, 0x1800, 0xE78, 0xA30, 0x800, 0x66D}, {0x10, 0x1D, 0x36, 0x58, 0x82, 0xB3, 0xEB}, 0, {0x1000, 0x5D00, 0x8280, 0xA140, 0xBC00, 0xD480, 0xEB00}},
    {{0x6276, 0x17D7, 0xE1E, 0xA00, 0x7C1, 0x636}, {0x10, 0x1D, 0x36, 0x58, 0x82, 0xB3, 0xEB}, 0, {0x1000, 0x6000, 0x8540, 0xA340, 0xBD80, 0xD540, 0xEB00}},
    {{0x65D8, 0x17AE, 0xDE1, 0x9CF, 0x782, 0x600}, {0x10, 0x1D, 0x36, 0x58, 0x82, 0xB3, 0xEB}, 0, {0x1000, 0x62C0, 0x87C0, 0xA540, 0xBF00, 0xD600, 0xEB00}},
    {{0x693B, 0x1785, 0xDA5, 0x986, 0x743, 0x5DB}, {0x10, 0x1D, 0x36, 0x58, 0x82, 0xB3, 0xEB}, 0, {0x1000, 0x6580, 0x8A40, 0xA740, 0xC040, 0xD680, 0xEB00}}};
u8 VINtscACPType1[26] = {54, 0, 0, 0, 0, 0, 0, 0, 27, 27, 36, 7, 248, 0, 0, 15, 15, 96, 0, 0, 0, 0, 0, 0, 0, 0};
u8 VINtscACPType2[26] = {62, 29, 17, 37, 17, 1, 7, 0, 27, 27, 36, 7, 248, 0, 0, 15, 15, 96, 1, 10, 0, 5, 4, 3, 255, 0};
u8 VINtscACPType3[26] = {62, 23, 21, 33, 21, 5, 5, 2, 27, 27, 36, 7, 248, 0, 0, 15, 15, 96, 1, 10, 0, 5, 4, 3, 255, 0};
u8 VIPalACPType1[26] = {54, 26, 34, 42, 34, 5, 2, 0, 28, 61, 20, 3, 254, 1, 84, 254, 126, 96, 0, 8, 0, 4, 7, 1, 85, 1};
u8 VIPalACPType2[26] = {54, 26, 34, 42, 34, 5, 2, 0, 28, 61, 20, 3, 254, 1, 84, 254, 126, 96, 0, 8, 0, 4, 7, 1, 85, 1};
u8 VIPalACPType3[26] = {54, 26, 34, 42, 34, 5, 2, 0, 28, 61, 20, 3, 254, 1, 84, 254, 126, 96, 0, 8, 0, 4, 7, 1, 85, 1};
u8 VIEurgb60ACPType1[26] = {54, 0, 0, 0, 0, 0, 0, 0, 27, 27, 36, 7, 248, 0, 0, 30, 30, 96, 0, 0, 0, 0, 0, 0, 0, 1};
u8 VIEurgb60ACPType2[26] = {54, 29, 17, 37, 17, 1, 7, 0, 27, 27, 36, 7, 248, 0, 0, 30, 30, 96, 1, 10, 0, 5, 4, 3, 255, 1};
u8 VIEurgb60ACPType3[26] = {54, 23, 21, 33, 21, 5, 5, 2, 27, 27, 36, 7, 248, 0, 0, 30, 30, 96, 1, 10, 0, 5, 4, 3, 255, 1};
u8 VIMpalACPType1[26] = {54, 0, 0, 0, 0, 0, 0, 0, 27, 27, 36, 7, 248, 0, 0, 15, 15, 96, 0, 0, 0, 0, 0, 0, 0, 0};
u8 VIMpalACPType2[26] = {54, 29, 17, 37, 17, 1, 7, 0, 27, 27, 36, 7, 248, 0, 0, 15, 15, 96, 1, 10, 0, 5, 4, 3, 255, 0};
u8 VIMpalACPType3[26] = {54, 23, 21, 33, 21, 5, 5, 2, 27, 27, 36, 7, 248, 0, 0, 15, 15, 96, 1, 10, 0, 5, 4, 3, 255, 0};
u8 VIProgressiveACPType[26] = {1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
u8 VIZeroACPType[26];
static u8 __wd0 = 255;
static u8 __wd1 = 255;
static u8 __wd2 = 255;
static u8 __gp1 = 255;
static u8 __gp2 = 255;
static u8 __gp3 = 255;
static u8 __gp4 = 255;
static u8 __cc1 = 255;
static u8 __cc2 = 255;
static u8 __cc3 = 255;
static u8 __cc4 = 255;
static u32 __tvType = 255;
static u8 __filter = 255;
volatile u32 Vdac_Flag_Changed;
static u32 __level;
static u32 __gamma;
static u32 __type;
static int Vdac_Flag_Region;
#pragma auto_inline off
static inline void SendAcp(const u8 *p) {
    u8 data[27];
    int i;
    data[0] = 0x40;
    for (i = 1; i < 27; i++) data[i] = p[i - 1];
    __VISendI2CData(0xe0, data, 27);
    WaitMicroTime(2);
}
void __VISetYUVSEL(u8 dtvStatus) {
    u8 data[2];
    switch (*(u32 *)0x800000cc) {
    case 1: case 5: Vdac_Flag_Region = 2; break;
    case 2: Vdac_Flag_Region = 1; break;
    case 0: Vdac_Flag_Region = 0; break;
    default: Vdac_Flag_Region = 0; break;
    }
    data[0] = 1;
    data[1] = (dtvStatus << 5) | Vdac_Flag_Region;
    __VISendI2CData(0xe0, data, 2);
    WaitMicroTime(2);
}

// 0x80331C5C, size 0x40
#pragma auto_inline off
void __VISetFilter4EURGB60(u8 on) {
    u8 data[2];
    data[0] = 0x6e;
    data[1] = on;
    __VISendI2CData(0xe0, data, 2);
    WaitMicroTime(2);
}

// 0x80331C9C, size 0x58
#pragma auto_inline off
static inline void WriteCGMS(void) {
    u8 data[3];
    data[0] = 5;
    data[1] = ((__wd1 & 0xf) << 2) | (__wd0 & 3);
    data[2] = __wd2;
    __VISendI2CData(0xe0, data, 3);
    WaitMicroTime(2);
}
void __VISetCGMS(void) {
    WriteCGMS();
}

// 0x80331CF4, size 0x64
#pragma auto_inline off
static inline void WriteWSS(void) {
    u8 data[3];
    data[0] = 8;
    data[1] = ((__gp2 & 0xf) << 4) | (__gp1 & 0xf);
    data[2] = ((__gp4 & 7) << 3) | (__gp3 & 7);
    __VISendI2CData(0xe0, data, 3);
    WaitMicroTime(2);
}
void __VISetWSS(void) {
    WriteWSS();
}

// 0x80331D58, size 0x6C
#pragma auto_inline off
static inline void WriteCC(void) {
    u8 data[5];
    data[0] = 0x7a;
    data[1] = __cc1 & 0x7f;
    data[2] = __cc2 & 0x7f;
    data[3] = __cc3 & 0x7f;
    data[4] = __cc4 & 0x7f;
    __VISendI2CData(0xe0, data, 5);
    WaitMicroTime(2);
}
void __VISetClosedCaption(void) {
    WriteCC();
}

// 0x80331DC4, size 0xD88
#pragma auto_inline off
void __VISetMacrovision(void) {
    switch (__type) {
    case 2:
        switch (__tvType) {
        case 0: SendAcp(VINtscACPType1); break;
        case 1: SendAcp(VIPalACPType1); break;
        case 2: SendAcp(VIMpalACPType1); break;
        case 5: SendAcp(VIEurgb60ACPType1); break;
        }
        break;
    case 3:
        switch (__tvType) {
        case 0: SendAcp(VINtscACPType2); break;
        case 1: SendAcp(VIPalACPType2); break;
        case 2: SendAcp(VIMpalACPType2); break;
        case 5: SendAcp(VIEurgb60ACPType2); break;
        }
        break;
    case 4:
        switch (__tvType) {
        case 0: SendAcp(VINtscACPType3); break;
        case 1: SendAcp(VIPalACPType3); break;
        case 2: SendAcp(VIMpalACPType3); break;
        case 5: SendAcp(VIEurgb60ACPType3); break;
        }
        break;
    case 1:
        SendAcp(VIZeroACPType);
        break;
    }
}

// 0x80332B4C, size 0x194
#define __VISendI2CData ((int (*)(int, void *, int))__VISendI2CData)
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
#undef __VISendI2CData

// 0x80332CE0, size 0x18
#pragma auto_inline off
void __VISetGamma(void) {
    __VISetGammaImm(&gammaSet[__gamma]);
}

// 0x80332CF8, size 0x5C
#pragma auto_inline off
void __VISetTrapFilter(void) {
    u8 data[2];
    data[0] = 3;
    if (__filter == 1) data[1] = 0;
    else data[1] = 1;
    __VISendI2CData(0xe0, data, 2);
    WaitMicroTime(2);
}

// 0x80332D54, size 0x84
#pragma auto_inline off
static inline void WriteOverDrive(void) {
    u8 data[2];
    if (Vdac_Flag_Region == 3) {
        data[0] = 10;
        data[1] = (__level << 1) | 1;
        __VISendI2CData(0xe0, data, 2);
        WaitMicroTime(2);
    } else {
        data[0] = 10;
        data[1] = 0;
        __VISendI2CData(0xe0, data, 2);
        WaitMicroTime(2);
    }
}
void __VISetRGBOverDrive(void) {
    WriteOverDrive();
}

// 0x80332DD8, size 0x10
#pragma auto_inline off
void VISetRGBModeImm(void) {
    Vdac_Flag_Changed |= 0x80;
}

// 0x80332DE8, size 0x48
#pragma auto_inline off
void __VISetRGBModeImm(void) {
    u8 data[2];
    Vdac_Flag_Region = 3;
    data[0] = 1;
    data[1] = Vdac_Flag_Region;
    __VISendI2CData(0xe0, data, 2);
    WaitMicroTime(2);
}

// 0x80332E30, size 0x42C
#pragma auto_inline off
static inline void Send2(u8 a, u8 b) {
    u8 data[2];
    data[0] = a;
    data[1] = b;
    __VISendI2CData(0xe0, data, 2);
    WaitMicroTime(2);
}
static inline void Send3(u8 a, u8 b, u8 c) {
    u8 data[3];
    data[0] = a;
    data[1] = b;
    data[2] = c;
    __VISendI2CData(0xe0, data, 3);
    WaitMicroTime(2);
}
static inline void SetCGMS(u8 a, u8 b, u8 c) {
    __wd0 = a;
    __wd1 = b;
    __wd2 = c;
}
static inline void SetWSS(u8 a, u8 b, u8 c, u8 d) {
    if (__gp1 != a || __gp2 != b || __gp3 != c || __gp4 != d) {
        __gp1 = a;
        __gp2 = b;
        __gp3 = c;
        __gp4 = d;
        Vdac_Flag_Changed |= 2;
    }
}
static inline void SetCC(u8 a, u8 b, u8 c, u8 d) {
    if (__cc1 != a || __cc2 != b || __cc3 != c || __cc4 != d) {
        __cc1 = a;
        __cc2 = b;
        __cc3 = c;
        __cc4 = d;
        Vdac_Flag_Changed |= 4;
    }
}
static inline void SetOverDrive(u32 a) {
    if (__level != a) {
        __level = a;
        Vdac_Flag_Changed |= 0x40;
    }
}
void __VISetRevolutionModeSimple(void) {
    Send2(0x6a, 1);
    Send2(0x65, 1);
    __VISetYUVSEL(VIGetDTVStatus());
    Send2(0, 0);
    Send3(0x71, 0x8e, 0x8e);
    Send2(2, 7);
    __wd0 = 0;
    __wd1 = 0;
    __wd2 = 0;
    WriteCGMS();
    SetWSS(0, 0, 0, 0);
    WriteWSS();
    SetCC(0, 0, 0, 0);
    WriteCC();
    SendAcp(VIZeroACPType);
    SetOverDrive(0);
    WriteOverDrive();
    Send2(3, 1);
    __VISetGammaImm(&gammaSet[10]);
}
