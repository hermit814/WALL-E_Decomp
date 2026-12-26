// GFxResourceHandle.cpp - table that connects resource indices of a movie with resources

#include "GFxResourceHandle.h"

GFxResourceBinding::GFxResourceBinding() {
    pResources = 0;
    ResourceCount = 0;
    Frozen = false;
    pOwnerDefImpl = 0;
}

GFxResourceBinding::~GFxResourceBinding() { Destroy(); }

void GFxResourceBinding::Destroy() {
    if (pResources) {
        std::gdestruct_array(pResources, ResourceCount);
        GFREE(pResources);
        pResources = 0;
    }
}

void GFxResourceBinding::SetBindData(UInt index, const GFxResourceBindData &bd) {
    GASSERT(!Frozen);
    GLock::Locker lock(&ResourceLock);

    // The table grows in steps of 16 entries
    UInt size = (index + 16) & ~15;
    if (size > ResourceCount) {
        if (!pResources) {
            pResources = (GFxResourceBindData *)GALLOC(sizeof(GFxResourceBindData) * size);
            std::gconstruct_array<GFxResourceBindData>(pResources, size);
            ResourceCount = size;
        } else {
            GFxResourceBindData *pnewRes = (GFxResourceBindData *)GALLOC(sizeof(GFxResourceBindData) * size);
            std::gconstruct_array<GFxResourceBindData>(pnewRes, size);
            for (UInt i = 0; i < ResourceCount; i++) pnewRes[i] = pResources[i];
            std::gdestruct_array(pResources, ResourceCount);
            GFREE(pResources);
            pResources = pnewRes;
            ResourceCount = size;
        }
    }
    pResources[index] = bd;
}

void GFxResourceBinding::GetResourceData_Locked(GFxResourceBindData *pdata, UInt index) const {
    GLock::Locker lock(const_cast<GLock *>(&ResourceLock));
    *pdata = index < ResourceCount ? pResources[index] : GFxResourceBindData();
}
