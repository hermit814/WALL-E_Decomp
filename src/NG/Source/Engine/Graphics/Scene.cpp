// Scene.cpp: written by hand, 17 of 26 functions match the original (REV0).
// Only the machine-written version matches (src/generated/NG/Source/Engine/Graphics/Scene.cpp):
//   Graphics::Scene::AttachAll, Graphics::Scene::StepBegin, Graphics::Scene::Update, Graphics::Scene::StepEnd,
//   Graphics::Scene::RenderFrameBegin, Graphics::Scene::RenderFrameEnd
// Not matching yet:
//   Graphics::Scene::Create, Graphics::Scene::AddRenderable, Graphics::Scene::RemoveRenderable

extern int gperf_shadows;

namespace
{
// takes an object out of an array, its place gets the last one
template<class T> void EraseUnique(Util::PoolArray<T *> &array, T *object)
{
    int end = array.Size();
    int i;
    for (i = 0; i < end; i++)
    {
        if (array[i] == object)
            break;
    }
    if (i != end - 1 && i < end)
        array[i] = array[end - 1];
    array.PopBack();
}
}


// 0x80265D08, size 0x44, line 81
RelativePriority *SceneModule::GetPriority(int &count) const
{
    static RelativePriority priority[] =
    {
        { PRIORITY_AFTER, Graphics::sceneGraphModule, 1 << System::Module::EventStartup },
        { PRIORITY_BEFORE, Graphics::sceneGraphModule, 1 << System::Module::EventShutdown },
    };
    count = ARRAY_LENGTH(priority);
    return priority;
}

// 0x80265D4C, size 0x4, line 91
void SceneModule::Startup(int stage)
{











}

// 0x80265D50, size 0x4, line 111
void SceneModule::Shutdown(int stage)
{

}

// 0x80265D54, size 0x1C, line 137
int Graphics::Scene::GetCreateSize(int maxViews, int maxRenderables, int maxLights)
{
    return maxViews * sizeof(Graphics::View *) +
        maxRenderables * sizeof(Graphics::RenderableSceneRef) +
        maxLights * sizeof(Graphics::LightPointSpot *) +
        MAX_DEBUG_DRAW * sizeof(Graphics::Renderable *);











}

// 0x80265D70, size 0x3BC, line 155 (does not match yet)
void Graphics::Scene::Create(void *mem, int size, int maxViews, int maxRenderables, int maxLights)
{



    autoRefresh = true;
    needRefresh = true;

    Memory::StackAllocator allocator(mem, size);











    views.SetPool(NewArray<Graphics::View *>(allocator, eMemMgrTag_Graphics, maxViews), maxViews);
    renderables.SetPool(NewArray<Graphics::RenderableSceneRef>(allocator, eMemMgrTag_Graphics, maxRenderables), maxRenderables);
    lightsPointSpot.SetPool(NewArray<Graphics::LightPointSpot *>(allocator, eMemMgrTag_Graphics, maxLights), maxLights);
    renderThreadDebugDraw.SetPool(NewArray<Graphics::Renderable *>(allocator, eMemMgrTag_Graphics, MAX_DEBUG_DRAW), MAX_DEBUG_DRAW);


    components.Clear();
    dynamicCount = 0;


    initialKit.ambientColor.Assign(0.45f, 0.45f, 0.45f, 1.0f);
    for (int i = 0; i < 3; i++) {
        initialKit.directionalColor[i].Assign(0.0f, 0.0f, 0.0f, 0.0f);
        initialKit.directionalVec[i].Assign(0.0f, 0.0f, 0.0f, 0.0f);
    }
    initialKit.specDirectional[0].Assign(0.45f, 0.45f, 0.45f, 1.0f);
    initialKit.specDirectional[1].Assign(0.44022545f, 0.17609018f, -0.8804509f, 1.0f);
    for (unsigned long i = 0; i < ARRAY_LENGTH(kitArray); i++)
        SetDefaultLightKit((Sext::lightMaskType)i, initialKit);


    for (unsigned long i = 0; i < ARRAY_LENGTH(kitArray); i++)
        LightKitManager::Instance()->AddLightKit(&kitArray[i]);







    lightKitSceneApplied = 0;
}

