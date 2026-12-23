// GFxCharacter.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
struct VObj_C_18_005A { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual int f18(); };
struct VObj_C_22_9154 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual GASEnvironment * f22(); };
struct VObj_8_10_005A { char pad[8]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual int f10(); };
#ifdef NON_MATCHING
struct VObj_C_30_353B { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual int f30(GASStringContext *, int, int); };
struct VObj_C_63_005A { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47(); virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51(); virtual void f52(); virtual void f53(); virtual void f54(); virtual void f55(); virtual void f56(); virtual void f57(); virtual void f58(); virtual void f59(); virtual void f60(); virtual void f61(); virtual void f62(); virtual int f63(); };
struct VObj_C_7_005A { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual int f7(); };
struct VObj_C_74_005A { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47(); virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51(); virtual void f52(); virtual void f53(); virtual void f54(); virtual void f55(); virtual void f56(); virtual void f57(); virtual void f58(); virtual void f59(); virtual void f60(); virtual void f61(); virtual void f62(); virtual void f63(); virtual void f64(); virtual void f65(); virtual void f66(); virtual void f67(); virtual void f68(); virtual void f69(); virtual void f70(); virtual void f71(); virtual void f72(); virtual void f73(); virtual int f74(); };
struct VObj_C_80_005A { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47(); virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51(); virtual void f52(); virtual void f53(); virtual void f54(); virtual void f55(); virtual void f56(); virtual void f57(); virtual void f58(); virtual void f59(); virtual void f60(); virtual void f61(); virtual void f62(); virtual void f63(); virtual void f64(); virtual void f65(); virtual void f66(); virtual void f67(); virtual void f68(); virtual void f69(); virtual void f70(); virtual void f71(); virtual void f72(); virtual void f73(); virtual void f74(); virtual void f75(); virtual void f76(); virtual void f77(); virtual void f78(); virtual void f79(); virtual int f80(); };
bool GAS_Invoke(const GASValue &, GASValue *, GASObjectInterface *, GASEnvironment *, int, int);
extern GFxASCharacter_MemberTableType GFxASCharacter_MemberTable[90];
extern "C" void *GetMatrix__12GFxCharacterCFv(void *);
template<class T0> float PixelsToTwips(float);
extern "C" void SetMatrix__9GMatrix2DFRC9GMatrix2D(void *, void *);
template<class T0> double TwipsToPixels(double);
extern "C" void *__ct__18GFxCharacterHandleFRC9GASStringP14GFxASCharacterP14GFxASCharacter(void *, void *, void *, void *);
extern "C" void *__ct__9GFxStringFv(void *);
extern "C" void *__ct__9GMatrix2DFv(void *);
extern "C" void __dl__16GNewOverrideBaseFPv(void *);
extern "C" void *__dt__17GRefCountBaseImplFv(void *, int);
extern "C" void *__dt__18GASObjectInterfaceFv(void *, int);
extern "C" int __vt__12GFxCharacter[];
extern "C" int __vt__14GFxASCharacter[];
extern "C" int __vt__9GASFnCall[];
extern "C" unsigned long strlen(const char *);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

#ifdef NON_MATCHING
// 0x80496E40, size 0x90, line 29. Compiles, but does not match the original code.
GFxCharacter::GFxCharacter(GFxASCharacter *parent, GFxResourceId id) {
    *(int *)((char *)this + 0x10) = (int)(__vt__12GFxCharacter + 3);
    this->Id.Id = id.Id;
    this->Depth = -1;
    this->Ratio = 0.0f;
    this->ClipDepth = 0;
    this->pParent = parent;
    this->Matrix_1.SetIdentity();
}
#endif

// 0x80496ED0, size 0x40
#pragma dont_inline on
void emit_1(GFxLogBase<GFxCharacter> *p) { p->GFxLogBase<GFxCharacter>::~GFxLogBase(); }
#pragma dont_inline reset
void flush_1() {}

// 0x80496F10, size 0x58
#pragma dont_inline on
void emit_2(GRefCountBase<GFxCharacter> *p) { p->GRefCountBase<GFxCharacter>::~GRefCountBase(); }
#pragma dont_inline reset
void flush_2() {}

// 0x80496F70, size 0x5C, line 41
// later functions of the unit expand this one
#pragma auto_inline on
GFxCharacter::~GFxCharacter() {}
#pragma auto_inline off

// 0x80496FD0, size 0x34, line 45
GASString &GFxCharacter::GetName() const {
    return *(GASString *)this->GetASEnvironment()->StringContext.pContext->Builtins;
}

#ifdef NON_MATCHING
// 0x80497010, size 0x2AC, line 53. Compiles, but does not match the original code.
void GFxCharacter::GetWorldMatrix(GMatrix2D *pmat) const {
    GFxASCharacter *t1 = this->pParent;
    if (t1) {
        GFxASCharacter *t2 = t1->pParent;
        if (t2) {
            GFxASCharacter *t3 = t2->pParent;
            if (t3) {
                GFxASCharacter *t4 = t3->pParent;
                if (t4) {
                    GFxASCharacter *t5 = t4->pParent;
                    if (t5) {
                        GFxASCharacter *t6 = t5->pParent;
                        if (t6) {
                            GFxASCharacter *t7 = t6->pParent;
                            if (t7) {
                                GFxASCharacter *t8 = t7->pParent;
                                if (t8) {
                                    if (t8->pParent) {
                                        t8->pParent->GetWorldMatrix(pmat);
                                        pmat->Prepend(t8->GetMatrix());
                                    } else {
                                        pmat->operator=(t8->GetMatrix());
                                    }
                                    pmat->Prepend(t7->Matrix_1);
                                } else {
                                    SetMatrix__9GMatrix2DFRC9GMatrix2D(pmat, &t7->Matrix_1);
                                }
                                pmat->Prepend(t6->Matrix_1);
                            } else {
                                pmat->SetMatrix(t6->Matrix_1);
                            }
                            pmat->Prepend(t5->Matrix_1);
                        } else {
                            pmat->SetMatrix(t5->Matrix_1);
                        }
                        pmat->Prepend(t4->Matrix_1);
                    } else {
                        pmat->SetMatrix(t4->Matrix_1);
                    }
                    pmat->Prepend(t3->Matrix_1);
                } else {
                    pmat->SetMatrix(t3->Matrix_1);
                }
                pmat->Prepend(t2->Matrix_1);
            } else {
                pmat->SetMatrix(t2->Matrix_1);
            }
            pmat->Prepend(t1->Matrix_1);
        } else {
            pmat->SetMatrix(t1->Matrix_1);
        }
        pmat->Prepend(this->Matrix_1);
    } else {
        pmat->SetMatrix(this->Matrix_1);
    }
}
#endif

// 0x804972C0, size 0x34
#pragma dont_inline on
void emit_3(GMatrix2D *p, const GMatrix2D &a0) { p->GMatrix2D::SetMatrix(a0); }
#pragma dont_inline reset
void flush_3() {}

// 0x80497300, size 0x34, TODO: __as__9GMatrix2DFRC9GMatrix2D
// 0x80497340, size 0x8
#pragma dont_inline on
void emit_4(const GFxCharacter *p) { p->GFxCharacter::GetMatrix(); }
#pragma dont_inline reset
void flush_4() {}

