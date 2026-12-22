// GFxAction.cpp
#define UNIT_GFxAction
#define INLINE_DTORS
#include "walle/gfx_types.h"

// Functions and globals defined in other units, or later in this one
namespace GMemory { void Free(void *); }
namespace GFxRandom { unsigned long NextRandom(); }
namespace GNewOverrideBase { void __dl(void *); }
extern "C" double acos(double);
extern "C" double asin(double);
extern "C" double atan(double);
extern "C" double atan2(double, double);
extern "C" double cos(double);
extern "C" double exp(double);
extern "C" double pow(double, double);
extern "C" double sin(double);
extern "C" double sqrt(double);
extern "C" int strcmp(const char *, const char *);
extern "C" double tan(double);
#ifdef NON_MATCHING
namespace GMemory { void *Alloc(unsigned long); }
namespace GMemory { void *Realloc(void *, unsigned long); }
extern "C" void *memset(void *, int, unsigned long);
#endif

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxValue.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxLog.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxFunction.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxASString.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxAction.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxStringBuiltins.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GTLTypes.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GRefCount.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxObject.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxString.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GMath.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxCharacter.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxMovieDef.h"
#include "NG/Source/Tools/Scaleform/gfx/GRenderer/GRenderer.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GFunctions.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxActionTypes.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GTypes2DF.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxResource.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxPlayerImpl.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxEvent.h"
#include "NG/Source/Tools/Scaleform/gfx/GKernel/GMemory.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxObjectProto.h"
#include "NG/Source/Tools/Scaleform/gfx/GFxPlayer/GFxSprite.h"

// 0x8045C900, size 0x118, line 117
// TODO: bool GAS_Invoke(const GASValue &, GASValue *, GASObjectInterface *, GASEnvironment *, int, int)
//   locals: GASFunctionRef func

// 0x8045CC10, size 0x14C, line 140
// TODO: bool GAS_Invoke(const GASValue &, GASValue *, const GASValue &, GASEnvironment *, int, int)
//   locals: GASFunctionRef func

// 0x8045CD60, size 0x620, line 165
// TODO: bool GAS_InvokeParsed(const char *, GASValue *, GASObjectInterface *, GASEnvironment *, const char *, __va_list_struct *)
//   locals: GFxLog *plog; GFxASCharacter *pnewTarget; GASValue method; GASValue owner; GASFunctionRef func; int nargs; boo
//           l retVal; char *p; char c; int i; int i1; int i0

// 0x8045E350, size 0x218, line 337
// TODO: bool GAS_Invoke(const char *, GASValue *, GASObjectInterface *, GASEnvironment *, int, int)
//   locals: GFxASCharacter *pnewTarget; GASValue method; GASValue owner; GASFunctionRef func

#ifdef NON_MATCHING
// 0x8045E570, size 0x70, line 394. Compiles, but does not match the original code.
void GAS_Math_fabs(const GASFnCall &fn) {
    GASValue &t1 = fn.Arg(0);
    GASEnvironment *t2 = fn.Env;
    double t3 = t1.ToNumber(t2);
    GASValue *t4 = fn.Result;
    if (t4->T.Type >= 4) {
        t4->DropRefs();
    }
    t4->T.Type = 3;
    t4->NV.NumberValue = __fabs(t3);
}
#endif

// 0x8045E5E0, size 0x6C, line 395
void GAS_Math_acos(const GASFnCall &fn) {
    GASValue &t1 = fn.Arg(0);
    GASEnvironment *t2 = fn.Env;
    double t3 = t1.ToNumber(t2);
    double t4 = acos(t3);
    GASValue *t5 = fn.Result;
    if (t5->T.Type >= 4) {
        t5->DropRefs();
    }
    t5->T.Type = 3;
    t5->NV.NumberValue = t4;
}

// 0x8045E650, size 0x6C, line 396
void GAS_Math_asin(const GASFnCall &fn) {
    GASValue &t1 = fn.Arg(0);
    GASEnvironment *t2 = fn.Env;
    double t3 = t1.ToNumber(t2);
    double t4 = asin(t3);
    GASValue *t5 = fn.Result;
    if (t5->T.Type >= 4) {
        t5->DropRefs();
    }
    t5->T.Type = 3;
    t5->NV.NumberValue = t4;
}

// 0x8045E6C0, size 0x6C, line 397
void GAS_Math_atan(const GASFnCall &fn) {
    GASValue &t1 = fn.Arg(0);
    GASEnvironment *t2 = fn.Env;
    double t3 = t1.ToNumber(t2);
    double t4 = atan(t3);
    GASValue *t5 = fn.Result;
    if (t5->T.Type >= 4) {
        t5->DropRefs();
    }
    t5->T.Type = 3;
    t5->NV.NumberValue = t4;
}

// 0x8045E730, size 0x6C, line 398
// TODO: void GAS_Math_ceil(const GASFnCall &)
//   locals: double arg

// 0x8045E7A0, size 0x6C, line 399
void GAS_Math_cos(const GASFnCall &fn) {
    GASValue &t1 = fn.Arg(0);
    GASEnvironment *t2 = fn.Env;
    double t3 = t1.ToNumber(t2);
    double t4 = cos(t3);
    GASValue *t5 = fn.Result;
    if (t5->T.Type >= 4) {
        t5->DropRefs();
    }
    t5->T.Type = 3;
    t5->NV.NumberValue = t4;
}

