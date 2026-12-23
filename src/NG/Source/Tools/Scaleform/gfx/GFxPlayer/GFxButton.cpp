// GFxButton.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__9GASObjectFP16GASStringContext(void *, void *);
extern "C" int __vt__15GASButtonObject[];
#ifdef NON_MATCHING
struct VObj_C_10_E8EA { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(int); };
struct VObj_C_11_663C { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); };
struct VObj_C_23_005A { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual int f23(); };
struct VObj_C_24_E8EA { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(int); };
struct VObj_C_26_4D16 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(int, float); };
struct VObj_C_7_005A { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual int f7(); };
struct VObj_C_79_663C { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47(); virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51(); virtual void f52(); virtual void f53(); virtual void f54(); virtual void f55(); virtual void f56(); virtual void f57(); virtual void f58(); virtual void f59(); virtual void f60(); virtual void f61(); virtual void f62(); virtual void f63(); virtual void f64(); virtual void f65(); virtual void f66(); virtual void f67(); virtual void f68(); virtual void f69(); virtual void f70(); virtual void f71(); virtual void f72(); virtual void f73(); virtual void f74(); virtual void f75(); virtual void f76(); virtual void f77(); virtual void f78(); virtual void f79(); };
struct VObj_C_90_9823 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47(); virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51(); virtual void f52(); virtual void f53(); virtual void f54(); virtual void f55(); virtual void f56(); virtual void f57(); virtual void f58(); virtual void f59(); virtual void f60(); virtual void f61(); virtual void f62(); virtual void f63(); virtual void f64(); virtual void f65(); virtual void f66(); virtual void f67(); virtual void f68(); virtual void f69(); virtual void f70(); virtual void f71(); virtual void f72(); virtual void f73(); virtual void f74(); virtual void f75(); virtual void f76(); virtual void f77(); virtual void f78(); virtual void f79(); virtual void f80(); virtual void f81(); virtual void f82(); virtual void f83(); virtual void f84(); virtual void f85(); virtual void f86(); virtual void f87(); virtual void f88(); virtual void f89(); virtual int f90(GASStringContext *, GASStringNodeHolder *, GASValue *); };
unsigned int GFx_LoadFilters(GFxStream *, GFxFilterDesc *);
extern "C" void __destroy_arr(void *, void *, unsigned long, unsigned long);
extern "C" void *__dt__Q221GFxButtonCharacterDef18GFxButtonSoundInfoFv(void *, int);
extern "C" int __vt__21GFxButtonCharacterDef[];
extern "C" void *memset(void *, int, unsigned long);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x8048F8F0, size 0x4D8, TODO: GFx_GenerateMouseButtonEvents__FP19GFxMouseButtonState
// 0x8048FDD0, size 0x10, line 493
bool GFxASCharacter::OnButtonEvent(const GFxEventId &a0) {
    return this->OnEvent(a0);
}

// 0x8048FDE0, size 0x8, line 234
bool GFxCharacter::OnEvent(const GFxEventId &a0) {
    return false;
}

// 0x8048FDF0, size 0x9C
#pragma dont_inline on
void emit_1(GWeakPtr<GFxASCharacter> *p) { p->GWeakPtr<GFxASCharacter>::operator GPtr<GFxASCharacter>(); }
#pragma dont_inline reset
void flush_1() {}

#ifdef NON_MATCHING
// 0x8048FE90, size 0x1DC, line 922. Compiles, but does not match the original code.
bool GFxButtonRecord::Read(GFxLoadProcess *p, GFxTagType tagType) {
    p->ProcessInfo.Stream.UnusedBits = 0;
    int flags = p->ProcessInfo.Stream.DataSize - p->ProcessInfo.Stream.Pos;
    if (flags < 1) {
        ((GFxStream *)&p->ProcessInfo)->PopulateBuffer1();
    }
    flags = p->ProcessInfo.Stream.Pos + 1;
    p->ProcessInfo.Stream.Pos = flags;
    unsigned char t1 = p->ProcessInfo.Stream.Buffer[p->ProcessInfo.Stream.Pos];
    if (t1) {
        this->HitTest = (t1 >> 3) & 1;
        this->Down = ((GASPropFlags *)&p->ProcessInfo.Stream.Buffer[p->ProcessInfo.Stream.Pos])->GetReadOnly();
        this->Over = ((GFxStaticTextCharacterDef *)(&p->ProcessInfo.Stream.Buffer[p->ProcessInfo.Stream.Pos] + -72))->HasInstances();
        this->Up = t1 & 1;
        p->ProcessInfo.Stream.UnusedBits = 0;
        if ((int)(p->ProcessInfo.Stream.DataSize - p->ProcessInfo.Stream.Pos) < 2) {
            ((GFxStream *)&p->ProcessInfo)->PopulateBuffer(2);
        }
        GFxLoaderImpl::SWFProcessInfo *v1;
        unsigned int v3;
        v1->Stream.Pos = v3 + 2;
        this->CharacterId.Id = (v1->Stream.Buffer[v3] & 0xffff00ff) | (((&v1->Stream.Buffer[v3])[1] & 0xff) << 8);
        v1 = &p->ProcessInfo;
        unsigned char v2 = t1;
        v3 = p->ProcessInfo.Stream.Pos;
        p = (GFxLoadProcess *)&p->ProcessInfo;
        *(unsigned char *)((char *)p + 0x15) = 0;
        if ((int)(p->ProcessInfo.Stream.ParseFlags - (int)p->ProcessInfo.Stream.pParseControl) < 2) {
            ((GFxStream *)p)->PopulateBuffer(2);
        }
        p->ProcessInfo.Stream.pParseControl = (GFxParseControl *)((char *)p->ProcessInfo.Stream.pParseControl + 0x2);
        this->ButtonLayer = (*(unsigned char *)((char *)p + (int)p->ProcessInfo.Stream.pParseControl + 0x30) & 0xffff00ff) | ((*(unsigned char *)((char *)p + (int)p->ProcessInfo.Stream.pParseControl + 0x31) & 0xff) << 8);
        ((GFxStream *)v1)->ReadMatrix(&this->ButtonMatrix);
        if (tagType == 34) {
            ((GFxStream *)v1)->ReadCxformRgba(&this->ButtonCxform);
        }
        if (v2 & 16) {
            GFx_LoadFilters((GFxStream *)v1, 0);
        }
        if (v2 & 32) {
            unsigned char blendMode = v1->Stream.Pos;
            v1->Stream.UnusedBits = 0;
            if ((int)(v1->Stream.DataSize - blendMode) < 1) {
                blendMode = (unsigned char)v1;
                ((GFxStream *)blendMode)->PopulateBuffer1();
            }
            v1->Stream.Pos++;
            blendMode = v1->Stream.Buffer[v1->Stream.Pos];
            if ((unsigned char)(blendMode + 255) > 13) {
                blendMode = 1;
            }
            this->BlendMode = (GRenderer::BlendType)blendMode;
        } else {
            this->BlendMode = (GRenderer::BlendType)0;
        }
        return true;
    }
    return false;
}
#endif