// 0x8026612C, size 0x5C, line 212
void Graphics::Scene::Destroy()
{

    NGASSERT(views.Empty());

    NGASSERT(renderables.Empty());


    for (unsigned long i = 0; i < ARRAY_LENGTH(kitArray); i++)
        LightKitManager::Instance()->RemoveLightKit(&kitArray[i]);



}

// 0x80266188, size 0x80, line 226 (does not match yet)
void Graphics::Scene::AttachAll()
{
    SceneGraph::AddUpdateScene(this);
    Attach();


    for (VoidList::Iterator end = components.End(), it = components.Begin(); it != end; ++it)
    {
        Component *component = Component::GetComponent(it.GetNode());
        component->Attach();
    }
}

// 0x80266208, size 0x4, line 250
void Graphics::Scene::RenderAttach()
{
    NGASSERT(IsRenderThread());
    SceneGraph::AddRenderScene(this);
}

// 0x8026620C, size 0x4, line 255
void Graphics::Scene::RenderDetach()
{
    NGASSERT(IsRenderThread());
    SceneGraph::RemoveRenderScene(this);
}

// 0x80266210, size 0x58, line 260 (does not match yet)
void Graphics::Scene::StepBegin()
{


    for (VoidList::Iterator end = components.End(), it = components.Begin(); it != end; ++it)
    {
        Component *component = Component::GetComponent(it.GetNode());
        component->StepBegin();
    }
}

// 0x80266268, size 0x58, line 270 (does not match yet)
void Graphics::Scene::Update()
{


    for (VoidList::Iterator end = components.End(), it = components.Begin(); it != end; ++it)
    {
        Component *component = Component::GetComponent(it.GetNode());
        component->Update();
    }
}

// 0x802662C0, size 0x58, line 280 (does not match yet)
void Graphics::Scene::StepEnd()
{




    for (VoidList::Iterator end = components.End(), it = components.Begin(); it != end; ++it)
    {
        Component *component = Component::GetComponent(it.GetNode());
        component->StepEnd();
    }
}

// 0x80266318, size 0x58, line 292 (does not match yet)
void Graphics::Scene::RenderFrameBegin()
{


    for (VoidList::Iterator end = components.End(), it = components.Begin(); it != end; ++it)
    {
        Component *component = Component::GetComponent(it.GetNode());
        component->RenderFrameBegin();
    }
}

// 0x80266370, size 0x58, line 302 (does not match yet)
void Graphics::Scene::RenderFrameEnd()
{


    for (VoidList::Iterator end = components.End(), it = components.Begin(); it != end; ++it)
    {
        Component *component = Component::GetComponent(it.GetNode());
        component->RenderFrameEnd();
    }
}

// 0x802663C8, size 0x13C, line 313
void Graphics::Scene::GetMaxBatchSize(int &viewBatchSize)
{
    viewBatchSize = 0;
    for (int i = 0; i < views.Size(); i++)
    {
        View *view = views[i];
        if (!view->GetReady())
            continue;


        if (Util::IsType<ShadowMapView>(view->GetTypeID()) && gperf_shadows != 0 && gperf_shadows != 2)
            continue;


        if (Util::IsType<ProjectShadowView>(view->GetTypeID()) && gperf_shadows != 1 && gperf_shadows != 3)
            continue;



        VoidList &spaces = view->GetSpaces();
        if (spaces.Empty())
            continue;
        VoidList &viewports = view->GetViewports();
        if (viewports.Empty())
            continue;



        for (VoidList::Iterator space_it = spaces.Begin(), space_end = spaces.End(); space_it != space_end; ++space_it)
        {

            Graphics::RenderTarget *target = Space::GetSpace(space_it.GetNode())->GetRenderTarget();
            target->Refresh();

            for (VoidList::Iterator it = viewports.Begin(), end = viewports.End(); it != end; ++it)

            {
                Graphics::Viewport *viewport = Viewport::GetViewport(it.GetNode());

                if (viewport->GetRendering())
                {

                    viewport->Refresh(target);

                    viewBatchSize++;
                }   }
        }
    }
}

