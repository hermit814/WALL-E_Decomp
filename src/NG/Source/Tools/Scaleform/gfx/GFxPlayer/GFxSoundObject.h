#ifndef INC_GFXSOUNDOBJECT_H
#define INC_GFXSOUNDOBJECT_H

#include "GFxObject.h"
#include "GFxAction.h"
#include "GFxObjectProto.h"

struct GASSoundObject : public GASObject {
    GFxString Sound;
    int SoundId;
    GASSoundObject(GASStringContext *psc) : SoundId(0) {}
    GASSoundObject(GASEnvironment *penv) : SoundId(0) {
        GASStringContext *psc = penv->GetSC();
        Set__proto__(psc, penv->GetPrototype(GASBuiltin_Sound));
    }
};
//? GASSoundObject::~GASSoundObject()  debug 0x68  GFxSoundObject

struct GASSoundProto : public GASPrototype<GASSoundObject, GASEnvironment> {
    static void Start(const GASFnCall &);
    static void Stop(const GASFnCall &fn);
    static void Attach(const GASFnCall &);
    static void GetBytesLoaded(const GASFnCall &);
    static void GetBytesTotal(const GASFnCall &);
    static void GetPan(const GASFnCall &);
    static void GetTransform(const GASFnCall &);
    static void GetVolume(const GASFnCall &);
    static void LoadSound(const GASFnCall &);
    static void SetPan(const GASFnCall &);
    static void SetTransform(const GASFnCall &);
    static void SetVolume(const GASFnCall &);
    static void GlobalCtor(const GASFnCall &);
    GASSoundProto(GASStringContext *, GASObject *, const GASFunctionRef &);
};
//? GASSoundProto::~GASSoundProto()  debug 0x58  GFxSoundObject

#endif
