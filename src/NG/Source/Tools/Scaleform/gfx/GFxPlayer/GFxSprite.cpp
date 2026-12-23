// GFxSprite.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
bool GAS_InvokeParsed(const char *, GASValue *, GASObjectInterface *, GASEnvironment *, const char *, __va_list_struct *);
void GFx_SpriteCreateGradient(const GASFnCall &, GFxFillStyle *);
extern "C" void *__ct__17GFxDrawingContextFv(void *);
extern "C" void *__ct__18GASTransformObjectFP14GASEnvironmentP14GFxASCharacter(void *, void *, void *);
extern "C" void *__ct__9GASObjectFP16GASStringContext(void *, void *);
extern "C" void __destroy_arr(void *, void *, unsigned long, unsigned long);
extern "C" void *__dt__14GFxASCharacterFv(void *, int);
extern "C" void *__dt__18GFxCharacterHandleFv(void *, int);
extern "C" void *__dt__8GASValueFv(void *, int);
extern "C" int __vt__12GFxSpriteDef[];
extern "C" int __vt__18GASMovieClipObject[];
extern "C" int __vt__9GFxSprite[];
unsigned long gfc_sprintf(char *, unsigned long, const char *, ...);
#ifdef NON_MATCHING
struct VObj_0_2_9C9F { virtual void f0(); virtual void f1(); virtual void f2(GFxSprite *, int); };
struct VObj_0_7_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual int f7(); };
struct VObj_0_8_E8EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(int); };
struct VObj_C_21_2410 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual GFxASCharacter * f21(); };
struct VObj_C_22_005A { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual int f22(); };
struct VObj_C_23_005A { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual int f23(); };
struct VObj_C_31_74CB { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(GASStringContext *, GASStringNodeHolder *, GASValue *, int *); };
struct VObj_C_90_9823 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47(); virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51(); virtual void f52(); virtual void f53(); virtual void f54(); virtual void f55(); virtual void f56(); virtual void f57(); virtual void f58(); virtual void f59(); virtual void f60(); virtual void f61(); virtual void f62(); virtual void f63(); virtual void f64(); virtual void f65(); virtual void f66(); virtual void f67(); virtual void f68(); virtual void f69(); virtual void f70(); virtual void f71(); virtual void f72(); virtual void f73(); virtual void f74(); virtual void f75(); virtual void f76(); virtual void f77(); virtual void f78(); virtual void f79(); virtual void f80(); virtual void f81(); virtual void f82(); virtual void f83(); virtual void f84(); virtual void f85(); virtual void f86(); virtual void f87(); virtual void f88(); virtual void f89(); virtual int f90(GASStringContext *, GASStringNodeHolder *, GASValue *); };
struct VObj_8_10_E2EA { char pad[8]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual int f10(int); };
struct VObj_8_9_005A { char pad[8]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual int f9(); };
bool GAS_Invoke(const char *, GASValue *, GASObjectInterface *, GASEnvironment *, int, int);
template<class T0> float PixelsToTwips(float);
template<class T0> double TwipsToPixels(double);
extern "C" void *__ct__9GFxStringFPCc(void *, void *);
extern "C" void *__dt__14GASFunctionRefFv(void *, int);
extern "C" void *memset(void *, int, unsigned long);
extern "C" int strcmp(const char *, const char *);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x8053C8D0, size 0x44, line 57
GFxSpriteDef::GFxSpriteDef(GFxMovieDataDef *a0) : pMovieDef(a0), FrameCount(0), LoadingFrame(0) {
}

// 0x8053C920, size 0x10C, line 66
GFxSpriteDef::~GFxSpriteDef() {
    unsigned int i;
    i = 0;
    for (; i < this->Playlist.Size; i++) {
        this->Playlist.Buffer[i].DestroyTags();
    }
}

// 0x8053CA30, size 0xB4, TODO: CreateCharacterInstance__12GFxSpriteDefFP14GFxASCharacter13GFxResourceIdP15GFxMovieDefImpl
#ifdef NON_MATCHING
// 0x8053CAF0, size 0xF4, line 92. Compiles, but does not match the original code.
void GFxSpriteDef::AddFrameName(const char *name, GFxLog *plog) {
    GFxString n;
    __ct__9GFxStringFPCc(&n, (void *)name);
    unsigned int v3 = 0;
    const std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor> *t1 = ((std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf> > *)&this->NamedFrames)->get_alt<GFxString>(n);
    int v4;
    if (t1) {
        v3 = t1->second;
        v4 = 1;
    } else {
        v4 = 0;
    }
    if ((unsigned int)v4 == 1 && plog) {
        ((GFxLogBase<GFxLog> *)((char *)plog + 0x14))->LogError("AddFrameName(%d, '%s') -- frame name already assigned to frame %d; overriding\n", this->LoadingFrame, name, v3);
    }
    unsigned int tmp1;
    tmp1 = this->LoadingFrame;
    std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_ref tmp2(n, tmp1);
    ((std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf> > *)&this->NamedFrames)->set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_ref>(tmp2);
}
#endif

// 0x8053CBF0, size 0x2E4
#pragma dont_inline on
void emit_1(std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf> > *p, const std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_ref &a0) { p->set(a0); }
#pragma dont_inline reset
void flush_1() {}

// 0x8053CEE0, size 0x4
#pragma dont_inline on
void emit_2(std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf> *p, unsigned long a0) { p->std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf>::set_cached_hash(a0); }
#pragma dont_inline reset
void flush_2() {}

// 0x8053CEF0, size 0x48
#pragma dont_inline on
void emit_3(std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor> *p, const std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_ref &a0) { p->std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::operator=(a0); }
#pragma dont_inline reset
void flush_3() {}

// 0x8053CF40, size 0x34
#pragma dont_inline on
void emit_4(std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf> *p, const std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf> &a0) { ::new (p) std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf>(a0); }
#pragma dont_inline reset
void flush_4() {}

// 0x8053CF80, size 0x44
#pragma dont_inline on
void emit_5(const std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf> *p, unsigned long a0) { p->std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf>::get_cached_hash(a0); }
#pragma dont_inline reset
void flush_5() {}

// 0x8053CFD0, size 0x2C
#pragma dont_inline on
void emit_6(std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf> *p, const std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor> &a0, long a1) { ::new (p) std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf>(a0, a1); }
#pragma dont_inline reset
void flush_6() {}

// 0x8053D000, size 0x30
#pragma dont_inline on
void emit_7(std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor> *p, const std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_ref &a0) { ::new (p) std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>(a0); }
#pragma dont_inline reset
void flush_7() {}

// 0x8053D030, size 0x290, TODO: check_expand__Q23std404ghash_set<Q23std57ghash_node<9GFxString,Ui,Q29GFxString17NoCaseHashFunctor>,Q33std57ghash_node<9GFxString,Ui,Q29GFxString17N...
// 0x8053D2C0, size 0xC
#pragma dont_inline on
void emit_8(std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_ref *p, const GFxString &a0, const unsigned int &a1) { ::new (p) std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_ref(a0, a1); }
#pragma dont_inline reset
void flush_8() {}

// 0x8053D2D0, size 0x144
#pragma dont_inline on
void emit_9(const std::ghash_set<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, unsigned int, GFxString::NoCaseHashFunctor>::node_hashf> > *p, const GFxString &a0) { p->get_alt(a0); }
#pragma dont_inline reset
void flush_9() {}

// 0x8053D420, size 0x57C, TODO: Read__12GFxSpriteDefFP14GFxLoadProcess13GFxResourceId
// 0x8053D9A0, size 0x180, TODO: InitEmptyClipDef__12GFxSpriteDefFv
// 0x8053DB20, size 0x8, line 185
bool GFxSpriteDef::PointTestLocal(const GPoint<float> &a0, bool a1, const GFxPointTestCacheProvider *a2) const {
    return false;
}

// 0x8053DB30, size 0x57C, TODO: __ct__9GFxSpriteFP14GFxTimelineDefP15GFxMovieDefImplP12GFxMovieRootP14GFxASCharacter13GFxResourceIdb
// 0x8053E0B0, size 0x74
#pragma dont_inline on
void emit_10(GWeakPtr<GFxSprite> *p) { p->GWeakPtr<GFxSprite>::~GWeakPtr(); }
#pragma dont_inline reset
void flush_10() {}

// 0x8053E130, size 0x100
#pragma dont_inline on
void emit_11(std::garray<GFxDisplayList::DisplayEntry> *p) { p->std::garray<GFxDisplayList::DisplayEntry>::~garray(); }
#pragma dont_inline reset
void flush_11() {}

// 0x8053E230, size 0xA8
#pragma dont_inline on
void emit_12(GWeakPtr<GFxSprite> *p, GFxSprite *a0) { ::new (p) GWeakPtr<GFxSprite>(a0); }
#pragma dont_inline reset
void flush_12() {}

// 0x8053E2E0, size 0x14
#pragma dont_inline on
void emit_13(std::garray_base<GPtr<GASLocalFrame>, std::garray<GPtr<GASLocalFrame> > > *p, std::garray_base<GPtr<GASLocalFrame>, std::garray<GPtr<GASLocalFrame> > >::BufferPolicy a0) { p->std::garray_base<GPtr<GASLocalFrame>, std::garray<GPtr<GASLocalFrame> > >::set_size_policy(a0); }
#pragma dont_inline reset
void flush_13() {}

// 0x8053E300, size 0x14
#pragma dont_inline on
void emit_14(std::garray_base<GASValue, std::garray<GASValue> > *p, std::garray_base<GASValue, std::garray<GASValue> >::BufferPolicy a0) { p->std::garray_base<GASValue, std::garray<GASValue> >::set_size_policy(a0); }
#pragma dont_inline reset
void flush_14() {}

// 0x8053E320, size 0x14
#pragma dont_inline on
void emit_15(std::garray<GPtr<GASLocalFrame> > *p) { ::new (p) std::garray<GPtr<GASLocalFrame> >(); }
#pragma dont_inline reset
void flush_15() {}

// 0x8053E340, size 0x14
#pragma dont_inline on
void emit_16(std::garray<std::ghash<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghashset_cached_entry<const void *, std::gidentity_hash<const void *> > > > *p) { ::new (p) std::garray<std::ghash<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghashset_cached_entry<const void *, std::gidentity_hash<const void *> > > >(); }
#pragma dont_inline reset
void flush_16() {}

// 0x8053E360, size 0x214
#pragma dont_inline on
void emit_17(GASPagedStack<GPtr<GASFunctionObject>, 32> *p) { ::new (p) GASPagedStack<GPtr<GASFunctionObject>, 32>(); }
#pragma dont_inline reset
void flush_17() {}

// 0x8053E580, size 0xC
#pragma dont_inline on
void emit_18(GASStringHash<GASValue> *p) { ::new (p) GASStringHash<GASValue>(); }
#pragma dont_inline reset
void flush_18() {}

// 0x8053E590, size 0xC
#pragma dont_inline on
void emit_19(GASStringContext *p, GASGlobalContext *a0, unsigned int a1) { ::new (p) GASStringContext(a0, a1); }
#pragma dont_inline reset
void flush_19() {}

// 0x8053E5A0, size 0x14
#pragma dont_inline on
void emit_20(std::garray<GASValue> *p) { ::new (p) std::garray<GASValue>(); }
#pragma dont_inline reset
void flush_20() {}

// 0x8053E5C0, size 0x214
#pragma dont_inline on
void emit_21(GASPagedStack<GASValue, 32> *p) { ::new (p) GASPagedStack<GASValue, 32>(); }
#pragma dont_inline reset
void flush_21() {}

// 0x8053E7E0, size 0x10
#pragma dont_inline on
void emit_22(GFxLogBase<GASEnvironment> *p) { ::new (p) GFxLogBase<GASEnvironment>(); }
#pragma dont_inline reset
void flush_22() {}

// 0x8053E7F0, size 0x260, line 260
GFxSprite::~GFxSprite() {
if (this->pRootNode) {
    GFxSpriteRootNode *n = this->pRootNode;
    n->pPrev->pNext = n->pNext;
    n->pNext->pPrev = n->pPrev;
    delete this->pRootNode;
}
this->ClearDisplayList();
}

// 0x8053EA50, size 0x40, line 272
void GFxSprite::ForceShutdown() {
    this->ASEnvironment.ForceReleaseLocalFrames();
    if (this->ASMovieClipObj.pObject) {
        this->ASMovieClipObj.pObject->ForceShutdown();
    }
}

// 0x8053EA90, size 0x8, line 287
void GFxSprite::ClearDisplayList() {
    this->DisplayList.Clear();
}

// 0x8053EAA0, size 0x8, line 294
GFxMovieDefImpl *GFxSprite::GetResourceMovieDef() const {
    return this->pDefImpl.pObject;
}

// 0x8053EAB0, size 0x2C, line 300
GFxFontManager *GFxSprite::GetFontManager() const {
    if (this->pRootNode) {
        return this->pRootNode->pFontManager.pObject;
    }
    GFxASCharacter *t1 = this->pParent;
    return t1->GetFontManager();
}

// 0x8053EAE0, size 0x8, line 307
GFxMovieRoot *GFxSprite::GetMovieRoot() const {
    return this->pRoot;
}

// 0x8053EAF0, size 0x8, line 311
GFxASCharacter *GFxSprite::GetLevelMovie(int a0) const {
    GFxMovieRoot *t1 = this->pRoot;
    return t1->GetLevelMovie(a0);
}

#ifdef NON_MATCHING
// 0x8053EB00, size 0x50, line 316. Compiles, but does not match the original code.
GFxASCharacter *GFxSprite::GetASRootMovie() const {
    GFxASCharacter *t1 = this->pParent;
    if (!t1) {
        return (GFxASCharacter *)this;
    }
    if (this->Flags & 16 && this->Flags & 32) {
        return (GFxASCharacter *)this;
    }
    if (this->Flags & 4) {
        GFxMovieRoot *t2 = this->pRoot;
        return t2->GetLevelMovie(0);
    }
    return ((VObj_C_21_2410 *)t1)->f21();
}
#endif

// 0x8053EB50, size 0xD0, line 351
void GFxSprite::SetLevel(int a0) {
    this->Level = a0;
    char nameBuff[64];
    *(int *)nameBuff = 0;
    *(int *)((char *)nameBuff + 0x4) = 0;
    *(int *)((char *)nameBuff + 0x8) = 0;
    *(int *)((char *)nameBuff + 0xc) = 0;
    *(int *)((char *)nameBuff + 0x10) = 0;
    *(int *)((char *)nameBuff + 0x14) = 0;
    *(int *)((char *)nameBuff + 0x18) = 0;
    *(int *)((char *)nameBuff + 0x1c) = 0;
    *(int *)((char *)nameBuff + 0x20) = 0;
    *(int *)((char *)nameBuff + 0x24) = 0;
    *(int *)((char *)nameBuff + 0x28) = 0;
    *(int *)((char *)nameBuff + 0x2c) = 0;
    *(int *)((char *)nameBuff + 0x30) = 0;
    *(int *)((char *)nameBuff + 0x34) = 0;
    *(int *)((char *)nameBuff + 0x38) = 0;
    *(int *)((char *)nameBuff + 0x3c) = 0;
    gfc_sprintf(nameBuff, 64, "_level%d", a0);
    this->SetName(this->ASEnvironment.CreateString(nameBuff));
}

