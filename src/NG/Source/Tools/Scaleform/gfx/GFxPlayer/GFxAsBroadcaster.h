#ifndef INC_GFXASBROADCASTER_H
#define INC_GFXASBROADCASTER_H

#include "GFxObject.h"
#include "GFxAction.h"
#include "GFxCharacter.h"
#include "GFxObjectProto.h"

struct GASAsBroadcaster : public GASObject {
    struct ListenerObject;
    struct ListenerObject {
        GPtr<GASObject> Object;
        GPtr<GFxASCharacter> Character;
        ListenerObject();
    };
    std::garray<GASAsBroadcaster::ListenerObject> Listeners;
    GASAsBroadcaster(GASEnvironment *);
    void commonInit(GASEnvironment *);
    static bool AddListener(GASEnvironment *, GASObjectInterface *, GASObjectInterface *);
    static bool BroadcastMessage(GASEnvironment *, GASObjectInterface *, const GASString &, int, int);
    static bool RemoveListener(GASEnvironment *, GASObjectInterface *, GASObjectInterface *);
    static bool Initialize(GASStringContext *, GASObjectInterface *);
    static bool InitializeProto(GASStringContext *, GASObjectInterface *);
    static bool InitializeInstance(GASStringContext *, GASObjectInterface *);
    GASAsBroadcaster(GASStringContext *psc) {}
};
//? GASAsBroadcaster::ListenerObject::ListenerObject()  debug 0x38  debug GFxAsBroadcaster
//? GASAsBroadcaster::ListenerObject::~ListenerObject()  debug 0x68  debug GFxAsBroadcaster
//? GASAsBroadcaster::~GASAsBroadcaster()  debug 0x68  GFxAsBroadcaster

struct GASAsBroadcasterProto : public GASPrototype<GASAsBroadcaster, GASEnvironment> {
    static void AddListener(const GASFnCall &);
    static void BroadcastMessage(const GASFnCall &);
    static void RemoveListener(const GASFnCall &);
    GASAsBroadcasterProto(GASStringContext *, GASObject *, const GASFunctionRef &);
    static void GlobalCtor(const GASFnCall &);
};
//? GASAsBroadcasterProto::~GASAsBroadcasterProto()  debug 0x58  GFxAsBroadcaster

struct GASAsBroadcasterCtorFunction : public GASFunctionObject {
    static const GASNameFunction StaticFunctionTable[2];
    static void Initialize(const GASFnCall &);
    GASAsBroadcasterCtorFunction(GASStringContext *);
};
//? GASAsBroadcasterCtorFunction::~GASAsBroadcasterCtorFunction()  debug 0x58  GFxAsBroadcaster

#endif
