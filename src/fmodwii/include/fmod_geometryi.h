#ifndef _FMOD_GEOMETRYI_H
#define _FMOD_GEOMETRYI_H

#include "fmod.h"
#include "fmod_octree.h"

namespace FMOD {

class GeometryMgr;

#define POLYGON_FLAG_NUMVERTICES 0xffff
#define POLYGON_FLAG_DOUBLESIDED 0x10000
#define POLYGON_FLAG_DEGENERATE 0x20000

struct Polygon {
    OctreeNode mOctreeNode;    // 0x0
    OctreeNode mInternalNode;  // 0x3c
    float mDistance;           // 0x78
    FMOD_VECTOR mNormal;       // 0x7c
    float mDirectOcclusion;    // 0x88
    float mReverbOcclusion;    // 0x8c
    unsigned int mFlags;       // 0x90
    FMOD_VECTOR mVertices[1];  // 0x94

    int getNumVertices() { return mFlags & POLYGON_FLAG_NUMVERTICES; }
};

class GeometryI {
public:
    struct LineTestData {
        FMOD_VECTOR mPoint0;     // 0x0
        FMOD_VECTOR mPoint1;     // 0xc
        float mDirectOcclusion;  // 0x18
        float mReverbOcclusion;  // 0x1c
        GeometryI *mGeometry;    // 0x20
    };

    struct GeometryNode {
        OctreeNode mOctreeNode;    // 0x0
        OctreeNode mInternalNode;  // 0x3c
        GeometryI *mGeometry;      // 0x78
    };

    unsigned char pad0[0xc];
    GeometryMgr *mGeometryMgr;  // 0xc
    unsigned char pad10[0x30 - 0x10];
    Polygon *mFirstFlush;       // 0x30
    FMOD_AABB mAABB;            // 0x34
    bool mActive;               // 0x4c
    FMOD_VECTOR mForward;       // 0x50
    FMOD_VECTOR mUp;            // 0x5c
    FMOD_VECTOR mPosition;      // 0x68
    FMOD_VECTOR mScale;         // 0x74
    float mMatrix[3][4];        // 0x80
    float mInverseMatrix[3][4]; // 0xb0
    GeometryNode *mNode;        // 0xe0
    Octree mOctree;             // 0xe4
    GeometryI *mNextFlush;      // 0xfc
    bool mMustFlush;            // 0x100

    static bool octreeLineTestCallback(OctreeNode *object, void *ctx);

    void updateSpacialData();
    FMOD_RESULT flush();
    bool lineTest(LineTestData *data);
};

}  // namespace FMOD

#endif