// 0x8053EC20, size 0x48, line 365
inline bool inlEF6435_0(const GFxSprite *self) { return self->pRootNode && !self->pRootNode->ImportFlag; }
unsigned int GFxSprite::GetLoadingFrame() const {
    if (inlEF6435_0(this)) {
        return this->pRootNode->LoadingFrame;
    }
    GFxTimelineDef *t1 = this->pDef.pObject;
    return t1->GetFrameCount();
}

#ifdef NON_MATCHING
// 0x8053EC70, size 0x12C, line 373. Compiles, but does not match the original code.
void GFxSprite::ExecuteFrame0Events() {
    if (!(this->Flags & 8)) {
        this->Flags |= 8;
        this->ExecuteFrameTags(0, false, false, (GFxActionPriority::Priority)4);
        char loc_c[12];
        *(unsigned short *)loc_c = 0;
        loc_c[2] = 10;
        loc_c[3] = 0;
        loc_c[4] = 0;
        GFxMovieRoot::ActionEntry *t1 = this->pRoot->ActionQueue.InsertEntry((GFxActionPriority::Priority)6);
        t1->Type = (EntryType)2;
        GFxCharacterHandle *t2 = this->GetCharacterHandle();
        if (t2) {
            t2->RefCount++;
        }
        GFxCharacterHandle *t3 = t1->pCharacter.pObject;
        if (t3) {
            int t4 = t3->RefCount;
            t3->RefCount--;
            if (t3->RefCount <= 0) {
                __dt__18GFxCharacterHandleFv(t3, 1);
            }
        }
        t1->pCharacter.pObject = t2;
        if (t1->pActionBuffer.pObject) {
            t1->pActionBuffer.pObject->Release(0);
        }
        t1->pActionBuffer.pObject = 0;
        t1->EventId.WcharCode = 0;
        t1->EventId.KeyCode = *(short *)loc_c;
        t1->EventId.Id = loc_c[2];
        t1->EventId.AsciiCode = loc_c[3];
        t1->EventId.SpecialKeysState.States = loc_c[4];
    }
}
#endif

// 0x8053EDA0, size 0x4, line 390
void GFxSprite::OnIntervalTimer(void *a0) {
}

// 0x8053EDB0, size 0x37C, TODO: GetBounds__9GFxSpriteCFRC9GMatrix2D
// 0x8053F130, size 0x60, line 442
void GFxSprite::Restart() {
    this->CurrentFrame = 0;
    this->Flags = (this->Flags | 1) & -3;
    this->PlayStatePriv = (GFxMovie::PlayState)0;
    this->ExecuteFrameTags(0, false, false, (GFxActionPriority::Priority)4);
    this->DisplayList.RemoveMarkedObjects();
}

#ifdef NON_MATCHING
// 0x8053F190, size 0x244, line 453. Compiles, but does not match the original code.
void GFxSprite::CalcDisplayListHitTestMaskArray(std::garray<unsigned char> *phitTest, const GPoint<float> &pt, bool a2) const {
    int i;
    unsigned int n = this->DisplayList.DisplayObjectArray.size();
    i = 0;
    int k;
    int i1;
    for (; i < (int)n; i++) {
        GFxCharacter *t1 = this->DisplayList.DisplayObjectArray[i].pCharacter.pObject;
        if (t1->ClipDepth) {
            if (!(int)phitTest->Size) {
                unsigned long t2 = phitTest->BufferSize;
                phitTest->Size = n;
                unsigned long t3 = t2 & 0x3fffffff;
                if (!n) {
                    unsigned int t4 = t2 >> 30;
                    if (t4) {
                        if (!(t4 & 2) && !(t4 & 1)) {
                            phitTest->BufferSize &= 0xc0000000;
                            if (phitTest->Buffer) {
                                GASValue::operator delete(phitTest->Buffer);
                            }
                            phitTest->Buffer = 0;
                        }
                    } else {
                        unsigned char *t5 = phitTest->Buffer;
                        unsigned long t6 = phitTest->BufferSize;
                        phitTest->BufferSize &= 0xc0000000;
                        if (t5) {
                            GASValue::operator delete(t5);
                        }
                        phitTest->Buffer = 0;
                    }
                } else if (n > t3 || n <= t3 >> 1) {
                    unsigned int t7 = n + (n >> 2);
                    phitTest->reserve(t7);
                }
                memset(phitTest->Buffer, 1, n);
            }
            GMatrix2D m;
            ((GFxCharacter *)((char *)&m + -0x4c))->SetMatrix(t1->Matrix_1);
            GPoint<float> p;
            m.TransformByInverse(&p, pt);
            unsigned char *t8 = phitTest->Buffer;
            t8[i] = t1->PointTestLocal(p, true);
            k = i + 1;
            for (i1 = 0; i1 < (int)(n - k); i1++) {
                if (this->DisplayList.DisplayObjectArray[k].pCharacter.pObject && this->DisplayList.DisplayObjectArray[k].pCharacter.pObject->Depth > t1->ClipDepth) {
                    break;
                }
                phitTest->Buffer[k] = phitTest->Buffer[i];
                k++;
            }
            i = k - 1;
        }
    }
}
#endif

// 0x8053F3E0, size 0x514, TODO: GetTopMostMouseEntity__9GFxSpriteFRC9GPoint<f>b
// 0x8053F900, size 0xC, line 586
bool GFxSprite::IsUsedAsMask() const {
    return (this->Flags >> 6) & 1;
}

#ifdef NON_MATCHING
// 0x8053F910, size 0x2C0, line 610. Compiles, but does not match the original code.
void GFxSprite::AdvanceFrame(bool nextFrame, float framePos) {
    if (this->GetVisible()) {
        GPtr<GFxSprite> h1(this);
        if (this->pRoot->MouseSupportEnabled) {
            this->DoMouseDrag();
        }
        GFxMovieRoot::ActionEntry *t1 = this->pRoot->ActionQueue.Entries[2].pInsertEntry;
        GFxMovieRoot::ActionEntry *t2 = this->pRoot->ActionQueue.Entries[4].pInsertEntry;
        if (nextFrame) {
            if (!this->PlayStatePriv) {
                unsigned int CurrentFrame0 = this->CurrentFrame;
                this->CurrentFrame = CurrentFrame0 + 1;
                bool v4 = this->pRootNode && !this->pRootNode->ImportFlag;
                unsigned int v5;
                if (v4) {
                    v5 = this->pRootNode->LoadingFrame;
                } else {
                    v5 = this->GetFrameCount();
                }
                unsigned int t3 = this->GetFrameCount();
                if (v5 < t3 && this->CurrentFrame >= v5) {
                    this->CurrentFrame = (v5 - 1) & ((int)(-v5 | v5) >> 31);
                } else if (this->CurrentFrame >= t3) {
                    this->CurrentFrame = 0;
                    this->Flags |= 2;
                    if (t3 > 1) {
                        this->DisplayList.MarkAllEntriesForRemoval();
                    }
                }
                if (this->CurrentFrame != CurrentFrame0) {
                    this->ExecuteInitActionFrameTags(this->CurrentFrame);
                    int tmp3[6];
                    tmp3[0] = 0;
                    *(unsigned short *)((char *)tmp3 + 0x4) = 0;
                    *(unsigned char *)((char *)tmp3 + 0x6) = 12;
                    *(unsigned char *)((char *)tmp3 + 0x7) = 0;
                    *(unsigned char *)((char *)tmp3 + 0x8) = 0;
                    this->OnEvent(*(const GFxEventId *)tmp3);
                    this->ExecuteFrameTags(this->CurrentFrame, false, false, (GFxActionPriority::Priority)4);
                } else {
                    int tmp2[3];
                    tmp2[0] = 0;
                    *(unsigned short *)((char *)tmp2 + 0x4) = 0;
                    *(unsigned char *)((char *)tmp2 + 0x6) = 12;
                    *(unsigned char *)((char *)tmp2 + 0x7) = 0;
                    *(unsigned char *)((char *)tmp2 + 0x8) = 0;
                    this->OnEvent(*(const GFxEventId *)tmp2);
                }
            } else {
                int tmp1[3];
                tmp1[0] = 0;
                *(unsigned short *)((char *)tmp1 + 0x4) = 0;
                *(unsigned char *)((char *)tmp1 + 0x6) = 12;
                *(unsigned char *)((char *)tmp1 + 0x7) = 0;
                *(unsigned char *)((char *)tmp1 + 0x8) = 0;
                this->OnEvent(*(const GFxEventId *)tmp1);
            }
            if (!(int)this->CurrentFrame) {
                this->DisplayList.RemoveMarkedObjects();
            }
        }
        GFxMovieRoot::ActionEntry *t4 = this->pRoot->ActionQueue.Entries[2].pInsertEntry;
        this->pRoot->ActionQueue.Entries[2].pInsertEntry = t1;
        GFxMovieRoot::ActionEntry *t5 = this->pRoot->ActionQueue.Entries[4].pInsertEntry;
        this->pRoot->ActionQueue.Entries[4].pInsertEntry = t2;
        this->DisplayList.AdvanceFrame(nextFrame, framePos);
        if (t4 != t1) {
            this->pRoot->ActionQueue.Entries[2].pInsertEntry = t4;
        }
        if (t5 != t2) {
            this->pRoot->ActionQueue.Entries[4].pInsertEntry = t5;
        }
    }
}
#endif

// 0x8053FBD0, size 0x12C, line 706
static inline GASExecuteTag *ExecuteFrameTags_inl1(unsigned int t1, GASExecuteTag **t4) {
    return t4[t1];
}
void GFxSprite::ExecuteFrameTags(unsigned int frame, bool stateOnly, bool noRemove, GFxActionPriority::Priority prio) {
    GPtr<GFxSprite> h1(this);
    this->ExecuteInitActionFrameTags(frame);
    GFxTimelineDef::Frame &t2 = this->pDef.pObject->GetPlaylist(frame);
    unsigned int i = 0;
    for (; i < t2.TagCount; i++) {
        GASExecuteTag *t3 = ExecuteFrameTags_inl1(i, t2.pTagPtrList);
        if (!noRemove || !t3->IsRemoveTag()) {
            if (stateOnly) {
                t3->ExecuteState(this);
            } else {
                t3->ExecuteWithPriority(this, prio);
            }
        }
    }
}

