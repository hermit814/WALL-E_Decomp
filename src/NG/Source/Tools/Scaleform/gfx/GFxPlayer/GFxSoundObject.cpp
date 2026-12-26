// GFxSoundObject.cpp - ActionScript Sound class; there is no sound output, the functions only exist

#include "GFxSoundObject.h"
#include "GFxAction.h"
#include "GFxFunction.h"

void GASSoundProto::Start(const GASFnCall &fn) {}

void GASSoundProto::Stop(const GASFnCall &fn) {}

void GASSoundProto::Attach(const GASFnCall &fn) {}

void GASSoundProto::GetBytesLoaded(const GASFnCall &fn) { fn.Result->SetInt(0); }
void GASSoundProto::GetBytesTotal(const GASFnCall &fn) { fn.Result->SetInt(0); }
void GASSoundProto::GetPan(const GASFnCall &fn) { fn.Result->SetInt(0); }
void GASSoundProto::GetTransform(const GASFnCall &fn) { fn.Result->SetUndefined(); }
void GASSoundProto::GetVolume(const GASFnCall &fn) { fn.Result->SetInt(0); }
void GASSoundProto::LoadSound(const GASFnCall &fn) {}
void GASSoundProto::SetPan(const GASFnCall &fn) {}
void GASSoundProto::SetTransform(const GASFnCall &fn) {}
void GASSoundProto::SetVolume(const GASFnCall &fn) {}

void GASSoundProto::GlobalCtor(const GASFnCall &fn) {
    GPtr<GASObject> sound = *new GASSoundObject(fn.Env);
    fn.Result->SetAsObject(sound);
}

static const GASNameFunction GAS_SoundFunctionTable[] = {
    {"attachSound", GASSoundProto::Attach},
    {"getBytesLoaded", GASSoundProto::GetBytesLoaded},
    {"getBytesTotal", GASSoundProto::GetBytesTotal},
    {"getPan", GASSoundProto::GetPan},
    {"getTransform", GASSoundProto::GetTransform},
    {"getVolume", GASSoundProto::GetVolume},
    {"loadSound", GASSoundProto::LoadSound},
    {"setPan", GASSoundProto::SetPan},
    {"setTransform", GASSoundProto::SetTransform},
    {"setVolume", GASSoundProto::SetVolume},
    {"start", GASSoundProto::Start},
    {"stop", GASSoundProto::Stop},
    {0, 0},
};

GASSoundProto::GASSoundProto(GASStringContext *psc, GASObject *pprototype, const GASFunctionRef &constructor)
    : GASPrototype<GASSoundObject, GASEnvironment>(psc, pprototype, constructor) {
    InitFunctionMembers(psc, GAS_SoundFunctionTable, pprototype);
}
