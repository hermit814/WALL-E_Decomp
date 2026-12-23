#ifdef NON_MATCHING
// 0x802C3CB4, size 0x4, line 238. Compiles, but does not match the original code.
void hkPoolMemoryHI::allocateChunkBatch(void **a0, int a1, int a2) {
    ((hkPoolMemory *)this)->allocateChunkBatch(a0, a1, a2);
}
#endif

#ifdef NON_MATCHING
// 0x802C3CB0, size 0x4, line 241. Compiles, but does not match the original code.
void hkPoolMemoryHI::deallocateChunkBatch(void **a0, int a1, int a2) {
    ((hkPoolMemory *)this)->deallocateChunkBatch(a0, a1, a2);
}
#endif

#ifdef NON_MATCHING
// 0x802C3C70, size 0x40, line 244. Compiles, but does not match the original code.
void *hkPoolMemoryHI::allocateChunk(int a0, HK_MEMORY_CLASS a1) {
    if (a1 == 40 && moppHavokBufferReady && (unsigned int)a0 == 0x100010) {
        moppHavokBufferReady = false;
        return moppHavokBuffer;
    }
    return (void *)((hkPoolMemory *)this)->allocateChunk(a0, a1);
}
#endif

#ifdef NON_MATCHING
// 0x802C3C48, size 0x28, line 254. Compiles, but does not match the original code.
void hkPoolMemoryHI::deallocateChunk(void *a0, int a1, HK_MEMORY_CLASS a2) {
    if (a0 == moppHavokBuffer) {
        moppHavokBufferReady = true;
        return;
    }
    ((hkPoolMemory *)this)->deallocateChunk(a0, a1, a2);
}
#endif

#ifdef NON_MATCHING
// 0x802C3C44, size 0x4, line 265. Compiles, but does not match the original code.
int hkPoolMemoryHI::getAllocatedSize(int a0) {
    return ((hkPoolMemory *)this)->getAllocatedSize(a0);
}
#endif

#ifdef NON_MATCHING
// 0x802C3C40, size 0x4, line 268. Compiles, but does not match the original code.
void hkPoolMemoryHI::preAllocateRuntimeBlock(int a0, HK_MEMORY_CLASS a1) {
    ((hkPoolMemory *)this)->preAllocateRuntimeBlock(a0, a1);
}
#endif

#ifdef NON_MATCHING
// 0x802C3C3C, size 0x4, line 271. Compiles, but does not match the original code.
void *hkPoolMemoryHI::allocateRuntimeBlock(int a0, HK_MEMORY_CLASS a1) {
    return (void *)((hkPoolMemory *)this)->allocateRuntimeBlock(a0, a1);
}
#endif

#ifdef NON_MATCHING
// 0x802C3C38, size 0x4, line 274. Compiles, but does not match the original code.
void hkPoolMemoryHI::deallocateRuntimeBlock(void *a0, int a1, HK_MEMORY_CLASS a2) {
    ((hkPoolMemory *)this)->deallocateRuntimeBlock(a0, a1, a2);
}
#endif

#ifdef NON_MATCHING
// 0x802C3C34, size 0x4, line 277. Compiles, but does not match the original code.
void hkPoolMemoryHI::provideRuntimeBlock(void *a0, int a1, HK_MEMORY_CLASS a2) {
    ((hkPoolMemory *)this)->provideRuntimeBlock(a0, a1, a2);
}
#endif

#ifdef NON_MATCHING
// 0x802C3C30, size 0x4, line 280. Compiles, but does not match the original code.
void hkPoolMemoryHI::freeRuntimeBlocks() {
    ((hkPoolMemory *)this)->freeRuntimeBlocks();
}
#endif

// 0x80292204, size 0xC, line 339
hkpWorld *xHavok_GetWorld() {
    return ghkSimWorld;
}

// 0x802930A4, size 0x4, line 365
// SimWorldSentry::SimWorldSentry(): defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x80292210, size 0x14, line 383
void *_HavokAlloc(int a0, int a1) {
    return Memory::AllocGlobalHeap(a0, (Memory::GlobalHeapEnum)0, a1, (eMemMgrTag)27, false);
}

// 0x80292224, size 0x2D4, line 389
void _HavokFree(void *p) {
    if (p) {
        Memory::FreeGlobalHeap(p, (Memory::GlobalHeapEnum)0);
    }
}

// 0x802924F8, size 0x4, line 396
void errorReport(const char *a0, void *a1) {
}

