// 0x8024C650, size 0x44, line 33
World::EntityStub *World::ScaleformBlobSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)91, false);
    if (t1) {
        *(int *)t1 = 0x21aa26f6;
    }
    return (World::EntityStub *)t1;
}

// 0x8024C694, size 0x18, line 38
void World::ScaleformBlobSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8024C6AC, size 0xB4, line 43
World::Entity *World::ScaleformBlobSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(28, (Memory::GlobalHeapEnum)0, (eMemMgrTag)129, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World19ScaleformBlobEntity;
        *(int *)t1 = 0x41480000;
        *(const World::Asset **)((char *)t1 + 0x10) = a1;
        *(int *)((char *)t1 + 0x14) = a3;
        ((Scaleform::Coordinator *)Scaleform::Coordinator::GetCoord())->LoadMovie((World::ScaleformBlobEntity *)t1, (const void *)*(int *)((char *)t1 + 0x10), *(int *)((char *)t1 + 0x14));
    }
    *(unsigned char *)((char *)t1 + 0x18) = *(unsigned char *)((char *)t1 + 0x18) | 128;
    return (World::Entity *)t1;
}

// 0x8024C760, size 0x58, line 63
World::ScaleformBlobEntity::~ScaleformBlobEntity() {
}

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
void World::ScaleformBlobEntity::Play(World::ScaleformOGAsset *oga, const char *langCode, unsigned int viewnum, Graphics::Rect2D dispRect, bool checkHealth, bool checkStick, bool persist) {
    int t1 = Scaleform::Coordinator::GetCoord();
    ((Scaleform::Coordinator *)t1)->PlayMovie((const char *)this->asset, oga, langCode, viewnum, dispRect, checkHealth, checkStick, persist);
}

// 0x8024C98C, size 0x34, line 148
void World::ScaleformBlobEntity::Stop(World::ScaleformOGAsset *oga) {
    ((Scaleform::Coordinator *)Scaleform::Coordinator::GetCoord())->StopMovie(oga);
}

// 0x8024C9C0, size 0x34, line 157
void World::ScaleformBlobEntity::Pause(World::ScaleformOGAsset *oga) {
    ((Scaleform::Coordinator *)Scaleform::Coordinator::GetCoord())->PauseMovie(oga);
}

// 0x8024C9F4, size 0x34, line 164
void World::ScaleformBlobEntity::Unpause(World::ScaleformOGAsset *oga) {
    ((Scaleform::Coordinator *)Scaleform::Coordinator::GetCoord())->UnpauseMovie(oga);
}

// 0x8024CA28, size 0x34, line 171
void World::ScaleformBlobEntity::Clear(World::ScaleformOGAsset *oga) {
    ((Scaleform::Coordinator *)Scaleform::Coordinator::GetCoord())->ClearMovie(oga);
}

// 0x8024CA5C, size 0x34, line 178
void World::ScaleformBlobEntity::Unclear(World::ScaleformOGAsset *oga) {
    ((Scaleform::Coordinator *)Scaleform::Coordinator::GetCoord())->UnclearMovie(oga);
}

// 0x8024CA90, size 0x64, line 185
void World::ScaleformBlobEntity::InvokeASFunc(World::ScaleformOGAsset *oga, const char *funcName, unsigned int numArgs, float *args) {
    ((Scaleform::Coordinator *)Scaleform::Coordinator::GetCoord())->InvokeASFunc(oga, funcName, numArgs, args);
}

// 0x8024CAF4, size 0x64, line 192
void World::ScaleformBlobEntity::InvokeASFunc(World::ScaleformOGAsset *oga, const char *funcName, unsigned int numArgs, bool *args) {
    ((Scaleform::Coordinator *)Scaleform::Coordinator::GetCoord())->InvokeASFunc(oga, funcName, numArgs, args);
}

// 0x8024CB58, size 0x64, line 199
void World::ScaleformBlobEntity::InvokeASFunc(World::ScaleformOGAsset *oga, World::eSFEventType toEvent, unsigned int numArgs, float *args) {
    ((Scaleform::Coordinator *)Scaleform::Coordinator::GetCoord())->InvokeASFunc(oga, toEvent, numArgs, args);
}

// 0x8024CBBC, size 0x54, line 206
void World::ScaleformBlobEntity::SetASVariable(World::ScaleformOGAsset *oga, const char *varName, float varValue) {
    ((Scaleform::Coordinator *)Scaleform::Coordinator::GetCoord())->SetASVariable(oga, varName, varValue);
}

// 0x8024CC10, size 0x64, line 220
void World::ScaleformBlobEntity::SetASArray(World::ScaleformOGAsset *oga, const char *varName, unsigned int numArgs, float *args) {
    ((Scaleform::Coordinator *)Scaleform::Coordinator::GetCoord())->SetASArray(oga, varName, numArgs, args);
}

// 0x8024CC74, size 0x64, line 227
void World::ScaleformBlobEntity::SetASArray(World::ScaleformOGAsset *oga, const char *varName, unsigned int numArgs, bool *args) {
    ((Scaleform::Coordinator *)Scaleform::Coordinator::GetCoord())->SetASArray(oga, varName, numArgs, args);
}