#ifdef NON_MATCHING
// 0x80497350, size 0x2EC, line 67. Compiles, but does not match the original code.
static inline void GetLevelMatrix_l1(GFxASCharacter *t2, GMatrix2D *pmat, GFxASCharacter *t1) {
    if (t2) {
        GFxASCharacter *t3 = t2->pParent;
        if (t3) {
            GFxASCharacter *t4 = t3->pParent;
            if (t4) {
                GFxASCharacter *t5 = t4->pParent;
                if (t5) {
                    GFxASCharacter *t6 = t5->pParent;
                    if (t6) {
                        GFxASCharacter *t7 = t6->pParent;
                        if (t7) {
                            GFxASCharacter *t8 = t7->pParent;
                            if (t8) {
                                if (t8->pParent) {
                                    t8->pParent->GetLevelMatrix(pmat);
                                    pmat->Prepend(*(const GMatrix2D *)GetMatrix__12GFxCharacterCFv(t8));
                                } else {
                                    GMatrix2D tmp1;
                                    pmat->operator=(*(const GMatrix2D *)__ct__9GMatrix2DFv(&tmp1));
                                }
                                pmat->Prepend(t7->Matrix_1);
                            } else {
                                GMatrix2D tmp2;
                                SetMatrix__9GMatrix2DFRC9GMatrix2D(pmat, &tmp2);
                            }
                            pmat->Prepend(t6->Matrix_1);
                        } else {
                            ((GFxCharacter *)((char *)pmat + -0x4c))->SetMatrix(GMatrix2D());
                        }
                        pmat->Prepend(t5->Matrix_1);
                    } else {
                        ((GFxCharacter *)((char *)pmat + -0x4c))->SetMatrix(GMatrix2D());
                    }
                    pmat->Prepend(t4->Matrix_1);
                } else {
                    ((GFxCharacter *)((char *)pmat + -0x4c))->SetMatrix(GMatrix2D());
                }
                pmat->Prepend(t3->Matrix_1);
            } else {
                ((GFxCharacter *)((char *)pmat + -0x4c))->SetMatrix(GMatrix2D());
            }
            pmat->Prepend(t2->Matrix_1);
        } else {
            ((GFxCharacter *)((char *)pmat + -0x4c))->SetMatrix(GMatrix2D());
        }
        pmat->Prepend(t1->Matrix_1);
    } else {
        ((GFxCharacter *)((char *)pmat + -0x4c))->SetMatrix(GMatrix2D());
    }
}
void GFxCharacter::GetLevelMatrix(GMatrix2D *pmat) const {
    GFxASCharacter *t1 = this->pParent;
    if (t1) {
        GFxASCharacter *t2 = t1->pParent;
        GetLevelMatrix_l1(t2, pmat, t1);
        pmat->Prepend(this->Matrix_1);
        return;
    }
    ((GFxCharacter *)((char *)pmat + -0x4c))->SetMatrix(GMatrix2D());
}
#endif

// 0x80497640, size 0x30
#pragma dont_inline on
void emit_5(GMatrix2D *p) { ::new (p) GMatrix2D(); }
#pragma dont_inline reset
void flush_5() {}

#ifdef NON_MATCHING
// 0x80497670, size 0x350, line 81. Compiles, but does not match the original code.
void GFxCharacter::GetWorldCxform(GRenderer::Cxform *pcxform) const {
    GFxASCharacter *t1 = this->pParent;
    if (t1) {
        GFxASCharacter *t2 = t1->pParent;
        if (t2) {
            GFxASCharacter *t3 = t2->pParent;
            if (t3) {
                GFxASCharacter *t4 = t3->pParent;
                if (t4) {
                    GFxASCharacter *t5 = t4->pParent;
                    if (t5) {
                        GFxASCharacter *t6 = t5->pParent;
                        if (t6) {
                            GFxASCharacter *t7 = t6->pParent;
                            if (t7) {
                                GFxASCharacter *t8 = t7->pParent;
                                if (t8) {
                                    if (t8->pParent) {
                                        t8->pParent->GetWorldCxform(pcxform);
                                        pcxform->Concatenate(t8->GetCxform());
                                    } else {
                                        pcxform->operator=(t8->GetCxform());
                                    }
                                    pcxform->Concatenate(t7->ColorTransform);
                                } else {
                                    *pcxform = t7->ColorTransform;
                                }
                                pcxform->Concatenate(t6->ColorTransform);
                            } else {
                                *pcxform = t6->ColorTransform;
                            }
                            pcxform->Concatenate(t5->ColorTransform);
                        } else {
                            *pcxform = t5->ColorTransform;
                        }
                        pcxform->Concatenate(t4->ColorTransform);
                    } else {
                        *pcxform = t4->ColorTransform;
                    }
                    pcxform->Concatenate(t3->ColorTransform);
                } else {
                    *pcxform = t3->ColorTransform;
                }
                pcxform->Concatenate(t2->ColorTransform);
            } else {
                *pcxform = t2->ColorTransform;
            }
            pcxform->Concatenate(t1->ColorTransform);
        } else {
            *pcxform = t1->ColorTransform;
        }
        pcxform->Concatenate(this->ColorTransform);
    } else {
        *pcxform = this->ColorTransform;
    }
}
#endif

// 0x804979C0, size 0x44
#pragma dont_inline on
void emit_6(GRenderer::Cxform *p, const GRenderer::Cxform &a0) { p->GRenderer::Cxform::operator=(a0); }
#pragma dont_inline reset
void flush_6() {}

// 0x80497A10, size 0x8
#pragma dont_inline on
void emit_7(const GFxCharacter *p) { p->GFxCharacter::GetCxform(); }
#pragma dont_inline reset
void flush_7() {}

#ifdef NON_MATCHING
// 0x80497A20, size 0x5C, line 97. Compiles, but does not match the original code.
GRenderer::BlendType GFxCharacter::GetActiveBlendMode() const {
    GFxCharacter *pchar;
    pchar = (GFxCharacter *)this;
    GRenderer::BlendType blend = (GRenderer::BlendType)0;
    while (pchar) {
        blend = (GRenderer::BlendType)((VObj_C_7_005A *)pchar)->f7();
        if (blend > 2) {
            break;
        }
        pchar = pchar->pParent;
    }
    return blend;
}
#endif

// 0x80497A80, size 0x3C, line 115
unsigned int GFxCharacter::GetVersion() const {
    int t1 = ((VObj_C_18_005A *)this)->f18();
    return ((VObj_8_10_005A *)t1)->f10();
}

// 0x80497AC0, size 0x18, line 789
unsigned int GFxMovieDefImpl::GetVersion() const {
    GFxMovieDataDef *t1 = this->pBindStates.pObject->pDataDef.pObject;
    return t1->GetVersion();
}

// 0x80497AE0, size 0x8, line 372
unsigned int GFxMovieDataDef::GetVersion() const {
    return this->Header.Version;
}

// 0x80497AF0, size 0x84, line 120
GASEnvironment *GFxCharacter::GetASEnvironment() {
    GFxASCharacter *pparent = this->pParent;
    while (pparent && !pparent->IsSprite()) {
        pparent = pparent->pParent;
    }
    if (!pparent) {
        return 0;
    }
    GFxSprite *t1 = ((GASObjectInterface *)((char *)pparent + 0x64))->ToSprite();
    return t1->GetASEnvironment();
}

// 0x80497B80, size 0x10, line 130
GASEnvironment *GFxCharacter::GetASEnvironment() const {
    return ((VObj_C_22_9154 *)this)->f22();
}

// 0x80497B90, size 0x70, TODO: GetLog__12GFxCharacterCFv
// 0x80497C00, size 0x8
#pragma dont_inline on
void emit_8(const GPtr<GFxLog> *p) { p->GPtr<GFxLog>::operator GFxLog *(); }
#pragma dont_inline reset
void flush_8() {}

// 0x80497C10, size 0x80
#pragma dont_inline on
void emit_9(GPtr<GFxLog> *p, const GPtr<GFxLog> &a0) { p->GPtr<GFxLog>::operator=(a0); }
#pragma dont_inline reset
void flush_9() {}

// 0x80497C90, size 0x30, line 143
bool GFxCharacter::IsVerboseAction() const {
    return this->GetMovieRoot()->VerboseAction;
}

// 0x80497CC0, size 0x38, line 148
bool GFxCharacter::IsVerboseActionErrors() const {
    return this->GetMovieRoot()->SuppressActionErrors == 0;
}

// 0x80497D00, size 0x60, line 153
GFxASCharacter *GFxCharacter::ToASCharacter() {
    GASObjectInterface::ObjectType t1 = this->GetObjectType();
    int v1 = 0;
    if ((unsigned int)(t1 - 2) <= 2) {
        v1 = 1;
    }
    if (v1) {
        return (GFxASCharacter *)this;
    }
    return 0;
}

// 0x80497D60, size 0x8, line 280
GASObjectInterface::ObjectType GFxCharacter::GetObjectType() const {
    return (GASObjectInterface::ObjectType)1;
}

// 0x80497D70, size 0x168, TODO: __ct__18GFxCharacterHandleFRC9GASStringP14GFxASCharacterP14GFxASCharacter
// 0x80497EE0, size 0x90, line 179
// later functions of the unit expand this one
#pragma auto_inline on
inline GFxCharacterHandle::~GFxCharacterHandle() {}
#pragma auto_inline off

// 0x80497F70, size 0x44, line 208
GFxASCharacter *GFxCharacterHandle::ResolveCharacter(GFxMovieRoot *a0) const {
    GFxASCharacter *v1;
    if (this->pCharacter) {
        v1 = this->pCharacter;
    } else {
        v1 = a0->FindTarget(this->NamePath);
    }
    return v1;
}

// 0x80497FC0, size 0x11C, TODO: __ct__14GFxASCharacterFP15GFxMovieDefImplP14GFxASCharacter13GFxResourceId
// 0x804980E0, size 0x94
#pragma dont_inline on
void emit_10(std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf> >::clear(); }
#pragma dont_inline reset
void flush_10() {}