#ifdef NON_MATCHING
// 0x802924FC, size 0x26C, line 492. Compiles, but does not match the original code.
void HavokPrimObj::Create(hkpShapeType type) {
    hkVector4 tmp5;
    hkVector4 tmp4;
    hkVector4 tmp3;
    hkVector4 tmp2;
    hkVector4 tmp1;
    hkpRigidBodyCinfo info;
    __ct__17hkpRigidBodyCinfoFv(&info);
    switch (type) {
    case (hkpShapeType)2: {
        hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
        int t2 = t1->allocateChunk(32, (HK_MEMORY_CLASS)39);
        *(unsigned short *)((char *)t2 + 0x4) = 32;
        void *v6;
        if (t2) {
            void *t3 = __ct__14hkpSphereShapeFf((void *)t2, 1.0f);
            v6 = t3;
        } else {
            v6 = (void *)t2;
        }
        info.m_shape = (hkpShape *)v6;
        break;
    }
    case (hkpShapeType)3: {
        hkThreadMemory *t4 = hkThreadMemory__s_threadMemoryInstance;
        int t5 = t4->allocateChunk(96, (HK_MEMORY_CLASS)39);
        *(unsigned short *)((char *)t5 + 0x4) = 96;
        void *v7;
        if (t5) {
            tmp4.m_quad.m_a = ps_merge00(0.0f, 1.0f);
            tmp4.m_quad.m_b = ps_merge00(0.0f, 0.0f);
            tmp5.m_quad.m_a = ps_merge00(0.0f, -1.0f);
            tmp5.m_quad.m_b = ps_merge00(0.0f, 0.0f);
            int t6 = *(int *)&hkConvexShapeDefaultRadius;
            void *t7 = __ct__16hkpCylinderShapeFRC9hkVector4RC9hkVector4ff((void *)t5, &tmp4, &tmp5, 1.0f, t6);
            v7 = t7;
        } else {
            v7 = (void *)t5;
        }
        info.m_shape = (hkpShape *)v7;
        break;
    }
    case (hkpShapeType)6: {
        hkThreadMemory *t8 = hkThreadMemory__s_threadMemoryInstance;
        int t9 = t8->allocateChunk(64, (HK_MEMORY_CLASS)39);
        *(unsigned short *)((char *)t9 + 0x4) = 64;
        void *v8;
        if (t9) {
            tmp2.m_quad.m_a = ps_merge00(0.0f, 1.0f);
            tmp2.m_quad.m_b = ps_merge00(0.0f, 0.0f);
            tmp3.m_quad.m_a = ps_merge00(0.0f, -1.0f);
            tmp3.m_quad.m_b = ps_merge00(0.0f, 0.0f);
            void *t10 = __ct__15hkpCapsuleShapeFRC9hkVector4RC9hkVector4f((void *)t9, &tmp2, &tmp3, 1.0f);
            v8 = t10;
        } else {
            v8 = (void *)t9;
        }
        info.m_shape = (hkpShape *)v8;
        break;
    }
    case (hkpShapeType)5: {
        hkThreadMemory *t11 = hkThreadMemory__s_threadMemoryInstance;
        int t12 = t11->allocateChunk(48, (HK_MEMORY_CLASS)39);
        *(unsigned short *)((char *)t12 + 0x4) = 48;
        void *v9;
        if (t12) {
            tmp1.m_quad.m_a = ps_merge00(1.0f, 1.0f);
            tmp1.m_quad.m_b = ps_merge00(1.0f, 0.0f);
            int t13 = *(int *)&hkConvexShapeDefaultRadius;
            void *t14 = __ct__11hkpBoxShapeFRC9hkVector4f((void *)t12, &tmp1, t13);
            v9 = t14;
        } else {
            v9 = (void *)t12;
        }
        info.m_shape = (hkpShape *)v9;
        break;
    }
    }
    if (info.m_shape) {
        hkThreadMemory *t15 = hkThreadMemory__s_threadMemoryInstance;
        int t16 = t15->allocateChunk(512, (HK_MEMORY_CLASS)45);
        *(unsigned short *)((char *)t16 + 0x4) = 512;
        void *v10;
        if (t16) {
            void *t17 = __ct__12hkpRigidBodyFRC17hkpRigidBodyCinfo((void *)t16, &info);
            v10 = t17;
        } else {
            v10 = (void *)t16;
        }
        this->pRigidBody = (hkpRigidBody *)v10;
        hkpShape *t18 = info.m_shape;
        if (t18->m_memSizeAndFlags) {
            t18->m_referenceCount--;
            if (!t18->m_referenceCount && t18) {
                ((VObj_0_0_E8EA *)t18)->f0(1);
            }
        }
    }
}
#endif

// 0x80292E24, size 0x44, line 549
void HavokPrimObj::Delete() {
    if (this->pRigidBody) {
        this->pRigidBody->removeReference();
    }
    this->pRigidBody = 0;
}

#ifdef NON_MATCHING
// 0x80292E68, size 0x50, line 589. Compiles, but does not match the original code.
void HavokPrimObj::SetBox(const hkVector4 &pos, const hkVector4 &a1) {
    ((hkpBoxShape *)this->pRigidBody->m_collidable.m_shape)->setHalfExtents(a1);
    hkpRigidBody::setPosition(*(const hkVector4 *)this->pRigidBody);
}
#endif

// 0x80292EB8, size 0x10, line 616
bool _InSimWorldCharacterProxy(const hkpCharacterProxy *a0) {
    return a0 != 0;
}

// 0x80292EC8, size 0x1DC, line 621
hkpGroupFilter *_GetCollFilter() {
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    int t2 = t1->allocateChunk(256, (HK_MEMORY_CLASS)39);
    *(unsigned short *)((char *)t2 + 0x4) = 256;
    int v1 = t2;
    if (t2) {
        v1 = (int)__ct__14hkpGroupFilterFv((void *)t2);
    }
    ((hkpGroupFilter *)v1)->disableCollisionsUsingBitfield(-2, -2);
    ((hkpGroupFilter *)v1)->disableCollisionsUsingBitfield(0x80000000, -2);
    ((hkpGroupFilter *)v1)->enableCollisionsUsingBitfield(2, 0x113ff0);
    ((hkpGroupFilter *)v1)->enableCollisionsUsingBitfield(4, 0x103ff0);
    ((hkpGroupFilter *)v1)->enableCollisionsUsingBitfield(8, 0x117ef0);
    ((hkpGroupFilter *)v1)->enableCollisionsUsingBitfield(16, 0x117efe);
    ((hkpGroupFilter *)v1)->enableCollisionsUsingBitfield(32, 0x103efe);
    ((hkpGroupFilter *)v1)->enableCollisionsUsingBitfield(64, 0x10befe);
    ((hkpGroupFilter *)v1)->enableCollisionsUsingBitfield(128, 0x109efe);
    ((hkpGroupFilter *)v1)->enableCollisionsUsingBitfield(256, 32774);
    ((hkpGroupFilter *)v1)->enableCollisionsUsingBitfield(512, 0x107efe);
    ((hkpGroupFilter *)v1)->enableCollisionsUsingBitfield(1024, 0x10fefe);
    ((hkpGroupFilter *)v1)->enableCollisionsUsingBitfield(2048, 44798);
    ((hkpGroupFilter *)v1)->enableCollisionsUsingBitfield(4096, 34558);
    ((hkpGroupFilter *)v1)->enableCollisionsUsingBitfield(8192, 0x10ee7e);
    ((hkpGroupFilter *)v1)->enableCollisionsUsingBitfield(16384, 0x102618);
    ((hkpGroupFilter *)v1)->enableCollisionsUsingBitfield(32768, 0x103dd0);
    ((hkpGroupFilter *)v1)->enableCollisionsUsingBitfield(0x10000, 10);
    ((hkpGroupFilter *)v1)->enableCollisionsUsingBitfield(0x20000, 0x10defe);
    ((hkpGroupFilter *)v1)->enableCollisionsUsingBitfield(0x40000, 36606);
    ((hkpGroupFilter *)v1)->enableCollisionsUsingBitfield(0x80000, 9982);
    ((hkpGroupFilter *)v1)->enableCollisionsUsingBitfield(0x100000, 0x10f6fe);
    return (hkpGroupFilter *)v1;
}

