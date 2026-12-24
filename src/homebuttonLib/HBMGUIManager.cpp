// HBMGUIManager.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
struct VObj_0_0_663C { virtual void f0(); };
struct VObj_0_1_6D01 { virtual void f0(); virtual void f1(void *); };
struct VObj_0_10_DA29 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(int, int, void *); };
struct VObj_0_10_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); };
struct VObj_0_12_DDDD { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(float, float); };
struct VObj_0_20_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual int f20(); };
struct VObj_0_21_977A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual int f21(float, float); };
struct VObj_0_6_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual int f6(); };
struct VObj_0_7_E2EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual int f7(int); };
struct VObj_0_8_C6DC { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(int, int); };
struct VObj_0_9_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); };
extern "C" int List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs(void *, unsigned short);
extern "C" void __dl__FPv(void *);
extern "C" int typeInfo__Q36nw4hbm3lyt4Pane[];
#ifdef NON_MATCHING
extern "C" int GetParent__Q36nw4hbm3lyt4PaneCFv(void *self);
extern "C" int IsVisible__Q36nw4hbm3lyt4PaneCFv(void *self);
extern "C" void drawLine___Q210homebutton3guiFfffffUcR8_GXColor(float a0, float a1, float a2, float a3, float a4, unsigned char a5, _GXColor *a6);
extern "C" void is_visible__Q210homebutton3guiFPQ36nw4hbm3lyt4Pane(void *a1);
struct VObj_0_1_005A { virtual void f0(); virtual int f1(); };
struct VObj_0_1_663C { virtual void f0(); virtual void f1(); };
struct VObj_0_13_5C6A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(int, int *); };
struct VObj_0_15_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual int f15(); };
struct VObj_0_16_6E26 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual int f16(int, int, int, int, void *, float, float); };
struct VObj_0_17_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual int f17(); };
struct VObj_0_18_E8EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(int); };
struct VObj_0_2_663C { virtual void f0(); virtual void f1(); virtual void f2(); };
struct VObj_0_4_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); };
struct VObj_0_5_E8EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int); };
extern "C" void GXBegin(int, int, unsigned short);
extern "C" void GXClearVtxDesc(void);
extern "C" void GXLoadPosMtxImm(const void *, unsigned long);
extern "C" void GXSetBlendMode(int, int, int, int);
extern "C" void GXSetChanCtrl(int, unsigned char, int, int, unsigned long, int, int);
extern "C" void GXSetCullMode(int);
extern "C" void GXSetLineWidth(unsigned char, int);
extern "C" void GXSetNumChans(unsigned char);
extern "C" void GXSetNumTevStages(unsigned char);
extern "C" void GXSetNumTexGens(unsigned char);
extern "C" void GXSetTevOp(int, int);
extern "C" void GXSetTevOrder(int, int, int, int);
extern "C" void GXSetVtxAttrFmt(int, int, int, int, unsigned char);
extern "C" void GXSetVtxDesc(int, int);
extern "C" float GetPaneRect__Q36nw4hbm3lyt4PaneCFRCQ36nw4hbm3lyt8DrawInfo(void *, void *);
extern "C" int List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(void *, const void *);
extern "C" void List_Remove__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(void *, void *);
extern "C" void MEMFreeToAllocator(void *, int);
extern "C" int PSMTXInverse(void *, void *);
extern "C" void PSMTXMultVec(void *, void *, void *);
extern "C" void PSMTXTrans(void *, float, float, float);
extern "C" int __vt__Q310homebutton3gui11PaneManager[];
extern "C" int __vt__Q310homebutton3gui7Manager[];
extern "C" int typeInfo__Q36nw4hbm3lyt8Bounding[];
#endif