// 0x80498180, size 0xF0
#pragma dont_inline on
void emit_11(std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor> *p) { p->std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::~ghash_node(); }
#pragma dont_inline reset
void flush_11() {}

// 0x80498270, size 0xA8
#pragma dont_inline on
void emit_12(std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf> >::~ghash_set(); }
#pragma dont_inline reset
void flush_12() {}

// 0x80498320, size 0x44
#pragma dont_inline on
void emit_13(std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf>::clear(); }
#pragma dont_inline reset
void flush_13() {}

// 0x80498370, size 0x14
#pragma dont_inline on
void emit_14(const std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf>::is_empty(); }
#pragma dont_inline reset
void flush_14() {}

// 0x80498390, size 0x14
#pragma dont_inline on
void emit_15(std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf> >::E(a0); }
#pragma dont_inline reset
void flush_15() {}

// 0x804983B0, size 0xC0
#pragma dont_inline on
void emit_16(GPtr<GFxCharacterHandle> *p) { p->GPtr<GFxCharacterHandle>::~GPtr(); }
#pragma dont_inline reset
void flush_16() {}

#ifdef NON_MATCHING
// 0x80498470, size 0x154, line 244. Compiles, but does not match the original code.
GFxASCharacter::~GFxASCharacter() {
if (this->pNameHandle.pObject) this->pNameHandle.pObject->pCharacter = 0;
if (this->pGeomData) delete this->pGeomData;
}
#endif

#ifdef NON_MATCHING
// 0x804985D0, size 0x54, line 252. Compiles, but does not match the original code.
void GFxASCharacter::CloneInternalData(const GFxASCharacter *src) {
    if (src->pGeomData) {
        this->SetGeomData(*src->pGeomData);
    }
    ((std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf> > *)&this->EventHandlers)->operator=(*(const std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf> > *)&src->EventHandlers);
}
#endif

// 0x80498630, size 0x2A0
#pragma dont_inline on
void emit_17(std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf> > *p, const std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf> > &a0) { p->std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf> >::operator=(a0); }
#pragma dont_inline reset
void flush_17() {}

// 0x804988D0, size 0x574
#pragma dont_inline on
void emit_18(std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf> > *p, const std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor> &a0, unsigned long a1) { p->add(a0, a1); }
#pragma dont_inline reset
void flush_18() {}

// 0x80498E50, size 0x220
#pragma dont_inline on
void emit_19(std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor> *p, const std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor> &a0) { ::new (p) std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>(a0); }
#pragma dont_inline reset
void flush_19() {}

// 0x80499070, size 0x34
#pragma dont_inline on
void emit_20(const std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf *p, const std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor> &a0) { p->std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf::operator()(a0); }
#pragma dont_inline reset
void flush_20() {}

// 0x804990B0, size 0x7B4
#pragma dont_inline on
void emit_21(std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf> >::set_raw_capacity(a0); }
#pragma dont_inline reset
void flush_21() {}

// 0x80499870, size 0x1A8
#pragma dont_inline on
void emit_22(std::garray<GASValue> *p, unsigned long a0) { p->std::garray<GASValue>::resize_impl(a0); }
#pragma dont_inline reset
void flush_22() {}

// 0x80499A20, size 0x14
#pragma dont_inline on
void emit_23(std::garray_base<GASValue, std::garray<GASValue> > *p, unsigned long a0) { p->std::garray_base<GASValue, std::garray<GASValue> >::set_buffer_size(a0); }
#pragma dont_inline reset
void flush_23() {}

// 0x80499A40, size 0xC
#pragma dont_inline on
void emit_24(const std::garray_base<GASValue, std::garray<GASValue> > *p) { p->std::garray_base<GASValue, std::garray<GASValue> >::is_noclear(); }
#pragma dont_inline reset
void flush_24() {}

// 0x80499A50, size 0xC
#pragma dont_inline on
void emit_25(const std::garray_base<GASValue, std::garray<GASValue> > *p) { p->std::garray_base<GASValue, std::garray<GASValue> >::is_noshrink(); }
#pragma dont_inline reset
void flush_25() {}

// 0x80499A60, size 0xC
#pragma dont_inline on
void emit_26(const std::garray_base<GASValue, std::garray<GASValue> > *p) { p->std::garray_base<GASValue, std::garray<GASValue> >::get_size_policy(); }
#pragma dont_inline reset
void flush_26() {}

// 0x80499A70, size 0x1E4
#pragma dont_inline on
void emit_27(std::garray_base<GASValue, std::garray<GASValue> > *p, const std::garray_base<GASValue, std::garray<GASValue> > &a0) { p->std::garray_base<GASValue, std::garray<GASValue> >::operator=(a0); }
#pragma dont_inline reset
void flush_27() {}

// 0x80499C60, size 0x38
#pragma dont_inline on
void emit_28(const std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor> *p) { p->std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::get_hash(); }
#pragma dont_inline reset
void flush_28() {}

// 0x80499CA0, size 0x1F0
#pragma dont_inline on
void emit_29(std::garray<GASValue> *p, const std::garray<GASValue> &a0) { ::new (p) std::garray<GASValue>(a0); }
#pragma dont_inline reset
void flush_29() {}

// 0x80499E90, size 0x2C
#pragma dont_inline on
void emit_30(GFxEventId *p, const GFxEventId &a0) { ::new (p) GFxEventId(a0); }
#pragma dont_inline reset
void flush_30() {}

// 0x80499EC0, size 0x444
#pragma dont_inline on
void emit_31(std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf> > *p, const std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor> &a0) { p->add(a0); }
#pragma dont_inline reset
void flush_31() {}

// 0x8049A310, size 0xC
#pragma dont_inline on
void emit_32(std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf> > *p) { ::new (p) std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf> >(); }
#pragma dont_inline reset
void flush_32() {}

// 0x8049A320, size 0x38
#pragma dont_inline on
void emit_33(const GFxEventId *p) { p->GFxEventId::HashCode(); }
#pragma dont_inline reset
void flush_33() {}

// 0x8049A360, size 0xCC
#pragma dont_inline on
void emit_34(std::garray_base<GASValue, std::garray<GASValue> > *p, unsigned long a0) { p->std::garray_base<GASValue, std::garray<GASValue> >::reserve(a0); }
#pragma dont_inline reset
void flush_34() {}

// 0x8049A430, size 0xC
#pragma dont_inline on
void emit_35(const std::garray_base<GASValue, std::garray<GASValue> > *p) { p->std::garray_base<GASValue, std::garray<GASValue> >::capacity(); }
#pragma dont_inline reset
void flush_35() {}

// 0x8049A440, size 0x1C
#pragma dont_inline on
void emit_36(const std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf> >::size(); }
#pragma dont_inline reset
void flush_36() {}

// 0x8049A460, size 0x30, line 260
GASGlobalContext *GFxASCharacter::GetGC() const {
    return this->GetMovieRoot()->pGlobalContext.pObject;
}

#ifdef NON_MATCHING
// 0x8049A490, size 0x1F8, line 265. Compiles, but does not match the original code.
static inline void SetName_l1(GFxASCharacter *self, GFxCharacterHandle *t1, const GASString &name) {
    GFxASCharacter *t2 = self->pParent;
    t1->Name.operator=(name);
    {
        GFxString tmp1;
        if (t2) {
            t2->GetAbsolutePath(&tmp1);
            tmp1.operator+=(".");
        }
        tmp1.operator+=(t1->Name.pNode->pData);
        t1->NamePath.operator=(name.pNode->pManager->CreateString(tmp1));
    }
}
static inline void SetName_l2(GFxASCharacter *self, const GASString &name) {
    self->pNameHandle.operator=(*new GFxCharacterHandle(*(const GASString *)((void *)&name), self->pParent, self));
}
void GFxASCharacter::SetName(const GASString &name) {
    if (!(name.pNode->Size == 0)) {
        this->InstanceBasedName = false;
    }
    GFxCharacterHandle *t1 = this->pNameHandle.pObject;
    if (t1) {
        SetName_l1(this, t1, name);
    } else {
        SetName_l2(this, name);
    }
}
#endif

// 0x8049A690, size 0x58, line 282
GASString &GFxASCharacter::GetName() const {
    GFxCharacterHandle *t1 = this->GetCharacterHandle();
    if (t1) {
        return t1->Name;
    }
    GASGlobalContext *t2 = this->GetASEnvironment()->StringContext.pContext;
    return *(GASString *)t2->Builtins;
}

