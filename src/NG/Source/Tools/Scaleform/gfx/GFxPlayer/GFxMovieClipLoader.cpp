// GFxMovieClipLoader.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__18GASMovieClipLoaderFP14GASEnvironment(void *, void *);
extern "C" int __vt__18GASMovieClipLoader[];
extern "C" int __vt__30GASMovieClipLoaderCtorFunction[];
#ifdef NON_MATCHING
extern "C" void *__ct__9GASObjectFP14GASEnvironment(void *, void *);
extern "C" void *__ct__9GFxStringFPCc(void *, void *);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x804F73E0, size 0x68, line 29
GASMovieClipLoader::GASMovieClipLoader(GASEnvironment *penv) : GASObject((GASStringContext *)0) {
    this->ProgressInfo.Hash.pTable = 0;
    this->commonInit(penv);
}

// 0x804F7450, size 0x5C, TODO: __dt__51GFxStringHash<Q218GASMovieClipLoader12ProgressDesc>Fv
// 0x804F74B0, size 0xEC, TODO: __dt__Q23std260ghash<9GFxString,Q218GASMovieClipLoader12ProgressDesc,Q29GFxString17NoCaseHashFunctor,Q23std91ghash_node<9GFxString,Q218GASMovieClip...
// 0x804F75A0, size 0xE4, TODO: __dt__Q23std574ghash_set<Q23std91ghash_node<9GFxString,Q218GASMovieClipLoader12ProgressDesc,Q29GFxString17NoCaseHashFunctor>,Q33std91ghash_node<9GF...
// 0x804F7690, size 0x94, line 34
void GASMovieClipLoader::commonInit(GASEnvironment *penv) {
    {
        GPtr<GASObject> tmp1 = penv->GetPrototype((GASBuiltinType)28);
        this->Set__proto__(&penv->StringContext, tmp1.pObject);
    }
    GASObjectInterface *c1 = static_cast<GASObjectInterface *>(this);
    GASAsBroadcaster::Initialize(&penv->StringContext, c1);
}

#ifdef NON_MATCHING
// 0x804F7730, size 0xC0, line 60. Compiles, but does not match the original code.
void GASMovieClipLoader::NotifyOnLoadStart(GASEnvironment *penv, GFxASCharacter *ptarget) {
    GFxASCharacter *tmp1;
    tmp1 = ptarget;
    ((GASPagedStack<GASValue, 32> *)((char *)penv + 0x4))->Push<GFxASCharacter *>(tmp1);
    int tmp2;
    ((GASEnvironment *)&tmp2)->CreateConstString((const char *)penv);
    if (this) {
    }
    GASAsBroadcaster::BroadcastMessage(penv, static_cast<GASObjectInterface *>(this), *(const GASString *)&tmp2, 1, ((int)penv->Stack.pCurrent - (int)penv->Stack.pPageStart) / 16 + ((penv->Stack.Pages.Size - 1) << 5));
    ((GASStringNode *)tmp2)->Release();
    ((GASPagedStack<GASValue, 32> *)((char *)penv + 0x4))->Pop1();
}
#endif

// 0x804F77F0, size 0x1D4
#pragma dont_inline on
void emit_1(GASPagedStack<GASValue, 32> *p, GFxASCharacter *const &a0) { p->Push(a0); }
#pragma dont_inline reset
void flush_1() {}

#ifdef NON_MATCHING
// 0x804F79D0, size 0xD0, line 67. Compiles, but does not match the original code.
void GASMovieClipLoader::NotifyOnLoadComplete(GASEnvironment *penv, GFxASCharacter *ptarget, int status) {
    GFxASCharacter *tmp1;
    tmp1 = ptarget;
    int tmp2;
    tmp2 = status;
    ((GASPagedStack<GASValue, 32> *)((char *)penv + 0x4))->Push<int>(tmp2);
    ((GASPagedStack<GASValue, 32> *)((char *)penv + 0x4))->Push<GFxASCharacter *>(tmp1);
    int tmp3;
    ((GASEnvironment *)&tmp3)->CreateConstString((const char *)penv);
    if (this) {
    }
    GASAsBroadcaster::BroadcastMessage(penv, static_cast<GASObjectInterface *>(this), *(const GASString *)&tmp3, 2, ((int)penv->Stack.pCurrent - (int)penv->Stack.pPageStart) / 16 + ((penv->Stack.Pages.Size - 1) << 5));
    ((GASStringNode *)tmp3)->Release();
    ((GASPagedStack<GASValue, 32> *)((char *)penv + 0x4))->Pop2();
}
#endif