// 0x802930A8, size 0x150, line 847
// TODO: void _UpdateCharacterProxyMotion(hkpCharacterProxy *, const hkVector4 &, float, hkpAllCdPointCollector *, hkpAllCdPointCollector *)
//   locals: hkStepInfo si; SimWorldSentry sentry; TriggerIdentifyingPointCollector defaultStartPointCollector; TriggerIden
//           tifyingPointCollector defaultCastCollector

#ifdef NON_MATCHING
// 0x8029320C, size 0xC8, line 972. Compiles, but does not match the original code.
bool xHavok_GetRigidBodyDynamicData(const hkpRigidBody *a0, hkTransform *a1, hkVector4 *a2, hkVector4 *a3) {
    int v1 = 0;
    if (a0 && a0->m_world == ghkSimWorld) {
        v1 = 1;
    }
    if (v1) {
        if (a1) {
            a1->m_rotation.m_col0.m_quad.m_a = a0->m_motion.m_motionState.m_transform.m_rotation.m_col0.m_quad.m_a;
            a1->m_rotation.m_col0.m_quad.m_b = a0->m_motion.m_motionState.m_transform.m_rotation.m_col0.m_quad.m_b;
            a1->m_rotation.m_col1.m_quad.m_a = a0->m_motion.m_motionState.m_transform.m_rotation.m_col1.m_quad.m_a;
            a1->m_rotation.m_col1.m_quad.m_b = a0->m_motion.m_motionState.m_transform.m_rotation.m_col1.m_quad.m_b;
            a1->m_rotation.m_col2.m_quad.m_a = a0->m_motion.m_motionState.m_transform.m_rotation.m_col2.m_quad.m_a;
            a1->m_rotation.m_col2.m_quad.m_b = a0->m_motion.m_motionState.m_transform.m_rotation.m_col2.m_quad.m_b;
            a1->m_translation.m_quad.m_a = a0->m_motion.m_motionState.m_transform.m_translation.m_quad.m_a;
            a1->m_translation.m_quad.m_b = a0->m_motion.m_motionState.m_transform.m_translation.m_quad.m_b;
        }
        if (a2) {
            a2->m_quad.m_a = a0->m_motion.m_linearVelocity.m_quad.m_a;
            a2->m_quad.m_b = a0->m_motion.m_linearVelocity.m_quad.m_b;
        }
        if (a3) {
            a3->m_quad.m_a = a0->m_motion.m_angularVelocity.m_quad.m_a;
            a3->m_quad.m_b = a0->m_motion.m_angularVelocity.m_quad.m_b;
        }
        return true;
    }
    return false;
}
#endif

// 0x802932D4, size 0x28, line 1088
void *xHavok_GetCollMeshBlobData(void *a0) {
    if (!a0) {
        return a0;
    }
    if ((unsigned int)((HavokChunkHeader *)a0)->tag != 0x4841564b) {
        return a0;
    }
    return (void *)(((char *)a0 + ((HavokChunkHeader *)a0)->dataSize) + 16);
}

#ifdef NON_MATCHING
// 0x802932FC, size 0x7C, line 1125. Compiles, but does not match the original code.
void xHavok_GetWorldSize(hkVector4 &min, hkVector4 &max) {
    hkpWorldCinfo info;
    __ct__13hkpWorldCinfoFv(&info);
    ghkSimWorld->getCinfo(info);
    min.m_quad.m_a = info.m_broadPhaseWorldAabb.m_min.m_quad.m_a;
    min.m_quad.m_b = info.m_broadPhaseWorldAabb.m_min.m_quad.m_b;
    max.m_quad.m_a = info.m_broadPhaseWorldAabb.m_max.m_quad.m_a;
    max.m_quad.m_b = info.m_broadPhaseWorldAabb.m_max.m_quad.m_b;
}
#endif

// 0x80293378, size 0x30, line 1137
// TODO: void xHavok_SetWorldSize(const hkVector4 &, const hkVector4 &)

// 0x802933A8, size 0xD8, line 1275
// TODO: void * xHavok_LoadBodyShape(const void *, hkpShape **, int *)
//   locals: char *pData; HavokChunkHeader *pHeader; hkBinaryPackfileReader reader

// 0x80293DC4, size 0xB90, line 1331
// TODO: bool xHavok_TestStaticCollision(const hkpCollidable *, const hkpRigidBody *, hkArray<CollectedTriangle> &)
//   locals: hkpShape *pShapeB; hkpCollisionDispatcher *dispatcher; hkpCollisionInput input; void (*testFunc)(hkpCdBody *, 
//           hkpCdBody *, hkpCollisionInput *, hkpCdPointCollector *); TrianglePointCollector collector

