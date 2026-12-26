#pragma legacy_struct_alignment on

#include "fmod_geometry_mgr.h"
#include "fmod_geometryi.h"

namespace FMOD {

GeometryMgr::GeometryMgr() {
    mSystem = 0;
    mMainOctree = 0;
    unkc = 0;
    mFirstFlush = 0;
    mMustFlush = true;
}

GeometryMgr::~GeometryMgr() {
}

bool GeometryMgr::mainOctreeLineTestCallback(OctreeNode *object, void *ctx) {
    GeometryI::LineTestData *data = (GeometryI::LineTestData *)ctx;

    data->mGeometry = ((GeometryI::GeometryNode *)object)->mGeometry;

    return ((GeometryI::GeometryNode *)object)->mGeometry->lineTest(data);
}

FMOD_RESULT GeometryMgr::lineTestAll(FMOD_VECTOR *point0, FMOD_VECTOR *point1, float *directOcclusion, float *reverbOcclusion) {
    GeometryI::LineTestData data;

    flushAll();

    data.mPoint0 = *point0;
    data.mPoint1 = *point1;
    data.mDirectOcclusion = 1.0f;
    data.mReverbOcclusion = 1.0f;
    data.mGeometry = 0;

    if (mMainOctree) {
        mMainOctree->testLine(mainOctreeLineTestCallback, &data, *point0, *point1);
    }

    *directOcclusion = 1.0f - data.mDirectOcclusion;
    *reverbOcclusion = 1.0f - data.mReverbOcclusion;

    return FMOD_OK;
}

FMOD_RESULT GeometryMgr::flushAll() {
    GeometryI *geometry = mFirstFlush;

    mFirstFlush = 0;

    while (geometry) {
        GeometryI *next = geometry->mNextFlush;

        geometry->mNextFlush = 0;
        geometry->mMustFlush = false;
        geometry->flush();

        geometry = next;
    }

    return FMOD_OK;
}

}