#ifdef NON_MATCHING
// 0x804F7AA0, size 0xC0, line 75. Compiles, but does not match the original code.
void GASMovieClipLoader::NotifyOnLoadInit(GASEnvironment *penv, GFxASCharacter *ptarget) {
    GFxASCharacter *tmp1;
    tmp1 = ptarget;
    ((GASPagedStack<GASValue, 32> *)((char *)penv + 0x4))->Push<GFxASCharacter *>(tmp1);
    int tmp2;
    ((GASEnvironment *)&tmp2)->CreateConstString((const char *)penv);
    if (this) {
    }
    GASAsBroadcaster::BroadcastMessage(penv, static_cast<GASObjectInterface *>(this), *(const GASString *)&tmp2, 1, ((int)penv->Stack.pCurrent - (int)penv->Stack.pPageStart) / 16 + ((penv->Stack.Pages.Size - 1) << 5));
    ((GASStringNode *)tmp2)->Release();
    ((GASPagedStack<GASValue, 32> *)((char *)penv + 0x4))->Pop1();
}
#endif

#ifdef NON_MATCHING
// 0x804F7B60, size 0x114, line 82. Compiles, but does not match the original code.
void GASMovieClipLoader::NotifyOnLoadError(GASEnvironment *penv, GFxASCharacter *ptarget, const char *errorCode, int status) {
    GFxASCharacter *tmp1;
    tmp1 = ptarget;
    int tmp2;
    tmp2 = status;
    ((GASPagedStack<GASValue, 32> *)((char *)penv + 0x4))->Push<int>(tmp2);
    int tmp4;
    ((GASEnvironment *)&tmp4)->CreateConstString((const char *)penv);
    ((GASPagedStack<GASValue, 32> *)((char *)penv + 0x4))->Push<GASString>(*(const GASString *)&tmp4);
    ((GASStringNode *)tmp4)->Release();
    ((GASPagedStack<GASValue, 32> *)((char *)penv + 0x4))->Push<GFxASCharacter *>(tmp1);
    int tmp3;
    ((GASEnvironment *)&tmp3)->CreateConstString((const char *)penv);
    if (this) {
    }
    GASAsBroadcaster::BroadcastMessage(penv, static_cast<GASObjectInterface *>(this), *(const GASString *)&tmp3, 3, ((int)penv->Stack.pCurrent - (int)penv->Stack.pPageStart) / 16 + ((penv->Stack.Pages.Size - 1) << 5));
    ((GASStringNode *)tmp3)->Release();
    ((GASPagedStack<GASValue, 32> *)((char *)penv + 0x4))->Pop3();
}
#endif

// 0x804F7C80, size 0x1C8, TODO: NotifyOnLoadProgress__18GASMovieClipLoaderFP14GASEnvironmentP14GFxASCharacterii
// 0x804F7E50, size 0x1DC
#pragma dont_inline on
void emit_2(std::ghash_set<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf> > *p, const std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_ref &a0) { p->add(a0); }
#pragma dont_inline reset
void flush_2() {}

// 0x804F8030, size 0x4
#pragma dont_inline on
void emit_3(std::ghashset_entry<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf> *p, unsigned long a0) { p->std::ghashset_entry<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf>::set_cached_hash(a0); }
#pragma dont_inline reset
void flush_3() {}

// 0x804F8040, size 0x50
#pragma dont_inline on
void emit_4(std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor> *p, const std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_ref &a0) { p->std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::operator=(a0); }
#pragma dont_inline reset
void flush_4() {}

// 0x804F8090, size 0x3C
#pragma dont_inline on
void emit_5(std::ghashset_entry<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf> *p, const std::ghashset_entry<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf> &a0) { ::new (p) std::ghashset_entry<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf>(a0); }
#pragma dont_inline reset
void flush_5() {}