#ifdef NON_MATCHING
// 0x805E9280, size 0x1C4, homebutton::gui::drawLine_. Compiles, but does not match the original code.
extern "C" void drawLine___Q210homebutton3guiFfffffUcR8_GXColor(float a0, float a1, float a2, float a3, float a4, unsigned char a5, _GXColor *a6) {
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(11, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxAttrFmt(0, 11, 1, 5, 0);
    GXSetCullMode(0);
    GXSetNumChans(1);
    GXSetChanCtrl(4, 0, 1, 1, 0, 0, 2);
    GXSetNumTexGens(0);
    GXSetNumTevStages(1);
    GXSetTevOp(0, 4);
    GXSetTevOrder(0, 255, 255, 4);
    GXSetBlendMode(0, 0, 0, 5);
    int tmp1[12];
    PSMTXTrans(tmp1, 0.0f, 0.0f, 0.0f);
    GXLoadPosMtxImm(tmp1, 0);
    GXSetLineWidth(a5, 0);
    GXBegin(168, 0, 2);
    *(volatile float *)0xcc008000 = a0;
    *(volatile float *)0xcc008000 = a1;
    *(volatile float *)0xcc008000 = a4;
    *(volatile int *)0xcc008000 = *(int *)a6;
    *(volatile float *)0xcc008000 = a2;
    *(volatile float *)0xcc008000 = a3;
    *(volatile float *)0xcc008000 = a4;
    *(volatile int *)0xcc008000 = *(int *)a6;
}
#endif

// 0x805E9444, size 0x208, homebutton::gui::Component::update
extern "C" int update__Q310homebutton3gui9ComponentFiffUlUlUlPv(void *self, int a1, float a2, float a3, unsigned long a4, unsigned long a5, unsigned long a6, void *a7) {
    int v2 = 0;
    if (((VObj_0_20_005A *)self)->f20()) {
        if (((VObj_0_21_977A *)self)->f21(a2, a3)) {
            if (((VObj_0_7_E2EA *)self)->f7(a1)) {
                ((VObj_0_12_DDDD *)self)->f12(a2, a3);
                ((VObj_0_10_DA29 *)*(int *)((char *)self + 0x28))->f10(((VObj_0_6_005A *)self)->f6(), 3, a7);
            } else {
                ((VObj_0_8_C6DC *)self)->f8(a1, 1);
                ((VObj_0_9_663C *)self)->f9();
                ((VObj_0_10_DA29 *)*(int *)((char *)self + 0x28))->f10(((VObj_0_6_005A *)self)->f6(), 1, a7);
            }
            v2 = 1;
        } else {
            if (((VObj_0_7_E2EA *)self)->f7(a1)) {
                ((VObj_0_8_C6DC *)self)->f8(a1, 0);
                ((VObj_0_10_663C *)self)->f10();
                ((VObj_0_10_DA29 *)*(int *)((char *)self + 0x28))->f10(((VObj_0_6_005A *)self)->f6(), 2, a7);
            }
        }
    }
    return v2;
}

// 0x805E964C, size 0x8, homebutton::gui::Component::isVisible
extern "C" int isVisible__Q310homebutton3gui9ComponentFv(void *self) {
    return 1;
}

// 0x805E9654, size 0xC, homebutton::gui::Component::isPointed
extern "C" int isPointed__Q310homebutton3gui9ComponentFi(void *self, int a1) {
    return *(unsigned char *)((char *)self + a1 + 0x4);
}

// 0x805E9660, size 0x4, homebutton::gui::Component::onMove
extern "C" void onMove__Q310homebutton3gui9ComponentFff(void *self, float a1, float a2) {
}

// 0x805E9664, size 0x20, homebutton::gui::Manager::onEvent
extern "C" void onEvent__Q310homebutton3gui7ManagerFUlUlPv(void *self, unsigned long a1, unsigned long a2, void *a3) {
    if (!*(int *)((char *)self + 0x4)) {
        return;
    }
    ((VObj_0_0_663C *)*(int *)((char *)self + 0x4))->f0();
}

// 0x805E9684, size 0x4, homebutton::gui::EventHandler::onEvent
extern "C" void onEvent__Q310homebutton3gui12EventHandlerFUlUlPv(void *self, unsigned long a1, unsigned long a2, void *a3) {
}

// 0x805E9688, size 0x8, homebutton::gui::Component::getID
extern "C" int getID__Q310homebutton3gui9ComponentFv(void *self) {
    return *(int *)((char *)self + 0x20);
}

// 0x805E9690, size 0xC, homebutton::gui::Component::setPointed
extern "C" void setPointed__Q310homebutton3gui9ComponentFib(void *self, int a1, bool a2) {
    *(unsigned char *)((char *)self + a1 + 0x4) = a2;
}

// 0x805E969C, size 0x4, homebutton::gui::Component::onPoint
extern "C" void onPoint__Q310homebutton3gui9ComponentFv(void *self) {
}

// 0x805E96A0, size 0x4, homebutton::gui::Component::offPoint
extern "C" void offPoint__Q310homebutton3gui9ComponentFv(void *self) {
}

#ifdef NON_MATCHING
// 0x805E96A4, size 0xBC, homebutton::gui::Manager::destructor. Compiles, but does not match the original code.
extern "C" void *__dt__Q310homebutton3gui7ManagerFv(void *self, int a1) {
    if (self) {
        *(int *)self = (int)__vt__Q310homebutton3gui7Manager;
        int t1 = List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(((char *)self + 0x8), 0);
        int v1 = t1;
        while (v1) {
            List_Remove__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(((char *)self + 0x8), (void *)v1);
            if (*(int *)((char *)self + 0x14)) {
                MEMFreeToAllocator(*(int *)((char *)self + 0x14), v1);
            } else {
                __dl__FPv((void *)v1);
            }
            v1 = List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(((char *)self + 0x8), 0);
        }
        if (a1 > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
#endif

#ifdef NON_MATCHING
// 0x805E9760, size 0x68, homebutton::gui::Manager::init. Compiles, but does not match the original code.
extern "C" void init__Q310homebutton3gui7ManagerFv(void *self) {
    unsigned int v1 = 0;
    while (v1 < *(unsigned short *)((char *)self + 0x10)) {
        unsigned short t1 = (unsigned short)v1;
        ((VObj_0_1_663C *)*(void **)((char *)List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs(((char *)self + 0x8), t1) + 0x4))->f1();
        v1++;
    }
}
#endif

// 0x805E97C8, size 0x2C, homebutton::gui::Component::init
extern "C" void init__Q310homebutton3gui9ComponentFv(void *self) {
    *(unsigned char *)((char *)self + 0x18) = 0;
    *(unsigned char *)((char *)self + 0x4) = 0;
    *(unsigned char *)((char *)self + 0x5) = 0;
    *(unsigned char *)((char *)self + 0x6) = 0;
    *(unsigned char *)((char *)self + 0x7) = 0;
    *(unsigned char *)((char *)self + 0x8) = 0;
    *(unsigned char *)((char *)self + 0x9) = 0;
    *(unsigned char *)((char *)self + 0xa) = 0;
    *(unsigned char *)((char *)self + 0xb) = 0;
}

// 0x805E97F4, size 0xC4, TODO: addComponent__Q310homebutton3gui7ManagerFPQ310homebutton3gui9Component
// 0x805E98B8, size 0x8, homebutton::gui::Component::setManager
extern "C" void setManager__Q310homebutton3gui9ComponentFPQ310homebutton3gui7Manager(void *self, void *a1) {
    *(void **)((char *)self + 0x28) = a1;
}

// 0x805E98C0, size 0x2C, homebutton::gui::Manager::getComponent
extern "C" int getComponent__Q310homebutton3gui7ManagerFUl(void *self, unsigned long a1) {
    unsigned short t1 = (unsigned short)a1;
    return *(int *)((char *)List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs(((char *)self + 0x8), t1) + 0x4);
}

#ifdef NON_MATCHING
// 0x805E98EC, size 0x1A4, homebutton::gui::Manager::update. Compiles, but does not match the original code.
extern "C" void update__Q310homebutton3gui7ManagerFiffUlUlUlPv(void *a0, int a1, float a2, float a3, unsigned long a4, unsigned long a5, unsigned long a6, void *a7) {
    int v3 = 0;
    void *v4 = 0;
    unsigned int v5 = 0;
    while (v5 < *(unsigned short *)((char *)a0 + 0x10)) {
        int t1 = List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs((void *)((char *)a0 + 0x8), (unsigned short)v5);
        void *t2 = *(void **)((char *)t1 + 0x4);
        if (((VObj_0_16_6E26 *)t2)->f16(a1, a4, a5, a6, a7, a2, a3)) {
            void *t3 = *(void **)((char *)t1 + 0x4);
            if (((VObj_0_17_005A *)t3)->f17()) {
                v4 = *(void **)((char *)t1 + 0x4);
            }
            v3 = 1;
        }
        v5++;
    }
    if (v4) {
        if ((int)a4) {
            int tmp2[9];
            ((VObj_0_13_5C6A *)v4)->f13(a4, tmp2);
            ((VObj_0_10_DA29 *)a0)->f10(((VObj_0_6_005A *)v4)->f6(), 0, a7);
        }
        if ((int)a6) {
            int tmp1[3];
            ((VObj_0_13_5C6A *)v4)->f13(a6, tmp1);
            ((VObj_0_10_DA29 *)a0)->f10(((VObj_0_6_005A *)v4)->f6(), 5, a7);
        }
    }
}
#endif

// 0x805E9A90, size 0x8, homebutton::gui::Component::isTriggerTarger
extern "C" int isTriggerTarger__Q310homebutton3gui9ComponentFv(void *self) {
    return *(unsigned char *)((char *)self + 0x24);
}

// 0x805E9A98, size 0x30, homebutton::gui::Component::onTrig
extern "C" void onTrig__Q310homebutton3gui9ComponentFUlR3Vec(void *self, unsigned long a1, Vec *a2) {
    if (!(a1 & *(int *)((char *)self + 0x1c))) {
        return;
    }
    *(float *)((char *)self + 0xc) = a2->x;
    *(float *)((char *)self + 0x10) = a2->y;
    *(float *)((char *)self + 0x14) = a2->z;
    *(unsigned char *)((char *)self + 0x18) = 1;
}

#ifdef NON_MATCHING
// 0x805E9AC8, size 0x68, homebutton::gui::Manager::calc. Compiles, but does not match the original code.
extern "C" void calc__Q310homebutton3gui7ManagerFv(void *self) {
    unsigned int v1 = 0;
    while (v1 < *(unsigned short *)((char *)self + 0x10)) {
        unsigned short t1 = (unsigned short)v1;
        ((VObj_0_2_663C *)*(void **)((char *)List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs(((char *)self + 0x8), t1) + 0x4))->f2();
        v1++;
    }
}
#endif

// 0x805E9B30, size 0x4, homebutton::gui::Interface::calc
extern "C" void calc__Q310homebutton3gui9InterfaceFv(void *self) {
}

#ifdef NON_MATCHING
// 0x805E9B34, size 0x68, homebutton::gui::Manager::draw. Compiles, but does not match the original code.
extern "C" void draw__Q310homebutton3gui7ManagerFv(void *self) {
    unsigned int v1 = 0;
    while (v1 < *(unsigned short *)((char *)self + 0x10)) {
        unsigned short t1 = (unsigned short)v1;
        ((VObj_0_4_663C *)*(void **)((char *)List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs(((char *)self + 0x8), t1) + 0x4))->f4();
        v1++;
    }
}
#endif

// 0x805E9B9C, size 0x4, homebutton::gui::Interface::draw
extern "C" void draw__Q310homebutton3gui9InterfaceFv(void *self) {
}

#ifdef NON_MATCHING
// 0x805E9BA0, size 0x78, homebutton::gui::Manager::setAllComponentTriggerTarget. Compiles, but does not match the original code.
extern "C" void setAllComponentTriggerTarget__Q310homebutton3gui7ManagerFb(void *self, bool a1) {
    unsigned int v1 = 0;
    while (v1 < *(unsigned short *)((char *)self + 0x10)) {
        unsigned short t1 = (unsigned short)v1;
        ((VObj_0_18_E8EA *)*(void **)((char *)List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs(((char *)self + 0x8), t1) + 0x4))->f18(a1);
        v1++;
    }
}
#endif

// 0x805E9C18, size 0x8, homebutton::gui::Component::setTriggerTarget
extern "C" void setTriggerTarget__Q310homebutton3gui9ComponentFb(void *self, bool a1) {
    *(unsigned char *)((char *)self + 0x24) = a1;
}

#ifdef NON_MATCHING
// 0x805E9C20, size 0x154, homebutton::gui::PaneManager::destructor. Compiles, but does not match the original code.
extern "C" void *__dt__Q310homebutton3gui11PaneManagerFv(void *self, int a1) {
    if (self) {
        *(int *)self = (int)__vt__Q310homebutton3gui11PaneManager;
        int t1 = List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(((char *)self + 0x18), 0);
        int v1 = t1;
        while (v1) {
            List_Remove__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(((char *)self + 0x18), (void *)v1);
            if (*(int *)((char *)self + 0x14)) {
                MEMFreeToAllocator(*(int *)((char *)self + 0x14), *(int *)((char *)v1 + 0x4));
                MEMFreeToAllocator(*(int *)((char *)self + 0x14), v1);
            } else {
                if (*(void **)((char *)v1 + 0x4)) {
                    ((VObj_0_5_E8EA *)*(void **)((char *)v1 + 0x4))->f5(1);
                }
                __dl__FPv((void *)v1);
            }
            v1 = List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(((char *)self + 0x18), 0);
        }
        if (self) {
            *(int *)self = (int)__vt__Q310homebutton3gui7Manager;
            int t2 = List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(((char *)self + 0x8), 0);
            int v2 = t2;
            while (v2) {
                List_Remove__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(((char *)self + 0x8), (void *)v2);
                if (*(int *)((char *)self + 0x14)) {
                    MEMFreeToAllocator(*(int *)((char *)self + 0x14), v2);
                } else {
                    __dl__FPv((void *)v2);
                }
                v2 = List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(((char *)self + 0x8), 0);
            }
        }
        if (a1 > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
#endif

// 0x805E9D74, size 0x40, homebutton::gui::PaneComponent::destructor
extern "C" void *__dt__Q310homebutton3gui13PaneComponentFv(void *self, int a1) {
    if (self && a1 > 0) {
        __dl__FPv(self);
    }
    return self;
}

// 0x805E9DB4, size 0x40, homebutton::gui::Component::destructor
extern "C" void *__dt__Q310homebutton3gui9ComponentFv(void *self, int a1) {
    if (self && a1 > 0) {
        __dl__FPv(self);
    }
    return self;
}

// 0x805E9DF4, size 0x24, TODO: createLayoutScene__Q310homebutton3gui11PaneManagerFRCQ36nw4hbm3lyt6Layout
// 0x805E9E18, size 0x290, TODO: walkInChildren__Q310homebutton3gui11PaneManagerFRQ36nw4hbm2ut30LinkList<Q36nw4hbm3lyt4Pane,4>
// 0x805EA0A8, size 0x8, homebutton::gui::PaneComponent::setPane
extern "C" void setPane__Q310homebutton3gui13PaneComponentFPQ36nw4hbm3lyt4Pane(void *self, void *a1) {
    *(void **)((char *)self + 0x2c) = a1;
}

// 0x805EA0B0, size 0xC, nw4hbm::lyt::Pane::GetRuntimeTypeInfo
extern "C" int GetRuntimeTypeInfo__Q36nw4hbm3lyt4PaneCFv(void *self) {
    return (int)typeInfo__Q36nw4hbm3lyt4Pane;
}

#ifdef NON_MATCHING
// 0x805EA0BC, size 0x78, homebutton::gui::PaneManager::getPaneComponentByPane. Compiles, but does not match the original code.
extern "C" int getPaneComponentByPane__Q310homebutton3gui11PaneManagerFPQ36nw4hbm3lyt4Pane(void *self, void *a1) {
    unsigned int v1 = 0;
    while (v1 < *(unsigned short *)((char *)self + 0x10)) {
        unsigned short t1 = (unsigned short)v1;
        int t2 = List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs(((char *)self + 0x18), t1);
        if ((unsigned int)*(int *)t2 == (unsigned int)a1) {
            return *(int *)((char *)t2 + 0x4);
        }
        v1++;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x805EA134, size 0xD0, homebutton::gui::PaneManager::setAllBoundingBoxComponentTriggerTarget. Compiles, but does not match the original code.
extern "C" void setAllBoundingBoxComponentTriggerTarget__Q310homebutton3gui11PaneManagerFb(void *a0, bool a1) {
    int t1;
    void *t2;
    void *v4;
    unsigned int v1;
    void *v2;
    int v3;
    v1 = 0;
    while (v1 < *(unsigned short *)((char *)a0 + 0x10)) {
        t1 = List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs((void *)((char *)a0 + 0x18), (unsigned short)v1);
        t2 = *(void **)t1;
        v2 = (void *)(((VObj_0_1_005A *)t2)->f1());
        while (v2) {
            if ((unsigned int)v2 == (unsigned int)typeInfo__Q36nw4hbm3lyt8Bounding) {
                v3 = 1;
                goto lab7_2;
            }
            v2 = (void *)((unsigned int)*(void **)(int)v2);
        }
        v3 = 0;
        lab7_2:;
        if (v3) {
            v4 = t2;
        } else {
            v4 = 0;
        }
        if (v4) {
            ((VObj_0_18_E8EA *)*(void **)((char *)t1 + 0x4))->f18(a1);
        }
        v1++;
    }
}
#endif

#ifdef NON_MATCHING
// 0x805EA204, size 0x12C, homebutton::gui::PaneComponent::contain. Compiles, but does not match the original code.
extern "C" int contain__Q310homebutton3gui13PaneComponentFff(void *a0, float a1, float a2) {
    int tmp4[12];
    int tmp3[4];
    int tmp2[4];
    int tmp1[4];
    void *t1 = *(void **)((char *)a0 + 0x28);
    if (!t1) {
        return 0;
    }
    if (!((VObj_0_15_005A *)t1)->f15()) {
        return 0;
    }
    PSMTXInverse((void *)(*(int *)((char *)a0 + 0x2c) + 132), tmp4);
    *(float *)tmp1 = a1;
    *(float *)((char *)tmp1 + 0x4) = a2;
    *(float *)((char *)tmp1 + 0x8) = 0.0f;
    PSMTXMultVec(tmp4, tmp1, tmp3);
    GetPaneRect__Q36nw4hbm3lyt4PaneCFRCQ36nw4hbm3lyt8DrawInfo(tmp2, (void *)*(int *)((char *)a0 + 0x2c));
    if (*(float *)tmp2 <= *(float *)tmp3 && *(float *)tmp3 <= *(float *)((char *)tmp2 + 0x8) && *(float *)((char *)tmp2 + 0xc) <= *(float *)((char *)tmp3 + 0x4) && *(float *)((char *)tmp3 + 0x4) <= *(float *)((char *)tmp2 + 0x4)) {
        return 1;
    }
    return 0;
}
#endif

// 0x805EA330, size 0x8, homebutton::gui::PaneManager::getDrawInfo
extern "C" int getDrawInfo__Q310homebutton3gui11PaneManagerFv(void *self) {
    return *(int *)((char *)self + 0x24);
}

#ifdef NON_MATCHING
// 0x805EA338, size 0x1A0, homebutton::gui::PaneComponent::draw. Compiles, but does not match the original code.
extern "C" void draw__Q310homebutton3gui13PaneComponentFv(void *a0) {
    void *t1 = *(void **)((char *)a0 + 0x28);
    if (((VObj_0_15_005A *)t1)->f15()) {
        float t2 = *(float *)((char *)*(void **)((char *)a0 + 0x2c) + 0x4c);
        float t3 = *(float *)((char *)*(void **)((char *)a0 + 0x2c) + 0x50);
        float t4 = *(float *)((char *)*(void **)((char *)a0 + 0x2c) + 0x90);
        float t5 = *(float *)((char *)*(void **)((char *)a0 + 0x2c) + 0xa0);
        _GXColor tmp1;
        tmp1.r = "\377"[0];
        tmp1.g = "\377"[1];
        tmp1.b = ""[0];
        tmp1.a = "\377"[0];
        if (*(unsigned char *)((char *)a0 + 0x4)) {
            tmp1.r = 0;
            tmp1.b = 255;
        }
        drawLine___Q210homebutton3guiFfffffUcR8_GXColor(t4 - t2 * 0.5f, t5 - t3 * 0.5f, t4 + t2 * 0.5f, t5 - t3 * 0.5f, 0.0f, 8, &tmp1);
        drawLine___Q210homebutton3guiFfffffUcR8_GXColor(t4 + t2 * 0.5f, t5 - t3 * 0.5f, t4 + t2 * 0.5f, t5 + t3 * 0.5f, 0.0f, 8, &tmp1);
        drawLine___Q210homebutton3guiFfffffUcR8_GXColor(t4 + t2 * 0.5f, t5 + t3 * 0.5f, t4 - t2 * 0.5f, t5 + t3 * 0.5f, 0.0f, 8, &tmp1);
        drawLine___Q210homebutton3guiFfffffUcR8_GXColor(t4 - t2 * 0.5f, t5 + t3 * 0.5f, t4 - t2 * 0.5f, t5 - t3 * 0.5f, 0.0f, 8, &tmp1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x805EA4D8, size 0x100, homebutton::gui::is_visible. Compiles, but does not match the original code.
extern "C" void is_visible__Q210homebutton3guiFPQ36nw4hbm3lyt4Pane(void *a1) {
    if (*(unsigned char *)((char *)a1 + 0xcf) & 1) {
        if (*(void **)((char *)a1 + 0xc)) {
            if (*(unsigned char *)((char *)*(void **)((char *)a1 + 0xc) + 0xcf) & 1) {
                if (*(void **)((char *)*(void **)((char *)a1 + 0xc) + 0xc)) {
                    if (*(unsigned char *)((char *)*(void **)((char *)*(void **)((char *)a1 + 0xc) + 0xc) + 0xcf) & 1) {
                        if (*(void **)((char *)*(void **)((char *)*(void **)((char *)a1 + 0xc) + 0xc) + 0xc)) {
                            if (*(unsigned char *)((char *)*(void **)((char *)*(void **)((char *)*(void **)((char *)a1 + 0xc) + 0xc) + 0xc) + 0xcf) & 1) {
                                int t1 = *(int *)((char *)*(void **)((char *)*(void **)((char *)*(void **)((char *)a1 + 0xc) + 0xc) + 0xc) + 0xc);
                                if (t1) {
                                    if (IsVisible__Q36nw4hbm3lyt4PaneCFv((void *)t1)) {
                                        if (GetParent__Q36nw4hbm3lyt4PaneCFv((void *)t1)) {
                                            is_visible__Q210homebutton3guiFPQ36nw4hbm3lyt4Pane((void *)GetParent__Q36nw4hbm3lyt4PaneCFv((void *)t1));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
#endif

// 0x805EA5D8, size 0xC, nw4hbm::lyt::Pane::IsVisible
extern "C" int IsVisible__Q36nw4hbm3lyt4PaneCFv(void *self) {
    return *(unsigned char *)((char *)self + 0xcf) & 1;
}

// 0x805EA5E4, size 0x8, nw4hbm::lyt::Pane::GetParent
extern "C" int GetParent__Q36nw4hbm3lyt4PaneCFv(void *self) {
    return *(int *)((char *)self + 0xc);
}

#ifdef NON_MATCHING
// 0x805EA5EC, size 0xD4, homebutton::gui::PaneComponent::isVisible. Compiles, but does not match the original code.
extern "C" void isVisible__Q310homebutton3gui13PaneComponentFv(void *self) {
    if (!(*(unsigned char *)((char *)*(void **)((char *)self + 0x2c) + 0xcf) & 1)) {
        return;
    } else {
        if (!*(void **)((char *)*(void **)((char *)self + 0x2c) + 0xc)) {
            return;
        } else {
            if (!(*(unsigned char *)((char *)*(void **)((char *)*(void **)((char *)self + 0x2c) + 0xc) + 0xcf) & 1)) {
                return;
            } else {
                if (!*(void **)((char *)*(void **)((char *)*(void **)((char *)self + 0x2c) + 0xc) + 0xc)) {
                    return;
                } else {
                    if (!(*(unsigned char *)((char *)*(void **)((char *)*(void **)((char *)*(void **)((char *)self + 0x2c) + 0xc) + 0xc) + 0xcf) & 1)) {
                        return;
                    } else {
                        if (!*(void **)((char *)*(void **)((char *)*(void **)((char *)*(void **)((char *)self + 0x2c) + 0xc) + 0xc) + 0xc)) {
                            return;
                        } else {
                            if (!(*(unsigned char *)((char *)*(void **)((char *)*(void **)((char *)*(void **)((char *)*(void **)((char *)self + 0x2c) + 0xc) + 0xc) + 0xc) + 0xcf) & 1)) {
                                return;
                            } else {
                                if (!*(void **)((char *)*(void **)((char *)*(void **)((char *)*(void **)((char *)*(void **)((char *)self + 0x2c) + 0xc) + 0xc) + 0xc) + 0xc)) {
                                    return;
                                } else {
                                    if (!(*(unsigned char *)((char *)*(void **)((char *)*(void **)((char *)*(void **)((char *)*(void **)((char *)*(void **)((char *)self + 0x2c) + 0xc) + 0xc) + 0xc) + 0xc) + 0xcf) & 1)) {
                                        return;
                                    } else {
                                        if (!*(int *)((char *)*(void **)((char *)*(void **)((char *)*(void **)((char *)*(void **)((char *)*(void **)((char *)self + 0x2c) + 0xc) + 0xc) + 0xc) + 0xc) + 0xc)) {
                                            return;
                                        } else {
                                            is_visible__Q210homebutton3guiFPQ36nw4hbm3lyt4Pane((void *)*(int *)((char *)*(void **)((char *)*(void **)((char *)*(void **)((char *)*(void **)((char *)*(void **)((char *)self + 0x2c) + 0xc) + 0xc) + 0xc) + 0xc) + 0xc));
                                            return;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
#endif

// 0x805EA6C0, size 0x4, homebutton::gui::Interface::draw
extern "C" void draw__Q310homebutton3gui9InterfaceFRA3_A4_f(void *self, float (*a1)[3][4]) {
}

// 0x805EA6C4, size 0x4, homebutton::gui::Interface::create
extern "C" void create__Q310homebutton3gui9InterfaceFv(void *self) {
}

// 0x805EA6C8, size 0x8, homebutton::gui::Component::update
extern "C" int update__Q310homebutton3gui9ComponentFiPC10KPADStatusffPv(void *self, int a1, const KPADStatus *a2, float a3, float a4, void *a5) {
    return 0;
}

// 0x805EA6D0, size 0x8, homebutton::gui::Component::setDraggingButton
extern "C" void setDraggingButton__Q310homebutton3gui9ComponentFUl(void *self, unsigned long a1) {
    *(int *)((char *)self + 0x1c) = a1;
}

// 0x805EA6D8, size 0x4, homebutton::gui::Component::onDrag
extern "C" void onDrag__Q310homebutton3gui9ComponentFff(void *self, float a1, float a2) {
}

// 0x805EA6DC, size 0x8, homebutton::gui::PaneComponent::getPane
extern "C" int getPane__Q310homebutton3gui13PaneComponentFv(void *self) {
    return *(int *)((char *)self + 0x2c);
}

// 0x805EA6E4, size 0x2C, homebutton::gui::Manager::setEventHandler
extern "C" void setEventHandler__Q310homebutton3gui7ManagerFPQ310homebutton3gui12EventHandler(void *self, void *a1) {
    *(void **)((char *)self + 0x4) = a1;
    if (!a1) {
        return;
    }
    ((VObj_0_1_6D01 *)a1)->f1(self);
}

// 0x805EA710, size 0x8, homebutton::gui::EventHandler::setManager
extern "C" void setManager__Q310homebutton3gui12EventHandlerFPQ310homebutton3gui7Manager(void *self, void *a1) {
    *(void **)((char *)self + 0x4) = a1;
}

// 0x805EA718, size 0x8, homebutton::gui::Manager::update
extern "C" int update__Q310homebutton3gui7ManagerFiPC10KPADStatusffPv(void *self, int a1, const KPADStatus *a2, float a3, float a4, void *a5) {
    return 0;
}

// 0x805EA720, size 0x8, homebutton::gui::PaneManager::setDrawInfo
extern "C" void setDrawInfo__Q310homebutton3gui11PaneManagerFPCQ36nw4hbm3lyt8DrawInfo(void *self, void *a1) {
    *(void **)((char *)self + 0x24) = a1;
}
