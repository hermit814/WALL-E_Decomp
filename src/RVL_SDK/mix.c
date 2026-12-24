// mix.c
// Functions are listed in the order of the original object.

#include "ax_int.h"

typedef struct { AXVPB *axvpb; u32 mode; int input, auxA, auxB, auxC, pan, span, fader, l, r, f, b, l1, r1; u16 v, v1, vL, vL1, vR, vR1, vS, vS1, vAL, vAL1, vAR, vAR1, vAS, vAS1, vBL, vBL1, vBR, vBR1, vBS, vBS1, vCL, vCL1, vCR, vCR1, vCS, vCS1; } MIXChannel;
typedef struct { u8 b[80]; } MIXRmtChannel;
BOOL AXIsInit(void);
u32 AXGetMaxVoices(void);
void __MIXRmtResetChannel(int);
void __MIXRmtUpdateSettings(int);
extern MIXRmtChannel __s_MIXRmtChannel[];
extern MIXRmtChannel *__MIXRmtChannel;
static u16 __MIXVolumeTable[965] = {0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 9, 9, 9, 9, 9, 9, 9, 9, 9, 10, 10, 10, 10, 10, 10, 10, 10, 10, 11, 11, 11, 11, 11, 11, 11, 12, 12, 12, 12, 12, 12, 12, 13, 13, 13, 13, 13, 13, 13, 14, 14, 14, 14, 14, 14, 15, 15, 15, 15, 15, 16, 16, 16, 16, 16, 17, 17, 17, 17, 17, 18, 18, 18, 18, 18, 19, 19, 19, 19, 19, 20, 20, 20, 20, 21, 21, 21, 21, 22, 22, 22, 22, 23, 23, 23, 24, 24, 24, 24, 25, 25, 25, 26, 26, 26, 26, 27, 27, 27, 28, 28, 28, 29, 29, 29, 30, 30, 30, 31, 31, 32, 32, 32, 33, 33, 33, 34, 34, 35, 35, 35, 36, 36, 37, 37, 38, 38, 38, 39, 39, 40, 40, 41, 41, 42, 42, 43, 43, 44, 44, 45, 45, 46, 46, 47, 47, 48, 49, 49, 50, 50, 51, 51, 52, 53, 53, 54, 55, 55, 56, 56, 57, 58, 58, 59, 60, 61, 61, 62, 63, 63, 64, 65, 66, 66, 67, 68, 69, 70, 70, 71, 72, 73, 74, 75, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 91, 92, 93, 94, 95, 96, 97, 98, 100, 101, 102, 103, 104, 106, 107, 108, 109, 111, 112, 113, 114, 116, 117, 118, 120, 121, 123, 124, 126, 127, 128, 130, 131, 133, 135, 136, 138, 139, 141, 143, 144, 146, 148, 149, 151, 153, 155, 156, 158, 160, 162, 164, 166, 168, 170, 171, 173, 175, 178, 180, 182, 184, 186, 188, 190, 192, 195, 197, 199, 202, 204, 206, 209, 211, 214, 216, 219, 221, 224, 226, 229, 231, 234, 237, 240, 242, 245, 248, 251, 254, 257, 260, 263, 266, 269, 272, 275, 278, 282, 285, 288, 292, 295, 298, 302, 305, 309, 312, 316, 320, 323, 327, 331, 335, 339, 343, 347, 351, 355, 359, 363, 367, 371, 376, 380, 384, 389, 393, 398, 403, 407, 412, 417, 422, 427, 431, 436, 442, 447, 452, 457, 462, 468, 473, 479, 484, 490, 495, 501, 507, 513, 519, 525, 531, 537, 543, 550, 556, 562, 569, 576, 582, 589, 596, 603, 610, 617, 624, 631, 638, 646, 653, 661, 669, 676, 684, 692, 700, 708, 716, 725, 733, 742, 750, 759, 768, 777, 786, 795, 804, 813, 823, 832, 842, 852, 861, 871, 881, 892, 902, 912, 923, 934, 945, 955, 967, 978, 989, 0x3E9, 0x3F4, 0x400, 0x40C, 0x418, 0x424, 0x430, 0x43D, 0x449, 0x456, 0x463, 0x470, 0x47D, 0x48A, 0x498, 0x4A5, 0x4B3, 0x4C1, 0x4CF, 0x4DD, 0x4EC, 0x4FA, 0x509, 0x518, 0x527, 0x536, 0x546, 0x555, 0x565, 0x575, 0x586, 0x596, 0x5A6, 0x5B7, 0x5C8, 0x5D9, 0x5EB, 0x5FC, 0x60E, 0x620, 0x632, 0x644, 0x657, 0x66A, 0x67D, 0x690, 0x6A4, 0x6B7, 0x6CB, 0x6DF, 0x6F4, 0x708, 0x71D, 0x732, 0x748, 0x75D, 0x773, 0x789, 0x79F, 0x7B6, 0x7CD, 0x7E4, 0x7FB, 0x813, 0x82B, 0x843, 0x85C, 0x874, 0x88E, 0x8A7, 0x8C1, 0x8DA, 0x8F5, 0x90F, 0x92A, 0x945, 0x961, 0x97D, 0x999, 0x9B5, 0x9D2, 0x9EF, 0xA0D, 0xA2A, 0xA48, 0xA67, 0xA86, 0xAA5, 0xAC5, 0xAE5, 0xB05, 0xB25, 0xB47, 0xB68, 0xB8A, 0xBAC, 0xBCF, 0xBF2, 0xC15, 0xC39, 0xC5D, 0xC82, 0xCA7, 0xCCC, 0xCF2, 0xD19, 0xD3F, 0xD67, 0xD8E, 0xDB7, 0xDDF, 0xE08, 0xE32, 0xE5C, 0xE87, 0xEB2, 0xEDD, 0xF09, 0xF36, 0xF63, 0xF91, 0xFBF, 0xFEE, 0x101D, 0x104D, 0x107D, 0x10AE, 0x10DF, 0x1111, 0x1144, 0x1177, 0x11AB, 0x11DF, 0x1214, 0x124A, 0x1280, 0x12B7, 0x12EE, 0x1326, 0x135F, 0x1399, 0x13D3, 0x140D, 0x1449, 0x1485, 0x14C2, 0x14FF, 0x153E, 0x157D, 0x15BC, 0x15FD, 0x163E, 0x1680, 0x16C3, 0x1706, 0x174A, 0x178F, 0x17D5, 0x181C, 0x1863, 0x18AC, 0x18F5, 0x193F, 0x198A, 0x19D5, 0x1A22, 0x1A6F, 0x1ABE, 0x1B0D, 0x1B5D, 0x1BAE, 0x1C00, 0x1C53, 0x1CA7, 0x1CFC, 0x1D52, 0x1DA9, 0x1E01, 0x1E5A, 0x1EB4, 0x1F0F, 0x1F6B, 0x1FC8, 0x2026, 0x2086, 0x20E6, 0x2148, 0x21AA, 0x220E, 0x2273, 0x22D9, 0x2341, 0x23A9, 0x2413, 0x247E, 0x24EA, 0x2557, 0x25C6, 0x2636, 0x26A7, 0x271A, 0x278E, 0x2803, 0x287A, 0x28F2, 0x296B, 0x29E6, 0x2A62, 0x2AE0, 0x2B5F, 0x2BDF, 0x2C61, 0x2CE5, 0x2D6A, 0x2DF1, 0x2E79, 0x2F03, 0x2F8E, 0x301B, 0x30AA, 0x313A, 0x31CC, 0x325F, 0x32F5, 0x338C, 0x3425, 0x34BF, 0x355B, 0x35FA, 0x369A, 0x373C, 0x37DF, 0x3885, 0x392C, 0x39D6, 0x3A81, 0x3B2F, 0x3BDE, 0x3C90, 0x3D43, 0x3DF9, 0x3EB1, 0x3F6A, 0x4026, 0x40E5, 0x41A5, 0x4268, 0x432C, 0x43F4, 0x44BD, 0x4589, 0x4657, 0x4727, 0x47FA, 0x48D0, 0x49A8, 0x4A82, 0x4B5F, 0x4C3E, 0x4D20, 0x4E05, 0x4EEC, 0x4FD6, 0x50C3, 0x51B2, 0x52A4, 0x5399, 0x5491, 0x558C, 0x5689, 0x578A, 0x588D, 0x5994, 0x5A9D, 0x5BAA, 0x5CBA, 0x5DCD, 0x5EE3, 0x5FFC, 0x6119, 0x6238, 0x635C, 0x6482, 0x65AC, 0x66D9, 0x680A, 0x693F, 0x6A77, 0x6BB2, 0x6CF2, 0x6E35, 0x6F7B, 0x70C6, 0x7214, 0x7366, 0x74BC, 0x7616, 0x7774, 0x78D6, 0x7A3D, 0x7BA7, 0x7D16, 0x7E88, 0x7FFF, 0x817B, 0x82FB, 0x847F, 0x8608, 0x8795, 0x8927, 0x8ABE, 0x8C59, 0x8DF9, 0x8F9E, 0x9148, 0x92F6, 0x94AA, 0x9663, 0x9820, 0x99E3, 0x9BAB, 0x9D79, 0x9F4C, 0xA124, 0xA302, 0xA4E5, 0xA6CE, 0xA8BC, 0xAAB0, 0xACAA, 0xAEAA, 0xB0B0, 0xB2BC, 0xB4CE, 0xB6E5, 0xB904, 0xBB28, 0xBD53, 0xBF84, 0xC1BC, 0xC3FA, 0xC63F, 0xC88B, 0xCADD, 0xCD37, 0xCF97, 0xD1FE, 0xD46D, 0xD6E3, 0xD960, 0xDBE4, 0xDE70, 0xE103, 0xE39E, 0xE641, 0xE8EB, 0xEB9E, 0xEE58, 0xF11B, 0xF3E6, 0xF6B9, 0xF994, 0xFC78, 0xFF64};
static s32 __MIXPanTable[128] = {0, 0, -1, -1, -1, -2, -2, -2, -3, -3, -4, -4, -4, -5, -5, -5, -6, -6, -7, -7, -7, -8, -8, -9, -9, -10, -10, -10, -11, -11, -12, -12, -13, -13, -14, -14, -14, -15, -15, -16, -16, -17, -17, -18, -18, -19, -20, -20, -21, -21, -22, -22, -23, -23, -24, -25, -25, -26, -26, -27, -28, -28, -29, -30, -30, -31, -32, -33, -33, -34, -35, -36, -36, -37, -38, -39, -40, -40, -41, -42, -43, -44, -45, -46, -47, -48, -49, -50, -51, -52, -54, -55, -56, -57, -59, -60, -61, -63, -64, -66, -67, -69, -71, -72, -74, -76, -78, -80, -83, -85, -87, -90, -93, -96, -99, -102, -106, -110, -115, -120, -126, -133, -140, -150, -163, -180, -210, -904};
static s16 __MIX_DPL2_front[128] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, -1, -1, -1, -1, -1, -2, -2, -2, -2, -3, -3, -3, -4, -4, -4, -5, -5, -6, -6, -6, -7, -7, -8, -8, -9, -9, -10, -11, -11, -12, -12, -13, -14, -14, -15, -16, -17, -17, -18, -19, -20, -21, -21, -22, -23, -24, -25, -26, -27, -28, -29, -30, -31, -32, -34, -35, -36, -37, -38, -40, -41, -42, -44, -45, -47, -48, -50, -52, -53, -55, -57, -58, -60, -62, -64, -66, -68, -70, -73, -75, -77, -80, -82, -85, -88, -90, -93, -96, -100, -103, -106, -110, -114, -118, -122, -126, -131, -136, -141, -146, -152, -159, -166, -173, -181, -190, -201, -212, -225, -241, -261, -286, -321, -381, -960};
static s16 __MIX_DPL2_rear[128] = {-61, -61, -60, -59, -59, -58, -58, -57, -56, -56, -55, -55, -54, -53, -53, -52, -52, -51, -50, -50, -49, -49, -48, -48, -47, -47, -46, -46, -45, -45, -44, -44, -43, -43, -42, -42, -41, -41, -40, -40, -39, -39, -38, -38, -38, -37, -37, -36, -36, -35, -35, -35, -34, -34, -33, -33, -32, -32, -32, -31, -31, -31, -30, -30, -29, -29, -29, -28, -28, -28, -27, -27, -27, -26, -26, -26, -25, -25, -25, -24, -24, -24, -23, -23, -23, -22, -22, -22, -21, -21, -21, -20, -20, -20, -20, -19, -19, -19, -18, -18, -18, -18, -17, -17, -17, -17, -16, -16, -16, -16, -15, -15, -15, -15, -14, -14, -14, -14, -13, -13, -13, -13, -13, -12, -12, -12, -12, -11};
static MIXChannel __s_MIXChannel[96];
static MIXChannel *__MIXChannel;
static BOOL __init;
static u32 __MIXMaxVoices;
static u32 __MIXSoundMode;

