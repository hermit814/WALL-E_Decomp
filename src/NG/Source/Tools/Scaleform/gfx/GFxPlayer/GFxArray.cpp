// GFxArray.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern const GASNameNumber GASArrayConstTable[6];
extern "C" void *__ct__8GASValueFRC8GASValue(void *, void *);
extern "C" int __vt__14GASArrayObject[];
extern "C" int __vt__20GASArrayCtorFunction[];
extern "C" void *memset(void *, int, unsigned long);
extern "C" int vsprintf(char *, const char *, void *);
#ifdef NON_MATCHING
namespace GAlg { template<class T0, class T1> void QuickSort(GArrayAdaptor<GASValue *> &, GASArraySortFunctor, int); }
namespace GAlg { template<class T0, class T1> void QuickSort(GArrayAdaptor<GASValue *> &, GASArraySortOnFunctor, int); }
extern "C" void *__ct__8GASValueFP9GASObject(void *, void *);
extern "C" int _current_locale;
extern "C" int atoi(const char *);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x80481420, size 0x490, TODO: Compare__19GASArraySortFunctorCFPC8GASValuePC8GASValue
// 0x804818B0, size 0x298, TODO: __ct__21GASArraySortOnFunctorFP18GASObjectInterfaceRCQ23std21garray_cc<9GASString>RCQ23std9garray<i>P14GASEnvironmentPC6GFxLog
// 0x80481B50, size 0xE4
#pragma dont_inline on
void emit_1(std::garray<GASArraySortFunctor> *p) { p->std::garray<GASArraySortFunctor>::~garray(); }
#pragma dont_inline reset
void flush_1() {}

#ifdef NON_MATCHING
// 0x80481C40, size 0x1C4, line 193. Compiles, but does not match the original code.
int GASArraySortOnFunctor::Compare(const GASValue *a, const GASValue *b) const {
    GASValue dummy;
    if (!a) {
        a = &dummy;
    }
    if (!b) {
        b = &dummy;
    }
    GASEnvironment *t1 = this->Env;
    unsigned int i;
    i = 0;
    GASObjectInterface *objA;
    GASObjectInterface *objB;
    for (; i < this->FunctorArray.Size; i++) {
        objA = a->ToObjectInterface(this->Env);
        GASEnvironment *t2 = this->Env;
        GASObjectInterface *t3 = b->ToObjectInterface(t2);
        objB = t3;
        if (objA && t3) {
            GASValue valA;
            GASValue valB;
            if (objA->GetMemberRaw(&t1->StringContext, this->FieldArray->Buffer[i], &valA)) {
                if (objB->GetMemberRaw(&t1->StringContext, this->FieldArray->Buffer[i], &valB)) {
                    int t4 = this->FunctorArray.Buffer[i].Compare(&valA, &valB);
                    objA = (GASObjectInterface *)t4;
                    if (t4) {
                        return (int)objA;
                    }
                }
            }
        }
    }
    return 0;
}
#endif

// 0x80481E10, size 0xD0, line 229
GASArrayObject::GASArrayObject(GASEnvironment *penv) : GASObject((GASStringContext *)0), LogPtr(penv->GetLog()), RecursionCount(0) {
    GPtr<GASObject> tmp1 = penv->GetPrototype((GASBuiltinType)2);
    this->Set__proto__(&penv->StringContext, tmp1.pObject);
}

// 0x80481EE0, size 0x70, line 235
// later functions of the unit expand this one
#pragma auto_inline on
inline GASArrayObject::GASArrayObject(GASStringContext *) : GASObject((GASStringContext *)0), LogPtr(0), RecursionCount(0) {}
#pragma auto_inline off

// 0x80481F50, size 0x1B8, TODO: __dt__14GASArrayObjectFv
#ifdef NON_MATCHING
// 0x80482110, size 0x260, line 256. Compiles, but does not match the original code.
static inline void Resize_l1(GASArrayObject *self, int v1) {
    int t2 = *(int *)((char *)self->Elements.Buffer + v1);
    if (t2) {
        if (*(unsigned char *)t2 >= 4) {
            ((GASValue *)t2)->DropRefs();
        }
        GASValue::operator delete((void *)t2);
    }
}
static inline unsigned long Resize_l2(GASArrayObject *self, unsigned long v2, unsigned long newSize, unsigned long v3) {
    unsigned int i1;
    for (i1 = 0; i1 < newSize >> 3; i1++) {
        *(int *)((char *)self->Elements.Buffer + v3) = 0;
        *(int *)((char *)self->Elements.Buffer + v3 + 0x4) = 0;
        *(int *)((char *)self->Elements.Buffer + v3 + 0x8) = 0;
        *(int *)((char *)self->Elements.Buffer + v3 + 0xc) = 0;
        *(int *)((char *)self->Elements.Buffer + v3 + 0x10) = 0;
        *(int *)((char *)self->Elements.Buffer + v3 + 0x14) = 0;
        *(int *)((char *)self->Elements.Buffer + v3 + 0x18) = 0;
        *(int *)((char *)self->Elements.Buffer + v3 + 0x1c) = 0;
        v2 += 8;
        v3 += 32;
    }
    return v2;
}
static inline void Resize_l3(GASArrayObject *self, unsigned long v2, int size) {
    unsigned long v4 = v2 << 2;
    unsigned int i2;
    for (i2 = 0; i2 < size - v2; i2++) {
        *(int *)((char *)self->Elements.Buffer + v4) = 0;
        v4 += 4;
    }
}
void GASArrayObject::Resize(int size) {
    if (size < 0) {
        size = 0;
    }
    unsigned long t1 = this->Elements.size();
    unsigned long i;
    unsigned long newSize;
    i = size;
    int v1;
    for (v1 = size << 2; i < t1; v1 += 4, i++) {
        Resize_l1(this, v1);
    }
    this->Elements.resize(size);
    if (t1 < size) {
        int t3 = size - 8;
        unsigned long v2;
        if (size - t1 > 8 && t1 <= size) {
            v2 = t1;
            unsigned long v3 = t1 << 2;
            newSize = t3 + 7 - t1;
            v2 = Resize_l2(this, v2, newSize, v3);
        } else {
            v2 = t1;
        }
        Resize_l3(this, v2, size);
    }
}
#endif

