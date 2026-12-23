// GFxValue.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern "C" bool __ne__18GASFunctionRefBaseCFRC18GASFunctionRefBase(void *, void *);
extern "C" double floor(double);
extern "C" double fmod(double, double);

#ifdef NON_MATCHING
struct VObj_0_11_9823 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual int f11(GASStringContext *, GASStringNodeHolder *, GASValue *); };
struct VObj_0_2_005A { virtual void f0(); virtual void f1(); virtual int f2(); };
struct VObj_C_23_A2D7 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual int f23(GASEnvironment *); };
struct VObj_10_12_6D01 { char pad[16]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(void *); };
struct VObj_10_12_663C { char pad[16]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); };
struct VObj_10_2_005A { char pad[16]; virtual void f0(); virtual void f1(); virtual int f2(); };
bool GAS_Invoke(const GASValue &, GASValue *, GASObjectInterface *, GASEnvironment *, int, int);
extern "C" void *__ct__8GASValueFRC8GASValue(void *, void *);
extern "C" int __vt__9GASFnCall[];
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x805A5990, size 0x1D8, TODO: StringToNumber__FPdPCc
#ifdef NON_MATCHING
// 0x805A5B70, size 0x194, line 124. Compiles, but does not match the original code.
GASValue::GASValue(const GASValue &v) {
    this->T.Type = v.T.Type;
    switch (v.T.Type) {
    case 2:
        this->V.BooleanValue = v.V.BooleanValue;
        break;
    case 4:
        this->V.pStringNode = v.V.pStringNode;
        this->V.pStringNode->RefCount++;
        break;
    case 3:
        this->NV.NumberValue = v.NV.NumberValue;
        break;
    case 5: {
        if (v.V.pStringNode) {
            if (((VObj_0_2_005A *)&v.V.pStringNode->HashFlags)->f2() == 21) {
                this->T.Type = 7;
                GASFunctionRefBase tmp1;
                ((VObj_10_12_663C *)&tmp1)->f12();
                ((GASFunctionRefBase *)&this->V.pStringNode)->Init(tmp1, 0);
                tmp1.DropRefs();
            } else {
                this->V.pStringNode = v.V.pStringNode;
                ((void (*)())this->V.pStringNode->pManager->StringSet.pTable)();
            }
        } else {
            this->V.pStringNode = 0;
        }
        break;
    }
    case 6:
        this->V.pStringNode = v.V.pStringNode;
        if (this->V.pStringNode) {
            this->V.pStringNode->pData++;
        }
        break;
    case 7:
        ((GASFunctionRefBase *)&this->V.pStringNode)->Init(*(const GASFunctionRefBase *)&v.V.pStringNode, 0);
        break;
    case 8:
        this->V.pStringNode = v.V.pStringNode;
        ((void (*)(GASStringNode *))this->V.pStringNode->pManager->StringSet.pTable)(this->V.pStringNode);
        break;
    }
}
#endif

#ifdef NON_MATCHING
// 0x805A5D10, size 0x198, line 181. Compiles, but does not match the original code.
void GASValue::operator=(const GASValue &v) {
    GASFunctionRefBase tmp1;
    if (this->T.Type >= 4) {
        this->DropRefs();
    }
    this->T.Type = v.T.Type;
    if ((int)v.T.Type != 2) {
        if ((int)v.T.Type != 4) {
            if ((int)v.T.Type != 3) {
                if ((int)v.T.Type != 5) {
                    if ((int)v.T.Type != 6) {
                        if ((int)v.T.Type != 7) {
                            if ((int)v.T.Type == 8) {
                                this->V.pStringNode = v.V.pStringNode;
                                ((void (*)())v.V.pStringNode->pManager->StringSet.pTable)();
                            }
                        } else {
                            ((GASFunctionRefBase *)&this->V.pStringNode)->Init(*(const GASFunctionRefBase *)&v.V.pStringNode, 0);
                        }
                    } else {
                        GASStringNode *t1 = v.V.pStringNode;
                        this->V.pStringNode = t1;
                        if (t1) {
                            t1->pData = t1->pData + 1;
                        }
                    }
                } else {
                    if (v.V.pStringNode) {
                        if (((VObj_10_2_005A *)&v.V.pStringNode->HashFlags)->f2() == 21) {
                            this->T.Type = 7;
                            ((VObj_10_12_663C *)&tmp1)->f12();
                            ((GASFunctionRefBase *)&this->V.pStringNode)->Init(tmp1, 0);
                            tmp1.DropRefs();
                        } else {
                            this->V.pStringNode = v.V.pStringNode;
                            ((void (*)())v.V.pStringNode->pManager->StringSet.pTable)();
                        }
                    } else {
                        this->V.pStringNode = 0;
                    }
                }
            } else {
                this->NV.NumberValue = v.NV.NumberValue;
            }
        } else {
            GASStringNode *t2 = v.V.pStringNode;
            this->V.pStringNode = t2;
            t2->RefCount = t2->RefCount + 1;
        }
    } else {
        this->V.BooleanValue = v.V.BooleanValue;
    }
}
#endif