// 0x8045E810, size 0x6C, line 400
void GAS_Math_exp(const GASFnCall &fn) {
    GASValue &t1 = fn.Arg(0);
    GASEnvironment *t2 = fn.Env;
    double t3 = t1.ToNumber(t2);
    double t4 = exp(t3);
    GASValue *t5 = fn.Result;
    if (t5->T.Type >= 4) {
        t5->DropRefs();
    }
    t5->T.Type = 3;
    t5->NV.NumberValue = t4;
}

// 0x8045E880, size 0x6C, line 401
// TODO: void GAS_Math_floor(const GASFnCall &)
//   locals: double arg

// 0x8045E8F0, size 0x6C, line 402
// TODO: void GAS_Math_log(const GASFnCall &)
//   locals: double arg

// 0x8045E960, size 0x6C, line 403
void GAS_Math_sin(const GASFnCall &fn) {
    GASValue &t1 = fn.Arg(0);
    GASEnvironment *t2 = fn.Env;
    double t3 = t1.ToNumber(t2);
    double t4 = sin(t3);
    GASValue *t5 = fn.Result;
    if (t5->T.Type >= 4) {
        t5->DropRefs();
    }
    t5->T.Type = 3;
    t5->NV.NumberValue = t4;
}

// 0x8045E9D0, size 0x6C, line 404
void GAS_Math_sqrt(const GASFnCall &fn) {
    GASValue &t1 = fn.Arg(0);
    GASEnvironment *t2 = fn.Env;
    double t3 = t1.ToNumber(t2);
    double t4 = sqrt(t3);
    GASValue *t5 = fn.Result;
    if (t5->T.Type >= 4) {
        t5->DropRefs();
    }
    t5->T.Type = 3;
    t5->NV.NumberValue = t4;
}

// 0x8045EA40, size 0x6C, line 405
void GAS_Math_tan(const GASFnCall &fn) {
    GASValue &t1 = fn.Arg(0);
    GASEnvironment *t2 = fn.Env;
    double t3 = t1.ToNumber(t2);
    double t4 = tan(t3);
    GASValue *t5 = fn.Result;
    if (t5->T.Type >= 4) {
        t5->DropRefs();
    }
    t5->T.Type = 3;
    t5->NV.NumberValue = t4;
}

// 0x8045EAB0, size 0x8C, line 417
void GAS_Math_atan2(const GASFnCall &fn) {
    GASValue &t1 = fn.Arg(0);
    GASEnvironment *t2 = fn.Env;
    double t3 = t1.ToNumber(t2);
    GASValue &t4 = fn.Arg(1);
    GASEnvironment *t5 = fn.Env;
    double t6 = t4.ToNumber(t5);
    double t7 = atan2(t3, t6);
    GASValue *t8 = fn.Result;
    if (t8->T.Type >= 4) {
        t8->DropRefs();
    }
    t8->T.Type = 3;
    t8->NV.NumberValue = t7;
}

#ifdef NON_MATCHING
// 0x8045EB40, size 0x98, line 418. Compiles, but does not match the original code.
void GAS_Math_max(const GASFnCall &fn) {
    GASValue &t1 = fn.Arg(0);
    GASEnvironment *t2 = fn.Env;
    double t3 = t1.ToNumber(t2);
    GASValue &t4 = fn.Arg(1);
    GASEnvironment *t5 = fn.Env;
    double t6 = t4.ToNumber(t5);
    GASValue *t7 = fn.Result;
    if (t7->T.Type >= 4) {
        t7->DropRefs();
    }
    t7->T.Type = 3;
    double arg0;
    if (t3 > t6) {
        arg0 = t3;
    } else {
        arg0 = t6;
    }
    t7->NV.NumberValue = arg0;
}
#endif

#ifdef NON_MATCHING
// 0x8045EBE0, size 0x98, line 419. Compiles, but does not match the original code.
void GAS_Math_min(const GASFnCall &fn) {
    GASValue &t1 = fn.Arg(0);
    GASEnvironment *t2 = fn.Env;
    double t3 = t1.ToNumber(t2);
    GASValue &t4 = fn.Arg(1);
    GASEnvironment *t5 = fn.Env;
    double t6 = t4.ToNumber(t5);
    GASValue *t7 = fn.Result;
    if (t7->T.Type >= 4) {
        t7->DropRefs();
    }
    t7->T.Type = 3;
    double arg0;
    if (t3 < t6) {
        arg0 = t3;
    } else {
        arg0 = t6;
    }
    t7->NV.NumberValue = arg0;
}
#endif

// 0x8045EC80, size 0x8C, line 420
void GAS_Math_pow(const GASFnCall &fn) {
    GASValue &t1 = fn.Arg(0);
    GASEnvironment *t2 = fn.Env;
    double t3 = t1.ToNumber(t2);
    GASValue &t4 = fn.Arg(1);
    GASEnvironment *t5 = fn.Env;
    double t6 = t4.ToNumber(t5);
    double t7 = pow(t3, t6);
    GASValue *t8 = fn.Result;
    if (t8->T.Type >= 4) {
        t8->DropRefs();
    }
    t8->T.Type = 3;
    t8->NV.NumberValue = t7;
}

// 0x8045ED10, size 0x78, line 423
void GAS_Math_random(const GASFnCall &fn) {
    unsigned long t1 = GFxRandom::NextRandom();
    GASValue *t2 = fn.Result;
    double t3 = (double)t1;
    double t4 = t3 / 4294967295.0;
    if (t2->T.Type >= 4) {
        t2->DropRefs();
    }
    t2->T.Type = 3;
    t2->NV.NumberValue = t4;
}

// 0x8045ED90, size 0x74, line 432
// TODO: void GAS_Math_round(const GASFnCall &)
//   locals: double arg0

