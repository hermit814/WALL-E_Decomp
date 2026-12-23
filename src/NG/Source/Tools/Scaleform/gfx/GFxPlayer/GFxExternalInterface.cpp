// GFxExternalInterface.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x804B3B50, size 0x2F0, TODO: __ct__25GASExternalInterfaceProtoFP16GASStringContextP9GASObjectRC14GASFunctionRef
// 0x804B3E40, size 0xBC
#pragma dont_inline on
void emit_1(GASPrototype<GASExternalInterface, GASEnvironment> *p) { p->GASPrototype<GASExternalInterface, GASEnvironment>::~GASPrototype(); }
#pragma dont_inline reset
void flush_1() {}

// 0x804B3F00, size 0xB0
#pragma dont_inline on
void emit_2(GASExternalInterface *p) { p->GASExternalInterface::~GASExternalInterface(); }
#pragma dont_inline reset
void flush_2() {}

#ifdef NON_MATCHING
// 0x804B3FB0, size 0x38, line 47. Compiles, but does not match the original code.
void GASExternalInterfaceProto::GlobalCtor(const GASFnCall &a0) {
    a0.Result->SetUndefined();
}
#endif

// 0x804B3FF0, size 0x1D4, TODO: __ct__32GASExternalInterfaceCtorFunctionFP16GASStringContext
#ifdef NON_MATCHING
// 0x804B41D0, size 0x124, line 71. Compiles, but does not match the original code.
bool GASExternalInterfaceCtorFunction::GetMember(GASEnvironment *penv, const GASString &name, GASValue *val) {
    GASString tmp1 = penv->StringContext.CreateConstString("available");
    GASStringNode *v2;
    bool v3;
    if (penv->StringContext.SWFVersion > 6) {
        v2 = tmp1.pNode;
        v3 = v2 == name.pNode;
    } else {
        tmp1.pNode->ResolveLowercase();
        name.pNode->ResolveLowercase();
        v2 = tmp1.pNode;
        v3 = v2->pLower == name.pNode->pLower;
    }
    unsigned long t1 = v2->RefCount;
    v2->RefCount--;
    if (!v2->RefCount) {
        tmp1.pNode->ReleaseNode();
    }
    if (v3) {
        val->SetBool(penv->GetMovieRoot()->pExtIntfHandler.pObject != 0);
        return true;
    }
    return this->GASObject::GetMember(penv, name, val);
}
#endif

// 0x804B4300, size 0x58, line 85
void GASExternalInterfaceCtorFunction::AddCallback(const GASFnCall &fn) {
    fn.Result->SetUndefined();
    fn.LogScriptWarning("Warning: ExternalInterface.addCallback is not implemented yet.\n");
}

// 0x804B4360, size 0xE4
#pragma dont_inline on
void emit_3(const GFxLogBase<GASFnCall> *p, const char *a0) { p->GFxLogBase<GASFnCall>::LogScriptWarning(a0); }
#pragma dont_inline reset
void flush_3() {}

// 0x804B4450, size 0x1F4, TODO: Call__32GASExternalInterfaceCtorFunctionFRC9GASFnCall
// 0x804B4650, size 0x58
#pragma dont_inline on
void emit_4(GASExternalInterfaceCtorFunction *p) { p->GASExternalInterfaceCtorFunction::~GASExternalInterfaceCtorFunction(); }
#pragma dont_inline reset
void flush_4() {}

// 0x804B46B0, size 0xA4
#pragma dont_inline on
void emit_5(GASExternalInterfaceProto *p) { p->GASExternalInterfaceProto::~GASExternalInterfaceProto(); }
#pragma dont_inline reset
void flush_5() {}

// 0x804B4760, size 0x104
#pragma dont_inline on
void emit_6(const GASPrototype<GASExternalInterface, GASEnvironment> *p, GASEnvironment *a0, const GASObject *a1) { p->GASPrototype<GASExternalInterface, GASEnvironment>::DoesImplement(a0, a1); }
#pragma dont_inline reset
void flush_6() {}

// 0x804B4870, size 0x300
#pragma dont_inline on
void emit_7(GASPrototype<GASExternalInterface, GASEnvironment> *p, GASStringContext *a0, int a1, GASFunctionObject *a2) { p->GASPrototype<GASExternalInterface, GASEnvironment>::AddInterface(a0, a1, a2); }
#pragma dont_inline reset
void flush_7() {}

// 0x804B4B70, size 0x260
#pragma dont_inline on
void emit_8(GASPrototype<GASExternalInterface, GASEnvironment> *p, GASStringContext *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASExternalInterface, GASEnvironment>::GetMemberRaw(a0, a1, a2); }
#pragma dont_inline reset
void flush_8() {}

// 0x804B4DD0, size 0xC
#pragma dont_inline on
void emit_9(GASPrototype<GASExternalInterface, GASEnvironment> *p) { p->GASPrototype<GASExternalInterface, GASEnvironment>::GetConstructor(); }
#pragma dont_inline reset
void flush_9() {}

// 0x804B4DE0, size 0x14
#pragma dont_inline on
void emit_10(GASPrototype<GASExternalInterface, GASEnvironment> *p, GASEnvironment *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASExternalInterface, GASEnvironment>::GetMember(a0, a1, a2); }
#pragma dont_inline reset
void flush_10() {}

// 0x804B4E00, size 0x8, line 50
GASObjectInterface::ObjectType GASExternalInterface::GetObjectType() const {
    return (GASObjectInterface::ObjectType)22;
}

// 0x804B4E10, size 0x8, TODO: @16@__dt__53GASPrototype<20GASExternalInterface,14GASEnvironment>Fv
// 0x804B4E20, size 0x8, TODO: @16@AddInterface__53GASPrototype<20GASExternalInterface,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject
// 0x804B4E30, size 0x8, TODO: @16@GetMemberRaw__53GASPrototype<20GASExternalInterface,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue
// 0x804B4E40, size 0x8, TODO: @16@GetMember__53GASPrototype<20GASExternalInterface,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue
// 0x804B4E50, size 0x8, TODO: @16@GetObjectType__20GASExternalInterfaceCFv
// 0x804B4E60, size 0x8, TODO: @16@__dt__25GASExternalInterfaceProtoFv
// 0x804B4E70, size 0x8, TODO: @16@GetMember__32GASExternalInterfaceCtorFunctionFP14GASEnvironmentRC9GASStringP8GASValue
// 0x804B4E80, size 0x8, TODO: @16@__dt__32GASExternalInterfaceCtorFunctionFv