#ifdef NON_MATCHING
// 0x80490070, size 0x138, line 980. Compiles, but does not match the original code.
GFxButtonAction::~GFxButtonAction() {
    unsigned long n = this->Actions.Size;
    unsigned long i = 0;
    for (; i < n; i++) {
        this->Actions.Buffer[i]->Release(0);
    }
    this->Actions.Size = 0;
    if (this->Actions.BufferSize >> 30) {
        if (!((this->Actions.BufferSize >> 30) & 2) && !((this->Actions.BufferSize >> 30) & 1)) {
            this->Actions.BufferSize &= 0xc0000000;
            if (this->Actions.Buffer) {
                GASValue::operator delete(this->Actions.Buffer);
            }
            this->Actions.Buffer = 0;
        }
    } else {
        GASActionBufferData **t1 = this->Actions.Buffer;
        unsigned long t2 = this->Actions.BufferSize;
        this->Actions.BufferSize &= 0xc0000000;
        if (t1) {
            GASValue::operator delete(t1);
        }
        this->Actions.Buffer = 0;
    }
    if (&this->Actions) {
        this->Actions.Size = 0;
        if (this->Actions.BufferSize >> 30) {
            if (!((this->Actions.BufferSize >> 30) & 2) && !((this->Actions.BufferSize >> 30) & 1)) {
                this->Actions.BufferSize &= 0xc0000000;
                if (this->Actions.Buffer) {
                    GASValue::operator delete(this->Actions.Buffer);
                }
                this->Actions.Buffer = 0;
            }
        } else {
            GASActionBufferData **t3 = this->Actions.Buffer;
            unsigned long t4 = this->Actions.BufferSize;
            this->Actions.BufferSize &= 0xc0000000;
            if (t3) {
                GASValue::operator delete(t3);
            }
            this->Actions.Buffer = 0;
        }
        if (this->Actions.Buffer) {
            GASValue::operator delete(this->Actions.Buffer);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x804901B0, size 0x44, line 1014. Compiles, but does not match the original code.
GFxButtonCharacterDef::GFxButtonCharacterDef() {
    this->Sound = 0;
}
#endif

// 0x80490200, size 0x1A8, TODO: resize_impl__Q23std25garray<15GFxButtonAction>FUl
// 0x804903B0, size 0x68, TODO: __dt__Q23std64garray_base<15GFxButtonAction,Q23std25garray<15GFxButtonAction>>Fv
// 0x80490420, size 0xD8, TODO: resize__Q23std64garray_base<15GFxButtonAction,Q23std25garray<15GFxButtonAction>>FUl
// 0x80490500, size 0x1C, TODO: gconstruct<15GFxButtonAction>__3stdFPv_P15GFxButtonAction
// 0x80490520, size 0xCC, TODO: reserve__Q23std64garray_base<15GFxButtonAction,Q23std25garray<15GFxButtonAction>>FUl
// 0x804905F0, size 0xC
#pragma dont_inline on
void emit_2(const std::garray_base<GFxButtonAction, std::garray<GFxButtonAction> > *p) { p->std::garray_base<GFxButtonAction, std::garray<GFxButtonAction> >::capacity(); }
#pragma dont_inline reset
void flush_2() {}

// 0x80490600, size 0x40, TODO: __dt__11GFxResourceFv
#ifdef NON_MATCHING
// 0x80490640, size 0x104, line 1021. Compiles, but does not match the original code.
GFxButtonCharacterDef::~GFxButtonCharacterDef() {
delete this->Sound;
}
#endif

// 0x80490750, size 0x64, TODO: __dt__Q221GFxButtonCharacterDef18GFxButtonSoundInfoFv
// 0x804907C0, size 0xB0, TODO: __dt__Q23std51garray<Q221GFxButtonCharacterDef16GFxSoundEnvelope>Fv
#ifdef NON_MATCHING
// 0x80490870, size 0x560, line 1027. Compiles, but does not match the original code.
void GFxButtonCharacterDef::GFxSoundInfo::Read(GFxStream *in) {
    this->LoopCount = 0;
    this->OutPoint = 0;
    this->InPoint = 0;
    in->ReadUInt(2);
    this->StopPlayback = in->ReadUInt(1) != 0;
    this->NoMultiple = in->ReadUInt(1) != 0;
    this->HasEnvelope = in->ReadUInt(1) != 0;
    this->HasLoops = in->ReadUInt(1) != 0;
    this->HasOutPoint = in->ReadUInt(1) != 0;
    bool t1 = in->ReadUInt(1) != 0;
    this->HasInPoint = t1;
    if (t1) {
        in->UnusedBits = 0;
        if ((int)(in->DataSize - in->Pos) < 4) {
            in->PopulateBuffer(4);
        }
        unsigned int t2 = in->Pos;
        unsigned char t3 = (&in->Buffer[t2])[2];
        unsigned char t4 = (&in->Buffer[t2])[3];
        in->Pos += 4;
        this->InPoint = (((((in->Buffer[t2] & 0xffff00ff) | (((&in->Buffer[t2])[1] & 0xff) << 8)) & 0xff00ffff) | ((t3 & 0xff) << 16)) & 0xffffff) | ((t4 & 0xff) << 24);
    }
    if (this->HasOutPoint) {
        in->UnusedBits = 0;
        if ((int)(in->DataSize - in->Pos) < 4) {
            in->PopulateBuffer(4);
        }
        unsigned int t5 = in->Pos;
        unsigned char t6 = (&in->Buffer[t5])[2];
        unsigned char t7 = (&in->Buffer[t5])[3];
        in->Pos += 4;
        this->OutPoint = (((((in->Buffer[t5] & 0xffff00ff) | (((&in->Buffer[t5])[1] & 0xff) << 8)) & 0xff00ffff) | ((t6 & 0xff) << 16)) & 0xffffff) | ((t7 & 0xff) << 24);
    }
    if (this->HasLoops) {
        in->UnusedBits = 0;
        if ((int)(in->DataSize - in->Pos) < 2) {
            in->PopulateBuffer(2);
        }
        unsigned int t8 = in->Pos;
        unsigned char t9 = in->Buffer[t8];
        unsigned char t10 = (&in->Buffer[t8])[1];
        in->Pos += 2;
        this->LoopCount = (t9 & 0xffff00ff) | ((t10 & 0xff) << 8);
    }
    if (this->HasEnvelope) {
        in->UnusedBits = 0;
        int nPoints = in->DataSize - in->Pos;
        if (nPoints < 1) {
            in->PopulateBuffer1();
        }
        unsigned int t11 = in->Pos;
        nPoints = t11 + 1;
        in->Pos = nPoints;
        unsigned char t12 = in->Buffer[t11];
        unsigned long t13 = this->Envelopes.BufferSize;
        this->Envelopes.Size = t12;
        unsigned long t14 = t13 & 0x3fffffff;
        if (!t12) {
            unsigned int t15 = t13 >> 30;
            if (t15) {
                if (!(t15 & 2) && !(t15 & 1)) {
                    this->Envelopes.BufferSize &= 0xc0000000;
                    if (this->Envelopes.Buffer) {
                        GMemory::Free(this->Envelopes.Buffer);
                    }
                    this->Envelopes.Buffer = 0;
                }
            } else {
                GFxButtonCharacterDef::GFxSoundEnvelope *t16 = this->Envelopes.Buffer;
                unsigned long t17 = this->Envelopes.BufferSize;
                this->Envelopes.BufferSize &= 0xc0000000;
                if (t16) {
                    GMemory::Free(t16);
                }
                this->Envelopes.Buffer = 0;
            }
        } else if (t12 > t14 || t12 <= t14 >> 1) {
            unsigned int t18 = t13 >> 30;
            unsigned int t19 = this->Envelopes.size() + (this->Envelopes.size() >> 2);
            if (t18) {
                if (!(t18 & 2) || t19 > t14) {
                    if (!(t18 & 1) || t19) {
                        this->Envelopes.BufferSize = (this->Envelopes.BufferSize & 0xc0000000) | t19;
                        if (!t19) {
                            if (this->Envelopes.Buffer) {
                                GMemory::Free(this->Envelopes.Buffer);
                            }
                            this->Envelopes.Buffer = 0;
                        } else if (this->Envelopes.Buffer) {
                            this->Envelopes.Buffer = (GFxButtonCharacterDef::GFxSoundEnvelope *)GMemory::Realloc(this->Envelopes.Buffer, t19 << 3);
                        } else {
                            unsigned int t20 = t19 << 3;
                            void *t21 = GMemory::Alloc(t20);
                            this->Envelopes.Buffer = (GFxButtonCharacterDef::GFxSoundEnvelope *)t21;
                            memset(t21, 0, t20);
                        }
                    }
                }
            } else {
                unsigned long t22 = this->Envelopes.BufferSize;
                this->Envelopes.BufferSize = (t22 & 0xc0000000) | t19;
                if (!t19) {
                    GFxButtonCharacterDef::GFxSoundEnvelope *t23 = this->Envelopes.Buffer;
                    if (t23) {
                        GMemory::Free(t23);
                    }
                    this->Envelopes.Buffer = 0;
                } else {
                    GFxButtonCharacterDef::GFxSoundEnvelope *t24 = this->Envelopes.Buffer;
                    if (t24) {
                        this->Envelopes.Buffer = (GFxButtonCharacterDef::GFxSoundEnvelope *)GMemory::Realloc(t24, t19 << 3);
                    } else {
                        unsigned int t25 = t19 << 3;
                        void *t26 = GMemory::Alloc(t25);
                        this->Envelopes.Buffer = (GFxButtonCharacterDef::GFxSoundEnvelope *)t26;
                        memset(t26, 0, t25);
                    }
                }
            }
        }
        int i = 0;
        while (i < t12) {
            in->UnusedBits = 0;
            if ((int)(in->DataSize - in->Pos) < 4) {
                in->PopulateBuffer(4);
            }
            unsigned int t27 = in->Pos;
            unsigned char t28 = (&in->Buffer[t27])[2];
            unsigned char t29 = (&in->Buffer[t27])[3];
            in->Pos += 4;
            this->Envelopes[i].Mark44 = (((((in->Buffer[t27] & 0xffff00ff) | (((&in->Buffer[t27])[1] & 0xff) << 8)) & 0xff00ffff) | ((t28 & 0xff) << 16)) & 0xffffff) | ((t29 & 0xff) << 24);
            in->UnusedBits = 0;
            if ((int)(in->DataSize - in->Pos) < 2) {
                in->PopulateBuffer(2);
            }
            unsigned int t30 = in->Pos;
            unsigned char t31 = in->Buffer[t30];
            unsigned char t32 = (&in->Buffer[t30])[1];
            in->Pos += 2;
            this->Envelopes[i].Level0 = (t31 & 0xffff00ff) | ((t32 & 0xff) << 8);
            in->UnusedBits = 0;
            if ((int)(in->DataSize - in->Pos) < 2) {
                in->PopulateBuffer(2);
            }
            unsigned int t33 = in->Pos;
            unsigned char t34 = in->Buffer[t33];
            unsigned char t35 = (&in->Buffer[t33])[1];
            in->Pos += 2;
            i++;
            this->Envelopes[i].Level1 = (t34 & 0xffff00ff) | ((t35 & 0xff) << 8);
        }
    } else {
        this->Envelopes.Size = 0;
        unsigned int t36 = this->Envelopes.BufferSize >> 30;
        if (t36) {
            if (!(t36 & 2) && !(t36 & 1)) {
                this->Envelopes.BufferSize &= 0xc0000000;
                if (this->Envelopes.Buffer) {
                    GMemory::Free(this->Envelopes.Buffer);
                }
                this->Envelopes.Buffer = 0;
            }
        } else {
            GFxButtonCharacterDef::GFxSoundEnvelope *t37 = this->Envelopes.Buffer;
            unsigned long t38 = this->Envelopes.BufferSize;
            this->Envelopes.BufferSize &= 0xc0000000;
            if (t37) {
                GMemory::Free(t37);
            }
            this->Envelopes.Buffer = 0;
        }
    }
    in->LogParse("  HasEnvelope = %d\n", this->HasEnvelope);
    in->LogParse("  HasLoops = %d\n", this->HasLoops);
    in->LogParse("  HasOutPoint = %d\n", this->HasOutPoint);
    in->LogParse("  HasInPoint = %d\n", this->HasInPoint);
    in->LogParse("  InPoint = %d\n", this->InPoint);
    in->LogParse("  OutPoint = %d\n", this->OutPoint);
    in->LogParse("  LoopCount = %d\n", this->LoopCount);
    in->LogParse("  envelope size = %d\n", this->Envelopes.size());
}
#endif

// 0x80490DD0, size 0xD8
#pragma dont_inline on
void emit_3(const GFxLogBase<GFxStream> *p, const char *a0) { p->GFxLogBase<GFxStream>::LogParse(a0); }
#pragma dont_inline reset
void flush_3() {}

// 0x80490EB0, size 0xBCC, TODO: Read__21GFxButtonCharacterDefFP14GFxLoadProcess10GFxTagType
#ifdef NON_MATCHING
// 0x80491A80, size 0x14. Compiles, but does not match the original code.
GFxButtonCharacterDef::GFxButtonSoundInfo::GFxButtonSoundInfo() {
    *(int *)((char *)this + 0x1c) = 0;
    *(int *)((char *)this + 0x20) = 0;
    *(int *)((char *)this + 0x24) = 0;
}
#endif

// 0x80491AA0, size 0x28C, TODO: CreateCharacterInstance__21GFxButtonCharacterDefFP14GFxASCharacter13GFxResourceIdP15GFxMovieDefImpl
// 0x80491D30, size 0x8
#pragma dont_inline on
void emit_4(GASObjectInterface *p) { p->GASObjectInterface::Get__proto__(); }
#pragma dont_inline reset
void flush_4() {}

// 0x80491D40, size 0x8
#pragma dont_inline on
void emit_5(const GPtr<GASButtonObject> *p) { p->GPtr<GASButtonObject>::operator->(); }
#pragma dont_inline reset
void flush_5() {}

// 0x80491D50, size 0x60
#pragma dont_inline on
void emit_6(GPtr<GASButtonObject> *p, GASButtonObject &a0) { p->GPtr<GASButtonObject>::operator=(a0); }
#pragma dont_inline reset
void flush_6() {}

// 0x80491DB0, size 0x148, TODO: __ct__15GASButtonObjectFP16GASGlobalContextP14GFxASCharacter
// 0x80491F00, size 0x74
#pragma dont_inline on
void emit_7(GWeakPtr<GFxASCharacter> *p) { p->GWeakPtr<GFxASCharacter>::~GWeakPtr(); }
#pragma dont_inline reset
void flush_7() {}

#ifdef NON_MATCHING
// 0x80491F80, size 0x3C, line 637. Compiles, but does not match the original code.
GPtr<GASObject> GASGlobalContext::GetPrototype(GASBuiltinType result) const {
    GPtr<GASObject> ret_;
    ret_.pObject = 0;
    GASBuiltinType v2 = result;
    result = (GASBuiltinType)&ret_;
    GASBuiltinType tmp1;
    tmp1 = v2;
    this->Prototypes.get(tmp1, (GPtr<GASObject> *)result);
    return ret_;
}
#endif

// 0x80491FC0, size 0x40
#pragma dont_inline on
void emit_8(GRefCountBaseImpl *p, unsigned long a0) { GRefCountBaseImpl::operator new(a0); }
#pragma dont_inline reset
void flush_8() {}

// 0x80492000, size 0x70
#pragma dont_inline on
void emit_9(GPtr<GFxCharacter> *p) { p->GPtr<GFxCharacter>::~GPtr(); }
#pragma dont_inline reset
void flush_9() {}

// 0x80492070, size 0x4, line 144
void GFxCharacter::SetBlendMode(GRenderer::BlendType a0) {
}

// 0x80492080, size 0x4, line 224
void GFxCharacter::Restart() {
}

// 0x80492090, size 0x44, line 127
void GFxCharacter::SetCxform(const GRenderer::Cxform &a0) {
    this->ColorTransform = a0;
}

// 0x804920E0, size 0x34
#pragma dont_inline on
void emit_10(GFxCharacter *p, const GMatrix2D &a0) { p->GFxCharacter::SetMatrix(a0); }
#pragma dont_inline reset
void flush_10() {}

// 0x80492120, size 0x8
#pragma dont_inline on
void emit_11(const GPtr<GFxCharacter> *p) { p->GPtr<GFxCharacter>::operator->(); }
#pragma dont_inline reset
void flush_11() {}

// 0x80492130, size 0x80
#pragma dont_inline on
void emit_12(GPtr<GFxCharacter> *p, const GPtr<GFxCharacter> &a0) { p->GPtr<GFxCharacter>::operator=(a0); }
#pragma dont_inline reset
void flush_12() {}

// 0x804921B0, size 0x10
#pragma dont_inline on
void emit_13(std::garray_base<GPtr<GFxCharacter>, std::garray<GPtr<GFxCharacter> > > *p, unsigned long a0) { p->std::garray_base<GPtr<GFxCharacter>, std::garray<GPtr<GFxCharacter> > >::operator[](a0); }
#pragma dont_inline reset
void flush_13() {}

// 0x804921C0, size 0x8
#pragma dont_inline on
void emit_14(GPtr<GFxCharacter> *p, GFxCharacter &a0) { ::new (p) GPtr<GFxCharacter>(a0); }
#pragma dont_inline reset
void flush_14() {}

// 0x804921D0, size 0x10
#pragma dont_inline on
void emit_15(std::garray_base<GFxButtonRecord, std::garray<GFxButtonRecord> > *p, unsigned long a0) { p->std::garray_base<GFxButtonRecord, std::garray<GFxButtonRecord> >::operator[](a0); }
#pragma dont_inline reset
void flush_15() {}

// 0x804921E0, size 0x1C0
#pragma dont_inline on
void emit_16(std::garray_base<GPtr<GFxCharacter>, std::garray<GPtr<GFxCharacter> > > *p, unsigned long a0) { p->std::garray_base<GPtr<GFxCharacter>, std::garray<GPtr<GFxCharacter> > >::resize(a0); }
#pragma dont_inline reset
void flush_16() {}

// 0x804923A0, size 0x8
#pragma dont_inline on
void emit_17(const std::garray_base<GFxButtonRecord, std::garray<GFxButtonRecord> > *p) { p->std::garray_base<GFxButtonRecord, std::garray<GFxButtonRecord> >::size(); }
#pragma dont_inline reset
void flush_17() {}

// 0x804923B0, size 0xC
#pragma dont_inline on
void emit_18(GPtr<GASButtonObject> *p) { ::new (p) GPtr<GASButtonObject>(); }
#pragma dont_inline reset
void flush_18() {}

// 0x804923C0, size 0x14
#pragma dont_inline on
void emit_19(std::garray<GPtr<GFxCharacter> > *p) { ::new (p) std::garray<GPtr<GFxCharacter> >(); }
#pragma dont_inline reset
void flush_19() {}

// 0x804923E0, size 0x4, line 1190
void GASButtonObject::commonInit() {
}

// 0x804923F0, size 0x350, TODO: __ct__14GASButtonProtoFP16GASStringContextP9GASObjectRC14GASFunctionRef
// 0x80492740, size 0xC8
#pragma dont_inline on
void emit_20(GASPrototype<GASButtonObject, GASEnvironment> *p) { p->GASPrototype<GASButtonObject, GASEnvironment>::~GASPrototype(); }
#pragma dont_inline reset
void flush_20() {}

// 0x80492810, size 0xDC
#pragma dont_inline on
void emit_21(GASButtonObject *p) { p->GASButtonObject::~GASButtonObject(); }
#pragma dont_inline reset
void flush_21() {}

// 0x804928F0, size 0xBC, line 1209
void GASButtonProto::GlobalCtor(const GASFnCall &fn) {
    void *t1 = GMemory::Alloc(56);
    if (t1) {
        *(int *)t1 = 0x56471e89;
        *(int *)((char *)t1 + 0x4) = 0x9fe1234a;
    }
    if (t1) {
        __ct__9GASObjectFP16GASStringContext(t1, 0);
        *(int *)((char *)t1 + 0xc) = (int)__vt__15GASButtonObject;
        *(int *)((char *)t1 + 0x10) = (int)(__vt__15GASButtonObject + 3);
        *(int *)((char *)t1 + 0x30) = 0;
        *(int *)((char *)t1 + 0x34) = 0;
    }
    fn.Result->SetAsObject((GASObject *)t1);
    if (t1) {
        ((void (*)(void *, int))*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x4))(t1, 0);
    }
}

// 0x804929B0, size 0xA4
#pragma dont_inline on
void emit_22(GASButtonProto *p) { p->GASButtonProto::~GASButtonProto(); }
#pragma dont_inline reset
void flush_22() {}

// 0x80492A60, size 0x104
#pragma dont_inline on
void emit_23(const GASPrototype<GASButtonObject, GASEnvironment> *p, GASEnvironment *a0, const GASObject *a1) { p->GASPrototype<GASButtonObject, GASEnvironment>::DoesImplement(a0, a1); }
#pragma dont_inline reset
void flush_23() {}

// 0x80492B70, size 0x300
#pragma dont_inline on
void emit_24(GASPrototype<GASButtonObject, GASEnvironment> *p, GASStringContext *a0, int a1, GASFunctionObject *a2) { p->GASPrototype<GASButtonObject, GASEnvironment>::AddInterface(a0, a1, a2); }
#pragma dont_inline reset
void flush_24() {}

// 0x80492E70, size 0x260
#pragma dont_inline on
void emit_25(GASPrototype<GASButtonObject, GASEnvironment> *p, GASStringContext *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASButtonObject, GASEnvironment>::GetMemberRaw(a0, a1, a2); }
#pragma dont_inline reset
void flush_25() {}

// 0x804930D0, size 0xC
#pragma dont_inline on
void emit_26(GASPrototype<GASButtonObject, GASEnvironment> *p) { p->GASPrototype<GASButtonObject, GASEnvironment>::GetConstructor(); }
#pragma dont_inline reset
void flush_26() {}

// 0x804930E0, size 0x14
#pragma dont_inline on
void emit_27(GASPrototype<GASButtonObject, GASEnvironment> *p, GASEnvironment *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASButtonObject, GASEnvironment>::GetMember(a0, a1, a2); }
#pragma dont_inline reset
void flush_27() {}

// 0x80493100, size 0x18, line 188
GRect<float> GFxButtonCharacterDef::GetBoundsLocal() const {
    GRect<float> ret_;
    ret_.Left = 0.0f;
    ret_.Top = 0.0f;
    ret_.Right = 0.0f;
    ret_.Bottom = 0.0f;
    return ret_;
}

// 0x80493120, size 0xC, line 205
unsigned int GFxButtonCharacterDef::GetResourceTypeCode() const {
    return 33024;
}

// 0x80493130, size 0x8, line 82
bool GFxCharacterDef::PointTestLocal(const GPoint<float> &a0, bool a1, const GFxPointTestCacheProvider *a2) const {
    return false;
}

// 0x80493140, size 0x8, line 90
unsigned int GFxCharacterDef::GetVersion() const {
    return 0;
}

// 0x80493150, size 0x10, line 462
GFxResourceKey GFxResource::GetKey() {
    GFxResourceKey ret_;
    ret_.pKeyInterface = 0;
    ret_.hKeyData = 0;
    return ret_;
}

// 0x80493160, size 0x9C, TODO: GetASCharacter__15GASButtonObjectFv
// 0x80493200, size 0x8, line 229
GASObjectInterface::ObjectType GASButtonObject::GetObjectType() const {
    return (GASObjectInterface::ObjectType)11;
}

// 0x80493210, size 0x8, line 298
GFxCharacterDef *GFxButtonCharacter::GetCharacterDef() const {
    return this->pDef;
}

// 0x80493220, size 0x88, line 311
void GFxButtonCharacter::Restart() {
    this->LastMouseFlags = 0;
    this->MouseFlags = 0;
    this->MouseState = (GFxMouseState)0;
    unsigned long r;
    unsigned long R_num = this->RecordCharacter.Size;
    r = 0;
    for (; r < R_num; r++) {
        this->RecordCharacter.Buffer[r].pObject->Restart();
    }
}

#ifdef NON_MATCHING
// 0x804932B0, size 0xF4, line 342. Compiles, but does not match the original code.
void GFxButtonCharacter::AdvanceFrame(bool nextFrame, float framePos) {
    this->DoMouseDrag();
    unsigned int i = 0;
    int v1;
    for (; i < this->pDef->ButtonRecords.Size; i++) {
        if (this->RecordCharacter.Buffer[i].pObject) {
            if (!this->MouseState && this->pDef->ButtonRecords.Buffer[i].Up) {
                v1 = 1;
            } else if (this->MouseState == 1 && this->pDef->ButtonRecords.Buffer[i].Down) {
                v1 = 1;
            } else if (this->MouseState == 2 && this->pDef->ButtonRecords.Buffer[i].Over) {
                v1 = 1;
            } else {
                v1 = 0;
            }
            if (v1) {
                ((VObj_C_26_4D16 *)this->RecordCharacter.Buffer[i].pObject)->f26(nextFrame, framePos);
            }
        }
    }
}
#endif

// 0x804933B0, size 0x4, line 230
void GFxCharacter::AdvanceFrame(bool a0, float a1) {
}

#ifdef NON_MATCHING
// 0x804933C0, size 0x164, line 357. Compiles, but does not match the original code.
void GFxButtonCharacter::Display(GFxDisplayContext &context) {
    GFxResourceBinding *psave;
    GRenderer *prenderer;
    if ((int)this->pDef->ButtonRecords.Size) {
        psave = context.pResourceBinding;
        context.pResourceBinding = &this->pDefImpl.pObject->ResourceBinding;
        prenderer = context.pRenderConfig.pObject->pRenderer.pObject;
        unsigned int i = 0;
        int v1;
        for (; i < this->pDef->ButtonRecords.Size; i++) {
            GFxCharacter *t1 = this->RecordCharacter.Buffer[i].pObject;
            if (t1) {
                if (!this->MouseState && this->pDef->ButtonRecords.Buffer[i].Up) {
                    v1 = 1;
                } else if (this->MouseState == 1 && this->pDef->ButtonRecords.Buffer[i].Down) {
                    v1 = 1;
                } else if (this->MouseState == 2 && this->pDef->ButtonRecords.Buffer[i].Over) {
                    v1 = 1;
                } else {
                    v1 = 0;
                }
                if (v1) {
                    ((VObj_C_10_E8EA *)prenderer)->f10(((VObj_C_7_005A *)t1)->f7());
                    ((VObj_C_24_E8EA *)t1)->f24((int)&context);
                    ((VObj_C_11_663C *)prenderer)->f11();
                }
            }
        }
        context.pResourceBinding = psave;
        ((VObj_C_79_663C *)this)->f79();
    }
}
#endif

// 0x80493530, size 0x4, line 222
void GFxCharacter::Display(GFxDisplayContext &a0) {
}

// 0x80493540, size 0x8, line 138
GRenderer::BlendType GFxCharacter::GetBlendMode() const {
    return (GRenderer::BlendType)0;
}

#ifdef NON_MATCHING
// 0x80493550, size 0x19C, line 394. Compiles, but does not match the original code.
bool GFxButtonCharacter::PointTestLocal(const GPoint<float> &pt, bool testShape) const {
    GMatrix2D tmp2;
    tmp2.SetIdentity();
    xVec3 tmp1;
    ((GFxButtonCharacter *)&tmp1)->GetBounds(*(const GMatrix2D *)this);
    int v3 = 0;
    xVec3 loc_14;
    if (pt.x <= *(float *)((char *)&loc_14 + 0x4) && pt.x >= *((float *)&tmp1) && pt.y <= *(float *)((char *)&loc_14 + 0x8) && pt.y >= *((float *)&loc_14)) {
        v3 = 1;
    }
    if (!v3) {
        return false;
    }
    if (!testShape) {
        return true;
    }
    unsigned int i = 0;
    GMatrix2D m;
    GPoint<float> p;
    for (; i < this->pDef->ButtonRecords.Size; i++) {
        if (this->pDef->ButtonRecords.Buffer[i].CharacterId.Id != 0x40000 && this->pDef->ButtonRecords.Buffer[i].HitTest) {
            GFxCharacter *t1 = this->RecordCharacter.Buffer[i].pObject;
            if (t1) {
                m = t1->Matrix_1;
                m.TransformByInverse(&p, pt);
                if (t1->PointTestLocal(p, testShape)) {
                    return true;
                }
            }
        }
    }
    return false;
}
#endif

// 0x804936F0, size 0x8, line 177
bool GFxCharacter::PointTestLocal(const GPoint<float> &a0, bool a1) const {
    return false;
}

#ifdef NON_MATCHING
// 0x80493700, size 0x160, line 422. Compiles, but does not match the original code.
GFxASCharacter *GFxButtonCharacter::GetTopMostMouseEntity(const GPoint<float> &pt, bool a1) {
    if (!this->GetVisible()) {
        return 0;
    }
    GMatrix2D m;
    m.SetMatrix(this->Matrix_1);
    GPoint<float> p;
    m.TransformByInverse(&p, pt);
    unsigned int i = 0;
    GPoint<float> SubP;
    for (; i < this->pDef->ButtonRecords.Size; i++) {
        if (this->pDef->ButtonRecords.Buffer[i].CharacterId.Id != 0x40000 && this->pDef->ButtonRecords.Buffer[i].HitTest) {
            this->pDef->ButtonRecords.Buffer[i].ButtonMatrix.TransformByInverse(&SubP, p);
            if (i < this->RecordCharacter.Size && this->RecordCharacter.Buffer[i].pObject) {
                GFxCharacterDef *t1 = this->RecordCharacter.Buffer[i].pObject->GetCharacterDef();
                if (t1->PointTestLocal(SubP, true, 0)) {
                    return this;
                }
            }
        }
    }
    return 0;
}
#endif

// 0x80493860, size 0x68, line 456
bool GFxButtonCharacter::IsTabable() const {
    if (!this->GetVisible()) {
        return false;
    }
    if (this->TabEnabled.Value) {
        return this->TabEnabled.Value == 1;
    }
    return true;
}

// 0x804938D0, size 0xFC, TODO: GetBoundsOfRecord__18GFxButtonCharacterCFRC9GMatrix2DUi
// 0x804939D0, size 0x18, line 171
GRect<float> GFxCharacter::GetBounds(const GMatrix2D &a0) const {
    GRect<float> ret_;
    ret_.Left = 0.0f;
    ret_.Top = 0.0f;
    ret_.Right = 0.0f;
    ret_.Bottom = 0.0f;
    return ret_;
}

// 0x804939F0, size 0x214, TODO: GetBounds__18GFxButtonCharacterCFRC9GMatrix2D
// 0x80493C10, size 0x234, TODO: GetBoundsOfState__18GFxButtonCharacterCFRC9GMatrix2DQ218GFxButtonCharacter11ButtonState
#ifdef NON_MATCHING
// 0x80493E50, size 0x268, line 565. Compiles, but does not match the original code.
GRect<float> GFxButtonCharacter::GetFocusRect() const {
    GMatrix2D m;
    GRect<float> tempRect;
    xVec3 tmp4;
    ((GFxButtonCharacter *)&tmp4)->GetBoundsOfState(*(const GMatrix2D *)this, (GFxButtonCharacter::ButtonState)&m);
    int v5 = 0;
    tempRect.Left = *((float *)&tmp4);
    xVec3 loc_3c;
    tempRect.Top = *((float *)&loc_3c);
    tempRect.Right = *(float *)((char *)&loc_3c + 0x4);
    tempRect.Bottom = *(float *)((char *)&loc_3c + 0x8);
    if (*(float *)((char *)&loc_3c + 0x4) == *((float *)&tmp4) && *(float *)((char *)&loc_3c + 0x8) == *((float *)&loc_3c)) {
        v5 = 1;
    }
    GRect<float> ret_;
    if (!v5) {
        ((GFxTextLineBuffer *)((char *)&ret_ + -0x18))->SetVisibleRect(tempRect);
        return ret_;
    }
    xVec3 tmp3;
    ((GFxButtonCharacter *)&tmp3)->GetBoundsOfState(*(const GMatrix2D *)this, (GFxButtonCharacter::ButtonState)&m);
    int v6 = 0;
    tempRect.Left = *((float *)&tmp3);
    xVec3 loc_2c;
    tempRect.Top = *((float *)&loc_2c);
    tempRect.Right = *(float *)((char *)&loc_2c + 0x4);
    tempRect.Bottom = *(float *)((char *)&loc_2c + 0x8);
    if (*(float *)((char *)&loc_2c + 0x4) == *((float *)&tmp3) && *(float *)((char *)&loc_2c + 0x8) == *((float *)&loc_2c)) {
        v6 = 1;
    }
    if (!v6) {
        ((GFxTextLineBuffer *)((char *)&ret_ + -0x18))->SetVisibleRect(tempRect);
        return ret_;
    }
    xVec3 tmp2;
    ((GFxButtonCharacter *)&tmp2)->GetBoundsOfState(*(const GMatrix2D *)this, (GFxButtonCharacter::ButtonState)&m);
    int v7 = 0;
    tempRect.Left = *((float *)&tmp2);
    xVec3 loc_1c;
    tempRect.Top = *((float *)&loc_1c);
    tempRect.Right = *(float *)((char *)&loc_1c + 0x4);
    tempRect.Bottom = *(float *)((char *)&loc_1c + 0x8);
    if (*(float *)((char *)&loc_1c + 0x4) == *((float *)&tmp2) && *(float *)((char *)&loc_1c + 0x8) == *((float *)&loc_1c)) {
        v7 = 1;
    }
    if (!v7) {
        ((GFxTextLineBuffer *)((char *)&ret_ + -0x18))->SetVisibleRect(tempRect);
        return ret_;
    }
    xVec3 tmp1;
    ((GFxButtonCharacter *)&tmp1)->GetBoundsOfState(*(const GMatrix2D *)this, (GFxButtonCharacter::ButtonState)&m);
    int v8 = 0;
    tempRect.Left = *((float *)&tmp1);
    xVec3 loc_c;
    tempRect.Top = *((float *)&loc_c);
    tempRect.Right = *(float *)((char *)&loc_c + 0x4);
    tempRect.Bottom = *(float *)((char *)&loc_c + 0x8);
    if (*(float *)((char *)&loc_c + 0x4) == *((float *)&tmp1) && *(float *)((char *)&loc_c + 0x8) == *((float *)&loc_c)) {
        v8 = 1;
    }
    if (!v8) {
        ((GFxTextLineBuffer *)((char *)&ret_ + -0x18))->SetVisibleRect(tempRect);
        return ret_;
    }
    ret_ = this->GetBounds(m);
    return ret_;
}
#endif

#ifdef NON_MATCHING
// 0x804940C0, size 0x78, line 581. Compiles, but does not match the original code.
void GFxButtonCharacter::OnGettingKeyboardFocus() {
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
#endif

#ifdef NON_MATCHING
// 0x80494140, size 0x98, line 588. Compiles, but does not match the original code.
void GFxButtonCharacter::OnLosingKeyboardFocus() {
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
#endif

// 0x804941E0, size 0x510, TODO: OnButtonEvent__18GFxButtonCharacterFRC10GFxEventId
// 0x804946F0, size 0xC, line 794
unsigned long GFxButtonCharacter::GetStandardMemberBitMask() const {
    return 0xefffafcf;
}

// 0x80494700, size 0x8, line 823
GASObject *GFxButtonCharacter::GetASObject() const {
    return this->ASButtonObj.pObject;
}

// 0x80494710, size 0x8, line 822
GASObject *GFxButtonCharacter::GetASObject() {
    return this->ASButtonObj.pObject;
}

// 0x80494720, size 0x40C, TODO: OnKeyEvent__18GFxButtonCharacterFRC10GFxEventIdPi
#ifdef NON_MATCHING
// 0x80494B30, size 0xC0, line 902. Compiles, but does not match the original code.
unsigned int GFxButtonCharacter::GetCursorType() const {
    GASEnvironment *penv = (GASEnvironment *)((VObj_C_23_005A *)this)->f23();
    GASValue val;
    val.T.Type = 0;
    if (((VObj_C_90_9823 *)this)->f90(&penv->StringContext, &penv->StringContext.pContext->Builtins[107], &val)) {
        if (val.ToBool(penv)) {
            if (val.T.Type >= 4) {
                val.DropRefs();
            }
            return 1;
        }
        if (val.T.Type >= 4) {
            val.DropRefs();
        }
        return 0;
    }
    if (val.T.Type >= 4) {
        val.DropRefs();
    }
    return 0;
}
#endif

// 0x80494BF0, size 0x8, line 430
GRenderer::BlendType GFxASCharacter::GetBlendMode() const {
    return this->BlendMode;
}

// 0x80494C00, size 0x8, line 431
void GFxASCharacter::SetBlendMode(GRenderer::BlendType a0) {
    this->BlendMode = a0;
}

// 0x80494C10, size 0x8, line 434
void GFxASCharacter::SetVisible(bool a0) {
    this->Visible = a0;
}

// 0x80494C20, size 0x8, line 435
bool GFxASCharacter::GetVisible() const {
    return this->Visible;
}

// 0x80494C30, size 0x8, line 439
bool GFxASCharacter::GetAcceptAnimMoves() const {
    return this->AcceptAnimMoves;
}

// 0x80494C40, size 0x8, line 462
bool GFxASCharacter::IsFocusEnabled() const {
    return true;
}

// 0x80494C50, size 0x4, line 463
void GFxASCharacter::FillTabableArray(std::garray<GPtr<GFxASCharacter> > &a0, bool *a1) {
}

// 0x80494C60, size 0x4, line 472
void GFxASCharacter::OnLosingMouseInput() {
}

// 0x80494C70, size 0xC, line 498
void GFxASCharacter::SetDisplayCallback(void (*a0)(void *), void *a1) {
    this->pDisplayCallback = a0;
    this->DisplayCallbackUserPtr = a1;
}

// 0x80494C80, size 0x1C, line 503
void GFxASCharacter::DoDisplayCallback() {
    if (!this->pDisplayCallback) {
        return;
    }
    this->pDisplayCallback(this->DisplayCallbackUserPtr);
}

// 0x80494CA0, size 0x8, line 731
bool GFxASCharacter::ReplaceChildCharacterOnLoad(GFxASCharacter *a0, GFxASCharacter *a1) {
    return false;
}

// 0x80494CB0, size 0x8, line 754
bool GFxASCharacter::ExecuteBuffer(GASActionBuffer *a0) {
    return false;
}

// 0x80494CC0, size 0x8, line 208
char *GASObjectInterface::GetTextValue(GASEnvironment *a0) const {
    return 0;
}

// 0x80494CD0, size 0x4, line 145
void GFxCharacter::SetFilters(const GFxTextFilter &a0) {
}

// 0x80494CE0, size 0x14, line 199
GFxFontManager *GFxCharacter::GetFontManager() const {
    GFxASCharacter *t1 = this->pParent;
    return t1->GetFontManager();
}

// 0x80494D00, size 0x4C, line 236
void GFxCharacter::OnEventLoad() {
    int tmp1[6];
    tmp1[0] = 0;
    *(unsigned short *)((char *)tmp1 + 0x4) = 0;
    *(unsigned char *)((char *)tmp1 + 0x6) = 10;
    *(unsigned char *)((char *)tmp1 + 0x7) = 0;
    *(unsigned char *)((char *)tmp1 + 0x8) = 0;
    this->OnEvent(*(const GFxEventId *)tmp1);
}

// 0x80494D50, size 0x4C, line 238
void GFxCharacter::OnEventUnload() {
    int tmp1[6];
    tmp1[0] = 0;
    *(unsigned short *)((char *)tmp1 + 0x4) = 0;
    *(unsigned char *)((char *)tmp1 + 0x6) = 11;
    *(unsigned char *)((char *)tmp1 + 0x7) = 0;
    *(unsigned char *)((char *)tmp1 + 0x8) = 0;
    this->OnEvent(*(const GFxEventId *)tmp1);
}

// 0x80494DA0, size 0x8, line 244
bool GFxCharacter::OnCharEvent(unsigned long a0) {
    return false;
}

// 0x80494DB0, size 0x8, line 247
bool GFxCharacter::OnMouseWheelEvent(int a0) {
    return false;
}

// 0x80494DC0, size 0x10, line 252
void GFxCharacter::PropagateMouseEvent(const GFxEventId &a0) {
    this->OnEvent(a0);
}

// 0x80494DD0, size 0x10, line 265
void GFxCharacter::PropagateKeyEvent(const GFxEventId &a0, int *a1) {
    this->OnKeyEvent(a0, a1);
}

// 0x80494DE0, size 0x10, line 241
bool GFxCharacter::OnKeyEvent(const GFxEventId &a0, int *a1) {
    return this->OnEvent(a0);
}

// 0x80494DF0, size 0x8, line 284
bool GFxCharacter::IsUsedAsMask() const {
    return false;
}

// 0x80494E00, size 0xF4, line 825
bool GFxButtonCharacter::GetMember(GASEnvironment *penv, const GASString &name, GASValue *pval) {
    if (name.pNode->HashFlags & 0x20000000) {
        GFxASCharacter::StandardMember t1 = this->GetStandardMemberConstant(name);
        if (this->GetStandardMember(t1, pval, false)) {
            return true;
        }
    }
    GASButtonObject *t2 = this->ASButtonObj.pObject;
    if (t2) {
        return t2->GetMember(penv, name, pval);
    }
    if (penv && name.pNode == penv->StringContext.pContext->Builtins[49].pNode) {
        pval->SetAsObject(penv->StringContext.pContext->pGlobal.pObject);
        return true;
    }
    return false;
}

// 0x80494F00, size 0x8, line 465
GASObjectInterface::ObjectType GFxButtonCharacter::GetObjectType() const {
    return (GASObjectInterface::ObjectType)3;
}

// 0x80494F10, size 0x134
#pragma dont_inline on
void emit_28(GFxButtonCharacter *p) { p->GFxButtonCharacter::~GFxButtonCharacter(); }
#pragma dont_inline reset
void flush_28() {}

// 0x80495050, size 0x8, TODO: @16@__dt__15GASButtonObjectFv
// 0x80495060, size 0x8, TODO: @16@__dt__48GASPrototype<15GASButtonObject,14GASEnvironment>Fv
// 0x80495070, size 0x8, TODO: @16@AddInterface__48GASPrototype<15GASButtonObject,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject
// 0x80495080, size 0x8, TODO: @16@GetMemberRaw__48GASPrototype<15GASButtonObject,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue
// 0x80495090, size 0x8, TODO: @16@GetMember__48GASPrototype<15GASButtonObject,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue
// 0x804950A0, size 0x8, TODO: @16@GetObjectType__15GASButtonObjectCFv
// 0x804950B0, size 0x8, TODO: @16@__dt__14GASButtonProtoFv
// 0x804950C0, size 0x8, TODO: @16@__dt__18GFxButtonCharacterFv
// 0x804950D0, size 0x8, TODO: @16@IsVerboseActionErrors__12GFxCharacterCFv
// 0x804950E0, size 0x8, TODO: @100@Unwatch__14GFxASCharacterFP16GASStringContextRC9GASString
// 0x804950F0, size 0x8, TODO: @100@Watch__14GFxASCharacterFP16GASStringContextRC9GASStringRC14GASFunctionRefRC8GASValue
// 0x80495100, size 0x8, TODO: @100@InstanceOf__14GFxASCharacterCFP14GASEnvironmentPC9GASObjectb
// 0x80495110, size 0x8, TODO: @100@Set__proto____14GFxASCharacterFP16GASStringContextP9GASObject
// 0x80495120, size 0x8, TODO: @100@GetMemberRaw__14GFxASCharacterFP16GASStringContextRC9GASStringP8GASValue
// 0x80495130, size 0x8, TODO: @100@SetMemberRaw__14GFxASCharacterFP16GASStringContextRC9GASStringRC8GASValueRC12GASPropFlags
// 0x80495140, size 0x8, TODO: @100@HasMember__14GFxASCharacterFP16GASStringContextRC9GASStringb
// 0x80495150, size 0x8, TODO: @100@VisitMembers__14GFxASCharacterCFP16GASStringContextPQ218GASObjectInterface13MemberVisitorUi
// 0x80495160, size 0x8, TODO: @100@SetMemberFlags__14GFxASCharacterFP16GASStringContextRC9GASStringUc
// 0x80495170, size 0x8, TODO: @100@DeleteMember__14GFxASCharacterFP16GASStringContextRC9GASString
// 0x80495180, size 0x8, TODO: @100@FindMember__14GFxASCharacterFP16GASStringContextRC9GASStringP9GASMember
// 0x80495190, size 0x8, TODO: @100@GetMember__18GFxButtonCharacterFP14GASEnvironmentRC9GASStringP8GASValue
// 0x804951A0, size 0x8, TODO: @100@SetMember__14GFxASCharacterFP14GASEnvironmentRC9GASStringRC8GASValueRC12GASPropFlags
// 0x804951B0, size 0x8, TODO: @100@GetObjectType__18GFxButtonCharacterCFv
// 0x804951C0, size 0x8, TODO: @100@__dt__18GFxButtonCharacterFv