// 0x8045EE10, size 0x11EC, line 439
// TODO: GASObject * GFxAction_CreateMathGlobalObject(GASStringContext *)

// 0x8047FBD0, size 0x1CC, line 514
// TODO: void GASKeyAsObject::KeyListener::OnKeyDown(GASStringContext *, int, unsigned char, unsigned long)

// 0x804802A0, size 0x1CC, line 518
// TODO: void GASKeyAsObject::KeyListener::OnKeyUp(GASStringContext *, int, unsigned char, unsigned long)

// 0x80480620, size 0x8, line 534
GASObjectInterface::ObjectType GASKeyAsObject::GetObjectType() const {
    return (GASObjectInterface::ObjectType)20;
}

// 0x80460680, size 0x220, line 603
// TODO: void GASKeyAsObject::CleanupListeners()
//   locals: int i

// 0x80480470, size 0x1AC, line 649
// TODO: bool GASKeyAsObject::GetMember(GASEnvironment *, const GASString &, GASValue *)
//   locals: GPtr<GASObject> obj; unsigned long i; GASArrayObject *arrObj; GPtr<GRefCountBaseImpl> listernerRef; GASValue v
//           ; GASObjectInterface *listener

// 0x80460010, size 0x178, line 707
// TODO: void GASKeyAsObject::KeyAddListener(const GASFnCall &)
//   locals: GFxASCharacter *listenerChar; GASObjectInterface *listener; GRefCountBaseImpl *listenerRef; GASKeyAsObject *ko

// 0x80460990, size 0x80, line 744
// TODO: void GASKeyAsObject::KeyGetAscii(const GASFnCall &)

// 0x80460A10, size 0x80, line 753
// TODO: void GASKeyAsObject::KeyGetCode(const GASFnCall &)

// 0x80460A90, size 0xF8, line 762
// TODO: void GASKeyAsObject::KeyIsDown(const GASFnCall &)
//   locals: int code

// 0x80460C30, size 0xF8, line 780
// TODO: void GASKeyAsObject::KeyIsToggled(const GASFnCall &)
//   locals: int code

// 0x80460D30, size 0x144, line 797
// TODO: void GASKeyAsObject::KeyRemoveListener(const GASFnCall &)
//   locals: GFxASCharacter *listenerChar; GASObjectInterface *listener; GASKeyAsObject *ko

// 0x80461080, size 0x1214, line 834
// TODO: GASObject * GASKeyAsObject::CreateGlobalObject(GASStringContext *, GFxMovieRoot *)

// 0x80462E20, size 0x208, line 879
// TODO: void GAS_GlobalTrace(const GASFnCall &)
//   locals: GASObjectInterface *piobj; GASString arg0; char buffStr[2048]; GASValue method; GASString traceStr; GASValue r
//           esult; char *p

// 0x804630F0, size 0x208, line 922
// TODO: void GAS_GlobalParseInt(const GASFnCall &)
//   locals: int radix; GASString str; unsigned int offset; char *pstart; char *pstop; long result

// 0x80463300, size 0xD4, line 983
// TODO: void GAS_GlobalParseFloat(const GASFnCall &)
//   locals: GASString sa0; char *pstop; double result

// 0x804633E0, size 0xF8, line 996
// TODO: void GAS_GlobalIfFrameLoaded(const GASFnCall &)
//   locals: GFxSprite *psprite; int frame

// 0x804634F0, size 0xC4, line 1020
// TODO: void GAS_GlobalIsNaN(const GASFnCall &)

// 0x804635C0, size 0x11C, line 1029
// TODO: void GAS_GlobalIsFinite(const GASFnCall &)
//   locals: double val

// 0x80463760, size 0x460, line 1049
// TODO: void GAS_GlobalASSetPropFlags(const GASFnCall &)
//   locals: GASObjectInterface *obj; GASValue &arg1; unsigned char setTrue; unsigned char setFalse; GASObject *_props; GAS
//           ObjectInterface::MemberVisitor visitor; int i; GASMember member; GASString key

// 0x80480630, size 0x34, line 1116
// TODO: void MemberVisitor::Visit(const GASString &, const GASValue &, unsigned char)

// 0x80463BD0, size 0x84, line 1148
// TODO: void GAS_ASnativeMouseButtonStates(const GASFnCall &)
//   locals: unsigned int mask

// 0x80463C60, size 0x114, line 1159
// TODO: void GAS_GlobalASnative(const GASFnCall &)
//   locals: unsigned int funcId; unsigned int classId

// 0x80463DF0, size 0x138, line 1174
// TODO: void GASGlobalContext::EscapeWithMask(const char *, unsigned long, GFxString *, const unsigned int *)
//   locals: char buf[100]; char *pbuf; char *endp; unsigned int i; int ch

// 0x80463F30, size 0xC, line 1208
// TODO: void GASGlobalContext::Escape(const char *, unsigned long, GFxString *)

// 0x80463F40, size 0xC, line 1216
// TODO: void GASGlobalContext::EscapePath(const char *, unsigned long, GFxString *)

// 0x80463F50, size 0x144, line 1224
// TODO: void GASGlobalContext::Unescape(const char *, unsigned long, GFxString *)
//   locals: char buf[100]; char *endcstr; char *pbuf; char *endp; int ch

// 0x804640A0, size 0x134, line 1264
// TODO: void GAS_GlobalEscape(const GASFnCall &)
//   locals: GFxString escapedStr; GASString str

// 0x804642D0, size 0x12C, line 1276
// TODO: void GAS_GlobalUnescape(const GASFnCall &)
//   locals: GFxString unescapedStr; GASString str