// 0x80314754, size 0xB4
static void __MIXSetPan(MIXChannel *p) {
    int pan, ipan, span, ispan;
    pan = p->pan;
    ipan = 127 - pan;
    span = p->span;
    ispan = 127 - span;
    if (__MIXSoundMode == 3) {
        p->l = __MIX_DPL2_front[pan];
        p->r = __MIX_DPL2_front[ipan];
        p->f = __MIX_DPL2_front[ispan];
        p->b = __MIX_DPL2_front[span];
        p->l1 = __MIX_DPL2_rear[ipan];
        p->r1 = __MIX_DPL2_rear[pan];
    } else {
        p->l = __MIXPanTable[pan];
        p->r = __MIXPanTable[ipan];
        p->f = __MIXPanTable[ispan];
        p->b = __MIXPanTable[span];
        p->l1 = 0;
        p->r1 = 0;
    }
}

// 0x80314808, size 0x3C
u16 __MIXGetVolume(int db) {
    if (db <= -904) return 0;
    if (db >= 60) return 0xff64;
    return __MIXVolumeTable[db + 904];
}

static inline void ResetChannel(MIXChannel *p) {
    p->mode = 0x50000000;
    p->input = 0;
    p->auxA = -960;
    p->auxB = -960;
    p->auxC = -960;
    p->fader = 0;
    p->pan = 64;
    p->span = 127;
    p->v = p->vL = p->vR = p->vS = p->vAL = p->vAR = p->vAS = p->vBL = p->vBR = p->vBS = p->vCL = p->vCR = p->vCS = 0;
    __MIXSetPan(p);
}