// 0x80266504, size 0x2B4, line 363
void Graphics::Scene::GetBatches(Util::PoolArray<Graphics::Scene::ViewBatch> &viewBatchList, Util::PoolArray<Graphics::Space::RenderEntry> &renderEntries, Util::PoolArray<Graphics::Renderable *> &dynamicList)
{

    if (!needRefresh && !autoRefresh)
        return;

    Util::StackPoolArray<SortedViewEntry> sortedViewArray(views.Size());
    sortedViewArray.Resize(views.Size());
    for (int i = 0; i < views.Size(); i++)
    {
        sortedViewArray[i].order = views[i]->hackRenderOrder;
        sortedViewArray[i].view = views[i];
    }
    Util::QuickSortInt(sortedViewArray.GetPool(), sortedViewArray.Size(), sizeof(SortedViewEntry), 0);

    for (int i = 0; i < sortedViewArray.Size(); i++)
    {
        View *view = sortedViewArray[i].view;
        if (!view->GetReady())
            continue;


        if (Util::IsType<ShadowMapView>(view->GetTypeID()) && gperf_shadows != 0 && gperf_shadows != 2)
            continue;


        if (Util::IsType<ProjectShadowView>(view->GetTypeID()) && gperf_shadows != 1 && gperf_shadows != 3)
            continue;



        VoidList &spaces = view->GetSpaces();
        if (spaces.Empty())
            continue;
        VoidList &viewports = view->GetViewports();
        if (viewports.Empty())
            continue;
        for (VoidList::Iterator space_it = spaces.Begin(), space_end = spaces.End(); space_it != space_end; ++space_it)
        {
            Graphics::Space *space = Space::GetSpace(space_it.GetNode());

            for (VoidList::Iterator it = viewports.Begin(), end = viewports.End(); it != end; ++it)
            {
                Graphics::Viewport *viewport = Viewport::GetViewport(it.GetNode());

                if (viewport->GetRendering())
                {

                    viewport->UpdateLightArrays(this);

                    viewBatchList.PushBack();
                    ViewBatch &batch = viewBatchList.Back();
                    batch.viewport = viewport;
                    batch.space = space;
                    batch.scene = this;
                    int startEntry = renderEntries.Size();

                    space->GetBatches(viewport, renderEntries, dynamicList, renderables.GetPool(), renderables.Size(), viewport->GetVisibleMask(), viewBatchList.Size() == viewBatchList.MaxSize() ? 0xEBFFFFFF : 0xFFFFFFFF);



                    int addedEntries = renderEntries.Size() - startEntry;
                    if (addedEntries)
                    {

                        Util::QuickSortUint64(&renderEntries[startEntry], addedEntries, sizeof(Space::RenderEntry), 0);
                    }






                    batch.entryList = addedEntries ? &renderEntries[startEntry] : NULL;
                    batch.entryCount = addedEntries;
                }   }
        }
    }
}

// 0x802667B8, size 0x20, line 443
void Graphics::Scene::AddView(Graphics::View *view)
{
    NGASSERT(IsRenderThread());
    NGASSERT(view);
    views.PushBack(view);
}