// 0x80464400, size 0x134, line 1289
// TODO: void GAS_GlobalEscapeSpecialHTML(const GASFnCall &)
//   locals: GFxString escapedStr; GASString str

// 0x80464540, size 0x134, line 1301
// TODO: void GAS_GlobalUnescapeSpecialHTML(const GASFnCall &)
//   locals: GFxString unescapedStr; GASString str

// 0x80464680, size 0x4, line 1314
void GAS_GlobalUpdateAfterEvent(const GASFnCall &a0) {
}

// 0x80464690, size 0x2C0, line 1320
// TODO: GASObject * GASGlobalContext::AddPackage(GASStringContext *, GASObject *, GASObject *, const char *const )
//   locals: char buf[256]; unsigned long nameSz; char *pname; GASString memberName; GASValue pkgObjVal; unsigned long sz; 
//           char *p

// 0x804806A0, size 0x98, line 1398
// TODO: bool GASGlobalObject::GetMember(GASEnvironment *, const GASString &, GASValue *)

// 0x80480740, size 0x200, line 1413
// TODO: bool GASGlobalObject::SetMember(GASEnvironment *, const GASString &, const GASValue &, const GASPropFlags &)

// 0x804649C0, size 0x2DDC, line 1434
// TODO: GASGlobalContext::GASGlobalContext(GFxMovieRoot *)
//   locals: GASStringContext sc; GASFunctionRef objCtor; GASFunctionRef arrayCtor; GASFunctionRef stringCtor; GASFunctionR
//           ef numberCtor; GASFunctionRef boolCtor; GASFunctionRef movieClipCtor; GASFunctionRef functionCtor; GASFunction
//           Ref soundCtor; GASFunctionRef buttonCtor; GASFunctionRef textFieldCtor; GASFunctionRef colorCtor; GASFunctionR
//           ef transformCtor; GASFunctionRef matrixCtor; GASFunctionRef pointCtor; GASFunctionRef rectangleCtor; GASFuncti
//           onRef colorTransformCtor; GASFunctionRef stageCtor; GASFunctionRef selectionCtor; GASFunctionRef broadcasterCt
//           or; GASFunctionRef dateCtor; GASFunctionRef mouseCtor; GASFunctionRef extIntfCtor; GASFunctionRef movieClipLdr
//           Ctor; GASFunctionRef bmpDataCtor; GASFunctionRef capabilitiesCtor; GASFunctionRef loadVarsCtor; GASFunctionRef
//            textFormatCtor; GPtr<GASObject> objProto; GPtr<GASObject> arrayProto; GPtr<GASObject> stringProto; GPtr<GASOb
//           ject> numberProto; GPtr<GASObject> boolProto; GPtr<GASObject> movieClipProto; GPtr<GASObject> functionProto; G
//           Ptr<GASObject> soundProto; GPtr<GASObject> buttonProto; GPtr<GASObject> textFieldProto; GPtr<GASObject> colorP

// 0x80480950, size 0x24, line 1621
// TODO: void GASGlobalContext::MemberVisitor::Visit(const GASString &, const GASValue &, unsigned char)

#ifdef NON_MATCHING
// 0x80469C40, size 0x150, line 1631. Compiles, but does not match the original code.
GASGlobalContext::~GASGlobalContext() {
}
#endif

// 0x80469DA0, size 0x4, line 1681
// TODO: void GASGlobalContext::InitStandardMembers()

// 0x80469DB0, size 0xBC, line 1686
// TODO: bool GASGlobalContext::RegisterClass(GASStringContext *, const GASString &, const GASFunctionRef &)

// 0x8046B330, size 0xA4, line 1692
bool GASGlobalContext::UnregisterClass(GASStringContext *psc, const GASString &className) {
    GASFunctionRef *v1;
    if (psc->SWFVersion > 6) {
        GASFunctionRef *t1 = this->RegisteredClasses.get(className);
        v1 = t1;
    } else {
        GASFunctionRef *t2 = this->RegisteredClasses.get_CaseInsensitive(className);
        v1 = t2;
    }
    bool v2;
    if (!v1) {
        v2 = false;
    } else {
        if (psc->SWFVersion > 6) {
            this->RegisteredClasses.remove(className);
        } else {
            this->RegisteredClasses.remove_CaseInsensitive(className);
        }
        v2 = true;
    }
    return v2;
}

// 0x8046BA30, size 0x7C, line 1700
bool GASGlobalContext::FindRegisteredClass(GASStringContext *a0, const GASString &a1, GASFunctionRef *a2) {
    GASFunctionRef *v1;
    if (a0->SWFVersion > 6) {
        GASFunctionRef *t1 = this->RegisteredClasses.get(a1);
        v1 = t1;
    } else {
        GASFunctionRef *t2 = this->RegisteredClasses.get_CaseInsensitive(a1);
        v1 = t2;
    }
    bool v2;
    if (!v1) {
        v2 = false;
    } else {
        if (a2) {
            a2->Assign(*v1);
        }
        v2 = true;
    }
    return v2;
}

// 0x8046BAB0, size 0xC, line 1711
// TODO: void GASGlobalContext::UnregisterAllClasses()

// 0x80480980, size 0x160, line 1732
// TODO: void GASDoAction::Execute(GFxSprite *)

// 0x80480E60, size 0x154, line 1742
// TODO: void GASDoAction::ExecuteWithPriority(GFxSprite *, GFxActionPriority::Priority)

// 0x80480CE0, size 0x8, line 1755
bool GASDoAction::IsActionTag() const {
    return true;
}

// 0x80480CF0, size 0x160, line 1768
// TODO: void GASDoInitAction::Execute(GFxSprite *)

