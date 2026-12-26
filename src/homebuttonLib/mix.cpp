#include "types.h"
#include "hbmsyn.h"

struct HBMMIXChannel {
    AXVPB *axvpb;
    u32 mode;
    int input, auxA, pan, fader;
    int l, r, f, b, l1, r1;
    u16 v, v1, vL, vL1, vR, vR1, vS, vS1, vAL, vAL1, vAR, vAR1, vAS, vAS1, vBL, vBL1, vBR, vBR1, vBS, vBS1, vCL, vCL1, vCR, vCR1, vCS, vCS1;
};

static u16 __HBMMIXVolumeTable[965] = {
    0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
    1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
    1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
    1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 2,
    2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2,
    2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2,
    2, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3,
    3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 4, 4, 4, 4, 4, 4,
    4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 5, 5, 5,
    5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 6, 6, 6,
    6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 7, 7, 7, 7, 7, 7,
    7, 7, 7, 7, 7, 7, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8,
    9, 9, 9, 9, 9, 9, 9, 9, 9, 10, 10, 10, 10, 10, 10, 10,
    10, 10, 11, 11, 11, 11, 11, 11, 11, 12, 12, 12, 12, 12, 12, 12,
    13, 13, 13, 13, 13, 13, 13, 14, 14, 14, 14, 14, 14, 15, 15, 15,
    15, 15, 16, 16, 16, 16, 16, 17, 17, 17, 17, 17, 18, 18, 18, 18,
    18, 19, 19, 19, 19, 19, 20, 20, 20, 20, 21, 21, 21, 21, 22, 22,
    22, 22, 23, 23, 23, 24, 24, 24, 24, 25, 25, 25, 26, 26, 26, 26,
    27, 27, 27, 28, 28, 28, 29, 29, 29, 30, 30, 30, 31, 31, 32, 32,
    32, 33, 33, 33, 34, 34, 35, 35, 35, 36, 36, 37, 37, 38, 38, 38,
    39, 39, 40, 40, 41, 41, 42, 42, 43, 43, 44, 44, 45, 45, 46, 46,
    47, 47, 48, 49, 49, 50, 50, 51, 51, 52, 53, 53, 54, 55, 55, 56,
    56, 57, 58, 58, 59, 60, 61, 61, 62, 63, 63, 64, 65, 66, 66, 67,
    68, 69, 70, 70, 71, 72, 73, 74, 75, 75, 76, 77, 78, 79, 80, 81,
    82, 83, 84, 85, 86, 87, 88, 89, 90, 91, 92, 93, 94, 95, 96, 97,
    98, 100, 101, 102, 103, 104, 106, 107, 108, 109, 111, 112, 113, 114, 116, 117,
    118, 120, 121, 123, 124, 126, 127, 128, 130, 131, 133, 135, 136, 138, 139, 141,
    143, 144, 146, 148, 149, 151, 153, 155, 156, 158, 160, 162, 164, 166, 168, 170,
    171, 173, 175, 178, 180, 182, 184, 186, 188, 190, 192, 195, 197, 199, 202, 204,
    206, 209, 211, 214, 216, 219, 221, 224, 226, 229, 231, 234, 237, 240, 242, 245,
    248, 251, 254, 257, 260, 263, 266, 269, 272, 275, 278, 282, 285, 288, 292, 295,
    298, 302, 305, 309, 312, 316, 320, 323, 327, 331, 335, 339, 343, 347, 351, 355,
    359, 363, 367, 371, 376, 380, 384, 389, 393, 398, 403, 407, 412, 417, 422, 427,
    431, 436, 442, 447, 452, 457, 462, 468, 473, 479, 484, 490, 495, 501, 507, 513,
    519, 525, 531, 537, 543, 550, 556, 562, 569, 576, 582, 589, 596, 603, 610, 617,
    624, 631, 638, 646, 653, 661, 669, 676, 684, 692, 700, 708, 716, 725, 733, 742,
    750, 759, 768, 777, 786, 795, 804, 813, 823, 832, 842, 852, 861, 871, 881, 892,
    902, 912, 923, 934, 945, 955, 967, 978, 989, 1001, 1012, 1024, 1036, 1048, 1060, 1072,
    1085, 1097, 1110, 1123, 1136, 1149, 1162, 1176, 1189, 1203, 1217, 1231, 1245, 1260, 1274, 1289,
    1304, 1319, 1334, 1350, 1365, 1381, 1397, 1414, 1430, 1446, 1463, 1480, 1497, 1515, 1532, 1550,
    1568, 1586, 1604, 1623, 1642, 1661, 1680, 1700, 1719, 1739, 1759, 1780, 1800, 1821, 1842, 1864,
    1885, 1907, 1929, 1951, 1974, 1997, 2020, 2043, 2067, 2091, 2115, 2140, 2164, 2190, 2215, 2241,
    2266, 2293, 2319, 2346, 2373, 2401, 2429, 2457, 2485, 2514, 2543, 2573, 2602, 2632, 2663, 2694,
    2725, 2757, 2789, 2821, 2853, 2887, 2920, 2954, 2988, 3023, 3058, 3093, 3129, 3165, 3202, 3239,
    3276, 3314, 3353, 3391, 3431, 3470, 3511, 3551, 3592, 3634, 3676, 3719, 3762, 3805, 3849, 3894,
    3939, 3985, 4031, 4078, 4125, 4173, 4221, 4270, 4319, 4369, 4420, 4471, 4523, 4575, 4628, 4682,
    4736, 4791, 4846, 4902, 4959, 5017, 5075, 5133, 5193, 5253, 5314, 5375, 5438, 5501, 5564, 5629,
    5694, 5760, 5827, 5894, 5962, 6031, 6101, 6172, 6243, 6316, 6389, 6463, 6538, 6613, 6690, 6767,
    6846, 6925, 7005, 7086, 7168, 7251, 7335, 7420, 7506, 7593, 7681, 7770, 7860, 7951, 8043, 8136,
    8230, 8326, 8422, 8520, 8618, 8718, 8819, 8921, 9025, 9129, 9235, 9342, 9450, 9559, 9670, 9782,
    9895, 10010, 10126, 10243, 10362, 10482, 10603, 10726, 10850, 10976, 11103, 11231, 11361, 11493, 11626, 11761,
    11897, 12035, 12174, 12315, 12458, 12602, 12748, 12895, 13045, 13196, 13349, 13503, 13659, 13818, 13978, 14140,
    14303, 14469, 14636, 14806, 14977, 15151, 15326, 15504, 15683, 15865, 16049, 16234, 16422, 16613, 16805, 17000,
    17196, 17396, 17597, 17801, 18007, 18215, 18426, 18640, 18856, 19074, 19295, 19518, 19744, 19973, 20204, 20438,
    20675, 20914, 21156, 21401, 21649, 21900, 22153, 22410, 22669, 22932, 23197, 23466, 23738, 24013, 24291, 24572,
    24857, 25144, 25436, 25730, 26028, 26329, 26634, 26943, 27255, 27570, 27890, 28213, 28539, 28870, 29204, 29542,
    29884, 30230, 30580, 30934, 31293, 31655, 32022, 32392, 32767, 33147, 33531, 33919, 34312, 34709, 35111, 35518,
    35929, 36345, 36766, 37192, 37622, 38058, 38499, 38944, 39395, 39851, 40313, 40780, 41252, 41730, 42213, 42702,
    43196, 43696, 44202, 44714, 45232, 45756, 46286, 46821, 47364, 47912, 48467, 49028, 49596, 50170, 50751, 51339,
    51933, 52535, 53143, 53758, 54381, 55011, 55648, 56292, 56944, 57603, 58270, 58945, 59627, 60318, 61016, 61723,
    62438, 63161, 63892, 64632, 65380,
};
static int __HBMMIXPanTable[128] = {
    0, 0, -1, -1, -1, -2, -2, -2, -3, -3, -4, -4, -4, -5, -5, -5,
    -6, -6, -7, -7, -7, -8, -8, -9, -9, -10, -10, -10, -11, -11, -12, -12,
    -13, -13, -14, -14, -14, -15, -15, -16, -16, -17, -17, -18, -18, -19, -20, -20,
    -21, -21, -22, -22, -23, -23, -24, -25, -25, -26, -26, -27, -28, -28, -29, -30,
    -30, -31, -32, -33, -33, -34, -35, -36, -36, -37, -38, -39, -40, -40, -41, -42,
    -43, -44, -45, -46, -47, -48, -49, -50, -51, -52, -54, -55, -56, -57, -59, -60,
    -61, -63, -64, -66, -67, -69, -71, -72, -74, -76, -78, -80, -83, -85, -87, -90,
    -93, -96, -99, -102, -106, -110, -115, -120, -126, -133, -140, -150, -163, -180, -210, -904,
};
static s16 __HBMMIX_DPL2_front[128] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, -1, -1, -1,
    -1, -1, -2, -2, -2, -2, -3, -3, -3, -4, -4, -4, -5, -5, -6, -6,
    -6, -7, -7, -8, -8, -9, -9, -10, -11, -11, -12, -12, -13, -14, -14, -15,
    -16, -17, -17, -18, -19, -20, -21, -21, -22, -23, -24, -25, -26, -27, -28, -29,
    -30, -31, -32, -34, -35, -36, -37, -38, -40, -41, -42, -44, -45, -47, -48, -50,
    -52, -53, -55, -57, -58, -60, -62, -64, -66, -68, -70, -73, -75, -77, -80, -82,
    -85, -88, -90, -93, -96, -100, -103, -106, -110, -114, -118, -122, -126, -131, -136, -141,
    -146, -152, -159, -166, -173, -181, -190, -201, -212, -225, -241, -261, -286, -321, -381, -960,
};
static s16 __HBMMIX_DPL2_rear[128] = {
    -61, -61, -60, -59, -59, -58, -58, -57, -56, -56, -55, -55, -54, -53, -53, -52,
    -52, -51, -50, -50, -49, -49, -48, -48, -47, -47, -46, -46, -45, -45, -44, -44,
    -43, -43, -42, -42, -41, -41, -40, -40, -39, -39, -38, -38, -38, -37, -37, -36,
    -36, -35, -35, -35, -34, -34, -33, -33, -32, -32, -32, -31, -31, -31, -30, -30,
    -29, -29, -29, -28, -28, -28, -27, -27, -27, -26, -26, -26, -25, -25, -25, -24,
    -24, -24, -23, -23, -23, -22, -22, -22, -21, -21, -21, -20, -20, -20, -20, -19,
    -19, -19, -18, -18, -18, -18, -17, -17, -17, -17, -16, -16, -16, -16, -15, -15,
    -15, -15, -14, -14, -14, -14, -13, -13, -13, -13, -13, -12, -12, -12, -12, -11,
};