// 0x804F80D0, size 0x44
#pragma dont_inline on
void emit_6(const std::ghashset_entry<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf> *p, unsigned long a0) { p->std::ghashset_entry<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf>::get_cached_hash(a0); }
#pragma dont_inline reset
void flush_6() {}

// 0x804F8120, size 0x78, TODO: __dt__Q23std91ghash_node<9GFxString,Q218GASMovieClipLoader12ProgressDesc,Q29GFxString17NoCaseHashFunctor>Fv
// 0x804F81A0, size 0x34
#pragma dont_inline on
void emit_7(std::ghashset_entry<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf> *p, const std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor> &a0, long a1) { ::new (p) std::ghashset_entry<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf>(a0, a1); }
#pragma dont_inline reset
void flush_7() {}

// 0x804F81E0, size 0x38
#pragma dont_inline on
void emit_8(std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor> *p, const std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_ref &a0) { ::new (p) std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>(a0); }
#pragma dont_inline reset
void flush_8() {}

// 0x804F8220, size 0x14
#pragma dont_inline on
void emit_9(const std::ghashset_entry<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf> *p) { p->std::ghashset_entry<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf>::is_empty(); }
#pragma dont_inline reset
void flush_9() {}

// 0x804F8240, size 0x14
#pragma dont_inline on
void emit_10(std::ghash_set<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf> > *p, unsigned long a0) { p->std::ghash_set<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf> >::E(a0); }
#pragma dont_inline reset
void flush_10() {}

// 0x804F8260, size 0x290, TODO: check_expand__Q23std574ghash_set<Q23std91ghash_node<9GFxString,Q218GASMovieClipLoader12ProgressDesc,Q29GFxString17NoCaseHashFunctor>,Q33std91ghash_...
// 0x804F84F0, size 0x68, TODO: clear__Q23std227ghashset_entry<Q23std91ghash_node<9GFxString,Q218GASMovieClipLoader12ProgressDesc,Q29GFxString17NoCaseHashFunctor>,Q33std91ghash_no...
// 0x804F8560, size 0x41C
#pragma dont_inline on
void emit_11(std::ghash_set<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf> > *p, const std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor> &a0) { p->add(a0); }
#pragma dont_inline reset
void flush_11() {}

// 0x804F8980, size 0x18
#pragma dont_inline on
void emit_12(const std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor> *p) { p->std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::get_hash(); }
#pragma dont_inline reset
void flush_12() {}

// 0x804F89A0, size 0x14, TODO: __ct__Q218GASMovieClipLoader12ProgressDescFRCQ218GASMovieClipLoader12ProgressDesc
// 0x804F89C0, size 0xC
#pragma dont_inline on
void emit_13(std::ghash_set<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf> > *p) { ::new (p) std::ghash_set<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf> >(); }
#pragma dont_inline reset
void flush_13() {}

// 0x804F89D0, size 0xC8, TODO: clear__Q23std574ghash_set<Q23std91ghash_node<9GFxString,Q218GASMovieClipLoader12ProgressDesc,Q29GFxString17NoCaseHashFunctor>,Q33std91ghash_node<9G...
// 0x804F8AA0, size 0xC
#pragma dont_inline on
void emit_14(std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_ref *p, const GFxString &a0, const GASMovieClipLoader::ProgressDesc &a1) { ::new (p) std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_ref(a0, a1); }
#pragma dont_inline reset
void flush_14() {}

// 0x804F8AB0, size 0x144
#pragma dont_inline on
void emit_15(std::ghash_set<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf> > *p, const GFxString &a0) { p->get_alt(a0); }
#pragma dont_inline reset
void flush_15() {}

