// HBMBase.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" void *__dt__Q210homebutton10HomeButtonFv(void *a0, int a1);
extern "C" void setAdjustFlag__Q210homebutton10HomeButtonFi(void *self, int a1);
extern "C" void startBlackOut__Q210homebutton10HomeButtonFv(void *a0);
extern "C" void startLeftEvent__Q210homebutton10HomeButtonFPCc(void *a0, const char *a1);
typedef struct xE16 { char b[16]; } xE16;
typedef struct xE24 { char b[24]; } xE24;
typedef struct xE4 { char b[4]; } xE4;
typedef struct xE48 { char b[48]; } xE48;
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_13_0600 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual int f13(int, int); };
struct VObj_0_23_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual int f23(); };
struct VObj_0_5_E8EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int); };
struct VObj_0_7_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual int f7(); };
struct VObj_1F0_0_E8EA { char pad[496]; virtual void f0(int); };
extern "C" void AxSoundMain__10homebuttonFv(void);
extern "C" void GXClearVtxDesc(void);
extern "C" void GXLoadPosMtxImm(const void *, unsigned long);
extern "C" void GXSetAlphaCompare(int, unsigned char, int, int, unsigned char);
extern "C" void GXSetAlphaUpdate(unsigned char);
extern "C" void GXSetBlendMode(int, int, int, int);
extern "C" void GXSetChanCtrl(int, unsigned char, int, int, unsigned long, int, int);
extern "C" void GXSetCullMode(int);
extern "C" void GXSetCurrentMtx(unsigned long);
extern "C" void GXSetDispCopyGamma(int);
extern "C" void GXSetNumChans(unsigned char);
extern "C" void GXSetNumIndStages(unsigned char);
extern "C" void GXSetNumTevStages(unsigned char);
extern "C" void GXSetNumTexGens(unsigned char);
extern "C" void GXSetTevAlphaIn(int, int, int, int, int);
extern "C" void GXSetTevAlphaOp(int, int, int, int, unsigned char, int);
extern "C" void GXSetTevColorIn(int, int, int, int, int);
extern "C" void GXSetTevColorOp(int, int, int, int, unsigned char, int);
extern "C" void GXSetTevOrder(int, int, int, int);
extern "C" void GXSetTevSwapMode(int, int, int);
extern "C" void GXSetTevSwapModeTable(int, int, int, int, int);
extern "C" void GXSetVtxAttrFmt(int, int, int, int, unsigned char);
extern "C" void GXSetVtxDesc(int, int);
extern "C" void GXSetZMode(unsigned char, int, unsigned char);
extern "C" void InitAxSound__10homebuttonFPCvPvUl(const void *, void *, unsigned long);
extern "C" void MEMAllocFromAllocator(void *, int);
extern "C" int MEMDestroyExpHeap(int);
extern "C" void MEMFreeToAllocator(void *, int);
extern "C" void OSCancelAlarm(void *);
extern "C" int OSGetAlarmUserData(void *);
extern "C" void OSRegisterVersion(int);
extern "C" void PSMTXIdentity(void *);
extern "C" void ShutdownAxSound__10homebuttonFv(void);
extern "C" int __HBMVersion[];
extern "C" void __dl__FPv(void *);
extern "C" void *__dt__Q210homebutton10ControllerFv(void *, int);
extern "C" void *__dt__Q36nw4hbm3lyt16ResourceAccessorFv(void *, int);
extern "C" void *__dt__Q36nw4hbm3lyt8DrawInfoFv(void *, int);
extern "C" void *__dt__Q46nw4hbm2ut6detail12LinkListImplFv(void *, int);
extern "C" void calc__Q210homebutton10HomeButtonFPC17HBMControllerData(void *, const HBMControllerData *);
extern "C" void clrBatteryFlag__Q210homebutton10ControllerFv(void *);
extern "C" void initFrame__Q210homebutton15FrameControllerFv(void *);
extern "C" void init__Q210homebutton10HomeButtonFv(void *);
extern "C" int scBatteryPaneName__Q210homebutton10HomeButton[];
extern "C" int scBtnName__Q210homebutton10HomeButton[];
extern "C" int scFuncTouchPaneName__Q210homebutton10HomeButton[];
extern "C" int scGroupAnmTable__10homebutton[];
extern "C" int spAllocator[];
extern "C" int spHomeButtonObj__Q210homebutton10HomeButton[];
extern "C" void startPointEvent__Q210homebutton10HomeButtonFPCcPv(void *, const char *, void *);
extern "C" void startTrigEvent__Q210homebutton10HomeButtonFPCc(void *, const char *);
extern "C" void stopMotor__Q210homebutton10ControllerFv(void *);
extern "C" int strcmp(const char *, const char *);
extern "C" void updateSound__Q210homebutton10ControllerFv(void *);
#ifdef NON_MATCHING
extern "C" void HBMAllocMem__FUl(unsigned long a0);
extern "C" void HBMFreeMem__FPv(void *a0);
extern "C" void RetrySimpleSyncCallback__10homebuttonFP7OSAlarmP9OSContext(void *a0, OSContext *a1);
extern "C" void SpeakerCallback__10homebuttonFP7OSAlarmP9OSContext(void *a0, OSContext *a1);
extern "C" int getPaneNo__Q210homebutton10HomeButtonFPCc(void *a0, const char *a1);
extern "C" void initgx__10homebuttonFv(void);
typedef struct xE2 { char b[2]; } xE2;
typedef struct xS8_7376 { int x0; int x4; } xS8_7376;
struct VObj_0_14_E2EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual int f14(int); };
struct VObj_0_18_E8EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(int); };
struct VObj_0_8_E8EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(int); };
extern "C" void AXFXGetHooks(void *, void *);
extern "C" void AXFXReverbHiCallback(int, int);
extern "C" int AXFXReverbHiInit(void *);
extern "C" void AXFXSetHooks(int, int);
extern "C" void AXGetAuxACallback(void *, void *);
extern "C" int AXGetAuxAReturnVolume(void);
extern "C" int AXGetAuxBReturnVolume(void);
extern "C" int AXGetAuxCReturnVolume(void);
extern "C" void AXRegisterAuxACallback(int, int);
extern "C" void AXSetAuxAReturnVolume(int);
extern "C" void AXSetAuxBReturnVolume(int);
extern "C" void AXSetAuxCReturnVolume(int);
extern "C" void GXBegin(int, int, unsigned short);
extern "C" void GXSetTevColor(int, _GXColor);
extern "C" void OSCreateAlarm(void *);
extern "C" void OSInitMutex(int);
extern "C" void OSSetAlarm(void *, int, int, int, int);
extern "C" void OSSetAlarmUserData(void *, int);
extern "C" int WPADIsSpeakerEnabled(int);
extern "C" int WPADSetSimpleSyncCallback(int);
extern "C" void WPADStartFastSimpleSync(void);
extern "C" int WPADStopSimpleSync(void);
extern "C" void *__ct__Q36nw4hbm3lyt8DrawInfoFv(void *);
extern "C" void getInfoAsync__Q210homebutton10ControllerFP8WPADInfo(void *, void *);
extern "C" int isPlayReady__Q210homebutton10ControllerCFv(void *);
extern "C" void playSound__Q210homebutton10ControllerFi(void *, int);
extern "C" int sMutex__Q210homebutton10HomeButton[];
extern "C" int scAnmTable__10homebutton[];
extern "C" int scCursorPaneName__Q210homebutton10HomeButton[];
#endif

// 0x805EC634, size 0x10, HBMAllocMem
extern "C" void HBMAllocMem__FUl(unsigned long a0) {
    MEMAllocFromAllocator((void *)spAllocator[0], a0);
}

// 0x805EC644, size 0x10, HBMFreeMem
extern "C" void HBMFreeMem__FPv(void *a0) {
    MEMFreeToAllocator((void *)spAllocator[0], (int)a0);
}

// 0x805EC654, size 0x150, TODO: HBMCreate
// 0x805EC7A4, size 0x98
extern "C" void HBMDelete(void) {
    int t1 = spHomeButtonObj__Q210homebutton10HomeButton[0];
    void *t2 = *(void **)((char *)t1 + 0x4);
    __dt__Q210homebutton10HomeButtonFv((void *)t1, -1);
    MEMFreeToAllocator((void *)spAllocator[0], spHomeButtonObj__Q210homebutton10HomeButton[0]);
    spHomeButtonObj__Q210homebutton10HomeButton[0] = 0;
    int v1;
    if (*(int *)((char *)t2 + 0x3c)) {
        v1 = 0;
    } else {
        v1 = 2;
        if (*(int *)((char *)t2 + 0x10)) {
            v1 = 1;
        }
    }
    if (v1 == 1) {
        MEMDestroyExpHeap(*(int *)((char *)spAllocator[0] + 0x4));
    }
}

// 0x805EC83C, size 0x34
extern "C" void HBMInit(void) {
    OSRegisterVersion(__HBMVersion[0]);
    init__Q210homebutton10HomeButtonFv((void *)spHomeButtonObj__Q210homebutton10HomeButton[0]);
}

