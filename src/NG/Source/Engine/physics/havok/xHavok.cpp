// xHavok.cpp: written by hand, 62 of 62 functions match the original (REV0).

#define HAVOK_CHUNK_TAG 'HAVK'

float gMoppBuildingTime;
float gShapeShrinkingTime;
float gWorldResettingTime;

static void *moppHavokBuffer;
static bool moppHavokBufferReady;


// 0x802C3CB4, size 0x4, line 238
void hkPoolMemoryHI::allocateChunkBatch(void **blocks, int nblocks, int nbytes)
 {
hkPoolMemory::allocateChunkBatch(blocks, nblocks, nbytes); }

// 0x802C3CB0, size 0x4, line 241
void hkPoolMemoryHI::deallocateChunkBatch(void **blocks, int nblocks, int nbytes)
 {
hkPoolMemory::deallocateChunkBatch(blocks, nblocks, nbytes); }

// 0x802C3C70, size 0x40, line 244
void *hkPoolMemoryHI::allocateChunk(int nbytes, HK_MEMORY_CLASS cl)
{
    if (cl == HK_MEMORY_CLASS_MOPP && moppHavokBufferReady && nbytes == 1024 * 1024 + 16)
    {
        moppHavokBufferReady = false;
        return moppHavokBuffer;
    }

    return hkPoolMemory::allocateChunk(nbytes, cl);
}

// 0x802C3C48, size 0x28, line 254
void hkPoolMemoryHI::deallocateChunk(void *p, int nbytes, HK_MEMORY_CLASS cl)
{
    if (p == moppHavokBuffer)
    {

        moppHavokBufferReady = true;
        return;
    }
    NGASSERT(p);
    hkPoolMemory::deallocateChunk(p, nbytes, cl);
}

// 0x802C3C44, size 0x4, line 265
int hkPoolMemoryHI::getAllocatedSize(int nbytes)
 {
return hkPoolMemory::getAllocatedSize(nbytes); }

// 0x802C3C40, size 0x4, line 268
void hkPoolMemoryHI::preAllocateRuntimeBlock(int nbytes, HK_MEMORY_CLASS cl)
 {
hkPoolMemory::preAllocateRuntimeBlock(nbytes, cl); }

// 0x802C3C3C, size 0x4, line 271
void *hkPoolMemoryHI::allocateRuntimeBlock(int nbytes, HK_MEMORY_CLASS cl)
 {
return hkPoolMemory::allocateRuntimeBlock(nbytes, cl); }

// 0x802C3C38, size 0x4, line 274
void hkPoolMemoryHI::deallocateRuntimeBlock(void *p, int nbytes, HK_MEMORY_CLASS cl)
 {
hkPoolMemory::deallocateRuntimeBlock(p, nbytes, cl); }

// 0x802C3C34, size 0x4, line 277
void hkPoolMemoryHI::provideRuntimeBlock(void *p, int nbytes, HK_MEMORY_CLASS cl)
 {
hkPoolMemory::provideRuntimeBlock(p, nbytes, cl); }

// 0x802C3C30, size 0x4, line 280
void hkPoolMemoryHI::freeRuntimeBlocks()
 {
hkPoolMemory::freeRuntimeBlocks(); }

hkVector4 gHavokCamFrom;
hkVector4 gHavokCamTo;
hkVector4 gHavokCamUp;
float gHavokCamFOV;
float gHavokCamZNear = 0.1f;
float gHavokCamZFar = 1000.0f;

static hkThreadMemory *gpThreadMemory;
static char *gStackBuffer;
static bool _gRenderingInited;
static HavokPrimObj gCollSphere;
static hkpWorld *ghkSimWorld;
static System::CriticalSection gSimWorldCS;
float gHavokWorldSize = 3200.0f;
static int added;


// 0x80292204, size 0xC, line 339
hkpWorld *xHavok_GetWorld()
{

    return ghkSimWorld;
}

// 0x802930A4, size 0x4, line 365
SimWorldSentry::SimWorldSentry()
{

}

// 0x80292210, size 0x14, line 383
void *_HavokAlloc(int size, int align)
{
    return Memory::AllocGlobalHeap(size, Memory::GlobalHeapMain, align, eMemMgrTag_Havok);
}

// 0x80292224, size 0x2D4, line 389
void _HavokFree(void *p)
{
    if (p)
        Memory::FreeGlobalHeap(p, Memory::GlobalHeapMain);
}

// 0x802924F8, size 0x4, line 396
void errorReport(const char *message, void *errorReportObject)
{

    DBprintf("%s\n", message);

}

