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
    if (a1 == 40 && moppHavokBufferReady && a0 - 0x100000 == 16) {
        moppHavokBufferReady = false;
        return moppHavokBuffer;
    } else {
        return (void *)((hkPoolMemory *)this)->allocateChunk(a0, a1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x802C3C48, size 0x28, line 254. Compiles, but does not match the original code.
void hkPoolMemoryHI::deallocateChunk(void *a0, int a1, HK_MEMORY_CLASS a2) {
    if (a0 == moppHavokBuffer) {
        moppHavokBufferReady = true;
        return;
    } else {
        ((hkPoolMemory *)this)->deallocateChunk(a0, a1, a2);
        return;
    }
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
SimWorldSentry::SimWorldSentry() {
}

// 0x80292210, size 0x14, line 383
void *_HavokAlloc(int a0, int a1) {
    return Memory::AllocGlobalHeap(a0, (Memory::GlobalHeapEnum)0, a1, (eMemMgrTag)27, false);
}

// 0x80292224, size 0x2D4, line 389
// TODO: void _HavokFree(void *)

// 0x802924F8, size 0x4, line 396
void errorReport(const char *a0, void *a1) {
}

// 0x802924FC, size 0x26C, line 492
// TODO: void HavokPrimObj::Create(hkpShapeType)
//   locals: hkpRigidBodyCinfo info

// 0x80292E24, size 0x44, line 549
void HavokPrimObj::Delete() {
    if (this->pRigidBody) {
        this->pRigidBody->removeReference();
    }
    this->pRigidBody = 0;
}

// 0x80292E68, size 0x50, line 589
void HavokPrimObj::SetBox(const hkVector4 &a0, const hkVector4 &a1) {
    ((hkpBoxShape *)this->pRigidBody->m_collidable.m_shape)->setHalfExtents(a1);
    this->pRigidBody->setPosition(a0);
}

// 0x80292EB8, size 0x10, line 616
// TODO: bool _InSimWorldCharacterProxy(const hkpCharacterProxy *)

// 0x80292EC8, size 0x1DC, line 621
// TODO: hkpGroupFilter * _GetCollFilter()

// 0x802930A8, size 0x150, line 847
// TODO: void _UpdateCharacterProxyMotion(hkpCharacterProxy *, const hkVector4 &, float, hkpAllCdPointCollector *, hkpAllCdPointCollector *)
//   locals: hkStepInfo si; SimWorldSentry sentry; TriggerIdentifyingPointCollector defaultStartPointCollector; TriggerIden
//           tifyingPointCollector defaultCastCollector

// 0x8029320C, size 0xC8, line 972
// TODO: bool xHavok_GetRigidBodyDynamicData(const hkpRigidBody *, hkTransform *, hkVector4 *, hkVector4 *)

// 0x802932D4, size 0x28, line 1088
// TODO: void * xHavok_GetCollMeshBlobData(void *)
//   locals: HavokChunkHeader *pHeader

// 0x802932FC, size 0x7C, line 1125
// TODO: void xHavok_GetWorldSize(hkVector4 &, hkVector4 &)
//   locals: hkpWorldCinfo info

// 0x80293378, size 0x30, line 1137
// TODO: void xHavok_SetWorldSize(const hkVector4 &, const hkVector4 &)

// 0x802933A8, size 0xD8, line 1275
// TODO: void * xHavok_LoadBodyShape(const void *, hkpShape **, int *)
//   locals: char *pData; HavokChunkHeader *pHeader; hkBinaryPackfileReader reader

// 0x80293DC4, size 0xB90, line 1331
// TODO: bool xHavok_TestStaticCollision(const hkpCollidable *, const hkpRigidBody *, hkArray<CollectedTriangle> &)
//   locals: hkpShape *pShapeB; hkpCollisionDispatcher *dispatcher; hkpCollisionInput input; void (*testFunc)(hkpCdBody *, 
//           hkpCdBody *, hkpCollisionInput *, hkpCdPointCollector *); TrianglePointCollector collector

// 0x80294954, size 0x37C, line 1523
// TODO: bool xHavok_TestRayInSimWorld(const hkVector4 &, const hkVector4 &, hkVector4 &, float &, void **, unsigned int)
//   locals: hkpWorldRayCastInput input; hkpWorldRayCastOutput output

// 0x80294CD0, size 0x2CC, line 1552
// TODO: bool xHavok_TestRayAndCollectInSimWorld(const hkVector4 &, const hkVector4 &, hkpAllRayHitCollector &)
//   locals: hkpWorldRayCastInput input

// 0x80294F9C, size 0x2FC, line 1578
// TODO: void xHavok_TestRayInSimWorld(const hkVector4 &, const hkVector4 &, hkpRayHitCollector &, unsigned int, const hkpCollisionFilter *)
//   locals: hkpWorldRayCastInput input; hkpWorldRayCaster rayCaster

// 0x80295298, size 0x2C0, line 1598
// TODO: void xHavok_TestRayInSimWorldPerFace(const hkVector4 &, const hkVector4 &, hkpRayHitCollector &, const E_HAVOK_COLLIDE_FILTER_LAYER)
//   locals: hkpWorldRayCastInput input

// 0x80295558, size 0x208, line 1612
// TODO: void xHavok_SphereCastInSimWorldPerFace(const hkVector4 &, const hkVector4 &, float, hkpCdPointCollector &, const E_HAVOK_COLLIDE_FILTER_LAYER)
//   locals: hkTransform hkCastPos; hkpSphereShape *sphereShape; hkpCollidable tempCollidable; hkpLinearCastInput input

// 0x80295760, size 0x34, line 1636
// TODO: bool xHavok_IsShapeTypeConvex(const hkpShapeType, const hkpShapeType)
//   locals: hkpCollisionDispatcher *theDispatcher; bool isConvex

// 0x80295794, size 0x24, line 1645
void xHavok_LinearCast(const hkpCollidable *a0, const hkpLinearCastInput &a1, hkpCdPointCollector &a2) {
    ghkSimWorld->linearCast(a0, a1, a2, 0);
}

// 0x802957B8, size 0x2A8, line 2225
// TODO: void HavokModule::Startup(int)

// 0x80295A60, size 0xD4, line 2235
// TODO: void HavokModule::Shutdown(int)

// 0x80295B34, size 0x40, line 2244
// TODO: RelativePriority * HavokModule::GetPriority(int &) const

#ifdef NON_MATCHING
// 0x80295E80, size 0x80, line 2383. Compiles, but does not match the original code.
void xHavok_AddToSimWorld(hkpRigidBody *a0, hkpEntityActivation a1) {
    int v1;
    if (a0 && a0->m_world == ghkSimWorld) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (!v1) {
        ghkSimWorld->addEntity(a0, a1);
        a0->removeReference();
        added = added + 1;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80295F00, size 0x7C, line 2389. Compiles, but does not match the original code.
void xHavok_RemoveFromSimWorld(hkpRigidBody *pRigidBody) {
    int v1;
    if (pRigidBody && pRigidBody->m_world == ghkSimWorld) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (v1) {
        pRigidBody->activate();
        ghkSimWorld->removeEntity(pRigidBody);
        added = added - 1;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80295F7C, size 0x80, line 2395. Compiles, but does not match the original code.
void xHavok_ImmediateAddToSimWorld(hkpRigidBody *a0, hkpEntityActivation a1) {
    int v1;
    if (a0 && a0->m_world == ghkSimWorld) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (!v1) {
        ghkSimWorld->addEntity(a0, a1);
        a0->removeReference();
        added = added + 1;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80295FFC, size 0x7C, line 2401. Compiles, but does not match the original code.
void xHavok_ImmediateRemoveFromSimWorld(hkpRigidBody *pRigidBody) {
    int v1;
    if (pRigidBody && pRigidBody->m_world == ghkSimWorld) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (v1) {
        pRigidBody->activate();
        ghkSimWorld->removeEntity(pRigidBody);
        added = added - 1;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80296078, size 0x6C, line 2407. Compiles, but does not match the original code.
void xHavok_AddToSimWorldPhantom(hkpShapePhantom *pPhantomObject) {
    int v1;
    if (pPhantomObject && pPhantomObject->m_world == ghkSimWorld) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (!v1) {
        ghkSimWorld->addPhantom(pPhantomObject);
        pPhantomObject->removeReference();
    }
}
#endif

#ifdef NON_MATCHING
// 0x802960E4, size 0x40, line 2414. Compiles, but does not match the original code.
void xHavok_RemoveFromSimWorldPhantom(hkpShapePhantom *a0) {
    int v1;
    if (a0 && a0->m_world == ghkSimWorld) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (!v1) {
        return;
    }
    ghkSimWorld->removePhantom(a0);
}
#endif

#ifdef NON_MATCHING
// 0x80296124, size 0x6C, line 2420. Compiles, but does not match the original code.
void xHavok_ImmediateAddToSimWorldPhantom(hkpShapePhantom *pPhantomObject) {
    int v1;
    if (pPhantomObject && pPhantomObject->m_world == ghkSimWorld) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (!v1) {
        ghkSimWorld->addPhantom(pPhantomObject);
        pPhantomObject->removeReference();
    }
}
#endif

#ifdef NON_MATCHING
// 0x80296190, size 0x40, line 2426. Compiles, but does not match the original code.
void xHavok_ImmediateRemoveFromSimWorldPhantom(hkpShapePhantom *a0) {
    int v1;
    if (a0 && a0->m_world == ghkSimWorld) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (!v1) {
        return;
    }
    ghkSimWorld->removePhantom(a0);
}
#endif

#ifdef NON_MATCHING
// 0x802961D0, size 0x6C, line 2432. Compiles, but does not match the original code.
void xHavok_ImmediateAddToSimWorldPhantomObject(hkpPhantom *pPhantomObject) {
    int v1;
    if (pPhantomObject && pPhantomObject->m_world == ghkSimWorld) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (!v1) {
        ghkSimWorld->addPhantom(pPhantomObject);
        pPhantomObject->removeReference();
    }
}
#endif

#ifdef NON_MATCHING
// 0x8029623C, size 0x40, line 2438. Compiles, but does not match the original code.
void xHavok_ImmediateRemoveFromSimWorldPhantomObject(hkpPhantom *a0) {
    int v1;
    if (a0 && a0->m_world == ghkSimWorld) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (!v1) {
        return;
    }
    ghkSimWorld->removePhantom(a0);
}
#endif

#ifdef NON_MATCHING
// 0x8029627C, size 0x80, line 2444. Compiles, but does not match the original code.
void xHavok_AddToSimWorldConstraint(hkpConstraintInstance *pInstance) {
    if (pInstance) {
        ghkSimWorld->addConstraint(pInstance);
        if (pInstance->m_memSizeAndFlags) {
            int t1 = pInstance->m_referenceCount - 1;
            pInstance->m_referenceCount = t1;
            if (!(short)t1 && pInstance) {
                delete pInstance;
            }
        }
    }
}
#endif

// 0x802962FC, size 0x1C, line 2449
void xHavok_RemoveFromSimWorldConstraint(hkpConstraintInstance *a0) {
    if (!a0) {
        return;
    }
    ghkSimWorld->removeConstraint(a0);
}

// 0x80296318, size 0xD4, line 2458
// TODO: void xHavok_UpdateRigidBodyMotion(hkpRigidBody *, const hkVector4 &, const hkQuaternion &, float)

// 0x802963EC, size 0x80, line 2468
// TODO: void xHavok_ApplyLinearImpulse(hkpRigidBody *, const hkVector4 &)

// 0x8029646C, size 0x80, line 2475
// TODO: void xHavok_SetVelocity(hkpRigidBody *, const hkVector4 &)

#ifdef NON_MATCHING
// 0x802964EC, size 0x4C, line 2482. Compiles, but does not match the original code.
void xHavok_SetCollisionFilterInfo(hkpRigidBody *a0, E_HAVOK_COLLIDE_FILTER_LAYER a1) {
    int v1;
    if (a0 && a0->m_world == ghkSimWorld) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (!v1) {
        return;
    }
    a0->m_collidable.m_broadPhaseHandle.m_collisionFilterInfo = a1;
    ghkSimWorld->updateCollisionFilterOnEntity(a0, (hkpUpdateCollisionFilterOnEntityMode)0, (hkpUpdateCollectionFilterMode)0);
}
#endif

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

// 0x80296928, size 0x140, line 2642
// TODO: hkBool xHavok_ForceReorientPhantom(const hkRotation &, hkpShapePhantom *)
//   locals: hkpWorld *m_world; hkTransform newTransform

// 0x80296A68, size 0x158, line 2671
// TODO: hkpRigidBody * xHavok_CreateRigidBody(const hkpShape *, hkEnum<hkpMotion::MotionType, signed char>, float, float, float, unsigned int, float, float, hkEnum<hkpRigidBodyDeactivator::DeactivatorType, signed char>, hkEnum<hkpRigidBodyCinfo::SolverDeactivation, signed char>)
//   locals: hkpRigidBodyCinfo info
