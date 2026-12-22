// 0x80265D08, size 0x44, line 81
// TODO: RelativePriority * @unnamed@WAD01_cpp@::SceneModule::GetPriority(int &) const

// 0x80265D4C, size 0x4, line 91
// TODO: void @unnamed@WAD01_cpp@::SceneModule::Startup(int)

// 0x80265D50, size 0x4, line 111
// TODO: void @unnamed@WAD01_cpp@::SceneModule::Shutdown(int)

#ifdef NON_MATCHING
// 0x80265D54, size 0x1C, line 137. Compiles, but does not match the original code.
int Graphics::Scene::GetCreateSize(int a0, int a1, int a2) {
    return (a2 << 2) + (a0 << 2) + a1 * 48 + 8000;
}
#endif

// 0x80265D70, size 0x3BC, line 155
// TODO: void Graphics::Scene::Create(void *, int, int, int, int)
//   locals: Memory::StackAllocator allocator; int i; unsigned long i

// 0x8026612C, size 0x5C, line 212
// TODO: void Graphics::Scene::Destroy()
//   locals: unsigned long i

// 0x80266188, size 0x80, line 226
// TODO: void Graphics::Scene::AttachAll()

// 0x80266208, size 0x4, line 250
void Graphics::Scene::RenderAttach() {
    Graphics::SceneGraph::AddRenderScene(this);
}

// 0x8026620C, size 0x4, line 255
void Graphics::Scene::RenderDetach() {
    Graphics::SceneGraph::RemoveRenderScene(this);
}

// 0x80266210, size 0x58, line 260
// TODO: void Graphics::Scene::StepBegin()

// 0x80266268, size 0x58, line 270
// TODO: void Graphics::Scene::Update()

// 0x802662C0, size 0x58, line 280
// TODO: void Graphics::Scene::StepEnd()

// 0x80266318, size 0x58, line 292
// TODO: void Graphics::Scene::RenderFrameBegin()

// 0x80266370, size 0x58, line 302
// TODO: void Graphics::Scene::RenderFrameEnd()

// 0x802663C8, size 0x13C, line 313
// TODO: void Graphics::Scene::GetMaxBatchSize(int &)
//   locals: int i; Graphics::View *view

// 0x80266504, size 0x2B4, line 363
// TODO: void Graphics::Scene::GetBatches(Util::PoolArray<Graphics::Scene::ViewBatch> &, Util::PoolArray<Graphics::Space::RenderEntry> &, Util::PoolArray<Graphics::Renderable *> &)
//   locals: unk::StackPoolArray sortedViewArray; int i; Graphics::View *view; int addedEntries

// 0x802667B8, size 0x20, line 443
void Graphics::Scene::AddView(Graphics::View *a0) {
    int t1 = this->views.size + 1;
    this->views.size = t1;
    this->views.pool[t1 - 1] = a0;
}

// 0x802667D8, size 0x300, line 455
// TODO: void Graphics::Scene::AddRenderable(Graphics::Renderable *)
//   locals: bool isDynamic; Graphics::Renderable3D *rend3d; int foundIndex; unsigned short lightMask; int i

// 0x80266AE0, size 0x1F8, line 526
// TODO: void Graphics::Scene::RemoveRenderable(Graphics::Renderable *)
//   locals: Graphics::RenderableSceneRef *cur; bool isDynamic; Graphics::LightKitData *kit; Graphics::Renderable3D *rend3d

// 0x80266CD8, size 0x24, line 644
void Graphics::Scene::AddLightPointSpot(Graphics::LightPointSpot *a0) {
    a0->scene = this;
    int t1 = this->lightsPointSpot.size + 1;
    this->lightsPointSpot.size = t1;
    this->lightsPointSpot.pool[t1 - 1] = (Graphics::View *)a0;
}

// 0x80266CFC, size 0x74, line 652
// TODO: void Graphics::Scene::RemoveLightPointSpot(Graphics::LightPointSpot *)

// 0x80266D70, size 0x1B0, line 660
// TODO: void Graphics::Scene::ApplyLightKitScene(const World::LightKitSceneEntity *)
//   locals: int i

// 0x80266F20, size 0x1A4, line 673
// TODO: void Graphics::Scene::UnapplyLightKitScene()
//   locals: int i

// 0x802670C4, size 0xC8, line 688
// TODO: void Graphics::Scene::UpdateDynamicBounds()
//   locals: int i; Graphics::Renderable3D *rend3D

// 0x8026718C, size 0xC4, line 771
// TODO: void Graphics::Scene::UpdateLightArrays()
//   locals: int end; int i

// 0x80267250, size 0x2F0, line 819
// TODO: void Graphics::RenderableSceneRef::UpdateAll(unsigned short, const Graphics::Space::RenderAttrib &, float)
//   locals: Graphics::Renderable3D *rend3D
