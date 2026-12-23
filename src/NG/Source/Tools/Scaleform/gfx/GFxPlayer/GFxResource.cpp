// GFxResource.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern "C" void *__dt__17GRefCountBaseImplFv(void *, int);
extern "C" int __vt__14GFxResourceLib[];

#ifdef NON_MATCHING
struct VObj_0_1_E8EA { virtual void f0(); virtual void f1(int); };
struct VObj_0_2_E8EA { virtual void f0(); virtual void f1(); virtual void f2(int); };
struct VObj_0_5_2E9A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(int, GFxResourceKey *); };
struct VObj_0_5_F467 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int, GFxResourceKey *); };
struct VObj_8_1_663C { char pad[8]; virtual void f0(); virtual void f1(); };
extern "C" void OSInitMutex(OSMutex *);
extern "C" void OSLockMutex(OSMutex *);
extern "C" void OSUnlockMutex(OSMutex *);
extern "C" int __vt__18GFxResourceWeakLib[];
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

#ifdef NON_MATCHING
// 0x8052FB90, size 0x14, line 28. Compiles, but does not match the original code.
void GFxResource::AddRef() {
    ((GFxString::DataDesc *)((char *)this + -0x8))->AddRef();
}
#endif

// 0x8052FBB0, size 0x90, TODO: Release__11GFxResourceFv
// 0x8052FC40, size 0x8C, line 72
GFxResourceLib::GFxResourceLib() {
    this->SetRefCountMode(1);
    this->pWeakLib = (GFxResourceWeakLib *)(new GFxResourceWeakLib(this));
}

// 0x8052FCD0, size 0x10C, line 77
GFxResourceLib::~GFxResourceLib() {
    if (this->pWeakLib) {
        this->pWeakLib->UnpinAll();
        this->pWeakLib->Release(0);
    }
}

// 0x8052FDE0, size 0x324, TODO: __dt__Q214GFxResourceLib12ResourceSlotFv
// 0x80530110, size 0xC, line 133
char *GFxResourceLib::ResourceSlot::GetError() const {
    return (char *)(*(int *)((char *)this + 0x24) + 12);
}

#ifdef NON_MATCHING
// 0x80530120, size 0x210, line 147. Compiles, but does not match the original code.
void GFxResourceLib::ResourceSlot::Resolve(GFxResource *pres) {
    GFxResourceWeakLib *t1;
    unsigned int v2;
    unsigned int t4;
    unsigned int v5;
    int v6;
    unsigned int v4;
    GFxResourceKey::KeyInterface *t2;
    unsigned long v3;
    void *t3;
    int t5;
    int t6;
    int v7;
    unsigned int v9;
    OSLockMutex((int)&this->pLib.pObject->ResourceLock);
    this->pResource = pres;
    this->State = (ResolveState__v2)1;
    t1 = this->pLib.pObject;
    if (!*(int *)((char *)t1 + 0x2c)) {
        v2 = -1;
    } else {
        t2 = this->Key.pKeyInterface;
        if (t2) {
            t3 = this->Key.hKeyData;
            v3 = t2->GetHashCode(t3);
        } else {
            v3 = 0;
        }
        t4 = *(int *)((char *)*(int *)((char *)t1 + 0x2c) + 0x4) & v3;
        v4 = *(int *)((char *)t1 + 0x2c) + (t4 << 4);
        v5 = t4;
        if (*(int *)(v4 + 8) != -2 && t4 == *(int *)((char *)(v4 + 8) + 0x4)) {
            while (true) {
                if (t4 == *(int *)((char *)v4 + 0x4)) {
                    if (!*(int *)((char *)v4 + 0x8)) {
                        int tmp1[2];
                        ((VObj_8_1_663C *)tmp1)->f1();
                        t5 = tmp1[0];
                        if (t5 && this->Key.pKeyInterface) {
                            t6 = tmp1[1];
                            v6 = ((VObj_0_5_2E9A *)t5)->f5(t6, &this->Key);
                        } else {
                            v6 = 0;
                        }
                        if (tmp1[0]) {
                            ((VObj_0_2_E8EA *)tmp1[0])->f2(tmp1[1]);
                        }
                    } else if (*(int *)((char *)*(int *)((char *)v4 + 0xc) + 0x1c) && this->Key.pKeyInterface) {
                        ((VObj_0_5_F467 *)*(int *)((char *)*(int *)((char *)v4 + 0xc) + 0x1c))->f5(*(int *)((char *)*(int *)((char *)v4 + 0xc) + 0x20), &this->Key);
                    } else {
                        v7 = 0;
                        v6 = v7;
                    }
                    if (v6) {
                        v2 = v5;
                        goto lab26_1;
                    }
                }
                v5 = *(int *)v4;
                if (v5 == 0xffffffff) {
                    break;
                }
                v4 = *(int *)((char *)t1 + 0x2c) + (v5 << 4) + 8;
            }
            v2 = -1;
            lab26_1:;
        } else {
            v2 = -1;
        }
    }
    if ((int)v2 >= 0) {
        v9 = *(int *)((char *)t1 + 0x2c) + (v2 << 4) + 16;
    } else {
        v9 = 0;
    }
    *(GFxResource **)((char *)v9 + 0x4) = pres;
    *(int *)v9 = 0;
    pres->pLib = this->pLib.pObject;
    this->ResolveComplete.SetEvent();
    OSUnlockMutex((int)&this->pLib.pObject->ResourceLock);
}
#endif