// 0x8049A6F0, size 0x724, TODO: GetAbsolutePath__14GFxASCharacterCFP9GFxString
// 0x8049AE20, size 0x8
#pragma dont_inline on
void emit_37(const GFxSprite *p) { p->GFxSprite::GetLevel(); }
#pragma dont_inline reset
void flush_37() {}

// 0x8049AE30, size 0x38
#pragma dont_inline on
void emit_38(const GASObjectInterface *p) { p->GASObjectInterface::IsSprite(); }
#pragma dont_inline reset
void flush_38() {}

// 0x8049AE70, size 0x1FC, TODO: GetCharacterHandle__14GFxASCharacterCFv
#ifdef NON_MATCHING
// 0x8049B070, size 0x2C4, line 342. Compiles, but does not match the original code.
void GFxASCharacter::DoMouseDrag() {
    GFxMovieRoot::DragState st;
    st.pCharacter = 0;
    st.LockCenter = false;
    st.Bound = false;
    st.BoundLT.y = 0.0f;
    st.BoundLT.x = 0.0f;
    st.BoundRB.y = 0.0f;
    st.BoundRB.x = 0.0f;
    st.CenterDelta.y = 0.0f;
    st.CenterDelta.x = 0.0f;
    GFxMovieRoot *t1 = this->GetMovieRoot();
    GFxASCharacter *t2 = t1->CurrentDragState.pCharacter;
    bool t3 = t1->CurrentDragState.LockCenter;
    bool t4 = t1->CurrentDragState.Bound;
    st.pCharacter = t2;
    st.LockCenter = t3;
    st.Bound = t4;
    ((GFxCharacter *)((char *)&st + -0x44))->SetMatrix(*(const GMatrix2D *)&t1->CurrentDragState.BoundLT);
    if (this == t2) {
        int x;
        int y;
        int buttons;
        t1->GetMouseState(&x, &y, &buttons);
        float t5 = (float)y;
        GPoint<float> worldMouse;
        float t6 = PixelsToTwips<float>(t5);
        worldMouse.x = PixelsToTwips<float>((float)x);
        worldMouse.y = t6;
        GPoint<float> parentMouse;
        GMatrix2D parentWorldMat;
        GFxASCharacter *t7 = this->pParent;
        if (t7) {
            GMatrix2D tmp3;
            t7->GetWorldMatrix(&tmp3);
            ((GFxCharacter *)((char *)&parentWorldMat + -0x4c))->SetMatrix(tmp3);
        }
        parentWorldMat.TransformByInverse(&parentMouse, worldMouse);
        float t8 = parentMouse.x;
        parentMouse.y += st.CenterDelta.y;
        parentMouse.x += st.CenterDelta.x;
        if (st.Bound) {
            float t9 = st.BoundLT.x;
            float v4;
            if (parentMouse.x < st.BoundRB.x) {
                v4 = parentMouse.x;
            } else {
                v4 = st.BoundRB.x;
            }
            float v5;
            if (v4 < t9) {
                v5 = t9;
            } else {
                v5 = v4;
            }
            parentMouse.x = v5;
            float t10 = st.BoundLT.y;
            float v6;
            if (parentMouse.y < st.BoundRB.y) {
                v6 = parentMouse.y;
            } else {
                v6 = st.BoundRB.y;
            }
            float v7;
            if (v6 < t10) {
                v7 = t10;
            } else {
                v7 = v6;
            }
            parentMouse.y = v7;
        }
        this->SetAcceptAnimMoves(false);
        TwipsToPixels<double>(parentMouse.x);
        this->SetStandardMember((GFxASCharacter::StandardMember)0, GASValue(TwipsToPixels<double>(parentMouse.x)), false);
        TwipsToPixels<double>(parentMouse.y);
        this->SetStandardMember((GFxASCharacter::StandardMember)1, GASValue(TwipsToPixels<double>(parentMouse.y)), false);
    }
}
#endif

// 0x8049B340, size 0xC
#pragma dont_inline on
void emit_39(double a0) { TwipsToPixels<double>(a0); }
#pragma dont_inline reset
void flush_39() {}

// 0x8049B350, size 0x90, line 391
void GFxASCharacter::CharacterGetDepth(const GASFnCall &fn) {
    GASObjectInterface *t1 = fn.ThisPtr;
    GFxASCharacter *pcharacter = t1->ToASCharacter();
    if (!pcharacter) {
        pcharacter = fn.Env->Target;
    }
    GASValue *t2 = fn.Result;
    int t3 = pcharacter->Depth - 16384;
    if (t2->T.Type >= 4) {
        t2->DropRefs();
    }
    t2->T.Type = 3;
    t2->NV.NumberValue = (double)t3;
}

#ifdef NON_MATCHING
// 0x8049B3E0, size 0xC8, line 523. Compiles, but does not match the original code.
void GFxASCharacter::InitStandardMembers(GASGlobalContext *pcontext) {
    GFxASCharacter_MemberTableType *pentry;
    GASStringManager *pstrManager = &pcontext->StringManager;
    ((std::ghash_set<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf> > *)&pcontext->StandardMemberMap)->set_capacity(89);
    pentry = GFxASCharacter_MemberTable;
    for (; pentry->pName; pentry = (GFxASCharacter_MemberTableType *)((char *)pentry + 0x8)) {
        GASString name = pstrManager->CreateConstString(pentry->pName, strlen(pentry->pName), 0x20000000);
        signed char tmp1;
        tmp1 = pentry->Id;
        ((std::ghash_set<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf> > *)&pcontext->StandardMemberMap)->add<std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_ref>(std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_ref(name, tmp1));
    }
}
#endif

// 0x8049B4B0, size 0x1C4
#pragma dont_inline on
void emit_40(std::ghash_set<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf> > *p, const std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_ref &a0) { p->add(a0); }
#pragma dont_inline reset
void flush_40() {}

// 0x8049B680, size 0x4
#pragma dont_inline on
void emit_41(std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf> *p, unsigned long a0) { p->std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf>::set_cached_hash(a0); }
#pragma dont_inline reset
void flush_41() {}

// 0x8049B690, size 0x78
#pragma dont_inline on
void emit_42(std::ghash_node<GASString, signed char, GASStringHashFunctor> *p, const std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_ref &a0) { p->std::ghash_node<GASString, signed char, GASStringHashFunctor>::operator=(a0); }
#pragma dont_inline reset
void flush_42() {}

// 0x8049B710, size 0x28
#pragma dont_inline on
void emit_43(std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf> *p, const std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf> &a0) { ::new (p) std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf>(a0); }
#pragma dont_inline reset
void flush_43() {}

// 0x8049B740, size 0x10
#pragma dont_inline on
void emit_44(const std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf> *p, unsigned long a0) { p->std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf>::get_cached_hash(a0); }
#pragma dont_inline reset
void flush_44() {}

// 0x8049B750, size 0x6C
#pragma dont_inline on
void emit_45(std::ghash_node<GASString, signed char, GASStringHashFunctor> *p) { p->std::ghash_node<GASString, signed char, GASStringHashFunctor>::~ghash_node(); }
#pragma dont_inline reset
void flush_45() {}

// 0x8049B7C0, size 0x24
#pragma dont_inline on
void emit_46(std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf> *p, const std::ghash_node<GASString, signed char, GASStringHashFunctor> &a0, long a1) { ::new (p) std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf>(a0, a1); }
#pragma dont_inline reset
void flush_46() {}

// 0x8049B7F0, size 0x28
#pragma dont_inline on
void emit_47(std::ghash_node<GASString, signed char, GASStringHashFunctor> *p, const std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_ref &a0) { ::new (p) std::ghash_node<GASString, signed char, GASStringHashFunctor>(a0); }
#pragma dont_inline reset
void flush_47() {}

// 0x8049B820, size 0x14
#pragma dont_inline on
void emit_48(const std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf>::is_empty(); }
#pragma dont_inline reset
void flush_48() {}

// 0x8049B840, size 0x14
#pragma dont_inline on
void emit_49(std::ghash_set<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf> >::E(a0); }
#pragma dont_inline reset
void flush_49() {}

// 0x8049B860, size 0x7FC
#pragma dont_inline on
void emit_50(std::ghash_set<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf> >::check_expand(); }
#pragma dont_inline reset
void flush_50() {}

// 0x8049C060, size 0xC
#pragma dont_inline on
void emit_51(const std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf *p, const std::ghash_node<GASString, signed char, GASStringHashFunctor> &a0) { p->std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf::operator()(a0); }
#pragma dont_inline reset
void flush_51() {}

