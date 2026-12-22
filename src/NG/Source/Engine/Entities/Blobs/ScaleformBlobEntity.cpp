// 0x8024C650, size 0x44, line 33
// TODO: World::EntityStub * World::ScaleformBlobSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8024C694, size 0x18, line 38
void World::ScaleformBlobSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8024C6AC, size 0xB4, line 43
// TODO: World::Entity * World::ScaleformBlobSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

#ifdef NON_MATCHING
// 0x8024C760, size 0x58, line 63. Compiles, but does not match the original code.
World::ScaleformBlobEntity::~ScaleformBlobEntity() {
}
#endif

// 0x8024C7B8, size 0xE4, line 89
// TODO: void World::ScaleformBlobEntity::Deactivate()

// 0x8024C89C, size 0x50, line 97
void World::ScaleformBlobEntity::Destroy() {
    this->~ScaleformBlobEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8024C8EC, size 0xC, line 118
bool World::ScaleformBlobEntity::ReplaceAsset(const World::Asset *a0, const World::Asset *a1) {
    this->asset = (ScaleformBlobAsset *)a1;
    return true;
}

// 0x8024C8F8, size 0x8, line 124
bool World::ScaleformBlobEntity::ReplaceAssetCompleted() {
    return true;
}

// 0x8024C900, size 0x8C, line 138
// TODO: void World::ScaleformBlobEntity::Play(World::ScaleformOGAsset *, const char *, unsigned int, Graphics::Rect2D, bool, bool, bool)
//   locals: Scaleform::Coordinator *coord

// 0x8024C98C, size 0x34, line 148
void World::ScaleformBlobEntity::Stop(World::ScaleformOGAsset *oga) {
    ((Scaleform::Coordinator *)((Scaleform::Coordinator *)this)->GetCoord())->StopMovie(oga);
}

// 0x8024C9C0, size 0x34, line 157
void World::ScaleformBlobEntity::Pause(World::ScaleformOGAsset *oga) {
    ((Scaleform::Coordinator *)((Scaleform::Coordinator *)this)->GetCoord())->PauseMovie(oga);
}

// 0x8024C9F4, size 0x34, line 164
void World::ScaleformBlobEntity::Unpause(World::ScaleformOGAsset *oga) {
    ((Scaleform::Coordinator *)((Scaleform::Coordinator *)this)->GetCoord())->UnpauseMovie(oga);
}

// 0x8024CA28, size 0x34, line 171
void World::ScaleformBlobEntity::Clear(World::ScaleformOGAsset *oga) {
    ((Scaleform::Coordinator *)((Scaleform::Coordinator *)this)->GetCoord())->ClearMovie(oga);
}

// 0x8024CA5C, size 0x34, line 178
void World::ScaleformBlobEntity::Unclear(World::ScaleformOGAsset *oga) {
    ((Scaleform::Coordinator *)((Scaleform::Coordinator *)this)->GetCoord())->UnclearMovie(oga);
}

#ifdef NON_MATCHING
// 0x8024CA90, size 0x64, line 185. Compiles, but does not match the original code.
void World::ScaleformBlobEntity::InvokeASFunc(World::ScaleformOGAsset *oga, const char *funcName, unsigned int numArgs, float *args) {
    Scaleform::Coordinator::InvokeASFunc((World::ScaleformOGAsset *)((Scaleform::Coordinator *)this)->GetCoord(), (const char *)oga, (unsigned int)funcName, (float *)numArgs);
}
#endif

// 0x8024CAF4, size 0x64, line 192
void World::ScaleformBlobEntity::InvokeASFunc(World::ScaleformOGAsset *oga, const char *funcName, unsigned int numArgs, bool *args) {
    ((Scaleform::Coordinator *)((Scaleform::Coordinator *)this)->GetCoord())->InvokeASFunc(oga, funcName, numArgs, args);
}

#ifdef NON_MATCHING
// 0x8024CB58, size 0x64, line 199. Compiles, but does not match the original code.
void World::ScaleformBlobEntity::InvokeASFunc(World::ScaleformOGAsset *oga, World::eSFEventType toEvent, unsigned int numArgs, float *args) {
    Scaleform::Coordinator::InvokeASFunc((World::ScaleformOGAsset *)((Scaleform::Coordinator *)this)->GetCoord(), (World::eSFEventType)oga, toEvent, (float *)numArgs);
}
#endif

// 0x8024CBBC, size 0x54, line 206
void World::ScaleformBlobEntity::SetASVariable(World::ScaleformOGAsset *oga, const char *varName, float varValue) {
    ((Scaleform::Coordinator *)((Scaleform::Coordinator *)this)->GetCoord())->SetASVariable(oga, varName, varValue);
}

#ifdef NON_MATCHING
// 0x8024CC10, size 0x64, line 220. Compiles, but does not match the original code.
void World::ScaleformBlobEntity::SetASArray(World::ScaleformOGAsset *oga, const char *varName, unsigned int numArgs, float *args) {
    Scaleform::Coordinator::SetASArray((World::ScaleformOGAsset *)((Scaleform::Coordinator *)this)->GetCoord(), (const char *)oga, (unsigned int)varName, (float *)numArgs);
}
#endif

// 0x8024CC74, size 0x64, line 227
void World::ScaleformBlobEntity::SetASArray(World::ScaleformOGAsset *oga, const char *varName, unsigned int numArgs, bool *args) {
    ((Scaleform::Coordinator *)((Scaleform::Coordinator *)this)->GetCoord())->SetASArray(oga, varName, numArgs, args);
}

// 0x8024CCD8, size 0x44, line 234
void World::ScaleformBlobEntity::SetHealth(World::ScaleformOGAsset *oga, unsigned int health) {
    ((Scaleform::Coordinator *)((Scaleform::Coordinator *)this)->GetCoord())->SetHealth(oga, health);
}

// 0x8024CD1C, size 0x64, line 241
void World::ScaleformBlobEntity::SetStickPos(World::ScaleformOGAsset *oga, unsigned int portNum, float x, float y) {
    ((Scaleform::Coordinator *)((Scaleform::Coordinator *)this)->GetCoord())->SetStickPos(oga, portNum, x, y);
}

#ifdef NON_MATCHING
// 0x8024CD80, size 0x54, line 250. Compiles, but does not match the original code.
void World::ScaleformBlobEntity::SetIRMousePos(World::ScaleformOGAsset *oga, float x, float y) {
    Scaleform::Coordinator::SetIRMousePos((World::ScaleformOGAsset *)((Scaleform::Coordinator *)this)->GetCoord(), x, y);
}
#endif

// 0x8024CDD4, size 0x64, line 257
void World::ScaleformBlobEntity::SetMultiplayerIRMousePos(World::ScaleformOGAsset *oga, unsigned int portNum, float x, float y) {
    ((Scaleform::Coordinator *)((Scaleform::Coordinator *)this)->GetCoord())->SetMultiplayerIRMousePos(oga, portNum, x, y);
}

#ifdef NON_MATCHING
// 0x8024CE38, size 0x64, line 264. Compiles, but does not match the original code.
void World::ScaleformBlobEntity::IRMouseButtonPress(World::ScaleformOGAsset *oga, unsigned int button, float x, float y) {
    Scaleform::Coordinator::IRMouseButtonPress((World::ScaleformOGAsset *)((Scaleform::Coordinator *)this)->GetCoord(), (unsigned int)oga, x, y);
}
#endif

#ifdef NON_MATCHING
// 0x8024CE9C, size 0x64, line 271. Compiles, but does not match the original code.
void World::ScaleformBlobEntity::IRMouseButtonRelease(World::ScaleformOGAsset *oga, unsigned int button, float x, float y) {
    Scaleform::Coordinator::IRMouseButtonRelease((World::ScaleformOGAsset *)((Scaleform::Coordinator *)this)->GetCoord(), (unsigned int)oga, x, y);
}
#endif

// 0x8024CF00, size 0x24, line 280
// TODO: void World::ScaleformBlobEntity::LoadTextures()

// 0x8024CF24, size 0x24, line 287
void World::ScaleformBlobEntity::RefreshViewports() {
    ((Scaleform::Coordinator *)((Scaleform::Coordinator *)this)->GetCoord())->RefreshViewports();
}

// 0x8024CF48, size 0x24, line 294
void World::ScaleformBlobEntity::StopAllMovies() {
    ((Scaleform::Coordinator *)((Scaleform::Coordinator *)this)->GetCoord())->StopAllMovies();
}

#ifdef NON_MATCHING
// 0x8024CF6C, size 0xC, line 308. Compiles, but does not match the original code.
void World::ScaleformBlobEntity::SetIsFirstScene(bool a0) {
    Scaleform::SFUpdateModule::isFirstScene = (bool)this;
}
#endif

// 0x8024CF78, size 0x34, line 313
void World::ScaleformBlobEntity::BroadcastEvent(World::eSFEventType toEvent) {
    ((Scaleform::Coordinator *)((Scaleform::Coordinator *)toEvent)->GetCoord())->BroadcastEvent(toEvent);
}

// 0x8024CFAC, size 0x44, line 320
void World::ScaleformBlobEntity::BroadcastEvent(World::eSFEventType toEvent, const char *str) {
    ((Scaleform::Coordinator *)((Scaleform::Coordinator *)toEvent)->GetCoord())->BroadcastEvent(toEvent, str);
}

// 0x8024CFF0, size 0x44, line 327
void World::ScaleformBlobEntity::BroadcastEvent(World::eSFEventType toEvent, float num) {
    ((Scaleform::Coordinator *)((Scaleform::Coordinator *)toEvent)->GetCoord())->BroadcastEvent(toEvent, num);
}

// 0x8024D034, size 0x44, line 334
void World::ScaleformBlobEntity::SwitchFPCam(unsigned int viewportIndex, bool fpv) {
    ((Scaleform::Coordinator *)((Scaleform::Coordinator *)viewportIndex)->GetCoord())->SwitchFPCam(viewportIndex, fpv);
}

// 0x8024D078, size 0x44, line 341
void World::ScaleformBlobEntity::SwitchAimingCam(unsigned int viewportIndex, bool aiming) {
    ((Scaleform::Coordinator *)((Scaleform::Coordinator *)viewportIndex)->GetCoord())->SwitchAimingCam(viewportIndex, aiming);
}

// 0x8024D0BC, size 0x28, line 348
void World::ScaleformBlobEntity::EnableExtendedMemAllocator() {
    ((Scaleform::HeapAllocator *)(((Scaleform::Coordinator *)this)->GetCoord() + 120))->EnableStaticMemAllocator();
}

// 0x8024D0E4, size 0x28, line 355
void World::ScaleformBlobEntity::DisableExtendedMemAllocator() {
    ((Scaleform::HeapAllocator *)(((Scaleform::Coordinator *)this)->GetCoord() + 120))->DisableStaticMemAllocator();
}