// 0x802924FC, size 0x26C, line 492
void HavokPrimObj::Create(hkpShapeType type)
{

    hkpRigidBodyCinfo info;
    switch (type)
    {
    case HK_SHAPE_SPHERE:
        info.m_shape = new hkpSphereShape(1.0f);
        break;
    case HK_SHAPE_CYLINDER:
        info.m_shape = new hkpCylinderShape(hkVector4(0.0f, 1.0f, 0.0f), hkVector4(0.0f, -1.0f, 0.0f), 1.0f);
        break;
    case HK_SHAPE_CAPSULE:
        info.m_shape = new hkpCapsuleShape(hkVector4(0.0f, 1.0f, 0.0f), hkVector4(0.0f, -1.0f, 0.0f), 1.0f);
        break;
    case HK_SHAPE_BOX:
        info.m_shape = new hkpBoxShape(hkVector4(1.0f, 1.0f, 1.0f));
        break;
    default:
        DBprintf("HavokPrimObj::Create: unsupported shape type %d\n", type);
        NGASSERT(!"unsupported shape type");
        break;
    }
    if (info.m_shape)
    {
        pRigidBody = new hkpRigidBody(info);
        info.m_shape->removeReference();
    }
}

// 0x80292E24, size 0x44, line 549
void HavokPrimObj::Delete()
{
    if (pRigidBody)
        pRigidBody->removeReference();
    pRigidBody = NULL;
}

// 0x80292E68, size 0x50, line 589
void HavokPrimObj::SetBox(const hkVector4 &pos, const hkVector4 &halfExtents)
{

    hkpBoxShape *shape = (hkpBoxShape *)pRigidBody->getCollidable()->getShape();
    shape->setHalfExtents(halfExtents);
    pRigidBody->setPosition(pos);
}

// inlined everywhere
static bool _InSimWorld(const hkpRigidBody *pRigidBody)
{
    return pRigidBody && pRigidBody->getWorld() == ghkSimWorld;
}

// inlined everywhere
static bool _InSimWorldPhantom(const hkpShapePhantom *pPhantomObject)
{
    return pPhantomObject && pPhantomObject->getWorld() == ghkSimWorld;
}

// inlined everywhere
static bool _InSimWorldPhantomObject(const hkpPhantom *pPhantomObject)
{
    return pPhantomObject && pPhantomObject->getWorld() == ghkSimWorld;
}


// 0x80292EB8, size 0x10, line 616
static bool _InSimWorldCharacterProxy(const hkpCharacterProxy *pCharacterProxy)
{

    return pCharacterProxy != NULL;
}

// 0x80292EC8, size 0x1DC, line 621
hkpGroupFilter *_GetCollFilter()
{
    hkpGroupFilter *filter = new hkpGroupFilter();



    filter->disableCollisionsUsingBitfield(0xFFFFFFFE, 0xFFFFFFFE);
    filter->disableCollisionsUsingBitfield(0x80000000, 0xFFFFFFFE);


    filter->enableCollisionsUsingBitfield(1 << 1, 0x113FF0);
    filter->enableCollisionsUsingBitfield(1 << 2, 0x103FF0);
    filter->enableCollisionsUsingBitfield(1 << 3, 0x117EF0);
    filter->enableCollisionsUsingBitfield(1 << 4, 0x117EFE);
    filter->enableCollisionsUsingBitfield(1 << 5, 0x103EFE);
    filter->enableCollisionsUsingBitfield(1 << 6, 0x10BEFE);
    filter->enableCollisionsUsingBitfield(1 << 7, 0x109EFE);
    filter->enableCollisionsUsingBitfield(1 << 8, 0x8006);
    filter->enableCollisionsUsingBitfield(1 << 9, 0x107EFE);
    filter->enableCollisionsUsingBitfield(1 << 10, 0x10FEFE);
    filter->enableCollisionsUsingBitfield(1 << 11, 0xAEFE);
    filter->enableCollisionsUsingBitfield(1 << 12, 0x86FE);
    filter->enableCollisionsUsingBitfield(1 << 13, 0x10EE7E);
    filter->enableCollisionsUsingBitfield(1 << 14, 0x102618);
    filter->enableCollisionsUsingBitfield(1 << 15, 0x103DD0);
    filter->enableCollisionsUsingBitfield(1 << 16, 0xA);
    filter->enableCollisionsUsingBitfield(1 << 17, 0x10DEFE);
    filter->enableCollisionsUsingBitfield(1 << 18, 0x8EFE);
    filter->enableCollisionsUsingBitfield(1 << 19, 0x26FE);
    filter->enableCollisionsUsingBitfield(1 << 20, 0x10F6FE);


    return filter;
}

