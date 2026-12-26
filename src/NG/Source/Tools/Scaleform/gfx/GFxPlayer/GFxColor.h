#ifndef INC_GFXCOLOR_H
#define INC_GFXCOLOR_H

#include "GFxObject.h"
#include "GFxAction.h"
#include "GFxCharacter.h"
#include "GFxObjectProto.h"

struct GASColorObject : public GASObject {
    GWeakPtr<GFxASCharacter> pCharacter;
    virtual ObjectType GetObjectType() const { return Object_Color; }
    GASColorObject(GASStringContext *psc) {}
    GASColorObject(GASEnvironment *penv, GFxASCharacter *pcharacter) { pCharacter = pcharacter; Set__proto__(penv->GetSC(), penv->GetPrototype(GASBuiltin_Color)); }
};
//? GASColorObject::~GASColorObject()  debug 0x68  GFxColor

struct GASColorProto : public GASPrototype<GASColorObject, GASEnvironment> {
    static void SetTransform(const GASFnCall &);
    static void GetTransform(const GASFnCall &);
    static void SetRGB(const GASFnCall &);
    static void GetRGB(const GASFnCall &);
    GASColorProto(GASStringContext *, GASObject *, const GASFunctionRef &);
    static void GlobalCtor(const GASFnCall &);
};
//? GASColorProto::~GASColorProto()  debug 0x58  GFxColor

#endif