// 0x8049C070, size 0x20
#pragma dont_inline on
void emit_52(std::ghash_node<GASString, signed char, GASStringHashFunctor> *p, const std::ghash_node<GASString, signed char, GASStringHashFunctor> &a0) { ::new (p) std::ghash_node<GASString, signed char, GASStringHashFunctor>(a0); }
#pragma dont_inline reset
void flush_52() {}

// 0x8049C090, size 0x698
#pragma dont_inline on
void emit_53(std::ghash_set<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf> >::set_raw_capacity(a0); }
#pragma dont_inline reset
void flush_53() {}

// 0x8049C730, size 0xC
#pragma dont_inline on
void emit_54(const std::ghash_node<GASString, signed char, GASStringHashFunctor> *p) { p->std::ghash_node<GASString, signed char, GASStringHashFunctor>::get_hash(); }
#pragma dont_inline reset
void flush_54() {}

// 0x8049C740, size 0x54
#pragma dont_inline on
void emit_55(std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf>::clear(); }
#pragma dont_inline reset
void flush_55() {}

// 0x8049C7A0, size 0x3F0
#pragma dont_inline on
void emit_56(std::ghash_set<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf> > *p, const std::ghash_node<GASString, signed char, GASStringHashFunctor> &a0) { p->add(a0); }
#pragma dont_inline reset
void flush_56() {}

// 0x8049CB90, size 0xC
#pragma dont_inline on
void emit_57(std::ghash_set<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf> > *p) { ::new (p) std::ghash_set<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf> >(); }
#pragma dont_inline reset
void flush_57() {}

// 0x8049CBA0, size 0xAC
#pragma dont_inline on
void emit_58(std::ghash_set<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf> >::clear(); }
#pragma dont_inline reset
void flush_58() {}

// 0x8049CC50, size 0xC
#pragma dont_inline on
void emit_59(const GASStringHashFunctor *p, const GASString &a0) { p->GASStringHashFunctor::operator()(a0); }
#pragma dont_inline reset
void flush_59() {}

// 0x8049CC60, size 0xC
#pragma dont_inline on
void emit_60(std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_ref *p, const GASString &a0, const signed char &a1) { ::new (p) std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_ref(a0, a1); }
#pragma dont_inline reset
void flush_60() {}

// 0x8049CC70, size 0x4C
#pragma dont_inline on
void emit_61(GASStringManager *p, const char *a0, unsigned long a1, unsigned long a2) { p->GASStringManager::CreateConstString(a0, a1, a2); }
#pragma dont_inline reset
void flush_61() {}

// 0x8049CCC0, size 0x190
#pragma dont_inline on
void emit_62(std::ghash_set<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf> >::set_capacity(a0); }
#pragma dont_inline reset
void flush_62() {}

#ifdef NON_MATCHING
// 0x8049CE50, size 0xB0, line 543. Compiles, but does not match the original code.
GFxASCharacter::StandardMember GFxASCharacter::GetStandardMemberConstant(const GASString &memberName) const {
    signed char memberConstant;
    memberConstant = -1;
    if (memberName.pNode->HashFlags & 0x20000000) {
        int t1 = ((VObj_C_63_005A *)this)->f63();
        if (this->GetVersion() > 6) {
            ((std::ghash<GASString, signed char, GASStringHashFunctor, std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> > *)(t1 + 604))->get(memberName, &memberConstant);
        } else {
            ((GASStringHash<signed char> *)(t1 + 604))->get_CaseInsensitive(memberName, &memberConstant);
        }
    }
    return (GFxASCharacter::StandardMember)memberConstant;
}
#endif

// 0x8049CF00, size 0x7C
#pragma dont_inline on
void emit_63(const GASStringHash<signed char> *p, const GASString &a0, signed char *a1) { p->GASStringHash<signed char>::get_CaseInsensitive(a0, a1); }
#pragma dont_inline reset
void flush_63() {}

// 0x8049CF80, size 0x124
#pragma dont_inline on
void emit_64(const std::ghash_set<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghash_node<GASString, signed char, GASStringHashFunctor>::node_hashf> > *p, const GASString::NoCaseKey &a0) { p->get_alt(a0); }
#pragma dont_inline reset
void flush_64() {}

// 0x8049D0B0, size 0xF4
#pragma dont_inline on
void emit_65(const std::ghash<GASString, signed char, GASStringHashFunctor, std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> > *p, const GASString &a0, signed char *a1) { p->std::ghash<GASString, signed char, GASStringHashFunctor, std::ghash_node<GASString, signed char, GASStringHashFunctor>, std::ghashset_entry<GASString, GASStringHashFunctor> >::get(a0, a1); }
#pragma dont_inline reset
void flush_65() {}

#ifdef NON_MATCHING
// 0x8049D1B0, size 0x150, line 556. Compiles, but does not match the original code.
GFxASCharacter::GeomDataType &GFxASCharacter::GetGeomData(GFxASCharacter::GeomDataType &geomData) const {
    GFxASCharacter::GeomDataType *t1 = this->pGeomData;
    if (t1 == 0) {
        geomData.X = (int)this->Matrix_1.GetX();
        geomData.Y = (int)this->Matrix_1.GetY();
        geomData.XScale = 100.0 * this->Matrix_1.GetXScale();
        geomData.YScale = 100.0 * this->Matrix_1.GetYScale();
        geomData.Rotation = 180.0 * this->Matrix_1.GetRotation() / 3.141592653589793;
        geomData.OrigMatrix.SetMatrix(this->Matrix_1);
    } else {
        geomData.X = t1->X;
        geomData.Y = t1->Y;
        geomData.XScale = t1->XScale;
        geomData.YScale = t1->YScale;
        geomData.Rotation = t1->Rotation;
        geomData.OrigMatrix.SetMatrix(t1->OrigMatrix);
    }
    return geomData;
}
#endif

#ifdef NON_MATCHING
// 0x8049D300, size 0x108, line 576. Compiles, but does not match the original code.
void GFxASCharacter::SetGeomData(const GFxASCharacter::GeomDataType &gd) {
    GFxASCharacter::GeomDataType *t1 = this->pGeomData;
    if (t1) {
        t1->X = gd.X;
        t1->Y = gd.Y;
        t1->XScale = gd.XScale;
        t1->YScale = gd.YScale;
        t1->Rotation = gd.Rotation;
        t1->OrigMatrix = gd.OrigMatrix;
    } else {
        void *t2 = GMemory::Alloc(56);
        if (t2) {
            *(int *)t2 = gd.X;
            *(int *)((char *)t2 + 0x4) = gd.Y;
            *(double *)((char *)t2 + 0x8) = gd.XScale;
            *(double *)((char *)t2 + 0x10) = gd.YScale;
            *(double *)((char *)t2 + 0x18) = gd.Rotation;
            *(float *)((char *)t2 + 0x20) = gd.OrigMatrix.M_[0][0];
            *(float *)((char *)t2 + 0x24) = gd.OrigMatrix.M_[0][1];
            *(float *)((char *)t2 + 0x28) = gd.OrigMatrix.M_[0][2];
            *(float *)((char *)t2 + 0x2c) = gd.OrigMatrix.M_[1][0];
            *(float *)((char *)t2 + 0x30) = gd.OrigMatrix.M_[1][1];
            *(float *)((char *)t2 + 0x34) = gd.OrigMatrix.M_[1][2];
        }
        this->pGeomData = (GFxASCharacter::GeomDataType *)t2;
    }
}
#endif

// 0x8049D410, size 0x258, TODO: SetAcceptAnimMoves__14GFxASCharacterFb
// 0x8049D670, size 0x15FC, TODO: SetStandardMember__14GFxASCharacterFQ214GFxASCharacter14StandardMemberRC8GASValueb
// 0x8049EC70, size 0xC
#pragma dont_inline on
void emit_66(double a0) { PixelsToTwips<double>(a0); }
#pragma dont_inline reset
void flush_66() {}

// 0x8049EC80, size 0x8, line 669
unsigned long GFxASCharacter::GetStandardMemberBitMask() const {
    return 0;
}

// 0x8049EC90, size 0xF8
#pragma dont_inline on
void emit_67(const GFxLogBase<GFxCharacter> *p, const char *a0) { p->GFxLogBase<GFxCharacter>::LogScriptError(a0); }
#pragma dont_inline reset
void flush_67() {}

// 0x8049ED90, size 0x1120, TODO: GetStandardMember__14GFxASCharacterCFQ214GFxASCharacter14StandardMemberP8GASValueb
// 0x8049FEB0, size 0xC
#pragma dont_inline on
void emit_68(float a0) { TwipsToPixels<float>(a0); }
#pragma dont_inline reset
void flush_68() {}