// inlined everywhere
static void _MakeSimWorld()
{
    hkpWorldCinfo info;
    info.m_simulationType = hkpWorldCinfo::SIMULATION_TYPE_CONTINUOUS;
    info.m_enableDeactivation = true;
    info.m_broadPhaseBorderBehaviour = hkpWorldCinfo::BROADPHASE_BORDER_FIX_ENTITY;
    info.setBroadPhaseWorldSize(3200.0f);
    info.m_gravity.set(0.0f, -9.8f, 0.0f);
    info.m_minDesiredIslandSize = 0;

    ghkSimWorld = new hkpWorld(info);
    hkpAgentRegisterUtil::registerAllAgents(ghkSimWorld->getCollisionDispatcher());

    hkpGroupFilter *filter = _GetCollFilter();
    ghkSimWorld->setCollisionFilter(filter, true, HK_UPDATE_FILTER_ON_WORLD_FULL_CHECK, HK_UPDATE_COLLECTION_FILTER_PROCESS_SHAPE_COLLECTIONS);
    filter->removeReference();
}

// inlined everywhere
static void _DeleteSimWorld()
{
}

// inlined everywhere
static void _InitSimWorld()
{
    _MakeSimWorld();
}

// inlined everywhere
static void _CleanUpSimWorld()
{
    _DeleteSimWorld();
}

// inlined everywhere
static void _AddToSimWorld(hkpRigidBody *pRigidBody, hkpEntityActivation activation)
{
    if (!_InSimWorld(pRigidBody))
    {
        ghkSimWorld->addEntity(pRigidBody, activation);
        pRigidBody->removeReference();
        ++added;
    }
}

// inlined everywhere
static void _RemoveFromSimWorld(hkpRigidBody *pRigidBody)
{
    if (_InSimWorld(pRigidBody))
    {
        pRigidBody->activate();
        ghkSimWorld->removeEntity(pRigidBody);
        --added;
    }
}

// inlined everywhere
static void _AddToSimWorldPhantom(hkpShapePhantom *pPhantomObject)
{
    if (!_InSimWorldPhantom(pPhantomObject))
    {
        ghkSimWorld->addPhantom(pPhantomObject);
        pPhantomObject->removeReference();
    }
}

// inlined everywhere
static void _RemoveFromSimWorldPhantom(hkpShapePhantom *pPhantomObject)
{
    if (_InSimWorldPhantom(pPhantomObject))
        ghkSimWorld->removePhantom(pPhantomObject);
}

// inlined everywhere
static void _AddToSimWorldPhantomObject(hkpPhantom *pPhantomObject)
{
    if (!_InSimWorldPhantomObject(pPhantomObject))
    {
        SimWorldSentry sentry;
        ghkSimWorld->addPhantom(pPhantomObject);
        pPhantomObject->removeReference();
    }
}

// inlined everywhere
static void _RemoveFromSimWorldPhantomObject(hkpPhantom *pPhantomObject)
{
    if (_InSimWorldPhantomObject(pPhantomObject))
    {
        SimWorldSentry sentry;
        ghkSimWorld->removePhantom(pPhantomObject);
    }
}

// inlined everywhere
static void _AddToSimWorldConstraint(hkpConstraintInstance *pInstance)
{
    if (pInstance)
    {
        SimWorldSentry sentry;
        ghkSimWorld->addConstraint(pInstance);
        pInstance->removeReference();
    }
}

// inlined everywhere
static void _RemoveFromSimWorldConstraint(hkpConstraintInstance *pInstance)
{
    if (pInstance)
    {
        SimWorldSentry sentry;
        ghkSimWorld->removeConstraint(pInstance);
    }
}

// inlined everywhere
static void _UpdateRigidBodyMotion(hkpRigidBody *pRigidBody, const hkVector4 &pos, const hkQuaternion &rot, float dTime)
{
    if (_InSimWorld(pRigidBody) && dTime >= 0.0f)
    {
        SimWorldSentry sentry;
        if (dTime == 0.0f)
        {
            pRigidBody->getMotion()->setAngularVelocity(hkVector4::getZero());
            pRigidBody->getMotion()->setLinearVelocity(hkVector4::getZero());
        }
        else
        {
            hkpKeyFrameUtility::applyHardKeyFrame(pos, rot, 1.0f / dTime, pRigidBody);
        }
    }
}