#ifdef NON_MATCHING
// 0x80294954, size 0x37C, line 1523. Compiles, but does not match the original code.
bool xHavok_TestRayInSimWorld(const hkVector4 &a0, const hkVector4 &a1, hkVector4 &pos, float &toHitDistance, void **outputOwner, unsigned int a5) {
    hkpWorldRayCastInput input;
    input.m_enableShapeCollectionFilter.m_bool = 0;
    hkpWorldRayCastOutput output;
    output.m_hitFraction = 1.0f;
    output.m_extraInfo = -1;
    output.m_shapeKeyIndex = 0;
    output.m_shapeKeys[0] = -1;
    output.m_rootCollidable = 0;
    input.m_filterInfo = a5;
    input.m_from.m_quad.m_a = a0.m_quad.m_a;
    input.m_from.m_quad.m_b = a0.m_quad.m_b;
    input.m_to.m_quad.m_a = a1.m_quad.m_a;
    input.m_to.m_quad.m_b = a1.m_quad.m_b;
    hkpWorldCinfo tmp2;
    __ct__13hkpWorldCinfoFv(&tmp2);
    ghkSimWorld->getCinfo(tmp2);
    float t1 = *(float *)((char *)&input + 0x14);
    float t2 = *(float *)((char *)&input + 0x10);
    float t3 = *(float *)((char *)&input + 0x18);
    float t4 = t3 - *(float *)((char *)&input + 0x8);
    xVec3 tmp1;
    *((__vec2x32float__ *)&tmp1) = ps_merge00(t2 - *((float *)&input), t1 - *(float *)((char *)&input + 0x4));
    *(__vec2x32float__ *)((char *)&tmp1 + 0x8) = ps_merge00(t4, 0.0f);
    if (((((!(t2 > *(float *)((char *)&tmp2 + 0x30)) || !(t2 < *(float *)((char *)&tmp2 + 0x40))) || !(t1 > *(float *)((char *)&tmp2 + 0x34))) || !(t1 < *(float *)((char *)&tmp2 + 0x44))) || !(t3 > *(float *)((char *)&tmp2 + 0x38))) || t3 >= *(float *)((char *)&tmp2 + 0x48)) {
        float v3 = 3.4028235e+38f;
        float v4 = v3;
        float v5 = v3;
        float v6 = v3;
        float v7 = v3;
        float v8 = v3;
        if (0.0f != tmp1.x) {
            v8 = (*(float *)((char *)&tmp2 + 0x30) - *((float *)&input)) / tmp1.x;
            v7 = (*(float *)((char *)&tmp2 + 0x40) - *((float *)&input)) / tmp1.x;
        }
        if (0.0f != tmp1.y) {
            v6 = (*(float *)((char *)&tmp2 + 0x34) - *(float *)((char *)&input + 0x4)) / tmp1.y;
            v5 = (*(float *)((char *)&tmp2 + 0x44) - *(float *)((char *)&input + 0x4)) / tmp1.y;
        }
        if (0.0f != tmp1.z) {
            v4 = (*(float *)((char *)&tmp2 + 0x38) - *(float *)((char *)&input + 0x8)) / tmp1.z;
            v3 = (*(float *)((char *)&tmp2 + 0x48) - *(float *)((char *)&input + 0x8)) / tmp1.z;
        }
        float v9;
        if (v8 > v7) {
            v9 = v8;
        } else {
            v9 = v7;
        }
        float v10;
        if (v6 > v5) {
            v10 = v6;
        } else {
            v10 = v5;
        }
        float v11;
        if (v4 > v3) {
            v11 = v4;
        } else {
            v11 = v3;
        }
        float v12;
        if (v9 < v10) {
            v12 = v9;
        } else {
            v12 = v10;
        }
        float v13;
        if (v12 < v11) {
            if (v9 < v10) {
                v13 = v9;
            } else {
                v13 = v10;
            }
        } else {
            v13 = v11;
        }
        float t5 = 0.99f * v13 * tmp1.z;
        *((__vec2x32float__ *)&tmp1) = ps_merge00(0.99f * v13 * tmp1.x, 0.99f * v13 * tmp1.y);
        *(__vec2x32float__ *)((char *)&tmp1 + 0x8) = ps_merge00(t5, 0.0f);
        float t6 = *(float *)((char *)&input + 0x8) + tmp1.z;
        input.m_to.m_quad.m_a = ps_merge00(*((float *)&input) + tmp1.x, *(float *)((char *)&input + 0x4) + tmp1.y);
        input.m_to.m_quad.m_b = ps_merge00(t6, 0.0f);
    }
    ghkSimWorld->castRay(input, output);
    if ((signed char)(output.m_rootCollidable != 0) != 0) {
        *outputOwner = (void *)((char *)output.m_rootCollidable + output.m_rootCollidable->m_ownerOffset);
        toHitDistance = output.m_hitFraction;
        __vec2x32float__ t7 = ps_merge00(output.m_hitFraction, output.m_hitFraction);
        float t8 = 1.0f - output.m_hitFraction;
        pos.m_quad.m_a = t7 * input.m_to.m_quad.m_a + ps_muls0(input.m_from.m_quad.m_a, t8);
        pos.m_quad.m_b = t7 * input.m_to.m_quad.m_b + ps_muls0(input.m_from.m_quad.m_b, t8);
        return true;
    }
    return false;
}
#endif

