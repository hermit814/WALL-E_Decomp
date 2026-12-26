#ifndef INC_GFXCAPABILITIES_H
#define INC_GFXCAPABILITIES_H

#include "GFxObject.h"
#include "GFxFunction.h"
#include "GFxAction.h"

struct GASCapabilitiesCtorFunction : public GASFunctionObject {
    virtual bool GetMember(GASEnvironment *, const GASString &, GASValue *);
    virtual bool SetMemberRaw(GASStringContext *psc, const GASString &name, const GASValue &val, const GASPropFlags &flags) { return false; }
    GASCapabilitiesCtorFunction(GASStringContext *);
};
//? GASCapabilitiesCtorFunction::~GASCapabilitiesCtorFunction()  debug 0x58  GFxCapabilities

#endif