// 0x802930A8, size 0x150, line 847
static void _UpdateCharacterProxyMotion(hkpCharacterProxy *pCharacterProxy, const hkVector4 &vel, float dTime, hkpAllCdPointCollector *castCollector, hkpAllCdPointCollector *startPointCollector)
{

    if (_InSimWorldCharacterProxy(pCharacterProxy) && dTime > 0.0f)
    {
        SimWorldSentry sentry;


        pCharacterProxy->setLinearVelocity(vel);

        hkStepInfo si;
        si.m_deltaTime = dTime;
        si.m_invDeltaTime = 1.0f / dTime;

        if (castCollector && startPointCollector)
        {

            pCharacterProxy->integrateWithCollectors(si, ghkSimWorld->getGravity(), *castCollector, *startPointCollector);
        }
        else
        {



            TriggerIdentifyingPointCollector defaultCastCollector;
            TriggerIdentifyingPointCollector defaultStartPointCollector;


            pCharacterProxy->integrateWithCollectors(si, ghkSimWorld->getGravity(), defaultCastCollector, defaultStartPointCollector);

        }
    }











}

// inlined everywhere
static void _UpdateCharacterProxyMotionCheat(hkpCharacterProxy *pCharacterProxy, const hkVector4 &pos)
{
    if (_InSimWorldCharacterProxy(pCharacterProxy))
    {
        SimWorldSentry sentry;
        pCharacterProxy->setPosition(pos);
    }
}

// inlined everywhere
static void _UpdateCollisionFilter(hkpRigidBody *pRigidBody, E_HAVOK_COLLIDE_FILTER_LAYER layer)
{
    if (_InSimWorld(pRigidBody))
    {
        SimWorldSentry sentry;
        pRigidBody->getCollidableRw()->setCollisionFilterInfo(layer);
        ghkSimWorld->updateCollisionFilterOnEntity(pRigidBody, HK_UPDATE_FILTER_ON_ENTITY_FULL_CHECK, HK_UPDATE_COLLECTION_FILTER_IGNORE_SHAPE_COLLECTIONS);
    }
}

// inlined everywhere
static E_HAVOK_COLLIDE_FILTER_LAYER _GetCollisionFilter(hkpRigidBody *pRigidBody)
{
    return (E_HAVOK_COLLIDE_FILTER_LAYER)pRigidBody->getCollidable()->getCollisionFilterInfo();
}

// inlined everywhere
static void _ApplyImpulse(hkpRigidBody *pRigidBody, const hkVector4 &impulse)
{
    if (_InSimWorld(pRigidBody))
    {
        SimWorldSentry sentry;
        pRigidBody->applyLinearImpulse(impulse);
    }
}

// inlined everywhere
static void _SetVelocity(hkpRigidBody *pRigidBody, const hkVector4 &velocity)
{
    if (_InSimWorld(pRigidBody))
    {
        SimWorldSentry sentry;
        pRigidBody->setLinearVelocity(velocity);
    }
}


// 0x8029320C, size 0xC8, line 972
bool xHavok_GetRigidBodyDynamicData(const hkpRigidBody *pRigidBody, hkTransform *pTransform, hkVector4 *pLinearVel, hkVector4 *pAngularVel)
{
    if (_InSimWorld(pRigidBody)) {
        if (pTransform)
            *pTransform = pRigidBody->getTransform();
        if (pLinearVel)
            *pLinearVel = pRigidBody->getLinearVelocity();
        if (pAngularVel)
            *pAngularVel = pRigidBody->getAngularVelocity();
        return true;
    }
    return false;
}

// inlined everywhere
hkPoolMemoryHI::hkPoolMemoryHI()
{
    if (moppHavokBuffer == NULL)
    {
        moppHavokBuffer = NewArray<unsigned char>(Memory::GlobalHeapSecondary, eMemMgrTag_Havok, 1024 * 1024 + 16);
        NGASSERT(moppHavokBuffer);
        moppHavokBufferReady = true;
    }
}

// inlined everywhere
static void _Init()
{
    hkSystemMalloc = _HavokAlloc;
    hkSystemFree = _HavokFree;
    hkMemory *memory = new hkPoolMemoryHI();
    gpThreadMemory = new hkThreadMemory(memory, 16);
    SetInHavokInit(1);
    hkBaseSystem::init(memory, gpThreadMemory, errorReport, NULL);
    SetInHavokInit(0);
    memory->removeReference();

    int stackSize = 1024 * 1024;
    gStackBuffer = hkAllocate<char>(stackSize, HK_MEMORY_CLASS_BASE);
    gpThreadMemory->setStackArea(gStackBuffer, stackSize);
    gCollSphere.Create(HK_SHAPE_SPHERE);
}