// 0x805EC870, size 0x50
extern "C" int HBMCalc(const void *a0) {
    calc__Q210homebutton10HomeButtonFPC17HBMControllerData((void *)spHomeButtonObj__Q210homebutton10HomeButton[0], (const HBMControllerData *)a0);
    if (*(int *)((char *)spHomeButtonObj__Q210homebutton10HomeButton[0] + 0x10) != 18) {
        return -1;
    }
    return *(int *)((char *)spHomeButtonObj__Q210homebutton10HomeButton[0] + 0xb0);
}

#ifdef NON_MATCHING
// 0x805EC8C0, size 0x15C. Compiles, but does not match the original code.
extern "C" void HBMDraw(void) {
    int t1 = spHomeButtonObj__Q210homebutton10HomeButton[0];
    initgx__10homebuttonFv();
    ((VObj_0_8_E8EA *)*(void **)((char *)t1 + 0x1e8))->f8(t1 + 520);
    if (!*(int *)((char *)*(void **)((char *)t1 + 0x4) + 0x20)) {
        int v2 = t1 + 12;
        for (int v3 = 3; v3 >= 0; v3--) {
            ((VObj_0_8_E8EA *)*(void **)((char *)v2 + 0x1ec))->f8(t1 + 520);
            v2 -= 4;
        }
    }
    unsigned char t3 = (unsigned char)(((*(int *)((char *)t1 + 0x404) << 8) - *(int *)((char *)t1 + 0x404)) / *(int *)((char *)t1 + 0x408));
    initgx__10homebuttonFv();
    int v4;
    if (*(unsigned char *)((char *)t1 + 0x410)) {
        char loc_10[20];
        loc_10[0] = *(unsigned char *)((char *)t1 + 0x411);
        loc_10[1] = *(unsigned char *)((char *)t1 + 0x412);
        loc_10[2] = *(unsigned char *)((char *)t1 + 0x413);
        loc_10[3] = t3;
        v4 = *(int *)loc_10;
    } else {
        char loc_f[1];
        loc_f[0] = t3;
        v4 = 0;
    }
    _GXColor loc_8;
    *((int *)&loc_8) = v4;
    GXSetTevColor(1, loc_8);
    GXBegin(128, 0, 4);
    *(volatile float *)0xcc008000 = -1000.0f;
    *(volatile float *)0xcc008000 = -1000.0f;
    *(volatile float *)0xcc008000 = -1000.0f;
    *(volatile float *)0xcc008000 = 1000.0f;
    *(volatile float *)0xcc008000 = 1000.0f;
    *(volatile float *)0xcc008000 = 1000.0f;
    *(volatile float *)0xcc008000 = 1000.0f;
    *(volatile float *)0xcc008000 = -1000.0f;
}
#endif

// 0x805ECA1C, size 0x24
extern "C" int HBMGetSelectBtnNum(void) {
    if (*(int *)((char *)spHomeButtonObj__Q210homebutton10HomeButton[0] + 0x10) != 18) {
        return -1;
    } else {
        return *(int *)((char *)spHomeButtonObj__Q210homebutton10HomeButton[0] + 0xb0);
    }
}

// 0x805ECA40, size 0x10
extern "C" void HBMSetAdjustFlag(int a0) {
    setAdjustFlag__Q210homebutton10HomeButtonFi((void *)spHomeButtonObj__Q210homebutton10HomeButton[0], a0);
}

// 0x805ECA50, size 0xC
extern "C" void HBMStartBlackOut(void) {
    startBlackOut__Q210homebutton10HomeButtonFv((void *)spHomeButtonObj__Q210homebutton10HomeButton[0]);
}

// 0x805ECA5C, size 0x10
extern "C" int HBMIsReassignedControllers(void) {
    return *(unsigned char *)((char *)spHomeButtonObj__Q210homebutton10HomeButton[0] + 0x88);
}

// 0x805ECA6C, size 0x4
extern "C" void HBMCreateSound(void *a0, void *a1, unsigned long a2) {
    InitAxSound__10homebuttonFPCvPvUl(a0, a1, a2);
}

// 0x805ECA70, size 0x4
extern "C" void HBMDeleteSound(void) {
    ShutdownAxSound__10homebuttonFv();
}

// 0x805ECA74, size 0x54
static inline int HBMUpdateSound_inl1(int t2) {
    for (int v2 = 0; v2 < 4; v2++) {
        updateSound__Q210homebutton10ControllerFv((void *)*(int *)((char *)t2 + 0x25c));
        t2 += 4;
    }
    return t2;
}
extern "C" void HBMUpdateSound(void) {
    int t1 = spHomeButtonObj__Q210homebutton10HomeButton[0];
    AxSoundMain__10homebuttonFv();
    int v1 = t1;
    v1 = HBMUpdateSound_inl1(v1);
}

#ifdef NON_MATCHING
// 0x805ECAC8, size 0x104, homebutton::HomeButton::constructor. Compiles, but does not match the original code.
extern "C" void *__ct__Q210homebutton10HomeButtonFPC11HBMDataInfo(void *a0, const HBMDataInfo *a1) {
    *(const HBMDataInfo **)((char *)a0 + 0x4) = a1;
    *(int *)((char *)a0 + 0x1e8) = 0;
    *(int *)((char *)a0 + 0x200) = 0;
    __ct__Q36nw4hbm3lyt8DrawInfoFv(((char *)a0 + 0x208));
    *(int *)a0 = 0;
    *(int *)((char *)a0 + 0x10) = 2;
    *(int *)((char *)a0 + 0x14) = -1;
    *(int *)((char *)a0 + 0x18) = 0;
    *(int *)((char *)a0 + 0x64) = 0;
    *(int *)((char *)a0 + 0x68) = 0;
    *(int *)((char *)a0 + 0x6c) = 0;
    *(int *)((char *)a0 + 0x70) = 0;
    *(int *)((char *)a0 + 0x74) = 0;
    *(unsigned char *)((char *)a0 + 0x86) = 0;
    *(unsigned char *)((char *)a0 + 0x87) = 0;
    *(unsigned char *)((char *)a0 + 0x88) = 0;
    *(int *)((char *)a0 + 0xb0) = -1;
    *(int *)((char *)a0 + 0x404) = 0;
    *(int *)((char *)a0 + 0x408) = 30;
    *(int *)((char *)a0 + 0x40c) = 0;
    *(unsigned char *)((char *)a0 + 0x410) = 1;
    *(unsigned char *)((char *)a0 + 0x411) = 0;
    *(unsigned char *)((char *)a0 + 0x412) = 0;
    *(unsigned char *)((char *)a0 + 0x413) = 0;
    *(int *)((char *)a0 + 0x5c8) = 1;
    int v1 = 0;
    do {
        OSCreateAlarm((void *)(((char *)&((xE48 *)a0)[v1]) + 1048));
        OSCreateAlarm((void *)(((char *)&((xE48 *)a0)[v1]) + 1240));
        v1 = v1 + 1;
    } while (v1 < 4);
    OSCreateAlarm(((char *)a0 + 0x598));
    OSInitMutex((int)sMutex__Q210homebutton10HomeButton);
    return a0;
}
#endif

// 0x805ECBCC, size 0x2A0, homebutton::HomeButton::destructor
extern "C" void *__dt__Q210homebutton10HomeButtonFv(void *a0, int a1) {
    if (a0) {
        ((VObj_0_0_E8EA *)*(void **)((char *)a0 + 0x1fc))->f0(-1);
        MEMFreeToAllocator((void *)spAllocator[0], *(int *)((char *)a0 + 0x1fc));
        ((VObj_0_0_E8EA *)*(void **)((char *)a0 + 0x1e8))->f0(-1);
        MEMFreeToAllocator((void *)spAllocator[0], *(int *)((char *)a0 + 0x1e8));
        if (!*(int *)((char *)*(void **)((char *)a0 + 0x4) + 0x20)) {
            for (int v1 = 0; v1 < 4; v1++) {
                ((VObj_0_0_E8EA *)*(void **)((char *)&((xE4 *)a0)[v1] + 0x1ec))->f0(-1);
                MEMFreeToAllocator((void *)spAllocator[0], *(int *)((char *)&((xE4 *)a0)[v1] + 0x1ec));
            }
        }
        for (int v2 = 0; v2 < *(int *)((char *)a0 + 0xc); v2++) {
            ((VObj_0_0_E8EA *)*(void **)((char *)&((xE4 *)a0)[v2] + 0x270))->f0(-1);
            MEMFreeToAllocator((void *)spAllocator[0], *(int *)((char *)&((xE4 *)a0)[v2] + 0x270));
        }
        for (int v3 = 0; v3 < 15; v3++) {
            ((VObj_0_0_E8EA *)*(void **)((char *)&((xE4 *)a0)[v3] + 0x3c8))->f0(-1);
            MEMFreeToAllocator((void *)spAllocator[0], *(int *)((char *)&((xE4 *)a0)[v3] + 0x3c8));
        }
        for (int v4 = 0; v4 < 74; v4++) {
            ((VObj_0_0_E8EA *)*(void **)((char *)&((xE4 *)a0)[v4] + 0x2a0))->f0(-1);
            MEMFreeToAllocator((void *)spAllocator[0], *(int *)((char *)&((xE4 *)a0)[v4] + 0x2a0));
        }
        MEMFreeToAllocator((void *)spAllocator[0], *(int *)((char *)a0 + 0x204));
        ((VObj_0_5_E8EA *)*(void **)((char *)a0 + 0x200))->f5(-1);
        MEMFreeToAllocator((void *)spAllocator[0], *(int *)((char *)a0 + 0x200));
        for (int v5 = 0; v5 < 4; v5++) {
            __dt__Q210homebutton10ControllerFv((void *)*(int *)((char *)&((xE4 *)a0)[v5] + 0x25c), -1);
            MEMFreeToAllocator((void *)spAllocator[0], *(int *)((char *)&((xE4 *)a0)[v5] + 0x25c));
        }
        ((VObj_1F0_0_E8EA *)*(void **)((char *)a0 + 0x26c))->f0(-1);
        MEMFreeToAllocator((void *)spAllocator[0], *(int *)((char *)a0 + 0x26c));
        *(int *)((char *)a0 + 0x26c) = 0;
        MEMFreeToAllocator((void *)spAllocator[0], *(int *)((char *)a0 + 0xa8));
        MEMFreeToAllocator((void *)spAllocator[0], *(int *)((char *)a0 + 0xac));
        for (int v6 = 0; v6 < 4; v6++) {
            OSCancelAlarm((void *)((char *)&((xE48 *)((char *)a0 + 0x418))[v6]));
            OSCancelAlarm((void *)((char *)&((xE48 *)((char *)a0 + 0x4d8))[v6]));
        }
        OSCancelAlarm((void *)((char *)a0 + 0x598));
        __dt__Q36nw4hbm3lyt8DrawInfoFv((void *)((char *)a0 + 0x208), -1);
        if (a1 > 0) {
            __dl__FPv(a0);
        }
    }
    return a0;
}

