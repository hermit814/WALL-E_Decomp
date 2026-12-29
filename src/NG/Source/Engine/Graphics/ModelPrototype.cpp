// ModelPrototype.cpp: written by hand, 3 of 4 functions match the original (REV0).
// Not matching yet:
//   Graphics::ModelPrototype::InstanceParamLookup

#define ALIGN_SIZE(size, align) (((size) + (align) - 1) & ~((align) - 1))


// 0x80255748, size 0x84, line 21
void Graphics::ModelPrototype::Create(Builder *const *builders, const unsigned short *renderableGeomMap, Math::Matrix43 *childTransforms,
    const unsigned short *childTransformParents, const unsigned short *renderableTransformMap, int geomCount, int renderableCount,
    int childTransformCount, int refRenderableCount, int instanceParamCount, const unsigned long long *instanceParamKey,
    const World::ModelInstanceParamData *instanceParamData, const World::ModelPartDefinition *modelPartDefinitions, unsigned short modelPartCount, Skeleton *skel)





{











    this->builders = (Builder **)builders;
    this->renderableGeomMap = (unsigned short *)renderableGeomMap;
    this->childTransforms = childTransforms;
    this->childTransformParents = (unsigned short *)childTransformParents;
    this->renderableTransformMap = (unsigned short *)renderableTransformMap;
    this->geomCount = geomCount;
    this->renderableCount = renderableCount;
    this->childTransformCount = childTransformCount;
    this->refRenderableCount = refRenderableCount;
    this->instanceParamCount = instanceParamCount;
    this->instanceParamKey = (unsigned long long *)instanceParamKey;
    this->instanceParamData = (World::ModelInstanceParamData *)instanceParamData;
    this->modelPartDefinitions = (World::ModelPartDefinition *)modelPartDefinitions;
    this->modelPartCount = modelPartCount;
    skeleton = skel;


    InitCreateModelSize();
}

// 0x802557CC, size 0x13C, line 96
void Graphics::ModelPrototype::InitCreateModelSize()
{






    int maxAlign = 16;
    int size = (childTransformCount + 1) * sizeof(Renderable3DTransform);
    if (skeleton)
    {
        size += skeleton->skinJointTotal * sizeof(Math::Matrix43);
        size += sizeof(ModelJointBuffer);
    }
    size += sizeof(ModelXformBuffer);

    size += (geomCount + renderableCount) * sizeof(void *);



    for (int i = 0, end = geomCount; i != end; i++)
    {
        int geomAlign;
        int geomSize = builders[i]->GetCreateGeometrySize(geomAlign);
        size = ALIGN_SIZE(size, geomAlign) + geomSize;

        if (maxAlign < geomAlign) maxAlign = geomAlign;
    }


    for (int i = 0, end = renderableCount; i != end; i++)
    {

        int rendAlign;
        int rendSize = builders[renderableGeomMap[i]]->GetCreateRenderableSize(rendAlign);
        size = ALIGN_SIZE(size, rendAlign) + rendSize;

        if (maxAlign < rendAlign) maxAlign = rendAlign;
    }


    createAlign = maxAlign;
    createSize = size;
}

// 0x80255908, size 0x250, line 142
void Graphics::ModelPrototype::CreateModel(Model *model, void *mem, int memSize, const Math::Matrix43 &rootTransform, bool temporary, Math::Matrix43 *childTransforms) const

{
    Memory::StackAllocator allocator(mem, memSize);




    ModelJointBuffer *jointBuf = NULL;

    Renderable3DTransform *xformData = (Renderable3DTransform *)allocator.Push((childTransformCount + 1) * sizeof(Renderable3DTransform));


    if (skeleton)
    {
        Math::Matrix43 *jointData = (Math::Matrix43 *)allocator.Push(skeleton->skinJointTotal * sizeof(Math::Matrix43));

        jointBuf = NewArray<ModelJointBuffer>(allocator, eMemMgrTag_Model, 1);

        jointBuf[0].data = jointData;
        jointBuf[0].updateFrame = 0xFFFFFFFF;





        jointBuf[0].next = &jointBuf[0];
    }

    ModelXformBuffer *xformBuf = NewArray<ModelXformBuffer>(allocator, eMemMgrTag_Model, 1);

    xformBuf[0].data = xformData;
    xformBuf[0].updateFrame = 0xFFFFFFFF;





    xformBuf[0].next = &xformBuf[0];


    Geometry **geoms = NewArray<Geometry *>(allocator, eMemMgrTag_Model, geomCount);







    Renderable3D **rends = NewArray<Renderable3D *>(allocator, eMemMgrTag_Model, renderableCount);


    for (int i = 0, end = geomCount; i != end; i++)
    {
        int geomAlign;
        builders[i]->GetCreateGeometrySize(geomAlign);

        allocator.PushAlign(geomAlign);
        geoms[i] = builders[i]->CreateGeometry(allocator);
        if (temporary)
            builders[i]->AttachTemporaryGeometry(geoms[i], NULL);
        else
            builders[i]->AttachGeometry(geoms[i]);
    }


    for (int i = 0, end = renderableCount; i != end; i++)
    {
        int geomIndex = renderableGeomMap[i];
        int rendAlign;
        builders[geomIndex]->GetCreateRenderableSize(rendAlign);

        allocator.PushAlign(rendAlign);
        rends[i] = (Renderable3D *)builders[geomIndex]->CreateRenderable(allocator, geoms[geomIndex], NULL);
    }


    if (childTransforms == NULL)
        childTransforms = this->childTransforms;

    model->Create(this, geoms, rends, rootTransform, xformBuf, jointBuf, childTransforms);
}

// 0x80255B5C, size 0x114, line 225 (does not match yet)
int Graphics::ModelPrototype::InstanceParamLookup(unsigned long long key, const World::ModelInstanceParamData *&result) const
{

    unsigned int min = 0, max = instanceParamCount;
    while (min != max)
    {
        unsigned int mid = min + ((max - min) >> 1);
        if (instanceParamKey[mid] >= key)
            max = mid;
        if (instanceParamKey[mid] < key)
            min = mid + 1;
    }
    if (min == instanceParamCount)
        return 0;

    if (instanceParamKey[min] != key)
        return 0;

    int count = 1;
    result = &instanceParamData[min];
    min++; while (min < instanceParamCount && instanceParamKey[min] == key)
    {
        count++;
        min++;
    }
    return count;
}