#ifdef NON_MATCHING
// 0x80294CD0, size 0x2CC, line 1552. Compiles, but does not match the original code.
bool xHavok_TestRayAndCollectInSimWorld(const hkVector4 &a0, const hkVector4 &a1, hkpAllRayHitCollector &collector) {
    hkpWorldRayCastInput input;
    input.m_enableShapeCollectionFilter.m_bool = 0;
    input.m_filterInfo = 0;
    input.m_from.m_quad.m_a = a0.m_quad.m_a;
    input.m_from.m_quad.m_b = a0.m_quad.m_b;
    input.m_to.m_quad.m_a = a1.m_quad.m_a;
    input.m_to.m_quad.m_b = a1.m_quad.m_b;
    hkpWorldCinfo tmp2;
    __ct__13hkpWorldCinfoFv(&tmp2);
    ghkSimWorld->getCinfo(tmp2);
    float t1 = *(float *)((char *)&input + 0x14);
    float t2 = *(float *)((char *)&input + 0x10);
    float t3 = *(float *)((char *)&input + 0x18);
    float t4 = t3 - *(float *)((char *)&input + 0x8);
    xVec3 tmp1;
    *((__vec2x32float__ *)&tmp1) = ps_merge00(t2 - *((float *)&input), t1 - *(float *)((char *)&input + 0x4));
    *(__vec2x32float__ *)((char *)&tmp1 + 0x8) = ps_merge00(t4, 0.0f);
    if (((((!(t2 > *(float *)((char *)&tmp2 + 0x30)) || !(t2 < *(float *)((char *)&tmp2 + 0x40))) || !(t1 > *(float *)((char *)&tmp2 + 0x34))) || !(t1 < *(float *)((char *)&tmp2 + 0x44))) || !(t3 > *(float *)((char *)&tmp2 + 0x38))) || t3 >= *(float *)((char *)&tmp2 + 0x48)) {
        float v3 = 3.4028235e+38f;
        float v4 = v3;
        float v5 = v3;
        float v6 = v3;
        float v7 = v3;
        float v8 = v3;
        if (0.0f != tmp1.x) {
            v8 = (*(float *)((char *)&tmp2 + 0x30) - *((float *)&input)) / tmp1.x;
            v7 = (*(float *)((char *)&tmp2 + 0x40) - *((float *)&input)) / tmp1.x;
        }
        if (0.0f != tmp1.y) {
            v6 = (*(float *)((char *)&tmp2 + 0x34) - *(float *)((char *)&input + 0x4)) / tmp1.y;
            v5 = (*(float *)((char *)&tmp2 + 0x44) - *(float *)((char *)&input + 0x4)) / tmp1.y;
        }
        if (0.0f != tmp1.z) {
            v4 = (*(float *)((char *)&tmp2 + 0x38) - *(float *)((char *)&input + 0x8)) / tmp1.z;
            v3 = (*(float *)((char *)&tmp2 + 0x48) - *(float *)((char *)&input + 0x8)) / tmp1.z;
        }
        float v9;
        if (v8 > v7) {
            v9 = v8;
        } else {
            v9 = v7;
        }
        float v10;
        if (v6 > v5) {
            v10 = v6;
        } else {
            v10 = v5;
        }
        float v11;
        if (v4 > v3) {
            v11 = v4;
        } else {
            v11 = v3;
        }
        float v12;
        if (v9 < v10) {
            v12 = v9;
        } else {
            v12 = v10;
        }
        float v13;
        if (v12 < v11) {
            if (v9 < v10) {
                v13 = v9;
            } else {
                v13 = v10;
            }
        } else {
            v13 = v11;
        }
        float t5 = 0.99f * v13 * tmp1.z;
        *((__vec2x32float__ *)&tmp1) = ps_merge00(0.99f * v13 * tmp1.x, 0.99f * v13 * tmp1.y);
        *(__vec2x32float__ *)((char *)&tmp1 + 0x8) = ps_merge00(t5, 0.0f);
        float t6 = *(float *)((char *)&input + 0x8) + tmp1.z;
        input.m_to.m_quad.m_a = ps_merge00(*((float *)&input) + tmp1.x, *(float *)((char *)&input + 0x4) + tmp1.y);
        input.m_to.m_quad.m_b = ps_merge00(t6, 0.0f);
    }
    ghkSimWorld->castRay(input, collector);
    if (collector.m_hits.m_size) {
        return true;
    }
    return false;
}
#endif

// 0x80294F9C, size 0x2FC, line 1578
// TODO: void xHavok_TestRayInSimWorld(const hkVector4 &, const hkVector4 &, hkpRayHitCollector &, unsigned int, const hkpCollisionFilter *)
//   locals: hkpWorldRayCastInput input; hkpWorldRayCaster rayCaster

#ifdef NON_MATCHING
// 0x80295298, size 0x2C0, line 1598. Compiles, but does not match the original code.
void xHavok_TestRayInSimWorldPerFace(const hkVector4 &a0, const hkVector4 &a1, hkpRayHitCollector &collector, E_HAVOK_COLLIDE_FILTER_LAYER a3) {
    hkpWorldRayCastInput input;
    input.m_enableShapeCollectionFilter.m_bool = 0;
    input.m_filterInfo = 0;
    input.m_from.m_quad.m_a = a0.m_quad.m_a;
    input.m_from.m_quad.m_b = a0.m_quad.m_b;
    input.m_to.m_quad.m_a = a1.m_quad.m_a;
    input.m_to.m_quad.m_b = a1.m_quad.m_b;
    input.m_filterInfo = a3;
    input.m_enableShapeCollectionFilter.m_bool = 1;
    hkpWorldCinfo tmp2;
    __ct__13hkpWorldCinfoFv(&tmp2);
    ghkSimWorld->getCinfo(tmp2);
    float t1 = *(float *)((char *)&input + 0x14);
    float t2 = *(float *)((char *)&input + 0x10);
    float t3 = *(float *)((char *)&input + 0x18);
    float t4 = t3 - *(float *)((char *)&input + 0x8);
    xVec3 tmp1;
    *((__vec2x32float__ *)&tmp1) = ps_merge00(t2 - *((float *)&input), t1 - *(float *)((char *)&input + 0x4));
    *(__vec2x32float__ *)((char *)&tmp1 + 0x8) = ps_merge00(t4, 0.0f);
    if (((((!(t2 > *(float *)((char *)&tmp2 + 0x30)) || !(t2 < *(float *)((char *)&tmp2 + 0x40))) || !(t1 > *(float *)((char *)&tmp2 + 0x34))) || !(t1 < *(float *)((char *)&tmp2 + 0x44))) || !(t3 > *(float *)((char *)&tmp2 + 0x38))) || t3 >= *(float *)((char *)&tmp2 + 0x48)) {
        float v3 = 3.4028235e+38f;
        float v4 = v3;
        float v5 = v3;
        float v6 = v3;
        float v7 = v3;
        float v8 = v3;
        if (0.0f != tmp1.x) {
            v8 = (*(float *)((char *)&tmp2 + 0x30) - *((float *)&input)) / tmp1.x;
            v7 = (*(float *)((char *)&tmp2 + 0x40) - *((float *)&input)) / tmp1.x;
        }
        if (0.0f != tmp1.y) {
            v6 = (*(float *)((char *)&tmp2 + 0x34) - *(float *)((char *)&input + 0x4)) / tmp1.y;
            v5 = (*(float *)((char *)&tmp2 + 0x44) - *(float *)((char *)&input + 0x4)) / tmp1.y;
        }
        if (0.0f != tmp1.z) {
            v4 = (*(float *)((char *)&tmp2 + 0x38) - *(float *)((char *)&input + 0x8)) / tmp1.z;
            v3 = (*(float *)((char *)&tmp2 + 0x48) - *(float *)((char *)&input + 0x8)) / tmp1.z;
        }
        float v9;
        if (v8 > v7) {
            v9 = v8;
        } else {
            v9 = v7;
        }
        float v10;
        if (v6 > v5) {
            v10 = v6;
        } else {
            v10 = v5;
        }
        float v11;
        if (v4 > v3) {
            v11 = v4;
        } else {
            v11 = v3;
        }
        float v12;
        if (v9 < v10) {
            v12 = v9;
        } else {
            v12 = v10;
        }
        float v13;
        if (v12 < v11) {
            if (v9 < v10) {
                v13 = v9;
            } else {
                v13 = v10;
            }
        } else {
            v13 = v11;
        }
        float t5 = 0.99f * v13 * tmp1.z;
        *((__vec2x32float__ *)&tmp1) = ps_merge00(0.99f * v13 * tmp1.x, 0.99f * v13 * tmp1.y);
        *(__vec2x32float__ *)((char *)&tmp1 + 0x8) = ps_merge00(t5, 0.0f);
        float t6 = *(float *)((char *)&input + 0x8) + tmp1.z;
        input.m_to.m_quad.m_a = ps_merge00(*((float *)&input) + tmp1.x, *(float *)((char *)&input + 0x4) + tmp1.y);
        input.m_to.m_quad.m_b = ps_merge00(t6, 0.0f);
    }
    ghkSimWorld->castRay(input, collector);
}
#endif

