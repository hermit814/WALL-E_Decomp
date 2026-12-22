// 0x80283748, size 0x44, line 136
// TODO: RelativePriority * Graphics::SceneGraphModule::GetPriority(int &) const

// 0x8028378C, size 0x134, line 147
// TODO: void Graphics::SceneGraphModule::Startup(int)

// 0x802838C0, size 0xF40, line 158
// TODO: void Graphics::SceneGraphModule::Shutdown(int)

// 0x80284800, size 0x70, line 170
// TODO: void Graphics::SceneGraphModule::StepBegin(int)
//   locals: int i

// 0x80284870, size 0x70, line 176
// TODO: void Graphics::SceneGraphModule::Update(int)
//   locals: int i

// 0x802848E0, size 0x70, line 183
// TODO: void Graphics::SceneGraphModule::StepEnd(int)
//   locals: int i

// 0x80284950, size 0x4C, line 189
// TODO: void Graphics::SceneGraphModule::RenderStartup(int)

// 0x8028499C, size 0x3E8, line 195
// TODO: void Graphics::SceneGraphModule::RenderShutdown(int)

// 0x80284D84, size 0x70, line 201
// TODO: void Graphics::SceneGraphModule::RenderFrameBegin(int)
//   locals: int i

// 0x80284DF4, size 0x114, line 207
// TODO: void Graphics::SceneGraphModule::RenderFrameEnd(int)
//   locals: int i; int end

// 0x80284F08, size 0xC, line 308
void Graphics::SceneGraph::ToggleRendering(bool a0) {
    Graphics::SceneGraph::renderGameComponents = a0;
}

// 0x80284F14, size 0xC, line 314
void Graphics::SceneGraph::ToggleScaleformRendering(bool a0) {
    Graphics::SceneGraph::renderScaleformComponents = a0;
}

// 0x80284F20, size 0xFFC, line 321
// TODO: void Graphics::SceneGraph::RenderFrame()
//   locals: int viewBatchSize; int dynamicSize; unk::StackPoolArray viewBatchList; unk::StackPoolArray dynamicList; int sp
//           aceToAllocate; unsigned char *threadMarker; Graphics::Space::RenderEntry *renderEntryPool; Util::PoolArray<Gra
//           phics::Space::RenderEntry> renderEntries; Graphics::View *lastView; Graphics::RenderTarget *lastTarget; bool p
//           rofileShaderStarted; bool fmvClear; int i; int viewBatchSizeTemp; int viewBatchIndex; Graphics::Viewport *view
//           port; Graphics::Shader *curShader; int entryIndex; int runStart; unsigned char curShaderHandle; unsigned int l
//           astRenderRefKey; unsigned int testRenderRefKey; Graphics::Space::RenderEntry *entry; Graphics::Renderable **re
//           nd; int idx; int run; Graphics::MovieData *movieData

// 0x80285F1C, size 0x2C, line 947
// TODO: void Graphics::SceneGraph::AttachTemporaryNode(Graphics::Node *, void (*)(Graphics::Node *))

// 0x80285F48, size 0x28, line 955
void Graphics::SceneGraph::TailDetachNode(Graphics::Node *a0) {
    int t1 = tailDetachNodes.size + 1;
    tailDetachNodes.size = t1;
    tailDetachNodes.pool[t1 - 1] = (Graphics::View *)a0;
}

// 0x80285F70, size 0x28, line 960
void Graphics::SceneGraph::AddUpdateScene(Graphics::Scene *a0) {
    int t1 = scenesUpdate.size + 1;
    scenesUpdate.size = t1;
    scenesUpdate.pool[t1 - 1] = a0;
}

// 0x80285F98, size 0x28, line 968
void Graphics::SceneGraph::AddRenderScene(Graphics::Scene *a0) {
    int t1 = scenesRender.size + 1;
    scenesRender.size = t1;
    scenesRender.pool[t1 - 1] = a0;
}

#ifdef NON_MATCHING
// 0x80285FC0, size 0x7C, line 972. Compiles, but does not match the original code.
void Graphics::SceneGraph::RemoveRenderScene(Graphics::Scene *a0) {
    int t1 = scenesRender.size;
    Graphics::Scene **t2 = scenesRender.pool;
    if (t1 > 0) {
        Graphics::Scene **v1 = t2;
        int v2 = 0;
        for (int i3 = 0; i3 < t1; i3++) {
            if (*v1 == a0) {
                break;
            }
            v1 = v1 + 1;
            v2 = v2 + 1;
        }
        int t4 = t1 - 1;
        if (v2 != t4 && v2 < t1) {
            scenesRender.pool[v2] = scenesRender.pool[t4];
        }
        scenesRender.size = scenesRender.size - 1;
        return;
    } else {
        int t5 = t1 - 1;
        if (0 != t5 && 0 < t1) {
            scenesRender.pool[0] = scenesRender.pool[t5];
        }
        scenesRender.size = scenesRender.size - 1;
        return;
    }
}
#endif
