// fmod_geometry_mgr.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" void __dl__FPv(void *);
extern "C" int flush__Q24FMOD9GeometryIFv(void *);
extern "C" int lineTest__Q24FMOD9GeometryIFPQ34FMOD9GeometryI12LineTestData(void *, void *);
#ifdef NON_MATCHING
extern "C" int flushAll__Q24FMOD11GeometryMgrFv(void *self);
extern "C" int mainOctreeLineTestCallback__Q24FMOD11GeometryMgrFPQ24FMOD10OctreeNodePv(void *self, void *a1, void *a2);
extern "C" float __as__11FMOD_VECTORFRC11FMOD_VECTOR(FMOD_VECTOR *, const FMOD_VECTOR *);
extern "C" int testLine__Q24FMOD6OctreeFPFPQ24FMOD10OctreeNodePv_bPvRC11FMOD_VECTORRC11FMOD_VECTOR(void *, void *, void *, const FMOD_VECTOR *, const FMOD_VECTOR *);
#endif

// 0x8067A480, size 0x20, FMOD::GeometryMgr::constructor
extern "C" void *__ct__Q24FMOD11GeometryMgrFv(void *self) {
    *(int *)self = 0;
    *(int *)((char *)self + 0x8) = 0;
    *(int *)((char *)self + 0xc) = 0;
    *(int *)((char *)self + 0x10) = 0;
    *(unsigned char *)((char *)self + 0x4) = 1;
    return self;
}

// 0x8067A4A0, size 0x40, FMOD::GeometryMgr::destructor
extern "C" void *__dt__Q24FMOD11GeometryMgrFv(void *self, int a1) {
    if (self && a1 > 0) {
        __dl__FPv(self);
    }
    return self;
}

// 0x8067A4E0, size 0x10, FMOD::GeometryMgr::mainOctreeLineTestCallback
extern "C" int mainOctreeLineTestCallback__Q24FMOD11GeometryMgrFPQ24FMOD10OctreeNodePv(void *self, void *a1, void *a2) {
    *(int *)((char *)a1 + 0x20) = *(int *)((char *)self + 0x78);
    int t1 = *(int *)((char *)self + 0x78);
    return lineTest__Q24FMOD9GeometryIFPQ34FMOD9GeometryI12LineTestData((void *)t1, a1);
}

#ifdef NON_MATCHING
// 0x8067A4F0, size 0xB4, FMOD::GeometryMgr::lineTestAll. Compiles, but does not match the original code.
extern "C" int lineTestAll__Q24FMOD11GeometryMgrFP11FMOD_VECTORP11FMOD_VECTORPfPf(void *self, FMOD_VECTOR *a1, FMOD_VECTOR *a2, float *a3, float *a4) {
    FMOD_VECTOR tmp2;
    FMOD_VECTOR tmp1;
    flushAll__Q24FMOD11GeometryMgrFv(self);
    __as__11FMOD_VECTORFRC11FMOD_VECTOR(&tmp1, a1);
    __as__11FMOD_VECTORFRC11FMOD_VECTOR(&tmp2, a2);
    if (*(int *)((char *)self + 0x8)) {
        testLine__Q24FMOD6OctreeFPFPQ24FMOD10OctreeNodePv_bPvRC11FMOD_VECTORRC11FMOD_VECTOR((void *)*(int *)((char *)self + 0x8), mainOctreeLineTestCallback__Q24FMOD11GeometryMgrFPQ24FMOD10OctreeNodePv, &tmp1, a1, a2);
    }
    *a3 = 1.0f - 1.0f;
    *a4 = 1.0f - 1.0f;
    return 0;
}
#endif

// 0x8067A5B0, size 0x60, FMOD::GeometryMgr::flushAll
extern "C" int flushAll__Q24FMOD11GeometryMgrFv(void *self) {
    int t1 = *(int *)((char *)self + 0x10);
    *(int *)((char *)self + 0x10) = 0;
    int v1 = t1;
    while (v1) {
        int t2 = *(int *)((char *)v1 + 0xfc);
        *(int *)((char *)v1 + 0xfc) = 0;
        *(unsigned char *)((char *)v1 + 0x100) = 0;
        flush__Q24FMOD9GeometryIFv((void *)v1);
        v1 = t2;
    }
    return 0;
}