// 0x80295558, size 0x208, line 1612
// TODO: void xHavok_SphereCastInSimWorldPerFace(const hkVector4 &, const hkVector4 &, float, hkpCdPointCollector &, const E_HAVOK_COLLIDE_FILTER_LAYER)
//   locals: hkTransform hkCastPos; hkpSphereShape *sphereShape; hkpCollidable tempCollidable; hkpLinearCastInput input

#ifdef NON_MATCHING
// 0x80295760, size 0x34, line 1636. Compiles, but does not match the original code.
bool xHavok_IsShapeTypeConvex(hkpShapeType a0, hkpShapeType a1) {
    return ((1 << a1) & *(int *)((char *)ghkSimWorld->m_collisionDispatcher + a0 * 4 + 0x110)) != 0;
}
#endif

// 0x80295794, size 0x24, line 1645
void xHavok_LinearCast(const hkpCollidable *a0, const hkpLinearCastInput &a1, hkpCdPointCollector &a2) {
    ghkSimWorld->linearCast(a0, a1, a2, 0);
}

// 0x802957B8, size 0x2A8, line 2225
// TODO: void HavokModule::Startup(int)

// 0x80295A60, size 0xD4, line 2235
void HavokModule::Shutdown(int a0) {
    void *t1 = (void *)&Loader::memCB_domDir;
    if (a0 == 1) {
        if (*(int *)((char *)t1 + 0x28fc)) {
            ((hkpWorldObject *)*(int *)((char *)t1 + 0x28fc))->removeReference();
        }
        *(int *)((char *)t1 + 0x28fc) = 0;
        int t2 = *(int *)((char *)t1 + 0x2900);
        if (*(unsigned short *)((char *)t2 + 0x4)) {
            int t3 = *(short *)((char *)t2 + 0x6) - 1;
            *(unsigned short *)((char *)t2 + 0x6) = t3;
            if (!(short)t3 && t2) {
                ((VObj_0_0_E8EA *)t2)->f0(1);
            }
        }
        ((VObj_0_2_C6DC *)*(int *)((char *)t1 + 0x28e4))->f2(0, 0);
        hkThreadMemory__s_threadMemoryInstance->deallocate((void *)*(int *)((char *)t1 + 0x28e8));
        ((hkThreadMemory *)*(int *)((char *)t1 + 0x28e4))->removeReference();
        *(int *)((char *)t1 + 0x1014) = 1;
        hkBaseSystem::quit();
        *(int *)((char *)t1 + 0x1014) = 0;
    }
}


// 0x80295B34, size 0x40, line 2244
RelativePriority *HavokModule::GetPriority(int &a0) const {
    static RelativePriority priority[1] = { { (PriorityOrder)1, Loader::bootStrapModule, 1 } };
    a0 = 1;
    return priority;
}

char zz_bss_2945;
char zz_bss_2946;
char zz_bss_2947;
HavokModule havokmod;
char zz_bss_29e0[8];
int STEP_HKWORLD;
char zz_bss_29ec[4];
hkSingletonInitNode hkSingletonRegisterCHavokShapeBuilder;
namespace Scaleform { void *movieReleaseTest; }
namespace Scaleform { void *nearestMovieReleased; }
namespace Scaleform { Scaleform::MemCB_ScaleformAllocMemory memCB_scaleformAllocMemory; }
Scaleform::Coordinator *Scaleform::Coordinator::coord;
bool Scaleform::Coordinator::initialized;
bool Scaleform::Coordinator::accessLock;
char zz_bss_2a0e;
char zz_bss_2a0f;
char zz_bss_2a10[256];
namespace Scaleform { Scaleform::SFRenderModule rendMod; }
char zz_bss_2bc0[8];
namespace Scaleform { Scaleform::SFUpdateModule updMod; }
char zz_bss_2c7c[12];
namespace  { CoreTaskingModule mod; }

// 0x80295E80, size 0x80, line 2383
void xHavok_AddToSimWorld(hkpRigidBody *a0, hkpEntityActivation a1) {
    int v1 = 0;
    if (a0 && a0->m_world == ghkSimWorld) {
        v1 = 1;
    }
    if (!v1) {
        ghkSimWorld->addEntity(a0, a1);
        a0->removeReference();
        added = added + 1;
    }
}

// 0x80295F00, size 0x7C, line 2389
void xHavok_RemoveFromSimWorld(hkpRigidBody *pRigidBody) {
    int v1 = 0;
    if (pRigidBody && pRigidBody->m_world == ghkSimWorld) {
        v1 = 1;
    }
    if (v1) {
        pRigidBody->activate();
        ghkSimWorld->removeEntity(pRigidBody);
        added = added - 1;
    }
}

// 0x80295F7C, size 0x80, line 2395
void xHavok_ImmediateAddToSimWorld(hkpRigidBody *a0, hkpEntityActivation a1) {
    int v1 = 0;
    if (a0 && a0->m_world == ghkSimWorld) {
        v1 = 1;
    }
    if (!v1) {
        ghkSimWorld->addEntity(a0, a1);
        a0->removeReference();
        added = added + 1;
    }
}