// 0x802667D8, size 0x300, line 455 (does not match yet)
void Graphics::Scene::AddRenderable(Graphics::Renderable *renderable)
{
    NGASSERT(IsRenderThread());

    NGASSERT(renderable);

    NGASSERT(renderable->sceneRef == NULL);


    bool isDynamic = renderable->GetGeometry()->IsDynamic();
    if (isDynamic && dynamicCount != renderables.Size())
    {   renderables.PushBack(renderables[dynamicCount]);
        renderables.Back().rend->sceneRef = &renderables.Back();
        renderables[dynamicCount].rend = renderable;
        renderable->sceneRef = &renderables[dynamicCount];
    }
    else
    {
        renderables.PushBack(RenderableSceneRef(renderable));
        renderable->sceneRef = &renderables.Back();
    }


    if (isDynamic)









        dynamicCount++;


    renderable->scene = this;
    renderable->sceneRef->UpdateAll(renderable->GetViewportVisibleMask(), *renderable->GetViewAttrib(), renderable->GetColorMultiplierW());


    if (Util::IsType<Renderable3D>(renderable->GetTypeID()))
    {
        Renderable3D *rend3d = (Renderable3D *)renderable;
        if (!rend3d->GetLightState()->kit[0])
        {

            int foundIndex = 0;
            if (rend3d->GetGeometry()->GetMaterial()->GetMaterialFlags() & 1)
            {   unsigned short lightMask = rend3d->GetLightState()->lightMask;
                for (int i = 0; i < 4; i++)
                    if (lightMask & (1 << i)) {
                        foundIndex = i + 1;
                        break;
                    }

            }





            rend3d->SetLightKit(&kitArray[foundIndex], 255);
        }



        if (rend3d->parentInstance)
            rend3d->parentInstance->sceneRefCount++;

    }
}

// 0x80266AE0, size 0x1F8, line 526 (does not match yet)
void Graphics::Scene::RemoveRenderable(Graphics::Renderable *renderable)
{
    NGASSERT(IsRenderThread());

    NGASSERT(renderable);
    NGASSERT(renderable->scene == this);
    NGASSERT(renderable->sceneRef);
    NGASSERT(renderable->sceneRef->rend == renderable);


    RenderableSceneRef &last = renderables.Back();
    RenderableSceneRef *cur = renderable->sceneRef;
    bool isDynamic = (cur->flags & RenderableSceneRef::FLAG_DYNAMIC) != 0;
    if (cur != &last)
    {

        if (isDynamic)
        {   RenderableSceneRef &lastDynamic = renderables[dynamicCount - 1];
            if (cur != &lastDynamic)
            {   *cur = lastDynamic;
                cur->rend->sceneRef = cur;
                cur = &lastDynamic;
            }
        }

        *cur = last;
        cur->rend->sceneRef = cur;
    }
    if (isDynamic)






        dynamicCount--;

    renderables.PopBack();
    renderable->scene = NULL;
    renderable->sceneRef = NULL;

    if (Util::IsType<Renderable3D>(renderable->GetTypeID()))
    {

        Renderable3D *rend3d = (Renderable3D *)renderable;
        const LightKitData *kit = rend3d->GetLightState()->kit[0];
        if (kit >= &kitArray[0] && kit < &kitArray[ARRAY_LENGTH(kitArray)])
            rend3d->ClearLightKit();



        rend3d->links.RendUnlinkAll();
        rend3d->projectShadowCache = 0;
        if (rend3d->parentInstance)
        {   rend3d->parentInstance->sceneRefCount--;
            if (rend3d->parentInstance->sceneRefCount <= 0)
                rend3d->parentInstance->simpleShadowCastOn.Clear();
        }

    }
}

// 0x80266CD8, size 0x24, line 644
void Graphics::Scene::AddLightPointSpot(Graphics::LightPointSpot *light)
{
    NGASSERT(IsRenderThread());
    NGASSERT(light);
    NGASSERT(light->scene == NULL);
    light->scene = this;
    lightsPointSpot.PushBack(light);
}

// 0x80266CFC, size 0x74, line 652
void Graphics::Scene::RemoveLightPointSpot(Graphics::LightPointSpot *light)
{
    NGASSERT(IsRenderThread());
    NGASSERT(light->scene == this);
    light->scene = NULL;
    EraseUnique(lightsPointSpot, light);
}