#ifdef NON_MATCHING
// 0x804F8C00, size 0x334, line 118. Compiles, but does not match the original code.
void GASMovieClipLoaderProto::GetProgress(const GASFnCall &fn) {
    if (fn.NArgs >= 1) {
        fn.Result->SetUndefined();
        if (fn.ThisPtr->GetObjectType() == 23) {
            GASMovieClipLoaderProto *c1 = static_cast<GASMovieClipLoaderProto *>(fn.ThisPtr);
            GPtr<GASObject> v11 = *new GASObject(fn.Env);
            {
                GASString path = fn.Arg(0).ToString(fn.Env, -1);
                GFxString tmp7;
                __ct__9GFxStringFPCc(&tmp7, path.pNode->pData);
                std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor> *t2 = ((std::ghash_set<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_althashf, std::ghashset_entry<std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>, std::ghash_node<GFxString, GASMovieClipLoader::ProgressDesc, GFxString::NoCaseHashFunctor>::node_hashf> > *)&c1->ProgressInfo)->get_alt<GFxString>(tmp7);
                GASMovieClipLoader::ProgressDesc *v12;
                if (t2) {
                    v12 = &t2->second;
                } else {
                    v12 = 0;
                }
                GASMovieClipLoader::ProgressDesc *pprogress = (GASMovieClipLoader::ProgressDesc *)&tmp7.pData->RefCount;
                if (!(GAtomic_ExchangeAdd((unsigned long *)pprogress, 0xffffffff) - 1)) {
                    GASValue::operator delete(tmp7.pData);
                }
                if (v12) {
                    {
                        GASValue tmp9((double)v12->LoadedBytes);
                        ((GASObjectInterface *)((char *)v11.GetPtr() + 0x10))->SetConstMemberRaw(&fn.Env->StringContext, "bytesLoaded", tmp9);
                    }
                    GASValue tmp8((double)v12->TotalBytes);
                    ((GASObjectInterface *)((char *)v11.GetPtr() + 0x10))->SetConstMemberRaw(&fn.Env->StringContext, "bytesTotal", tmp8);
                }
                fn.Result->SetAsObject((GASObject *)v11.GetPtr());
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x804F8F40, size 0x26C, line 144. Compiles, but does not match the original code.
void GASMovieClipLoaderProto::LoadClip(const GASFnCall &fn) {
    GASValue *t1 = fn.Result;
    t1->DropRefs();
    t1->T.Type = 2;
    t1->V.BooleanValue = false;
    GASMovieClipLoader *pmovieClipLoader;
    if (fn.NArgs >= 2) {
        pmovieClipLoader = 0;
        if (fn.ThisPtr->GetObjectType() == 23) {
            pmovieClipLoader = static_cast<GASMovieClipLoader *>(fn.ThisPtr);
        }
        GASString urlStr = fn.Arg(0).ToString(fn.Env, -1);
        GFxASCharacter *v2;
        if (fn.Arg(1).T.Type == 6) {
            GASValue &t2 = fn.Arg(1);
            GASEnvironment *t3 = fn.Env;
            GFxASCharacter *t4 = t2.ToASCharacter(t3);
            if (t4) {
                t4->pRefCountImpl->pAddRef(t4);
            }
            if (0) {
                ((void (*)(int, int))*(int *)((char *)*(int *)((char *)0 + 0x4) + 0x4))(0, 0);
            }
            v2 = t4;
        } else {
            GASString tmp1 = fn.Arg(1).ToString(fn.Env, -1);
            GASEnvironment *t5 = fn.Env;
            GFxASCharacter *t6 = t5->FindTarget(tmp1, 0);
            if (t6) {
                t6->pRefCountImpl->pAddRef(t6);
            }
            if (0) {
                ((void (*)(int, int))*(int *)((char *)*(int *)((char *)0 + 0x4) + 0x4))(0, 0);
            }
            v2 = t6;
            unsigned long t7 = tmp1.pNode->RefCount;
            tmp1.pNode->RefCount--;
            if (!tmp1.pNode->RefCount) {
                tmp1.pNode->ReleaseNode();
            }
        }
        if (!v2) {
            if (v2) {
                v2->pRefCountImpl->pRelease(v2, 0);
            }
            GASStringNode *t8 = urlStr.pNode;
            unsigned long t9 = t8->RefCount;
            t8->RefCount--;
            if (!t8->RefCount) {
                t8->ReleaseNode();
            }
        } else {
            fn.Env->GetMovieRoot()->AddLoadQueueEntry(v2, urlStr.ToCStr(), (GFxLoadQueueEntry::LoadMethod)0, pmovieClipLoader);
            GASValue *t10 = fn.Result;
            t10->DropRefs();
            t10->T.Type = 2;
            t10->V.BooleanValue = true;
            if (v2) {
                v2->pRefCountImpl->pRelease(v2, 0);
            }
            GASStringNode *t11 = urlStr.pNode;
            unsigned long t12 = t11->RefCount;
            t11->RefCount--;
            if (!t11->RefCount) {
                t11->ReleaseNode();
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x804F91B0, size 0x1D4, line 170. Compiles, but does not match the original code.
void GASMovieClipLoaderProto::UnloadClip(const GASFnCall &fn) {
    fn.Result->SetBool(false);
    if (fn.NArgs >= 1) {
        GFxASCharacter *v2;
        if (fn.Arg(0).T.Type == 6) {
            GASValue &t1 = fn.Arg(0);
            GASEnvironment *t2 = fn.Env;
            GFxASCharacter *t3 = t1.ToASCharacter(t2);
            v2 = t3;
            if (t3) {
                t3->AddRef();
            }
            if (0) {
                ((void (*)(int, int))*(int *)((char *)*(int *)((char *)0 + 0x4) + 0x4))(0, 0);
            }
        } else {
            GASEnvironment *t4 = fn.Env;
            GFxASCharacter *t5 = t4->FindTarget(fn.Arg(0).ToString(fn.Env, -1), 0);
            v2 = t5;
            if (t5) {
                t5->AddRef();
            }
            if (0) {
                ((void (*)(int, int))*(int *)((char *)*(int *)((char *)0 + 0x4) + 0x4))(0, 0);
            }
        }
        if (!v2) {
            if (v2) {
                v2->Release(0);
            }
        } else {
            GASEnvironment *t6 = fn.Env;
            t6->GetMovieRoot()->AddLoadQueueEntry(v2, "", (GFxLoadQueueEntry::LoadMethod)0, 0);
            fn.Result->SetBool(true);
            if (v2) {
                v2->Release(0);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x804F9390, size 0x2F8, line 199. Compiles, but does not match the original code.
extern const GASNameFunction GASArrayFunctionTable[];
extern const GASNameFunction GAS_AsBcFunctionTable[];
extern const GASNameFunction GAS_BooleanFunctionTable[];
extern const GASNameFunction GAS_ButtonFunctionTable[];
extern const GASNameFunction GAS_ColorFunctionTable[];
extern const GASNameFunction GAS_DateFunctionTable[];
extern const GASNameFunction GAS_FunctionObjectTable[];
extern const GASNameFunction GAS_MatrixFunctionTable[];
extern const GASNameFunction GAS_MouseFunctionTable[];
extern const GASNameFunction GAS_MovieClipLoaderFuncTable[];
extern const GASNameFunction GAS_SoundFunctionTable[];
extern const GASNameFunction GAS_StringFunctionTable[];
extern const GASNameFunction GAS_TextFieldExtFunctionTable[];
extern const GASNameFunction GAS_TextFieldFunctionTable[];
extern const GASNameFunction GAS_TextFormatFunctionTable[];
extern const GASNameFunction GFx_BitmapDataFunctionTable[];
extern const GASNameFunction GFx_StageFunctionTable[];
extern const GASNameFunction MovieClipFunctionTable[];
extern const GASNameFunction NumberFunctionTable[];
GASMovieClipLoaderProto::GASMovieClipLoaderProto(GASStringContext *psc, GASObject *prototype, const GASFunctionRef &constructor) : GASPrototype<GASMovieClipLoader, GASEnvironment>(psc, prototype, constructor) {
    InitFunctionMembers(psc, GAS_MovieClipLoaderFuncTable, prototype);
}
#endif

// 0x804F9690, size 0xC8, TODO: __dt__51GASPrototype<18GASMovieClipLoader,14GASEnvironment>Fv
// 0x804F9760, size 0xC0, TODO: __dt__18GASMovieClipLoaderFv
// 0x804F9820, size 0x4C, line 206
GASMovieClipLoaderCtorFunction::GASMovieClipLoaderCtorFunction(GASStringContext *a0) : GASFunctionObject(GASMovieClipLoaderCtorFunction::GlobalCtor) {
}

// 0x804F9870, size 0xC4, line 211
void GASMovieClipLoaderCtorFunction::GlobalCtor(const GASFnCall &fn) {
    void *t1 = GMemory::Alloc(52);
    if (t1) {
        *(int *)t1 = 0x56471e89;
        *(int *)((char *)t1 + 0x4) = 0x9fe1234a;
    }
    void *v1 = t1;
    if (t1) {
        GASEnvironment *t2 = fn.Env;
        v1 = __ct__18GASMovieClipLoaderFP14GASEnvironment(t1, t2);
    }
    void *v2 = v1;
    void *v3 = v1;
    if (v1) {
        v3 = (void *)((char *)v1 + 0x10);
    }
    if (v1) {
        v2 = (void *)((char *)v1 + 0x10);
    }
    GASAsBroadcaster::AddListener(fn.Env, (GASObjectInterface *)v2, (GASObjectInterface *)v3);
    fn.Result->SetAsObject((GASObject *)v1);
    if (v1) {
        ((void (*)(void *, int))*(int *)((char *)*(int *)((char *)v1 + 0x4) + 0x4))(v1, 0);
    }
}

// 0x804F9940, size 0x58
#pragma dont_inline on
void emit_16(GASMovieClipLoaderCtorFunction *p) { p->GASMovieClipLoaderCtorFunction::~GASMovieClipLoaderCtorFunction(); }
#pragma dont_inline reset
void flush_16() {}

// 0x804F99A0, size 0xA4
#pragma dont_inline on
void emit_17(GASMovieClipLoaderProto *p) { p->GASMovieClipLoaderProto::~GASMovieClipLoaderProto(); }
#pragma dont_inline reset
void flush_17() {}

// 0x804F9A50, size 0x104
#pragma dont_inline on
void emit_18(const GASPrototype<GASMovieClipLoader, GASEnvironment> *p, GASEnvironment *a0, const GASObject *a1) { p->GASPrototype<GASMovieClipLoader, GASEnvironment>::DoesImplement(a0, a1); }
#pragma dont_inline reset
void flush_18() {}

// 0x804F9B60, size 0x300
#pragma dont_inline on
void emit_19(GASPrototype<GASMovieClipLoader, GASEnvironment> *p, GASStringContext *a0, int a1, GASFunctionObject *a2) { p->GASPrototype<GASMovieClipLoader, GASEnvironment>::AddInterface(a0, a1, a2); }
#pragma dont_inline reset
void flush_19() {}

// 0x804F9E60, size 0x260
#pragma dont_inline on
void emit_20(GASPrototype<GASMovieClipLoader, GASEnvironment> *p, GASStringContext *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASMovieClipLoader, GASEnvironment>::GetMemberRaw(a0, a1, a2); }
#pragma dont_inline reset
void flush_20() {}

// 0x804FA0C0, size 0xC
#pragma dont_inline on
void emit_21(GASPrototype<GASMovieClipLoader, GASEnvironment> *p) { p->GASPrototype<GASMovieClipLoader, GASEnvironment>::GetConstructor(); }
#pragma dont_inline reset
void flush_21() {}

// 0x804FA0D0, size 0x14
#pragma dont_inline on
void emit_22(GASPrototype<GASMovieClipLoader, GASEnvironment> *p, GASEnvironment *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASMovieClipLoader, GASEnvironment>::GetMember(a0, a1, a2); }
#pragma dont_inline reset
void flush_22() {}

// 0x804FA0F0, size 0x8, line 62
GASObjectInterface::ObjectType GASMovieClipLoader::GetObjectType() const {
    return (GASObjectInterface::ObjectType)23;
}

// 0x804FA100, size 0x8, TODO: @16@__dt__18GASMovieClipLoaderFv
// 0x804FA110, size 0x8, TODO: @16@__dt__51GASPrototype<18GASMovieClipLoader,14GASEnvironment>Fv
// 0x804FA120, size 0x8, TODO: @16@AddInterface__51GASPrototype<18GASMovieClipLoader,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject
// 0x804FA130, size 0x8, TODO: @16@GetMemberRaw__51GASPrototype<18GASMovieClipLoader,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue
// 0x804FA140, size 0x8, TODO: @16@GetMember__51GASPrototype<18GASMovieClipLoader,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue
// 0x804FA150, size 0x8, TODO: @16@GetObjectType__18GASMovieClipLoaderCFv
// 0x804FA160, size 0x8, TODO: @16@__dt__23GASMovieClipLoaderProtoFv
// 0x804FA170, size 0x8, TODO: @16@__dt__30GASMovieClipLoaderCtorFunctionFv