// 0x805ECE6C, size 0x6C, nw4hbm::lyt::ArcResourceAccessor::destructor
extern "C" void *__dt__Q36nw4hbm3lyt19ArcResourceAccessorFv(void *self, int a1) {
    if (self) {
        if (((char *)self + 0x24)) {
            __dt__Q46nw4hbm2ut6detail12LinkListImplFv(((char *)self + 0x24), 0);
        }
        __dt__Q36nw4hbm3lyt16ResourceAccessorFv(self, 0);
        if (a1 > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}

// 0x805ECED8, size 0x908, TODO: create__Q210homebutton10HomeButtonFv
// 0x805ED7E0, size 0x168, TODO: set_config__Q210homebutton10HomeButtonFv
#ifdef NON_MATCHING
// 0x805ED948, size 0x84, homebutton::HomeButton::set_text. Compiles, but does not match the original code.
extern "C" void set_text__Q210homebutton10HomeButtonFv(void *a0) {
    int v1 = 0;
    int v2 = 0;
    int v3 = 0;
    int v4 = 0;
    while ((*(unsigned short **)((char *)*(void **)((char *)a0 + 0x4) + 0x8))[v3]) {
        int v9;
        int v10;
        if ((*(unsigned short **)((char *)*(void **)((char *)a0 + 0x4) + 0x8))[v3] == 34) {
            int v7;
            int v8;
            if (!v1) {
                v1 = 1;
                *(int *)((char *)((v4 * 24) + (int)((char *)a0 + v2)) + 0xb4) = (int)((char *)&((xE2 *)*(void **)((char *)*(void **)((char *)a0 + 0x4) + 0x8))[v3 + 1]);
                int v5;
                int v6;
                if (v4 + 1 == 7) {
                    v5 = 0;
                    v6 = v2 + 4;
                } else {
                    v5 = v4 + 1;
                    v6 = v2;
                }
                v7 = v5;
                v8 = v6;
            } else {
                v1 = 0;
                v7 = v4;
                v8 = v2;
            }
            v9 = v7;
            v10 = v8;
        } else {
            v9 = v4;
            v10 = v2;
        }
        v2 = v10;
        v3++;
        v4 = v9;
    }
}
#endif

// 0x805ED9CC, size 0x358, TODO: init__Q210homebutton10HomeButtonFv
// 0x805EDD24, size 0x200, TODO: init_volume__Q210homebutton10HomeButtonFv
#ifdef NON_MATCHING
// 0x805EDF24, size 0x124, homebutton::HomeButton::init_sound. Compiles, but does not match the original code.
extern "C" int init_sound__Q210homebutton10HomeButtonFv(void *self) {
    if (*(int *)((char *)*(void **)((char *)self + 0x4) + 0x14)) {
        ((void (*)(int, int))*(int *)((char *)*(void **)((char *)self + 0x4) + 0x14))(0, 0);
    }
    *(unsigned short *)((char *)self + 0x5d4) = AXGetAuxAReturnVolume();
    *(unsigned short *)((char *)self + 0x5d6) = AXGetAuxBReturnVolume();
    *(unsigned short *)((char *)self + 0x5d8) = AXGetAuxCReturnVolume();
    AXFXGetHooks((int)((char *)self + 0x5dc), (int)((char *)self + 0x5e0));
    AXGetAuxACallback((int)((char *)self + 0x744), (int)((char *)self + 0x748));
    AXFXSetHooks((int)HBMAllocMem__FUl, (int)HBMFreeMem__FPv);
    *(float *)((char *)self + 0x73c) = 0.0f;
    *(float *)((char *)self + 0x734) = 2.5f;
    *(float *)((char *)self + 0x72c) = 0.5f;
    *(float *)((char *)self + 0x738) = 0.0f;
    *(float *)((char *)self + 0x740) = 0.0f;
    *(float *)((char *)self + 0x730) = 1.0f;
    AXFXReverbHiInit((int)((char *)self + 0x5e4));
    AXRegisterAuxACallback((int)AXFXReverbHiCallback, (int)((char *)self + 0x5e4));
    AXSetAuxAReturnVolume((unsigned short)32768);
    AXSetAuxBReturnVolume(0);
    AXSetAuxCReturnVolume(0);
    void *t1 = *(void **)((char *)self + 0x4);
    int v1;
    if (*(int *)((char *)t1 + 0x14)) {
        int t2 = ((int (*)(int, int))*(int *)((char *)t1 + 0x14))(1, 0);
        v1 = t2;
    } else {
        v1 = (int)t1;
    }
    *(unsigned char *)((char *)self + 0x8e) = 1;
    return v1;
}
#endif

#ifdef NON_MATCHING
// 0x805EE048, size 0x268, homebutton::HomeButton::init_battery. Compiles, but does not match the original code.
extern "C" void init_battery__Q210homebutton10HomeButtonFPC17HBMControllerData(void *self, const HBMControllerData *a1) {
    const HBMControllerData *v4;
    void *v3;
    void *v2;
    int v1;
    int t15;
    int *v12;
    int *v10;
    int v9;
    int t20;
    void *t7;
    void *t14;
    int v11;
    int t19;
    int t1;
    void *t2;
    int t3;
    int t4;
    int v5;
    int *v6;
    int t6;
    int t8;
    void *t9;
    int t10;
    int t11;
    int v7;
    int *v8;
    int t13;
    int t16;
    void *t17;
    int t18;
    v1 = 0;
    v2 = ((char *)self + 0x15c);
    v3 = self;
    v4 = a1;
    do {
        if (v4->wiiCon[0].kpad) {
            if (!*(int *)((char *)*(void **)((char *)self + 0x4) + 0x20)) {
                t1 = scCursorPaneName__Q210homebutton10HomeButton[0];
                t2 = *(void **)((char *)*(void **)((char *)v3 + 0x1ec) + 0x10);
                t3 = ((VObj_0_13_0600 *)t2)->f13(t1, 1);
                *(unsigned char *)((char *)t3 + 0xcf) = (*(unsigned char *)((char *)t3 + 0xcf) & 254) | 1;
            }
            t4 = v1 + 31;
            v5 = 0;
            v6 = scGroupAnmTable__10homebutton;
            for (int i5 = 0; i5 < 37; i5++) {
                if (t4 == *v6 && v6[1] == 17) {
                    goto lab13_2;
                } else {
                    t6 = v5 + 1;
                    if (t4 == v6[2] && v6[3] == 17) {
                        v5 = t6;
                        goto lab13_2;
                    }
                }
                v5 = v5 + 1;
                v6 += 4;
            }
            v5 = -1;
            lab13_2:;
            t7 = *(void **)((char *)self + v5 * 4 + 0x2a0);
            initFrame__Q210homebutton15FrameControllerFv(t7);
            *(int *)((char *)t7 + 0x14) = 1;
            *(unsigned char *)((char *)self + v1 + 0x7c) = 1;
            getInfoAsync__Q210homebutton10ControllerFP8WPADInfo((void *)*(int *)((char *)v3 + 0x25c), v2);
        } else {
            if (!*(int *)((char *)*(void **)((char *)self + 0x4) + 0x20)) {
                t8 = scCursorPaneName__Q210homebutton10HomeButton[0];
                t9 = *(void **)((char *)*(void **)((char *)v3 + 0x1ec) + 0x10);
                t10 = ((VObj_0_13_0600 *)t9)->f13(t8, 1);
                *(unsigned char *)((char *)t10 + 0xcf) = *(unsigned char *)((char *)t10 + 0xcf) & 254;
            }
            t11 = v1 + 31;
            v7 = 0;
            v8 = scGroupAnmTable__10homebutton;
            for (int i12 = 0; i12 < 37; i12++) {
                if (t11 == *v8 && v8[1] == 16) {
                    goto lab25_3;
                } else {
                    t13 = v7 + 1;
                    if (t11 == v8[2] && v8[3] == 16) {
                        v7 = t13;
                        goto lab25_3;
                    }
                }
                v7 = v7 + 1;
                v8 += 4;
            }
            v7 = -1;
            lab25_3:;
            t14 = *(void **)((char *)self + v7 * 4 + 0x2a0);
            initFrame__Q210homebutton15FrameControllerFv(t14);
            *(int *)((char *)t14 + 0x14) = 1;
            *(unsigned char *)((char *)self + v1 + 0x7c) = 0;
        }
        t15 = v1 + 1;
        v1 = t15;
        v2 = ((char *)v2 + 0x18);
        v3 = ((char *)v3 + 0x4);
        v4 = (const HBMControllerData *)&v4->wiiCon[1];
    } while (v1 < 4);
    v9 = 0;
    v10 = scBatteryPaneName__Q210homebutton10HomeButton;
    do {
        v11 = 0;
        v12 = v10;
        do {
            t16 = *v12;
            t17 = *(void **)((char *)*(void **)((char *)self + 0x1e8) + 0x10);
            t18 = ((VObj_0_13_0600 *)t17)->f13(t16, 1);
            t19 = v11 + 1;
            *(unsigned char *)((char *)t18 + 0xcf) = *(unsigned char *)((char *)t18 + 0xcf) & 254;
            v11 = t19;
            v12++;
        } while (v11 < 4);
        t20 = v9 + 1;
        v9 = t20;
        v10 += 4;
    } while (v9 < 4);
    *(int *)((char *)self + 0x78) = 0;
}
#endif

// 0x805EE2B0, size 0x1C94, TODO: calc__Q210homebutton10HomeButtonFPC17HBMControllerData
// 0x805EFF44, size 0x200, homebutton::HomeButton::calc_battery
static inline void *calc_battery__Q210homebutton10HomeButtonFi_inl1(void *t2, void *t3, int t5) {
    ;
    initFrame__Q210homebutton15FrameControllerFv(t3 = *(void **)((char *)&((xE4 *)t2)[t5] + 0x2a0));
    *(int *)((char *)t3 + 0x14) = 1;
    return t3;
}
static inline void *calc_battery__Q210homebutton10HomeButtonFi_inl2(void *t7, void *t9, int t11) {
    t9 = *(void **)((char *)&((xE4 *)t7)[t11] + 0x2a0);
    initFrame__Q210homebutton15FrameControllerFv(t9);
    *(int *)((char *)t9 + 0x14) = 1;
    return t9;
}
extern "C" unsigned char calc_battery__Q210homebutton10HomeButtonFi(void *a0, int a1) {
    void *t8;
    void *t10;
    int v1;
    int t1;
    int t4;
    int t6;
    int *v2;
    int v6;
    unsigned int v7;
    int *v5;
    for (v1 = 0; v1 < 4; v1++) {
        if (v1 < *(const unsigned char *)(0x170 + (char *)&((xE24 *)a0)[a1])) {
            t1 = ((int *)(char *)&((xE16 *)scBatteryPaneName__Q210homebutton10HomeButton)[a1])[v1];
            t10 = *(void **)((char *)*(void **)((char *)a0 + 0x1e8) + 0x10);
            t1 = ((VObj_0_13_0600 *)*(void **)((char *)*(void **)(0x1e8 + (char *)a0) + 0x10))->f13(t1, 1);
            *(unsigned char *)((char *)t1 + 0xcf) = *(unsigned char *)((char *)t1 - -207) & 254 | 1;
        } else {
            t4 = ((int *)(char *)&((xE16 *)scBatteryPaneName__Q210homebutton10HomeButton)[a1])[v1];
            t10 = *(void *const *)((char *)*(void *const *)((char *)a0 + 0x1e8) + 0x10);
            t6 = ((VObj_0_13_0600 *)t10)->f13(t4, 1);
            *(unsigned char *)(0xcf + (char *)t6) &= 254;
        }
    }
    if (2 > *(unsigned char *)((char *)&((xE24 *)a0)[a1] + 0x170)) {
        v2 = scGroupAnmTable__10homebutton;
        t6 = 0;
        for (t4 = 0; t4 < 37; t4++) {
            if (a1 + 31 == *v2 && 21 == v2[1]) {
                v1 = t6;
                goto lab15_2;
            }
            t1 = t6 + 1;
            if ((int)(a1 + 31) == v2[2] && v2[3] == 21) {
                v1 = t1;
                goto lab15_2;
            } else {
                v2 += 4;
                t6 = t1 + 1;
            }
        }
        v1 = -1;
    lab15_2:
        ;
        t8 = calc_battery__Q210homebutton10HomeButtonFi_inl2(a0, t8, v1);
    } else {
        v5 = scGroupAnmTable__10homebutton;
        v6 = 0;
        for (t4 = 0; 37 > t4; t4++) {
            if (a1 + 31 == *v5 && v5[1] == 17) {
                v7 = v6;
                goto lab25_3;
            }
            t6 = v6 + 1;
            if (!(a1 - -31 != v5[2] || v5[3] != 17)) {
                v7 = t6;
                goto lab25_3;
            }
            v5 += 4;
            v6 = t6 + 1;
        }
        v7 = v1 = -1;
    lab25_3:
        calc_battery__Q210homebutton10HomeButtonFi_inl1(a0, t10, v7);
    }
    if (*(const int *)((char *)a0 + 0x78) < 100) {
        *(int *)((char *)a0 + 0x78) = 0;
    }
    clrBatteryFlag__Q210homebutton10ControllerFv((void *)*(const int *)((char *)(char *)&((xE4 *)a0)[a1] + 0x25c));
}

#ifdef NON_MATCHING
// 0x805F0144, size 0xE4, homebutton::SpeakerCallback. Compiles, but does not match the original code.
extern "C" void SpeakerCallback__10homebuttonFP7OSAlarmP9OSContext(void *a0, OSContext *a1) {
    int t1 = OSGetAlarmUserData(a0);
    unsigned int t2 = (unsigned int)t1 >> 16;
    int t3 = spHomeButtonObj__Q210homebutton10HomeButton[0];
    unsigned short t4 = (unsigned short)t1;
    if (!WPADIsSpeakerEnabled(t2) || !isPlayReady__Q210homebutton10ControllerCFv((void *)*(int *)((char *)(t3 + (t2 << 2)) + 0x25c))) {
        unsigned int t5 = t3 + t2 * 48 + 1240;
        OSSetAlarmUserData((void *)t5, (t2 << 16) | (t2 + 2));
        OSCancelAlarm((void *)t5);
        OSSetAlarm((void *)t5, 0x10624dd3, 0, ((unsigned int)*(int *)0x800000f8 >> 2) / 1000 * 50, (int)SpeakerCallback__10homebuttonFP7OSAlarmP9OSContext);
        return;
    }
    playSound__Q210homebutton10ControllerFi((void *)*(int *)((char *)(t3 + (t2 << 2)) + 0x25c), t4);
}
#endif

// 0x805F0228, size 0x24, homebutton::MotorCallback
extern "C" void MotorCallback__10homebuttonFP7OSAlarmP9OSContext(void *a0, OSContext *a1) {
    stopMotor__Q210homebutton10ControllerFv((void *)OSGetAlarmUserData(a0));
}

#ifdef NON_MATCHING
// 0x805F024C, size 0xCC, homebutton::RetrySimpleSyncCallback. Compiles, but does not match the original code.
extern "C" void RetrySimpleSyncCallback__10homebuttonFP7OSAlarmP9OSContext(void *a0, OSContext *a1) {
    int t1 = spHomeButtonObj__Q210homebutton10HomeButton[0];
    int t2 = OSGetAlarmUserData(a0);
    int v1 = 0;
    int v2;
    if (!t2) {
        WPADStartFastSimpleSync();
        if (v2) {
            v1 = 1;
            *(unsigned char *)((char *)t1 + 0x89) = 1;
        }
    } else if (WPADStopSimpleSync()) {
        v1 = 1;
    }
    if (!v1) {
        OSCancelAlarm((void *)(t1 + 1432));
        OSSetAlarmUserData((void *)(t1 + 1432), t2);
        OSSetAlarm((void *)(t1 + 1432), 0x10624dd3, 0, ((unsigned int)*(int *)0x800000f8 >> 2) / 1000 * 100, (int)RetrySimpleSyncCallback__10homebuttonFP7OSAlarmP9OSContext);
    }
}
#endif

// 0x805F0318, size 0x38, homebutton::SimpleSyncCallback
extern "C" void SimpleSyncCallback__10homebuttonFll(long a1, long a2) {
    if (a1 == 1) {
        *(unsigned char *)((char *)spHomeButtonObj__Q210homebutton10HomeButton[0] + 0x8a) = 1;
    }
    if (!*(int *)((char *)spHomeButtonObj__Q210homebutton10HomeButton[0] + 0x1bc)) {
        return;
    }
    ((void (*)(int, int, int))*(int *)((char *)spHomeButtonObj__Q210homebutton10HomeButton[0] + 0x1bc))(a1, a2, spHomeButtonObj__Q210homebutton10HomeButton[0]);
}

// 0x805F0350, size 0x934, TODO: update__Q210homebutton10HomeButtonFPC17HBMControllerData
// 0x805F0C84, size 0x8AC, TODO: update_controller__Q210homebutton10HomeButtonFi
#ifdef NON_MATCHING
// 0x805F1530, size 0x2C8, homebutton::HomeButton::updateTrigPane. Compiles, but does not match the original code.
extern "C" void updateTrigPane__Q210homebutton10HomeButtonFv(void *self) {
    int t1 = *(int *)self;
    if (t1 != 1) {
        if (t1 < 1) {
            if (t1 >= 0) {
                int v1 = 0;
                int *v2 = scFuncTouchPaneName__Q210homebutton10HomeButton;
                do {
                    if (v1 >= 2 && v1 != 9) {
                        int t2 = *v2;
                        void *t3 = *(void **)((char *)*(void **)((char *)self + 0x1e8) + 0x10);
                        int t4 = ((VObj_0_13_0600 *)t3)->f13(t2, 1);
                        void *t5 = *(void **)((char *)self + 0x200);
                        ((VObj_0_18_E8EA *)((VObj_0_14_E2EA *)t5)->f14(t4))->f18(0);
                    } else {
                        int t6 = *v2;
                        void *t7 = *(void **)((char *)*(void **)((char *)self + 0x1e8) + 0x10);
                        int t8 = ((VObj_0_13_0600 *)t7)->f13(t6, 1);
                        void *t9 = *(void **)((char *)self + 0x200);
                        ((VObj_0_18_E8EA *)((VObj_0_14_E2EA *)t9)->f14(t8))->f18(1);
                    }
                    int t10 = v1 + 1;
                    v1 = t10;
                    v2++;
                } while (v1 < 10);
            }
        } else {
            if (t1 < 3) {
                int v3 = 0;
                int *v4 = scFuncTouchPaneName__Q210homebutton10HomeButton;
                do {
                    if (v3 >= 7 && v3 != 9) {
                        int t11 = *v4;
                        void *t12 = *(void **)((char *)*(void **)((char *)self + 0x1e8) + 0x10);
                        int t13 = ((VObj_0_13_0600 *)t12)->f13(t11, 1);
                        void *t14 = *(void **)((char *)self + 0x200);
                        ((VObj_0_18_E8EA *)((VObj_0_14_E2EA *)t14)->f14(t13))->f18(1);
                    } else {
                        int t15 = *v4;
                        void *t16 = *(void **)((char *)*(void **)((char *)self + 0x1e8) + 0x10);
                        int t17 = ((VObj_0_13_0600 *)t16)->f13(t15, 1);
                        void *t18 = *(void **)((char *)self + 0x200);
                        ((VObj_0_18_E8EA *)((VObj_0_14_E2EA *)t18)->f14(t17))->f18(0);
                    }
                    int t19 = v3 + 1;
                    v3 = t19;
                    v4++;
                } while (v3 < 10);
            }
        }
    } else {
        int v5 = 0;
        int *v6 = scFuncTouchPaneName__Q210homebutton10HomeButton;
        do {
            if (v5 > 0 && v5 < 7) {
                int t20 = *v6;
                void *t21 = *(void **)((char *)*(void **)((char *)self + 0x1e8) + 0x10);
                int t22 = ((VObj_0_13_0600 *)t21)->f13(t20, 1);
                void *t23 = *(void **)((char *)self + 0x200);
                ((VObj_0_18_E8EA *)((VObj_0_14_E2EA *)t23)->f14(t22))->f18(1);
            } else {
                if (v5 == 9) {
                    int t24 = *v6;
                    void *t25 = *(void **)((char *)*(void **)((char *)self + 0x1e8) + 0x10);
                    int t26 = ((VObj_0_13_0600 *)t25)->f13(t24, 1);
                    void *t27 = *(void **)((char *)self + 0x200);
                    ((VObj_0_18_E8EA *)((VObj_0_14_E2EA *)t27)->f14(t26))->f18(1);
                } else {
                    int t28 = *v6;
                    void *t29 = *(void **)((char *)*(void **)((char *)self + 0x1e8) + 0x10);
                    int t30 = ((VObj_0_13_0600 *)t29)->f13(t28, 1);
                    void *t31 = *(void **)((char *)self + 0x200);
                    ((VObj_0_18_E8EA *)((VObj_0_14_E2EA *)t31)->f14(t30))->f18(0);
                }
            }
            int t32 = v5 + 1;
            v5 = t32;
            v6++;
        } while (v5 < 10);
    }
}
#endif

// 0x805F17F8, size 0xE30, TODO: startPointEvent__Q210homebutton10HomeButtonFPCcPv
#ifdef NON_MATCHING
// 0x805F2628, size 0xAC0, homebutton::HomeButton::startLeftEvent. Compiles, but does not match the original code.
extern "C" void startLeftEvent__Q210homebutton10HomeButtonFPCc(void *a0, const char *a1) {
    void *t7;
    int v6;
    int v7;
    int t8;
    int v23;
    int v24;
    int t14;
    void *t6;
    void *t13;
    void *t19;
    void *t21;
    void *t23;
    void *t25;
    void *t27;
    void *t29;
    void *t31;
    void *t33;
    int t1;
    int t2;
    int t3;
    int t4;
    int *v1;
    int v2;
    int v3;
    int v4;
    int v21;
    int v38;
    int *v5;
    int i;
    int *v8;
    int v9;
    int v10;
    int i1;
    int v11;
    int t9;
    int *v12;
    int v13;
    int i2;
    int v14;
    int t10;
    int *v15;
    int v16;
    int i3;
    int v17;
    int t11;
    int *v18;
    int v19;
    int i4;
    int v20;
    int t12;
    int *v22;
    int i5;
    int *v25;
    int v26;
    int v27;
    int i6;
    int v28;
    int t15;
    int *v29;
    int v30;
    int i7;
    int v31;
    int t16;
    int *v32;
    int v33;
    int i8;
    int v34;
    int t17;
    int *v35;
    int v36;
    int i9;
    int v37;
    int t18;
    int *v39;
    int v40;
    int i10;
    int v41;
    int t20;
    int *v42;
    int v43;
    int i11;
    int v44;
    int t22;
    int *v45;
    int v46;
    int i12;
    int v47;
    int t24;
    int *v48;
    int v49;
    int i13;
    int v50;
    int t26;
    int *v51;
    int v52;
    int i14;
    int v53;
    int t28;
    int *v54;
    int v55;
    int i15;
    int v56;
    int t30;
    int *v57;
    int v58;
    int i16;
    int v59;
    int t32;
    t1 = getPaneNo__Q210homebutton10HomeButtonFPCc(a0, a1);
    if (*(int *)((char *)&((xE4 *)a0)[t1] + 0x1c) > 0) {
        t2 = *(int *)((char *)a0 + 0x8) + 1;
        if (t1 != t2 && t1 != *(int *)((char *)a0 + 0x8) + 9) {
            *(int *)((char *)&((xE4 *)a0)[t1] + 0x1c) = *(int *)((char *)&((xE4 *)a0)[t1] + 0x1c) - 1;
        } else {
            *(int *)((char *)&((xE4 *)a0)[t2] + 0x1c) = *(int *)((char *)&((xE4 *)a0)[t2] + 0x1c) - 1;
            *(int *)((char *)&((xE4 *)a0)[*(int *)((char *)a0 + 0x8) + 9] + 0x1c) = *(int *)((char *)&((xE4 *)a0)[*(int *)((char *)a0 + 0x8) + 9] + 0x1c) - 1;
        }
    }
    t3 = *(int *)((char *)a0 + 0x10);
    if (t3 == 2 && t1 != -1 && !*(int *)((char *)&((xE4 *)a0)[t1] + 0x1c)) {
        t4 = *(int *)a0;
        if (t4 != 2 && t1 < *(int *)((char *)a0 + 0x8)) {
            v1 = scAnmTable__10homebutton;
            v2 = 0;
            for (int i5 = 0; i5 < *(int *)((char *)a0 + 0xc); i5++) {
                if (t1 == *v1 && v1[1] == 2) {
                    v3 = v2;
                    goto lab16_1;
                }
                v1 += 2;
                v2++;
            }
            v3 = -1;
            lab16_1:;
            t6 = *(void **)((char *)&((xE4 *)a0)[v3] + 0x270);
            initFrame__Q210homebutton15FrameControllerFv(t6);
            *(int *)((char *)t6 + 0x14) = 1;
            return;
        }
        switch (t1 - *(int *)((char *)a0 + 0x8)) {
        case 0: {
            if (!t4) {
                v4 = 1;
                if ((t3 != 2 || *(int *)((char *)*(void **)((char *)a0 + 0x3f8) + 0x14) == 1) || *(int *)((char *)*(void **)((char *)a0 + 0x3d4) + 0x14) == 1) {
                    v4 = 0;
                }
                if (v4) {
                    t7 = *(void **)((char *)a0 + 0x3f8);
                    initFrame__Q210homebutton15FrameControllerFv(t7);
                    *(int *)((char *)t7 + 0x14) = 1;
                    *(int *)((char *)a0 + 0x68) = 0;
                    *(int *)((char *)a0 + 0x70) = 12;
                } else {
                    *(int *)((char *)a0 + 0x68) = 12;
                }
            }
            break;
        }
        case 1:
        case 9: {
            if (!t4) {
                v5 = scGroupAnmTable__10homebutton;
                v6 = 0;
                for (i = 0; i < 37; i++) {
                    if (*v5 == 5 && v5[1] == 3) {
                        v7 = v6;
                        goto lab37_2;
                    }
                    t8 = v6 + 1;
                    if (v5[2] == 5 && v5[3] == 3) {
                        v7 = t8;
                        goto lab37_2;
                    }
                    v5 += 4;
                    v6 = t8 + 1;
                }
                v7 = -1;
                lab37_2:;
                v8 = scGroupAnmTable__10homebutton;
                v9 = 1;
                v10 = 0;
                for (i1 = 0; i1 < 37; i1++) {
                    if (*v8 == 4 && v8[1] == 2) {
                        v11 = v10;
                        goto lab46_3;
                    }
                    t9 = v10 + 1;
                    if (v8[2] == 4 && v8[3] == 2) {
                        v11 = t9;
                        goto lab46_3;
                    }
                    v8 += 4;
                    v10 = t9 + 1;
                }
                v11 = -1;
                lab46_3:;
                v12 = scGroupAnmTable__10homebutton;
                v13 = 0;
                for (i2 = 0; i2 < 37; i2++) {
                    if (*v12 == 5 && v12[1] == 3) {
                        v14 = v13;
                        goto lab55_4;
                    }
                    t10 = v13 + 1;
                    if (v12[2] == 5 && v12[3] == 3) {
                        v14 = t10;
                        goto lab55_4;
                    }
                    v12 += 4;
                    v13 = t10 + 1;
                }
                v14 = -1;
                lab55_4:;
                v15 = scGroupAnmTable__10homebutton;
                v16 = 0;
                for (i3 = 0; i3 < 37; i3++) {
                    if (*v15 == 4 && v15[1] == 19) {
                        v17 = v16;
                        goto lab64_5;
                    }
                    t11 = v16 + 1;
                    if (v15[2] == 4 && v15[3] == 19) {
                        v17 = t11;
                        goto lab64_5;
                    }
                    v15 += 4;
                    v16 = t11 + 1;
                }
                v17 = -1;
                lab64_5:;
                v18 = scGroupAnmTable__10homebutton;
                v19 = 0;
                for (i4 = 0; i4 < 37; i4++) {
                    if (*v18 == 5 && v18[1] == 20) {
                        v20 = v19;
                        goto lab73_6;
                    }
                    t12 = v19 + 1;
                    if (v18[2] == 5 && v18[3] == 20) {
                        v20 = t12;
                        goto lab73_6;
                    }
                    v18 += 4;
                    v19 = t12 + 1;
                }
                v20 = -1;
                lab73_6:;
                if ((((t3 != 2 || *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v11] + 0x2a0) + 0x14) == 1) || *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v14] + 0x2a0) + 0x14) == 1) || *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v17] + 0x2a0) + 0x14) == 1) || *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v20] + 0x2a0) + 0x14) == 1) {
                    v9 = 0;
                }
                if (v9) {
                    t13 = *(void **)((char *)&((xE4 *)a0)[v7] + 0x2a0);
                    initFrame__Q210homebutton15FrameControllerFv(t13);
                    *(int *)((char *)t13 + 0x14) = 1;
                    *(int *)((char *)a0 + 0x6c) = 0;
                    *(int *)((char *)a0 + 0x74) = v7;
                } else {
                    *(int *)((char *)a0 + 0x6c) = v7;
                }
            } else {
                v21 = t4;
                v38 = t3;
            }
            if (v21 == 1) {
                v22 = scGroupAnmTable__10homebutton;
                v23 = 0;
                for (i5 = 0; i5 < 37; i5++) {
                    if (*v22 == 5 && v22[1] == 20) {
                        v24 = v23;
                        goto lab92_7;
                    }
                    t14 = v23 + 1;
                    if (v22[2] == 5 && v22[3] == 20) {
                        v24 = t14;
                        goto lab92_7;
                    }
                    v22 += 4;
                    v23 = t14 + 1;
                }
                v24 = -1;
                lab92_7:;
                v25 = scGroupAnmTable__10homebutton;
                v26 = 1;
                v27 = 0;
                for (i6 = 0; i6 < 37; i6++) {
                    if (*v25 == 4 && v25[1] == 2) {
                        v28 = v27;
                        goto lab101_8;
                    }
                    t15 = v27 + 1;
                    if (v25[2] == 4 && v25[3] == 2) {
                        v28 = t15;
                        goto lab101_8;
                    }
                    v25 += 4;
                    v27 = t15 + 1;
                }
                v28 = -1;
                lab101_8:;
                v29 = scGroupAnmTable__10homebutton;
                v30 = 0;
                for (i7 = 0; i7 < 37; i7++) {
                    if (*v29 == 5 && v29[1] == 3) {
                        v31 = v30;
                        goto lab110_9;
                    }
                    t16 = v30 + 1;
                    if (v29[2] == 5 && v29[3] == 3) {
                        v31 = t16;
                        goto lab110_9;
                    }
                    v29 += 4;
                    v30 = t16 + 1;
                }
                v31 = -1;
                lab110_9:;
                v32 = scGroupAnmTable__10homebutton;
                v33 = 0;
                for (i8 = 0; i8 < 37; i8++) {
                    if (*v32 == 4 && v32[1] == 19) {
                        v34 = v33;
                        goto lab119_10;
                    }
                    t17 = v33 + 1;
                    if (v32[2] == 4 && v32[3] == 19) {
                        v34 = t17;
                        goto lab119_10;
                    }
                    v32 += 4;
                    v33 = t17 + 1;
                }
                v34 = -1;
                lab119_10:;
                v35 = scGroupAnmTable__10homebutton;
                v36 = 0;
                for (i9 = 0; i9 < 37; i9++) {
                    if (*v35 == 5 && v35[1] == 20) {
                        v37 = v36;
                        goto lab128_11;
                    }
                    t18 = v36 + 1;
                    if (v35[2] == 5 && v35[3] == 20) {
                        v37 = t18;
                        goto lab128_11;
                    }
                    v35 += 4;
                    v36 = t18 + 1;
                }
                v37 = -1;
                lab128_11:;
                if ((((v38 != 2 || *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v28] + 0x2a0) + 0x14) == 1) || *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v31] + 0x2a0) + 0x14) == 1) || *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v34] + 0x2a0) + 0x14) == 1) || *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v37] + 0x2a0) + 0x14) == 1) {
                    v26 = 0;
                }
                if (v26) {
                    t19 = *(void **)((char *)&((xE4 *)a0)[v24] + 0x2a0);
                    initFrame__Q210homebutton15FrameControllerFv(t19);
                    *(int *)((char *)t19 + 0x14) = 1;
                    *(int *)((char *)a0 + 0x6c) = 0;
                    *(int *)((char *)a0 + 0x74) = v24;
                } else {
                    *(int *)((char *)a0 + 0x6c) = v24;
                }
            }
            break;
        }
        case 2: {
            if (t4 == 1) {
                v39 = scGroupAnmTable__10homebutton;
                v40 = 0;
                for (i10 = 0; i10 < 37; i10++) {
                    if (*v39 == 6 && v39[1] == 7) {
                        v41 = v40;
                        goto lab147_12;
                    }
                    t20 = v40 + 1;
                    if (v39[2] == 6 && v39[3] == 7) {
                        v41 = t20;
                        goto lab147_12;
                    }
                    v39 += 4;
                    v40 = t20 + 1;
                }
                v41 = -1;
                lab147_12:;
                t21 = *(void **)((char *)&((xE4 *)a0)[v41] + 0x2a0);
                initFrame__Q210homebutton15FrameControllerFv(t21);
                *(int *)((char *)t21 + 0x14) = 1;
            }
            break;
        }
        case 3: {
            if (t4 == 1) {
                v42 = scGroupAnmTable__10homebutton;
                v43 = 0;
                for (i11 = 0; i11 < 37; i11++) {
                    if (*v42 == 7 && v42[1] == 7) {
                        v44 = v43;
                        goto lab158_13;
                    }
                    t22 = v43 + 1;
                    if (v42[2] == 7 && v42[3] == 7) {
                        v44 = t22;
                        goto lab158_13;
                    }
                    v42 += 4;
                    v43 = t22 + 1;
                }
                v44 = -1;
                lab158_13:;
                t23 = *(void **)((char *)&((xE4 *)a0)[v44] + 0x2a0);
                initFrame__Q210homebutton15FrameControllerFv(t23);
                *(int *)((char *)t23 + 0x14) = 1;
            }
            break;
        }
        case 4: {
            if (t4 == 1) {
                v45 = scGroupAnmTable__10homebutton;
                v46 = 0;
                for (i12 = 0; i12 < 37; i12++) {
                    if (*v45 == 8 && v45[1] == 7) {
                        v47 = v46;
                        goto lab169_14;
                    }
                    t24 = v46 + 1;
                    if (v45[2] == 8 && v45[3] == 7) {
                        v47 = t24;
                        goto lab169_14;
                    }
                    v45 += 4;
                    v46 = t24 + 1;
                }
                v47 = -1;
                lab169_14:;
                t25 = *(void **)((char *)&((xE4 *)a0)[v47] + 0x2a0);
                initFrame__Q210homebutton15FrameControllerFv(t25);
                *(int *)((char *)t25 + 0x14) = 1;
            }
            break;
        }
        case 5: {
            if (t4 == 1) {
                v48 = scGroupAnmTable__10homebutton;
                v49 = 0;
                for (i13 = 0; i13 < 37; i13++) {
                    if (*v48 == 9 && v48[1] == 7) {
                        v50 = v49;
                        goto lab180_15;
                    }
                    t26 = v49 + 1;
                    if (v48[2] == 9 && v48[3] == 7) {
                        v50 = t26;
                        goto lab180_15;
                    }
                    v48 += 4;
                    v49 = t26 + 1;
                }
                v50 = -1;
                lab180_15:;
                t27 = *(void **)((char *)&((xE4 *)a0)[v50] + 0x2a0);
                initFrame__Q210homebutton15FrameControllerFv(t27);
                *(int *)((char *)t27 + 0x14) = 1;
            }
            break;
        }
        case 6: {
            if (t4 == 1) {
                v51 = scGroupAnmTable__10homebutton;
                v52 = 0;
                for (i14 = 0; i14 < 37; i14++) {
                    if (*v51 == 10 && v51[1] == 7) {
                        v53 = v52;
                        goto lab191_16;
                    }
                    t28 = v52 + 1;
                    if (v51[2] == 10 && v51[3] == 7) {
                        v53 = t28;
                        goto lab191_16;
                    }
                    v51 += 4;
                    v52 = t28 + 1;
                }
                v53 = -1;
                lab191_16:;
                t29 = *(void **)((char *)&((xE4 *)a0)[v53] + 0x2a0);
                initFrame__Q210homebutton15FrameControllerFv(t29);
                *(int *)((char *)t29 + 0x14) = 1;
            }
            break;
        }
        case 7: {
            if (t4 == 2) {
                v54 = scGroupAnmTable__10homebutton;
                v55 = 0;
                for (i15 = 0; i15 < 37; i15++) {
                    if (*v54 == 17 && v54[1] == 12) {
                        v56 = v55;
                        goto lab202_17;
                    }
                    t30 = v55 + 1;
                    if (v54[2] == 17 && v54[3] == 12) {
                        v56 = t30;
                        goto lab202_17;
                    }
                    v54 += 4;
                    v55 = t30 + 1;
                }
                v56 = -1;
                lab202_17:;
                t31 = *(void **)((char *)&((xE4 *)a0)[v56] + 0x2a0);
                initFrame__Q210homebutton15FrameControllerFv(t31);
                *(int *)((char *)t31 + 0x14) = 1;
            }
            break;
        }
        case 8: {
            if (t4 == 2) {
                v57 = scGroupAnmTable__10homebutton;
                v58 = 0;
                for (i16 = 0; i16 < 37; i16++) {
                    if (*v57 == 18 && v57[1] == 12) {
                        v59 = v58;
                        goto lab213_18;
                    }
                    t32 = v58 + 1;
                    if (v57[2] == 18 && v57[3] == 12) {
                        v59 = t32;
                        goto lab213_18;
                    }
                    v57 += 4;
                    v58 = t32 + 1;
                }
                v59 = -1;
                lab213_18:;
                t33 = *(void **)((char *)&((xE4 *)a0)[v59] + 0x2a0);
                initFrame__Q210homebutton15FrameControllerFv(t33);
                *(int *)((char *)t33 + 0x14) = 1;
            }
            break;
        }
        }
    }
}
#endif