// 0x80266D70, size 0x1B0, line 660
void Graphics::Scene::ApplyLightKitScene(const World::LightKitSceneEntity *lightKitScene)
{
    lightKitSceneApplied++;
    for (int i = 0; i < 5; i++)
    {   if (lightKitScene->lightKits[i])
            SetDefaultLightKit((Sext::lightMaskType)i, lightKitScene->lightKits[i]->lightKit.data);




    }
}

// 0x80266F20, size 0x1A4, line 673
void Graphics::Scene::UnapplyLightKitScene()
{
    NGASSERT(lightKitSceneApplied > 0);
    lightKitSceneApplied--;
    if (lightKitSceneApplied == 0)
        for (int i = 0; i < 5; i++)
            SetDefaultLightKit((Sext::lightMaskType)i, initialKit);






}

// 0x802670C4, size 0xC8, line 688
void Graphics::Scene::UpdateDynamicBounds()
{

    Math::Vector4 *workBuffer = NewArray<Math::Vector4>(Memory::ThreadStack, eMemMgrTag_Graphics, 512);

    for (int i = 0; i < dynamicCount; i++)
    {   RenderableSceneRef &ref = renderables[i];
        if (ref.flags & (Viewport::VISIBILITY_MASK_DEFAULT | Viewport::VISIBILITY_MASK_UI))
        {   Renderable3D *rend3D = (Renderable3D *)ref.rend;
            Graphics::Geometry *geometry = rend3D->GetGeometry();
            if (Util::IsType<SkinGeometry>(geometry->GetTypeID()))
            {











                ((SkinGeometry *)geometry)->ComputeBounds(ref.boundSphere, rend3D->worldBound, rend3D->GetWorldMatrix(), workBuffer, 512);

            }
        }
    }



    DeleteArray(Memory::ThreadStack, workBuffer, 512);
}

// 0x8026718C, size 0xC4, line 771
void Graphics::Scene::UpdateLightArrays()
{
    for (int i = 0, end = lightsPointSpot.Size(); i < end; i++)
    {   pointSpotData[i].color = lightsPointSpot[i]->data.color;
        pointSpotData[i].posInvRadius = lightsPointSpot[i]->data.posInvRadius;
        pointSpotData[i].spotDirection.x() = -lightsPointSpot[i]->data.spotDirection.x();
        pointSpotData[i].spotDirection.y() = -lightsPointSpot[i]->data.spotDirection.y();
        pointSpotData[i].spotDirection.z() = -lightsPointSpot[i]->data.spotDirection.z();
        pointSpotData[i].spotDirection.w() = lightsPointSpot[i]->data.spotDirection.w();
    }
}

// 0x80267250, size 0x2F0, line 819
void Graphics::RenderableSceneRef::UpdateAll(unsigned short viewportVisibleMask, const Graphics::Space::RenderAttrib &viewAttrib, float colorMulW)
{
    flags = ((viewportVisibleMask & ~0x70000 | viewAttrib.spaceFilter << 16) & ~0x7F80000) | rend->GetGeometry()->GetMaterial()->skipDepthFirst << 19;



    UpdateTechnique();


    if (Util::IsType<Renderable3D>(rend->GetTypeID()))
    {
        Renderable3D *rend3D = (Renderable3D *)rend;



        flags |= 0x2300000;


        rend3D->ComputeBoundSphere(boundSphere);


        lodData = rend3D->GetLodData();


        if (rend3D->GetWorldMatrix().IsIdentity())
            flags |= 0x40000000;
    }

    else
    {
        boundSphere.Assign(0.0f, 0.0f, 0.0f, 1e38f);


        FrustumPlanes::InitLodData(lodData, 0.0f, 4.0f, 1e19f);
    }
    if (rend->GetGeometry()->IsDynamic())
        flags |= 0x8000000;

    passes = rend->GetGeometry()->GetMaterial()->matLookup->passes;



    flags |= 0x1000000;


    if (colorMulW == 1.0f) flags &= ~0x20000000; else flags |= 0x20000000;
}
