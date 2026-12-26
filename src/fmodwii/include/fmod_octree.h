#ifndef _FMOD_OCTREE_H
#define _FMOD_OCTREE_H

#include "fmod.h"

namespace FMOD {

#define OCTREENODE_AXIS_MASK 0x3
#define OCTREENODE_FLAG_ITEM 0x4
#define OCTREENODE_FLAG_ADJUSTED 0x8
#define OCTREENODE_FLAG_LISTITEM 0x10
#define OCTREENODE_FLAG_FREE 0x20
#define OCTREENODE_FLAG_INSERTED 0x40
#define OCTREENODE_FLAG_INTERNAL 0x400

struct FMOD_AABB {
    float xmin;  // 0x0
    float xmax;  // 0x4
    float ymin;  // 0x8
    float ymax;  // 0xc
    float zmin;  // 0x10
    float zmax;  // 0x14
};

class OctreeNode {
public:
    FMOD_AABB aabb;            // 0x0
    unsigned int flags;        // 0x18
    unsigned int size;         // 0x1c
    unsigned int center[3];    // 0x20
    OctreeNode *parent;        // 0x2c
    OctreeNode *greaterEqual;  // 0x30
    OctreeNode *lessThan;      // 0x34
    OctreeNode *nextItem;      // 0x38
};

typedef bool (*OCTREE_LINETESTCALLBACK)(OctreeNode *object, void *ctx);

class Octree {
public:
    struct RecursionData {
        OCTREE_LINETESTCALLBACK testLineCallback;  // 0x0
        void *ctx;                                 // 0x4
        bool stopped;                              // 0x8
    };

    OctreeNode *mRoot;       // 0x0
    float mMinX;             // 0x4
    float mMinY;             // 0x8
    float mMinZ;             // 0xc
    float mScale;            // 0x10
    OctreeNode *mFirstFree;  // 0x14

    void insertItem(OctreeNode *item);
    void deleteItem(OctreeNode *item);
    void updateItem(OctreeNode *item);
    void getAABB(FMOD_AABB *aabb);
    void addInternalNode(OctreeNode *node);
    bool testLine(OCTREE_LINETESTCALLBACK callback, void *ctx, const FMOD_VECTOR &p0, const FMOD_VECTOR &p1);

    void insertInternal(OctreeNode *root, OctreeNode *item);
    void addToFreeList(OctreeNode *node);
    OctreeNode *getFreeNode();
    void adjustAABBs(OctreeNode *node);
    void addListItem(OctreeNode *root, OctreeNode *item);
    static void testLine(OctreeNode *root, FMOD_VECTOR p0, FMOD_VECTOR p1, RecursionData *recursiondata);

    unsigned int xGetCenter(OctreeNode *item) {
        return (int)(1073741824.0f + (1073741824.0f * (mScale * ((0.5f * (item->aabb.xmin + item->aabb.xmax)) - mMinX))));
    }
    unsigned int yGetCenter(OctreeNode *item) {
        return (int)(1073741824.0f + (1073741824.0f * (mScale * ((0.5f * (item->aabb.ymin + item->aabb.ymax)) - mMinY))));
    }
    unsigned int zGetCenter(OctreeNode *item) {
        return (int)(1073741824.0f + (1073741824.0f * (mScale * ((0.5f * (item->aabb.zmin + item->aabb.zmax)) - mMinZ))));
    }
};

}  // namespace FMOD

#endif