// 0x80295FFC, size 0x7C, line 2401
void xHavok_ImmediateRemoveFromSimWorld(hkpRigidBody *pRigidBody) {
    int v1 = 0;
    if (pRigidBody && pRigidBody->m_world == ghkSimWorld) {
        v1 = 1;
    }
    if (v1) {
        pRigidBody->activate();
        ghkSimWorld->removeEntity(pRigidBody);
        added = added - 1;
    }
}

// 0x80296078, size 0x6C, line 2407
void xHavok_AddToSimWorldPhantom(hkpShapePhantom *pPhantomObject) {
    int v1 = 0;
    if (pPhantomObject && pPhantomObject->m_world == ghkSimWorld) {
        v1 = 1;
    }
    if (!v1) {
        ghkSimWorld->addPhantom(pPhantomObject);
        pPhantomObject->removeReference();
    }
}

// 0x802960E4, size 0x40, line 2414
void xHavok_RemoveFromSimWorldPhantom(hkpShapePhantom *a0) {
    int v1 = 0;
    if (a0 && a0->m_world == ghkSimWorld) {
        v1 = 1;
    }
    if (!v1) {
        return;
    }
    ghkSimWorld->removePhantom(a0);
}

// 0x80296124, size 0x6C, line 2420
void xHavok_ImmediateAddToSimWorldPhantom(hkpShapePhantom *pPhantomObject) {
    int v1 = 0;
    if (pPhantomObject && pPhantomObject->m_world == ghkSimWorld) {
        v1 = 1;
    }
    if (!v1) {
        ghkSimWorld->addPhantom(pPhantomObject);
        pPhantomObject->removeReference();
    }
}

// 0x80296190, size 0x40, line 2426
void xHavok_ImmediateRemoveFromSimWorldPhantom(hkpShapePhantom *a0) {
    int v1 = 0;
    if (a0 && a0->m_world == ghkSimWorld) {
        v1 = 1;
    }
    if (!v1) {
        return;
    }
    ghkSimWorld->removePhantom(a0);
}

// 0x802961D0, size 0x6C, line 2432
void xHavok_ImmediateAddToSimWorldPhantomObject(hkpPhantom *pPhantomObject) {
    int v1 = 0;
    if (pPhantomObject && pPhantomObject->m_world == ghkSimWorld) {
        v1 = 1;
    }
    if (!v1) {
        ghkSimWorld->addPhantom(pPhantomObject);
        pPhantomObject->removeReference();
    }
}

// 0x8029623C, size 0x40, line 2438
void xHavok_ImmediateRemoveFromSimWorldPhantomObject(hkpPhantom *a0) {
    int v1 = 0;
    if (a0 && a0->m_world == ghkSimWorld) {
        v1 = 1;
    }
    if (!v1) {
        return;
    }
    ghkSimWorld->removePhantom(a0);
}

// 0x8029627C, size 0x80, line 2444
void xHavok_AddToSimWorldConstraint(hkpConstraintInstance *pInstance) {
    if (pInstance) {
        ghkSimWorld->addConstraint(pInstance);
        if (*(unsigned short *)((char *)pInstance + 0x4)) {
            int t1 = *(short *)((char *)pInstance + 0x6) - 1;
            *(unsigned short *)((char *)pInstance + 0x6) = t1;
            if (!(short)t1 && pInstance) {
                ((VObj_0_0_E8EA *)pInstance)->f0(1);
            }
        }
    }
}

// 0x802962FC, size 0x1C, line 2449
void xHavok_RemoveFromSimWorldConstraint(hkpConstraintInstance *a0) {
    if (!a0) {
        return;
    }
    ghkSimWorld->removeConstraint(a0);
}

// 0x80296318, size 0xD4, line 2458
void xHavok_UpdateRigidBodyMotion(hkpRigidBody *pRigidBody, const hkVector4 &a1, const hkQuaternion &a2, float a3) {
    if ((int)pRigidBody->m_motion.m_type.m_storage == 6) {
        int v1 = 0;
        if (pRigidBody && pRigidBody->m_world == ghkSimWorld) {
            v1 = 1;
        }
        if (v1 && a3 >= 0.0f) {
            if (0.0f == a3) {
                ((VObj_0_17_75F4 *)&pRigidBody->m_motion)->f17(&hkQuadReal0000);
                ((VObj_0_16_664F *)&pRigidBody->m_motion)->f16(&hkQuadReal0000);
            } else {
                hkpKeyFrameUtility::applyHardKeyFrame(a1, a2, 1.0f / a3, pRigidBody);
            }
        }
    }
}

// 0x802963EC, size 0x80, line 2468
void xHavok_ApplyLinearImpulse(hkpRigidBody *pRigidBody, const hkVector4 &impulse) {
    int v1 = 0;
    if (pRigidBody && pRigidBody->m_world == ghkSimWorld) {
        v1 = 1;
    }
    if (v1) {
        pRigidBody->activate();
        ((VObj_0_18_E8EA *)&pRigidBody->m_motion)->f18((int)&impulse);
    }
}

// 0x8029646C, size 0x80, line 2475
void xHavok_SetVelocity(hkpRigidBody *pRigidBody, const hkVector4 &velocity) {
    int v1 = 0;
    if (pRigidBody && pRigidBody->m_world == ghkSimWorld) {
        v1 = 1;
    }
    if (v1) {
        pRigidBody->activate();
        ((VObj_0_16_E8EA *)&pRigidBody->m_motion)->f16((int)&velocity);
    }
}

// 0x802964EC, size 0x4C, line 2482
void xHavok_SetCollisionFilterInfo(hkpRigidBody *a0, E_HAVOK_COLLIDE_FILTER_LAYER a1) {
    int v1 = 0;
    if (a0 && a0->m_world == ghkSimWorld) {
        v1 = 1;
    }
    if (!v1) {
        return;
    }
    a0->m_collidable.m_broadPhaseHandle.m_collisionFilterInfo = a1;
    ghkSimWorld->updateCollisionFilterOnEntity(a0, (hkpUpdateCollisionFilterOnEntityMode)0, (hkpUpdateCollectionFilterMode)0);
}

// 0x80296538, size 0x8, line 2490
E_HAVOK_COLLIDE_FILTER_LAYER xHavok_GetCollisionFilterInfo(hkpRigidBody *a0) {
    return (E_HAVOK_COLLIDE_FILTER_LAYER)a0->m_collidable.m_broadPhaseHandle.m_collisionFilterInfo;
}