// 0x80480E50, size 0x8, line 1778
bool GASDoInitAction::IsActionTag() const {
    return false;
}

// 0x8046BB40, size 0x29C, line 1784
// TODO: void GFx_DoActionLoader(GFxLoadProcess *, const GFxTagInfo &)

// 0x8046C030, size 0x2BC, line 1803
// TODO: void GFx_DoInitActionLoader(GFxLoadProcess *, const GFxTagInfo &)
//   locals: GASDoAction *da

// 0x80475080, size 0xC, line 1829
GFxDisasm::GFxDisasm(GFxLog *a0, GFxLogConstants::LogMessageType a1) {
    this->pLog = a0;
    this->MsgType = a1;
}

// 0x8047E3B0, size 0xB0, line 1833
// TODO: void GFxDisasm::Log(const char *, ...)
//   locals: __va_list_struct argList[1]

// 0x80475090, size 0x8, line 1861
bool GFxActionLogger::IsVerboseAction() const {
    return this->VerboseAction;
}

// 0x8046D040, size 0x8, line 1862
bool GFxActionLogger::IsVerboseActionErrors() const {
    return this->VerboseActionErrors;
}

// 0x8046C370, size 0x98, line 1885
// TODO: GASWithStackEntry::GASWithStackEntry(GASObject *, int)

// 0x8046C480, size 0x98, line 1891
// TODO: GASWithStackEntry::GASWithStackEntry(GFxASCharacter *, int)

// 0x8046C520, size 0x578, line 1917
// TODO: void GASActionBufferData::Read(GFxStream *)
//   locals: int length; int i; GFxDisasm da

// 0x8046CB80, size 0x3C8, line 1985
// TODO: void GASActionBuffer::ProcessDeclDict(GASStringContext *, unsigned int, unsigned int, GFxActionLogger &)
//   locals: unsigned int i; unsigned int count; unsigned int ct

// 0x8046D050, size 0x114, line 2052
// TODO: void GASActionBuffer::Execute(GASEnvironment *)
//   locals: std::garray<GASWithStackEntry> EmptyWithStack

// 0x8046D330, size 0x50A8, line 2107
// TODO: void GASActionBuffer::Execute(GASEnvironment *, int, int, GASValue *, const std::garray<GASWithStackEntry> &, GASActionBuffer::ExecuteType)
//   locals: std::garray<GASWithStackEntry> WithStack; unsigned int version; bool isFunction2; GFxASCharacter *poriginalTar
//           get; GFxActionLogger log; int StopPc; int pc; int actionId; GASString retVal; GASString varString; GASString s
//           v; GASString s1; GASValue targetVal; GFxASCharacter *target; GASValue val; GFxASCharacter *ptarget; GFxASChara
//           cter::StandardMember member; GFxMovieRoot *pmovieRoot; bool lockCenter; GFxMovieRoot::DragState st; GASString 
//           s0; GASValue rv; GASFunctionRef ctorFunc; GASObjectInterface *obj; GASValue prototypeVal; GASObject *prototype
//           ; int intfNum; GASValue ctorFuncVal; GASValue protoVal; GASObject *proto; int i; GASFunctionRef intfFunc; int 
//           max; int length; char buf[2]; GASString s; wchar_t buff[2]; bool retVal; GASValue ownerVal; GASObjectInterface
//            *piobj; GASString memberName; GASString varname; GASValue result; int nargs; GASObjectInterface *ownerObj; GA
//           SValue owner; GASValue function; GASString functionName; double x; double y; double result; GASValue construct
//           or; GPtr<GASObject> pnewObj; GASString classname; GASFunctionRef func; int ArraySize; GPtr<GASObject> pobj; in

// 0x80481020, size 0x5C, line 3092
// TODO: void GASActionBuffer::EnumerateOpVisitor::Visit(const GASString &, const GASValue &, unsigned char)

// 0x80475780, size 0x40, line 4497
// TODO: void GASEnvironment::SetTarget(GFxASCharacter *)

// 0x804757C0, size 0x40, line 4503
// TODO: void GASEnvironment::SetInvalidTarget(GFxASCharacter *)

// 0x80475800, size 0x64, line 4511
// TODO: void GASEnvironment::SetTargetOnConstruct(GFxASCharacter *)

// 0x80475870, size 0x14, line 4518
// TODO: GFxLog * GASEnvironment::GetLog() const

// 0x80475890, size 0x34, line 4522
// TODO: bool GASEnvironment::IsVerboseAction() const

// 0x804758D0, size 0x3C, line 4527
// TODO: bool GASEnvironment::IsVerboseActionErrors() const

// 0x80475910, size 0x14, line 4532
// TODO: GFxMovieRoot * GASEnvironment::GetMovieRoot() const

// 0x80475930, size 0x130, line 4540
// TODO: bool GASEnvironment::GetVariable(const GASString &, GASValue *, const std::garray<GASWithStackEntry> *, GFxASCharacter **, GASValue *, unsigned int) const
//   locals: bool retVal; GASValue owner

// 0x80475A60, size 0x620, line 4573
// TODO: bool GASEnvironment::IsAvailable(const GASString &, const std::garray<GASWithStackEntry> *) const
//   locals: GFxASCharacter *target; GASString path; GASString var; GASValue val; int i; int level; char *ptail

// 0x80476120, size 0x79C, line 4652
// TODO: bool GASEnvironment::GetVariableRaw(const GASString &, GASValue *, const std::garray<GASWithStackEntry> *, GASValue *, unsigned int) const
//   locals: int i; GASLocalFrame *pLocFr; GASFunctionRef __ctor__; GASValue thisVal; int level; char *ptail; GFxASCharacte
//           r *lm