#ifdef NON_MATCHING
// 0x805A5EB0, size 0xC8, line 246. Compiles, but does not match the original code.
GASValue::GASValue(GASObject *pobj) {
    if (pobj) {
        if (pobj->IsFunction()) {
            this->T.Type = 7;
            ((GASFunctionRefBase *)&this->V.pStringNode)->Init(((GASObjectInterface *)((char *)pobj + 0x10))->ToFunction(), 0);
        } else {
            this->T.Type = 5;
            this->V.pStringNode = (GASStringNode *)pobj;
            if (pobj) {
                pobj->AddRef();
            }
        }
    } else {
        this->T.Type = 5;
        this->V.pStringNode = (GASStringNode *)pobj;
        if (pobj) {
            pobj->AddRef();
        }
    }
}
#endif

// 0x805A5F80, size 0x68, line 262
GASValue::GASValue(GFxASCharacter *a0) {
    this->T.Type = 6;
    if (!a0) {
        this->V.pStringNode = 0;
    } else {
        GFxCharacterHandle *t1 = a0->GetCharacterHandle();
        this->V.pStringNode = (GASStringNode *)t1;
        if (t1) {
            t1->RefCount++;
        }
    }
}

// 0x805A5FF0, size 0x88, line 272
GASValue::GASValue(void (*func)(const GASFnCall &)) {
    this->T.Type = 7;
    GASFunctionObject *t1 = new GASFunctionObject(func);
    ((GASFunctionRefBase *)&this->V.pStringNode)->Init(*(GASFunctionObject *)t1, 0);
}

// 0x805A6080, size 0x40, line 278
GASValue::GASValue(const GASFunctionRef &a0) {
    this->T.Type = 7;
    ((GASFunctionRefBase *)&this->V.pStringNode)->Init(a0, 0);
}

// 0x805A60C0, size 0xC0, TODO: __ct__8GASValueFRC14GASFunctionRefRC14GASFunctionRef
// 0x805A6180, size 0x504, TODO: ToStringImpl__8GASValueCFP14GASEnvironmentib
// 0x805A6690, size 0x8, line 400
GASString GASValue::ToString(GASEnvironment *a0, int a1) const {
    return this->ToStringImpl(a0, a1, false);
}

// 0x805A66A0, size 0xC, line 404
GASString GASValue::ToDebugString(GASEnvironment *a0) const {
    return this->ToStringImpl(a0, -1, true);
}

#ifdef NON_MATCHING
// 0x805A66B0, size 0x64, line 410. Compiles, but does not match the original code.
GASString GASValue::ToStringVersioned(GASEnvironment *a0, unsigned int a1) const {
    if (!this->T.Type) {
        switch (a1) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6: {
            return GASString(a0->StringContext.pContext->Builtins[0].pNode);
        }
        default: {
            return GASString(a0->StringContext.pContext->Builtins[37].pNode);
        }
        }
    } else {
        return this->ToStringImpl(a0, -1, false);
    }
}
#endif

// 0x805A6720, size 0x2A8, TODO: ToNumber__8GASValueCFP14GASEnvironment
#ifdef NON_MATCHING
// 0x805A69D0, size 0xCC, line 536. Compiles, but does not match the original code.
long GASValue::ToInt32(GASEnvironment *a0) const {
    double t1 = this->ToNumber(a0);
    double v = t1;
    long rv;
    if (0.0 == t1 || GASNumberUtil::IsNaNOrInfinity(t1)) {
        rv = 0;
        return rv;
    }
    if (t1 >= -2147483648.0 && t1 <= 2147483647.0) {
        rv = (int)t1;
        return rv;
    }
    double anv = 0.0;
    double v1;
    if (t1 >= anv) {
        v1 = v;
    } else {
        v1 = -t1;
    }
    double t2 = floor(v1);
    rv = -(-((unsigned int)fmod(t2, 4294967296.0)));
    if (v < 0.0) {
        rv = -rv;
    }
    return rv;
}
#endif

