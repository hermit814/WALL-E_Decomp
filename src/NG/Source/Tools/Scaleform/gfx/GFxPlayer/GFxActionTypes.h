#ifndef INC_GFXACTIONTYPES_H
#define INC_GFXACTIONTYPES_H

#include "GRefCount.h"
#include "GTLTypes.h"
#include "GFxEvent.h"
#include "GFxASString.h"
#include "GFxStringBuiltins.h"
#include "GFxStream.h"

struct GFxActionPriority {
    enum Priority { AP_Highest = 0, AP_Initialize = 1, AP_InitClip = 2, AP_Construct = 3, AP_Frame = 4, AP_Normal = 4, AP_ClipEventLoad = 5, AP_Load = 6, AP_Count = 7 };
};

struct GASActionBufferData : public GRefCountBase<GASActionBufferData> {
    std::garray<UByte> Buffer;
    virtual ~GASActionBufferData() {}
    void Read(GFxStream *);
    const UByte *GetBufferPtr() const { return IsNull() ? 0 : &Buffer[0]; }
    UInt GetLength() const { return (UInt)Buffer.size(); }
    GASActionBufferData() {}
    bool IsNull() const { return Buffer.size() < 1 || Buffer[0] == 0; }
};

#endif