// 0x804769D0, size 0x1E4, line 4819
// TODO: bool GASEnvironment::FindOwnerOfMember(const GASString &, GASValue *, const std::garray<GASWithStackEntry> *) const
//   locals: int i

// 0x80476BC0, size 0x24C, line 4867
// TODO: bool GASEnvironment::SetVariable(const GASString &, const GASValue &, const std::garray<GASWithStackEntry> *, bool)
//   locals: GASString vs; GASValue curval; GASString var; GASValue owner; GASObjectInterface *pobj

// 0x80476E10, size 0x178, line 4913
// TODO: void GASEnvironment::SetVariableRaw(const GASString &, const GASValue &, const std::garray<GASWithStackEntry> *)
//   locals: GASValue *value; int i; GASValue dummy

// 0x80476F90, size 0x8C, line 4948
// TODO: void GASEnvironment::SetLocal(const GASString &, const GASValue &)
//   locals: GASValue *pvalue

// 0x80477020, size 0x10C, line 4978
// TODO: void GASEnvironment::AddLocal(const GASString &, const GASValue &)

// 0x804785C0, size 0x90, line 4995
// TODO: void GASEnvironment::DeclareLocal(const GASString &)
//   locals: GASValue *pvalue

// 0x80478650, size 0x1C, line 5018
// TODO: bool GASEnvironment::GetMember(const GASString &, GASValue *) const

// 0x80478950, size 0x160, line 5027
// TODO: bool GASEnvironment::DeleteMember(const GASString &)

// 0x80479160, size 0x1EC, line 5036
// TODO: void GASEnvironment::VisitMembers(GASObjectInterface::MemberVisitor *, unsigned int) const

// 0x80479350, size 0x64, line 5047
// TODO: GASValue * GASEnvironment::LocalRegisterPtr(unsigned int)

// 0x80479490, size 0x160, line 5074
// TODO: GASValue * GASEnvironment::FindLocal(const GASString &) const

// 0x80479870, size 0x160, line 5090
// TODO: GASValue * GASEnvironment::FindLocal(const GASString &)

// 0x804799D0, size 0x178, line 5106
// TODO: bool GASEnvironment::FindLocal(const GASString &, GASValue *) const

// 0x80479B50, size 0x28, line 5126
// TODO: GASLocalFrame * GASEnvironment::GetTopLocalFrame(int) const

// 0x80479B80, size 0x288, line 5135
// TODO: GASLocalFrame * GASEnvironment::CreateNewLocalFrame()

// 0x8047A060, size 0x1FC, line 5158
// TODO: bool GASEnvironment::ParsePath(GASStringContext *, const GASString &, GASString *, GASString *)
//   locals: int colonIndex; char *p

// 0x8047A270, size 0xA8, line 5205
// TODO: bool GASEnvironment::IsPath(const GASString &)

// 0x8047A320, size 0xA8, line 5234
// TODO: GFxASCharacter * GASEnvironment::FindTargetByValue(const GASValue &)

// 0x8047A3D0, size 0x890, line 5352
// TODO: bool GASEnvironment::FindVariable(const GASString &, GASValue *, const std::garray<GASWithStackEntry> *, GFxASCharacter **, GASValue *, bool, GASString *) const
//   locals: GASValue current; bool currentFound; char *p; unsigned long plength; char *delim; StringTokenizer parser; char
//            sep; GASString &token; bool memberFound; GASValue member; GFxASCharacter *m; GASObjectInterface *iobj

// 0x8047AC90, size 0x250, line 5525
// TODO: GFxASCharacter * GASEnvironment::FindTarget(const GASString &, unsigned int) const
//   locals: GFxASCharacter *env; char *p; GASString subpart

// 0x8047AEE0, size 0x408, line 5579
// TODO: unk::GPtr GASEnvironment::OperatorNew(const GASFunctionRef &, int, int)
//   locals: GASValue newObjVal; GASValue prototypeVal; GASValue result; GASFunctionRef ctor

// 0x8047B3B0, size 0xE4, line 5635
// TODO: unk::GPtr GASEnvironment::OperatorNew(const GASString &, int, int)
//   locals: GASValue ctor

// 0x8047B4A0, size 0xB4, line 5652
// TODO: GASFunctionRef GASEnvironment::GetConstructor(GASBuiltinType)
//   locals: GASValue ctor

// 0x8047B560, size 0x1C8, line 5663
// TODO: void GASEnvironment::ForceReleaseLocalFrames()
//   locals: GASValue &value

// 0x8047B730, size 0x118, line 5678
// TODO: GASValue GASEnvironment::PrimitiveToTempObject(int)
//   locals: GASBuiltinType ctorName

// 0x8047B850, size 0x348, line 5700
// TODO: bool GASEnvironment::RecursionGuardStart(GASEnvironment::RecursionType, const void *, int)

// 0x8047D2E0, size 0x200, line 5722
// TODO: void GASEnvironment::RecursionGuardEnd(GASEnvironment::RecursionType, const void *)

// 0x8047D780, size 0x30, line 5759
// TODO: GASBuiltinType GFxEventId::GetFunctionNameBuiltinType() const

// 0x8047D7B0, size 0x50, line 5808
// TODO: GASString GFxEventId::GetFunctionName(GASStringContext *) const

// 0x8047D800, size 0xB4, line 5814
// TODO: int GFxEventId::ConvertToButtonKeyCode() const
//   locals: int kc