// 0x805A6AA0, size 0xB8, line 558
unsigned long GASValue::ToUInt32(GASEnvironment *a0) const {
    double t1 = this->ToNumber(a0);
    unsigned long uv;
    if (t1 == 0.0 || GASNumberUtil::IsNaNOrInfinity(t1)) {
        uv = 0;
        return uv;
    }
    if (t1 >= 0.0 && t1 <= 4294967295.0) {
        uv = (unsigned int)t1;
        return uv;
    }
    uv = (unsigned int)fmod(floor(t1 >= 0.0 ? t1 : -t1), 4294967296.0);
    if (t1 < 0.0) {
        uv = -uv;
    }
    return uv;
}

// 0x805A6B60, size 0x1C0, TODO: ToBool__8GASValueCFPC14GASEnvironment
// 0x805A6D20, size 0x30, line 651
GASObject *GASValue::ToObject() const {
    if (this->T.Type == 5) {
        return (GASObject *)this->V.pStringNode;
    }
    if (this->T.Type == 7) {
        if (this->V.pStringNode) {
            return (GASObject *)this->V.pStringNode;
        }
    }
    return 0;
}

// 0x805A6D50, size 0x64, line 674
GFxASCharacter *GASValue::ToASCharacter(const GASEnvironment *a0) const {
    if (this->T.Type == 6 && a0 && this->V.pStringNode) {
        GFxMovieRoot *t1 = a0->GetMovieRoot();
        GASStringNode *t2 = this->V.pStringNode;
        GFxASCharacter *t3 = ((GFxCharacterHandle *)t2)->ResolveCharacter(t1);
        return t3;
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x805A6DC0, size 0xB0, line 684. Compiles, but does not match the original code.
GASObjectInterface *GASValue::ToObjectInterface(const GASEnvironment *a0) const {
    if (this->T.Type != 5) {
        if (this->T.Type != 6) {
            GASStringNode *v2;
            if (this->T.Type != 7) {
                v2 = 0;
            } else {
                GASStringNode *v1;
                if (this->V.pStringNode) {
                    v1 = this->V.pStringNode;
                } else {
                    v1 = 0;
                }
                v2 = v1;
            }
            if (!v2) {
                return (GASObjectInterface *)v2;
            }
            return (GASObjectInterface *)&v2->HashFlags;
        } else {
            GFxASCharacter *v3;
            if (a0 && this->V.pStringNode) {
                GFxMovieRoot *t1 = a0->GetMovieRoot();
                GASStringNode *t2 = this->V.pStringNode;
                GFxASCharacter *t3 = ((GFxCharacterHandle *)t2)->ResolveCharacter(t1);
                v3 = t3;
            } else {
                v3 = 0;
            }
            if (!v3) {
                return v3;
            }
            return (GASObjectInterface *)((char *)v3 + 0x64);
        }
    } else {
        if (!this->V.pStringNode) {
            return (GASObjectInterface *)this->V.pStringNode;
        }
        return (GASObjectInterface *)&this->V.pStringNode->HashFlags;
    }
}
#endif

// 0x805A6E70, size 0x24, line 695
GASFunctionRef GASValue::ToFunction() const {
    if (this->T.Type == 7) {
        return GASFunctionRef(*(const GASFunctionRefBase *)((void *)&this->V.FunctionValue));
    }
    return GASFunctionRef((GASFunctionObject *)(0));
}

// 0x805A6EA0, size 0x58, line 709
void GASValue::ConvertToNumber(GASEnvironment *a0) {
    double t1 = this->ToNumber(a0);
    if (this->T.Type >= 4) {
        this->DropRefs();
    }
    this->T.Type = 3;
    this->NV.NumberValue = t1;
}

// 0x805A6F00, size 0x7C, line 726
static inline void ConvertToStringVersioned_inl1(const GASString &t1, GASValue *t2) {
    t2->T.Type = 4;
    t2->V.pStringNode = t1.pNode;
    t2->V.pStringNode->RefCount++;
}
void GASValue::ConvertToStringVersioned(GASEnvironment *pEnv, unsigned int a1) {
    GASString str = this->ToStringVersioned(pEnv, a1);
    this->DropRefs();
    ConvertToStringVersioned_inl1(str, this);
}

// 0x805A6F80, size 0xD8, line 736
void GASValue::SetAsObject(GASObject *obj) {
    if (obj) {
        if (obj->IsFunction()) {
            this->SetAsFunction(((GASObjectInterface *)((char *)obj + 0x10))->ToFunction());
            return;
        }
    }
    if (this->T.Type != 5 || this->V.pStringNode != (GASStringNode *)obj) {
        this->DropRefs();
        this->T.Type = 5;
        this->V.pStringNode = (GASStringNode *)obj;
        if (obj) {
            obj->AddRef();
        }
    }
}

// 0x805A7060, size 0x8C, line 764
void GASValue::SetAsCharacter(GFxASCharacter *a0) {
    GFxCharacterHandle *v1;
    if (a0) {
        v1 = a0->GetCharacterHandle();
    } else {
        v1 = 0;
    }
    if (this->T.Type != 6 || this->V.pStringNode != (GASStringNode *)v1) {
        this->DropRefs();
        this->T.Type = 6;
        this->V.pStringNode = (GASStringNode *)v1;
        if (v1) {
            v1->RefCount++;
        }
    }
}

#ifdef NON_MATCHING
// 0x805A70F0, size 0x180, line 769. Compiles, but does not match the original code.
void GASValue::SetAsObjectInterface(GASObjectInterface *pobj) {
    GASObjectInterface::ObjectType t1 = pobj->GetObjectType();
    int v2 = 0;
    if ((unsigned int)(t1 - 2) <= 2) {
        v2 = 1;
    }
    if (v2) {
        if (pobj) {
            pobj = (GASObjectInterface *)((char *)pobj + -0x64);
        }
        GFxCharacterHandle *v3;
        if (pobj) {
            v3 = ((GFxASCharacter *)pobj)->GetCharacterHandle();
        } else {
            v3 = 0;
        }
        if (this->T.Type != 6 || this->V.pStringNode != (GASStringNode *)v3) {
            this->DropRefs();
            this->T.Type = 6;
            this->V.pStringNode = (GASStringNode *)v3;
            if (v3) {
                v3->RefCount++;
            }
        }
    } else {
        if (pobj) {
            pobj = (GASObjectInterface *)((char *)pobj + -0x10);
        }
        if (pobj) {
            if (((VObj_0_2_005A *)((char *)pobj + 0x10))->f2() == 21) {
                GASFunctionRefBase tmp1;
                ((VObj_10_12_6D01 *)&tmp1)->f12((void *)((char *)pobj + 0x10));
                this->SetAsFunction(tmp1);
                tmp1.DropRefs();
                return;
            }
        }
        if (this->T.Type != 5 || this->V.pStringNode != (GASStringNode *)pobj) {
            this->DropRefs();
            this->T.Type = 5;
            this->V.pStringNode = (GASStringNode *)pobj;
            if (pobj) {
                ((void (*)(GASObjectInterface *))pobj->pProto.pObject->RefCount)(pobj);
            }
        }
    }
}
#endif

// 0x805A7270, size 0x70, line 779
void GASValue::SetAsFunction(const GASFunctionRefBase &func) {
    if (this->T.Type != 7 || __ne__18GASFunctionRefBaseCFRC18GASFunctionRefBase(&this->V.pStringNode, (void *)&func)) {
        this->DropRefs();
        this->T.Type = 7;
        ((GASFunctionRefBase *)&this->V.pStringNode)->Init(func, 0);
    }
}

#ifdef NON_MATCHING
// 0x805A72E0, size 0x234, line 790. Compiles, but does not match the original code.
void GASValue::Add(GASEnvironment *penv, const GASValue &v) {
    GASValue pv2;
    GASValue pv1;
    pv1.T.Type = 0;
    pv2.T.Type = 0;
    pv1.operator=(this->ToPrimitive(penv, (GASValue::Hint)0));
    pv2.operator=(v.ToPrimitive(penv, (GASValue::Hint)0));
    if (pv1.T.Type != 4 && pv2.T.Type != 4) {
        double t1 = pv2.ToNumber(penv);
        this->SetNumber(pv1.ToNumber(penv) + t1);
    } else {
        unsigned char t2 = penv->StringContext.SWFVersion;
        {
            GASString tmp1 = pv1.ToStringVersioned(penv, t2);
            pv1.DropRefs();
            pv1.T.Type = 4;
            pv1.V.pStringNode = tmp1.pNode;
            tmp1.pNode->RefCount++;
        }
        pv1.StringConcat(penv, pv2.ToStringVersioned(penv, t2));
        GASString tmp2 = pv1.ToString(penv, -1);
        if (this->T.Type >= 4) {
            this->DropRefs();
        }
        this->T.Type = 4;
        this->V.pStringNode = tmp2.pNode;
        tmp2.pNode->RefCount++;
    }
}
#endif

// 0x805A7520, size 0x688, TODO: IsEqual__8GASValueCFP14GASEnvironmentRC8GASValue
// 0x805A7BB0, size 0x4B8, TODO: Compare__8GASValueCFP14GASEnvironmentRC8GASValuei
#ifdef NON_MATCHING
// 0x805A8070, size 0xB4, line 965. Compiles, but does not match the original code.
void GASValue::StringConcat(GASEnvironment *penv, const GASString &str) {
    GASString tempstr = this->ToString(penv, -1).operator+(str);
    this->DropRefs();
    this->T.Type = 4;
    GASStringNode *t1 = tempstr.pNode;
    this->V.pStringNode = t1;
    t1->RefCount++;
}
#endif

// 0x805A8130, size 0x1AC, TODO: GAS_CheckForListenersMemLeak__FP9GASObject
// 0x805A82E0, size 0x104
#pragma dont_inline on
void emit_1(const std::ghash_set<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GASString, GASMember, GASStringHashFunctor>, std::ghash_node<GASString, GASMember, GASStringHashFunctor>::node_hashf> > *p, const GASString::RawCompareKey &a0) { p->get_alt(a0); }
#pragma dont_inline reset
void flush_1() {}

// 0x805A83F0, size 0x120, TODO: DropRefs__8GASValueFv
#ifdef NON_MATCHING
// 0x805A8510, size 0x300, line 1064. Compiles, but does not match the original code.
GASValue GASValue::ToPrimitive(GASEnvironment *penv, GASValue::Hint a1) const {
    unsigned char t1 = this->T.Type;
    GASValue ret_;
    if ((unsigned char)(t1 + 251) <= 2) {
        GASValue toValueFunc;
        toValueFunc.T.Type = 0;
        char *v6;
        GASValue ret;
        char *pstr;
        if (t1 == 6) {
            if (t1 == 6 && penv && this->V.pStringNode) {
                GFxMovieRoot *t2 = penv->GetMovieRoot();
                GASStringNode *t3 = this->V.pStringNode;
                GFxASCharacter *t4 = ((GFxCharacterHandle *)t3)->ResolveCharacter(t2);
                pstr = (char *)t4;
            } else {
                pstr = 0;
            }
            char *v2;
            if (pstr) {
                v2 = pstr + 100;
            } else {
                v2 = pstr;
            }
            v6 = v2;
        } else {
            GASStringNode *v4;
            if (t1 == 5) {
                v4 = this->V.pStringNode;
            } else {
                GASStringNode *v3;
                if (t1 == 7 && this->V.pStringNode) {
                    v3 = this->V.pStringNode;
                } else {
                    v3 = 0;
                }
                v4 = v3;
            }
            unsigned long *v5;
            if (v4) {
                v5 = &v4->HashFlags;
            } else {
                v5 = (unsigned long *)v4;
            }
            v6 = (char *)v5;
        }
        GASValue tmp1;
        if (penv && v6) {
            if (((VObj_0_11_9823 *)v6)->f11(&penv->StringContext, &penv->StringContext.pContext->Builtins[71], &toValueFunc)) {
                GASValue result;
                result.T.Type = 0;
                GAS_Invoke(toValueFunc, &result, (GASObjectInterface *)v6, penv, 0, 0);
                __ct__8GASValueFRC8GASValue(&ret_, &result);
                if (result.T.Type >= 4) {
                    result.DropRefs();
                }
                if (toValueFunc.T.Type >= 4) {
                    toValueFunc.DropRefs();
                }
            } else {
                ret.T.Type = 0;
                unsigned char t5 = this->T.Type;
                if (t5 == 6 && this->V.pStringNode) {
                    if ((unsigned int)0 >= 4) {
                        ret.DropRefs();
                    }
                    ret.T.Type = 4;
                    ret.V.pStringNode = (GASStringNode *)this->V.pStringNode->RefCount;
                    (*(int *)((char *)this->V.pStringNode->RefCount + 0xc))++;
                } else if (t5 == 5 && this->V.pStringNode) {
                    pstr = (char *)((VObj_C_23_A2D7 *)this->V.pStringNode)->f23(penv);
                    if (pstr) {
                        ((GASEnvironment *)&tmp1.V.pStringNode)->CreateString((const char *)penv);
                        if (ret.T.Type >= 4) {
                            ret.DropRefs();
                        }
                        ret.T.Type = 4;
                        ret.V.pStringNode = tmp1.V.pStringNode;
                        tmp1.V.pStringNode->RefCount++;
                        unsigned long t6 = tmp1.V.pStringNode->RefCount;
                        tmp1.V.pStringNode->RefCount--;
                        if (!tmp1.V.pStringNode->RefCount) {
                            tmp1.V.pStringNode->ReleaseNode();
                        }
                    } else {
                        tmp1.ToString((GASEnvironment *)this, (int)penv);
                        if (ret.T.Type >= 4) {
                            ret.DropRefs();
                        }
                        ret.T.Type = 4;
                        ret.V.pStringNode = (GASStringNode *)*((int *)&tmp1);
                        (*(int *)((char *)*((int *)&tmp1) + 0xc))++;
                        int t7 = *(int *)((char *)*((int *)&tmp1) + 0xc);
                        (*(int *)((char *)*((int *)&tmp1) + 0xc))--;
                        if (!*(int *)((char *)*((int *)&tmp1) + 0xc)) {
                            ((GASStringNode *)*((int *)&tmp1))->ReleaseNode();
                        }
                    }
                } else {
                    tmp1.ToString((GASEnvironment *)this, (int)penv);
                    unsigned char t8 = ret.T.Type;
                    if (t8 >= 4) {
                        ret.DropRefs();
                    }
                    ret.T.Type = 4;
                    ret.V.pStringNode = (GASStringNode *)*((int *)&tmp1);
                    int t9 = *(int *)((char *)*((int *)&tmp1) + 0xc);
                    (*(int *)((char *)*((int *)&tmp1) + 0xc))++;
                    int t10 = *(int *)((char *)*((int *)&tmp1) + 0xc);
                    (*(int *)((char *)*((int *)&tmp1) + 0xc))--;
                    if (!*(int *)((char *)*((int *)&tmp1) + 0xc)) {
                        ((GASStringNode *)*((int *)&tmp1))->ReleaseNode();
                    }
                }
                __ct__8GASValueFRC8GASValue(&ret_, &ret);
                if (ret.T.Type >= 4) {
                    ret.DropRefs();
                }
                if (toValueFunc.T.Type >= 4) {
                    toValueFunc.DropRefs();
                }
            }
        } else {
            ret.T.Type = 0;
            unsigned char t11 = this->T.Type;
            if (t11 == 6 && this->V.pStringNode) {
                if ((unsigned int)0 >= 4) {
                    ret.DropRefs();
                }
                ret.T.Type = 4;
                ret.V.pStringNode = (GASStringNode *)this->V.pStringNode->RefCount;
                int t12 = *(int *)((char *)this->V.pStringNode->RefCount + 0xc);
                (*(int *)((char *)this->V.pStringNode->RefCount + 0xc))++;
            } else if (t11 == 5 && this->V.pStringNode) {
                pstr = (char *)((VObj_C_23_A2D7 *)this->V.pStringNode)->f23(penv);
                if (pstr) {
                    ((GASEnvironment *)&tmp1.V.pStringNode)->CreateString((const char *)penv);
                    unsigned char t13 = ret.T.Type;
                    if (t13 >= 4) {
                        ret.DropRefs();
                    }
                    ret.T.Type = 4;
                    ret.V.pStringNode = tmp1.V.pStringNode;
                    unsigned long t14 = tmp1.V.pStringNode->RefCount;
                    tmp1.V.pStringNode->RefCount++;
                    unsigned long t15 = tmp1.V.pStringNode->RefCount;
                    tmp1.V.pStringNode->RefCount--;
                    if (!tmp1.V.pStringNode->RefCount) {
                        tmp1.V.pStringNode->ReleaseNode();
                    }
                } else {
                    tmp1.ToString((GASEnvironment *)this, (int)penv);
                    unsigned char t16 = ret.T.Type;
                    if (t16 >= 4) {
                        ret.DropRefs();
                    }
                    ret.T.Type = 4;
                    ret.V.pStringNode = (GASStringNode *)*((int *)&tmp1);
                    int t17 = *(int *)((char *)*((int *)&tmp1) + 0xc);
                    (*(int *)((char *)*((int *)&tmp1) + 0xc))++;
                    int t18 = *(int *)((char *)*((int *)&tmp1) + 0xc);
                    (*(int *)((char *)*((int *)&tmp1) + 0xc))--;
                    if (!*(int *)((char *)*((int *)&tmp1) + 0xc)) {
                        ((GASStringNode *)*((int *)&tmp1))->ReleaseNode();
                    }
                }
            } else {
                tmp1.ToString((GASEnvironment *)this, (int)penv);
                unsigned char t19 = ret.T.Type;
                if (t19 >= 4) {
                    ret.DropRefs();
                }
                ret.T.Type = 4;
                ret.V.pStringNode = (GASStringNode *)*((int *)&tmp1);
                int t20 = *(int *)((char *)*((int *)&tmp1) + 0xc);
                (*(int *)((char *)*((int *)&tmp1) + 0xc))++;
                int t21 = *(int *)((char *)*((int *)&tmp1) + 0xc);
                (*(int *)((char *)*((int *)&tmp1) + 0xc))--;
                if (!*(int *)((char *)*((int *)&tmp1) + 0xc)) {
                    ((GASStringNode *)*((int *)&tmp1))->ReleaseNode();
                }
            }
            __ct__8GASValueFRC8GASValue(&ret_, &ret);
            if (ret.T.Type >= 4) {
                ret.DropRefs();
            }
            if (toValueFunc.T.Type >= 4) {
                toValueFunc.DropRefs();
            }
        }
    } else {
        __ct__8GASValueFRC8GASValue(&ret_, (void *)this);
    }
    return ret_;
}
#endif

#ifdef NON_MATCHING
// 0x805A8810, size 0x114, line 1111. Compiles, but does not match the original code.
bool GASValue::GetPropertyValue(GASEnvironment *penv, GASObjectInterface *a1, GASValue *value) {
    if (this->T.Type == 8 && penv) {
        if ((int)this->V.pStringNode->HashFlags) {
            GASValue result;
            result.T.Type = 0;
            int tmp1[3];
            tmp1[2] = (int)a1;
            tmp1[0] = (int)__vt__9GASFnCall;
            tmp1[1] = (int)&result;
            GASFunctionRefBase tmp2;
            tmp2.Init(0, 0);
            ((GASFunctionRefBase *)&this->V.pStringNode->HashFlags)->operator()(*(const GASFnCall *)tmp1);
            if (tmp1 + 3) {
                ((GASFunctionRefBase *)(tmp1 + 3))->DropRefs();
            }
            value->operator=(result);
            if (result.T.Type >= 4) {
                result.DropRefs();
            }
            return true;
        }
        if (penv->IsVerboseActionErrors()) {
            penv->LogScriptError("Error: getter method is null.");
        }
    }
    return false;
}
#endif

// 0x805A8930, size 0x140, TODO: SetPropertyValue__8GASValueFP14GASEnvironmentP18GASObjectInterfaceRC8GASValue
// 0x805A8A70, size 0x58, line 1153
GASValue &GASFnCall::Arg(int a0) const {
    int v1 = 0;
    if ((unsigned int)(this->FirstArgBottomIndex - a0) <= ((int)this->Env->Stack.pCurrent - (int)this->Env->Stack.pPageStart) / 16 + ((this->Env->Stack.Pages.size() - 1) << 5)) {
        v1 = *(int *)((char *)this->Env->Stack.Pages.Buffer + (((this->FirstArgBottomIndex - a0) >> 3) & 0x1ffffffc)) + (((this->FirstArgBottomIndex - a0) & 31) << 4);
    }
    return *(GASValue *)v1;
}

// 0x805A8AD0, size 0x8, line 1160
GFxLog *GASFnCall::GetLog() const {
    GASEnvironment *t1 = this->Env;
    return t1->GetLog();
}

// 0x805A8AE0, size 0x14, line 1170
bool GASFnCall::IsVerboseActionErrors() const {
    GASEnvironment *t1 = this->Env;
    return t1->IsVerboseActionErrors();
}

// 0x805A8B00, size 0x7C
#pragma dont_inline on
void emit_2(GASValueProperty *p) { p->GASValueProperty::~GASValueProperty(); }
#pragma dont_inline reset
void flush_2() {}
