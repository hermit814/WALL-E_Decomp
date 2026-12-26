#ifndef _FMOD_REVERBI_H
#define _FMOD_REVERBI_H

#include "fmod.h"
#include "fmod_hpp.h"
#include "fmod_linkedlist.h"

namespace FMOD {

class DSPConnection;
class DSPI;
class SystemI;

typedef enum {
    FMOD_REVERB_PHYSICAL,
    FMOD_REVERB_STD2D,
    FMOD_REVERB_SFX,
    FMOD_REVERB_FORCEINT = 65536
} FMOD_REVERB_MODE;

struct REVERB_CHANNELPROPS {
    FMOD_REVERB_CHANNELPROPERTIES mProps;  // 0x0
    DSPConnection *mConnection;            // 0x48
};

class ReverbI : public Reverb, public LinkedListNode {
public:
    SystemI *mSystem;                   // 0xc
    DSPI *mDSP;                         // 0x10
    REVERB_CHANNELPROPS *mChannelProps; // 0x14
    FMOD_REVERB_PROPERTIES mProps;      // 0x18
    int unk94;                          // 0x94
    float *mChannelWeight;              // 0x98
    float mPresenceWeight;              // 0x9c
    bool mGlobal;                       // 0xa0
    bool m3D;                           // 0xa1
    bool mActive;                       // 0xa2
    FMOD_REVERB_MODE mMode;             // 0xa4
    FMOD_VECTOR mPosition;              // 0xa8
    float mMinDistance;                 // 0xb4
    float mMaxDistance;                 // 0xb8
    float mMinMaxDistance;              // 0xbc

    ReverbI();
    ~ReverbI();

    static FMOD_RESULT validate(Reverb *reverb, ReverbI **reverbi);

    FMOD_RESULT init(SystemI *system, bool is3d, FMOD_REVERB_MODE mode);
    FMOD_RESULT release(bool freethis = true);
    FMOD_RESULT releaseDSP();
    FMOD_RESULT getChanProperties(int channelindex, FMOD_REVERB_CHANNELPROPERTIES *prop, DSPConnection **connection);
    FMOD_RESULT setChanProperties(int channelindex, const FMOD_REVERB_CHANNELPROPERTIES *prop, DSPConnection *connection);
    FMOD_RESULT set3DAttributes(const FMOD_VECTOR *position, float mindistance, float maxdistance);
    FMOD_RESULT get3DAttributes(FMOD_VECTOR *position, float *mindistance, float *maxdistance);
    FMOD_RESULT setProperties(const FMOD_REVERB_PROPERTIES *prop);
    FMOD_RESULT getProperties(FMOD_REVERB_PROPERTIES *prop);
    FMOD_RESULT setActive(bool active);
    FMOD_RESULT getActive(bool *active);
};

}  // namespace FMOD

#endif