// 0x80314844, size 0x114
void MIXInit(void) {
    int i;
    if (AXIsInit() == 0) return;
    if (__init) return;
    __MIXMaxVoices = AXGetMaxVoices();
    __MIXChannel = __s_MIXChannel;
    __MIXRmtChannel = __s_MIXRmtChannel;
    for (i = 0; i < __MIXMaxVoices; i++) {
        __MIXChannel[i].axvpb = 0;
        ResetChannel(&__MIXChannel[i]);
        __MIXRmtResetChannel(i);
    }
    __MIXSoundMode = 1;
    __init = 1;
}

// 0x80314958, size 0x14
void MIXQuit(void) {
    __MIXChannel = 0;
    __MIXRmtChannel = 0;
    __init = 0;
}

// 0x8031496C, size 0x8
void MIXSetSoundMode(u32 mode) {
    __MIXSoundMode = mode;
}

// 0x80314974, size 0x16C0
void MIXInitChannel(AXVPB *axvpb, u32 mode, int input, int auxA, int auxB, int auxC, int pan, int span, int fader) {
    BOOL old;
    MIXChannel *p;
    u32 ctrl;
    u16 *q;
    p = &__MIXChannel[axvpb->index];
    p->axvpb = axvpb;
    p->mode = mode & 0xf;
    p->input = input;
    p->auxA = auxA;
    p->auxB = auxB;
    p->auxC = auxC;
    p->pan = pan;
    p->span = span;
    p->fader = fader;
    __MIXSetPan(p);
    if (p->mode & 8) p->v = 0;
    else p->v = __MIXGetVolume(input);
    ctrl = 0;
    switch (__MIXSoundMode) {
    case 0:
        p->vL = __MIXGetVolume(p->fader + p->f);
        p->vR = __MIXGetVolume(p->fader + p->f);
        p->vS = __MIXGetVolume(p->fader + p->b - 30);
        if (p->mode & 1) {
            p->vAL = __MIXGetVolume(p->auxA + p->f);
            p->vAR = __MIXGetVolume(p->auxA + p->f);
            p->vAS = __MIXGetVolume(p->auxA + p->b - 30);
        } else {
            p->vAL = __MIXGetVolume(p->fader + p->auxA + p->f);
            p->vAR = __MIXGetVolume(p->fader + p->auxA + p->f);
            p->vAS = __MIXGetVolume(p->fader + p->auxA + p->b - 30);
        }
        if (p->mode & 2) {
            p->vBL = __MIXGetVolume(p->auxB + p->f);
            p->vBR = __MIXGetVolume(p->auxB + p->f);
            p->vBS = __MIXGetVolume(p->auxB + p->b - 30);
        } else {
            p->vBL = __MIXGetVolume(p->fader + p->auxB + p->f);
            p->vBR = __MIXGetVolume(p->fader + p->auxB + p->f);
            p->vBS = __MIXGetVolume(p->fader + p->auxB + p->b - 30);
        }
        if (p->mode & 4) {
            p->vCL = __MIXGetVolume(p->auxC + p->f);
            p->vCR = __MIXGetVolume(p->auxC + p->f);
            p->vCS = __MIXGetVolume(p->auxC + p->b - 30);
        } else {
            p->vCL = __MIXGetVolume(p->fader + p->auxC + p->f);
            p->vCR = __MIXGetVolume(p->fader + p->auxC + p->f);
            p->vCS = __MIXGetVolume(p->fader + p->auxC + p->b - 30);
        }
        break;
    case 1:
    case 2:
        p->vL = __MIXGetVolume(p->fader + p->l + p->f);
        p->vR = __MIXGetVolume(p->fader + p->r + p->f);
        p->vS = __MIXGetVolume(p->fader + p->b - 30);
        if (p->mode & 1) {
            p->vAL = __MIXGetVolume(p->auxA + p->l + p->f);
            p->vAR = __MIXGetVolume(p->auxA + p->r + p->f);
            p->vAS = __MIXGetVolume(p->auxA + p->b - 30);
        } else {
            p->vAL = __MIXGetVolume(p->fader + p->auxA + p->l + p->f);
            p->vAR = __MIXGetVolume(p->fader + p->auxA + p->r + p->f);
            p->vAS = __MIXGetVolume(p->fader + p->auxA + p->b - 30);
        }
        if (p->mode & 2) {
            p->vBL = __MIXGetVolume(p->auxB + p->l + p->f);
            p->vBR = __MIXGetVolume(p->auxB + p->r + p->f);
            p->vBS = __MIXGetVolume(p->auxB + p->b - 30);
        } else {
            p->vBL = __MIXGetVolume(p->fader + p->auxB + p->l + p->f);
            p->vBR = __MIXGetVolume(p->fader + p->auxB + p->r + p->f);
            p->vBS = __MIXGetVolume(p->fader + p->auxB + p->b - 30);
        }
        if (p->mode & 4) {
            p->vCL = __MIXGetVolume(p->auxC + p->l + p->f);
            p->vCR = __MIXGetVolume(p->auxC + p->r + p->f);
            p->vCS = __MIXGetVolume(p->auxC + p->b - 30);
        } else {
            p->vCL = __MIXGetVolume(p->fader + p->auxC + p->l + p->f);
            p->vCR = __MIXGetVolume(p->fader + p->auxC + p->r + p->f);
            p->vCS = __MIXGetVolume(p->fader + p->auxC + p->b - 30);
        }
        break;
    case 3:
        p->vL = __MIXGetVolume(p->fader + p->l + p->f);
        p->vR = __MIXGetVolume(p->fader + p->r + p->f);
        p->vS = __MIXGetVolume(p->fader + p->l1 + p->b);
        p->vCL = __MIXGetVolume(p->fader + p->r1 + p->b);
        if (p->mode & 1) {
            p->vAL = __MIXGetVolume(p->auxA + p->l + p->f);
            p->vAR = __MIXGetVolume(p->auxA + p->r + p->f);
            p->vAS = __MIXGetVolume(p->auxA + p->l1 + p->b);
            p->vCR = __MIXGetVolume(p->auxA + p->r1 + p->b);
        } else {
            p->vAL = __MIXGetVolume(p->fader + p->auxA + p->l + p->f);
            p->vAR = __MIXGetVolume(p->fader + p->auxA + p->r + p->f);
            p->vAS = __MIXGetVolume(p->fader + p->auxA + p->l1 + p->b);
            p->vCR = __MIXGetVolume(p->fader + p->auxA + p->r1 + p->b);
        }
        if (p->mode & 2) {
            p->vBL = __MIXGetVolume(p->auxB + p->l + p->f);
            p->vBR = __MIXGetVolume(p->auxB + p->r + p->f);
            p->vBS = __MIXGetVolume(p->auxB + p->l1 + p->b);
            p->vCS = __MIXGetVolume(p->auxB + p->r1 + p->b);
        } else {
            p->vBL = __MIXGetVolume(p->fader + p->auxB + p->l + p->f);
            p->vBR = __MIXGetVolume(p->fader + p->auxB + p->r + p->f);
            p->vBS = __MIXGetVolume(p->fader + p->auxB + p->l1 + p->b);
            p->vCS = __MIXGetVolume(p->fader + p->auxB + p->r1 + p->b);
        }
        ctrl |= 0x80000000;
        break;
    }
    __MIXRmtResetChannel(axvpb->index);
    old = OSDisableInterrupts();
    axvpb->pb.ve.currentVolume = p->v;
    axvpb->pb.ve.currentDelta = 0;
    q = (u16 *)&axvpb->pb.mix;
    if ((*q++ = p->vL)) ctrl |= 0x1;
    *q++ = 0;
    if ((*q++ = p->vR)) ctrl |= 0x2;
    *q++ = 0;
    if ((*q++ = p->vAL)) ctrl |= 0x10000;
    *q++ = 0;
    if ((*q++ = p->vAR)) ctrl |= 0x20000;
    *q++ = 0;
    if ((*q++ = p->vBL)) ctrl |= 0x200000;
    *q++ = 0;
    if ((*q++ = p->vBR)) ctrl |= 0x400000;
    *q++ = 0;
    if ((*q++ = p->vCL)) ctrl |= 0x4000000;
    *q++ = 0;
    if ((*q++ = p->vCR)) ctrl |= 0x8000000;
    *q++ = 0;
    if ((*q++ = p->vS)) ctrl |= 0x8;
    *q++ = 0;
    if ((*q++ = p->vAS)) ctrl |= 0x80000;
    *q++ = 0;
    if ((*q++ = p->vBS)) ctrl |= 0x1000000;
    *q++ = 0;
    if ((*q++ = p->vCS)) ctrl |= 0x20000000;
    *q++ = 0;
    axvpb->pb.mixerCtrl = ctrl;
    axvpb->sync |= 0x112;
    memset(&axvpb->pb.rmtMix, 0, sizeof(AXPBRMTMIX));
    axvpb->pb.rmtMixerCtrl = 0;
    axvpb->sync |= 0x3000000;
    OSRestoreInterrupts(old);
}