// inlined everywhere
static void _CleanUp()
{
    gCollSphere.Delete();
    ghkSimWorld->removeReference();
    gpThreadMemory->setStackArea(NULL, 0);
    hkDeallocate(gStackBuffer);
    gpThreadMemory->removeReference();
    SetInHavokDeinit(1);
    hkBaseSystem::quit();
    SetInHavokDeinit(0);
}


// 0x802932D4, size 0x28, line 1088
void *xHavok_GetCollMeshBlobData(void *pBaseData)
{
    HavokChunkHeader *pHeader = (HavokChunkHeader *)pBaseData;

    if (pHeader && pHeader->tag == HAVOK_CHUNK_TAG)
    {


        return (char *)pBaseData + pHeader->dataSize + sizeof(HavokChunkHeader);
    }
    return pBaseData;
}

// 0x802932FC, size 0x7C, line 1125
void xHavok_GetWorldSize(hkVector4 &min, hkVector4 &max)
{
    hkpWorldCinfo info;
    ghkSimWorld->getCinfo(info);

    min = info.m_broadPhaseWorldAabb.m_min;
    max = info.m_broadPhaseWorldAabb.m_max;
}

// 0x80293378, size 0x30, line 1137
void xHavok_SetWorldSize(const hkVector4 &min, const hkVector4 &max)
{











    ghkSimWorld->getCollisionDispatcher()->m_midphaseAgent3Registered = true;











    gMoppBuildingTime = 0.0f;
    gShapeShrinkingTime = 0.0f;
    gWorldResettingTime = 0.0f;




}

// 0x802933A8, size 0xD8, line 1275
void *xHavok_LoadBodyShape(const void *pBaseData, hkpShape **ppBodyShape, int *pCollFilter)
{
    char *pData = (char *)pBaseData;
    HavokChunkHeader *pHeader = (HavokChunkHeader *)pBaseData;
    pData += sizeof(HavokChunkHeader);



    if (pHeader->dataSize == 0)
        return pData;

    *pCollFilter = pHeader->collFilter;

    if (pHeader->pBodyShape)
        *ppBodyShape = pHeader->pBodyShape;
    else {
        hkBinaryPackfileReader reader;
        reader.loadEntireFileInplace(pData, pHeader->dataSize);


        *ppBodyShape = (hkpShape *)reader.getContents("hkpShape");

        reader.getPackfileData()->disableDestructors();

        pHeader->pBodyShape = *ppBodyShape;
    }
    pData += pHeader->dataSize;

    return pData;
}

// 0x80293DC4, size 0xB90, line 1331
bool xHavok_TestStaticCollision(const hkpCollidable *pCollA, const hkpRigidBody *pBodyB, hkArray<CollectedTriangle> &collTris)
{
    const hkpShape *pShapeB = pBodyB->getCollidable()->getShape();
    hkpCollisionDispatcher *dispatcher = ghkSimWorld->getCollisionDispatcher();
    hkpCollisionInput input = *ghkSimWorld->getCollisionInput();

    input.m_tolerance = 0.0f;

    hkpCollisionDispatcher::GetClosestPointsFunc testFunc =
        dispatcher->getGetClosestPointsFunc(pCollA->getShape()->getType(), pShapeB->getType());


    TrianglePointCollector collector;
    testFunc(*pCollA, *pBodyB->getCollidable(), input, collector);


    collTris = collector.m_triangles;
    return !collTris.isEmpty();
}