#ifdef NON_MATCHING
// 0x8053FD00, size 0x104, line 738. Compiles, but does not match the original code.
void GFxSprite::ExecuteInitActionFrameTags(unsigned int frame) {
    if (!this->InitActionsExecuted.Buffer[frame]) {
        if (this) {
            this->pRefCountImpl->pAddRef(this);
        }
        GFxTimelineDef *t1 = this->pDef.pObject;
        GFxTimelineDef::Frame *t2 = t1->GetInitActions(frame);
        bool markFrameAsVisited;
        if (t2 && (int)t2->TagCount) {
            unsigned int i = 0;
            while (i < t2->TagCount) {
                t2->pTagPtrList[i]->Execute(this);
                i++;
            }
            markFrameAsVisited = true;
        } else {
            markFrameAsVisited = false;
        }
        if (markFrameAsVisited) {
            this->InitActionsExecuted.Buffer[frame] = true;
        }
        if (this) {
            this->pRefCountImpl->pRelease(this, 0);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8053FE10, size 0xDC, line 787. Compiles, but does not match the original code.
void GFxSprite::ExecuteImportedInitActions(GFxMovieDef *a0) {
    int t1 = *(int *)((char *)*(int *)((char *)a0 + 0x18) + 0x10);
    int t2 = *(int *)((char *)t1 + 0xe4);
    unsigned long f = 0;
    while (f < t2) {
        int t3 = *(int *)((char *)t1 + 0xe0) + f * 8;
        int t4 = *(int *)((char *)t3 + 0x4);
        unsigned int i = 0;
        while (i < t4) {
            int t5 = *(int *)((char *)*(int *)t3 + i * 4);
            if (((VObj_0_7_005A *)t5)->f7()) {
                ((GFxInitImportActions *)t5)->ExecuteInContext(this, (GFxMovieDefImpl *)a0, true);
            } else {
                ((VObj_0_2_9C9F *)t5)->f2(this, 0);
            }
            i++;
        }
        f++;
    }
}
#endif

// 0x8053FEF0, size 0xF0, line 813
void GFxSprite::AddActionBuffer(GASActionBuffer *a, GFxActionPriority::Priority a1) {
    GFxMovieRoot::ActionEntry *t1 = this->pRoot->ActionQueue.InsertEntry(a1);
    if (t1) {
        t1->Type = (EntryType)1;
        GFxCharacterHandle *t2 = this->GetCharacterHandle();
        if (t2) {
            t2->RefCount++;
        }
        GFxCharacterHandle *t3 = t1->pCharacter.pObject;
        if (t3) {
            t3->RefCount--;
            if (t3->RefCount <= 0) {
                __dt__18GFxCharacterHandleFv(t3, 1);
            }
        }
        t1->pCharacter.pObject = t2;
        if (a) {
            a->pRefCountImpl->pAddRef(a);
        }
        GASActionBuffer *t4 = t1->pActionBuffer.pObject;
        if (t4) {
            t4->pRefCountImpl->pRelease(t4, 0);
        }
        t1->pActionBuffer.pObject = a;
        t1->EventId.Id = 0;
    }
}

// 0x8053FFE0, size 0x410, TODO: FindPreviousPlaceObjectInfo__9GFxSpriteFP14GFxCharPosInfoPUii13GFxResourceIdUi
#ifdef NON_MATCHING
// 0x805403F0, size 0xEC, line 955. Compiles, but does not match the original code.
GFxPlaceObject2 *GFxSprite::FindPreviousPlaceObject2(unsigned int *pframe, int depth, GFxResourceId a2) {
    unsigned long t1 = a2.Id;
    int f;
    f = *pframe - 1;
    int i;
    int v2;
    int v3;
    int tmp1[5];
    for (; f >= 0; f--) {
        GFxTimelineDef *t2 = this->pDef.pObject;
        int t3 = ((VObj_8_10_E2EA *)t2)->f10(f);
        i = *(int *)((char *)t3 + 0x4) - 1;
        v2 = i << 2;
        while (i >= 0) {
            int t4 = *(int *)((char *)*(int *)t3 + v2);
            ((VObj_0_8_E8EA *)tmp1)->f8(t4);
            v3 = 0;
            if ((unsigned int)tmp1[1] == t1 && tmp1[0] == depth) {
                v3 = 1;
            }
            if (v3) {
                *pframe = f;
                return (GFxPlaceObject2 *)t4;
            }
            i--;
            v2 -= 4;
        }
    }
    *pframe = f;
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x805404E0, size 0x200, line 1001. Compiles, but does not match the original code.
static inline void GotoFrame_l1(GFxSprite *self, unsigned int f) {
    unsigned int v4;
    if (self) {
        self->AddRef();
    }
    GFxTimelineDef *t2 = self->pDef.pObject;
    GFxTimelineDef::Frame &t3 = t2->GetPlaylist(f);
    unsigned int t4 = t3.TagCount - 1;
    for (v4 = t4; (int)v4 >= 0; v4--) {
        t3.pTagPtrList[v4]->ExecuteStateReverse(self, f);
    }
    if (self) {
        self->Release(0);
    }
}
void GFxSprite::GotoFrame(unsigned int targetFrameNumber) {
    bool v1 = this->pRootNode && !this->pRootNode->ImportFlag;
    unsigned int v2;
    if (v1) {
        v2 = this->pRootNode->LoadingFrame;
    } else {
        v2 = this->GetFrameCount();
    }
    unsigned int v3;
    if ((int)targetFrameNumber < v2 - 1) {
        v3 = targetFrameNumber;
    } else {
        v3 = v2 - 1;
    }
    unsigned int t1 = this->CurrentFrame;
    targetFrameNumber = v3 & ~((int)v3 >> 31);
    if (targetFrameNumber < t1) {
        unsigned int f;
        for (f = t1; f > targetFrameNumber; f--) {
            GotoFrame_l1(this, f);
        }
        this->CurrentFrame = targetFrameNumber;
        this->ExecuteFrameTags(targetFrameNumber, false, true, (GFxActionPriority::Priority)4);
        this->GetMovieRoot()->ActionQueue.FlushOnLoadQueues();
        this->DisplayList.RemoveMarkedObjects();
    } else if (targetFrameNumber > t1) {
        unsigned int f_2 = t1 + 1;
        for (; f_2 < targetFrameNumber; f_2++) {
            this->ExecuteFrameTags(f_2, true, false, (GFxActionPriority::Priority)4);
        }
        this->CurrentFrame = targetFrameNumber;
        this->ExecuteFrameTags(targetFrameNumber, false, false, (GFxActionPriority::Priority)4);
        this->GetMovieRoot()->ActionQueue.FlushOnLoadQueues();
        this->DisplayList.RemoveMarkedObjects();
    }
    this->PlayStatePriv = (GFxMovie::PlayState)1;
}
#endif

// 0x805406E0, size 0xAC, line 1053
bool GFxSprite::GotoLabeledFrame(const char *label, int offset) {
    unsigned int targetFrame;
    targetFrame = -1;
    GFxTimelineDef *t1 = this->pDef.pObject;
    if (t1->GetLabeledFrame(label, &targetFrame, false)) {
        this->GotoFrame(targetFrame + offset);
        return true;
    }
    ((GFxLogBase<GFxCharacter> *)((char *)this + 0x10))->LogWarning("Error: MovieImpl::GotoLabeledFrame('%s') unknown label\n", label);
    return false;
}

// 0x80540790, size 0xC4
#pragma dont_inline on
void emit_23(const GFxLogBase<GFxCharacter> *p, const char *a0) { p->GFxLogBase<GFxCharacter>::LogWarning(a0); }
#pragma dont_inline reset
void flush_23() {}

// 0x80540860, size 0x1B4, TODO: Display__9GFxSpriteFR17GFxDisplayContext
// 0x80540A20, size 0x70, line 1128
void GFxSprite::PropagateMouseEvent(const GFxEventId &id) {
    if (this->GetVisible()) {
        this->DisplayList.PropagateMouseEvent(id);
        this->OnEvent(id);
    }
}

// 0x80540A90, size 0x84, line 1141
void GFxSprite::PropagateKeyEvent(const GFxEventId &id, int *pkeyMask) {
    if (this->GetVisible()) {
        this->DisplayList.PropagateKeyEvent(id, pkeyMask);
        this->OnKeyEvent(id, pkeyMask);
    }
}

// 0x80540B20, size 0x7C, line 1155
void GFxSprite::CloneInternalData(const GFxASCharacter *src) {
    this->GFxASCharacter::CloneInternalData(src);
    if (src->IsSprite()) {
        GFxSprite *t1 = ((const GASObjectInterface *)((char *)src + 0x64))->ToSprite();
        if (t1->ActsAsButton()) {
            this->SetHasButtonHandlers(true);
        }
    }
}

// 0x80540BA0, size 0xAC, line 1169
void GFx_InitializeClassInstance(const GASFnCall &fn) {
    GASObjectInterface *t1 = fn.ThisPtr;
    GFxSprite *t2 = t1->ToSprite();
    GPtr<GFxSprite> h1(t2);
    {
        GASFunctionRef ctorFunc = fn.Arg(0).ToFunction();
        GASObjectInterface *c1 = static_cast<GASObjectInterface *>(ctorFunc.Function);
        t2->SetProtoToPrototypeOf(c1);
    }
}

#ifdef NON_MATCHING
// 0x80540C50, size 0x550, line 1183. Compiles, but does not match the original code.
void GFx_FindClassAndInitializeClassInstance(const GASFnCall &fn) {
    GASGlobalContext *t1 = fn.Env->StringContext.pContext;
    GASFunctionRef ctorFunc(0);
    GASString symbolName = fn.Arg(0).ToString(fn.Env, -1);
    if ((int)symbolName.GetSize()) {
        if (t1->FindRegisteredClass(&fn.Env->StringContext, symbolName, &ctorFunc)) {
            GASObjectInterface *t2 = fn.ThisPtr;
            GFxSprite *t3 = t2->ToSprite();
            if (t3) {
                t3->AddRef();
            }
            GASObjectInterface *c1 = static_cast<GASObjectInterface *>(ctorFunc.Function);
            t3->SetProtoToPrototypeOf(c1);
            GASValue &t4 = fn.Arg(1);
            if (t4.ToBool(fn.Env)) {
                GFxMovieRoot::ActionEntry e_2;
                char loc_1c[8];
                *(unsigned short *)loc_1c = 0;
                loc_1c[2] = 19;
                loc_1c[3] = 0;
                loc_1c[4] = 0;
                e_2.pCharacter.pObject = 0;
                e_2.pActionBuffer.pObject = 0;
                e_2.EventId.WcharCode = 0;
                e_2.EventId.KeyCode = 0;
                e_2.EventId.Id = 0;
                e_2.EventId.AsciiCode = 0;
                e_2.EventId.SpecialKeysState.States = 0;
                e_2.Function.Init(0, 0);
                e_2.FunctionParams.Buffer = 0;
                e_2.FunctionParams.Size = 0;
                e_2.FunctionParams.BufferSize = 0;
                e_2.pNextEntry = 0;
                e_2.Type = (EntryType)2;
                GFxCharacterHandle *t5 = t3->GetCharacterHandle();
                if (t5) {
                    t5->RefCount++;
                }
                GFxCharacterHandle *t6 = e_2.pCharacter.pObject;
                if (t6) {
                    int t7 = t6->RefCount;
                    t6->RefCount--;
                    if (t6->RefCount <= 0) {
                        __dt__18GFxCharacterHandleFv(t6, 1);
                    }
                }
                e_2.pCharacter.pObject = t5;
                if (e_2.pActionBuffer.pObject) {
                    e_2.pActionBuffer.pObject->Release(0);
                }
                e_2.pActionBuffer.pObject = 0;
                e_2.EventId.WcharCode = 0;
                e_2.EventId.KeyCode = *(short *)loc_1c;
                e_2.EventId.Id = loc_1c[2];
                e_2.EventId.AsciiCode = loc_1c[3];
                e_2.EventId.SpecialKeysState.States = loc_1c[4];
                e_2.SessionId = 0;
                e_2.Execute(t3->GetMovieRoot());
                e_2.FunctionParams.~garray();
                __dt__14GASFunctionRefFv(&e_2.Function, -1);
                e_2.pActionBuffer.~GPtr();
                e_2.pCharacter.~GPtr();
            }
            GFxMovieRoot::ActionEntry e;
            e.pCharacter.pObject = 0;
            e.pActionBuffer.pObject = 0;
            e.EventId.WcharCode = 0;
            e.EventId.KeyCode = 0;
            e.EventId.Id = 0;
            e.EventId.AsciiCode = 0;
            e.EventId.SpecialKeysState.States = 0;
            e.Function.Init(0, 0);
            e.FunctionParams.Buffer = 0;
            e.FunctionParams.Size = 0;
            e.FunctionParams.BufferSize = 0;
            e.pNextEntry = 0;
            e.Type = (EntryType)3;
            GFxCharacterHandle *t8 = t3->GetCharacterHandle();
            if (t8) {
                t8->RefCount++;
            }
            GFxCharacterHandle *t9 = e.pCharacter.pObject;
            if (t9) {
                int t10 = t9->RefCount;
                t9->RefCount--;
                if (t9->RefCount <= 0) {
                    __dt__18GFxCharacterHandleFv(t9, 1);
                }
            }
            e.pCharacter.pObject = t8;
            if (e.pActionBuffer.pObject) {
                e.pActionBuffer.pObject->Release(0);
            }
            e.pActionBuffer.pObject = 0;
            e.Function.operator=(ctorFunc);
            e.SessionId = 0;
            e.Execute(t3->GetMovieRoot());
            e.FunctionParams.~garray();
            __dt__14GASFunctionRefFv(&e.Function, -1);
            e.pActionBuffer.~GPtr();
            e.pCharacter.~GPtr();
            if (t3) {
                t3->Release(0);
            }
        } else {
            GASValue &t11 = fn.Arg(1);
            if (t11.ToBool(fn.Env)) {
                GASObjectInterface *t12 = fn.ThisPtr;
                GFxSprite *t13 = t12->ToSprite();
                GPtr<GFxSprite> h1(t13);
                GFxMovieRoot::ActionEntry e_3;
                char loc_10[8];
                *(unsigned short *)loc_10 = 0;
                loc_10[2] = 19;
                loc_10[3] = 0;
                loc_10[4] = 0;
                e_3.pCharacter.pObject = 0;
                e_3.pActionBuffer.pObject = 0;
                e_3.EventId.WcharCode = 0;
                e_3.EventId.KeyCode = 0;
                e_3.EventId.Id = 0;
                e_3.EventId.AsciiCode = 0;
                e_3.EventId.SpecialKeysState.States = 0;
                e_3.Function.Init(0, 0);
                e_3.FunctionParams.Buffer = 0;
                e_3.FunctionParams.Size = 0;
                e_3.FunctionParams.BufferSize = 0;
                e_3.pNextEntry = 0;
                e_3.Type = (EntryType)2;
                GFxCharacterHandle *t14 = t13->GetCharacterHandle();
                if (t14) {
                    t14->RefCount++;
                }
                GFxCharacterHandle *t15 = e_3.pCharacter.pObject;
                if (t15) {
                    int t16 = t15->RefCount;
                    t15->RefCount--;
                    if (t15->RefCount <= 0) {
                        __dt__18GFxCharacterHandleFv(t15, 1);
                    }
                }
                e_3.pCharacter.pObject = t14;
                if (e_3.pActionBuffer.pObject) {
                    e_3.pActionBuffer.pObject->Release(0);
                }
                e_3.pActionBuffer.pObject = 0;
                e_3.EventId.WcharCode = 0;
                e_3.EventId.KeyCode = *(short *)loc_10;
                e_3.EventId.Id = loc_10[2];
                e_3.EventId.AsciiCode = loc_10[3];
                e_3.EventId.SpecialKeysState.States = loc_10[4];
                e_3.SessionId = 0;
                e_3.Execute(t13->GetMovieRoot());
                e_3.FunctionParams.~garray();
                __dt__14GASFunctionRefFv(&e_3.Function, -1);
                e_3.pActionBuffer.~GPtr();
                e_3.pCharacter.~GPtr();
            }
        }
    }
}
#endif

// 0x805411A0, size 0x40, TODO: __dt__Q29GFxSprite30InitVisitor$31837GFxSprite_cppFv
// 0x805411E0, size 0x15C0, TODO: AddDisplayObject__9GFxSpriteFRC14GFxCharPosInfoRC9GASStringRCQ23std22garray<P11GFxSwfEvent>PC18GASObjectInterfacebUibP22GFxCharacterCreateInfoP14GF...
// 0x805427A0, size 0xC4
#pragma dont_inline on
void emit_24(const GFxLogBase<GFxCharacter> *p, const char *a0) { p->GFxLogBase<GFxCharacter>::LogError(a0); }
#pragma dont_inline reset
void flush_24() {}

// 0x80542870, size 0x8, line 1473
void GFxSprite::MoveDisplayObject(const GFxCharPosInfo &a0) {
    this->DisplayList.MoveDisplayObject(a0);
}

// 0x80542880, size 0x178, TODO: ReplaceDisplayObject__9GFxSpriteFRC14GFxCharPosInfoRC9GASString
// 0x80542A00, size 0x30, line 1519
void GFxSprite::RemoveDisplayObject(int a0, GFxResourceId a1) {
    GFxResourceId tmp1;
    tmp1.Id = a1.Id;
    this->DisplayList.RemoveDisplayObject(a0, tmp1);
}

#ifdef NON_MATCHING
// 0x80542A30, size 0x198, line 1543. Compiles, but does not match the original code.
static inline void ReplaceChildCharacterOnLoad_l1(GFxASCharacter *poldChar, GFxASCharacter *pnewChar) {
    int index;
    int t4 = (poldChar->GASObjectInterface::ToSprite()->Flags >> 5) & 1;
    GFxSprite *t5 = pnewChar->GASObjectInterface::ToSprite();
    if (t4) {
        index = t5->Flags | 32;
    } else {
        index = t5->Flags & -33;
    }
    t5->Flags = index;
}
bool GFxSprite::ReplaceChildCharacterOnLoad(GFxASCharacter *poldChar, GFxASCharacter *pnewChar) {
    int t1 = poldChar->Depth;
    int t2 = this->DisplayList.GetDisplayIndex(t1);
    if (t2 == -1) {
        return false;
    }
    GFxDisplayList::DisplayEntry *t3 = this->DisplayList.DisplayObjectArray.Buffer;
    poldChar->OnEventUnload();
    this->GetMovieRoot()->DoActions();
    pnewChar->CopyPhysicalProperties(poldChar);
    if (pnewChar->IsSprite()) {
        if (poldChar->IsSprite()) {
            ReplaceChildCharacterOnLoad_l1(poldChar, pnewChar);
        }
    }
    t3[t2].pCharacter.operator=(&static_cast<GFxCharacter &>(*pnewChar));
    pnewChar->OnEventLoad();
    this->GetMovieRoot()->DoActions();
    return true;
}
#endif

// 0x80542BD0, size 0x8, line 1583
unsigned long GFxSprite::GetStandardMemberBitMask() const {
    return -1;
}

#ifdef NON_MATCHING
// 0x80542BE0, size 0x2C0, line 1616. Compiles, but does not match the original code.
inline bool inl6A6B9B_0(const GFxSprite *self) { return self->pRootNode && !self->pRootNode->ImportFlag; }
bool GFxSprite::GetStandardMember(GFxASCharacter::StandardMember member, GASValue *pval, bool a2) const {
    if (!this->GFxASCharacter::GetStandardMember(member, pval, a2)) {
        switch (member) {
        case (GFxASCharacter::StandardMember)4: {
            member = (GFxASCharacter::StandardMember)(this->CurrentFrame + 1);
            pval->SetInt(member);
            return true;
        }
        case (GFxASCharacter::StandardMember)5: {
            GFxTimelineDef *t1 = this->pDef.pObject;
            member = (GFxASCharacter::StandardMember)((VObj_8_9_005A *)t1)->f9();
            pval->SetInt(member);
            return true;
        }
        case (GFxASCharacter::StandardMember)12: {
            if (inl6A6B9B_0(this)) {
                member = (GFxASCharacter::StandardMember)this->pRootNode->LoadingFrame;
            } else {
                GFxTimelineDef *t2 = this->pDef.pObject;
                member = (GFxASCharacter::StandardMember)((VObj_8_9_005A *)t2)->f9();
            }
            pval->SetInt(member);
            return true;
        }
        case (GFxASCharacter::StandardMember)28: {
            member = (GFxASCharacter::StandardMember)((this->Flags >> 5) & 1);
            pval->SetBool(member);
            return true;
        }
        case (GFxASCharacter::StandardMember)33: {
            member = (GFxASCharacter::StandardMember)this->FocusEnabled.Value;
            if (member) {
                pval->SetBool(member == 1);
            } else {
                pval->SetUndefined();
            }
            return true;
        }
        case (GFxASCharacter::StandardMember)34: {
            member = (GFxASCharacter::StandardMember)this->TabChildren.Value;
            if (member) {
                pval->SetBool(member == 1);
            } else {
                pval->SetUndefined();
            }
            return true;
        }
        case (GFxASCharacter::StandardMember)66: {
            if (*(unsigned char *)((char *)*(int *)((char *)((VObj_C_23_005A *)this)->f23() + 0x78) + 0x258) == 1) {
                member = (GFxASCharacter::StandardMember)this->HitTestDisable;
                pval->SetBool(member);
                return true;
            }
        }
        default:
            return false;
        }
    }
    return true;
}
#endif

// 0x80542EA0, size 0x8, line 317
GASEnvironment *GFxSprite::GetASEnvironment() const {
    return (GASEnvironment *)&this->ASEnvironment;
}

#ifdef NON_MATCHING
// 0x80542EB0, size 0x1A8, line 1674. Compiles, but does not match the original code.
bool GFxSprite::SetStandardMember(GFxASCharacter::StandardMember member, const GASValue &val, bool a2) {
    bool t1 = this->GFxASCharacter::SetStandardMember(member, val, a2);
    if (!t1) {
        switch (member) {
        case (GFxASCharacter::StandardMember)28: {
            int t2 = ((VObj_C_22_005A *)this)->f22();
            bool t3 = val.ToBool((const GASEnvironment *)t2);
            int v1;
            if (t3) {
                v1 = this->Flags | 32;
            } else {
                v1 = this->Flags & -33;
            }
            this->Flags = v1;
            return true;
        }
        case (GFxASCharacter::StandardMember)33: {
            int t4 = ((VObj_C_22_005A *)this)->f22();
            bool t5 = val.ToBool((const GASEnvironment *)t4);
            int v2 = 2;
            if (t5) {
                v2 = 1;
            }
            this->FocusEnabled.Value = v2;
            return true;
        }
        case (GFxASCharacter::StandardMember)34: {
            int t6 = ((VObj_C_22_005A *)this)->f22();
            bool t7 = val.ToBool((const GASEnvironment *)t6);
            int v3 = 2;
            if (t7) {
                v3 = 1;
            }
            this->TabChildren.Value = v3;
            return true;
        }
        case (GFxASCharacter::StandardMember)66: {
            int t8 = ((VObj_C_22_005A *)this)->f22();
            int t9 = *(int *)((char *)t8 + 0x78);
            if (*(unsigned char *)((char *)t9 + 0x258) == 1) {
                int t10 = ((VObj_C_22_005A *)this)->f22();
                bool t11 = val.ToBool((const GASEnvironment *)t10);
                this->HitTestDisable = t11;
                return true;
            }
            return t9;
        }
        default:
            return false;
        case (GFxASCharacter::StandardMember)4:
        case (GFxASCharacter::StandardMember)5:
        case (GFxASCharacter::StandardMember)12:
            return t1;
        }
    }
    return true;
}
#endif

// 0x80543060, size 0xBC, line 1719
bool GFxSprite::SetMemberRaw(GASStringContext *psc, const GASString &name, const GASValue &val, const GASPropFlags &flags) {
    if (name.pNode->HashFlags & 0x20000000) {
        GFxASCharacter::StandardMember t1 = this->GetStandardMemberConstant(name);
        if (this->SetStandardMember(t1, val, false)) {
            return true;
        }
    }
    GASMovieClipObject *t2 = this->ASMovieClipObj.pObject;
    if (t2) {
        return t2->SetMemberRaw(psc, name, val, flags);
    }
    return false;
}

// 0x80543120, size 0x264, line 1740
bool GFxSprite::GetMember(GASEnvironment *penv, GASStringContext *psc, const GASString &name, GASValue *pval) {
    if (name.pNode->HashFlags & 0x20000000) {
        GFxASCharacter::StandardMember member = this->GetStandardMemberConstant(name);
        if (this->GetStandardMember(member, pval, false)) {
            return true;
        }
        if (member == 35) {
            void *t1 = GMemory::Alloc(72);
            member = (GFxASCharacter::StandardMember)t1;
            if (t1) {
                ((GFxASCharacter *)t1)->RefCount = 0x56471e89;
                ((GFxASCharacter *)t1)->pRefCountImpl = (GRefCountImpl *)0x9fe1234a;
            }
            if (t1) {
                GASEnvironment *t2 = this->GetASEnvironment();
                member = (GFxASCharacter::StandardMember)__ct__18GASTransformObjectFP14GASEnvironmentP14GFxASCharacter((void *)member, t2, this);
            }
            pval->SetAsObject((GASObject *)member);
            if (member) {
                ((void (*)(int, int))*(int *)((char *)*(int *)((char *)member + 0x4) + 0x4))(member, 0);
            }
            return true;
        }
    }
    GASMovieClipObject *t3 = this->ASMovieClipObj.pObject;
    if (t3) {
        if (penv) {
            if (t3->GetMember(penv, name, pval)) {
                return true;
            }
        }
        if (psc) {
            GASMovieClipObject *t4 = this->ASMovieClipObj.pObject;
            if (t4->GetMemberRaw(psc, name, pval)) {
                return true;
            }
        }
    }
    if (this->ASEnvironment.GetMember(name, pval)) {
        return true;
    }
    GFxASCharacter *t5 = this->DisplayList.GetCharacterByName(&this->ASEnvironment.StringContext, name);
    GFxASCharacter *pch = t5;
    if (t5) {
        pval->SetAsCharacter(pch);
        return true;
    }
    GASGlobalContext *t6 = this->ASEnvironment.StringContext.pContext;
    bool v1;
    if (this->ASEnvironment.StringContext.SWFVersion > 6) {
        bool t7 = t6->Builtins[49].pNode == name.pNode;
        v1 = t7;
    } else {
        if (!name.pNode->pLower) {
            name.pNode->ResolveLowercase_Impl();
        }
        bool t8 = t6->Builtins[49].pNode->pLower == name.pNode->pLower;
        v1 = t8;
    }
    if (v1) {
        pval->SetAsObject(this->ASEnvironment.StringContext.pContext->pGlobal.pObject);
        return true;
    }
    return false;
}

// 0x80543390, size 0x1C4, TODO: GetRelativeTarget__9GFxSpriteFRC9GASString
// 0x80543560, size 0x230, TODO: CallFrameActions__9GFxSpriteFRC8GASValue
// 0x80543790, size 0x88, line 1932
bool GFxSprite::OnButtonEvent(const GFxEventId &id) {
    if (!this->Enabled) {
        return false;
    }
    if (!this->OnEvent(id) && this->pParent) {
        return this->pParent->OnButtonEvent(id);
    }
    return false;
}

#ifdef NON_MATCHING
// 0x80543820, size 0x64, line 1951. Compiles, but does not match the original code.
void GFxSprite::OnEventUnload() {
    this->DisplayList.Clear();
    int tmp1[5];
    tmp1[0] = 0;
    *(unsigned short *)((char *)tmp1 + 0x4) = 0;
    *(unsigned char *)((char *)tmp1 + 0x6) = 11;
    *(unsigned char *)((char *)tmp1 + 0x7) = 0;
    *(unsigned char *)((char *)tmp1 + 0x8) = 0;
    this->OnEvent(*(const GFxEventId *)tmp1);
}
#endif

// 0x80543890, size 0x1C0, TODO: OnKeyEvent__9GFxSpriteFRC10GFxEventIdPi
// 0x80543A50, size 0x2C8, TODO: OnEvent__9GFxSpriteFRC10GFxEventId
// 0x80543D20, size 0x5C, line 2075
bool GFxSprite::ExecuteBuffer(GASActionBuffer *pactionbuffer) {
    if (!(this->Flags & 4)) {
        pactionbuffer->Execute(this->GetASEnvironment());
        return true;
    }
    return false;
}

// 0x80543D80, size 0x110, line 2091
static inline int ExecuteEvent_inl1(const GFxEventId &t1, int t2) {
    if (t1.Id == 11) {
        unsigned int v3;
        int v2 = 1;
        v3 = 0;
        if ((unsigned char)(t1.Id + 255) <= 7) {
            v3 = 1;
        }
        if (v3 && t1.KeyCode) {
            v2 = 0;
        }
        if (v2) {
            t2 = 1;
        }
    }
    return t2;
}
bool GFxSprite::ExecuteEvent(const GFxEventId &id) {
    GPtr<GFxSprite> h1(this);
    if (this->GFxASCharacter::ExecuteEvent(id)) {
        int v1 = 0;
        v1 = ExecuteEvent_inl1(id, v1);
        if (v1) {
            this->Flags |= 4;
        }
        return true;
    }
    return false;
}

#ifdef NON_MATCHING
// 0x80543E90, size 0x168, line 2110. Compiles, but does not match the original code.
void GFxSprite::OnEventLoad() {
    GFxEventId tmp1(10, 0, 0, 0);
    bool t1 = this->HasEventHandler(tmp1);
    int v2 = 6;
    if (t1) {
        v2 = 5;
    }
    char loc_c[8];
    *(unsigned short *)loc_c = 0;
    loc_c[2] = 10;
    loc_c[3] = 0;
    loc_c[4] = 0;
    GFxMovieRoot::ActionEntry *t2 = this->pRoot->ActionQueue.InsertEntry((GFxActionPriority::Priority)v2);
    t2->Type = (EntryType)2;
    GFxCharacterHandle *t3 = this->GetCharacterHandle();
    if (t3) {
        t3->RefCount++;
    }
    GFxCharacterHandle *t4 = t2->pCharacter.pObject;
    if (t4) {
        int t5 = t4->RefCount;
        t4->RefCount--;
        if (t4->RefCount <= 0) {
            __dt__18GFxCharacterHandleFv(t4, 1);
        }
    }
    t2->pCharacter.pObject = t3;
    if (t2->pActionBuffer.pObject) {
        t2->pActionBuffer.pObject->Release(0);
    }
    t2->pActionBuffer.pObject = 0;
    t2->EventId.WcharCode = 0;
    t2->EventId.KeyCode = *(short *)loc_c;
    t2->EventId.Id = loc_c[2];
    t2->EventId.AsciiCode = loc_c[3];
    t2->EventId.SpecialKeysState.States = loc_c[4];
    this->ExecuteFrameTags(0, false, false, (GFxActionPriority::Priority)v2);
    this->pRoot->ActionQueue.FlushOnLoadQueues();
}
#endif

// 0x80544000, size 0x4C, line 2127
void GFxSprite::OnEventXmlsocketOnxml() {
    int tmp1[6];
    tmp1[0] = 0;
    *(unsigned short *)((char *)tmp1 + 0x4) = 0;
    *(unsigned char *)((char *)tmp1 + 0x6) = 27;
    *(unsigned char *)((char *)tmp1 + 0x7) = 0;
    *(unsigned char *)((char *)tmp1 + 0x8) = 0;
    this->OnEvent(*(const GFxEventId *)tmp1);
}

// 0x80544050, size 0x4, line 2134
void GFxSprite::OnEventIntervalTimer() {
}

// 0x80544060, size 0x4C, line 2141
void GFxSprite::OnEventLoadProgress() {
    int tmp1[6];
    tmp1[0] = 0;
    *(unsigned short *)((char *)tmp1 + 0x4) = 0;
    *(unsigned char *)((char *)tmp1 + 0x6) = 22;
    *(unsigned char *)((char *)tmp1 + 0x7) = 0;
    *(unsigned char *)((char *)tmp1 + 0x8) = 0;
    this->OnEvent(*(const GFxEventId *)tmp1);
}

#ifdef NON_MATCHING
// 0x805440B0, size 0xD4, line 2147. Compiles, but does not match the original code.
bool GFxSprite::Invoke(const char *methodName, GASValue *presult, unsigned int numArgs) {
    if (this) {
        this->pRefCountImpl->pAddRef(this);
    }
    GFxSprite *v1 = this;
    int t1 = ((int)this->ASEnvironment.Stack.pCurrent - (int)this->ASEnvironment.Stack.pPageStart) / 16 + ((this->ASEnvironment.Stack.Pages.size() - 1) << 5);
    if (this) {
        v1 = (GFxSprite *)((char *)this + 0x64);
    }
    numArgs = GAS_Invoke(methodName, presult, v1, &this->ASEnvironment, numArgs, t1);
    if (this) {
        this->pRefCountImpl->pRelease(this, 0);
    }
    return numArgs;
}
#endif

// 0x80544190, size 0xA8, line 2155
bool GFxSprite::InvokeArgs(const char *methodName, GASValue *presult, const char *methodArgFmt, __va_list_struct *args) {
    if (this) {
        this->pRefCountImpl->pAddRef(this);
    }
    if (this) {
    }
    bool t1 = GAS_InvokeParsed(methodName, presult, static_cast<GASObjectInterface *>(this), &this->ASEnvironment, methodArgFmt, args);
    if (this) {
        this->pRefCountImpl->pRelease(this, 0);
    }
    return t1;
}

// 0x80544240, size 0x18, line 2173
bool GFxSprite::ActsAsButton() const {
    GASMovieClipObject *t1 = this->ASMovieClipObj.pObject;
    if (t1) {
        return t1->ActsAsButton();
    }
    return false;
}

// 0x80544260, size 0x14, line 2180
void GFxSprite::SetHasButtonHandlers(bool a0) {
    if (!this->ASMovieClipObj.pObject) {
        return;
    }
    this->ASMovieClipObj.pObject->HasButtonHandlers = a0;
}

// 0x80544280, size 0x3DC, TODO: PointTestLocal__9GFxSpriteCFRC9GPoint<f>b
// 0x80544660, size 0x88, line 2238
void GFxSprite::VisitMembers(GASStringContext *psc, GASObjectInterface::MemberVisitor *pvisitor, unsigned int visitFlags) const {
    if (visitFlags & 2) {
        this->DisplayList.VisitMembers(pvisitor, visitFlags);
    }
    this->GFxASCharacter::VisitMembers(psc, pvisitor, visitFlags);
    this->ASEnvironment.VisitMembers(pvisitor, visitFlags);
}

// 0x805446F0, size 0x54, line 2248
bool GFxSprite::DeleteMember(GASStringContext *a0, const GASString &name) {
    if (this->GFxASCharacter::DeleteMember(a0, name)) {
        return true;
    }
    return this->ASEnvironment.DeleteMember(name);
}

// 0x80544750, size 0x8, line 2255
GASObject *GFxSprite::GetASObject() {
    return this->ASMovieClipObj.pObject;
}

// 0x80544760, size 0x8, line 2260
GASObject *GFxSprite::GetASObject() const {
    return this->ASMovieClipObj.pObject;
}

// 0x80544770, size 0x98, line 2265
bool GFxSprite::IsTabable() const {
    if (!this->GetVisible()) {
        return false;
    }
    if (!this->TabEnabled.Value) {
        bool v1 = this->ASMovieClipObj.pObject ? this->ASMovieClipObj.pObject->ActsAsButton() : false;
        return v1 || this->TabIndex > 0;
    }
    return this->TabEnabled.Value == 1;
}

// 0x80544810, size 0x3C, line 2274
bool GFxSprite::IsFocusEnabled() const {
    switch ((unsigned int)this->FocusEnabled.Value) {
    case 0:
    case 2:
        return this->ASMovieClipObj.pObject ? this->ASMovieClipObj.pObject->ActsAsButton() : false;
    default:
        return this->FocusEnabled.Value == 1;
    }
}

// 0x80544850, size 0x3D4, TODO: FillTabableArray__9GFxSpriteFRQ23std32garray<22GPtr<14GFxASCharacter>>Pb
#ifdef NON_MATCHING
// 0x80544C30, size 0xA0, line 2311. Compiles, but does not match the original code.
void GFxSprite::OnGettingKeyboardFocus() {
    GASMovieClipObject *t1 = this->ASMovieClipObj.pObject;
    bool v2;
    if (t1) {
        bool t2 = t1->ActsAsButton();
        v2 = t2;
    } else {
        v2 = false;
    }
    if (v2) {
        if (this->GetMovieRoot()->DisableFocusRolloverEvent.Value != 1) {
            int tmp1[5];
            tmp1[0] = 0;
            *(unsigned short *)((char *)tmp1 + 0x4) = 0;
            *(unsigned char *)((char *)tmp1 + 0x6) = 4;
            *(unsigned char *)((char *)tmp1 + 0x7) = 0;
            *(unsigned char *)((char *)tmp1 + 0x8) = 0;
            this->OnButtonEvent(*(const GFxEventId *)tmp1);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80544CD0, size 0xC0, line 2318. Compiles, but does not match the original code.
void GFxSprite::OnLosingKeyboardFocus() {
    GASMovieClipObject *t1 = this->ASMovieClipObj.pObject;
    bool v2;
    if (t1) {
        bool t2 = t1->ActsAsButton();
        v2 = t2;
    } else {
        v2 = false;
    }
    if (v2) {
        if (this->GetMovieRoot()->IsShowingRect) {
            if (this->GetMovieRoot()->DisableFocusRolloverEvent.Value != 1) {
                int tmp1[5];
                tmp1[0] = 0;
                *(unsigned short *)((char *)tmp1 + 0x4) = 0;
                *(unsigned char *)((char *)tmp1 + 0x6) = 5;
                *(unsigned char *)((char *)tmp1 + 0x7) = 0;
                *(unsigned char *)((char *)tmp1 + 0x8) = 0;
                this->OnButtonEvent(*(const GFxEventId *)tmp1);
            }
        }
    }
}
#endif

// 0x80544D90, size 0x88, line 2327
void GFxSprite::OnInsertionAsLevel(int a0) {
    if (!a0) {
        this->FocusRect.Value = 1;
    } else if (a0 > 0) {
        GFxASCharacter *t1 = this->GetLevelMovie(0);
        if (t1) {
            if (t1->IsFocusRectEnabled()) {
                this->FocusRect.Value = 1;
            } else {
                this->FocusRect.Value = 2;
            }
        }
    }
}

#ifdef NON_MATCHING
// 0x80544E20, size 0xF0, line 2346. Compiles, but does not match the original code.
unsigned int GFxSprite::GetCursorType() const {
    GASMovieClipObject *t1 = this->ASMovieClipObj.pObject;
    bool v1;
    if (t1) {
        bool t2 = t1->ActsAsButton();
        v1 = t2;
    } else {
        v1 = false;
    }
    if (v1) {
        GASEnvironment *penv = (GASEnvironment *)((VObj_C_23_005A *)this)->f23();
        GASValue val;
        val.T.Type = 0;
        if (((VObj_C_90_9823 *)this)->f90(&penv->StringContext, &penv->StringContext.pContext->Builtins[107], &val)) {
            if (!val.ToBool(penv)) {
                if (val.T.Type >= 4) {
                    val.DropRefs();
                }
                return 0;
            }
            if (val.T.Type >= 4) {
                val.DropRefs();
            }
            return 1;
        }
        if (val.T.Type >= 4) {
            val.DropRefs();
        }
        return 1;
    }
    return 0;
}
#endif

// 0x80544F10, size 0x1C, line 512
bool GFxSprite::GetMemberRaw(GASStringContext *psc, const GASString &name, GASValue *a2) {
    return this->GetMember(0, psc, name, a2);
}

// 0x80544F30, size 0xF8, line 2363
void GFxSprite::SetMask(GFxSprite *pmaskSprite) {
    if (this->MaskCharacter.pObject) {
        this->MaskCharacter.pObject->Flags &= -65;
    }
    if (pmaskSprite) {
        pmaskSprite->pRefCountImpl->pAddRef(pmaskSprite);
    }
    if (this->MaskCharacter.pObject) {
        this->MaskCharacter.pObject->pRefCountImpl->pRelease(this->MaskCharacter.pObject, 0);
    }
    this->MaskCharacter.pObject = pmaskSprite;
    this->Flags &= -65;
    if (pmaskSprite) {
        this->ClipDepth = 0;
        if (pmaskSprite->MaskCharacter.pObject) {
            pmaskSprite->MaskCharacter.pObject->Flags &= -65;
        }
        if (pmaskSprite->MaskCharacter.pObject) {
            pmaskSprite->MaskCharacter.pObject->pRefCountImpl->pRelease(pmaskSprite->MaskCharacter.pObject, 0);
        }
        pmaskSprite->MaskCharacter.pObject = 0;
        pmaskSprite->Flags = (pmaskSprite->Flags & -65) | 64;
    }
}

// 0x80545030, size 0xA0, line 2432
void GFx_SpritePlay(const GASFnCall &fn) {
    GFxSprite *t1 = GFx_SpriteGetTarget(fn);
    if (t1) {
        t1->SetPlayState((GFxMovie::PlayState)0);
    }
}

// 0x805450D0, size 0xA0, line 2439
void GFx_SpriteStop(const GASFnCall &fn) {
    GFxSprite *t1 = GFx_SpriteGetTarget(fn);
    if (t1) {
        t1->SetPlayState((GFxMovie::PlayState)1);
    }
}

#ifdef NON_MATCHING
// 0x80545170, size 0x188, line 2446. Compiles, but does not match the original code.
void GFx_SpriteGotoAndPlay(const GASFnCall &fn) {
    unsigned int targetFrame;
    GASObjectInterface *t1 = fn.ThisPtr;
    GFxASCharacter *v2;
    if (!t1) {
        GFxASCharacter *t2 = fn.Env->Target;
        v2 = t2;
    } else {
        void *v1;
        if (t1->GetObjectType() == 2 && fn.ThisPtr) {
            v1 = ((char *)fn.ThisPtr + -0x64);
        } else {
            v1 = fn.ThisPtr;
        }
        v2 = (GFxASCharacter *)v1;
    }
    if (v2) {
        if (fn.NArgs < 1) {
            ((GFxLogBase<GFxCharacter> *)((char *)v2 + 0x10))->LogScriptError("Error: GFx_SpriteGotoAndPlay needs one arg\n");
        } else {
            GASValue &t3 = fn.Arg(0);
            targetFrame = -1;
            if ((int)t3.T.Type == 4) {
                GASString sa0 = t3.ToString(fn.Env, -1);
                char *t4 = sa0.pNode->pData;
                if (!v2->GetLabeledFrame(t4, &targetFrame, true)) {
                    GASStringNode *t5 = sa0.pNode;
                    int t6 = t5->RefCount - 1;
                    t5->RefCount = t6;
                    if (!t6) {
                        t5->ReleaseNode();
                    }
                } else {
                    GASStringNode *t7 = sa0.pNode;
                    int t8 = t7->RefCount - 1;
                    t7->RefCount = t8;
                    if (!t8) {
                        t7->ReleaseNode();
                    }
                    v2->GotoFrame(targetFrame);
                    v2->SetPlayState((GFxMovie::PlayState)0);
                }
            } else {
                GASEnvironment *t9 = fn.Env;
                targetFrame = (unsigned int)t3.ToNumber(t9) - 1;
                v2->GotoFrame(targetFrame);
                v2->SetPlayState((GFxMovie::PlayState)0);
            }
        }
    }
}
#endif

// 0x80545300, size 0x14, line 349
bool GFxSprite::GetLabeledFrame(const char *a0, unsigned int *a1, bool a2) {
    GFxTimelineDef *t1 = this->pDef.pObject;
    return t1->GetLabeledFrame(a0, a1, a2);
}

#ifdef NON_MATCHING
// 0x80545320, size 0x188, line 2474. Compiles, but does not match the original code.
void GFx_SpriteGotoAndStop(const GASFnCall &fn) {
    unsigned int targetFrame;
    GASObjectInterface *t1 = fn.ThisPtr;
    GFxASCharacter *v2;
    if (!t1) {
        GFxASCharacter *t2 = fn.Env->Target;
        v2 = t2;
    } else {
        void *v1;
        if (t1->GetObjectType() == 2 && fn.ThisPtr) {
            v1 = ((char *)fn.ThisPtr + -0x64);
        } else {
            v1 = fn.ThisPtr;
        }
        v2 = (GFxASCharacter *)v1;
    }
    if (v2) {
        if (fn.NArgs < 1) {
            ((GFxLogBase<GFxCharacter> *)((char *)v2 + 0x10))->LogScriptError("Error: GFx_SpriteGotoAndStop needs one arg\n");
        } else {
            GASValue &t3 = fn.Arg(0);
            targetFrame = -1;
            if ((int)t3.T.Type == 4) {
                GASString sa0 = t3.ToString(fn.Env, -1);
                char *t4 = sa0.pNode->pData;
                if (!v2->GetLabeledFrame(t4, &targetFrame, true)) {
                    GASStringNode *t5 = sa0.pNode;
                    int t6 = t5->RefCount - 1;
                    t5->RefCount = t6;
                    if (!t6) {
                        t5->ReleaseNode();
                    }
                } else {
                    GASStringNode *t7 = sa0.pNode;
                    int t8 = t7->RefCount - 1;
                    t7->RefCount = t8;
                    if (!t8) {
                        t7->ReleaseNode();
                    }
                    v2->GotoFrame(targetFrame);
                    v2->SetPlayState((GFxMovie::PlayState)1);
                }
            } else {
                GASEnvironment *t9 = fn.Env;
                targetFrame = (unsigned int)t3.ToNumber(t9) - 1;
                v2->GotoFrame(targetFrame);
                v2->SetPlayState((GFxMovie::PlayState)1);
            }
        }
    }
}
#endif

// 0x805454B0, size 0x120, line 2502
void GFx_SpriteNextFrame(const GASFnCall &fn) {
    GFxSprite *t1 = GFx_SpriteGetTarget(fn);
    if (t1) {
        int v3 = t1->pRootNode && !t1->pRootNode->ImportFlag;
        v3 = v3 ? t1->pRootNode->LoadingFrame : t1->GetFrameCount();
        int t2 = t1->GetCurrentFrame();
        if (t2 < v3) {
            t1->GotoFrame(t2 + 1);
        }
        t1->SetPlayState((GFxMovie::PlayState)1);
    }
}

// 0x805455D0, size 0xD8, line 2514
void GFx_SpritePrevFrame(const GASFnCall &fn) {
    GFxSprite *t1 = GFx_SpriteGetTarget(fn);
    if (t1) {
        unsigned int t2 = t1->GetCurrentFrame();
        if ((int)t2 > 0) {
            t1->GotoFrame(t2 - 1);
        }
        t1->SetPlayState((GFxMovie::PlayState)1);
    }
}

// 0x805456B0, size 0x100, line 2526
void GFx_SpriteGetBytesLoaded(const GASFnCall &fn) {
    unsigned long v4;
    GFxSprite *v3;
    GFxSprite *t1 = GFx_SpriteGetTarget(fn);
    if (t1) {
        for (v3 = t1; v3; v3 = (GFxSprite *)v3->pParent) {
            t1 = ((const GASObjectInterface *)((char *)v3 + 0x64))->ToSprite();
            if (t1 && t1->pRootNode) {
                v4 = t1->pRootNode->BytesLoaded;
                goto lab13_1;
            }
        }
        v4 = 0;
    lab13_1:
        ;
        fn.Result->SetInt(v4);
    }
}

// 0x805457B0, size 0xE8, line 2540
void GFx_SpriteGetBytesTotal(const GASFnCall &fn) {
    GFxSprite *t1 = GFx_SpriteGetTarget(fn);
    if (t1) {
        fn.Result->SetInt(t1->GetResourceMovieDef()->pBindStates.pObject->pDataDef.pObject->Header.FileLength);
    }
}

#ifdef NON_MATCHING
// 0x805458A0, size 0x1A4, line 2549. Compiles, but does not match the original code.
void GFx_SpriteDuplicateMovieClip(const GASFnCall &fn) {
    GASValue *t1 = fn.Result;
    t1->DropRefs();
    t1->T.Type = 0;
    GASObjectInterface *t2 = fn.ThisPtr;
    GFxSprite *v3;
    if (!t2) {
        GFxASCharacter *t3 = fn.Env->Target;
        v3 = (GFxSprite *)t3;
    } else if (t2->GetObjectType() == 2) {
        GFxSprite *c1 = static_cast<GFxSprite *>(fn.ThisPtr);
        v3 = c1;
    } else {
        v3 = 0;
    }
    if (!v3 || fn.NArgs < 2) {
        return;
    }
    GASString tmp1 = fn.Arg(0).ToString(fn.Env, -1);
    GASObjectInterface *v4;
    if (fn.NArgs == 3) {
        GASValue &t4 = fn.Arg(2);
        GASEnvironment *t5 = fn.Env;
        v4 = t4.ToObjectInterface(t5);
    } else {
        v4 = 0;
    }
    GASValue &t6 = fn.Arg(1);
    GASEnvironment *t7 = fn.Env;
    int t8 = (int)t6.ToNumber(t7) + 16384;
    GFxASCharacter *t9 = v3->CloneDisplayObject(tmp1, t8, v4);
    if (t9) {
        t9->pRefCountImpl->pAddRef(t9);
    }
    unsigned long t10 = tmp1.pNode->RefCount;
    tmp1.pNode->RefCount--;
    if (!tmp1.pNode->RefCount) {
        tmp1.pNode->ReleaseNode();
    }
    if (v3->GetVersion() >= 6) {
        fn.Result->SetAsCharacter(t9);
    }
    if (t9) {
        t9->pRefCountImpl->pRelease(t9, 0);
    }
}
#endif

// 0x80545A50, size 0x64C, TODO: GFx_SpriteAttachMovie__FRC9GASFnCall
// 0x805460A0, size 0x61C, TODO: GFx_SpriteAttachBitmap__FRC9GASFnCall
// 0x805466C0, size 0x390, TODO: GFx_SpriteCreateEmptyMovieClip__FRC9GASFnCall
// 0x80546A50, size 0x444, TODO: GFx_SpriteCreateTextField__FRC9GASFnCall
// 0x80546EA0, size 0xD0, line 2721
void GFx_SpriteRemoveMovieClip(const GASFnCall &fn) {
    GASObjectInterface *t1 = fn.ThisPtr;
    GFxASCharacter *v1 = 0;
    if (!t1) {
        v1 = fn.Env->Target;
    } else if (t1->IsSprite()) {
        v1 = static_cast<GFxASCharacter *>(fn.ThisPtr);
    }
    if (v1) {
        if (v1->Depth < 16384) {
            ((GFxLogBase<GFxCharacter> *)((char *)v1 + 0x10))->LogScriptWarning("%s.removeMovieClip() failed - depth must be >= 0\n", v1->GetName().pNode->pData);
            return;
        }
        v1->RemoveDisplayObject();
    }
}

// 0x80546F70, size 0x10C, line 2736
void GFx_SpriteSetMask(const GASFnCall &fn) {
    fn.Result->SetUndefined();
    GFxSprite *t1 = GFx_SpriteGetTarget(fn);
    if (t1 && fn.NArgs >= 1) {
        if (fn.Arg(0).T.Type == 1) {
            t1->SetMask(0);
            return;
        }
        GASValue &t2 = fn.Arg(0);
        GASEnvironment *t3 = fn.Env;
        GFxASCharacter *t4 = t2.ToASCharacter(t3);
        if (t4) {
            t1->SetMask(((GASObjectInterface *)((char *)t4 + 0x64))->ToSprite());
            return;
        }
        t1->SetMask(0);
    }
}

#ifdef NON_MATCHING
// 0x80547080, size 0x348, line 2764. Compiles, but does not match the original code.
void GFx_SpriteGetBounds(const GASFnCall &fn) {
    GFxSprite *v14;
    if (!fn.ThisPtr) {
        GFxASCharacter *t1 = fn.Env->Target;
        v14 = (GFxSprite *)t1;
    } else if (fn.ThisPtr->GetObjectType() == 2) {
        GFxSprite *c1 = static_cast<GFxSprite *>(fn.ThisPtr);
        v14 = c1;
    } else {
        v14 = 0;
    }
    GRect<float> b;
    GMatrix2D matrix;
    if (v14) {
        GFxASCharacter *v15;
        if (fn.NArgs > 0) {
            GASValue &t2 = fn.Arg(0);
            GASEnvironment *t3 = fn.Env;
            GFxASCharacter *t4 = t2.ToASCharacter(t3);
            v15 = t4;
        } else {
            v15 = v14;
        }
        GFxSprite *v16;
        if (v15) {
            v16 = v15->GASObjectInterface::ToSprite();
        } else {
            v16 = 0;
        }
        b.Left = 0.0f;
        b.Top = 0.0f;
        b.Right = 0.0f;
        b.Bottom = 0.0f;
        if (v16) {
            if (v16 != v14) {
                GMatrix2D tmp12;
                v16->GetWorldMatrix(&tmp12);
                matrix.SetInverse(tmp12);
                GMatrix2D tmp11;
                v14->GetWorldMatrix(&tmp11);
                matrix.Prepend(tmp11);
            }
            matrix.EncloseTransform(&b, v14->GetBounds(GMatrix2D()));
        }
        void *t5 = GMemory::Alloc(48);
        if (t5) {
            *(int *)t5 = 0x56471e89;
            *(int *)((char *)t5 + 0x4) = 0x9fe1234a;
        }
        void *v17 = t5;
        if (t5) {
            v17 = __ct__9GASObjectFP16GASStringContext(t5, 0);
        }
        GASEnvironment *t6 = fn.Env;
        float t7 = b.Left;
        double t8 = TwipsToPixels<double>(t7);
        GASValue tmp8;
        tmp8.T.Type = 3;
        tmp8.NV.NumberValue = t8;
        int tmp4;
        *((unsigned char *)&tmp4) = 0;
        ((VObj_C_31_74CB *)v17)->f31(&t6->StringContext, &t6->StringContext.pContext->Builtins[110], &tmp8, &tmp4);
        if (tmp8.T.Type >= 4) {
            tmp8.DropRefs();
        }
        float t9 = b.Right;
        double t10 = TwipsToPixels<double>(t9);
        GASValue tmp7;
        tmp7.T.Type = 3;
        tmp7.NV.NumberValue = t10;
        int tmp3;
        *((unsigned char *)&tmp3) = 0;
        ((VObj_C_31_74CB *)v17)->f31(&t6->StringContext, &t6->StringContext.pContext->Builtins[111], &tmp7, &tmp3);
        if (tmp7.T.Type >= 4) {
            tmp7.DropRefs();
        }
        float t11 = b.Top;
        double t12 = TwipsToPixels<double>(t11);
        GASValue tmp6;
        tmp6.T.Type = 3;
        tmp6.NV.NumberValue = t12;
        int tmp2;
        *((unsigned char *)&tmp2) = 0;
        ((VObj_C_31_74CB *)v17)->f31(&t6->StringContext, &t6->StringContext.pContext->Builtins[112], &tmp6, &tmp2);
        if (tmp6.T.Type >= 4) {
            tmp6.DropRefs();
        }
        float t13 = b.Bottom;
        double t14 = TwipsToPixels<double>(t13);
        GASValue tmp5;
        tmp5.T.Type = 3;
        tmp5.NV.NumberValue = t14;
        int tmp1;
        *((unsigned char *)&tmp1) = 0;
        ((VObj_C_31_74CB *)v17)->f31(&t6->StringContext, &t6->StringContext.pContext->Builtins[113], &tmp5, &tmp1);
        if (tmp5.T.Type >= 4) {
            tmp5.DropRefs();
        }
        fn.Result->SetAsObject((GASObject *)v17);
        if (v17) {
            ((void (*)(void *, int))*(int *)((char *)*(int *)((char *)v17 + 0x4) + 0x4))(v17, 0);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x805473D0, size 0x2B4, line 2802. Compiles, but does not match the original code.
void GFx_SpriteLocalToGlobal(const GASFnCall &fn) {
    fn.Result->SetUndefined();
    GFxSprite *t1 = GFx_SpriteGetTarget(fn);
    if (!t1 || fn.NArgs < 1) {
        return;
    }
    GASEnvironment *t2 = fn.Env;
    GASValue &t3 = fn.Arg(0);
    GASObjectInterface *t4 = t3.ToObjectInterface(t2);
    GASObjectInterface *pobj = t4;
    GASValue yval;
    GASValue xval;
    GPoint<float> pt;
    if (t4) {
        xval.T.Type = 0;
        yval.T.Type = 0;
        t4->GetMemberRaw(&t2->StringContext, t2->StringContext.GetBuiltin((GASBuiltinType)108), &xval);
        pobj->GetMemberRaw(&t2->StringContext, t2->StringContext.GetBuiltin((GASBuiltinType)109), &yval);
        if ((int)xval.T.Type == 3 && (int)yval.T.Type == 3) {
            float t5 = (float)yval.ToNumber(fn.Env);
            float t6 = PixelsToTwips<float>(t5);
            pt.x = PixelsToTwips<float>((float)xval.ToNumber(fn.Env));
            pt.y = t6;
            GMatrix2D tmp6;
            t1->GetWorldMatrix(&tmp6);
            GPoint<float> tmp3;
            tmp6.Transform(&tmp3, pt);
            pt = tmp3;
            {
                GASValue tmp5(tmp3.x / 20.0);
                GASPropFlags loc_c(0);
                pobj->SetMemberRaw(&t2->StringContext, t2->StringContext.GetBuiltin((GASBuiltinType)108), tmp5, loc_c);
            }
            GASValue tmp4((GASValue::type)3);
            GASPropFlags loc_8(0);
            tmp4.NV.NumberValue = pt.y / 20.0;
            pobj->SetMemberRaw(&t2->StringContext, t2->StringContext.GetBuiltin((GASBuiltinType)109), tmp4, loc_8);
        } else {
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80547690, size 0x2B8, line 2828. Compiles, but does not match the original code.
void GFx_SpriteGlobalToLocal(const GASFnCall &fn) {
    GASValue *t1 = fn.Result;
    t1->SetUndefined();
    GFxSprite *t2 = GFx_SpriteGetTarget(fn);
    if (!t2 || fn.NArgs < 1) {
        return;
    }
    GASEnvironment *t3 = fn.Env;
    GASValue &t4 = fn.Arg(0);
    GASObjectInterface *t5 = t4.ToObjectInterface(t3);
    GASObjectInterface *pobj = t5;
    GASValue yval;
    GASValue xval;
    GPoint<float> pt;
    if (t5) {
        xval.T.Type = 0;
        yval.T.Type = 0;
        t5->GetMemberRaw(&t3->StringContext, t3->StringContext.GetBuiltin((GASBuiltinType)108), &xval);
        pobj->GetMemberRaw(&t3->StringContext, t3->StringContext.GetBuiltin((GASBuiltinType)109), &yval);
        if ((int)xval.T.Type == 3 && (int)yval.T.Type == 3) {
            float t7 = (float)xval.ToNumber(fn.Env);
            pt.y = 20.0f * (float)yval.ToNumber(fn.Env);
            pt.x = 20.0f * t7;
            GMatrix2D tmp6;
            t2->GetWorldMatrix(&tmp6);
            GPoint<float> tmp3;
            tmp6.TransformByInverse(&tmp3, pt);
            pt = tmp3;
            {
                GASValue tmp5(tmp3.x / 20.0);
                GASPropFlags loc_c(0);
                pobj->SetMemberRaw(&t3->StringContext, t3->StringContext.GetBuiltin((GASBuiltinType)108), tmp5, loc_c);
            }
            GASValue tmp4((GASValue::type)3);
            GASPropFlags loc_8(0);
            tmp4.NV.NumberValue = pt.y / 20.0;
            pobj->SetMemberRaw(&t3->StringContext, t3->StringContext.GetBuiltin((GASBuiltinType)109), tmp4, loc_8);
        } else {
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80547950, size 0x490, line 2856. Compiles, but does not match the original code.
void GFx_SpriteHitTest(const GASFnCall &fn) {
    GFxSprite *t1 = GFx_SpriteGetTarget(fn);
    if (t1) {
        GASValue *t2 = fn.Result;
        t2->DropRefs();
        t2->T.Type = 2;
        int v8 = 0;
        t2->V.BooleanValue = v8;
        GMatrix2D tmp5;
        GRect<float> spriteLocalBounds = t1->GetBounds(tmp5);
        if (spriteLocalBounds.Right == spriteLocalBounds.Left && spriteLocalBounds.Bottom == spriteLocalBounds.Top) {
            v8 = 1;
        }
        if (!v8) {
            int t3 = fn.NArgs;
            if (t3 >= 2) {
                GPoint<float> pt;
                GASValue &t4 = fn.Arg(1);
                float t5 = 20.0f * (float)t4.ToNumber(fn.Env);
                GASValue &t6 = fn.Arg(0);
                pt.y = t5;
                pt.x = 20.0f * (float)t6.ToNumber(fn.Env);
                bool shapeFlag;
                bool v9;
                if (fn.NArgs >= 3) {
                    GASValue &t7 = fn.Arg(2);
                    v9 = t7.ToBool(fn.Env);
                } else {
                    v9 = false;
                }
                GPoint<float> ptSpr;
                GMatrix2D tmp4;
                t1->GetLevelMatrix(&tmp4);
                tmp4.TransformByInverse(&ptSpr, pt);
                shapeFlag = false;
                if (ptSpr.x <= spriteLocalBounds.Right && ptSpr.x >= spriteLocalBounds.Left && ptSpr.y <= spriteLocalBounds.Bottom && ptSpr.y >= spriteLocalBounds.Top) {
                    shapeFlag = true;
                }
                if (shapeFlag) {
                    if (!v9) {
                        fn.Result->SetBool(true);
                        return;
                    }
                    fn.Result->SetBool(t1->PointTestLocal(ptSpr, true));
                    return;
                }
                fn.Result->SetBool(false);
                return;
            }
            if (t3 == 1) {
                GASValue &arg = fn.Arg(0);
                GFxSprite *ptarget = 0;
                if (arg.T.Type == 6) {
                    arg = *(GASValue *)arg.ToASCharacter(fn.Env);
                    if (&arg) {
                        arg = *(GASValue *)((GASObjectInterface *)((char *)&arg + 0x64))->ToSprite();
                    } else {
                        arg = *(GASValue *)0;
                    }
                    ptarget = (GFxSprite *)&arg;
                } else {
                    GASString varName = arg.ToString(fn.Env, -1);
                    GASValue result;
                    result.T.Type = 0;
                    if (fn.Env->GetVariable(varName, &result, 0, 0, 0, 0)) {
                        arg = *(GASValue *)result.ToASCharacter(fn.Env);
                        if (&arg) {
                            arg = *(GASValue *)((GASObjectInterface *)((char *)&arg + 0x64))->ToSprite();
                        } else {
                            arg = *(GASValue *)0;
                        }
                        ptarget = (GFxSprite *)&arg;
                    }
                }
                if (ptarget) {
                    GMatrix2D tmp3;
                    GRect<float> targetLocalRect = ptarget->GetBounds(tmp3);
                    int v10 = 0;
                    if (targetLocalRect.Right == targetLocalRect.Left && targetLocalRect.Bottom == targetLocalRect.Top) {
                        v10 = 1;
                    }
                    if (!v10) {
                        GRect<float> spriteWorldRect;
                        GMatrix2D tmp2;
                        t1->GetWorldMatrix(&tmp2);
                        tmp2.EncloseTransform(&spriteWorldRect, spriteLocalBounds);
                        GRect<float> targetWorldRect;
                        GMatrix2D tmp1;
                        ptarget->GetWorldMatrix(&tmp1);
                        tmp1.EncloseTransform(&targetWorldRect, targetLocalRect);
                        int v11;
                        if (spriteWorldRect.Bottom >= targetWorldRect.Top && targetWorldRect.Bottom >= spriteWorldRect.Top && targetWorldRect.Right >= spriteWorldRect.Left && spriteWorldRect.Right >= targetWorldRect.Left) {
                            v11 = 1;
                        } else {
                            v11 = 0;
                        }
                        fn.Result->SetBool(v11);
                    }
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80547DE0, size 0x1EC, line 2928. Compiles, but does not match the original code.
void GFxSprite::SpriteSwapDepths(const GASFnCall &fn) {
    GASObjectInterface *t1 = fn.ThisPtr;
    GFxASCharacter *v1 = 0;
    if (!t1) {
        v1 = fn.Env->Target;
    } else {
        GASObjectInterface::ObjectType t2 = t1->GetObjectType();
        int v2 = 0;
        if ((unsigned int)(t2 - 2) <= 2) {
            v2 = 1;
        }
        if (v2) {
            v1 = static_cast<GFxASCharacter *>(fn.ThisPtr);
        }
    }
    if (!v1 || fn.NArgs < 1) {
        return;
    }
    GFxSprite *pparent = (GFxSprite *)v1->pParent;
    GASValue &arg = fn.Arg(0);
    int depth2;
    GFxASCharacter *ptarget = 0;
    GFxASCharacter *v3;
    if (v1->IsSprite()) {
        v3 = v1;
    } else {
        v3 = 0;
    }
    if ((int)arg.T.Type == 3) {
        depth2 = (int)arg.ToNumber(fn.Env) + 16384;
        if (depth2 < 0 || depth2 > 0x7efffffd) {
            return;
        }
        v1->SetAcceptAnimMoves(false);
        if (pparent) {
            if (pparent->DisplayList.SwapDepths(v1->Depth, depth2) && ptarget) {
                ptarget->SetAcceptAnimMoves(false);
            }
        }
    } else {
        if (v3) {
            GFxASCharacter *t3 = fn.Env->Target;
            fn.Env->SetTarget(v3);
            ptarget = fn.Env->FindTargetByValue(arg);
            fn.Env->SetTarget(t3);
        } else {
            ptarget = fn.Env->FindTargetByValue(arg);
        }
        if (!ptarget || ptarget == v1) {
            return;
        }
        if (pparent == (GFxSprite *)ptarget->pParent) {
            depth2 = ptarget->Depth;
            v1->SetAcceptAnimMoves(false);
            if (pparent) {
                if (pparent->DisplayList.SwapDepths(v1->Depth, depth2) && ptarget) {
                    ptarget->SetAcceptAnimMoves(false);
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80547FD0, size 0xDC, line 2984. Compiles, but does not match the original code.
void GFx_SpriteGetNextHighestDepth(const GASFnCall &fn) {
    GFxSprite *t1 = GFx_SpriteGetTarget(fn);
    if (t1) {
        int t2 = (t1->GetLargestDepthInUse() - 16383) & ~((t1->GetLargestDepthInUse() - 16383) >> 31);
        GASValue *t3 = fn.Result;
        t3->SetInt(t2);
    }
}
#endif

// 0x805480B0, size 0x108, line 2995
void GFx_SpriteGetInstanceAtDepth(const GASFnCall &fn) {
    fn.Result->SetUndefined();
    GFxSprite *t1 = GFx_SpriteGetTarget(fn);
    if (t1 && fn.NArgs >= 1) {
        GASValue &t2 = fn.Arg(0);
        GASEnvironment *t3 = fn.Env;
        GFxCharacter *v3 = t1->GetCharacterAtDepth((int)t2.ToNumber(t3) + 16384);
        if (v3) {
            fn.Result->SetAsCharacter(v3->ToASCharacter());
        }
    }
}

// 0x805481C0, size 0xD4, line 3011
void GFx_SpriteGetSWFVersion(const GASFnCall &fn) {
    GFxSprite *t1 = GFx_SpriteGetTarget(fn);
    if (t1) {
        fn.Result->SetInt(t1->GetVersion());
    }
}

#ifdef NON_MATCHING
// 0x805482A0, size 0x1F4, line 3019. Compiles, but does not match the original code.
void GFx_SpriteStartDrag(const GASFnCall &fn) {
    GFxSprite *t1 = GFx_SpriteGetTarget(fn);
    GFxMovieRoot::DragState st;
    bool lockCenter;
    if (t1) {
        st.pCharacter = 0;
        st.LockCenter = false;
        st.Bound = false;
        st.BoundLT.y = 0.0f;
        st.BoundLT.x = 0.0f;
        st.BoundRB.y = 0.0f;
        st.BoundRB.x = 0.0f;
        st.CenterDelta.y = 0.0f;
        st.CenterDelta.x = 0.0f;
        lockCenter = false;
        if (fn.NArgs > 0) {
            GASValue &t2 = fn.Arg(0);
            GASEnvironment *t3 = fn.Env;
            lockCenter = t2.ToBool(t3);
            if (fn.NArgs > 4) {
                st.Bound = true;
                GASValue &t4 = fn.Arg(1);
                GASEnvironment *t5 = fn.Env;
                st.BoundLT.x = 20.0f * (float)t4.ToNumber(t5);
                GASValue &t6 = fn.Arg(2);
                GASEnvironment *t7 = fn.Env;
                st.BoundLT.y = 20.0f * (float)t6.ToNumber(t7);
                GASValue &t8 = fn.Arg(3);
                GASEnvironment *t9 = fn.Env;
                st.BoundRB.x = 20.0f * (float)t8.ToNumber(t9);
                GASValue &t10 = fn.Arg(4);
                GASEnvironment *t11 = fn.Env;
                st.BoundRB.y = 20.0f * (float)t10.ToNumber(t11);
            }
        }
        st.pCharacter = t1;
        st.InitCenterDelta(lockCenter);
        GFxMovieRoot *t12 = t1->GetMovieRoot();
        t12->CurrentDragState.pCharacter = st.pCharacter;
        t12->CurrentDragState.LockCenter = st.LockCenter;
        t12->CurrentDragState.Bound = st.Bound;
        ((GMatrix2D *)&t12->CurrentDragState.BoundLT)->SetMatrix(*(const GMatrix2D *)&st.BoundLT);
    }
}
#endif

// 0x805484A0, size 0xA4, line 3050
void GFx_SpriteStopDrag(const GASFnCall &fn) {
    GFxSprite *t1 = GFx_SpriteGetTarget(fn);
    if (t1) {
        GFxMovieRoot::DragState *t2 = &t1->GetMovieRoot()->CurrentDragState;
        t2->pCharacter = 0;
    }
}

#ifdef NON_MATCHING
// 0x80548550, size 0x1B0, line 3059. Compiles, but does not match the original code.
void GFx_SpriteLoadMovie(const GASFnCall &fn) {
    GFxSprite *t1 = GFx_SpriteGetTarget(fn);
    if (t1 && fn.NArgs > 0) {
        GFxLoadQueueEntry::LoadMethod lm = (GFxLoadQueueEntry::LoadMethod)0;
        if (fn.NArgs > 1) {
            GASString str = fn.Arg(1).ToString(fn.Env, -1).ToLower();
            if (str.operator==("get")) {
                lm = (GFxLoadQueueEntry::LoadMethod)1;
            } else if (str.operator==("post")) {
                lm = (GFxLoadQueueEntry::LoadMethod)2;
            }
        }
        GASString urlStr = fn.Arg(0).ToString(fn.Env, -1);
        t1->GetMovieRoot()->AddLoadQueueEntry(t1, urlStr.ToCStr(), lm, 0);
    }
}
#endif

// 0x80548700, size 0xB0, line 3084
void GFx_SpriteUnloadMovie(const GASFnCall &fn) {
    GFxSprite *t1 = GFx_SpriteGetTarget(fn);
    if (t1) {
        t1->GetMovieRoot()->AddLoadQueueEntry(t1, "", (GFxLoadQueueEntry::LoadMethod)0, 0);
    }
}

#ifdef NON_MATCHING
// 0x805487B0, size 0x1AC, line 3093. Compiles, but does not match the original code.
void GFx_SpriteLoadVariables(const GASFnCall &fn) {
    GFxSprite *t1 = GFx_SpriteGetTarget(fn);
    if (t1 && fn.NArgs > 0) {
        GFxLoadQueueEntry::LoadMethod lm = (GFxLoadQueueEntry::LoadMethod)0;
        if (fn.NArgs > 1) {
            GASString str = fn.Arg(1).ToString(fn.Env, -1).ToLower();
            if (str.operator==("get")) {
                lm = (GFxLoadQueueEntry::LoadMethod)1;
            } else if (str.operator==("post")) {
                lm = (GFxLoadQueueEntry::LoadMethod)2;
            }
        }
        GASString urlStr = fn.Arg(0).ToString(fn.Env, -1);
        t1->GetMovieRoot()->AddVarLoadQueueEntry(t1, urlStr.ToCStr(), lm);
    }
}
#endif

// 0x80548960, size 0x98, line 3222
void GFx_SpriteClear(const GASFnCall &fn) {
    GFxSprite *t1 = GFx_SpriteGetTarget(fn);
    if (t1 && t1->pDrawingAPI.pObject) {
        t1->pDrawingAPI.pObject->Clear();
    }
}

// 0x80548A00, size 0x228, TODO: GFx_SpriteBeginFill__FRC9GASFnCall
// 0x80548C30, size 0xD80, TODO: GFx_SpriteCreateGradient__FRC9GASFnCallP12GFxFillStyle
// 0x805499B0, size 0x124, line 3399
void GFx_SpriteBeginGradientFill(const GASFnCall &fn) {
    GFxSprite *t1 = GFx_SpriteGetTarget(fn);
    if (t1) {
        GFxFillStyle *t2 = t1->BeginFill();
        if (t2) {
            GFx_SpriteCreateGradient(fn, t2);
        }
    }
}

// 0x80549AE0, size 0x124, line 3409
void GFx_SpriteLineGradientStyle(const GASFnCall &fn) {
    GFxSprite *t1 = GFx_SpriteGetTarget(fn);
    if (t1) {
        t1->AcquirePath(true);
        GFxDrawingContext *t2 = t1->pDrawingAPI.pObject;
        GFxFillStyle *t3 = t2->CreateLineComplexFill();
        if (t3) {
            GFx_SpriteCreateGradient(fn, t3);
        }
    }
}

#ifdef NON_MATCHING
// 0x80549C10, size 0x2E4, line 3419. Compiles, but does not match the original code.
void GFx_SpriteBeginBitmapFill(const GASFnCall &fn) {
    GASObjectInterface *t1 = fn.ThisPtr;
    GFxASCharacter *v2 = 0;
    if (!t1) {
        v2 = fn.Env->Target;
    } else if (t1->IsSprite()) {
        v2 = static_cast<GFxASCharacter *>(fn.ThisPtr);
    }
    if (v2 && fn.NArgs > 0) {
        GASValue &t2 = fn.Arg(0);
        GASObject *t3 = t2.ToObject();
        if (t3) {
            t3->AddRef();
        }
        if (t3 && t3->GetObjectType() == 24) {
            GFxImageResource *t4 = ((GASBitmapData *)t3)->pImageRes.pObject;
            if (!t4) {
                if (t3) {
                    t3->Release(0);
                }
            } else {
                GMatrix2D matrix;
                bool repeat = true;
                bool smoothing = false;
                if (fn.NArgs > 1) {
                    GASValue &t5 = fn.Arg(1);
                    GASObject *t6 = t5.ToObject();
                    GASObject *arg = t6;
                    if (t6->GetObjectType() == 13) {
                        ((GFxCharacter *)((char *)&matrix + -0x4c))->SetMatrix(GASMatrixObject::GetMatrix((GASEnvironment *)arg));
                    }
                    if (fn.NArgs > 2) {
                        GASValue &t7 = fn.Arg(2);
                        repeat = t7.ToBool(fn.Env);
                        if (fn.NArgs > 3) {
                            GASValue &t8 = fn.Arg(3);
                            smoothing = t8.ToBool(fn.Env);
                        }
                    }
                }
                GFxFillType fillType;
                if (smoothing) {
                    if (repeat) {
                        fillType = (GFxFillType)64;
                    } else {
                        fillType = (GFxFillType)65;
                    }
                } else {
                    fillType = (GFxFillType)67;
                    if (repeat) {
                        fillType = (GFxFillType)66;
                    }
                }
                ((GFxSprite *)v2)->BeginBitmapFill(fillType, t4, matrix);
                if (t3) {
                    t3->Release(0);
                }
            }
        } else if (t3) {
            t3->Release(0);
        }
    }
}
#endif

// 0x80549F00, size 0x108, line 3479
void GFx_SpriteEndFill(const GASFnCall &fn) {
    GFxSprite *t1 = GFx_SpriteGetTarget(fn);
    if (t1) {
        t1->EndFill();
    }
}

// 0x8054A010, size 0x504, TODO: GFx_SpriteLineStyle__FRC9GASFnCall
// 0x8054A520, size 0x170, line 3555
void GFx_SpriteMoveTo(const GASFnCall &fn) {
    GFxSprite *t1 = GFx_SpriteGetTarget(fn);
    if (t1 && fn.NArgs >= 2) {
        GASValue &t2 = fn.Arg(0);
        GASEnvironment *t3 = fn.Env;
        float x = (float)t2.ToNumber(t3);
        GASValue &t4 = fn.Arg(1);
        GASEnvironment *t5 = fn.Env;
        float y = (float)t4.ToNumber(t5);
        t1->MoveTo(x, y);
    }
}

// 0x8054A690, size 0x164, line 3568
void GFx_SpriteLineTo(const GASFnCall &fn) {
    GFxSprite *t1 = GFx_SpriteGetTarget(fn);
    if (t1 && fn.NArgs >= 2) {
        GASValue &t2 = fn.Arg(0);
        GASEnvironment *t3 = fn.Env;
        float x = (float)t2.ToNumber(t3);
        GASValue &t4 = fn.Arg(1);
        GASEnvironment *t5 = fn.Env;
        float y = (float)t4.ToNumber(t5);
        t1->LineTo(x, y);
    }
}

// 0x8054A800, size 0x1BC, line 3581
void GFx_SpriteCurveTo(const GASFnCall &fn) {
    GFxSprite *t1 = GFx_SpriteGetTarget(fn);
    if (t1 && fn.NArgs >= 4) {
        GASValue &t2 = fn.Arg(0);
        GASEnvironment *t3 = fn.Env;
        float cx = (float)t2.ToNumber(t3);
        GASValue &t4 = fn.Arg(1);
        GASEnvironment *t5 = fn.Env;
        float cy = (float)t4.ToNumber(t5);
        GASValue &t6 = fn.Arg(2);
        GASEnvironment *t7 = fn.Env;
        float ax = (float)t6.ToNumber(t7);
        GASValue &t8 = fn.Arg(3);
        GASEnvironment *t9 = fn.Env;
        float ay = (float)t8.ToNumber(t9);
        t1->CurveTo(cx, cy, ax, ay);
    }
}

// 0x8054A9C0, size 0x10, line 3598
void GASMovieClipObject::commonInit() {
    this->DynButtonHandlerCount = 0;
    this->HasButtonHandlers = false;
}

#ifdef NON_MATCHING
// 0x8054A9D0, size 0x1D0, line 3617. Compiles, but does not match the original code.
void GASMovieClipObject::TrackMemberButtonHandler(GASStringContext *psc, const GASString &name, bool deleteFlag) {
    if (*name.pNode->pData == 111 && name.pNode->Size > 1 && name.pNode->pData[1] == 110) {
        GASValue val;
        val.T.Type = 0;
        int v1;
        int v2;
        int v3;
        int v4;
        int v5;
        int v6;
        if (this->GetMemberRaw(psc, name, &val)) {
            if (!deleteFlag) {
                if (val.T.Type >= 4) {
                    val.DropRefs();
                }
            } else {
                v1 = 1;
                v2 = 1;
                v3 = 1;
                v4 = 1;
                v5 = 1;
                v6 = 1;
                if (psc->pContext->Builtins[75].pNode != name.pNode && psc->pContext->Builtins[76].pNode != name.pNode) {
                    v6 = 0;
                }
                if (!v6 && psc->pContext->Builtins[77].pNode != name.pNode) {
                    v5 = 0;
                }
                if (!v5 && psc->pContext->Builtins[78].pNode != name.pNode) {
                    v4 = 0;
                }
                if (!v4 && psc->pContext->Builtins[79].pNode != name.pNode) {
                    v3 = 0;
                }
                if (!v3 && psc->pContext->Builtins[80].pNode != name.pNode) {
                    v2 = 0;
                }
                if (!v2 && psc->pContext->Builtins[81].pNode != name.pNode) {
                    v1 = 0;
                }
                if (v1) {
                    if (deleteFlag) {
                        this->DynButtonHandlerCount--;
                    } else {
                        this->DynButtonHandlerCount++;
                    }
                }
                if (val.T.Type >= 4) {
                    val.DropRefs();
                }
            }
        } else if (deleteFlag) {
            if (val.T.Type >= 4) {
                val.DropRefs();
            }
        } else {
            v1 = 1;
            v2 = 1;
            v3 = 1;
            v4 = 1;
            v5 = 1;
            v6 = 1;
            if (psc->pContext->Builtins[75].pNode != name.pNode && psc->pContext->Builtins[76].pNode != name.pNode) {
                v6 = 0;
            }
            if (!v6 && psc->pContext->Builtins[77].pNode != name.pNode) {
                v5 = 0;
            }
            if (!v5 && psc->pContext->Builtins[78].pNode != name.pNode) {
                v4 = 0;
            }
            if (!v4 && psc->pContext->Builtins[79].pNode != name.pNode) {
                v3 = 0;
            }
            if (!v3 && psc->pContext->Builtins[80].pNode != name.pNode) {
                v2 = 0;
            }
            if (!v2 && psc->pContext->Builtins[81].pNode != name.pNode) {
                v1 = 0;
            }
            if (v1) {
                if (deleteFlag) {
                    unsigned char t1 = this->DynButtonHandlerCount;
                    this->DynButtonHandlerCount--;
                } else {
                    unsigned char t2 = this->DynButtonHandlerCount;
                    this->DynButtonHandlerCount++;
                }
            }
            if (val.T.Type >= 4) {
                val.DropRefs();
            }
        }
    }
}
#endif

// 0x8054ABA0, size 0x164, TODO: Set__proto____18GASMovieClipObjectFP16GASStringContextP9GASObject
// 0x8054AD10, size 0x78, TODO: __dt__Q218GASMovieClipObject32MemberVisitor$42271GFxSprite_cppFv
// 0x8054AD90, size 0x36C, TODO: ActsAsButton__18GASMovieClipObjectCFv
#ifdef NON_MATCHING
// 0x8054B100, size 0xCC, line 3696. Compiles, but does not match the original code.
bool GASMovieClipObject::SetMember(GASEnvironment *penv, const GASString &name, const GASValue &val, const GASPropFlags &flags) {
    GPtr<GFxSprite> spr;
    ((GASMovieClipObject *)&spr)->GetSprite();
    GFxSprite *t1 = spr.pObject;
    if (!t1 || t1->GetASRootMovie() != (GFxASCharacter *)t1) {
        this->TrackMemberButtonHandler(&penv->StringContext, name, false);
    }
    bool t2 = this->GASObject::SetMember(penv, name, val, flags);
    return t2;
}
#endif

// 0x8054B1D0, size 0x8, TODO: GetSprite__18GASMovieClipObjectFv
// 0x8054B1E0, size 0x9C
#pragma dont_inline on
void emit_25(GWeakPtr<GFxSprite> *p) { p->GWeakPtr<GFxSprite>::operator GPtr<GFxSprite>(); }
#pragma dont_inline reset
void flush_25() {}

// 0x8054B280, size 0x58, line 3717
bool GASMovieClipObject::DeleteMember(GASStringContext *psc, const GASString &name) {
    this->TrackMemberButtonHandler(psc, name, true);
    return this->GASObject::DeleteMember(psc, name);
}

// 0x8054B2E0, size 0x1C8, TODO: ForceShutdown__18GASMovieClipObjectFv
// 0x8054B4B0, size 0x3EC, TODO: __ct__17GASMovieClipProtoFP16GASStringContextP9GASObjectRC14GASFunctionRef
// 0x8054B8A0, size 0xC8
#pragma dont_inline on
void emit_26(GASPrototype<GASMovieClipObject, GASEnvironment> *p) { p->GASPrototype<GASMovieClipObject, GASEnvironment>::~GASPrototype(); }
#pragma dont_inline reset
void flush_26() {}

// 0x8054B970, size 0xDC
#pragma dont_inline on
void emit_27(GASMovieClipObject *p) { p->GASMovieClipObject::~GASMovieClipObject(); }
#pragma dont_inline reset
void flush_27() {}

// 0x8054BA50, size 0xC4, line 3802
void GASMovieClipProto::GlobalCtor(const GASFnCall &fn) {
    void *t1 = GMemory::Alloc(60);
    if (t1) {
        *(int *)t1 = 0x56471e89;
        *(int *)((char *)t1 + 0x4) = 0x9fe1234a;
    }
    if (t1) {
        __ct__9GASObjectFP16GASStringContext(t1, 0);
        *(int *)((char *)t1 + 0xc) = (int)__vt__18GASMovieClipObject;
        *(int *)((char *)t1 + 0x10) = (int)(__vt__18GASMovieClipObject + 3);
        *(int *)((char *)t1 + 0x30) = 0;
        *(int *)((char *)t1 + 0x34) = 0;
        *(unsigned char *)((char *)t1 + 0x39) = 0;
        *(unsigned char *)((char *)t1 + 0x38) = 0;
    }
    fn.Result->SetAsObject((GASObject *)t1);
    if (t1) {
        ((void (*)(void *, int))*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x4))(t1, 0);
    }
}

// 0x8054BB20, size 0xA4
#pragma dont_inline on
void emit_28(GASMovieClipProto *p) { p->GASMovieClipProto::~GASMovieClipProto(); }
#pragma dont_inline reset
void flush_28() {}

// 0x8054BBD0, size 0x8
#pragma dont_inline on
void emit_29(const GFxLogBase<GASEnvironment> *p) { p->GFxLogBase<GASEnvironment>::IsVerboseActionErrors(); }
#pragma dont_inline reset
void flush_29() {}

// 0x8054BBE0, size 0x104
#pragma dont_inline on
void emit_30(const GASPrototype<GASMovieClipObject, GASEnvironment> *p, GASEnvironment *a0, const GASObject *a1) { p->GASPrototype<GASMovieClipObject, GASEnvironment>::DoesImplement(a0, a1); }
#pragma dont_inline reset
void flush_30() {}

// 0x8054BCF0, size 0x300
#pragma dont_inline on
void emit_31(GASPrototype<GASMovieClipObject, GASEnvironment> *p, GASStringContext *a0, int a1, GASFunctionObject *a2) { p->GASPrototype<GASMovieClipObject, GASEnvironment>::AddInterface(a0, a1, a2); }
#pragma dont_inline reset
void flush_31() {}

// 0x8054BFF0, size 0x260
#pragma dont_inline on
void emit_32(GASPrototype<GASMovieClipObject, GASEnvironment> *p, GASStringContext *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASMovieClipObject, GASEnvironment>::GetMemberRaw(a0, a1, a2); }
#pragma dont_inline reset
void flush_32() {}

// 0x8054C250, size 0xC
#pragma dont_inline on
void emit_33(GASPrototype<GASMovieClipObject, GASEnvironment> *p) { p->GASPrototype<GASMovieClipObject, GASEnvironment>::GetConstructor(); }
#pragma dont_inline reset
void flush_33() {}

// 0x8054C260, size 0x14
#pragma dont_inline on
void emit_34(GASPrototype<GASMovieClipObject, GASEnvironment> *p, GASEnvironment *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASMovieClipObject, GASEnvironment>::GetMember(a0, a1, a2); }
#pragma dont_inline reset
void flush_34() {}

// 0x8054C280, size 0x8, line 85
float GFxSpriteDef::GetWidth() const {
    return 1.0f;
}

// 0x8054C290, size 0x8, line 86
float GFxSpriteDef::GetHeight() const {
    return 1.0f;
}

// 0x8054C2A0, size 0x8, line 89
unsigned int GFxSpriteDef::GetFrameCount() const {
    return this->FrameCount;
}

// 0x8054C2B0, size 0xC, line 90
float GFxSpriteDef::GetFrameRate() const {
    return this->pMovieDef->Header.FPS;
}

// 0x8054C2C0, size 0x1C, line 91
GRect<float> GFxSpriteDef::GetFrameRect() const {
    GRect<float> ret_;
    ret_.Left = 0.0f;
    ret_.Top = 0.0f;
    ret_.Right = 1.0f;
    ret_.Bottom = 1.0f;
    return ret_;
}

// 0x8054C2E0, size 0x8, line 92
unsigned int GFxSpriteDef::GetLoadingFrame() const {
    return this->LoadingFrame;
}

// 0x8054C2F0, size 0x14, line 93
unsigned int GFxSpriteDef::GetVersion() const {
    GFxMovieDataDef *t1 = this->pMovieDef;
    return t1->GetVersion();
}

// 0x8054C310, size 0x14, line 94
unsigned int GFxSpriteDef::GetSWFFlags() const {
    GFxMovieDataDef *t1 = this->pMovieDef;
    return t1->GetSWFFlags();
}

// 0x8054C330, size 0x8, line 95
unsigned int GFxSpriteDef::GetTagCount() const {
    return 0;
}

// 0x8054C340, size 0xC, line 96
unsigned long GFxSpriteDef::GetFileBytes() const {
    return this->pMovieDef->Header.FileLength;
}

// 0x8054C350, size 0x10, line 97
char *GFxSpriteDef::GetFileURL() const {
    return (char *)(*(int *)((char *)this->pMovieDef + 0x20) + 12);
}

#ifdef NON_MATCHING
// 0x8054C360, size 0x1C, line 102. Compiles, but does not match the original code.
GFxResourceId GFxSpriteDef::GetNextGradientId() {
    GFxResourceId ret_;
    GFxMovieDataDef *t1 = this->pMovieDef;
    ret_.Id = t1->GradientIdGenerator.Id;
    t1->GradientIdGenerator.Id = t1->GradientIdGenerator.Id + 1;
    return ret_;
}
#endif

// 0x8054C380, size 0x8, line 106
GFxMovieDataDef *GFxSpriteDef::GetMovieDataDef() const {
    return this->pMovieDef;
}

// 0x8054C390, size 0x8, line 109
GImageInfoBase *GFxSpriteDef::CreateImageInfo(const GFxImageCreateInfo *a0) {
    return 0;
}

// 0x8054C3A0, size 0x4, line 112
void GFxSpriteDef::AddCharacter(GFxResourceId a0, GFxCharacterDef *a1) {
}

// 0x8054C3B0, size 0x4, line 113
void GFxSpriteDef::AddFont(GFxResourceId a0, GFxFontResource *a1) {
}

// 0x8054C3C0, size 0x8, line 117
unsigned int GFxSpriteDef::GetLoadFlags() const {
    return 0;
}

// 0x8054C3D0, size 0x8, line 118
unsigned int GFxSpriteDef::GetImageInfoCount() const {
    return 0;
}

// 0x8054C3E0, size 0x8, line 121
GImageInfoBase *GFxSpriteDef::GetImageInfo(const char *a0) const {
    return 0;
}

// 0x8054C3F0, size 0x18, line 119
GImageInfoBase *GFxSpriteDef::GetImageInfo(unsigned int a0, const char **a1) const {
    if (a1) {
        *a1 = 0;
    }
    return 0;
}

// 0x8054C410, size 0x4, line 122
void GFxSpriteDef::AddImageInfo(GImageInfoBase *a0) {
}

// 0x8054C420, size 0x8, line 126
GFxMovieView *GFxSpriteDef::CreateInstance(bool a0) {
    return 0;
}

// 0x8054C430, size 0x24, line 134
void GFxSpriteDef::SetLoadingPlaylistFrame(const GFxTimelineDef::Frame &a0) {
    this->Playlist.Buffer[this->LoadingFrame] = a0;
}

// 0x8054C460, size 0x4, line 140
void GFxSpriteDef::SetLoadingInitActionFrame(const GFxTimelineDef::Frame &a0) {
}

// 0x8054C470, size 0x8, line 154
unsigned int GFxSpriteDef::GetFileAttributes() const {
    return 0;
}

// 0x8054C480, size 0x8, line 155
unsigned int GFxSpriteDef::GetMetadata(char *a0, unsigned int a1) const {
    return 0;
}

// 0x8054C490, size 0x4, line 157
void GFxSpriteDef::SetMetadata(unsigned char *a0, unsigned int a1) {
}

// 0x8054C4A0, size 0x4, line 158
void GFxSpriteDef::SetFileAttributes(unsigned int a0) {
}

// 0x8054C4B0, size 0x4, line 160
void GFxSpriteDef::SetExporterInfo(const GFxExporterInfoImpl &a0) {
}

// 0x8054C4C0, size 0x8, line 161
GFxExporterInfo *GFxSpriteDef::GetExporterInfo() const {
    return 0;
}

// 0x8054C4D0, size 0x8, line 163
bool GFxSpriteDef::GetImageFileInfo(GFxImageFileInfo *a0, int a1) {
    return false;
}

// 0x8054C4E0, size 0x8, line 167
bool GFxSpriteDef::GetLabeledFrame(const char *a0, unsigned int *a1, bool a2) {
    return GFxMovieDataDef::TranslateFrameString(this->NamedFrames, a0, a1, a2);
}

// 0x8054C4F0, size 0x10, line 173
GFxTimelineDef::Frame &GFxSpriteDef::GetPlaylist(int a0) const {
    return *(GFxTimelineDef::Frame *)&this->Playlist.Buffer[a0];
}

// 0x8054C500, size 0x8, line 178
GFxTimelineDef::Frame *GFxSpriteDef::GetInitActions(int a0) const {
    return 0;
}

// 0x8054C510, size 0xC, line 202
unsigned int GFxSpriteDef::GetResourceTypeCode() const {
    return 33792;
}

// 0x8054C520, size 0x8, line 309
GFxCharacterDef *GFxSprite::GetCharacterDef() const {
    return this->pDef.pObject;
}

// 0x8054C530, size 0x10, line 504
bool GFxSprite::GetMember(GASEnvironment *a0, const GASString &a1, GASValue *a2) {
    return this->GetMember(a0, 0, a1, a2);
}

// 0x8054C540, size 0x8, line 510
GASObjectInterface::ObjectType GFxSprite::GetObjectType() const {
    return (GASObjectInterface::ObjectType)2;
}

// 0x8054C550, size 0x9C, TODO: GetASCharacter__18GASMovieClipObjectFv
// 0x8054C5F0, size 0x8, line 662
GASObjectInterface::ObjectType GASMovieClipObject::GetObjectType() const {
    return (GASObjectInterface::ObjectType)10;
}

// 0x8054C600, size 0x88, TODO: Visit__Q29GFxSprite30InitVisitor$31837GFxSprite_cppFRC9GASStringRC8GASValueUc
// 0x8054C690, size 0xD0, TODO: Visit__Q218GASMovieClipObject32MemberVisitor$42271GFxSprite_cppFRC9GASStringRC8GASValueUc
// 0x8054C760, size 0x8, TODO: @16@__dt__9GFxSpriteFv
// 0x8054C770, size 0x8, TODO: @100@GetMemberRaw__9GFxSpriteFP16GASStringContextRC9GASStringP8GASValue
// 0x8054C780, size 0x8, TODO: @100@SetMemberRaw__9GFxSpriteFP16GASStringContextRC9GASStringRC8GASValueRC12GASPropFlags
// 0x8054C790, size 0x8, TODO: @100@VisitMembers__9GFxSpriteCFP16GASStringContextPQ218GASObjectInterface13MemberVisitorUi
// 0x8054C7A0, size 0x8, TODO: @100@DeleteMember__9GFxSpriteFP16GASStringContextRC9GASString
// 0x8054C7B0, size 0x8, TODO: @100@GetMember__9GFxSpriteFP14GASEnvironmentRC9GASStringP8GASValue
// 0x8054C7C0, size 0x8, TODO: @100@GetObjectType__9GFxSpriteCFv
// 0x8054C7D0, size 0x8, TODO: @100@__dt__9GFxSpriteFv
// 0x8054C7E0, size 0x8, TODO: @16@__dt__18GASMovieClipObjectFv
// 0x8054C7F0, size 0x8, TODO: @16@__dt__51GASPrototype<18GASMovieClipObject,14GASEnvironment>Fv
// 0x8054C800, size 0x8, TODO: @16@AddInterface__51GASPrototype<18GASMovieClipObject,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject
// 0x8054C810, size 0x8, TODO: @16@Set__proto____18GASMovieClipObjectFP16GASStringContextP9GASObject
// 0x8054C820, size 0x8, TODO: @16@GetMemberRaw__51GASPrototype<18GASMovieClipObject,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue
// 0x8054C830, size 0x8, TODO: @16@DeleteMember__18GASMovieClipObjectFP16GASStringContextRC9GASString
// 0x8054C840, size 0x8, TODO: @16@GetMember__51GASPrototype<18GASMovieClipObject,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue
// 0x8054C850, size 0x8, TODO: @16@SetMember__18GASMovieClipObjectFP14GASEnvironmentRC9GASStringRC8GASValueRC12GASPropFlags
// 0x8054C860, size 0x8, TODO: @16@GetObjectType__18GASMovieClipObjectCFv
// 0x8054C870, size 0x8, TODO: @16@__dt__17GASMovieClipProtoFv