// 0x80316034, size 0x18
void MIXReleaseChannel(AXVPB *axvpb) {
    __MIXChannel[axvpb->index].axvpb = 0;
}

// 0x8031604C, size 0xB0
void MIXResetControls(AXVPB *axvpb) {
    ResetChannel(&__MIXChannel[axvpb->index]);
    __MIXRmtResetChannel(axvpb->index);
}

// 0x803160FC, size 0x24
void MIXSetInput(AXVPB *axvpb, int x) {
    MIXChannel *p;
    p = &__MIXChannel[axvpb->index];
    p->input = x;
    p->mode |= 0x10000000;
}

// 0x80316120, size 0x24
void MIXSetAuxA(AXVPB *axvpb, int x) {
    MIXChannel *p;
    p = &__MIXChannel[axvpb->index];
    p->auxA = x;
    p->mode |= 0x40000000;
}

// 0x80316144, size 0x24
void MIXSetAuxB(AXVPB *axvpb, int x) {
    MIXChannel *p;
    p = &__MIXChannel[axvpb->index];
    p->auxB = x;
    p->mode |= 0x40000000;
}

// 0x80316168, size 0x30
void MIXSetAuxC(AXVPB *axvpb, int x) {
    MIXChannel *p;
    if (__MIXSoundMode == 3) return;
    p = &__MIXChannel[axvpb->index];
    p->auxC = x;
    p->mode |= 0x40000000;
}