// 0x80482370, size 0x128, TODO: JoinToString__14GASArrayObjectCFP14GASEnvironmentPCc
#ifdef NON_MATCHING
// 0x804824A0, size 0x264, line 324. Compiles, but does not match the original code.
void GASArrayObject::Concat(const GASValue &val) {
    int t1 = this->RecursionCount;
    this->RecursionCount++;
    int v1;
    if (this->RecursionCount >= 255) {
        ((GFxLogBase<GFxLog> *)((char *)this->LogPtr + 0x14))->LogScriptError("256 levels of recursion is reached\n");
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (v1) {
        this->RecursionCount--;
        return;
    }
    GASObject *t2 = val.ToObject();
    GASObject *pObj = t2;
    void *v5;
    if (t2) {
        if (t2->GetObjectType() == 6) {
            if ((int)((GASArrayObject *)pObj)->Elements.Size) {
                unsigned int oldSize = this->Elements.Size;
                this->Resize(oldSize + ((GASArrayObject *)pObj)->Elements.Size);
                unsigned long i = 0;
                unsigned int v2 = oldSize << 2;
                oldSize = 0;
                unsigned int v3;
                void *v4;
                for (v3 = v2; i < ((GASArrayObject *)pObj)->Elements.Size; i++) {
                    void *t3 = GASValue::operator new(16);
                    if (t3) {
                        int t4 = *(int *)((char *)((GASArrayObject *)pObj)->Elements.Buffer + oldSize);
                        void *t5 = __ct__8GASValueFRC8GASValue(t3, (void *)t4);
                        v4 = t5;
                    } else {
                        v4 = t3;
                    }
                    oldSize += 4;
                    *(int *)((char *)this->Elements.Buffer + v3) = (int)v4;
                    v3 += 4;
                }
            }
        } else {
            void *t6 = GASValue::operator new(16);
            v5 = t6;
            if (t6) {
                v5 = __ct__8GASValueFRC8GASValue(t6, (void *)&val);
            }
            this->Elements.push_back((GASValue *)v5);
        }
    } else {
        void *t7 = GASValue::operator new(16);
        v5 = t7;
        if (t7) {
            v5 = __ct__8GASValueFRC8GASValue(t7, (void *)&val);
        }
        this->Elements.push_back((GASValue *)v5);
    }
    this->RecursionCount--;
}
#endif

// 0x80482710, size 0x180, line 349
void GASArrayObject::PushBack(const GASValue &val) {
    void *t1 = GASValue::operator new(16);
    void *v1 = t1;
    if (t1) {
        v1 = __ct__8GASValueFRC8GASValue(t1, (void *)&val);
    }
    this->Elements.push_back((GASValue *)v1);
}

#ifdef NON_MATCHING
// 0x80482890, size 0x1D4, line 367. Compiles, but does not match the original code.
static inline void RemoveElements_l1(GASArrayObject *self, int start, int i) {
    GASValue *t1 = self->Elements[start + i];
    if (t1) {
        if (t1->T.Type >= 4) {
            t1->DropRefs();
        }
        GASValue::operator delete(t1);
    }
}
void GASArrayObject::RemoveElements(int start, int count) {
    if ((int)this->Elements.size()) {
        int i;
        i = 0;
        for (; i < count; i++) {
            RemoveElements_l1(this, start, i);
        }
        int v1;
        for (v1 = start + count; v1 < (int)this->Elements.size(); v1++) {
            this->Elements[v1 - count] = this->Elements[v1];
            this->Elements[v1] = 0;
        }
        unsigned int t2 = this->Elements.size() - count;
        unsigned long t3 = this->Elements.BufferSize;
        this->Elements.Size = t2;
        unsigned long t4 = t3 & 0x3fffffff;
        if (!t2) {
            unsigned int t5 = t3 >> 30;
            if (!t5) {
                this->Elements.BufferSize &= 0xc0000000;
                if (this->Elements.Buffer) {
                    GASValue::operator delete(this->Elements.Buffer);
                    this->Elements.Buffer = 0;
                    return;
                }
                this->Elements.Buffer = 0;
                return;
            }
            if (!(t5 & 2) && !(t5 & 1)) {
                GASValue **t6 = this->Elements.Buffer;
                unsigned long t7 = this->Elements.BufferSize;
                this->Elements.BufferSize &= 0xc0000000;
                if (t6) {
                    GASValue::operator delete(t6);
                }
                this->Elements.Buffer = 0;
            }
        } else if (t2 > t4 || t2 <= t4 >> 1) {
            unsigned int t8 = t3 >> 30;
            unsigned int t9 = this->Elements.size() + (this->Elements.size() >> 2);
            if (t8) {
                if (!(t8 & 2) || t9 > t4) {
                    if (!(t8 & 1) || t9) {
                        this->Elements.BufferSize = (this->Elements.BufferSize & 0xc0000000) | t9;
                        if (!t9) {
                            if (this->Elements.Buffer) {
                                GASValue::operator delete(this->Elements.Buffer);
                            }
                            this->Elements.Buffer = 0;
                            return;
                        }
                        if (this->Elements.Buffer) {
                            this->Elements.Buffer = (GASValue **)GMemory::Realloc(this->Elements.Buffer, t9 << 2);
                            return;
                        }
                        unsigned int t10 = t9 << 2;
                        void *t11 = GASValue::operator new(t10);
                        this->Elements.Buffer = (GASValue **)t11;
                        memset(t11, 0, t10);
                    }
                }
            } else {
                unsigned long t12 = this->Elements.BufferSize;
                this->Elements.BufferSize = (t12 & 0xc0000000) | t9;
                if (!t9) {
                    GASValue **t13 = this->Elements.Buffer;
                    if (t13) {
                        GASValue::operator delete(t13);
                    }
                    this->Elements.Buffer = 0;
                    return;
                }
                GASValue **t14 = this->Elements.Buffer;
                if (t14) {
                    this->Elements.Buffer = (GASValue **)GMemory::Realloc(t14, t9 << 2);
                    return;
                }
                unsigned int t15 = t9 << 2;
                void *t16 = GASValue::operator new(t15);
                this->Elements.Buffer = (GASValue **)t16;
                memset(t16, 0, t15);
            }
        }
    }
}
#endif

// 0x80482A70, size 0x98, line 417
void GASArrayObject::SetElement(int a0, const GASValue &val) {
    if (a0 < 0 || a0 >= (int)this->Elements.Size) {
        return;
    }
    if (!this->Elements.Buffer[a0]) {
        void *t1 = GASValue::operator new(16);
        if (t1) {
            *(unsigned char *)t1 = 0;
        }
        this->Elements.Buffer[a0] = (GASValue *)t1;
    }
    this->Elements.Buffer[a0]->operator=(val);
}

#ifdef NON_MATCHING
// 0x80482B10, size 0x12C, line 437. Compiles, but does not match the original code.
void GAS_ArrayConcat(const GASFnCall &fn) {
    GASArrayObject *pThis = static_cast<GASArrayObject *>(fn.ThisPtr);
    int tmp1;
    ((GASEnvironment *)&tmp1)->OperatorNew(*(const GASString *)fn.Env, (int)&fn.Env->StringContext.pContext->Builtins[2], 0);
    int t1 = tmp1;
    if (t1) {
        ((void (*)(int))*(int *)*(int *)((char *)t1 + 0x4))(t1);
    }
    if (tmp1) {
        ((void (*)())*(int *)((char *)*(int *)((char *)tmp1 + 0x4) + 0x4))();
    }
    ((GASArrayObject *)t1)->Concat(GASValue(pThis));
    int i = 0;
    for (; i < fn.NArgs; i++) {
        ((GASArrayObject *)t1)->Concat(fn.Arg(i));
    }
    fn.Result->SetAsObject((GASObject *)t1);
    if (t1) {
        ((void (*)(int, int))*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x4))(t1, 0);
    }
}
#endif

// 0x80482C40, size 0x118, line 453
static inline char *GAS_ArrayJoin_inl1(GASArrayObject *t1, const GASFnCall &t2, char *t3, const GASString &t4) {
    t3 = t1->JoinToString(t2.Env, t4.pNode->pData);
    return t3;
}
void GAS_ArrayJoin(const GASFnCall &fn) {
    GASArrayObject *c1 = static_cast<GASArrayObject *>(fn.ThisPtr);
    char *pjoin;
    if (fn.NArgs == 0) {
        pjoin = c1->JoinToString(fn.Env, ",");
    } else {
        GASString sa0 = fn.Arg(0).ToString(fn.Env, -1);
        pjoin = GAS_ArrayJoin_inl1(c1, fn, pjoin, sa0);
    }
    fn.Result->SetString(fn.Env->CreateString(pjoin));
}

#ifdef NON_MATCHING
// 0x80482D60, size 0xB0, line 472. Compiles, but does not match the original code.
void GAS_ArrayPop(const GASFnCall &a0) {
    GASArrayObject *pThis = static_cast<GASArrayObject *>(a0.ThisPtr);
    if ((int)pThis->Elements.Size) {
        if (pThis->Elements.Buffer[pThis->Elements.Size - 1]) {
            a0.Result->operator=(*pThis->Elements.Buffer[pThis->Elements.Size - 1]);
        } else {
            a0.Result->SetUndefined();
        }
        if ((int)pThis->Elements.Size) {
            pThis->Resize(pThis->Elements.Size - 1);
        }
    } else {
        a0.Result->SetUndefined();
    }
}
#endif

// 0x80482E10, size 0x1E4, TODO: GAS_ArrayPush__FRC9GASFnCall
#ifdef NON_MATCHING
// 0x80483000, size 0x5C, line 500. Compiles, but does not match the original code.
void GAS_ArrayReverse(const GASFnCall &a0) {
    GASArrayObject *pthis = static_cast<GASArrayObject *>(a0.ThisPtr);
    int v1;
    int v2;
    for (v1 = 0, v2 = pthis->Elements.size() - 1; v1 < v2; v1++, v2--) {
        GASValue **t1 = pthis->Elements.Buffer;
        GAlg::SwapElements(t1[v1], t1[v2]);
    }
    a0.Result->SetAsObject(pthis);
}
#endif

