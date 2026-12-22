// 0x802457B8, size 0x394, line 62
// TODO: World::RenderCustomizerData * World::UVMovementSettingsEntity::CreateInstanceData(Memory::StackAllocator &, World::ModelInstanceArticle &, const World::ModelInstanceAsset::PackCustomizerInfo &, const World::ModelInstanceParamData &)

// 0x80245B4C, size 0x44, line 107
// TODO: void World::UVMovementSettingsEntity::Deactivate()

// 0x80245B90, size 0x14, line 112
void World::UVMovementSettingsEntity::Destroy() {
    if (!this) {
        return;
    }
    Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
}

// 0x80245BA4, size 0x8, line 123
unsigned int World::UVMovementSettingsEntity::GetInstanceDataSize() {
    return 96;
}

// 0x80245BAC, size 0x460, line 128
// TODO: void World::UVMovementSettingsEntity::Apply(World::RenderCustomizerData *)
//   locals: World::UVMovementInstanceData *instanceData; float dt; Math::Vector pos; Math::Matrix43 tempMat; Math::Matrix4
//           3 scaleMat; Math::Matrix43 translateMat; Math::Matrix43 rotateMat; Math::Matrix43 resultMat

// 0x8024600C, size 0x4, line 213
void World::UVMovementSettingsEntity::DestroyInstanceData() {
}

// 0x80246010, size 0xF4, line 233
// TODO: World::RenderCustomizerData * World::TextureAnimationSettingsEntity::CreateInstanceData(Memory::StackAllocator &, World::ModelInstanceArticle &, const World::ModelInstanceAsset::PackCustomizerInfo &, const World::ModelInstanceParamData &)

// 0x80246104, size 0x44, line 273
// TODO: void World::TextureAnimationSettingsEntity::Deactivate()

// 0x80246148, size 0x14, line 278
void World::TextureAnimationSettingsEntity::Destroy() {
    if (!this) {
        return;
    }
    Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
}

// 0x8024615C, size 0x8, line 289
unsigned int World::TextureAnimationSettingsEntity::GetInstanceDataSize() {
    return 32;
}

// 0x80246164, size 0x20C, line 294
// TODO: void World::TextureAnimationSettingsEntity::Apply(World::RenderCustomizerData *)
//   locals: World::TextureAnimationInstanceData *instanceData; float dt; int row

// 0x80246370, size 0x4, line 366
void World::TextureAnimationSettingsEntity::DestroyInstanceData() {
}

// 0x80246374, size 0x8, line 532
// TODO: World::RenderCustomizerData * World::DTRMovieEntity::CreateInstanceData(Memory::StackAllocator &, World::ModelInstanceArticle &, const World::ModelInstanceAsset::PackCustomizerInfo &, const World::ModelInstanceParamData &)

// 0x8024637C, size 0x44, line 538
// TODO: void World::DTRMovieEntity::Deactivate()

// 0x802463C0, size 0x14, line 542
void World::DTRMovieEntity::Destroy() {
    if (!this) {
        return;
    }
    Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
}

// 0x802463D4, size 0x8, line 606
unsigned int World::DTRMovieEntity::GetInstanceDataSize() {
    return 8;
}

// 0x802463DC, size 0x4, line 611
void World::DTRMovieEntity::Apply(World::RenderCustomizerData *a0) {
}

// 0x802463E0, size 0x4, line 615
void World::DTRMovieEntity::DestroyInstanceData() {
}

// 0x802463E4, size 0x8, line 644
// TODO: World::RenderCustomizerData * World::DTRFrontBufferEntity::CreateInstanceData(Memory::StackAllocator &, World::ModelInstanceArticle &, const World::ModelInstanceAsset::PackCustomizerInfo &, const World::ModelInstanceParamData &)

// 0x802463EC, size 0xBC, line 650
// TODO: void World::DTRFrontBufferEntity::Deactivate()

// 0x802464A8, size 0x14, line 654
void World::DTRFrontBufferEntity::Destroy() {
    if (!this) {
        return;
    }
    Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
}

// 0x802464BC, size 0x8, line 675
unsigned int World::DTRFrontBufferEntity::GetInstanceDataSize() {
    return 8;
}

// 0x802464C4, size 0x4, line 681
void World::DTRFrontBufferEntity::Apply(World::RenderCustomizerData *a0) {
}

// 0x802464C8, size 0x4, line 686
void World::DTRFrontBufferEntity::DestroyInstanceData() {
}