// 0x8049FEC0, size 0x14, line 793
char *GFxMovieDefImpl::GetFileURL() const {
    return this->pBindStates.pObject->pDataDef.pObject->FileURL.pData->Data;
}

// 0x8049FEE0, size 0x22C, TODO: CloneDisplayObject__14GFxASCharacterFRC9GASStringiPC18GASObjectInterface
// 0x804A0110, size 0x58, line 1271
void GFxASCharacter::RemoveDisplayObject() {
    if (this->pParent) {
        GFxSprite *t1 = ((GASObjectInterface *)((char *)this->pParent + 0x64))->ToSprite();
        if (t1) {
            GFxResourceId tmp1;
            tmp1.Id = this->Id.Id;
            t1->RemoveDisplayObject(this->Depth, tmp1);
        }
    }
}

#ifdef NON_MATCHING
// 0x804A0170, size 0x2A0, line 1282. Compiles, but does not match the original code.
void GFxASCharacter::CopyPhysicalProperties(GFxASCharacter *poldChar) {
    this->Depth = poldChar->Depth;
    this->ColorTransform = poldChar->ColorTransform;
    this->SetMatrix(poldChar->Matrix_1);
    ((std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf> > *)&this->EventHandlers)->operator=(*(const std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf> > *)&poldChar->EventHandlers);
    GFxASCharacter::GeomDataType *t1 = poldChar->pGeomData;
    if (t1) {
        GFxASCharacter::GeomDataType *t2 = this->pGeomData;
        if (t2) {
            ((GRange *)t2)->operator=(*(const GRange *)t1);
            t2->XScale = t1->XScale;
            t2->YScale = t1->YScale;
            t2->Rotation = t1->Rotation;
            ((GFxCharacter *)((char *)t2 + -0x2c))->SetMatrix(t1->OrigMatrix);
        } else {
            void *t3 = GASValue::operator new(56);
            if (t3) {
                ((GRange *)t3)->operator=(*(const GRange *)t1);
                *(double *)((char *)t3 + 0x8) = t1->XScale;
                *(double *)((char *)t3 + 0x10) = t1->YScale;
                *(double *)((char *)t3 + 0x18) = t1->Rotation;
                ((GFxCharacter *)((char *)t3 + -0x2c))->SetMatrix(t1->OrigMatrix);
            }
            this->pGeomData = (GFxASCharacter::GeomDataType *)t3;
        }
    }
    this->pNameHandle.operator=(poldChar->pNameHandle);
    poldChar->pNameHandle.operator=(*(GFxCharacterHandle *)0);
    this->pNameHandle.pObject->pCharacter = this;
}
#endif

// 0x804A0410, size 0xA4, TODO: HasEventHandler__14GFxASCharacterCFRC10GFxEventId
// 0x804A04C0, size 0x19C
#pragma dont_inline on
void emit_69(const std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf> > *p, const GFxEventId &a0) { p->get_alt(a0); }
#pragma dont_inline reset
void flush_69() {}

#ifdef NON_MATCHING
// 0x804A0660, size 0x130, line 1313. Compiles, but does not match the original code.
bool GFxASCharacter::InvokeEventHandlers(GASEnvironment *penv, const GFxEventId &a1) {
    GFxEventId tmp1;
    unsigned char t1 = a1.Id;
    GFxEventId *v2;
    if ((unsigned char)(t1 + 240) <= 1) {
        tmp1.WcharCode = 0;
        tmp1.KeyCode = 0;
        tmp1.Id = t1;
        tmp1.AsciiCode = 0;
        tmp1.SpecialKeysState.States = 0;
        v2 = &tmp1;
    } else {
        short t2 = a1.KeyCode;
        unsigned char t3 = a1.AsciiCode;
        unsigned char t4 = a1.SpecialKeysState.States;
        tmp1.WcharCode = a1.WcharCode;
        tmp1.KeyCode = t2;
        tmp1.Id = t1;
        tmp1.AsciiCode = t3;
        tmp1.SpecialKeysState.States = t4;
        v2 = &tmp1;
    }
    std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor> *t5 = ((std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf> > *)&this->EventHandlers)->get_alt<GFxEventId>(*v2);
    std::garray<GASValue> *v3;
    if (t5) {
        v3 = &t5->second;
    } else {
        v3 = 0;
    }
    if (v3) {
        unsigned long t7 = v3->Size;
        unsigned long i = 0;
        while (i < t7) {
            GASValue *t8 = v3->Buffer;
            if (this) {
            }
            GAS_Invoke(t8[i], 0, static_cast<GASObjectInterface *>(this), penv, 0, (penv->Stack.pCurrent - penv->Stack.pPageStart) / 16 + ((penv->Stack.Pages.Size - 1) << 5) + 1);
            i++;
        }
        return true;
    }
    return false;
}
#endif

// 0x804A0790, size 0x19C
#pragma dont_inline on
void emit_70(std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf> > *p, const GFxEventId &a0) { p->get_alt(a0); }
#pragma dont_inline reset
void flush_70() {}

// 0x804A0930, size 0x488, TODO: SetEventHandler__14GFxASCharacterFRC10GFxEventIdRC8GASValue
// 0x804A0DC0, size 0x530
#pragma dont_inline on
void emit_71(std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf> > *p, const std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_ref &a0) { p->set(a0); }
#pragma dont_inline reset
void flush_71() {}

// 0x804A12F0, size 0x4
#pragma dont_inline on
void emit_72(std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf> *p, unsigned long a0) { p->std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf>::set_cached_hash(a0); }
#pragma dont_inline reset
void flush_72() {}

// 0x804A1300, size 0x214
#pragma dont_inline on
void emit_73(std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor> *p, const std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_ref &a0) { p->std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::operator=(a0); }
#pragma dont_inline reset
void flush_73() {}

// 0x804A1520, size 0x64
#pragma dont_inline on
void emit_74(std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf> *p, const std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf> &a0) { ::new (p) std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf>(a0); }
#pragma dont_inline reset
void flush_74() {}

// 0x804A1590, size 0x38
#pragma dont_inline on
void emit_75(const std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf> *p, unsigned long a0) { p->std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf>::get_cached_hash(a0); }
#pragma dont_inline reset
void flush_75() {}

// 0x804A15D0, size 0x5C
#pragma dont_inline on
void emit_76(std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf> *p, const std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor> &a0, long a1) { ::new (p) std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf>(a0, a1); }
#pragma dont_inline reset
void flush_76() {}

// 0x804A1630, size 0x228
#pragma dont_inline on
void emit_77(std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor> *p, const std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_ref &a0) { ::new (p) std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>(a0); }
#pragma dont_inline reset
void flush_77() {}

// 0x804A1860, size 0x290
#pragma dont_inline on
void emit_78(std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf> > *p) { p->std::ghash_set<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>, std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_hashf> >::check_expand(); }
#pragma dont_inline reset
void flush_78() {}

// 0x804A1AF0, size 0xC
#pragma dont_inline on
void emit_79(std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_ref *p, const GFxEventId &a0, const std::garray<GASValue> &a1) { ::new (p) std::ghash_node<GFxEventId, std::garray<GASValue>, GFxEventIdHashFunctor>::node_ref(a0, a1); }
#pragma dont_inline reset
void flush_79() {}

#ifdef NON_MATCHING
// 0x804A1B00, size 0x250, line 1345. Compiles, but does not match the original code.
bool GFxASCharacter::ExecuteEvent(const GFxEventId &id) {
    GPtr<GFxASCharacter> h1(this);
    GASEnvironment *t1 = this->GetASEnvironment();
    GASEnvironment *env = t1;
    GFxASCharacter *t2 = t1->Target;
    GPtr<GFxASCharacter> h2(t2);
    bool handlerFound = false;
    {
        GASValue method;
        method.T.Type = handlerFound;
        if (this->HasEventHandler(id)) {
            this->InvokeEventHandlers(env, id);
            handlerFound = true;
        }
        {
            GASString methodName = id.GetFunctionName(&env->StringContext);
            if ((int)methodName.pNode->Size) {
                if (this->GetMemberRaw(&env->StringContext, methodName, &method)) {
                    if (method.T.Type != 1) {
                        if (env->IsVerboseAction()) {
                            GASFunctionRef tmp2 = method.ToFunction();
                            env->LogAction("\n!!! ExecuteEvent started '%s' = %p\n", methodName.pNode->pData, tmp2.Function);
                        }
                        GFxASCharacter *v3 = this;
                        if (this) {
                            v3 = (GFxASCharacter *)((char *)this + 0x64);
                        }
                        GAS_Invoke(method, 0, v3, env, 0, ((int)env->Stack.pCurrent - (int)env->Stack.pPageStart) / 16 + ((env->Stack.Pages.Size - 1) << 5) + 1);
                        if (env->IsVerboseAction()) {
                            GASFunctionRef tmp1 = method.ToFunction();
                            env->LogAction("!!! ExecuteEvent finished '%s' = %p\n\n", methodName.pNode->pData, tmp1.Function);
                        }
                    }
                    handlerFound = true;
                }
            }
        }
    }
    return handlerFound;
}
#endif

