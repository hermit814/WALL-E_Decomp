#ifndef _FMOD_CHANNEL_REALMANUAL3D_H
#define _FMOD_CHANNEL_REALMANUAL3D_H

#include "fmod_channel_real.h"

namespace FMOD {

class ChannelRealManual3D : public ChannelReal {
public:
    float mLastAngle;  // 0xa0

    ChannelRealManual3D();
    virtual ~ChannelRealManual3D() {}

    virtual FMOD_RESULT set2DFreqVolumePanFor3D();
};

}  // namespace FMOD

#endif
