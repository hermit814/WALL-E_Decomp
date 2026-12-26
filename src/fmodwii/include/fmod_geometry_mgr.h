#ifndef _FMOD_GEOMETRY_MGR_H
#define _FMOD_GEOMETRY_MGR_H

#include "fmod.h"

namespace FMOD {

class GeometryI;
class Octree;
class OctreeNode;
class SystemI;

class GeometryMgr {
public:
    SystemI *mSystem;       // 0x0
    bool mMustFlush;        // 0x4
    Octree *mMainOctree;    // 0x8
    int unkc;               // 0xc
    GeometryI *mFirstFlush; // 0x10

    GeometryMgr();
    ~GeometryMgr();

    static bool mainOctreeLineTestCallback(OctreeNode *object, void *ctx);
    FMOD_RESULT lineTestAll(FMOD_VECTOR *point0, FMOD_VECTOR *point1, float *directOcclusion, float *reverbOcclusion);
    FMOD_RESULT flushAll();
};

}  // namespace FMOD

#endif