// 0x8047D8C0, size 0x1FC, line 5844
// TODO: void GASLocalFrame::ReleaseFramesForLocalFuncs()
//   locals: GASValue &value

// 0x8047DCB0, size 0x6F8, line 5882
// TODO: void GFxDisasm::LogDisasm(const unsigned char *)
//   locals: int actionId; GASInstInfo *info; ArgFormatType fmt; int length; int i; int val; int type; u; int reg; int bool
//           Val; long val; int id; int count; int ct; unsigned short flags; int argCount; char *functionName; int argi; ch
//           ar *argName; int argRegister

// Functions without line information
// 0x80460190, size 0x74
// TODO: __dt__29GWeakPtr<17GRefCountBaseImpl>Fv

// 0x804622A0, size 0x5C
// TODO: __dt__Q216GFxKeyboardState9IListenerFv

// 0x80462300, size 0x58
// TODO: __dt__45GRefCountBase<Q216GFxKeyboardState9IListener>Fv

// 0x804626E0, size 0x58
// TODO: __dt__25GRefCountBase<9GASObject>Fv

// 0x80462890, size 0x64
// TODO: __dt__9GASMemberFv

// 0x804636E0, size 0x40
// TODO: __dt__32MemberVisitor$35568GFxAction_cppFv

// 0x804677A0, size 0x78
// TODO: __dt__Q216GASGlobalContext32MemberVisitor$36791GFxAction_cppFv

// 0x80467C80, size 0x58
// TODO: __dt__33GRefCountBase<16GASGlobalContext>Fv

// 0x80468080, size 0x78
// TODO: __dt__Q23std90ghash_node<14GASBuiltinType,16GPtr<9GASObject>,Q23std34gfixed_size_hash<14GASBuiltinType>>Fv

// 0x8046B010, size 0x14
// TODO: __ct__Q33std429ghash_set<Q23std62ghash_node<9GASString,14GASFunctionRef,20GASStringHashFunctor>,Q33std62ghash_node<9GASString,14GASFunctionRef,20GASStringHashFunctor>10node_hashf,Q33std62ghash_node<9GASString,14GASFunctionRef,20GASStringHashFunctor>13node_althashf,Q23std169ghashset_entry<Q23std62ghash_node<9GASString,14GASFunctionRef,20GASStringHashFunctor>,Q33std62ghash_node<9GASString,14GASFunctionRef,20GASStringHashFunctor>10node_hashf>>8iteratorFRCQ33std429ghash_set<Q23std62ghash_node<9GASString,14GASFunctionRef,20GASStringHashFunctor>,Q33std62ghash_node<9GASString,14GASFunctionRef,20GASStringHashFunctor>10node_hashf,Q33std62ghash_node<9GASString,14GASFunctionRef,20GASStringHashFunctor>13node_althashf,Q23std169ghashset_entry<Q23std62ghash_node<9GASString,14GASFunctionRef,20GASStringHashFunctor>,Q33std62ghash_node<9GASString,14GASFunctionRef,20GASStringHashFunctor>10node_hashf>>8iterator

// 0x8046BDE0, size 0x58
// TODO: __dt__36GRefCountBase<19GASActionBufferData>Fv

// 0x8046C2F0, size 0x78
// TODO: __dt__11GASDoActionFv

// 0x8046D270, size 0x40
// TODO: __dt__15GFxActionLoggerFv

// 0x8046D2F0, size 0x40
// TODO: __dt__Q215GASActionBuffer37EnumerateOpVisitor$46838GFxAction_cppFv

// 0x804728B0, size 0x90
// TODO: __as__17GASWithStackEntryFRC17GASWithStackEntry

// 0x804744A0, size 0x10
// TODO: __ct__Q218GASObjectInterface13MemberVisitorFv

// 0x80474A00, size 0x10
// TODO: __ct__22GFxLogBase<9GASFnCall>Fv

// 0x804754C0, size 0x10
// TODO: __ct__29GFxLogBase<15GFxActionLogger>Fv

// 0x804782F0, size 0x14
// TODO: __ct__Q33std394ghash_set<Q23std55ghash_node<9GASString,8GASValue,20GASStringHashFunctor>,Q33std55ghash_node<9GASString,8GASValue,20GASStringHashFunctor>10node_hashf,Q33std55ghash_node<9GASString,8GASValue,20GASStringHashFunctor>13node_althashf,Q23std155ghashset_entry<Q23std55ghash_node<9GASString,8GASValue,20GASStringHashFunctor>,Q33std55ghash_node<9GASString,8GASValue,20GASStringHashFunctor>10node_hashf>>8iteratorFRCQ33std394ghash_set<Q23std55ghash_node<9GASString,8GASValue,20GASStringHashFunctor>,Q33std55ghash_node<9GASString,8GASValue,20GASStringHashFunctor>10node_hashf,Q33std55ghash_node<9GASString,8GASValue,20GASStringHashFunctor>13node_althashf,Q23std155ghashset_entry<Q23std55ghash_node<9GASString,8GASValue,20GASStringHashFunctor>,Q33std55ghash_node<9GASString,8GASValue,20GASStringHashFunctor>10node_hashf>>8iterator

// 0x8047A000, size 0x58
// TODO: __dt__30GRefCountBase<13GASLocalFrame>Fv

// 0x8047CE00, size 0x14
// TODO: __ct__Q214GASEnvironment14RecursionDescrFRCQ214GASEnvironment14RecursionDescr

// 0x8047E460, size 0x7C
// TODO: __dt__15GASDoInitActionFv

// 0x8047E4E0, size 0xB0
// TODO: __dt__15GASGlobalObjectFv