// 0x80530330, size 0x25C, TODO: CancelResolve__Q214GFxResourceLib12ResourceSlotFPCc
#ifdef NON_MATCHING
// 0x80530590, size 0xE8, line 195. Compiles, but does not match the original code.
GFxResource *GFxResourceLib::BindHandle::WaitForResolve() {
    ResolveState t1 = this->State;
    if (t1 == 1) {
        ((GFxString::DataDesc *)((char *)this->pResource + -0x8))->AddRef();
        return this->pResource;
    }
    if (t1 == 4) {
        return 0;
    }
    GFxResourceLib::ResourceSlot *pslot = (GFxResourceLib::ResourceSlot *)this->pResource;
    pslot->ResolveComplete.Wait(-1);
    GFxResource *pres = pslot->pResource;
    if (pres) {
        pres = pslot->pResource;
        ((GFxString::DataDesc *)((char *)pres + -0x8))->AddRef();
    }
    GFxResource *t2 = pslot->pResource;
    if (t2) {
        this->State = (ResolveState)1;
        this->pResource = t2;
        pslot->Release(0);
        return t2;
    }
    this->State = (ResolveState)4;
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80530680, size 0x68, line 241. Compiles, but does not match the original code.
GFxResourceWeakLib::GFxResourceWeakLib(GFxResourceLib *pstrongLib) {
    this->SetRefCountMode(1);
    this->pStrongLib = pstrongLib;
}
#endif

// 0x805306F0, size 0x278, TODO: __dt__18GFxResourceWeakLibFv
// 0x80530970, size 0x63C, TODO: BindResourceKey__18GFxResourceWeakLibFPQ214GFxResourceLib10BindHandleRC14GFxResourceKey
// 0x80530FB0, size 0x57C
#pragma dont_inline on
void emit_1(std::ghash_set<GFxResourceWeakLib::ResourceNode, GFxResourceWeakLib::ResourceNode::HashOp, GFxResourceWeakLib::ResourceNode::HashOp, std::ghashset_cached_entry<GFxResourceWeakLib::ResourceNode, GFxResourceWeakLib::ResourceNode::HashOp> > *p, const GFxResourceWeakLib::ResourceNode &a0, unsigned long a1) { p->add(a0, a1); }
#pragma dont_inline reset
void flush_1() {}

// 0x80531530, size 0x84, TODO: clear__Q23std248ghash_set<Q218GFxResourceWeakLib12ResourceNode,Q318GFxResourceWeakLib12ResourceNode6HashOp,Q318GFxResourceWeakLib12ResourceNode6Has...
// 0x805315C0, size 0xC
#pragma dont_inline on
void emit_2(std::ghashset_cached_entry<GFxResourceWeakLib::ResourceNode, GFxResourceWeakLib::ResourceNode::HashOp> *p) { p->std::ghashset_cached_entry<GFxResourceWeakLib::ResourceNode, GFxResourceWeakLib::ResourceNode::HashOp>::clear(); }
#pragma dont_inline reset
void flush_2() {}

// 0x805315D0, size 0x14
#pragma dont_inline on
void emit_3(const std::ghashset_cached_entry<GFxResourceWeakLib::ResourceNode, GFxResourceWeakLib::ResourceNode::HashOp> *p) { p->std::ghashset_cached_entry<GFxResourceWeakLib::ResourceNode, GFxResourceWeakLib::ResourceNode::HashOp>::is_empty(); }
#pragma dont_inline reset
void flush_3() {}

// 0x805315F0, size 0x14
#pragma dont_inline on
void emit_4(std::ghash_set<GFxResourceWeakLib::ResourceNode, GFxResourceWeakLib::ResourceNode::HashOp, GFxResourceWeakLib::ResourceNode::HashOp, std::ghashset_cached_entry<GFxResourceWeakLib::ResourceNode, GFxResourceWeakLib::ResourceNode::HashOp> > *p, unsigned long a0) { p->std::ghash_set<GFxResourceWeakLib::ResourceNode, GFxResourceWeakLib::ResourceNode::HashOp, GFxResourceWeakLib::ResourceNode::HashOp, std::ghashset_cached_entry<GFxResourceWeakLib::ResourceNode, GFxResourceWeakLib::ResourceNode::HashOp> >::E(a0); }
#pragma dont_inline reset
void flush_4() {}

#ifdef NON_MATCHING
// 0x80531610, size 0x114, line 814. Compiles, but does not match the original code.
unsigned long GFxResourceWeakLib::ResourceNode::HashOp::operator()(const GFxResourceWeakLib::ResourceNode &a0) const {
    GFxResourceKey k;
    int v2 = 0;
    int *v3;
    int tmp1[2];
    if (!a0.Type) {
        ((VObj_8_1_663C *)tmp1)->f1();
        v3 = tmp1;
        v2 = 1;
    } else {
        v3 = (int *)&a0.pResolver->Key;
    }
    if (*v3) {
        ((VObj_0_1_E8EA *)*v3)->f1(v3[1]);
    }
    ((GRange *)&k)->operator=(*(const GRange *)v3);
    if (v2 && tmp1[0]) {
        ((VObj_0_2_E8EA *)tmp1[0])->f2(tmp1[1]);
    }
    GFxResourceKey::KeyInterface *t1 = k.pKeyInterface;
    unsigned long v4;
    if (t1) {
        void *t2 = k.hKeyData;
        v4 = t1->GetHashCode(t2);
    } else {
        v4 = 0;
    }
    return v4;
}
#endif

// 0x80531730, size 0x180, TODO: PinResource__18GFxResourceWeakLibFP11GFxResource
// 0x805318B0, size 0x564
#pragma dont_inline on
void emit_5(std::ghash_set<GFxResource *, GFxResourceLib::GFxResourcePtrHashFunc, GFxResourceLib::GFxResourcePtrHashFunc, std::ghashset_entry<GFxResource *, GFxResourceLib::GFxResourcePtrHashFunc> > *p, GFxResource *const &a0, unsigned long a1) { p->add(a0, a1); }
#pragma dont_inline reset
void flush_5() {}

// 0x80531E20, size 0x84
#pragma dont_inline on
void emit_6(std::ghash_set<GFxResource *, GFxResourceLib::GFxResourcePtrHashFunc, GFxResourceLib::GFxResourcePtrHashFunc, std::ghashset_entry<GFxResource *, GFxResourceLib::GFxResourcePtrHashFunc> > *p) { p->std::ghash_set<GFxResource *, GFxResourceLib::GFxResourcePtrHashFunc, GFxResourceLib::GFxResourcePtrHashFunc, std::ghashset_entry<GFxResource *, GFxResourceLib::GFxResourcePtrHashFunc> >::clear(); }
#pragma dont_inline reset
void flush_6() {}

// 0x80531EB0, size 0xC
#pragma dont_inline on
void emit_7(std::ghashset_entry<GFxResource *, GFxResourceLib::GFxResourcePtrHashFunc> *p) { p->std::ghashset_entry<GFxResource *, GFxResourceLib::GFxResourcePtrHashFunc>::clear(); }
#pragma dont_inline reset
void flush_7() {}

// 0x80531EC0, size 0x14
#pragma dont_inline on
void emit_8(const std::ghashset_entry<GFxResource *, GFxResourceLib::GFxResourcePtrHashFunc> *p) { p->std::ghashset_entry<GFxResource *, GFxResourceLib::GFxResourcePtrHashFunc>::is_empty(); }
#pragma dont_inline reset
void flush_8() {}

// 0x80531EE0, size 0x14
#pragma dont_inline on
void emit_9(std::ghash_set<GFxResource *, GFxResourceLib::GFxResourcePtrHashFunc, GFxResourceLib::GFxResourcePtrHashFunc, std::ghashset_entry<GFxResource *, GFxResourceLib::GFxResourcePtrHashFunc> > *p, unsigned long a0) { p->std::ghash_set<GFxResource *, GFxResourceLib::GFxResourcePtrHashFunc, GFxResourceLib::GFxResourcePtrHashFunc, std::ghashset_entry<GFxResource *, GFxResourceLib::GFxResourcePtrHashFunc> >::E(a0); }
#pragma dont_inline reset
void flush_9() {}

// 0x80531F00, size 0x10
#pragma dont_inline on
void emit_10(const GFxResourceLib::GFxResourcePtrHashFunc *p, GFxResource *const &a0) { p->GFxResourceLib::GFxResourcePtrHashFunc::operator()(a0); }
#pragma dont_inline reset
void flush_10() {}

// 0x80531F10, size 0x1E8, TODO: UnpinResource__18GFxResourceWeakLibFP11GFxResource
// 0x80532100, size 0x338, TODO: UnpinAll__18GFxResourceWeakLibFv
// 0x80532440, size 0x460, TODO: RemoveResourceOnRelease__18GFxResourceWeakLibFP11GFxResource