// 0x805F30E8, size 0x11EC, TODO: startTrigEvent__Q210homebutton10HomeButtonFPCc
#ifdef NON_MATCHING
// 0x805F42D4, size 0x260, homebutton::HomeButton::reset_btn. Compiles, but does not match the original code.
extern "C" void reset_btn__Q210homebutton10HomeButtonFv(void *a0) {
    void *t2;
    void *t3;
    void *t5;
    void *t7;
    int v1;
    int v2;
    int v3;
    int *v4;
    int v5;
    int i;
    int v6;
    int t4;
    int *v7;
    int v8;
    int i1;
    int v9;
    int t6;
    v1 = 0;
    while (v1 < *(int *)((char *)a0 + 0x8)) {
        if (*(int *)((char *)&((xE4 *)a0)[v1] + 0x1c)) {
            v2 = 0;
            for (int i1 = 0; i1 < *(int *)((char *)a0 + 0xc); i1++) {
                if (v1 == ((xS8_7376 *)scAnmTable__10homebutton)[v2].x0 && ((xS8_7376 *)scAnmTable__10homebutton)[v2].x4 == 2) {
                    v3 = v2;
                    goto lab8_2;
                }
                v2++;
            }
            v3 = -1;
            lab8_2:;
            t2 = *(void **)((char *)&((xE4 *)a0)[v3] + 0x270);
            initFrame__Q210homebutton15FrameControllerFv(t2);
            *(int *)((char *)t2 + 0x14) = 1;
            *(int *)((char *)&((xE4 *)a0)[v1] + 0x1c) = 0;
        }
        v1++;
    }
    if (*(int *)((char *)&((xE4 *)a0)[*(int *)((char *)a0 + 0x8)] + 0x1c)) {
        t3 = *(void **)((char *)a0 + 0x3f8);
        initFrame__Q210homebutton15FrameControllerFv(t3);
        *(int *)((char *)t3 + 0x14) = 1;
        *(int *)((char *)&((xE4 *)a0)[*(int *)((char *)a0 + 0x8) + 1] + 0x1c) = 0;
    }
    if (*(int *)((char *)&((xE4 *)a0)[*(int *)((char *)a0 + 0x8) + 1] + 0x1c)) {
        if (*(int *)a0 == 1) {
            if (!*(int *)((char *)a0 + 0x18)) {
                v4 = scGroupAnmTable__10homebutton;
                v5 = 0;
                for (i = 0; i < 37; i++) {
                    if (*v4 == 5 && v4[1] == 20) {
                        v6 = v5;
                        goto lab25_3;
                    }
                    t4 = v5 + 1;
                    if (v4[2] == 5 && v4[3] == 20) {
                        v6 = t4;
                        goto lab25_3;
                    }
                    v4 += 4;
                    v5 = t4 + 1;
                }
                v6 = -1;
                lab25_3:;
                t5 = *(void **)((char *)&((xE4 *)a0)[v6] + 0x2a0);
                initFrame__Q210homebutton15FrameControllerFv(t5);
                *(int *)((char *)t5 + 0x14) = 1;
                *(int *)((char *)&((xE4 *)a0)[*(int *)((char *)a0 + 0x8)] + 0x1c) = 0;
            }
        } else {
            v7 = scGroupAnmTable__10homebutton;
            v8 = 0;
            for (i1 = 0; i1 < 37; i1++) {
                if (*v7 == 5 && v7[1] == 3) {
                    v9 = v8;
                    goto lab35_4;
                }
                t6 = v8 + 1;
                if (v7[2] == 5 && v7[3] == 3) {
                    v9 = t6;
                    goto lab35_4;
                }
                v7 += 4;
                v8 = t6 + 1;
            }
            v9 = -1;
            lab35_4:;
            t7 = *(void **)((char *)&((xE4 *)a0)[v9] + 0x2a0);
            initFrame__Q210homebutton15FrameControllerFv(t7);
            *(int *)((char *)t7 + 0x14) = 1;
            *(int *)((char *)&((xE4 *)a0)[*(int *)((char *)a0 + 0x8)] + 0x1c) = 0;
        }
    }
}
#endif

