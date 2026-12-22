#ifdef UNIT_RTWAD03
// 0x801DA230, size 0x8, line 57
int World::UVMovementInstanceData::GetSize() {
    return 96;
}

// 0x801DA220, size 0x8, line 61
float *World::UVMovementInstanceData::GetRows() {
    return this->rows;
}

// 0x801DA210, size 0x8, line 65
void World::UVMovementInstanceData::SetRows(float *a0) {
    this->rows = a0;
}

#endif

#ifdef UNIT_NGWAD00
// 0x8024E48C, size 0x8, line 79
int World::TextureAnimationInstanceData::GetSize() {
    return 32;
}

// 0x8024E484, size 0x8, line 87
float *World::TextureAnimationInstanceData::GetRows() {
    return this->rows;
}

// 0x8024E47C, size 0x8, line 91
void World::TextureAnimationInstanceData::SetRows(float *a0) {
    this->rows = a0;
}

// 0x8024F5BC, size 0x4C, line 387
// TODO: World::EntityStub * World::RenderCustomizerSchema<World::DTRFrontBufferEntity>::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8024F6C8, size 0x4C, line 387
// TODO: World::EntityStub * World::RenderCustomizerSchema<World::DTRMovieEntity>::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8024F7B4, size 0x4C, line 387
// TODO: World::EntityStub * World::RenderCustomizerSchema<World::TextureAnimationSettingsEntity>::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8024F8A0, size 0x4C, line 387
// TODO: World::EntityStub * World::RenderCustomizerSchema<World::UVMovementSettingsEntity>::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8024F608, size 0x18, line 392
void World::RenderCustomizerSchema<World::DTRFrontBufferEntity>::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8024F714, size 0x18, line 392
void World::RenderCustomizerSchema<World::DTRMovieEntity>::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8024F800, size 0x18, line 392
void World::RenderCustomizerSchema<World::TextureAnimationSettingsEntity>::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8024F8EC, size 0x18, line 392
void World::RenderCustomizerSchema<World::UVMovementSettingsEntity>::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8024F620, size 0xA8, line 397
// TODO: World::Entity * World::RenderCustomizerSchema<World::DTRFrontBufferEntity>::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8024F72C, size 0x88, line 397
// TODO: World::Entity * World::RenderCustomizerSchema<World::DTRMovieEntity>::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8024F818, size 0x88, line 397
// TODO: World::Entity * World::RenderCustomizerSchema<World::TextureAnimationSettingsEntity>::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8024F904, size 0x88, line 397
// TODO: World::Entity * World::RenderCustomizerSchema<World::UVMovementSettingsEntity>::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8024F554, size 0x4, line 408
void World::UVMovementSettingsSchema::Fix(World::Asset *a0, long a1, int a2) {
}

// 0x8024F544, size 0x10, line 418
// TODO: void World::TextureAnimationSettingsSchema::Fix(World::Asset *, long, int)
//   locals: TextureAnimationSettings *textureAnimAsset

// 0x8024F534, size 0x10, line 428
// TODO: void World::DTRMovieSchema::Fix(World::Asset *, long, int)
//   locals: DTRMovieSettings *dtrMovie

#endif