static s8 sIndex2IdTable[16];
static s8 sId2IndexTable[96];
static u32 __HBMMIXSoundMode;
static HBMMIXChannel *__HBMMIXChannel;
static HBMMIXChannel __s_HBMMIXChannel[16];
static int __init;

static void __HBMMIXSetPan(HBMMIXChannel *p) {
    int pan = p->pan;
    int ipan = 127 - pan;
    if (__HBMMIXSoundMode == 3) {
        p->l = __HBMMIX_DPL2_front[pan];
        p->r = __HBMMIX_DPL2_front[ipan];
        p->f = __HBMMIX_DPL2_front[0];
        p->b = __HBMMIX_DPL2_front[127];
        p->l1 = __HBMMIX_DPL2_rear[ipan];
        p->r1 = __HBMMIX_DPL2_rear[pan];
    } else {
        p->l = __HBMMIXPanTable[pan];
        p->r = __HBMMIXPanTable[ipan];
        p->f = __HBMMIXPanTable[0];
        p->b = __HBMMIXPanTable[127];
        p->l1 = 0;
        p->r1 = 0;
    }
}

static inline u16 __HBMMIXGetVolume(int dB) {
    if (dB <= -904) {
        return 0;
    }
    if (dB >= 60) {
        return 0xFF64;
    }
    return __HBMMIXVolumeTable[dB + 904];
}