// 0x80296540, size 0x10, line 2497
void xHavok_BSPVisibilityChecked() {
    STEP_HKWORLD = 1;
}

// 0x80296550, size 0x70, line 2502
// TODO: void xHavok_UpdateSimWorld(float)

// 0x802965C0, size 0x344, line 2563
// TODO: void xHavok_DeleteAndCreate()

// 0x80296904, size 0x10, line 2585
void xHavok_SetGravity(const hkVector4 &a0) {
    ghkSimWorld->setGravity(a0);
}

// 0x80296914, size 0x4, line 2601
void xHavok_UpdateCharacterProxyMotion(hkpCharacterProxy *a0, const hkVector4 &a1, float a2, hkpAllCdPointCollector *a3, hkpAllCdPointCollector *a4) {
    _UpdateCharacterProxyMotion(a0, a1, a2, a3, a4);
}

// 0x80296918, size 0x10, line 2607
// TODO: void xHavok_UpdateCharacterProxyMotionCheat(hkpCharacterProxy *, const hkVector4 &)

#ifdef NON_MATCHING
// 0x80296928, size 0x140, line 2642. Compiles, but does not match the original code.
hkBool xHavok_ForceReorientPhantom(const hkRotation &a0, hkpShapePhantom *a1) {
    int tmp8;
    int tmp7;
    int tmp6;
    int tmp5;
    int tmp4;
    int tmp3;
    int tmp2;
    int tmp1;
    hkTransform newTransform;
    *((__vec2x32float__ *)&tmp1) = a1->m_motionState.m_transform.m_rotation.m_col0.m_quad.m_a;
    *((__vec2x32float__ *)&tmp2) = a1->m_motionState.m_transform.m_rotation.m_col0.m_quad.m_b;
    *((__vec2x32float__ *)&tmp3) = a1->m_motionState.m_transform.m_rotation.m_col1.m_quad.m_a;
    *((__vec2x32float__ *)&tmp4) = a1->m_motionState.m_transform.m_rotation.m_col1.m_quad.m_b;
    *((__vec2x32float__ *)&tmp5) = a1->m_motionState.m_transform.m_rotation.m_col2.m_quad.m_a;
    *((__vec2x32float__ *)&tmp6) = a1->m_motionState.m_transform.m_rotation.m_col2.m_quad.m_b;
    *((__vec2x32float__ *)&tmp7) = a1->m_motionState.m_transform.m_translation.m_quad.m_a;
    *((__vec2x32float__ *)&tmp8) = a1->m_motionState.m_transform.m_translation.m_quad.m_b;
    newTransform.m_rotation.m_col0.m_quad.m_a = *((__vec2x32float__ *)&tmp1);
    newTransform.m_rotation.m_col0.m_quad.m_b = *((__vec2x32float__ *)&tmp2);
    newTransform.m_rotation.m_col1.m_quad.m_a = *((__vec2x32float__ *)&tmp3);
    newTransform.m_rotation.m_col1.m_quad.m_b = *((__vec2x32float__ *)&tmp4);
    newTransform.m_rotation.m_col2.m_quad.m_a = *((__vec2x32float__ *)&tmp5);
    newTransform.m_rotation.m_col2.m_quad.m_b = *((__vec2x32float__ *)&tmp6);
    newTransform.m_translation.m_quad.m_a = *((__vec2x32float__ *)&tmp7);
    newTransform.m_translation.m_quad.m_b = *((__vec2x32float__ *)&tmp8);
    newTransform.m_rotation.m_col0.m_quad.m_a = a0.m_col0.m_quad.m_a;
    newTransform.m_rotation.m_col0.m_quad.m_b = a0.m_col0.m_quad.m_b;
    newTransform.m_rotation.m_col1.m_quad.m_a = a0.m_col1.m_quad.m_a;
    newTransform.m_rotation.m_col1.m_quad.m_b = a0.m_col1.m_quad.m_b;
    newTransform.m_rotation.m_col2.m_quad.m_a = a0.m_col2.m_quad.m_a;
    newTransform.m_rotation.m_col2.m_quad.m_b = a0.m_col2.m_quad.m_b;
    a1->setTransform(newTransform);
    return 1;
}
#endif

#ifdef NON_MATCHING
// 0x80296A68, size 0x158, line 2671. Compiles, but does not match the original code.
hkpRigidBody *xHavok_CreateRigidBody(const hkpShape *shape, hkEnum<hkpMotion::MotionType, signed char> MotionType, float Mass, float Friction, float Restitution, unsigned int CollisionLayer, float AngularDamping, float AllowedPenetrationDepth, hkEnum<hkpRigidBodyDeactivator::DeactivatorType, signed char> DeactivatorType, hkEnum<hkpRigidBodyCinfo::SolverDeactivation, signed char> SolverDeactivation) {
    hkpRigidBodyCinfo info;
    __ct__17hkpRigidBodyCinfoFv(&info);
    info.m_shape = (hkpShape *)shape;
    info.m_motionType.m_storage = *(unsigned char *)&MotionType;
    info.m_allowedPenetrationDepth = AllowedPenetrationDepth;
    if (AngularDamping >= 0.0f) {
        info.m_angularDamping = AngularDamping;
    }
    info.m_collisionFilterInfo = CollisionLayer;
    hkpInertiaTensorComputer::setShapeVolumeMassProperties(shape, Mass, info);
    info.m_rigidBodyDeactivatorType.m_storage = *(unsigned char *)&DeactivatorType;
    info.m_solverDeactivation.m_storage = *(unsigned char *)&SolverDeactivation;
    info.m_friction = Friction;
    info.m_restitution = Restitution;
    info.m_numUserDatasInContactPointProperties = 3;
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    int t2 = t1->allocateChunk(512, (HK_MEMORY_CLASS)45);
    *(unsigned short *)((char *)t2 + 0x4) = 512;
    if (t2) {
        void *t3 = __ct__12hkpRigidBodyFRC17hkpRigidBodyCinfo((void *)t2, &info);
        return (hkpRigidBody *)t3;
    }
    return (hkpRigidBody *)t2;
}
#endif