// 0x805F4534, size 0xB0, homebutton::HomeButton::getPaneNo
extern "C" int getPaneNo__Q210homebutton10HomeButtonFPCc(void *a0, const char *a1) {
    int t1 = *(int *)((char *)a0 + 0x8);
    int v1 = -1;
    for (int v2 = 0; v2 < t1; v2++) {
        int t2 = scBtnName__Q210homebutton10HomeButton[v2];
        if (!strcmp(a1, (const char *)t2)) {
            v1 = v2;
            break;
        }
    }
    for (int v3 = 0; v3 < 10; v3++) {
        int t3 = scFuncTouchPaneName__Q210homebutton10HomeButton[v3];
        if (!strcmp(a1, (const char *)t3)) {
            v1 = v3 + t1;
            break;
        }
    }
    return v1;
}

#ifdef NON_MATCHING
// 0x805F45E4, size 0x124, homebutton::HomeButton::setAdjustFlag. Compiles, but does not match the original code.
extern "C" void setAdjustFlag__Q210homebutton10HomeButtonFi(void *self, int a1) {
    *(unsigned char *)((char *)self + 0x258) = __rlwimi(*(unsigned char *)((char *)self + 0x258), -a1 | a1, 6, 26, 26);
    *(unsigned char *)((char *)self + 0x87) = a1 != 0;
    if (a1 != 0) {
        float t1 = *(float *)((char *)*(void **)((char *)self + 0x4) + 0x38);
        float t2 = *(float *)((char *)*(void **)((char *)self + 0x4) + 0x34);
        void *t3 = *(void **)((char *)*(void **)((char *)self + 0x1e8) + 0x10);
        *(float *)((char *)t3 + 0x44) = t2;
        *(float *)((char *)t3 + 0x48) = t1;
        if (!*(int *)((char *)*(void **)((char *)self + 0x4) + 0x20)) {
            void *t4 = *(void **)((char *)*(void **)((char *)self + 0x1ec) + 0x10);
            *(float *)((char *)t4 + 0x44) = t2;
            *(float *)((char *)t4 + 0x48) = t1;
            void *t5 = *(void **)((char *)*(void **)((char *)self + 0x1f0) + 0x10);
            *(float *)((char *)t5 + 0x44) = t2;
            *(float *)((char *)t5 + 0x48) = t1;
            void *t6 = *(void **)((char *)*(void **)((char *)self + 0x1f4) + 0x10);
            *(float *)((char *)t6 + 0x44) = t2;
            *(float *)((char *)t6 + 0x48) = t1;
            void *t7 = *(void **)((char *)*(void **)((char *)self + 0x1f8) + 0x10);
            *(float *)((char *)t7 + 0x44) = t2;
            *(float *)((char *)t7 + 0x48) = t1;
        }
    } else {
        void *t8 = *(void **)((char *)*(void **)((char *)self + 0x1e8) + 0x10);
        *(float *)((char *)t8 + 0x44) = 1.0f;
        *(float *)((char *)t8 + 0x48) = 1.0f;
        if (!*(int *)((char *)*(void **)((char *)self + 0x4) + 0x20)) {
            void *t9 = *(void **)((char *)*(void **)((char *)self + 0x1ec) + 0x10);
            *(float *)((char *)t9 + 0x44) = 1.0f;
            *(float *)((char *)t9 + 0x48) = 1.0f;
            void *t10 = *(void **)((char *)*(void **)((char *)self + 0x1f0) + 0x10);
            *(float *)((char *)t10 + 0x44) = 1.0f;
            *(float *)((char *)t10 + 0x48) = 1.0f;
            void *t11 = *(void **)((char *)*(void **)((char *)self + 0x1f4) + 0x10);
            *(float *)((char *)t11 + 0x44) = 1.0f;
            *(float *)((char *)t11 + 0x48) = 1.0f;
            void *t12 = *(void **)((char *)*(void **)((char *)self + 0x1f8) + 0x10);
            *(float *)((char *)t12 + 0x44) = 1.0f;
            *(float *)((char *)t12 + 0x48) = 1.0f;
        }
    }
}
#endif