// 0x80316198, size 0x6C
void MIXSetPan(AXVPB *axvpb, int x) {
    MIXChannel *p;
    p = &__MIXChannel[axvpb->index];
    p->pan = x < 0 ? 0 : x > 127 ? 127 : x;
    __MIXSetPan(p);
    p->mode |= 0x40000000;
}

// 0x80316204, size 0x6C
void MIXSetSPan(AXVPB *axvpb, int x) {
    MIXChannel *p;
    p = &__MIXChannel[axvpb->index];
    p->span = x < 0 ? 0 : x > 127 ? 127 : x;
    __MIXSetPan(p);
    p->mode |= 0x40000000;
}

// 0x80316270, size 0x24
void MIXSetFader(AXVPB *axvpb, int x) {
    MIXChannel *p;
    p = &__MIXChannel[axvpb->index];
    p->fader = x;
    p->mode |= 0x40000000;
}

// 0x80316294, size 0x1690
void MIXUpdateSettings(void) {
    int setNewMix;
    u16 *q;
    int i;
    AXVPB *axvpb;
    MIXChannel *p;
    u32 ctrl;
    int setNewVolume;
    if (!__init) return;
    for (i = 0; i < __MIXMaxVoices; i++) {
        p = &__MIXChannel[i];
        setNewVolume = 0;
        setNewMix = 0;
        axvpb = p->axvpb;
        if (axvpb) {
            ctrl = 0;
            if (p->mode & 0x20000000) {
                p->v = p->v1;
                p->mode &= ~0x20000000;
                setNewVolume = 1;
            }
            if (p->mode & 0x10000000) {
                if (p->mode & 8) p->v1 = 0;
                else p->v1 = __MIXGetVolume(p->input);
                p->mode &= ~0x10000000;
                p->mode |= 0x20000000;
                setNewVolume = 1;
            }
            if (p->mode & 0x80000000) {
                p->vL = p->vL1;
                p->vR = p->vR1;
                p->vS = p->vS1;
                p->vAL = p->vAL1;
                p->vAR = p->vAR1;
                p->vAS = p->vAS1;
                p->vBL = p->vBL1;
                p->vBR = p->vBR1;
                p->vBS = p->vBS1;
                p->vCL = p->vCL1;
                p->vCR = p->vCR1;
                p->vCS = p->vCS1;
                p->mode &= ~0x80000000;
                setNewMix = 1;
            }
            if (p->mode & 0x40000000) {
                switch (__MIXSoundMode) {
                case 0:
                    p->vL1 = __MIXGetVolume(p->fader + p->f);
                    p->vR1 = __MIXGetVolume(p->fader + p->f);
                    p->vS1 = __MIXGetVolume(p->fader + p->b - 30);
                    if (p->mode & 1) {
                        p->vAL1 = __MIXGetVolume(p->auxA + p->f);
                        p->vAR1 = __MIXGetVolume(p->auxA + p->f);
                        p->vAS1 = __MIXGetVolume(p->auxA + p->b - 30);
                    } else {
                        p->vAL1 = __MIXGetVolume(p->fader + p->auxA + p->f);
                        p->vAR1 = __MIXGetVolume(p->fader + p->auxA + p->f);
                        p->vAS1 = __MIXGetVolume(p->fader + p->auxA + p->b - 30);
                    }
                    if (p->mode & 2) {
                        p->vBL1 = __MIXGetVolume(p->auxB + p->f);
                        p->vBR1 = __MIXGetVolume(p->auxB + p->f);
                        p->vBS1 = __MIXGetVolume(p->auxB + p->b - 30);
                    } else {
                        p->vBL1 = __MIXGetVolume(p->fader + p->auxB + p->f);
                        p->vBR1 = __MIXGetVolume(p->fader + p->auxB + p->f);
                        p->vBS1 = __MIXGetVolume(p->fader + p->auxB + p->b - 30);
                    }
                    if (p->mode & 4) {
                        p->vCL1 = __MIXGetVolume(p->auxC + p->f);
                        p->vCR1 = __MIXGetVolume(p->auxC + p->f);
                        p->vCS1 = __MIXGetVolume(p->auxC + p->b - 30);
                    } else {
                        p->vCL1 = __MIXGetVolume(p->fader + p->auxC + p->f);
                        p->vCR1 = __MIXGetVolume(p->fader + p->auxC + p->f);
                        p->vCS1 = __MIXGetVolume(p->fader + p->auxC + p->b - 30);
                    }
                    break;
                case 1:
                case 2:
                    p->vL1 = __MIXGetVolume(p->fader + p->l + p->f);
                    p->vR1 = __MIXGetVolume(p->fader + p->r + p->f);
                    p->vS1 = __MIXGetVolume(p->fader + p->b - 30);
                    if (p->mode & 1) {
                        p->vAL1 = __MIXGetVolume(p->auxA + p->l + p->f);
                        p->vAR1 = __MIXGetVolume(p->auxA + p->r + p->f);
                        p->vAS1 = __MIXGetVolume(p->auxA + p->b - 30);
                    } else {
                        p->vAL1 = __MIXGetVolume(p->fader + p->auxA + p->l + p->f);
                        p->vAR1 = __MIXGetVolume(p->fader + p->auxA + p->r + p->f);
                        p->vAS1 = __MIXGetVolume(p->fader + p->auxA + p->b - 30);
                    }
                    if (p->mode & 2) {
                        p->vBL1 = __MIXGetVolume(p->auxB + p->l + p->f);
                        p->vBR1 = __MIXGetVolume(p->auxB + p->r + p->f);
                        p->vBS1 = __MIXGetVolume(p->auxB + p->b - 30);
                    } else {
                        p->vBL1 = __MIXGetVolume(p->fader + p->auxB + p->l + p->f);
                        p->vBR1 = __MIXGetVolume(p->fader + p->auxB + p->r + p->f);
                        p->vBS1 = __MIXGetVolume(p->fader + p->auxB + p->b - 30);
                    }
                    if (p->mode & 4) {
                        p->vCL1 = __MIXGetVolume(p->auxC + p->l + p->f);
                        p->vCR1 = __MIXGetVolume(p->auxC + p->r + p->f);
                        p->vCS1 = __MIXGetVolume(p->auxC + p->b - 30);
                    } else {
                        p->vCL1 = __MIXGetVolume(p->fader + p->auxC + p->l + p->f);
                        p->vCR1 = __MIXGetVolume(p->fader + p->auxC + p->r + p->f);
                        p->vCS1 = __MIXGetVolume(p->fader + p->auxC + p->b - 30);
                    }
                    break;
                case 3:
                    p->vL1 = __MIXGetVolume(p->fader + p->l + p->f);
                    p->vR1 = __MIXGetVolume(p->fader + p->r + p->f);
                    p->vS1 = __MIXGetVolume(p->fader + p->l1 + p->b);
                    p->vCL1 = __MIXGetVolume(p->fader + p->r1 + p->b);
                    if (p->mode & 1) {
                        p->vAL1 = __MIXGetVolume(p->auxA + p->l + p->f);
                        p->vAR1 = __MIXGetVolume(p->auxA + p->r + p->f);
                        p->vAS1 = __MIXGetVolume(p->auxA + p->l1 + p->b);
                        p->vCR1 = __MIXGetVolume(p->auxA + p->r1 + p->b);
                    } else {
                        p->vAL1 = __MIXGetVolume(p->fader + p->auxA + p->l + p->f);
                        p->vAR1 = __MIXGetVolume(p->fader + p->auxA + p->r + p->f);
                        p->vAS1 = __MIXGetVolume(p->fader + p->auxA + p->l1 + p->b);
                        p->vCR1 = __MIXGetVolume(p->fader + p->auxA + p->r1 + p->b);
                    }
                    if (p->mode & 2) {
                        p->vBL1 = __MIXGetVolume(p->auxB + p->l + p->f);
                        p->vBR1 = __MIXGetVolume(p->auxB + p->r + p->f);
                        p->vBS1 = __MIXGetVolume(p->auxB + p->l1 + p->b);
                        p->vCS1 = __MIXGetVolume(p->auxB + p->r1 + p->b);
                    } else {
                        p->vBL1 = __MIXGetVolume(p->fader + p->auxB + p->l + p->f);
                        p->vBR1 = __MIXGetVolume(p->fader + p->auxB + p->r + p->f);
                        p->vBS1 = __MIXGetVolume(p->fader + p->auxB + p->l1 + p->b);
                        p->vCS1 = __MIXGetVolume(p->fader + p->auxB + p->r1 + p->b);
                    }
                    ctrl |= 0x80000000;
                    break;
                }
                p->mode &= ~0x40000000;
                p->mode |= 0x80000000;
                setNewMix = 1;
            }
            if (setNewVolume) {
                axvpb->pb.ve.currentVolume = p->v;
                axvpb->pb.ve.currentDelta = (p->v1 - p->v) / 96;
                axvpb->sync |= 0x100;
            }
            if (setNewMix) {
                q = (u16 *)&axvpb->pb.mix;
                if ((*q++ = p->vL)) ctrl |= 0x1;
                if ((*q++ = (p->vL1 - p->vL) / 96)) ctrl |= 0x4;
                if ((*q++ = p->vR)) ctrl |= 0x2;
                if ((*q++ = (p->vR1 - p->vR) / 96)) ctrl |= 0x4;
                if ((*q++ = p->vAL)) ctrl |= 0x10000;
                if ((*q++ = (p->vAL1 - p->vAL) / 96)) ctrl |= 0x40000;
                if ((*q++ = p->vAR)) ctrl |= 0x20000;
                if ((*q++ = (p->vAR1 - p->vAR) / 96)) ctrl |= 0x40000;
                if ((*q++ = p->vBL)) ctrl |= 0x200000;
                if ((*q++ = (p->vBL1 - p->vBL) / 96)) ctrl |= 0x800000;
                if ((*q++ = p->vBR)) ctrl |= 0x400000;
                if ((*q++ = (p->vBR1 - p->vBR) / 96)) ctrl |= 0x800000;
                if ((*q++ = p->vCL)) ctrl |= 0x4000000;
                if ((*q++ = (p->vCL1 - p->vCL) / 96)) ctrl |= 0x10000000;
                if ((*q++ = p->vCR)) ctrl |= 0x8000000;
                if ((*q++ = (p->vCR1 - p->vCR) / 96)) ctrl |= 0x10000000;
                if ((*q++ = p->vS)) ctrl |= 0x8;
                if ((*q++ = (p->vS1 - p->vS) / 96)) ctrl |= 0x10;
                if ((*q++ = p->vAS)) ctrl |= 0x80000;
                if ((*q++ = (p->vAS1 - p->vAS) / 96)) ctrl |= 0x100000;
                if ((*q++ = p->vBS)) ctrl |= 0x1000000;
                if ((*q++ = (p->vBS1 - p->vBS) / 96)) ctrl |= 0x2000000;
                if ((*q++ = p->vCS)) ctrl |= 0x20000000;
                if ((*q++ = (p->vCS1 - p->vCS) / 96)) ctrl |= 0x40000000;
                axvpb->pb.mixerCtrl = ctrl;
                axvpb->sync |= 0x12;
            }
            __MIXRmtUpdateSettings(i);
        }
    }
}