// inlined everywhere
inline void ClipRayToWorldAABB(const hkVector4 &from, hkVector4 &to)
{
    hkpWorldCinfo info;
    ghkSimWorld->getCinfo(info);

    hkVector4 dir(to(0) - from(0), to(1) - from(1), to(2) - from(2));
    if (to(0) > info.m_broadPhaseWorldAabb.m_min(0) && to(0) < info.m_broadPhaseWorldAabb.m_max(0) &&
        to(1) > info.m_broadPhaseWorldAabb.m_min(1) && to(1) < info.m_broadPhaseWorldAabb.m_max(1) &&
        to(2) > info.m_broadPhaseWorldAabb.m_min(2) && to(2) < info.m_broadPhaseWorldAabb.m_max(2))
        return;

    float tMinX, tMaxX, tMinY, tMaxY, tMinZ, tMaxZ;
    tMinX = tMaxX = tMinY = tMaxY = tMinZ = tMaxZ = HK_REAL_MAX;
    if (dir(0) != 0.0f)
    {
        tMinX = (info.m_broadPhaseWorldAabb.m_min(0) - from(0)) / dir(0);
        tMaxX = (info.m_broadPhaseWorldAabb.m_max(0) - from(0)) / dir(0);
    }
    if (dir(1) != 0.0f)
    {
        tMinY = (info.m_broadPhaseWorldAabb.m_min(1) - from(1)) / dir(1);
        tMaxY = (info.m_broadPhaseWorldAabb.m_max(1) - from(1)) / dir(1);
    }
    if (dir(2) != 0.0f)
    {
        tMinZ = (info.m_broadPhaseWorldAabb.m_min(2) - from(2)) / dir(2);
        tMaxZ = (info.m_broadPhaseWorldAabb.m_max(2) - from(2)) / dir(2);
    }

    float tX = tMinX > tMaxX ? tMinX : tMaxX;
    float tY = tMinY > tMaxY ? tMinY : tMaxY;
    float tZ = tMinZ > tMaxZ ? tMinZ : tMaxZ;
    float t = (tX < tY ? tX : tY) < tZ ? (tX < tY ? tX : tY) : tZ;

    float scale = 0.99f * t;
    dir.set(dir(0) * scale, dir(1) * scale, dir(2) * scale);
    to.set(from(0) + dir(0), from(1) + dir(1), from(2) + dir(2));
}


// 0x80294954, size 0x37C, line 1523
bool xHavok_TestRayInSimWorld(const hkVector4 &from, const hkVector4 &to, hkVector4 &pos, float &toHitDistance, void **outputOwner, unsigned int filter)
{
    hkpWorldRayCastInput input;
    hkpWorldRayCastOutput output;

    input.m_filterInfo = filter;
    input.m_from = from;
    input.m_to = to;

    ClipRayToWorldAABB(input.m_from, input.m_to);

    {
        SimWorldSentry sentry;
        ghkSimWorld->castRay(input, output);
    }


    if (output.hasHit())
    {
        *outputOwner = output.m_rootCollidable->getOwner();
        toHitDistance = output.m_hitFraction;
        pos.setInterpolate4(input.m_from, input.m_to, output.m_hitFraction);
        return true;
    }

    return false;
}

// 0x80294CD0, size 0x2CC, line 1552
bool xHavok_TestRayAndCollectInSimWorld(const hkVector4 &from, const hkVector4 &to, hkpAllRayHitCollector &collector)
{

    hkpWorldRayCastInput input;

    input.m_from = from;
    input.m_to = to;

    ClipRayToWorldAABB(input.m_from, input.m_to);


    {
        SimWorldSentry sentry;

        ghkSimWorld->castRay(input, collector);
    }

    if (collector.getHits().getSize())
    {
        return true;
    }

    return false;
}

// 0x80294F9C, size 0x2FC, line 1578
void xHavok_TestRayInSimWorld(const hkVector4 &from, const hkVector4 &to, hkpRayHitCollector &collector, unsigned int filterInfo, const hkpCollisionFilter *filter)
{

    hkpWorldRayCastInput input;
    input.m_filterInfo = filterInfo;
    input.m_from = from;
    input.m_to = to;
    ClipRayToWorldAABB(input.m_from, input.m_to);

    if (!filter)
        filter = ghkSimWorld->getCollisionFilter();


    hkpWorldRayCaster rayCaster;


    rayCaster.castRay(*ghkSimWorld->getBroadPhase(), input, filter, NULL, collector);

}

// 0x80295298, size 0x2C0, line 1598
void xHavok_TestRayInSimWorldPerFace(const hkVector4 &from, const hkVector4 &to, hkpRayHitCollector &collector, const E_HAVOK_COLLIDE_FILTER_LAYER filter)
{
    hkpWorldRayCastInput input;
    input.m_from = from;
    input.m_to = to;
    input.m_filterInfo = filter;
    input.m_enableShapeCollectionFilter = true;

    ClipRayToWorldAABB(input.m_from, input.m_to);


    ghkSimWorld->castRay(input, collector);
}

// 0x80295558, size 0x208, line 1612
void xHavok_SphereCastInSimWorldPerFace(const hkVector4 &from, const hkVector4 &to, float radius, hkpCdPointCollector &collector, const E_HAVOK_COLLIDE_FILTER_LAYER filter)
{
    hkTransform hkCastPos;
    hkCastPos.setIdentity();
    hkCastPos.setTranslation(from);

    hkpSphereShape *sphereShape = new hkpSphereShape(radius);
    hkpCollidable tempCollidable(sphereShape, &hkCastPos, 0);
    tempCollidable.setCollisionFilterInfo(hkpGroupFilter::calcFilterInfo(filter));

    hkpLinearCastInput input;
    input.m_to = to;





    ghkSimWorld->linearCast(&tempCollidable, input, collector, NULL);
    sphereShape->removeReference();
}