// 0x805F4708, size 0xC8, homebutton::HomeButtonEventHandler::onEvent
extern "C" void onEvent__Q210homebutton22HomeButtonEventHandlerFUlUlPv(void *a0, unsigned long a1, unsigned long a2, void *a3) {
    void *t1 = *(void **)((char *)a0 + 0x4);
    int t2 = ((VObj_0_7_005A *)t1)->f7();
    int t3 = ((VObj_0_23_005A *)t2)->f23();
    int t4 = *(int *)((char *)a0 + 0x8);
    int t5 = t3 + 180;
    switch ((int)a2) {
    case 1:
        startPointEvent__Q210homebutton10HomeButtonFPCcPv((void *)t4, (const char *)t5, a3);
        break;
    case 2:
        startLeftEvent__Q210homebutton10HomeButtonFPCc((void *)t4, (const char *)t5);
        break;
    case 0:
        if (*(int *)((char *)a3 + 0x10) & 2048 || *(int *)((char *)a3 + 0x10) & 0x1000000) {
            startTrigEvent__Q210homebutton10HomeButtonFPCc((void *)t4, (const char *)t5);
        }
        break;
    }
}

#ifdef NON_MATCHING
// 0x805F47D0, size 0x1F8, homebutton::HomeButton::startBlackOut. Compiles, but does not match the original code.
extern "C" void startBlackOut__Q210homebutton10HomeButtonFv(void *a0) {
    if (!*(unsigned char *)((char *)a0 + 0x91)) {
        *(unsigned char *)((char *)a0 + 0x91) = 1;
        for (int v1 = 0; v1 < 4; v1++) {
            stopMotor__Q210homebutton10ControllerFv((void *)*(int *)((char *)&((xE4 *)a0)[v1] + 0x25c));
        }
        int t1 = *(int *)((char *)a0 + 0x10);
        *(unsigned char *)((char *)a0 + 0x8c) = 0;
        *(unsigned char *)((char *)a0 + 0x8d) = 0;
        *(unsigned char *)((char *)a0 + 0x8f) = 0;
        *(unsigned char *)((char *)a0 + 0x90) = 0;
        switch (t1) {
        case 0:
            *(unsigned char *)((char *)a0 + 0x8c) = 1;
        case 1:
            *(unsigned char *)((char *)a0 + 0x8d) = 1;
            break;
        case 3:
            if (*(int *)((char *)a0 + 0x14) == 5) {
                OSCancelAlarm((void *)((char *)a0 + 0x598));
                WPADSetSimpleSyncCallback(*(int *)((char *)a0 + 0x1bc));
            }
            *(unsigned char *)((char *)a0 + 0x90) = 1;
            break;
        case 5:
        case 6:
        case 7:
            if (t1 == 5 && !*(unsigned char *)((char *)a0 + 0x89)) {
                OSCancelAlarm((void *)((char *)a0 + 0x598));
                WPADSetSimpleSyncCallback(*(int *)((char *)a0 + 0x1bc));
            } else if (!*(unsigned char *)((char *)a0 + 0x8a) && t1 > 3) {
                *(unsigned char *)((char *)a0 + 0x8f) = 1;
                if (!WPADStopSimpleSync()) {
                    OSCancelAlarm((void *)((char *)a0 + 0x598));
                    OSSetAlarmUserData((void *)((char *)a0 + 0x598), 1);
                    OSSetAlarm((void *)((char *)a0 + 0x598), 0x10624dd3, 0, ((unsigned int)*(int *)0x800000f8 >> 2) / 1000 * 100, (int)RetrySimpleSyncCallback__10homebuttonFP7OSAlarmP9OSContext);
                }
            } else {
                WPADSetSimpleSyncCallback(*(int *)((char *)a0 + 0x1bc));
            }
            *(unsigned char *)((char *)a0 + 0x90) = 1;
            break;
        }
        *(int *)((char *)a0 + 0x10) = 19;
        *(int *)((char *)a0 + 0xb0) = 2;
        *(int *)((char *)a0 + 0x40c) = 1;
        *(float *)((char *)a0 + 0x74c) = (float)*(int *)((char *)a0 + 0x408);
        if (*(void (**)(int, int))((char *)*(void **)((char *)a0 + 0x4) + 0x14)) {
            (*(void (**)(int, int))((char *)*(void **)((char *)a0 + 0x4) + 0x14))(3, *(int *)((char *)a0 + 0x408) ^ 0x80000000);
        }
    }
}
#endif