// 0x8047E5F0, size 0x180
// TODO: __dt__14GASKeyAsObjectFv

// 0x8047E770, size 0x60
// TODO: __dt__Q214GASKeyAsObject11KeyListenerFv

// 0x8047E7D0, size 0x10C
// TODO: __dt__14GASSuperObjectFv

// 0x8047E8E0, size 0x58
// TODO: __dt__23GASCustomFunctionObjectFv

// 0x80480C70, size 0x58
// TODO: __dt__32GRefCountBase<15GASActionBuffer>Fv

// 0x80481080, size 0x158
// TODO: __dt__15GASActionBufferFv

// 0x804811E0, size 0x8
// TODO: @16@ToFunction__17GASFunctionObjectFv

// 0x804811F0, size 0x8
// TODO: @16@GetMember__9GASObjectFP14GASEnvironmentRC9GASStringP8GASValue

// 0x80481200, size 0x8
// TODO: @16@GetObjectType__17GASFunctionObjectCFv

// 0x80481210, size 0x8
// TODO: @16@__dt__23GASCustomFunctionObjectFv

// 0x80481220, size 0x8
// TODO: @16@IsSuper__14GASSuperObjectCFv

// 0x80481230, size 0x8
// TODO: @16@Get__constructor____14GASSuperObjectFP16GASStringContext

// 0x80481240, size 0x8
// TODO: @16@GetMemberRaw__14GASSuperObjectFP16GASStringContextRC9GASStringP8GASValue

// 0x80481250, size 0x8
// TODO: @16@SetMemberRaw__14GASSuperObjectFP16GASStringContextRC9GASStringRC8GASValueRC12GASPropFlags

// 0x80481260, size 0x8
// TODO: @16@HasMember__14GASSuperObjectFP16GASStringContextRC9GASStringb

// 0x80481270, size 0x8
// TODO: @16@VisitMembers__14GASSuperObjectCFP16GASStringContextPQ218GASObjectInterface13MemberVisitorUi

// 0x80481280, size 0x8
// TODO: @16@SetMemberFlags__14GASSuperObjectFP16GASStringContextRC9GASStringUc

// 0x80481290, size 0x8
// TODO: @16@DeleteMember__14GASSuperObjectFP16GASStringContextRC9GASString

// 0x804812A0, size 0x8
// TODO: @16@FindMember__14GASSuperObjectFP16GASStringContextRC9GASStringP9GASMember

// 0x804812B0, size 0x8
// TODO: @16@GetMember__14GASSuperObjectFP14GASEnvironmentRC9GASStringP8GASValue

// 0x804812C0, size 0x8
// TODO: @16@SetMember__14GASSuperObjectFP14GASEnvironmentRC9GASStringRC8GASValueRC12GASPropFlags

// 0x804812D0, size 0x8
// TODO: @16@__dt__14GASSuperObjectFv

// 0x804812E0, size 0x8
// TODO: @16@GetMember__14GASKeyAsObjectFP14GASEnvironmentRC9GASStringP8GASValue

// 0x804812F0, size 0x8
// TODO: @16@SetMember__9GASObjectFP14GASEnvironmentRC9GASStringRC8GASValueRC12GASPropFlags

// 0x80481300, size 0x8
// TODO: @16@GetObjectType__14GASKeyAsObjectCFv

// 0x80481310, size 0x8
// TODO: @16@__dt__14GASKeyAsObjectFv

// 0x80481320, size 0x8
// TODO: @16@Unwatch__9GASObjectFP16GASStringContextRC9GASString

// 0x80481330, size 0x8
// TODO: @16@Watch__9GASObjectFP16GASStringContextRC9GASStringRC14GASFunctionRefRC8GASValue

// 0x80481340, size 0x8
// TODO: @16@InstanceOf__9GASObjectCFP14GASEnvironmentPC9GASObjectb

// 0x80481350, size 0x8
// TODO: @16@Set__proto____9GASObjectFP16GASStringContextP9GASObject

// 0x80481360, size 0x8
// TODO: @16@GetMemberRaw__9GASObjectFP16GASStringContextRC9GASStringP8GASValue

// 0x80481370, size 0x8
// TODO: @16@SetMemberRaw__9GASObjectFP16GASStringContextRC9GASStringRC8GASValueRC12GASPropFlags

// 0x80481380, size 0x8
// TODO: @16@HasMember__9GASObjectFP16GASStringContextRC9GASStringb

// 0x80481390, size 0x8
// TODO: @16@VisitMembers__9GASObjectCFP16GASStringContextPQ218GASObjectInterface13MemberVisitorUi

// 0x804813A0, size 0x8
// TODO: @16@SetMemberFlags__9GASObjectFP16GASStringContextRC9GASStringUc

// 0x804813B0, size 0x8
// TODO: @16@DeleteMember__9GASObjectFP16GASStringContextRC9GASString

// 0x804813C0, size 0x8
// TODO: @16@FindMember__9GASObjectFP16GASStringContextRC9GASStringP9GASMember

// 0x804813D0, size 0x8
// TODO: @16@GetMember__15GASGlobalObjectFP14GASEnvironmentRC9GASStringP8GASValue

// 0x804813E0, size 0x8
// TODO: @16@SetMember__15GASGlobalObjectFP14GASEnvironmentRC9GASStringRC8GASValueRC12GASPropFlags

// 0x804813F0, size 0x8
// TODO: @16@GetObjectType__9GASObjectCFv

// 0x80481400, size 0x8
// TODO: @16@GetTextValue__9GASObjectCFP14GASEnvironment

// 0x80481410, size 0x8
// TODO: @16@__dt__15GASGlobalObjectFv

