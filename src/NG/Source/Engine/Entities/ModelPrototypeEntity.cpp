// ModelPrototypeEntity.cpp: written by hand, 8 of 8 functions match the original (REV0).

#define ALIGN_SIZE(size, align) (((size) + (align) - 1) & ~((align) - 1))


// 0x80243D44, size 0x4C, line 23
World::EntityStub *World::ModelPrototypeSchema::CreateStub(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{

    return new (Memory::EntityPool, eMemMgrTag_Model) EntityStub(typeIndex);
}

// 0x80243D90, size 0x18, line 29
void World::ModelPrototypeSchema::DestroyStub(World::EntityHandleBase *handle, World::EntityStub *stub)
{
    Delete(Memory::EntityPool, stub);
}

// 0x80243DA8, size 0x18, line 34
World::Entity *World::ModelPrototypeSchema::ActivateEntity(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{

    return ModelPrototypeEntity::Create(handle, baseAsset, id, size);
}

// 0x80243DC0, size 0x4, line 41
void World::ModelPrototypeSchema::Fix(World::Asset *baseAsset, long addrOffset, int size)
{
}

// 0x80243DC4, size 0x50, line 45
World::ModelPrototypeEntity::ModelPrototypeEntity(World::EntityHandleBase *handle) : World::Entity(handle), pRefColl(NULL), refCollCnt(0)
{
    typeID = 0x45000000;
}

// 0x80243E54, size 0xAE8, line 50
World::ModelPrototypeEntity *World::ModelPrototypeEntity::Create(World::EntityHandleBase *handle, const World::Asset *baseAsset, unsigned long long id, int size)
{
    NGASSERT(size >= sizeof(ModelPrototypeAsset));

    const ModelPrototypeAsset *asset = (const ModelPrototypeAsset *)baseAsset;

    Overseer::Goodie *goodie = handle->GetGoodie();


    int geomCount = asset->geomCount;
    int rendCount = asset->rendCount;
    int childTransformCount = asset->childTransformCount;
    int refModelCount = asset->refModelCount;

    unsigned long long *geomIDs, *refModelIDs;
    Math::Matrix43 *ichildTransforms;
    unsigned short *irendGeomMap, *ichildTransformParents, *irendTransformMap, *refModelTransformMap, *pRefCollFilters;
    Math::Vector4 *sectorPointBound, *sectorSpotBound;
    unsigned long long *instanceParamKey;
    ModelInstanceParamData *instanceParamData;
    ModelPartDefinition *modelPartDefinitions;
    unsigned char *refModelCollOnly;
    asset->GetAppendix(geomIDs, ichildTransforms, irendGeomMap, ichildTransformParents, irendTransformMap, refModelIDs, refModelTransformMap,
        pRefCollFilters, sectorPointBound, sectorSpotBound, instanceParamKey, instanceParamData, modelPartDefinitions, refModelCollOnly);






    EntityHandle<ModelPrototypeEntity> *refeeHandle;
    ModelPrototypeEntity *refee = NULL;
    unsigned long long lastRefID = 0;
    int refModelActivated = 0, addedGeom = 0, addedTransform = 0, addedRenderable = 0;
    bool geomCounted = false;
    for (int i = 0; i < refModelCount; i++)
    {
        if (lastRefID != refModelIDs[i])
        {
            geomCounted = false;
            lastRefID = refModelIDs[i];
            refeeHandle = goodie->Find<ModelPrototypeEntity>(refModelIDs[i]);
            NGASSERT(refeeHandle);
            refeeHandle->Activate(Util::Referrer(handle, "ModelPrototypeEntity", true));
            refee = **refeeHandle;
            refModelActivated++;
        }
        if (!refModelCollOnly[i])
        {
            if (!geomCounted)
            {
                addedGeom += refee->modelProto.GetGeometryCount();
                geomCounted = true;
            }
            addedTransform += refee->modelProto.GetChildTransformCount();
            addedRenderable += refee->modelProto.GetRenderableCount();
        }
    }


    int memSize = sizeof(ModelPrototypeEntity) + (geomCount + addedGeom) * sizeof(EntityHandle<GeometryEntity> *) + refModelActivated * sizeof(EntityHandle<ModelPrototypeEntity> *) + (geomCount + addedGeom) * sizeof(Graphics::Builder *);




    if (refModelCount > 0)
    {
        memSize = ALIGN_SIZE(memSize, 16);
        memSize += refModelCount * sizeof(RefColl);
    }

    if (childTransformCount > 0)
        memSize = ALIGN_SIZE(memSize, 16);
    memSize += (childTransformCount + addedTransform) * sizeof(Math::Matrix43) + (childTransformCount + addedTransform) * sizeof(unsigned short) + (rendCount + addedRenderable) * (sizeof(unsigned short) + sizeof(unsigned short));




    if (asset->sectorPointCount || asset->sectorSpotCount)
    {
        memSize += asset->sectorPointCount + asset->sectorSpotCount;
        memSize = ALIGN_SIZE(memSize, 16);
        memSize += asset->sectorPointCount * sizeof(Math::Vector4) + asset->sectorSpotCount * sizeof(Math::Vector4) * 2;
    }
    if (asset->instanceParamCount)
    {
        memSize = ALIGN_SIZE(memSize, 8);
        memSize += asset->instanceParamCount * sizeof(unsigned long long);
        memSize += asset->instanceParamCount * sizeof(ModelInstanceParamData);
    }

    if (asset->modelPartCount)
    {
        memSize = ALIGN_SIZE(memSize, 8);
        memSize += asset->modelPartCount * sizeof(ModelPartDefinition);
    }

    unsigned char *mem = NewArray<unsigned char>(Memory::EntityPool, eMemMgrTag_Model, memSize);
    Memory::StackAllocator allocator(mem, memSize);
    NGASSERT(mem);
    ModelPrototypeEntity *entity = new (allocator, eMemMgrTag_Model) ModelPrototypeEntity(handle);



    EntityHandle<GeometryEntity> **geoment = NewArray<EntityHandle<GeometryEntity> *>(allocator, eMemMgrTag_Model, geomCount + addedGeom);
    EntityHandle<ModelPrototypeEntity> **refModelEnt = NewArray<EntityHandle<ModelPrototypeEntity> *>(allocator, eMemMgrTag_Model, refModelActivated);
    Graphics::Builder **builders = NewArray<Graphics::Builder *>(allocator, eMemMgrTag_Model, geomCount + addedGeom);
    if (refModelCount)
    {
        allocator.PushAlign(16);
    }

    entity->memSize = memSize;
    entity->refCollCnt = refModelCount;
    entity->pRefColl = refModelCount > 0 ? NewArray<RefColl>(allocator, eMemMgrTag_Model, refModelCount) : NULL;

    if (asset->skeletonID == 0)
    {
        entity->skelBlob = NULL;
    }
    else
    {
        EntityHandle<SkeletonBlobEntity> *skelHandle = goodie->Find<SkeletonBlobEntity>(asset->skeletonID);

        skelHandle->Activate(Util::Referrer(handle, "ModelPrototypeEntity", false));
        entity->skelBlob = **skelHandle;
    }


    if (asset->collmeshID == 0)
    {
        entity->collmeshBlob = NULL;
    }
    else
    {
        EntityHandle<CollisionMeshBlobEntity> *collmeshHandle = goodie->Find<CollisionMeshBlobEntity>(asset->collmeshID);

        collmeshHandle->Activate(Util::Referrer(handle, "ModelPrototypeEntity", false));
        entity->collmeshBlob = **collmeshHandle;
    }


    for (int i = 0; i < geomCount; i++)
    {
        Overseer::Goodie *goodie = Overseer::GetScadManager()->FindGoodie(geomIDs[i], true);
        geoment[i] = goodie->Find<GeometryEntity>(geomIDs[i]);
        geoment[i]->Activate(Util::Referrer(handle, "ModelPrototypeEntity", true));

        builders[i] = (*geoment[i])->GetBuilder();
    }


    if (childTransformCount > 0)
        allocator.PushAlign(16);
    Math::Matrix43 *childTransforms = NewArray<Math::Matrix43>(allocator, eMemMgrTag_Model, childTransformCount);
    memcpy(childTransforms, ichildTransforms, childTransformCount * sizeof(Math::Matrix43));
    unsigned short *rendGeomMap = NewArray<unsigned short>(allocator, eMemMgrTag_Model, rendCount + addedRenderable);
    memcpy(rendGeomMap, irendGeomMap, rendCount * sizeof(unsigned short));
    unsigned short *childTransformParents = NewArray<unsigned short>(allocator, eMemMgrTag_Model, childTransformCount);
    memcpy(childTransformParents, ichildTransformParents, childTransformCount * sizeof(unsigned short));
    unsigned short *rendTransformMap = NewArray<unsigned short>(allocator, eMemMgrTag_Model, rendCount + addedRenderable);
    memcpy(rendTransformMap, irendTransformMap, rendCount * sizeof(unsigned short));


    {
        unsigned int pointCount = asset->sectorPointCount;
        unsigned int spotCount = asset->sectorSpotCount;
        unsigned char *sceneIndex = NULL;
        Math::Vector4 *pointBound = NULL, *spotBound = NULL;
        if (pointCount || spotCount)
        {
            sceneIndex = NewArray<unsigned char>(allocator, eMemMgrTag_Model, pointCount + spotCount);
            allocator.PushAlign(16);
            if (asset->sectorPointCount)
            {
                pointBound = NewArray<Math::Vector4>(allocator, eMemMgrTag_Model, asset->sectorPointCount);
                memcpy(pointBound, sectorPointBound, asset->sectorPointCount * sizeof(Math::Vector4));
            }
            if (asset->sectorSpotCount)
            {
                spotBound = NewArray<Math::Vector4>(allocator, eMemMgrTag_Model, asset->sectorSpotCount * 2);
                memcpy(spotBound, sectorSpotBound, asset->sectorSpotCount * sizeof(Math::Vector4) * 2);
            }
            for (int i = 0; i < geomCount; i++)
            {
                if (Util::IsType<Graphics::StaticBuilder>(builders[i]->GetTypeID()))
                    ((Graphics::StaticBuilder *)builders[i])->SetLightSectorIndices(sceneIndex);
            }
        }
        entity->lightSectorData.Create(pointCount, spotCount, sceneIndex, pointBound, spotBound);
        if (!entity->lightSectorData.Empty())
            entity->lightSectorData.Attach();
    }
    unsigned long long *outInstanceParamKey = NULL;
    ModelInstanceParamData *outInstanceParamData = NULL;
    if (asset->instanceParamCount)
    {
        allocator.PushAlign(8);
        outInstanceParamKey = NewArray<unsigned long long>(allocator, eMemMgrTag_Model, asset->instanceParamCount);
        memcpy(outInstanceParamKey, instanceParamKey, asset->instanceParamCount * sizeof(unsigned long long));
        outInstanceParamData = (ModelInstanceParamData *)NewArray<unsigned char>(allocator, eMemMgrTag_Model, asset->instanceParamCount * sizeof(ModelInstanceParamData));
        memcpy(outInstanceParamData, instanceParamData, asset->instanceParamCount * sizeof(ModelInstanceParamData));
    }


    ModelPartDefinition *outModelPartDefinitions = NULL;
    if (asset->modelPartCount)
    {
        allocator.PushAlign(8);
        outModelPartDefinitions = NewArray<ModelPartDefinition>(allocator, eMemMgrTag_Model, asset->modelPartCount);
        memcpy(outModelPartDefinitions, modelPartDefinitions, asset->modelPartCount * sizeof(ModelPartDefinition));
    }




    int geomCurr = geomCount;
    int rendCurr = rendCount;
    int transformCurr = childTransformCount;
    entity->refModelActivated = refModelActivated;
    refModelActivated = 0;

    refee = NULL;
    lastRefID = 0;
    geomCounted = false;
    int nextGeomCurr = 0;
    for (int i = 0; i < refModelCount; i++)
    {
        if (lastRefID != refModelIDs[i])
        {
            geomCounted = false;


            lastRefID = refModelIDs[i];
            refeeHandle = goodie->Find<ModelPrototypeEntity>(refModelIDs[i]);
            refee = **refeeHandle;
            refModelEnt[refModelActivated++] = refeeHandle;
        }


        entity->pRefColl[i].collFilter = pRefCollFilters[i];
        entity->pRefColl[i].pCollMeshBlobEnt = refee->GetCollisionMeshBlobEntity();
        if (refModelTransformMap[i])
        {
            int index = refModelTransformMap[i] - 1;
            entity->pRefColl[i].mat = ichildTransforms[index];
            index = ichildTransformParents[index] - 1;
            while (index >= 0)
            {
                Math::Mul(entity->pRefColl[i].mat, entity->pRefColl[i].mat, ichildTransforms[index]);
                index = ichildTransformParents[index] - 1;
            }
        }
        else
            entity->pRefColl[i].mat.MakeIdentity();
        if (!refModelCollOnly[i])
        {
            if (!geomCounted)
            {


                geomCounted = true;







                if (nextGeomCurr) geomCurr = nextGeomCurr;




                nextGeomCurr = geomCurr + refee->modelProto.GetGeometryCount();



                EntityHandle<GeometryEntity> **refeeGeoment = (EntityHandle<GeometryEntity> **)(refee + 1);
                for (int j = 0; j < refee->modelProto.GetGeometryCount(); j++)
                {
                    geoment[geomCurr + j] = refeeGeoment[j];
                    geoment[geomCurr + j]->Activate(Util::Referrer(handle, "ModelPrototypeEntity", true));
                    builders[geomCurr + j] = refee->modelProto.GetBuilder(j);
                }
            }

            Math::Matrix43 *refeeChildTransforms = refee->modelProto.GetChildTransforms();
            memcpy(childTransforms + transformCurr, refeeChildTransforms, refee->modelProto.GetChildTransformCount() * sizeof(Math::Matrix43));




            unsigned short *refeeChildTransformParents = refee->modelProto.GetChildTransformParents();
            for (int j = 0; j < refee->modelProto.GetChildTransformCount(); j++)
            {
                if (refeeChildTransformParents[j] == 0)
                    childTransformParents[transformCurr + j] = refModelTransformMap[i];
                else
                    childTransformParents[transformCurr + j] = transformCurr + refeeChildTransformParents[j];
            }


            for (int j = 0; j < refee->modelProto.GetRenderableCount(); j++)
            {
                rendGeomMap[rendCurr + j] = geomCurr + j;
                if (refee->modelProto.GetRenderableTransformMap()[j] == 0)
                    rendTransformMap[rendCurr + j] = refModelTransformMap[i];
                else
                    rendTransformMap[rendCurr + j] = transformCurr + refee->modelProto.GetRenderableTransformMap()[j];
            }


            transformCurr += refee->modelProto.GetChildTransformCount();
            rendCurr += refee->modelProto.GetRenderableCount();
        }
    }

    entity->modelProto.Create(builders, rendGeomMap, childTransforms, childTransformParents, rendTransformMap, geomCount + addedGeom, rendCount + addedRenderable,
        childTransformCount + addedTransform, addedRenderable, asset->instanceParamCount, outInstanceParamKey, outInstanceParamData,
        outModelPartDefinitions, asset->modelPartCount, entity->skelBlob ? entity->skelBlob->GetSkeleton() : NULL);




    return entity;
}

// 0x8024535C, size 0x364, line 377
void World::ModelPrototypeEntity::Deactivate()
{

    EntityHandle<GeometryEntity> **geoment = (EntityHandle<GeometryEntity> **)(this + 1);
    int geomCount = modelProto.GetGeometryCount();
    for (int i = 0; i < geomCount; i++)
        geoment[i]->Deactivate(Util::Referrer(handle, "ModelPrototypeEntity", true));
    EntityHandle<ModelPrototypeEntity> **refModelEnt = (EntityHandle<ModelPrototypeEntity> **)(geoment + geomCount);
    for (int i = 0; i < refModelActivated; i++)
        refModelEnt[i]->Deactivate(Util::Referrer(handle, "ModelPrototypeEntity", true));
    if (skelBlob)
        skelBlob->GetHandle()->Deactivate(Util::Referrer(handle, "ModelPrototypeEntity", false));
    if (collmeshBlob)
        collmeshBlob->GetHandle()->Deactivate(Util::Referrer(handle, "ModelPrototypeEntity", false));

    if (!lightSectorData.Empty())
        lightSectorData.Detach();
    Graphics::Limbo::AutoMemberCommand<ModelPrototypeEntity>(this, &ModelPrototypeEntity::Destroy);
}

// 0x802456C0, size 0x50, line 397
void World::ModelPrototypeEntity::Destroy()
{
    void *mem = this; int size = memSize;
    this->~ModelPrototypeEntity();
    DeleteArray(Memory::EntityPool, (unsigned char *)mem, size);
}
