#ifndef INC_GFXPOINTTESTCACHE_H
#define INC_GFXPOINTTESTCACHE_H

#include "GTLTypes.h"
#include "GTypes2DF.h"
#include "GCompoundShape.h"

struct GFxPointTestCacheProvider;

struct GFxPointTestCache {
    struct CacheNode;
    struct CacheNodeBase;
    struct CacheNodeBase : public GNewOverrideBase {
        union {
            GFxPointTestCache::CacheNodeBase *pHead;
            GFxPointTestCache::CacheNode *pNext;
        };
        union {
            GFxPointTestCache::CacheNodeBase *pTail;
            GFxPointTestCache::CacheNode *pPrev;
        };
    };
    struct CacheNode : public GFxPointTestCache::CacheNodeBase {
        GFxPointTestCacheProvider *pProvider;
        GFxPointTestCache *pCache;
        UInt Frame;
        bool ShapesValid;
        std::garray<GCompoundShape> Shapes;
        void Remove() { pNext->pPrev = pPrev; pPrev->pNext = pNext; }
    };
    GFxPointTestCache::CacheNodeBase Root;
    GFxPointTestCache::CacheNode *pUnused;
    UInt Frame;
    GFxPointTestCache();
    ~GFxPointTestCache();
    void ReleaseNode(GFxPointTestCache::CacheNode *);
    void NextFrame();
};
//? GFxPointTestCache::CacheNode::~CacheNode()  debug 0x5c  debug GFxCharacter

struct GFxPointTestCacheProvider {
    GFxPointTestCache *pHitTestCache;
    GFxPointTestCache::CacheNode *pHitTestNode;
    mutable GPoint<Float> LastHitTest;
    mutable bool LastHitTestResult;
    GFxPointTestCacheProvider(GFxPointTestCache *pcache) : LastHitTest(-3.402823466e+38f, -3.402823466e+38f), LastHitTestResult(false) {
        pHitTestNode = 0;
        pHitTestCache = pcache;
    }
    ~GFxPointTestCacheProvider() { if (pHitTestNode) pHitTestNode->pCache->ReleaseNode(pHitTestNode); }
    // Shapes of the last hit test are not kept in this version
    GFxPointTestCache::CacheNode *GetNode() const { return 0; }
};

#endif