// 0x805F49C8, size 0x1B8, homebutton::initgx
extern "C" void initgx__10homebuttonFv(void) {
    GXSetCullMode(0);
    int tmp1[14];
    PSMTXIdentity(tmp1);
    GXLoadPosMtxImm(tmp1, 0);
    GXSetCurrentMtx(0);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxAttrFmt(0, 9, 0, 4, 0);
    GXSetNumChans(1);
    GXSetChanCtrl(4, 0, 0, 0, 0, 0, 2);
    GXSetChanCtrl(5, 0, 0, 0, 0, 0, 2);
    GXSetNumTexGens(0);
    GXSetNumTevStages(1);
    GXSetTevOrder(0, 255, 255, 255);
    GXSetTevColorIn(0, 15, 15, 15, 2);
    GXSetTevColorOp(0, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(0, 7, 7, 7, 1);
    GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
    GXSetAlphaCompare(7, 0, 1, 7, 0);
    GXSetBlendMode(1, 4, 5, 5);
    GXSetAlphaUpdate(0);
    GXSetZMode(0, 7, 0);
    GXSetDispCopyGamma(0);
    GXSetNumIndStages(0);
    GXSetTevSwapModeTable(0, 0, 1, 2, 3);
    GXSetTevSwapMode(0, 0, 0);
}