// 0x8024CCD8, size 0x44, line 234
void World::ScaleformBlobEntity::SetHealth(World::ScaleformOGAsset *oga, unsigned int health) {
    ((Scaleform::Coordinator *)Scaleform::Coordinator::GetCoord())->SetHealth(oga, health);
}

// 0x8024CD1C, size 0x64, line 241
void World::ScaleformBlobEntity::SetStickPos(World::ScaleformOGAsset *oga, unsigned int portNum, float x, float y) {
    ((Scaleform::Coordinator *)Scaleform::Coordinator::GetCoord())->SetStickPos(oga, portNum, x, y);
}

// 0x8024CD80, size 0x54, line 250
void World::ScaleformBlobEntity::SetIRMousePos(World::ScaleformOGAsset *oga, float x, float y) {
    ((Scaleform::Coordinator *)Scaleform::Coordinator::GetCoord())->SetIRMousePos(oga, x, y);
}

// 0x8024CDD4, size 0x64, line 257
void World::ScaleformBlobEntity::SetMultiplayerIRMousePos(World::ScaleformOGAsset *oga, unsigned int portNum, float x, float y) {
    ((Scaleform::Coordinator *)Scaleform::Coordinator::GetCoord())->SetMultiplayerIRMousePos(oga, portNum, x, y);
}

// 0x8024CE38, size 0x64, line 264
void World::ScaleformBlobEntity::IRMouseButtonPress(World::ScaleformOGAsset *oga, unsigned int button, float x, float y) {
    ((Scaleform::Coordinator *)Scaleform::Coordinator::GetCoord())->IRMouseButtonPress(oga, button, x, y);
}

// 0x8024CE9C, size 0x64, line 271
void World::ScaleformBlobEntity::IRMouseButtonRelease(World::ScaleformOGAsset *oga, unsigned int button, float x, float y) {
    ((Scaleform::Coordinator *)Scaleform::Coordinator::GetCoord())->IRMouseButtonRelease(oga, button, x, y);
}

// 0x8024CF00, size 0x24, line 280
void World::ScaleformBlobEntity::LoadTextures() {
    ((Scaleform::Coordinator *)Scaleform::Coordinator::GetCoord())->LoadTextures();
}

// 0x8024CF24, size 0x24, line 287
void World::ScaleformBlobEntity::RefreshViewports() {
    ((Scaleform::Coordinator *)Scaleform::Coordinator::GetCoord())->RefreshViewports();
}

// 0x8024CF48, size 0x24, line 294
void World::ScaleformBlobEntity::StopAllMovies() {
    ((Scaleform::Coordinator *)Scaleform::Coordinator::GetCoord())->StopAllMovies();
}

// 0x8024CF6C, size 0xC, line 308
void World::ScaleformBlobEntity::SetIsFirstScene(bool a0) {
    Scaleform::SFUpdateModule::isFirstScene = a0;
}

// 0x8024CF78, size 0x34, line 313
void World::ScaleformBlobEntity::BroadcastEvent(World::eSFEventType toEvent) {
    ((Scaleform::Coordinator *)Scaleform::Coordinator::GetCoord())->BroadcastEvent(toEvent);
}

// 0x8024CFAC, size 0x44, line 320
void World::ScaleformBlobEntity::BroadcastEvent(World::eSFEventType toEvent, const char *str) {
    ((Scaleform::Coordinator *)Scaleform::Coordinator::GetCoord())->BroadcastEvent(toEvent, str);
}

// 0x8024CFF0, size 0x44, line 327
void World::ScaleformBlobEntity::BroadcastEvent(World::eSFEventType toEvent, float num) {
    ((Scaleform::Coordinator *)Scaleform::Coordinator::GetCoord())->BroadcastEvent(toEvent, num);
}

// 0x8024D034, size 0x44, line 334
void World::ScaleformBlobEntity::SwitchFPCam(unsigned int viewportIndex, bool fpv) {
    ((Scaleform::Coordinator *)Scaleform::Coordinator::GetCoord())->SwitchFPCam(viewportIndex, fpv);
}

// 0x8024D078, size 0x44, line 341
void World::ScaleformBlobEntity::SwitchAimingCam(unsigned int viewportIndex, bool aiming) {
    ((Scaleform::Coordinator *)Scaleform::Coordinator::GetCoord())->SwitchAimingCam(viewportIndex, aiming);
}

// 0x8024D0BC, size 0x28, line 348
void World::ScaleformBlobEntity::EnableExtendedMemAllocator() {
    ((Scaleform::HeapAllocator *)(Scaleform::Coordinator::GetCoord() + 120))->EnableStaticMemAllocator();
}

// 0x8024D0E4, size 0x28, line 355
void World::ScaleformBlobEntity::DisableExtendedMemAllocator() {
    ((Scaleform::HeapAllocator *)(Scaleform::Coordinator::GetCoord() + 120))->DisableStaticMemAllocator();
}