#ifdef NON_MATCHING
// 0x80483060, size 0x224, line 511. Compiles, but does not match the original code.
void GAS_ArrayShift(const GASFnCall &a0) {
    GASObjectInterface *v1 = a0.ThisPtr;
    if (v1) {
        v1 = (GASObjectInterface *)((char *)v1 + -0x10);
    }
    if (!*(int *)((char *)v1 + 0x38)) {
        a0.Result->SetUndefined();
        return;
    }
    if (*(int *)*(int *)((char *)v1 + 0x34)) {
        a0.Result->operator=(*(const GASValue *)*(int *)*(int *)((char *)v1 + 0x34));
    } else {
        a0.Result->SetUndefined();
    }
    if (*(int *)((char *)v1 + 0x38)) {
        int t1 = *(int *)*(int *)((char *)v1 + 0x34);
        if (t1) {
            if (*(unsigned char *)t1 >= 4) {
                ((GASValue *)t1)->DropRefs();
            }
            GASValue::operator delete((void *)t1);
        }
        unsigned int v2 = 1;
        int v3;
        for (v3 = 4; v2 < *(int *)((char *)v1 + 0x38); v3 += 4) {
            *(int *)((char *)*(int *)((char *)v1 + 0x34) + (v2 - 1) * 4) = *(int *)((char *)*(int *)((char *)v1 + 0x34) + v3);
            v2++;
        }
        *(int *)((char *)*(int *)((char *)v1 + 0x34) + (*(int *)((char *)v1 + 0x38) - 1) * 4) = 0;
        int t2 = *(int *)((char *)v1 + 0x38);
        (*(int *)((char *)v1 + 0x38))--;
        int t3 = *(int *)((char *)v1 + 0x3c);
        int t4 = t3 & 0x3fffffff;
        if (!*(int *)((char *)v1 + 0x38)) {
            unsigned int t5 = (unsigned int)t3 >> 30;
            if (!t5) {
                *(int *)((char *)v1 + 0x3c) &= 0xc0000000;
                if (*(int *)((char *)v1 + 0x34)) {
                    GASValue::operator delete((void *)*(int *)((char *)v1 + 0x34));
                    *(int *)((char *)v1 + 0x34) = 0;
                    return;
                }
                *(int *)((char *)v1 + 0x34) = 0;
                return;
            }
            if (!(t5 & 2) && !(t5 & 1)) {
                int t6 = *(int *)((char *)v1 + 0x3c);
                *(int *)((char *)v1 + 0x3c) &= 0xc0000000;
                int t7 = *(int *)((char *)v1 + 0x34);
                if (t7) {
                    GASValue::operator delete((void *)t7);
                }
                *(int *)((char *)v1 + 0x34) = 0;
            }
        } else if ((unsigned int)*(int *)((char *)v1 + 0x38) > t4 || (unsigned int)*(int *)((char *)v1 + 0x38) <= (unsigned int)t4 >> 1) {
            unsigned int t8 = *(int *)((char *)v1 + 0x38) + ((unsigned int)*(int *)((char *)v1 + 0x38) >> 2);
            if ((unsigned int)t3 >> 30) {
                if (!(((unsigned int)t3 >> 30) & 2) || t8 > t4) {
                    if (!(((unsigned int)t3 >> 30) & 1) || t8) {
                        *(int *)((char *)v1 + 0x3c) = (*(int *)((char *)v1 + 0x3c) & 0xc0000000) | t8;
                        if (!t8) {
                            if (*(int *)((char *)v1 + 0x34)) {
                                GASValue::operator delete((void *)*(int *)((char *)v1 + 0x34));
                            }
                            *(int *)((char *)v1 + 0x34) = 0;
                            return;
                        }
                        int t9 = *(int *)((char *)v1 + 0x34);
                        if (t9) {
                            unsigned int t10 = t8 << 2;
                            *(void **)((char *)v1 + 0x34) = GMemory::Realloc((void *)t9, t10);
                            return;
                        }
                        unsigned int t11 = t8 << 2;
                        void *t12 = GASValue::operator new(t11);
                        *(void **)((char *)v1 + 0x34) = t12;
                        memset(t12, 0, t11);
                    }
                }
            } else {
                int t13 = *(int *)((char *)v1 + 0x3c);
                *(int *)((char *)v1 + 0x3c) = (t13 & 0xc0000000) | t8;
                if (!t8) {
                    int t14 = *(int *)((char *)v1 + 0x34);
                    if (t14) {
                        GASValue::operator delete((void *)t14);
                    }
                    *(int *)((char *)v1 + 0x34) = 0;
                    return;
                }
                int t15 = *(int *)((char *)v1 + 0x34);
                if (t15) {
                    unsigned int t16 = t8 << 2;
                    *(void **)((char *)v1 + 0x34) = GMemory::Realloc((void *)t15, t16);
                    return;
                }
                unsigned int t17 = t8 << 2;
                void *t18 = GASValue::operator new(t17);
                *(void **)((char *)v1 + 0x34) = t18;
                memset(t18, 0, t17);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80483290, size 0x400, line 528. Compiles, but does not match the original code.
void GAS_ArraySlice(const GASFnCall &fn) {
    GASArrayObject *pThis;
    GASObjectInterface *v2 = fn.ThisPtr;
    if (v2) {
        v2 = (GASObjectInterface *)((char *)v2 + -0x10);
    }
    int v3 = 0;
    int end = *(int *)((char *)v2 + 0x38);
    int tmp1[4];
    if (fn.NArgs >= 1) {
        fn.Arg(0).ToNumber(fn.Env);
        v3 = tmp1[3];
        if (v3 < 0) {
            v3 += *(int *)((char *)v2 + 0x38);
        }
        if (v3 < 0) {
            v3 = 0;
        }
        pThis = (GASArrayObject *)*(int *)((char *)v2 + 0x38);
        if ((int)v3 > (int)pThis) {
            v3 = (int)pThis;
        }
    }
    if (fn.NArgs >= 2) {
        fn.Arg(1).ToNumber(fn.Env);
        end = tmp1[3];
        if (end < 0) {
            end += *(int *)((char *)v2 + 0x38);
        }
        if (end < 0) {
            end = 0;
        }
        pThis = (GASArrayObject *)*(int *)((char *)v2 + 0x38);
        if ((int)end > (int)pThis) {
            end = (int)pThis;
        }
    }
    ((GASEnvironment *)tmp1)->OperatorNew(*(const GASString *)fn.Env, (int)&fn.Env->StringContext.pContext->Builtins[2], 0);
    int t1 = tmp1[0];
    if (t1) {
        ((void (*)(int))*(int *)*(int *)((char *)t1 + 0x4))(t1);
    }
    if (tmp1[0]) {
        ((void (*)())*(int *)((char *)*(int *)((char *)tmp1[0] + 0x4) + 0x4))();
    }
    int v4;
    void *v5;
    for (v4 = v3 << 2; v3 < end; v3++, v4 += 4) {
        int t2 = *(int *)((char *)*(int *)((char *)v2 + 0x34) + v4);
        if (t2) {
            void *t3 = GASValue::operator new(16);
            v5 = t3;
            if (t3) {
                v5 = __ct__8GASValueFRC8GASValue(t3, (void *)t2);
            }
            int t4 = *(int *)((char *)t1 + 0x38);
            int t5 = t4 + 1;
            *(int *)((char *)t1 + 0x38) = t5;
            int t6 = *(int *)((char *)t1 + 0x3c);
            int t7 = t6 & 0x3fffffff;
            if (!t5) {
                if ((unsigned int)t6 >> 30) {
                    if (!(((unsigned int)t6 >> 30) & 2) && !(((unsigned int)t6 >> 30) & 1)) {
                        *(int *)((char *)t1 + 0x3c) &= 0xc0000000;
                        if (*(int *)((char *)t1 + 0x34)) {
                            GASValue::operator delete((void *)*(int *)((char *)t1 + 0x34));
                        }
                        *(int *)((char *)t1 + 0x34) = 0;
                    }
                } else {
                    int t8 = *(int *)((char *)t1 + 0x3c);
                    *(int *)((char *)t1 + 0x3c) &= 0xc0000000;
                    int t9 = *(int *)((char *)t1 + 0x34);
                    if (t9) {
                        GASValue::operator delete((void *)t9);
                    }
                    *(int *)((char *)t1 + 0x34) = 0;
                }
            } else if ((unsigned int)*(int *)((char *)t1 + 0x38) > t7 || (unsigned int)*(int *)((char *)t1 + 0x38) <= (unsigned int)t7 >> 1) {
                unsigned int t10 = *(int *)((char *)t1 + 0x38) + ((unsigned int)*(int *)((char *)t1 + 0x38) >> 2);
                if ((unsigned int)t6 >> 30) {
                    if (!(((unsigned int)t6 >> 30) & 2) || t10 > t7) {
                        if (!(((unsigned int)t6 >> 30) & 1) || t10) {
                            *(int *)((char *)t1 + 0x3c) = (*(int *)((char *)t1 + 0x3c) & 0xc0000000) | t10;
                            if (!t10) {
                                if (*(int *)((char *)t1 + 0x34)) {
                                    GASValue::operator delete((void *)*(int *)((char *)t1 + 0x34));
                                }
                                *(int *)((char *)t1 + 0x34) = 0;
                            } else {
                                int t11 = *(int *)((char *)t1 + 0x34);
                                if (t11) {
                                    unsigned int t12 = t10 << 2;
                                    *(void **)((char *)t1 + 0x34) = GMemory::Realloc((void *)t11, t12);
                                } else {
                                    unsigned int t13 = t10 << 2;
                                    void *t14 = GASValue::operator new(t13);
                                    *(void **)((char *)t1 + 0x34) = t14;
                                    memset(t14, 0, t13);
                                }
                            }
                        }
                    }
                } else {
                    int t15 = *(int *)((char *)t1 + 0x3c);
                    *(int *)((char *)t1 + 0x3c) = (t15 & 0xc0000000) | t10;
                    if (!t10) {
                        int t16 = *(int *)((char *)t1 + 0x34);
                        if (t16) {
                            GASValue::operator delete((void *)t16);
                        }
                        *(int *)((char *)t1 + 0x34) = 0;
                    } else {
                        int t17 = *(int *)((char *)t1 + 0x34);
                        if (t17) {
                            unsigned int t18 = t10 << 2;
                            *(void **)((char *)t1 + 0x34) = GMemory::Realloc((void *)t17, t18);
                        } else {
                            unsigned int t19 = t10 << 2;
                            void *t20 = GASValue::operator new(t19);
                            *(void **)((char *)t1 + 0x34) = t20;
                            memset(t20, 0, t19);
                        }
                    }
                }
            }
            *(int *)((char *)*(int *)((char *)t1 + 0x34) + (t5 - 1) * 4) = (int)v5;
        } else {
            int t21 = *(int *)((char *)t1 + 0x38);
            int t22 = t21 + 1;
            *(int *)((char *)t1 + 0x38) = t22;
            int t23 = *(int *)((char *)t1 + 0x3c);
            int t24 = t23 & 0x3fffffff;
            if (!t22) {
                if ((unsigned int)t23 >> 30) {
                    if (!(((unsigned int)t23 >> 30) & 2) && !(((unsigned int)t23 >> 30) & 1)) {
                        *(int *)((char *)t1 + 0x3c) &= 0xc0000000;
                        if (*(int *)((char *)t1 + 0x34)) {
                            GASValue::operator delete((void *)*(int *)((char *)t1 + 0x34));
                        }
                        *(int *)((char *)t1 + 0x34) = 0;
                    }
                } else {
                    int t25 = *(int *)((char *)t1 + 0x3c);
                    *(int *)((char *)t1 + 0x3c) &= 0xc0000000;
                    int t26 = *(int *)((char *)t1 + 0x34);
                    if (t26) {
                        GASValue::operator delete((void *)t26);
                    }
                    *(int *)((char *)t1 + 0x34) = 0;
                }
            } else if ((unsigned int)*(int *)((char *)t1 + 0x38) > t24 || (unsigned int)*(int *)((char *)t1 + 0x38) <= (unsigned int)t24 >> 1) {
                unsigned int t27 = *(int *)((char *)t1 + 0x38) + ((unsigned int)*(int *)((char *)t1 + 0x38) >> 2);
                if ((unsigned int)t23 >> 30) {
                    if (!(((unsigned int)t23 >> 30) & 2) || t27 > t24) {
                        if (!(((unsigned int)t23 >> 30) & 1) || t27) {
                            *(int *)((char *)t1 + 0x3c) = (*(int *)((char *)t1 + 0x3c) & 0xc0000000) | t27;
                            if (!t27) {
                                if (*(int *)((char *)t1 + 0x34)) {
                                    GASValue::operator delete((void *)*(int *)((char *)t1 + 0x34));
                                }
                                *(int *)((char *)t1 + 0x34) = 0;
                            } else {
                                int t28 = *(int *)((char *)t1 + 0x34);
                                if (t28) {
                                    unsigned int t29 = t27 << 2;
                                    *(void **)((char *)t1 + 0x34) = GMemory::Realloc((void *)t28, t29);
                                } else {
                                    unsigned int t30 = t27 << 2;
                                    void *t31 = GASValue::operator new(t30);
                                    *(void **)((char *)t1 + 0x34) = t31;
                                    memset(t31, 0, t30);
                                }
                            }
                        }
                    }
                } else {
                    int t32 = *(int *)((char *)t1 + 0x3c);
                    *(int *)((char *)t1 + 0x3c) = (t32 & 0xc0000000) | t27;
                    if (!t27) {
                        int t33 = *(int *)((char *)t1 + 0x34);
                        if (t33) {
                            GASValue::operator delete((void *)t33);
                        }
                        *(int *)((char *)t1 + 0x34) = 0;
                    } else {
                        int t34 = *(int *)((char *)t1 + 0x34);
                        if (t34) {
                            unsigned int t35 = t27 << 2;
                            *(void **)((char *)t1 + 0x34) = GMemory::Realloc((void *)t34, t35);
                        } else {
                            unsigned int t36 = t27 << 2;
                            void *t37 = GASValue::operator new(t36);
                            *(void **)((char *)t1 + 0x34) = t37;
                            memset(t37, 0, t36);
                        }
                    }
                }
            }
            *(int *)((char *)*(int *)((char *)t1 + 0x34) + (t22 - 1) * 4) = 0;
        }
    }
    fn.Result->SetAsObject((GASObject *)t1);
    if (t1) {
        ((void (*)(int, int))*(int *)((char *)*(int *)((char *)t1 + 0x4) + 0x4))(t1, 0);
    }
}
#endif

// 0x80483690, size 0x864, TODO: GAS_ArraySort__FRC9GASFnCall
#ifdef NON_MATCHING
// 0x80483F00, size 0x26C, line 760. Compiles, but does not match the original code.
template<> void GAlg::QuickSort<GArrayAdaptor<GASValue *>, GASArraySortFunctor>(GArrayAdaptor<GASValue *> &arr, GASArraySortFunctor less, int limit) {
    if (!limit) {
        limit = arr.Size;
    }
    int stack[80];
    int *top;
    int base;
    if (limit >= 2) {
        top = stack;
        base = 0;
        while (true) {
            int len = limit - base;
            int i;
            int j;
            if (len > 9) {
                int t1 = i << 2;
                arr.Array[base] = arr.Array[base + len / 2];
                arr.Array[base + len / 2] = arr.Array[base];
                i = base + 1;
                j = limit - 1;
                GASValue *t2 = arr.Array[j];
                GASValue *t3 = arr.Array[i];
                if ((unsigned int)less.Compare(t2, t3) >> 31) {
                    arr.Array[j] = arr.Array[i];
                    arr.Array[i] = arr.Array[j];
                }
                GASValue *t4 = arr.Array[base];
                GASValue *t5 = arr.Array[i];
                if ((unsigned int)less.Compare(t4, t5) >> 31) {
                    arr.Array[base] = arr.Array[i];
                    arr.Array[i] = arr.Array[base];
                }
                GASValue *t6 = arr.Array[j];
                GASValue *t7 = arr.Array[base];
                if ((unsigned int)less.Compare(t6, t7) >> 31) {
                    arr.Array[j] = arr.Array[base];
                    arr.Array[base] = arr.Array[j];
                }
                int v1 = i << 2;
                int v2 = t1;
                while (true) {
                    int t8 = v1 + 4;
                    i++;
                    int t9 = *(int *)((char *)arr.Array + t8);
                    GASValue *t10 = arr.Array[base];
                    int v3;
                    if (!((unsigned int)less.Compare((const GASValue *)t9, t10) >> 31)) {
                        for (v3 = j << 2; (unsigned int)less.Compare(arr.Array[base], (const GASValue *)*(int *)((char *)arr.Array + (v3 - 4))) >> 31; v3 -= 4) {
                            j--;
                            GASValue *t11 = arr.Array[base];
                            int t12 = *(int *)((char *)arr.Array + (v3 - 4));
                        }
                        if (i > j) {
                            v1 = t8;
                            v2 = v3;
                            break;
                        }
                    } else {
                        v1 = t8;
                        continue;
                    }
                    *(int *)((char *)arr.Array + t8) = *(int *)((char *)arr.Array + v3);
                    *(int *)((char *)arr.Array + v3) = *(int *)((char *)arr.Array + t8);
                    v1 = t8;
                    v2 = v3;
                }
                arr.Array[base] = (GASValue *)*(int *)((char *)arr.Array + v2);
                *(int *)((char *)arr.Array + v2) = (int)arr.Array[base];
                if (j - base > limit - i) {
                    *top = base;
                    top[1] = j;
                    base = i;
                } else {
                    *top = i;
                    top[1] = limit;
                    limit = j;
                }
                int *v4 = top;
                top += 2;
                continue;
            }
            int v6 = base;
            int v5;
            int v7;
            for (v5 = base + 1; v5 < limit; v5++) {
                j = v6 << 2;
                v7 = v6;
                while ((unsigned int)less.Compare(arr.Array[(i = v7 + 1)], (const GASValue *)*(int *)((char *)arr.Array + j)) >> 31) {
                    arr.Array[i] = (GASValue *)*(int *)((char *)arr.Array + j);
                    *(int *)((char *)arr.Array + j) = (int)arr.Array[i];
                    if (v7 != base) {
                        j -= 4;
                    } else {
                        break;
                    }
                    v7--;
                }
                v6 = v5;
            }
            if (top <= top) {
                break;
            }
            int *v8 = top;
            top += -2;
            base = top[-2];
            limit = top[-1];
        }
    }
}
#endif

// 0x80484170, size 0x11E4, TODO: GAS_ArraySortOn__FRC9GASFnCall
#ifdef NON_MATCHING
// 0x80485360, size 0x26C, line 760. Compiles, but does not match the original code.
template<> void GAlg::QuickSort<GArrayAdaptor<GASValue *>, GASArraySortOnFunctor>(GArrayAdaptor<GASValue *> &arr, GASArraySortOnFunctor less, int limit) {
    if (!limit) {
        limit = arr.Size;
    }
    int stack[80];
    int *top;
    int base;
    if (limit >= 2) {
        top = stack;
        base = 0;
        while (true) {
            int len = limit - base;
            int i;
            int j;
            if (len > 9) {
                int t1 = i << 2;
                arr.Array[base] = arr.Array[base + len / 2];
                arr.Array[base + len / 2] = arr.Array[base];
                i = base + 1;
                j = limit - 1;
                GASValue *t2 = arr.Array[j];
                GASValue *t3 = arr.Array[i];
                if ((unsigned int)less.Compare(t2, t3) >> 31) {
                    arr.Array[j] = arr.Array[i];
                    arr.Array[i] = arr.Array[j];
                }
                GASValue *t4 = arr.Array[base];
                GASValue *t5 = arr.Array[i];
                if ((unsigned int)less.Compare(t4, t5) >> 31) {
                    arr.Array[base] = arr.Array[i];
                    arr.Array[i] = arr.Array[base];
                }
                GASValue *t6 = arr.Array[j];
                GASValue *t7 = arr.Array[base];
                if ((unsigned int)less.Compare(t6, t7) >> 31) {
                    arr.Array[j] = arr.Array[base];
                    arr.Array[base] = arr.Array[j];
                }
                int v1 = i << 2;
                int v2 = t1;
                while (true) {
                    int t8 = v1 + 4;
                    i++;
                    int t9 = *(int *)((char *)arr.Array + t8);
                    GASValue *t10 = arr.Array[base];
                    int v3;
                    if (!((unsigned int)less.Compare((const GASValue *)t9, t10) >> 31)) {
                        for (v3 = j << 2; (unsigned int)less.Compare(arr.Array[base], (const GASValue *)*(int *)((char *)arr.Array + (v3 - 4))) >> 31; v3 -= 4) {
                            j--;
                            GASValue *t11 = arr.Array[base];
                            int t12 = *(int *)((char *)arr.Array + (v3 - 4));
                        }
                        if (i > j) {
                            v1 = t8;
                            v2 = v3;
                            break;
                        }
                    } else {
                        v1 = t8;
                        continue;
                    }
                    *(int *)((char *)arr.Array + t8) = *(int *)((char *)arr.Array + v3);
                    *(int *)((char *)arr.Array + v3) = *(int *)((char *)arr.Array + t8);
                    v1 = t8;
                    v2 = v3;
                }
                arr.Array[base] = (GASValue *)*(int *)((char *)arr.Array + v2);
                *(int *)((char *)arr.Array + v2) = (int)arr.Array[base];
                if (j - base > limit - i) {
                    *top = base;
                    top[1] = j;
                    base = i;
                } else {
                    *top = i;
                    top[1] = limit;
                    limit = j;
                }
                int *v4 = top;
                top += 2;
                continue;
            }
            int v6 = base;
            int v5;
            int v7;
            for (v5 = base + 1; v5 < limit; v5++) {
                j = v6 << 2;
                v7 = v6;
                while ((unsigned int)less.Compare(arr.Array[(i = v7 + 1)], (const GASValue *)*(int *)((char *)arr.Array + j)) >> 31) {
                    arr.Array[i] = (GASValue *)*(int *)((char *)arr.Array + j);
                    *(int *)((char *)arr.Array + j) = (int)arr.Array[i];
                    if (v7 != base) {
                        j -= 4;
                    } else {
                        break;
                    }
                    v7--;
                }
                v6 = v5;
            }
            if (top <= top) {
                break;
            }
            int *v8 = top;
            top += -2;
            base = top[-2];
            limit = top[-1];
        }
    }
}
#endif

// 0x804855D0, size 0xEC
#pragma dont_inline on
void emit_2(GASArraySortOnFunctor *p) { p->GASArraySortOnFunctor::~GASArraySortOnFunctor(); }
#pragma dont_inline reset
void flush_2() {}

// 0x804856C0, size 0x244, TODO: __ct__21GASArraySortOnFunctorFRC21GASArraySortOnFunctor
// 0x80485910, size 0xC
#pragma dont_inline on
void emit_3(GArrayAdaptor<GASValue *> *p, GASValue **a0, unsigned int a1) { ::new (p) GArrayAdaptor<GASValue *>(a0, a1); }
#pragma dont_inline reset
void flush_3() {}

// 0x80485920, size 0x10
#pragma dont_inline on
void emit_4(std::garray_base<GASValue *, std::garray<GASValue *> > *p, unsigned long a0) { p->std::garray_base<GASValue *, std::garray<GASValue *> >::operator[](a0); }
#pragma dont_inline reset
void flush_4() {}

// 0x80485930, size 0x8
#pragma dont_inline on
void emit_5(const std::garray_base<GASValue *, std::garray<GASValue *> > *p) { p->std::garray_base<GASValue *, std::garray<GASValue *> >::size(); }
#pragma dont_inline reset
void flush_5() {}

#ifdef NON_MATCHING
// 0x80485940, size 0xABC, line 753. Compiles, but does not match the original code.
void GAS_ArraySplice(const GASFnCall &fn) {
    GASObjectInterface *t1 = fn.ThisPtr;
    GASArrayObject *c1 = static_cast<GASArrayObject *>(t1);
    if (!fn.NArgs) {
        GASValue *t2 = fn.Result;
        t2->SetUndefined();
        return;
    }
    fn.Arg(0).ToNumber(fn.Env);
    int tmp1[4];
    int start = tmp1[3];
    if (start < 0) {
        start += c1->Elements.size();
    }
    if (start < 0) {
        start = 0;
    }
    if (start > (int)c1->Elements.size()) {
        start = c1->Elements.size();
    }
    int count = c1->Elements.size() - start;
    if (fn.NArgs >= 2) {
        fn.Arg(1).ToNumber(fn.Env);
        count = tmp1[3];
        if (count < 0) {
            count = 0;
        }
        if (start + count >= (int)c1->Elements.size()) {
            count = c1->Elements.size() - start;
        }
    }
    int i;
    ((GASEnvironment *)tmp1)->OperatorNew(*(const GASString *)fn.Env, (int)&fn.Env->StringContext.pContext->Builtins[2], 0);
    int t3 = tmp1[0];
    if (t3) {
        ((void (*)(int))*(int *)*(int *)((char *)t3 + 0x4))(t3);
    }
    if (tmp1[0]) {
        ((void (*)())*(int *)((char *)*(int *)((char *)tmp1[0] + 0x4) + 0x4))();
    }
    i = 0;
    void *v3;
    for (; i < count; i++) {
        GASValue *t4 = c1->Elements[start + i];
        if (t4) {
            void *t5 = GASValue::operator new(16);
            v3 = t5;
            if (t5) {
                v3 = __ct__8GASValueFRC8GASValue(t5, t4);
            }
            int t6 = *(int *)((char *)t3 + 0x38);
            int t7 = t6 + 1;
            *(int *)((char *)t3 + 0x38) = t7;
            int t8 = *(int *)((char *)t3 + 0x3c);
            int t9 = t8 & 0x3fffffff;
            if (!t7) {
                unsigned int t10 = (unsigned int)t8 >> 30;
                if (t10) {
                    if (!(t10 & 2) && !(t10 & 1)) {
                        *(int *)((char *)t3 + 0x3c) &= 0xc0000000;
                        if (*(int *)((char *)t3 + 0x34)) {
                            GASValue::operator delete((void *)*(int *)((char *)t3 + 0x34));
                        }
                        *(int *)((char *)t3 + 0x34) = 0;
                    }
                } else {
                    int t11 = *(int *)((char *)t3 + 0x3c);
                    *(int *)((char *)t3 + 0x3c) &= 0xc0000000;
                    int t12 = *(int *)((char *)t3 + 0x34);
                    if (t12) {
                        GASValue::operator delete((void *)t12);
                    }
                    *(int *)((char *)t3 + 0x34) = 0;
                }
            } else if ((unsigned int)*(int *)((char *)t3 + 0x38) > t9 || (unsigned int)*(int *)((char *)t3 + 0x38) <= (unsigned int)t9 >> 1) {
                unsigned int t13 = (unsigned int)t8 >> 30;
                unsigned int t14 = *(int *)((char *)t3 + 0x38) + ((unsigned int)*(int *)((char *)t3 + 0x38) >> 2);
                if (t13) {
                    if (!(t13 & 2) || t14 > t9) {
                        if (!(t13 & 1) || t14) {
                            *(int *)((char *)t3 + 0x3c) = (*(int *)((char *)t3 + 0x3c) & 0xc0000000) | t14;
                            if (!t14) {
                                if (*(int *)((char *)t3 + 0x34)) {
                                    GASValue::operator delete((void *)*(int *)((char *)t3 + 0x34));
                                }
                                *(int *)((char *)t3 + 0x34) = 0;
                            } else if (*(int *)((char *)t3 + 0x34)) {
                                *(void **)((char *)t3 + 0x34) = GMemory::Realloc((void *)*(int *)((char *)t3 + 0x34), t14 << 2);
                            } else {
                                unsigned int t15 = t14 << 2;
                                void *t16 = GASValue::operator new(t15);
                                *(void **)((char *)t3 + 0x34) = t16;
                                memset(t16, 0, t15);
                            }
                        }
                    }
                } else {
                    *(int *)((char *)t3 + 0x3c) = (*(int *)((char *)t3 + 0x3c) & 0xc0000000) | t14;
                    if (!t14) {
                        int t18 = *(int *)((char *)t3 + 0x34);
                        if (t18) {
                            GASValue::operator delete((void *)t18);
                        }
                        *(int *)((char *)t3 + 0x34) = 0;
                    } else {
                        int t19 = *(int *)((char *)t3 + 0x34);
                        if (t19) {
                            *(void **)((char *)t3 + 0x34) = GMemory::Realloc((void *)t19, t14 << 2);
                        } else {
                            unsigned int t20 = t14 << 2;
                            void *t21 = GASValue::operator new(t20);
                            *(void **)((char *)t3 + 0x34) = t21;
                            memset(t21, 0, t20);
                        }
                    }
                }
            }
            *(int *)((char *)*(int *)((char *)t3 + 0x34) + (t7 - 1) * 4) = (int)v3;
        } else {
            int t22 = *(int *)((char *)t3 + 0x38);
            int t23 = t22 + 1;
            *(int *)((char *)t3 + 0x38) = t23;
            int t24 = *(int *)((char *)t3 + 0x3c);
            int t25 = t24 & 0x3fffffff;
            if (!t23) {
                unsigned int t26 = (unsigned int)t24 >> 30;
                if (t26) {
                    if (!(t26 & 2) && !(t26 & 1)) {
                        *(int *)((char *)t3 + 0x3c) &= 0xc0000000;
                        if (*(int *)((char *)t3 + 0x34)) {
                            GASValue::operator delete((void *)*(int *)((char *)t3 + 0x34));
                        }
                        *(int *)((char *)t3 + 0x34) = 0;
                    }
                } else {
                    int t27 = *(int *)((char *)t3 + 0x3c);
                    *(int *)((char *)t3 + 0x3c) &= 0xc0000000;
                    int t28 = *(int *)((char *)t3 + 0x34);
                    if (t28) {
                        GASValue::operator delete((void *)t28);
                    }
                    *(int *)((char *)t3 + 0x34) = 0;
                }
            } else if ((unsigned int)*(int *)((char *)t3 + 0x38) > t25 || (unsigned int)*(int *)((char *)t3 + 0x38) <= (unsigned int)t25 >> 1) {
                unsigned int t29 = (unsigned int)t24 >> 30;
                unsigned int t30 = *(int *)((char *)t3 + 0x38) + ((unsigned int)*(int *)((char *)t3 + 0x38) >> 2);
                if (t29) {
                    if (!(t29 & 2) || t30 > t25) {
                        if (!(t29 & 1) || t30) {
                            *(int *)((char *)t3 + 0x3c) = (*(int *)((char *)t3 + 0x3c) & 0xc0000000) | t30;
                            if (!t30) {
                                if (*(int *)((char *)t3 + 0x34)) {
                                    GASValue::operator delete((void *)*(int *)((char *)t3 + 0x34));
                                }
                                *(int *)((char *)t3 + 0x34) = 0;
                            } else if (*(int *)((char *)t3 + 0x34)) {
                                *(void **)((char *)t3 + 0x34) = GMemory::Realloc((void *)*(int *)((char *)t3 + 0x34), t30 << 2);
                            } else {
                                unsigned int t31 = t30 << 2;
                                void *t32 = GASValue::operator new(t31);
                                *(void **)((char *)t3 + 0x34) = t32;
                                memset(t32, 0, t31);
                            }
                        }
                    }
                } else {
                    *(int *)((char *)t3 + 0x3c) = (*(int *)((char *)t3 + 0x3c) & 0xc0000000) | t30;
                    if (!t30) {
                        int t34 = *(int *)((char *)t3 + 0x34);
                        if (t34) {
                            GASValue::operator delete((void *)t34);
                        }
                        *(int *)((char *)t3 + 0x34) = 0;
                    } else {
                        int t35 = *(int *)((char *)t3 + 0x34);
                        if (t35) {
                            *(void **)((char *)t3 + 0x34) = GMemory::Realloc((void *)t35, t30 << 2);
                        } else {
                            unsigned int t36 = t30 << 2;
                            void *t37 = GASValue::operator new(t36);
                            *(void **)((char *)t3 + 0x34) = t37;
                            memset(t37, 0, t36);
                        }
                    }
                }
            }
            *(int *)((char *)*(int *)((char *)t3 + 0x34) + (t23 - 1) * 4) = 0;
        }
    }
    fn.Result->SetAsObject((GASObject *)t3);
    if (count && (int)c1->Elements.size()) {
        for (i = 0; i < count; i++) {
            GASValue *t38 = c1->Elements[start + i];
            if (t38) {
                if (t38->T.Type >= 4) {
                    t38->DropRefs();
                }
                GASValue::operator delete(t38);
            }
        }
        int v4;
        for (v4 = start + count; v4 < (int)c1->Elements.size(); v4++) {
            c1->Elements[v4 - count] = c1->Elements[v4];
            c1->Elements[v4] = 0;
        }
        c1->Elements.resize(c1->Elements.size() - count);
    }
    int t39 = fn.NArgs;
    if (t39 >= 3) {
        unsigned long t40 = c1->Elements.size();
        int t41 = t39 - 2;
        c1->Elements.resize(t40 + t41);
        if ((int)t40 && (int)(c1->Elements.size() - 1) >= start + t41) {
            int t42 = start + t41 + 8;
            int v12;
            if ((int)(c1->Elements.size() - 1 - (start + t41) + 1) > 8) {
                int v5 = 0;
                int v6 = 0;
                int v7 = 0;
                int v8 = 0;
                bool v9 = (int)(c1->Elements.size() - 1) >= start + t41 && start + t41 >= 0x80000001;
                if (v9 && (int)(c1->Elements.size() - 1) >= 0x80000001) {
                    v8 = 1;
                }
                if (v8 && (unsigned int)(start + t41) != 0x80000000) {
                    v7 = 1;
                }
                if (v7) {
                    int v10 = 1;
                    if (((c1->Elements.size() - 1) & 0x80000000) == (-(start + t41) & 0x80000000) && ((c1->Elements.size() - 1) & 0x80000000) != ((c1->Elements.size() - 1 - (start + t41)) & 0x80000000)) {
                        v10 = 0;
                    }
                    if (v10) {
                        v6 = 1;
                    }
                }
                if (v6) {
                    int v11 = 1;
                    if (!((c1->Elements.size() - 1 - (start + t41)) & 0x80000000) && (c1->Elements.size() - 1 - (start + t41) + 1) & 0x80000000) {
                        v11 = 0;
                    }
                    if (v11) {
                        v5 = 1;
                    }
                }
                if (v5 && (int)(c1->Elements.size() - 1) >= t42) {
                    v12 = c1->Elements.size() - 1;
                    int v13 = (c1->Elements.size() - 1) << 2;
                    int i1;
                    for (i1 = 0; i1 < (int)((unsigned int)(c1->Elements.size() - 1 + 8 - t42) >> 3); i1++) {
                        *(int *)((char *)c1->Elements.Buffer + v13) = (int)c1->Elements[v12 - t41];
                        *(GASValue **)((char *)c1->Elements.Buffer + v13 - 0x4) = c1->Elements[v12 - 1 - t41];
                        *(GASValue **)((char *)c1->Elements.Buffer + v13 - 0x8) = c1->Elements[v12 - 2 - t41];
                        *(GASValue **)((char *)c1->Elements.Buffer + v13 - 0xc) = c1->Elements[v12 - 3 - t41];
                        *(GASValue **)((char *)c1->Elements.Buffer + v13 - 0x10) = c1->Elements[v12 - 4 - t41];
                        *(GASValue **)((char *)c1->Elements.Buffer + v13 - 0x14) = c1->Elements[v12 - 5 - t41];
                        *(GASValue **)((char *)c1->Elements.Buffer + v13 - 0x18) = c1->Elements[v12 - 6 - t41];
                        *(GASValue **)((char *)c1->Elements.Buffer + v13 - 0x1c) = c1->Elements[v12 - 7 - t41];
                        v12 -= 8;
                        v13 -= 32;
                    }
                } else {
                    v12 = c1->Elements.size() - 1;
                }
            } else {
                v12 = c1->Elements.size() - 1;
            }
            int v14 = v12;
            int i2;
            for (i2 = 0; i2 < v12 + 1 - (start + t41); i2++) {
                c1->Elements[v14] = c1->Elements[v14 - t41];
                v14--;
            }
        }
        int v15;
        for (v15 = 0; v15 < t41; v15++) {
            c1->Elements[start + v15] = 0;
        }
        int v16;
        for (v16 = 2; v16 < fn.NArgs; v16++) {
            GASValue &t43 = fn.Arg(v16);
            int t44 = start + v16 - 2;
            if (t44 >= 0 && t44 < (int)c1->Elements.size()) {
                if (!c1->Elements[t44]) {
                    void *t45 = GASValue::operator new(16);
                    if (t45) {
                        *(unsigned char *)(GASArrayObject *)t45 = 0;
                    }
                    c1->Elements[t44] = (GASValue *)t45;
                }
                c1->Elements[t44]->operator=(t43);
            }
        }
    }
    if (t3) {
        ((void (*)(int, int))*(int *)((char *)*(int *)((char *)t3 + 0x4) + 0x4))(t3, 0);
    }
}
#endif

// 0x80486400, size 0x144, line 812
void GAS_ArrayToString(const GASFnCall &fn) {
    GASArrayObject *pThis = static_cast<GASArrayObject *>(fn.ThisPtr);
    int t1 = pThis->RecursionCount;
    pThis->RecursionCount++;
    int v2;
    if (pThis->RecursionCount >= 255) {
        ((GFxLogBase<GFxLog> *)((char *)pThis->LogPtr + 0x14))->LogScriptError("256 levels of recursion is reached\n");
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v2) {
        fn.Result->SetString(*(const GASString *)fn.Env->StringContext.pContext->Builtins);
    } else {
        fn.Result->SetString(fn.Env->CreateString(pThis->JoinToString(fn.Env, ",")));
    }
    pThis->RecursionCount--;
}

#ifdef NON_MATCHING
// 0x80486550, size 0x564, line 827. Compiles, but does not match the original code.
void GAS_ArrayUnshift(const GASFnCall &fn) {
    GASObjectInterface *t1 = fn.ThisPtr;
    GASArrayObject *c1 = static_cast<GASArrayObject *>(t1);
    int t2 = fn.NArgs;
    if (t2 > 0) {
        unsigned long t3 = c1->Elements.Size;
        c1->Elements.resize(t3 + t2);
        int i;
        if ((int)t3 && (int)(c1->Elements.Size - 1) >= t2) {
            int v9;
            if ((int)(c1->Elements.Size - 1 - t2 + 1) > 8) {
                int v2 = 0;
                int v3 = 0;
                int v4 = 0;
                int v5 = 0;
                int v6 = 0;
                if ((int)(c1->Elements.Size - 1) >= t2 && t2 >= 0x80000001) {
                    v6 = 1;
                }
                if (v6 && (int)(c1->Elements.Size - 1) >= 0x80000001) {
                    v5 = 1;
                }
                if (v5 && (unsigned int)t2 != 0x80000000) {
                    v4 = 1;
                }
                if (v4) {
                    int v7 = 1;
                    if (((c1->Elements.Size - 1) & 0x80000000) == (-t2 & 0x80000000) && ((c1->Elements.Size - 1) & 0x80000000) != ((c1->Elements.Size - 1 - t2) & 0x80000000)) {
                        v7 = 0;
                    }
                    if (v7) {
                        v3 = 1;
                    }
                }
                if (v3) {
                    int v8 = 1;
                    if (!((c1->Elements.Size - 1 - t2) & 0x80000000) && (c1->Elements.Size - 1 - t2 + 1) & 0x80000000) {
                        v8 = 0;
                    }
                    if (v8) {
                        v2 = 1;
                    }
                }
                if (v2 && (int)(c1->Elements.Size - 1) >= t2 + 8) {
                    v9 = c1->Elements.Size - 1;
                    int v10 = (c1->Elements.Size - 1) << 2;
                    for (i = 0; i < (int)((unsigned int)(c1->Elements.Size - 1 + 8 - (t2 + 8)) >> 3); i++) {
                        *(int *)((char *)c1->Elements.Buffer + v10) = (int)c1->Elements.Buffer[v9 - t2];
                        *(GASValue **)((char *)c1->Elements.Buffer + v10 - 0x4) = c1->Elements.Buffer[v9 - 1 - t2];
                        *(GASValue **)((char *)c1->Elements.Buffer + v10 - 0x8) = c1->Elements.Buffer[v9 - 2 - t2];
                        *(GASValue **)((char *)c1->Elements.Buffer + v10 - 0xc) = c1->Elements.Buffer[v9 - 3 - t2];
                        *(GASValue **)((char *)c1->Elements.Buffer + v10 - 0x10) = c1->Elements.Buffer[v9 - 4 - t2];
                        *(GASValue **)((char *)c1->Elements.Buffer + v10 - 0x14) = c1->Elements.Buffer[v9 - 5 - t2];
                        *(GASValue **)((char *)c1->Elements.Buffer + v10 - 0x18) = c1->Elements.Buffer[v9 - 6 - t2];
                        *(GASValue **)((char *)c1->Elements.Buffer + v10 - 0x1c) = c1->Elements.Buffer[v9 - 7 - t2];
                        v9 -= 8;
                        v10 -= 32;
                    }
                } else {
                    v9 = c1->Elements.Size - 1;
                }
            } else {
                v9 = c1->Elements.Size - 1;
            }
            int v11 = v9;
            int v12 = v9 << 2;
            int i1;
            for (i1 = 0; i1 < v9 + 1 - t2; i1++) {
                *(int *)((char *)c1->Elements.Buffer + v12) = (int)c1->Elements.Buffer[v11 - t2];
                v11--;
                v12 -= 4;
            }
        }
        if (t2 > 0) {
            int v13 = 0 << 2;
            int i2;
            for (i2 = 0; i2 < t2; i2++) {
                *(int *)((char *)c1->Elements.Buffer + v13) = 0;
                v13 += 4;
            }
        }
        i = 0;
        for (; i < fn.NArgs; i++) {
            GASValue &t4 = fn.Arg(i);
            if (i >= 0 && i < (int)c1->Elements.Size) {
                if (!c1->Elements.Buffer[i]) {
                    void *t5 = GASValue::operator new(16);
                    if (t5) {
                        *(unsigned char *)(GASArrayObject *)t5 = 0;
                    }
                    c1->Elements.Buffer[i] = (GASValue *)t5;
                }
                c1->Elements.Buffer[i]->operator=(t4);
            }
        }
    }
    fn.Result->SetInt(c1->Elements.Size);
}
#endif

// 0x80486AC0, size 0x144, line 851
void GAS_ArrayValueOf(const GASFnCall &fn) {
    GASArrayObject *c1 = static_cast<GASArrayObject *>(fn.ThisPtr);
    int t1 = c1->RecursionCount;
    c1->RecursionCount++;
    int v3;
    if (c1->RecursionCount >= 255) {
        ((GFxLogBase<GFxLog> *)((char *)c1->LogPtr + 0x14))->LogScriptError("256 levels of recursion is reached\n");
        v3 = 1;
    } else {
        v3 = 0;
    }
    if (v3) {
        fn.Result->SetString(*(const GASString *)fn.Env->StringContext.pContext->Builtins);
    } else {
        fn.Result->SetString(fn.Env->CreateString(c1->JoinToString(fn.Env, ",")));
    }
    c1->RecursionCount--;
}

#ifdef NON_MATCHING
// 0x80486C10, size 0x1A4, line 920. Compiles, but does not match the original code.
static inline bool SetMemberRaw_inl1(GASStringNode *t2, GASStringNode *t3) {
    return t2 == t3;
}
static inline int SetMemberRaw_inl2(GASStringNode *t5) {
    char *v3 = t5->pData;
    while ((unsigned char)(*v3 - 48) > 9 == 0) {
        v3++;
    }
    int v4 = !*v3 ? atoi(t5->pData) : -1;
    return v4;
}
bool GASArrayObject::SetMemberRaw(GASStringContext *psc, const GASString &name, const GASValue &val, const GASPropFlags &flags) {
    GASGlobalContext *t1 = psc->pContext;
    GASStringNode *v1;
    bool v2;
    if (psc->SWFVersion > 6) {
        v2 = SetMemberRaw_inl1(t1->Builtins[129].pNode, v1 = name.pNode);
    } else {
        name.pNode->ResolveLowercase();
        v1 = name.pNode;
        v2 = t1->Builtins[129].pNode->pLower == v1->pLower;
    }
    if (v2) {
        int nlen = (int)val.ToNumber(0);
        this->Resize(nlen & ~(nlen >> 31));
        return this->GASObject::SetMemberRaw(psc, name, val, flags);
    }
    int v4 = SetMemberRaw_inl2(v1);
    if (v4 >= 0) {
        if (v4 >= (int)this->Elements.Size) {
            this->Resize(v4 + 1);
        }
        if (!this->Elements.Buffer[v4]) {
            void *t4=GASValue::operator new(16);
            if (t4) {
                *(unsigned char *)t4 = 0;
            } else {
                *(unsigned char *)t4 = (signed char)*(unsigned char *)t4;
            }
            this->Elements.Buffer[v4] = (GASValue *)t4;
        }
        this-> Elements.Buffer[v4]-> operator=(val);
        return true;
    }
    return this->GASObject::SetMemberRaw(psc, name, val, flags);
}
#endif

#ifdef NON_MATCHING
// 0x80486DC0, size 0x1BC, line 949. Compiles, but does not match the original code.
static inline char *GetMemberRaw_inl1(char *t1) {
    char *v1 = t1;
    while ((unsigned char)(*v1 - 48) <= 9) {
        ++v1;
    }
    return v1;
}
bool GASArrayObject::GetMemberRaw(GASStringContext *psc, const GASString &name, GASValue *val) {
    char *v1 = GetMemberRaw_inl1(name.pNode->pData);
    int v2 = !*v1 ? atoi(name.pNode->pData) : -1;
    if (v2 >= 0) {
        if (v2 < (int)this->Elements.Size == 0 || !this->Elements.Buffer[v2]) {
            val->SetUndefined();
            return true;
        } else {
            val-> operator=(*this-> Elements.Buffer[v2]);
            return true;
        }
    }
    GASGlobalContext *t3 = psc->pContext;
    bool v3;
    if (psc->SWFVersion > 6) {
        v3 = t3->Builtins[129].pNode == name.pNode;
    } else {
        name.pNode->ResolveLowercase();
        v3 = t3->Builtins[129].pNode->pLower == name.pNode->pLower;
    }
    if (v3) {
        if (this->Elements.Size || !this->HasMember(psc, name, false)) {
            unsigned long t2 = this->Elements.Size;
            val->SetInt(t2);
            return true;
        }
    }
    return this->GASObject::GetMemberRaw(psc, name, val);
}
#endif

#ifdef NON_MATCHING
// 0x80486F80, size 0x15C, line 980. Compiles, but does not match the original code.
bool GASArrayObject::DeleteMember(GASStringContext *a0, const GASString &a1) {
    if ((int)a1.pNode->Size) {
        char *t1 = a1.pNode->pData;
        int v2 = 1;
        if (*t1 <= 255) {
            v2 = 0;
        }
        int v3;
        if (v2) {
            v3 = 0;
        } else {
            v3 = *(unsigned short *)((char *)*(int *)((char *)(&_current_locale)[14] + 0x8) + *t1 * 2) & 8;
        }
        if (v3) {
            char *v4;
            for (v4 = t1; (unsigned char)(*v4 - 48) <= 9; v4++) {
            }
            int v5;
            if (!*v4) {
                int t2 = atoi(t1);
                v5 = t2;
            } else {
                v5 = -1;
            }
            if (v5 >= 0) {
                {
                    GASValue tmp1;
                    tmp1.T.Type = 0;
                    if (v5 >= 0 && v5 < (int)this->Elements.Size) {
                        if (!this->Elements.Buffer[v5]) {
                            void *t3 = GASValue::operator new(16);
                            if (t3) {
                                *(unsigned char *)t3 = 0;
                            }
                            this->Elements.Buffer[v5] = (GASValue *)t3;
                        }
                        this->Elements.Buffer[v5]->operator=(tmp1);
                    }
                }
                return true;
            }
            return false;
        }
    }
    return this->GASObject::DeleteMember(a0, a1);
}
#endif

// 0x804870E0, size 0x13C, TODO: VisitMembers__14GASArrayObjectCFP16GASStringContextPQ218GASObjectInterface13MemberVisitorUi
// 0x80487220, size 0x90, line 91
unsigned long gfc_sprintf(char *a0, unsigned long a1, const char *a2, ...) {
    __va_list_struct argList[1];
    __builtin_va_info(argList);
    return vsprintf(a0, a2, argList);
}

// 0x804872B0, size 0xA4, TODO: GetTextValue__14GASArrayObjectCFP14GASEnvironment
// 0x80487360, size 0x8, line 1034
GASObjectInterface::ObjectType GASArrayObject::GetObjectType() const {
    return (GASObjectInterface::ObjectType)6;
}

// 0x80487370, size 0x5C0, TODO: __ct__13GASArrayProtoFP16GASStringContextP9GASObjectRC14GASFunctionRef
// 0x80487930, size 0xB4
#pragma dont_inline on
void emit_6(GASPrototype<GASArrayObject, GASEnvironment> *p) { p->GASPrototype<GASArrayObject, GASEnvironment>::~GASPrototype(); }
#pragma dont_inline reset
void flush_6() {}

// 0x804879F0, size 0x4
#pragma dont_inline on
void emit_7(std::garray_base<GWeakPtr<GASObject>, std::garray<GWeakPtr<GASObject> > > *p, void *a0) { std::garray_base<GWeakPtr<GASObject>, std::garray<GWeakPtr<GASObject> > >::operator delete(a0); }
#pragma dont_inline reset
void flush_7() {}

// 0x80487A00, size 0xF8
#pragma dont_inline on
void emit_8(std::garray_base<GWeakPtr<GASObject>, std::garray<GWeakPtr<GASObject> > > *p) { p->std::garray_base<GWeakPtr<GASObject>, std::garray<GWeakPtr<GASObject> > >::~garray_base(); }
#pragma dont_inline reset
void flush_8() {}

// 0x80487B00, size 0x54
#pragma dont_inline on
void emit_9(GASFunctionWeakRef *p) { p->GASFunctionWeakRef::~GASFunctionWeakRef(); }
#pragma dont_inline reset
void flush_9() {}

// 0x80487B60, size 0x22C, TODO: GlobalCtor__13GASArrayProtoFRC9GASFnCall
// 0x80487D90, size 0x254, TODO: DeclareArray__13GASArrayProtoFRC9GASFnCall
// 0x80487FF0, size 0x140, line 1103
GASArrayCtorFunction::GASArrayCtorFunction(GASStringContext *psc) : GASFunctionObject(GASArrayProto::GlobalCtor) {
    const GASNameNumber *v5 = GASArrayConstTable;
    while (v5->Name) {
        {
            GASValue tmp4;
            tmp4.T.Type = 3;
            GASPropFlags loc_8;
            loc_8.Flags = 3;
            tmp4.NV.NumberValue = (double)v5->Number;
            this->SetConstMemberRaw(psc, v5->Name, tmp4, loc_8);
        }
        v5 = (const GASNameNumber *)((char *)v5 + 0x8);
    }
}

// 0x80488130, size 0x58
#pragma dont_inline on
void emit_10(GASArrayCtorFunction *p) { p->GASArrayCtorFunction::~GASArrayCtorFunction(); }
#pragma dont_inline reset
void flush_10() {}

// 0x80488190, size 0xA4
#pragma dont_inline on
void emit_11(GASArrayProto *p) { p->GASArrayProto::~GASArrayProto(); }
#pragma dont_inline reset
void flush_11() {}

// 0x80488240, size 0xFC
#pragma dont_inline on
void emit_12(std::garray<GWeakPtr<GASObject> > *p) { p->std::garray<GWeakPtr<GASObject> >::~garray(); }
#pragma dont_inline reset
void flush_12() {}

// 0x80488340, size 0x104
#pragma dont_inline on
void emit_13(const GASPrototype<GASArrayObject, GASEnvironment> *p, GASEnvironment *a0, const GASObject *a1) { p->GASPrototype<GASArrayObject, GASEnvironment>::DoesImplement(a0, a1); }
#pragma dont_inline reset
void flush_13() {}

// 0x80488450, size 0x9C
#pragma dont_inline on
void emit_14(GWeakPtr<GASObject> *p) { p->GWeakPtr<GASObject>::operator GPtr<GASObject>(); }
#pragma dont_inline reset
void flush_14() {}

// 0x804884F0, size 0x300
#pragma dont_inline on
void emit_15(GASPrototype<GASArrayObject, GASEnvironment> *p, GASStringContext *a0, int a1, GASFunctionObject *a2) { p->GASPrototype<GASArrayObject, GASEnvironment>::AddInterface(a0, a1, a2); }
#pragma dont_inline reset
void flush_15() {}

// 0x804887F0, size 0x3C4, TODO: GetMemberRaw__47GASPrototype<14GASArrayObject,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue
// 0x80488BC0, size 0xC
#pragma dont_inline on
void emit_16(GASPrototype<GASArrayObject, GASEnvironment> *p) { p->GASPrototype<GASArrayObject, GASEnvironment>::GetConstructor(); }
#pragma dont_inline reset
void flush_16() {}

// 0x80488BD0, size 0x14
#pragma dont_inline on
void emit_17(GASPrototype<GASArrayObject, GASEnvironment> *p, GASEnvironment *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASArrayObject, GASEnvironment>::GetMember(a0, a1, a2); }
#pragma dont_inline reset
void flush_17() {}

// 0x80488BF0, size 0x8, TODO: @16@GetMemberRaw__14GASArrayObjectFP16GASStringContextRC9GASStringP8GASValue
// 0x80488C00, size 0x8, TODO: @16@__dt__14GASArrayObjectFv
// 0x80488C10, size 0x8, TODO: @16@__dt__47GASPrototype<14GASArrayObject,14GASEnvironment>Fv
// 0x80488C20, size 0x8, TODO: @16@AddInterface__47GASPrototype<14GASArrayObject,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject
// 0x80488C30, size 0x8, TODO: @16@GetMemberRaw__47GASPrototype<14GASArrayObject,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue
// 0x80488C40, size 0x8, TODO: @16@SetMemberRaw__14GASArrayObjectFP16GASStringContextRC9GASStringRC8GASValueRC12GASPropFlags
// 0x80488C50, size 0x8, TODO: @16@VisitMembers__14GASArrayObjectCFP16GASStringContextPQ218GASObjectInterface13MemberVisitorUi
// 0x80488C60, size 0x8, TODO: @16@DeleteMember__14GASArrayObjectFP16GASStringContextRC9GASString
// 0x80488C70, size 0x8, TODO: @16@GetMember__47GASPrototype<14GASArrayObject,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue
// 0x80488C80, size 0x8, TODO: @16@GetObjectType__14GASArrayObjectCFv
// 0x80488C90, size 0x8, TODO: @16@GetTextValue__14GASArrayObjectCFP14GASEnvironment
// 0x80488CA0, size 0x8, TODO: @16@__dt__13GASArrayProtoFv
// 0x80488CB0, size 0x8, TODO: @16@__dt__20GASArrayCtorFunctionFv