// 0x80295760, size 0x34, line 1636
bool xHavok_IsShapeTypeConvex(const hkpShapeType typeA, const hkpShapeType typeB)
{
    hkpCollisionDispatcher *theDispatcher = ghkSimWorld->getCollisionDispatcher();

    bool isConvex = theDispatcher->hasAlternateType(typeA, typeB);

    return isConvex;
}

// 0x80295794, size 0x24, line 1645
void xHavok_LinearCast(const hkpCollidable *collA, const hkpLinearCastInput &input, hkpCdPointCollector &collector)
{

    ghkSimWorld->linearCast(collA, input, collector, NULL);
}

HavokModule havokmod;


// 0x802957B8, size 0x2A8, line 2225
void HavokModule::Startup(int phase)
{
    if (phase == 1)
    {
        _Init();
        _InitSimWorld();
    }
}

// 0x80295A60, size 0xD4, line 2235
void HavokModule::Shutdown(int phase)
{
    if (phase == 1)
    {
        _CleanUp();
    }
}

// 0x80295B34, size 0x40, line 2244
RelativePriority *HavokModule::GetPriority(int &count) const
{
    static RelativePriority priority[] = { { PRIORITY_AFTER, Loader::bootStrapModule, 1 } };





    count = sizeof(priority) / sizeof(priority[0]);

    return priority;
}

int STEP_HKWORLD;


// 0x80295E80, size 0x80, line 2383
void xHavok_AddToSimWorld(hkpRigidBody *pRigidBody, hkpEntityActivation activation)
{
    _AddToSimWorld(pRigidBody, activation);
}

// 0x80295F00, size 0x7C, line 2389
void xHavok_RemoveFromSimWorld(hkpRigidBody *pRigidBody)
{
    _RemoveFromSimWorld(pRigidBody);
}

// 0x80295F7C, size 0x80, line 2395
void xHavok_ImmediateAddToSimWorld(hkpRigidBody *pRigidBody, hkpEntityActivation activation)
{
    _AddToSimWorld(pRigidBody, activation);
}

// 0x80295FFC, size 0x7C, line 2401
void xHavok_ImmediateRemoveFromSimWorld(hkpRigidBody *pRigidBody)
{
    _RemoveFromSimWorld(pRigidBody);
}

// 0x80296078, size 0x6C, line 2407
void xHavok_AddToSimWorldPhantom(hkpShapePhantom *pPhantomObject)
{
    _AddToSimWorldPhantom(pPhantomObject);

}

// 0x802960E4, size 0x40, line 2414
void xHavok_RemoveFromSimWorldPhantom(hkpShapePhantom *pPhantomObject)
{
    _RemoveFromSimWorldPhantom(pPhantomObject);
}

// 0x80296124, size 0x6C, line 2420
void xHavok_ImmediateAddToSimWorldPhantom(hkpShapePhantom *pPhantomObject)
{
    _AddToSimWorldPhantom(pPhantomObject);
}

// 0x80296190, size 0x40, line 2426
void xHavok_ImmediateRemoveFromSimWorldPhantom(hkpShapePhantom *pPhantomObject)
{
    _RemoveFromSimWorldPhantom(pPhantomObject);
}

// 0x802961D0, size 0x6C, line 2432
void xHavok_ImmediateAddToSimWorldPhantomObject(hkpPhantom *pPhantomObject)
{
    _AddToSimWorldPhantomObject(pPhantomObject);
}

// 0x8029623C, size 0x40, line 2438
void xHavok_ImmediateRemoveFromSimWorldPhantomObject(hkpPhantom *pPhantomObject)
{
    _RemoveFromSimWorldPhantomObject(pPhantomObject);
}

// 0x8029627C, size 0x80, line 2444
void xHavok_AddToSimWorldConstraint(hkpConstraintInstance *pInstance)
{
    _AddToSimWorldConstraint(pInstance);
}

// 0x802962FC, size 0x1C, line 2449
void xHavok_RemoveFromSimWorldConstraint(hkpConstraintInstance *pInstance)
{
    _RemoveFromSimWorldConstraint(pInstance);
}

// 0x80296318, size 0xD4, line 2458
void xHavok_UpdateRigidBodyMotion(hkpRigidBody *pRigidBody, const hkVector4 &pos, const hkQuaternion &rot, float dTime)
{

    if (pRigidBody->getMotionType() == hkpMotion::MOTION_KEYFRAMED)
    {

        _UpdateRigidBodyMotion(pRigidBody, pos, rot, dTime);
    }
}