// 0x804A1D50, size 0x14C, TODO: ExecuteFunction__14GFxASCharacterFRC14GASFunctionRefRCQ23std17garray<8GASValue>
#ifdef NON_MATCHING
// 0x804A1EA0, size 0x14C, line 1417. Compiles, but does not match the original code.
bool GFxASCharacter::ExecuteCFunction(void (*function)(const GASFnCall &), const std::garray<GASValue> &params) {
    if (function) {
        {
            GASValue result;
            result.T.Type = 0;
            GASEnvironment *t1 = this->GetASEnvironment();
            int nArgs = params.Size;
            if (nArgs > 0) {
                int i = nArgs - 1;
                int v3;
                for (v3 = i << 4; i >= 0; i--, v3 -= 16) {
                    ((GASPagedStack<GASValue, 32> *)((char *)t1 + 0x4))->Push<GASValue>(*(const GASValue *)((char *)params.Buffer + v3));
                }
            }
            GASObjectInterface *c1 = static_cast<GASObjectInterface *>(this);
            int tmp1[3];
            tmp1[0] = (int)__vt__9GASFnCall;
            tmp1[1] = (int)&result;
            tmp1[2] = (int)c1;
            GASFunctionRefBase tmp2;
            tmp2.Init(0, 0);
            function(*(const GASFnCall *)tmp1);
            if (tmp1 + 3) {
                ((GASFunctionRefBase *)(tmp1 + 3))->DropRefs();
            }
            if (nArgs > 0) {
                ((GASPagedStack<GASValue, 32> *)((char *)t1 + 0x4))->Pop(nArgs);
            }
        }
        return true;
    }
    return false;
}
#endif

#ifdef NON_MATCHING
// 0x804A1FF0, size 0xBC, line 1442. Compiles, but does not match the original code.
void GFxASCharacter::SetProtoToPrototypeOf(GASObjectInterface *psrcObj) {
    GASValue prototype;
    GASEnvironment *t1 = this->GetASEnvironment();
    if (psrcObj->GetMemberRaw(&((GASEnvironment *)t1)->StringContext, ((GASEnvironment *)t1)->StringContext.GetBuiltin((GASBuiltinType)61), &prototype)) {
        this->Set__proto__(&((GASEnvironment *)t1)->StringContext, prototype.ToObject());
    }
}
#endif

// 0x804A20B0, size 0xBC, line 1450
void GFxASCharacter::VisitMembers(GASStringContext *psc, GASObjectInterface::MemberVisitor *pvisitor, unsigned int visitFlags) const {
    GASObject *t1 = this->GetASObject();
    if (t1) {
        t1->pRefCountImpl->pAddRef(t1);
    }
    if (t1) {
        t1->VisitMembers(psc, pvisitor, visitFlags);
    }
    if (t1) {
        t1->pRefCountImpl->pRelease(t1, 0);
    }
}

// 0x804A2170, size 0x8, line 492
GASObject *GFxASCharacter::GetASObject() const {
    return 0;
}

// 0x804A2180, size 0x160, line 1459
bool GFxASCharacter::DeleteMember(GASStringContext *psc, const GASString &name) {
    if (name.pNode->HashFlags & 0x20000000) {
        GFxASCharacter::StandardMember t1 = this->GetStandardMemberConstant(name);
        if (t1 != -1 && t1 <= 31) {
            if ((1 << t1) & this->GetStandardMemberBitMask()) {
                if (t1 == 31) {
                    this->UseHandCursor.Value = 0;
                    return true;
                }
                return false;
            }
        }
    }
    GASObject *t2 = this->GetASObject();
    if (t2) {
        t2->pRefCountImpl->pAddRef(t2);
    }
    if (t2) {
        if (t2->DeleteMember(psc, name)) {
            if (t2) {
                t2->pRefCountImpl->pRelease(t2, 0);
            }
            return true;
        }
    }
    if (t2) {
        t2->pRefCountImpl->pRelease(t2, 0);
    }
    return false;
}

// 0x804A22E0, size 0xE8, line 1490
bool GFxASCharacter::SetMemberFlags(GASStringContext *psc, const GASString &name, unsigned char flags) {
    bool t2;
    GASObject *t1 = this->GetASObject();
    if (t1) {
        t1->pRefCountImpl->pAddRef(t1);
    }
    if (t1) {
        t2 = t1->SetMemberFlags(psc, name, flags);
        if (t1) {
            t1->pRefCountImpl->pRelease(t1, 0);
        }
        return t2;
    } else {
        if (t1) {
            t1->pRefCountImpl->pRelease(t1, 0);
        }
        return false;
    }
}

// 0x804A23D0, size 0x180, line 1499
bool GFxASCharacter::SetMember(GASEnvironment *penv, const GASString &name, const GASValue &val, const GASPropFlags &flags) {
    if (name.pNode->HashFlags & 0x20000000) {
        GFxASCharacter::StandardMember t1 = this->GetStandardMemberConstant(name);
        if (this->SetStandardMember(t1, val, false)) {
            return true;
        }
    }
    if (penv->StringContext.SWFVersion > 6) {
        if (name.pNode == penv->StringContext.pContext->Builtins[62].pNode && val.T.Type != 9) {
            this->Set__proto__(&penv->StringContext, val.ToObject());
        }
    } else {
        if (!name.pNode->pLower) {
            name.pNode->ResolveLowercase_Impl();
        }
        if (penv->StringContext.pContext->Builtins[62].pNode->pLower == name.pNode->pLower && val.T.Type != 9) {
            this->Set__proto__(&penv->StringContext, val.ToObject());
        }
    }
    GASObject *t2 = this->GetASObject();
    if (t2) {
        return t2->SetMember(penv, name, val, flags);
    }
    return false;
}

#ifdef NON_MATCHING
// 0x804A2550, size 0x138, line 1536. Compiles, but does not match the original code.
bool GFxASCharacter::HasMember(GASStringContext *psc, const GASString &name, bool inclPrototypes) {
    if (name.pNode->HashFlags & 0x20000000) {
        GFxASCharacter::StandardMember t1 = this->GetStandardMemberConstant(name);
        if (t1 != -1 && t1 <= 31) {
            if (!((1 << t1) & ((VObj_C_80_005A *)this)->f80())) {
                int t2 = ((VObj_C_74_005A *)this)->f74();
                if (t2) {
                    ((void (*)(int))*(int *)*(int *)((char *)t2 + 0x4))(t2);
                }
                if (t2) {
                    int t3 = ((VObj_C_30_353B *)t2)->f30(psc, (int)&name, inclPrototypes);
                    if (t2) {
                        ((void (*)(int, int))*(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x4))(t2, 0);
                    }
                    return t3;
                }
                if (t2) {
                    ((void (*)(int, int))*(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x4))(t2, 0);
                }
                return false;
            }
        } else {
            int t4 = ((VObj_C_74_005A *)this)->f74();
            if (t4) {
                ((void (*)(int))*(int *)*(int *)((char *)t4 + 0x4))(t4);
            }
            if (t4) {
                int t5 = ((VObj_C_30_353B *)t4)->f30(psc, (int)&name, inclPrototypes);
                if (t4) {
                    ((void (*)(int, int))*(int *)((char *)*(int *)((char *)t4 + 0x4) + 0x4))(t4, 0);
                }
                return t5;
            }
            if (t4) {
                ((void (*)(int, int))*(int *)((char *)*(int *)((char *)t4 + 0x4) + 0x4))(t4, 0);
            }
            return false;
        }
    } else {
        int t6 = ((VObj_C_74_005A *)this)->f74();
        if (t6) {
            ((void (*)(int))*(int *)*(int *)((char *)t6 + 0x4))(t6);
        }
        if (t6) {
            int t7 = ((VObj_C_30_353B *)t6)->f30(psc, (int)&name, inclPrototypes);
            if (t6) {
                ((void (*)(int, int))*(int *)((char *)*(int *)((char *)t6 + 0x4) + 0x4))(t6, 0);
            }
            return t7;
        }
        if (t6) {
            ((void (*)(int, int))*(int *)((char *)*(int *)((char *)t6 + 0x4) + 0x4))(t6, 0);
        }
        return false;
    }
    return true;
}
#endif

