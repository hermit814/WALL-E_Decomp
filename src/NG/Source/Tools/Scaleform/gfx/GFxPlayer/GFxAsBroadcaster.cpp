// GFxAsBroadcaster.cpp
#define UNIT_GFxAsBroadcaster
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GKernel/GTLTypes.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GRefCount.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxObjectProto.h"

// 0x8048BB40, size 0x70, line 29
// TODO: GASAsBroadcaster::GASAsBroadcaster(GASEnvironment *)

// 0x8048BD50, size 0x7C, line 34
// TODO: void GASAsBroadcaster::commonInit(GASEnvironment *)

// 0x8048BDD0, size 0x70, line 41
void GASAsBroadcasterProto::AddListener(const GASFnCall &fn) {
    if (fn.NArgs >= 1) {
        GASValue &t1 = fn.Arg(0);
        GASEnvironment *t2 = fn.Env;
        GASAsBroadcaster::AddListener(fn.Env, fn.ThisPtr, t1.ToObjectInterface(t2));
        GASValue *t3 = fn.Result;
        t3->DropRefs();
        t3->T.Type = 2;
        t3->V.BooleanValue = true;
    }
}

// 0x8048BE40, size 0xBC, line 53
// TODO: void GASAsBroadcasterProto::BroadcastMessage(const GASFnCall &)
//   locals: GASString eventName

// 0x8048BF00, size 0x78, line 65
void GASAsBroadcasterProto::RemoveListener(const GASFnCall &fn) {
    if (fn.NArgs >= 1) {
        GASValue &t1 = fn.Arg(0);
        GASEnvironment *t2 = fn.Env;
        GASObjectInterface *t3 = t1.ToObjectInterface(t2);
        GASEnvironment *t4 = fn.Env;
        GASObjectInterface *t5 = fn.ThisPtr;
        bool t6 = GASAsBroadcaster::RemoveListener(t4, t5, t3);
        GASValue *t7 = fn.Result;
        t7->DropRefs();
        t7->T.Type = 2;
        t7->V.BooleanValue = t6;
    }
}

// 0x8048BF80, size 0x300, line 84
// TODO: GASAsBroadcasterProto::GASAsBroadcasterProto(GASStringContext *, GASObject *, const GASFunctionRef &)

// 0x8048C4E0, size 0x9C, line 90
// TODO: void GASAsBroadcasterProto::GlobalCtor(const GASFnCall &)

// 0x8048C580, size 0x12C, line 103
// TODO: GASAsBroadcasterCtorFunction::GASAsBroadcasterCtorFunction(GASStringContext *)

// 0x8048C6B0, size 0x7C, line 113
// TODO: void GASAsBroadcasterCtorFunction::Initialize(const GASFnCall &)
//   locals: GASObjectInterface *ptr

// 0x8048C730, size 0x44, line 122
bool GASAsBroadcaster::Initialize(GASStringContext *psc, GASObjectInterface *pobj) {
    GASAsBroadcaster::InitializeProto(psc, pobj);
    return GASAsBroadcaster::InitializeInstance(psc, pobj);
}

// 0x8048C780, size 0x11C, line 128
// TODO: bool GASAsBroadcaster::InitializeProto(GASStringContext *, GASObjectInterface *)

// 0x8048C8A0, size 0x100, line 140
// TODO: bool GASAsBroadcaster::InitializeInstance(GASStringContext *, GASObjectInterface *)

// 0x8048C9A0, size 0x1B0, line 150
// TODO: bool GASAsBroadcaster::AddListener(GASEnvironment *, GASObjectInterface *, GASObjectInterface *)
//   locals: GASValue listenersVal; GASObject *pobj; GASValue val; unsigned int n; unsigned int i

// 0x8048CB50, size 0x18C, line 180
// TODO: bool GASAsBroadcaster::RemoveListener(GASEnvironment *, GASObjectInterface *, GASObjectInterface *)
//   locals: GASValue listenersVal; GASObject *pobj; int i

// 0x8048CCE0, size 0x2EC, line 209
// TODO: bool GASAsBroadcaster::BroadcastMessage(GASEnvironment *, GASObjectInterface *, const GASString &, int, int)
//   locals: GASValue listenersVal; GASObject *pobj; unsigned int n; unsigned int i; GASObjectInterface *plistener; GASValu
//           e methodVal; GASValue result; GASFunctionRef method

// Functions without line information
// 0x8048C350, size 0x190
// TODO: __dt__16GASAsBroadcasterFv

// 0x8048CFD0, size 0x58
// TODO: __dt__28GASAsBroadcasterCtorFunctionFv

// 0x8048D030, size 0xA4
// TODO: __dt__21GASAsBroadcasterProtoFv

// 0x8048D780, size 0x8
// TODO: @16@__dt__16GASAsBroadcasterFv

// 0x8048D790, size 0x8
// TODO: @16@__dt__49GASPrototype<16GASAsBroadcaster,14GASEnvironment>Fv

// 0x8048D7A0, size 0x8
// TODO: @16@AddInterface__49GASPrototype<16GASAsBroadcaster,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject

// 0x8048D7B0, size 0x8
// TODO: @16@GetMemberRaw__49GASPrototype<16GASAsBroadcaster,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue

// 0x8048D7C0, size 0x8
// TODO: @16@GetMember__49GASPrototype<16GASAsBroadcaster,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue

// 0x8048D7D0, size 0x8
// TODO: @16@__dt__21GASAsBroadcasterProtoFv

// 0x8048D7E0, size 0x8
// TODO: @16@__dt__28GASAsBroadcasterCtorFunctionFv