// 0x802963EC, size 0x80, line 2468
void xHavok_ApplyLinearImpulse(hkpRigidBody *pRigidBody, const hkVector4 &impulse)
{
    _ApplyImpulse(pRigidBody, impulse);

}

// 0x8029646C, size 0x80, line 2475
void xHavok_SetVelocity(hkpRigidBody *pRigidBody, const hkVector4 &velocity)
{
    _SetVelocity(pRigidBody, velocity);

}

// 0x802964EC, size 0x4C, line 2482
void xHavok_SetCollisionFilterInfo(hkpRigidBody *pRigidBody, E_HAVOK_COLLIDE_FILTER_LAYER layer)
{

    _UpdateCollisionFilter(pRigidBody, layer);

}

// 0x80296538, size 0x8, line 2490
E_HAVOK_COLLIDE_FILTER_LAYER xHavok_GetCollisionFilterInfo(hkpRigidBody *pRigidBody)
{

    return _GetCollisionFilter(pRigidBody);
}

// 0x80296540, size 0x10, line 2497
void xHavok_BSPVisibilityChecked()
{
    STEP_HKWORLD = 1;
}

// 0x80296550, size 0x70, line 2502
void xHavok_UpdateSimWorld(float dTime)
{
    if (STEP_HKWORLD)
    {











        ghkSimWorld->stepDeltaTime(dTime);






        if (gMoppBuildingTime > 0.0f || gShapeShrinkingTime > 0.0f)
        {


            gMoppBuildingTime = 0.0f;
            gShapeShrinkingTime = 0.0f;
        }
    }




}

// 0x802965C0, size 0x344, line 2563
void xHavok_DeleteAndCreate()
{
    _CleanUp();
    _Init();
    _InitSimWorld();

    STEP_HKWORLD = 0;
}

// 0x80296904, size 0x10, line 2585
void xHavok_SetGravity(const hkVector4 &gravity)
{
    ghkSimWorld->setGravity(gravity);
}

// 0x80296914, size 0x4, line 2601
void xHavok_UpdateCharacterProxyMotion(hkpCharacterProxy *pCharacterProxy, const hkVector4 &vel, float dTime, hkpAllCdPointCollector *castCollector, hkpAllCdPointCollector *startPointCollector)
{

    _UpdateCharacterProxyMotion(pCharacterProxy, vel, dTime, castCollector, startPointCollector);
}

// 0x80296918, size 0x10, line 2607
void xHavok_UpdateCharacterProxyMotionCheat(hkpCharacterProxy *pCharacterProxy, const hkVector4 &pos)
{
    _UpdateCharacterProxyMotionCheat(pCharacterProxy, pos);
}

// 0x80296928, size 0x140, line 2642
hkBool xHavok_ForceReorientPhantom(const hkRotation &rotation, hkpShapePhantom *pPhantom)
{
    hkpWorld *m_world = pPhantom->getWorld();


    hkTransform newTransform = pPhantom->getTransform();
    newTransform.setRotation(rotation);
    pPhantom->setTransform(newTransform);

    return true;
}

// 0x80296A68, size 0x158, line 2671
hkpRigidBody *xHavok_CreateRigidBody(const hkpShape *shape, hkEnum<hkpMotion::MotionType, signed char> MotionType, float Mass, float Friction, float Restitution, unsigned int CollisionLayer, float AngularDamping, float AllowedPenetrationDepth, hkEnum<hkpRigidBodyDeactivator::DeactivatorType, signed char> DeactivatorType, hkEnum<hkpRigidBodyCinfo::SolverDeactivation, signed char> SolverDeactivation)





{


    hkpRigidBodyCinfo info;
    info.m_shape = (hkpShape *)shape;
    info.m_motionType = MotionType;
    info.m_allowedPenetrationDepth = AllowedPenetrationDepth;
    if (AngularDamping >= 0.0f)
        info.m_angularDamping = AngularDamping;

    info.m_collisionFilterInfo = CollisionLayer;
    hkpInertiaTensorComputer::setShapeVolumeMassProperties(shape, Mass, info);

    info.m_rigidBodyDeactivatorType = DeactivatorType;
    info.m_solverDeactivation = SolverDeactivation;
    info.m_friction = Friction;
    info.m_restitution = Restitution;
    info.m_numUserDatasInContactPointProperties = 3;


    return new hkpRigidBody(info);






}