// 0x804A2690, size 0xCC, line 1554
bool GFxASCharacter::FindMember(GASStringContext *psc, const GASString &name, GASMember *pmember) {
    GASObject *t1 = this->GetASObject();
    if (t1) {
        t1->pRefCountImpl->pAddRef(t1);
    }
    bool v1;
    if (t1) {
        v1 = t1->FindMember(psc, name, pmember);
    } else {
        v1 = false;
    }
    if (t1) {
        t1->pRefCountImpl->pRelease(t1, 0);
    }
    return v1;
}

// 0x804A2760, size 0xF8, line 1560
void GFxASCharacter::Set__proto__(GASStringContext *psc, GASObject *protoObj) {
    GASObject *t1 = this->GetASObject();
    if (t1) {
        t1->pRefCountImpl->pAddRef(t1);
    }
    if (t1) {
        t1->Set__proto__(psc, protoObj);
        if (protoObj) {
            protoObj->pRefCountImpl->pAddRef(protoObj);
        }
        if (this->pProto.pObject) {
            this->pProto.pObject->pRefCountImpl->pRelease(this->pProto.pObject, 0);
        }
        this->pProto.pObject = protoObj;
    }
    if (t1) {
        t1->pRefCountImpl->pRelease(t1, 0);
    }
}

// 0x804A2860, size 0xCC, line 1576
bool GFxASCharacter::InstanceOf(GASEnvironment *penv, const GASObject *prototype, bool inclInterfaces) const {
    GASObject *t1 = this->GetASObject();
    if (t1) {
        t1->pRefCountImpl->pAddRef(t1);
    }
    bool v1;
    if (t1) {
        v1 = t1->InstanceOf(penv, prototype, inclInterfaces);
    } else {
        v1 = false;
    }
    inclInterfaces = v1;
    if (t1) {
        t1->pRefCountImpl->pRelease(t1, 0);
    }
    return inclInterfaces;
}

// 0x804A2930, size 0xC4, line 1582
bool GFxASCharacter::Watch(GASStringContext *psc, const GASString &prop, const GASFunctionRef &callback, const GASValue &userData) {
    GASObject *t1 = this->GetASObject();
    if (t1) {
        t1->pRefCountImpl->pAddRef(t1);
    }
    bool v1;
    if (t1) {
        v1 = t1->Watch(psc, prop, callback, userData);
    } else {
        v1 = false;
    }
    if (t1) {
        t1->pRefCountImpl->pRelease(t1, 0);
    }
    return v1;
}

// 0x804A2A00, size 0xBC, line 1588
bool GFxASCharacter::Unwatch(GASStringContext *psc, const GASString &prop) {
    GASObject *t1 = this->GetASObject();
    if (t1) {
        t1->pRefCountImpl->pAddRef(t1);
    }
    bool v1;
    if (t1) {
        v1 = t1->Unwatch(psc, prop);
    } else {
        v1 = false;
    }
    if (t1) {
        t1->pRefCountImpl->pRelease(t1, 0);
    }
    return v1;
}

// 0x804A2AC0, size 0x74, line 1594
bool GFxASCharacter::IsFocusRectEnabled() const {
    if (this->FocusRect.Value) {
        return this->FocusRect.Value == 1;
    }
    GFxASCharacter *t1 = this->GetASRootMovie();
    if (t1 != this) {
        return t1->IsFocusRectEnabled();
    }
    return true;
}

// 0x804A2B40, size 0x238, TODO: OnFocus__14GFxASCharacterFQ214GFxASCharacter14FocusEventTypeP14GFxASCharacter
// 0x804A2D80, size 0x18, line 1631
GFxPointTestCache::GFxPointTestCache() {
    this->Root.pHead = (GFxPointTestCache::CacheNodeBase *)this;
    this->Root.pTail = (GFxPointTestCache::CacheNodeBase *)this;
    this->Frame = 0;
    this->pUnused = 0;
}

#ifdef NON_MATCHING
// 0x804A2DA0, size 0xA4, line 1640. Compiles, but does not match the original code.
GFxPointTestCache::~GFxPointTestCache() {
while (this->Root.pNext != &this->Root) this->ReleaseNode(this->Root.pNext);
GFxPointTestCache::CacheNode *p;
while ((p = this->pUnused) != 0) {
    this->pUnused = p->pNext;
    delete p;
}
}
#endif

// 0x804A2E50, size 0x198, TODO: __dt__Q23std24garray<14GCompoundShape>Fv
// 0x804A2FF0, size 0x2D0, TODO: ReleaseNode__17GFxPointTestCacheFPQ217GFxPointTestCache9CacheNode
// 0x804A32C0, size 0x328, TODO: NextFrame__17GFxPointTestCacheFv
// 0x804A35F0, size 0xD0, TODO: __ct__19GFxGenericCharacterFP15GFxCharacterDefP14GFxASCharacter13GFxResourceId
// 0x804A36C0, size 0x13C, TODO: GetTopMostMouseEntity__19GFxGenericCharacterFRC9GPoint<f>b
// 0x804A3800, size 0x8, line 137
bool GFxCharacter::GetVisible() const {
    return true;
}

// 0x804A3810, size 0x24, TODO: PointTestLocal__19GFxGenericCharacterCFRC9GPoint<f>b
// 0x804A3840, size 0x31C, TODO: __dt__19GFxGenericCharacterFv
// 0x804A3B60, size 0x8
#pragma dont_inline on
void emit_80(const GFxLogBase<GFxCharacter> *p) { p->GFxLogBase<GFxCharacter>::IsVerboseActionErrors(); }
#pragma dont_inline reset
void flush_80() {}

// 0x804A3B70, size 0x4, line 474
void GFxASCharacter::OnGettingKeyboardFocus() {
}

// 0x804A3B80, size 0x4, line 476
void GFxASCharacter::OnLosingKeyboardFocus() {
}

// 0x804A3B90, size 0x58, line 478
GRect<float> GFxASCharacter::GetFocusRect() const {
    GMatrix2D tmp1;
    return this->GetBounds(tmp1);
}

// 0x804A3BF0, size 0x8, line 763
unsigned int GFxASCharacter::GetCursorType() const {
    return 0;
}

// 0x804A3C00, size 0x8, line 181
GFxASCharacter *GFxCharacter::GetTopMostMouseEntity(const GPoint<float> &a0, bool a1) {
    return 0;
}

// 0x804A3C10, size 0x8, line 713
GASObjectInterface::ObjectType GFxASCharacter::GetObjectType() const {
    return (GASObjectInterface::ObjectType)1;
}

// 0x804A3C20, size 0x8, line 913
GFxCharacterDef *GFxGenericCharacter::GetCharacterDef() const {
    return this->pDef;
}

// 0x804A3C30, size 0x18, line 918
void GFxGenericCharacter::Display(GFxDisplayContext &a0) {
    this->pDef->Display(a0, this);
}

// 0x804A3C50, size 0x5C, line 924
GRect<float> GFxGenericCharacter::GetBounds(const GMatrix2D &transform) const {
    GRect<float> ret_;
    transform.EncloseTransform(&ret_, this->pDef->GetBoundsLocal());
    return ret_;
}

// 0x804A3CB0, size 0x18, line 87
GRect<float> GFxCharacterDef::GetBoundsLocal() const {
    GRect<float> ret_;
    ret_.Left = 0.0f;
    ret_.Top = 0.0f;
    ret_.Right = 0.0f;
    ret_.Bottom = 0.0f;
    return ret_;
}

// 0x804A3CD0, size 0x8, line 139
bool GFxCharacter::GetAcceptAnimMoves() const {
    return true;
}

// 0x804A3CE0, size 0x4, line 143
void GFxCharacter::SetAcceptAnimMoves(bool a0) {
}

// 0x804A3CF0, size 0x4, line 147
void GFxCharacter::SetName(const GASString &a0) {
}

// 0x804A3D00, size 0x8, TODO: @16@__dt__12GFxCharacterFv
// 0x804A3D10, size 0x8, TODO: @16@__dt__14GFxASCharacterFv
// 0x804A3D20, size 0x8, TODO: @100@GetMember__14GFxASCharacterFP14GASEnvironmentRC9GASStringP8GASValue
// 0x804A3D30, size 0x8, TODO: @100@GetObjectType__14GFxASCharacterCFv
// 0x804A3D40, size 0x8, TODO: @100@__dt__14GFxASCharacterFv
// 0x804A3D50, size 0x8, TODO: @16@__dt__19GFxGenericCharacterFv