static inline void __HBMMIXResetChannel(HBMMIXChannel *p) {
    p->mode = 0x50000000;
    p->input = 0;
    p->auxA = -960;
    p->fader = 0;
    p->pan = 64;
    p->v = p->vL = p->vR = p->vS = p->vAL = p->vAR = p->vAS = p->vBL = p->vBR = p->vBS = p->vCL = p->vCR = p->vCS = 0;
    __HBMMIXSetPan(p);
}

static inline void HBMInitIndex(void) {
    int i;
    for (i = 0; i < 16; i++) {
        sIndex2IdTable[i] = -1;
    }
    for (i = 0; i < 96; i++) {
        sId2IndexTable[i] = -1;
    }
}

extern "C" {

void HBMMIXInit(void) {
    int i;
    if (!AXIsInit()) {
        return;
    }
    if (__init) {
        return;
    }
    HBMInitIndex();
    __HBMMIXChannel = __s_HBMMIXChannel;
    for (i = 0; i < 16; i++) {
        __HBMMIXChannel[i].axvpb = NULL;
        __HBMMIXResetChannel(&__HBMMIXChannel[i]);
    }
    __HBMMIXSoundMode = 1;
    __init = 1;
}

void HBMMIXQuit(void) {
    __HBMMIXChannel = NULL;
    __init = 0;
}

void HBMMIXInitChannel(AXVPB *axvpb, int input, int auxA, int pan, int fader) {
    BOOL old;
    HBMMIXChannel *p;
    u32 ctrl;
    u16 *q;
    p = &__HBMMIXChannel[HBMGetIndex(axvpb->index)];
    p->axvpb = axvpb;
    p->mode = 0;
    p->input = input;
    p->auxA = auxA;
    p->pan = pan;
    p->fader = fader;
    __HBMMIXSetPan(p);
    p->v = __HBMMIXGetVolume(input);
    ctrl = 0;
    switch (__HBMMIXSoundMode) {
    case 0:
        p->vL = __HBMMIXGetVolume(p->fader + p->f);
        p->vR = __HBMMIXGetVolume(p->fader + p->f);
        p->vS = __HBMMIXGetVolume(p->fader + p->b - 30);
        p->vAL = __HBMMIXGetVolume(p->fader + p->auxA + p->f);
        p->vAR = __HBMMIXGetVolume(p->fader + p->auxA + p->f);
        p->vAS = __HBMMIXGetVolume(p->fader + p->auxA + p->b - 30);
        p->vBL = 0;
        p->vBR = 0;
        p->vBS = 0;
        p->vCL = 0;
        p->vCR = 0;
        p->vCS = 0;
        break;
    case 1:
    case 2:
        p->vL = __HBMMIXGetVolume(p->fader + p->l + p->f);
        p->vR = __HBMMIXGetVolume(p->fader + p->r + p->f);
        p->vS = __HBMMIXGetVolume(p->fader + p->b - 30);
        p->vAL = __HBMMIXGetVolume(p->fader + p->auxA + p->l + p->f);
        p->vAR = __HBMMIXGetVolume(p->fader + p->auxA + p->r + p->f);
        p->vAS = __HBMMIXGetVolume(p->fader + p->auxA + p->b - 30);
        p->vBL = 0;
        p->vBR = 0;
        p->vBS = 0;
        p->vCL = 0;
        p->vCR = 0;
        p->vCS = 0;
        break;
    case 3:
        p->vL = __HBMMIXGetVolume(p->fader + p->l + p->f);
        p->vR = __HBMMIXGetVolume(p->fader + p->r + p->f);
        p->vS = __HBMMIXGetVolume(p->fader + p->l1 + p->b);
        p->vCL = __HBMMIXGetVolume(p->fader + p->r1 + p->b);
        p->vAL = __HBMMIXGetVolume(p->fader + p->auxA + p->l + p->f);
        p->vAR = __HBMMIXGetVolume(p->fader + p->auxA + p->r + p->f);
        p->vAS = __HBMMIXGetVolume(p->fader + p->auxA + p->l1 + p->b);
        p->vCR = __HBMMIXGetVolume(p->fader + p->auxA + p->r1 + p->b);
        p->vBL = 0;
        p->vBR = 0;
        p->vBS = 0;
        p->vCS = 0;
        ctrl |= 0x80000000;
        break;
    }
    old = OSDisableInterrupts();
    axvpb->pb.ve.currentVolume = p->v;
    axvpb->pb.ve.currentDelta = 0;
    q = (u16 *)&axvpb->pb.mix;
    if ((*q++ = p->vL) != 0) {
        ctrl |= 0x1;
    }
    *q++ = 0;
    if ((*q++ = p->vR) != 0) {
        ctrl |= 0x2;
    }
    *q++ = 0;
    if ((*q++ = p->vAL) != 0) {
        ctrl |= 0x10000;
    }
    *q++ = 0;
    if ((*q++ = p->vAR) != 0) {
        ctrl |= 0x20000;
    }
    *q++ = 0;
    if ((*q++ = p->vBL) != 0) {
        ctrl |= 0x200000;
    }
    *q++ = 0;
    if ((*q++ = p->vBR) != 0) {
        ctrl |= 0x400000;
    }
    *q++ = 0;
    if ((*q++ = p->vCL) != 0) {
        ctrl |= 0x4000000;
    }
    *q++ = 0;
    if ((*q++ = p->vCR) != 0) {
        ctrl |= 0x8000000;
    }
    *q++ = 0;
    if ((*q++ = p->vS) != 0) {
        ctrl |= 0x8;
    }
    *q++ = 0;
    if ((*q++ = p->vAS) != 0) {
        ctrl |= 0x80000;
    }
    *q++ = 0;
    if ((*q++ = p->vBS) != 0) {
        ctrl |= 0x1000000;
    }
    *q++ = 0;
    if ((*q++ = p->vCS) != 0) {
        ctrl |= 0x20000000;
    }
    *q++ = 0;
    axvpb->pb.mixerCtrl = ctrl;
    axvpb->sync |= 0x112;
    memset(&axvpb->pb.rmtMix, 0, sizeof(AXPBRMTMIX));
    axvpb->pb.rmtMixerCtrl = 0;
    axvpb->sync |= 0x3000000;
    OSRestoreInterrupts(old);
}

void HBMMIXReleaseChannel(AXVPB *axvpb) { __HBMMIXChannel[HBMGetIndex(axvpb->index)].axvpb = NULL; }

void HBMMIXSetInput(AXVPB *axvpb, int dB) {
    HBMMIXChannel *p = &__HBMMIXChannel[HBMGetIndex(axvpb->index)];
    p->input = dB;
    p->mode |= 0x10000000;
}

void HBMMIXSetAuxA(AXVPB *axvpb, int dB) {
    HBMMIXChannel *p = &__HBMMIXChannel[HBMGetIndex(axvpb->index)];
    p->auxA = dB;
    p->mode |= 0x40000000;
}

void HBMMIXSetPan(AXVPB *axvpb, int pan) {
    HBMMIXChannel *p = &__HBMMIXChannel[HBMGetIndex(axvpb->index)];
    p->pan = pan < 0 ? 0 : pan > 127 ? 127 : pan;
    __HBMMIXSetPan(p);
    p->mode |= 0x40000000;
}

void HBMMIXSetFader(AXVPB *axvpb, int dB) {
    HBMMIXChannel *p = &__HBMMIXChannel[HBMGetIndex(axvpb->index)];
    p->fader = dB;
    p->mode |= 0x40000000;
}

void HBMMIXUpdateSettings(void) {
    int i;
    int setNewMix;
    int setNewVolume;
    HBMMIXChannel *p;
    AXVPB *axvpb;
    u32 ctrl;
    u16 *q;
    if (!__init) {
        return;
    }
    for (i = 0; i < 16; i++) {
        p = &__HBMMIXChannel[i];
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
                p->v1 = __HBMMIXGetVolume(p->input);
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
                switch (__HBMMIXSoundMode) {
                case 0:
                    p->vL1 = __HBMMIXGetVolume(p->fader + p->f);
                    p->vR1 = __HBMMIXGetVolume(p->fader + p->f);
                    p->vS1 = __HBMMIXGetVolume(p->fader + p->b - 30);
                    p->vAL1 = __HBMMIXGetVolume(p->fader + p->auxA + p->f);
                    p->vAR1 = __HBMMIXGetVolume(p->fader + p->auxA + p->f);
                    p->vAS1 = __HBMMIXGetVolume(p->fader + p->auxA + p->b - 30);
                    p->vBL1 = 0;
                    p->vBR1 = 0;
                    p->vBS1 = 0;
                    p->vCL1 = 0;
                    p->vCR1 = 0;
                    p->vCS1 = 0;
                    break;
                case 1:
                case 2:
                    p->vL1 = __HBMMIXGetVolume(p->fader + p->l + p->f);
                    p->vR1 = __HBMMIXGetVolume(p->fader + p->r + p->f);
                    p->vS1 = __HBMMIXGetVolume(p->fader + p->b - 30);
                    p->vAL1 = __HBMMIXGetVolume(p->fader + p->auxA + p->l + p->f);
                    p->vAR1 = __HBMMIXGetVolume(p->fader + p->auxA + p->r + p->f);
                    p->vAS1 = __HBMMIXGetVolume(p->fader + p->auxA + p->b - 30);
                    p->vBL1 = 0;
                    p->vBR1 = 0;
                    p->vBS1 = 0;
                    p->vCL1 = 0;
                    p->vCR1 = 0;
                    p->vCS1 = 0;
                    break;
                case 3:
                    p->vL1 = __HBMMIXGetVolume(p->fader + p->l + p->f);
                    p->vR1 = __HBMMIXGetVolume(p->fader + p->r + p->f);
                    p->vS1 = __HBMMIXGetVolume(p->fader + p->l1 + p->b);
                    p->vCL1 = __HBMMIXGetVolume(p->fader + p->r1 + p->b);
                    p->vAL1 = __HBMMIXGetVolume(p->fader + p->auxA + p->l + p->f);
                    p->vAR1 = __HBMMIXGetVolume(p->fader + p->auxA + p->r + p->f);
                    p->vAS1 = __HBMMIXGetVolume(p->fader + p->auxA + p->l1 + p->b);
                    p->vCR1 = __HBMMIXGetVolume(p->fader + p->auxA + p->r1 + p->b);
                    p->vBL1 = 0;
                    p->vBR1 = 0;
                    p->vBS1 = 0;
                    p->vCS1 = 0;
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
                if ((*q++ = p->vL) != 0) {
                    ctrl |= 0x1;
                }
                if ((*q++ = (p->vL1 - p->vL) / 96) != 0) {
                    ctrl |= 0x4;
                }
                if ((*q++ = p->vR) != 0) {
                    ctrl |= 0x2;
                }
                if ((*q++ = (p->vR1 - p->vR) / 96) != 0) {
                    ctrl |= 0x4;
                }
                if ((*q++ = p->vAL) != 0) {
                    ctrl |= 0x10000;
                }
                if ((*q++ = (p->vAL1 - p->vAL) / 96) != 0) {
                    ctrl |= 0x40000;
                }
                if ((*q++ = p->vAR) != 0) {
                    ctrl |= 0x20000;
                }
                if ((*q++ = (p->vAR1 - p->vAR) / 96) != 0) {
                    ctrl |= 0x40000;
                }
                if ((*q++ = p->vBL) != 0) {
                    ctrl |= 0x200000;
                }
                if ((*q++ = (p->vBL1 - p->vBL) / 96) != 0) {
                    ctrl |= 0x800000;
                }
                if ((*q++ = p->vBR) != 0) {
                    ctrl |= 0x400000;
                }
                if ((*q++ = (p->vBR1 - p->vBR) / 96) != 0) {
                    ctrl |= 0x800000;
                }
                if ((*q++ = p->vCL) != 0) {
                    ctrl |= 0x4000000;
                }
                if ((*q++ = (p->vCL1 - p->vCL) / 96) != 0) {
                    ctrl |= 0x10000000;
                }
                if ((*q++ = p->vCR) != 0) {
                    ctrl |= 0x8000000;
                }
                if ((*q++ = (p->vCR1 - p->vCR) / 96) != 0) {
                    ctrl |= 0x10000000;
                }
                if ((*q++ = p->vS) != 0) {
                    ctrl |= 0x8;
                }
                if ((*q++ = (p->vS1 - p->vS) / 96) != 0) {
                    ctrl |= 0x10;
                }
                if ((*q++ = p->vAS) != 0) {
                    ctrl |= 0x80000;
                }
                if ((*q++ = (p->vAS1 - p->vAS) / 96) != 0) {
                    ctrl |= 0x100000;
                }
                if ((*q++ = p->vBS) != 0) {
                    ctrl |= 0x1000000;
                }
                if ((*q++ = (p->vBS1 - p->vBS) / 96) != 0) {
                    ctrl |= 0x2000000;
                }
                if ((*q++ = p->vCS) != 0) {
                    ctrl |= 0x20000000;
                }
                if ((*q++ = (p->vCS1 - p->vCS) / 96) != 0) {
                    ctrl |= 0x40000000;
                }
                axvpb->pb.mixerCtrl = ctrl;
                axvpb->sync |= 0x12;
            }
        }
    }
}

int HBMAllocIndex(u32 key) {
    int i;
    for (i = 0; i < 16; i++) {
        if (sIndex2IdTable[i] < 0) {
            sIndex2IdTable[i] = (s8)key;
            sId2IndexTable[key] = (s8)i;
            return i;
        }
    }
    return -1;
}

int HBMGetIndex(u32 key) { return sId2IndexTable[key]; }

void HBMFreeIndex(int index) {
    int key = sIndex2IdTable[index];
    sIndex2IdTable[index] = -1;
    sId2IndexTable[key] = -1;
}

void HBMFreeIndexByKey(u32 key) {
    int index = sId2IndexTable[key];
    if (index < 0) {
        return;
    }
    sId2IndexTable[key] = -1;
    sIndex2IdTable[index] = -1;
}

}  // extern "C"
