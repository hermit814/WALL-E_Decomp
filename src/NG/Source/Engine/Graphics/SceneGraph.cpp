// SceneGraph.cpp: written by hand, 18 of 18 functions match the original (REV0).

namespace Graphics
{
extern SceneGraphModule scene;
}
static System::ModuleRegistrator sceneGraphModReg(&Graphics::scene, "Graphics::SceneGraphModule");

namespace
{
Util::PoolArray<Graphics::Node *> tailDetachNodes;
Util::PoolArray<TempNodeRef> tempNodes;
Util::PoolArray<Graphics::Scene *> scenesUpdate;
Util::PoolArray<Graphics::Scene *> scenesRender;

// puts an object into an array, it must not be there already
template<class T> void InsertUnique(Util::PoolArray<T *> &array, T *object)
{
    for (int i = 0; i < array.Size(); i++)
        NGASSERT(array[i] != object);
    array.PushBack(object);
}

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

namespace Graphics
{
SceneGraphModule scene;
System::Module *sceneGraphModule = &scene;
}

// 0x80283748, size 0x44, line 136
RelativePriority *Graphics::SceneGraphModule::GetPriority(int &count) const
{
    static RelativePriority priority[] =
    {
        { PRIORITY_AFTER, Graphics::displayModule, 1 << System::Module::EventRenderStartup },
        { PRIORITY_BEFORE, Graphics::displayModule, 1 << System::Module::EventRenderShutdown },
    };
    count = ARRAY_LENGTH(priority);
    return priority;
}

// 0x8028378C, size 0x134, line 147
void Graphics::SceneGraphModule::Startup(int stage)
{
    tempNodes.SetPool(NewArray<TempNodeRef>(Memory::GlobalHeap, eMemMgrTag_Graphics, 4096), 4096);
    tailDetachNodes.SetPool(NewArray<Graphics::Node *>(Memory::GlobalHeap, eMemMgrTag_Graphics, 256), 256);
    scenesUpdate.SetPool(NewArray<Graphics::Scene *>(Memory::GlobalHeap, eMemMgrTag_Graphics, 32), 32);
    scenesRender.SetPool(NewArray<Graphics::Scene *>(Memory::GlobalHeap, eMemMgrTag_Graphics, 32), 32);

    LightKitManager::Setup();

}

// 0x802838C0, size 0xF40, line 158
void Graphics::SceneGraphModule::Shutdown(int stage)
{
    DeleteArray(Memory::GlobalHeap, scenesRender.GetPool(), scenesRender.GetPoolSize());
    scenesRender.SetPool(NULL, 0);
    DeleteArray(Memory::GlobalHeap, scenesUpdate.GetPool(), scenesUpdate.GetPoolSize());
    scenesUpdate.SetPool(NULL, 0);
    DeleteArray(Memory::GlobalHeap, tailDetachNodes.GetPool(), tailDetachNodes.GetPoolSize());
    tailDetachNodes.SetPool(NULL, 0);
    DeleteArray(Memory::GlobalHeap, tempNodes.GetPool(), tempNodes.GetPoolSize());
    tempNodes.SetPool(NULL, 0);
}

// 0x80284800, size 0x70, line 170
void Graphics::SceneGraphModule::StepBegin(int stage)
{
    for (int i = 0; i < scenesUpdate.Size(); i++)
        scenesUpdate[i]->StepBegin();
}

// 0x80284870, size 0x70, line 176
void Graphics::SceneGraphModule::Update(int stage)
{
    for (int i = 0; i < scenesUpdate.Size(); i++)
        scenesUpdate[i]->Update();
}

// 0x802848E0, size 0x70, line 183
void Graphics::SceneGraphModule::StepEnd(int stage)
{
    for (int i = 0; i < scenesUpdate.Size(); i++)
        scenesUpdate[i]->StepEnd();
}

// 0x80284950, size 0x4C, line 189
void Graphics::SceneGraphModule::RenderStartup(int stage)
{

    MaterialDepot::SetInstance(new (Memory::GlobalHeap, eMemMgrTag_Graphics) MaterialDepot);
}

// 0x8028499C, size 0x3E8, line 195
void Graphics::SceneGraphModule::RenderShutdown(int stage)
{
    Delete(Memory::GlobalHeap, MaterialDepot::Instance());
    MaterialDepot::SetInstance(NULL);
}

// 0x80284D84, size 0x70, line 201
void Graphics::SceneGraphModule::RenderFrameBegin(int stage)
{
    for (int i = 0; i < scenesRender.Size(); i++)
        scenesRender[i]->RenderFrameBegin();
}

// 0x80284DF4, size 0x114, line 207
void Graphics::SceneGraphModule::RenderFrameEnd(int stage)
{
    for (int i = 0; i < scenesRender.Size(); i++)
        scenesRender[i]->RenderFrameEnd();

    for (int i = 0, end = tempNodes.Size(); i < end; i++)
    {
        TempNodeRef &ref = tempNodes[i];
        ref.node->SceneDetach();
        if (ref.detachCB)
            ref.detachCB(ref.node);
    }
    tempNodes.Clear();
    for (int i = 0, end = tailDetachNodes.Size(); i < end; i++)
    {
        tailDetachNodes[i]->SceneDetach();
    }
    tailDetachNodes.Clear();
}

// 0x80284F08, size 0xC, line 308
void Graphics::SceneGraph::ToggleRendering(bool enable)
{
    renderGameComponents = enable;
}

// 0x80284F14, size 0xC, line 314
void Graphics::SceneGraph::ToggleScaleformRendering(bool enable)
{
    renderScaleformComponents = enable;
}

// 0x80284F20, size 0xFFC, line 321
void Graphics::SceneGraph::RenderFrame()
{











    MaterialDepot::Instance()->Refresh(scenesRender);


    LightKitManager::Instance()->RefreshLightKitList();


    // room for the batches of all views and for the geometry that is built in this frame
    int viewBatchSize = 0, dynamicSize = 0;


    for (int i = 0; i < scenesRender.Size(); i++)
    {   int viewBatchSizeTemp;
        scenesRender[i]->UpdateDynamicBounds();
        scenesRender[i]->UpdateLightArrays();
        scenesRender[i]->GetMaxBatchSize(viewBatchSizeTemp);
        viewBatchSize += viewBatchSizeTemp;
        dynamicSize += scenesRender[i]->dynamicCount;
    }



    Util::StackPoolArray<Graphics::Scene::ViewBatch> viewBatchList(viewBatchSize);
    Util::StackPoolArray<Graphics::Renderable *> dynamicList(dynamicSize);











    // the rest of the thread stack takes the list of all things to render
    int spaceToAllocate = Memory::GetThreadStackSpace() - 144 * 1024;

    unsigned char *threadMarker = (unsigned char *)Memory::GetThreadStackAllocator()->GetMark();

    unsigned char *alignedMarker = ALIGN_ADDR(threadMarker, 8);
    Graphics::Space::RenderEntry *renderEntryPool = (Graphics::Space::RenderEntry *)alignedMarker;
    Memory::GetThreadStackAllocator()->SetMark(threadMarker + spaceToAllocate);
    Util::PoolArray<Graphics::Space::RenderEntry> renderEntries;
    renderEntries.SetPool(renderEntryPool, spaceToAllocate / sizeof(Graphics::Space::RenderEntry));



    for (int i = 0; i < scenesRender.Size(); i++)
        scenesRender[i]->GetBatches(viewBatchList, renderEntries, dynamicList);






    Memory::GetThreadStackAllocator()->SetMark(ALIGN_ADDR(renderEntryPool + renderEntries.Size(), 16));











    for (int i = 0; i < dynamicList.Size(); i++)
    {
        dynamicList[i]->GetGeometry()->HackBuild();
    }




    Builder::HackFlushPending();








    for (int i = 0; i < dynamicList.Size(); i++)
    {
        dynamicList[i]->GetGeometry()->HackCompleteBuild();
    }











    ScreenRenderTarget::DelayedFlip();




    g_renderBuildBuffer.Upload();


    Graphics::View *lastView = NULL;
    Graphics::RenderTarget *lastTarget = NULL;


    bool profileShaderStarted = false;

    bool fmvClear = false;
    for (int viewBatchIndex = 0; viewBatchIndex < viewBatchList.Size(); viewBatchIndex++)
    {


        const Graphics::Scene::ViewBatch &viewBatch = viewBatchList[viewBatchIndex];

        Graphics::Viewport *viewport = viewBatch.viewport;
        Graphics::View *view = viewport->GetParent();
        Graphics::RenderTarget *target = viewBatch.space->GetRenderTarget();

        const bool viewChanged = view != lastView || target != lastTarget;

        if (viewChanged)
        {
            if (lastView)
            {
                lastView->Finish();
            }
        }






        if (viewChanged)
        {
            view->Start(*viewBatch.scene, target);
            lastView = view;
            lastTarget = target;
        }

        viewport->Start(target);
        viewport->Refresh(target);
        view->SetViewport(viewport);











        if (viewBatch.entryCount && renderGameComponents)
        {
            unsigned int lastRenderRefKey = viewBatch.entryList[0].renderRefKey & ~0xFF;
            unsigned char curShaderHandle = viewBatch.entryList[0].renderRefKey & 0xFF;
            int runStart = 0, entryIndex;

            Graphics::Shader *curShader = NULL;
            const int entryCount = viewBatch.entryCount;
            for (entryIndex = 1; entryIndex < entryCount; entryIndex++)
            {
                Graphics::Space::RenderEntry *entry = &viewBatch.entryList[entryIndex];
                unsigned int testRenderRefKey = entry->renderRefKey & ~0xFF;
                if (testRenderRefKey != lastRenderRefKey)
                {   if ((lastRenderRefKey & 0xFC000000) == 0xFC000000)
                    {
                        if (curShader)
                        {
                            curShader->EndRender();
                            curShader = NULL;

                            if (profileShaderStarted)

                                profileShaderStarted = false;

                        }
                        Effect::ShaderRef::ApplySpecialRef(viewport, target, lastRenderRefKey);
                    }
                    else
                    {



                        Graphics::Renderable **rend = (Graphics::Renderable **)&viewBatch.entryList[runStart];
                        for (int run = runStart, idx = 0; run < entryIndex; run++, idx++)
                        {


                            viewBatch.entryList[run].rend->hackAlphaFade = viewBatch.entryList[run].alphaFade;
                            viewBatch.entryList[run].rend->hackVertLOD = viewBatch.entryList[run].vertLOD;

                            rend[idx] = viewBatch.entryList[run].rend;
                        }
                        const Graphics::Effect *effect = rend[0]->GetGeometry()->GetEffect();
                        Graphics::Shader *shader = effect->GetShaderObject(curShaderHandle);
                        if (shader != curShader)
                        {   if (curShader)
                            {
                                curShader->EndRender();

                                if (profileShaderStarted)

                                    profileShaderStarted = false;

                            }











                            curShader = shader;
                            curShader->BeginRender();
                        }




                        curShader->Render(effect, curShaderHandle, rend, entryIndex - runStart, viewport);

                    }



                    curShaderHandle = entry->renderRefKey & 0xFF;
                    lastRenderRefKey = testRenderRefKey;
                    runStart = entryIndex;
                }
            }

            if ((lastRenderRefKey & 0xFC000000) == 0xFC000000)
            {
                if (curShader)
                {
                    curShader->EndRender();

                    if (profileShaderStarted)
                        profileShaderStarted = false;

                }
                Effect::ShaderRef::ApplySpecialRef(viewport, target, lastRenderRefKey);
            }
            else
            {

                Graphics::Renderable **rend = (Graphics::Renderable **)&viewBatch.entryList[runStart];
                for (int run = runStart, idx = 0; run < entryIndex; run++, idx++)
                {


                    viewBatch.entryList[run].rend->hackAlphaFade = viewBatch.entryList[run].alphaFade;
                    viewBatch.entryList[run].rend->hackVertLOD = viewBatch.entryList[run].vertLOD;

                    rend[idx] = viewBatch.entryList[run].rend;
                }
                const Graphics::Effect *effect = rend[0]->GetGeometry()->GetEffect();
                Graphics::Shader *shader = effect->GetShaderObject(curShaderHandle);
                if (shader != curShader)
                {   if (curShader)
                    {
                        curShader->EndRender();

                        if (profileShaderStarted)

                            profileShaderStarted = false;

                    }

                    curShader = shader;
                    curShader->BeginRender();
                }
                curShader->Render(effect, curShaderHandle, rend, entryIndex - runStart, viewport);
                curShader->EndRender();

                if (profileShaderStarted)

                    profileShaderStarted = false;

            }

        }











        if (viewport->GetViewportIndex() == Viewport::VIEWPORT_3D && HasMovie() && IsMovieFullScreen())
        {
            Display::ClearForFMV();
            fmvClear = true;
            Graphics::MovieData *movieData = GetMovie();
            if (GetMovieStartCountdown(movieData))
            {
                DoMovieStartCountdown(movieData);
            }
            else
            {
                if (lastView)
                {
                    lastView->Finish();
                    lastView = NULL;
                }





                movieData->cbFn(movieData);
                PopMovie();





                PerfAnalyzer::StopCPUTime(3);
            }
        }

        if (!fmvClear && viewport->GetViewportIndex() == Viewport::VIEWPORT_UI && renderScaleformComponents && perfGlobalsEnableScaleformComponents)


        {

            ((Scaleform::SFRenderModule *)Scaleform::sfRenderModule)->display(viewport->GetVisibleMask());
        }


        viewport->Finish();
    }

    if (lastView)
    {
        lastView->Finish();
    }


    for (int i = 0; i < dynamicList.Size(); i++)
    {
        dynamicList[i]->GetGeometry()->HackUnbuild();
    }

    Memory::GetThreadStackAllocator()->SetMark(threadMarker);






}

// 0x80285F1C, size 0x2C, line 947
void Graphics::SceneGraph::AttachTemporaryNode(Graphics::Node *node, void (*detachCB)(Graphics::Node *))
{
    for (int i = 0; i < tempNodes.Size(); i++)
        NGASSERT(tempNodes[i].node != node);

    tempNodes.PushBack(TempNodeRef(node, detachCB));
}

// 0x80285F48, size 0x28, line 955
void Graphics::SceneGraph::TailDetachNode(Graphics::Node *node)
{
    tailDetachNodes.PushBack(node);
}

// 0x80285F70, size 0x28, line 960
void Graphics::SceneGraph::AddUpdateScene(Graphics::Scene *scene)
{
    InsertUnique(scenesUpdate, scene);
}

// 0x80285F98, size 0x28, line 968
void Graphics::SceneGraph::AddRenderScene(Graphics::Scene *scene)
{
    InsertUnique(scenesRender, scene);
}

// 0x80285FC0, size 0x7C, line 972
void Graphics::SceneGraph::RemoveRenderScene(Graphics::Scene *scene)
{
    EraseUnique(scenesRender, scene);
}

inline void Graphics::Effect::ShaderRef::ApplySpecialRef(Graphics::Viewport *viewport, Graphics::RenderTarget *target, unsigned int specialRef)
{
    switch (specialRef)
    {
    case 0xFC000200:
        target->TweakDepthRange(viewport, 0.95f, 0.0f);
        break;
    case 0xFC000400:
        target->TweakDepthRange(viewport, 0.0f, 0.0f);
        break;
    case 0xFC000600:
        RenderState::SetMacro_AlphaBlendTransparent(viewport->GetHackTransparentDepthWrite());
        break;
    case 0xFC000800:
        RenderState::SetMacro_AlphaBlendDefault();
        break;
    case 0xFC000A00:
    {
        if (ProjectShadowView::GetCurrent())
            ProjectShadowView::GetCurrent()->DrawReceivers(viewport);
        break;
    }
    }
}

void Graphics::LightKitManager::Setup()
{
    g_instance = new (Memory::GlobalHeap, eMemMgrTag_Graphics) LightKitManager;
}
