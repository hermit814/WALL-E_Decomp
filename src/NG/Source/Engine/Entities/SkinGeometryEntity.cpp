// 0x802470EC, size 0x308, line 25
// TODO: void World::SkinGeometrySchema::Fix(World::Asset *, long, int)
//   locals: SkinGeometryAsset *asset

// 0x802473F4, size 0x4C, line 31
// TODO: World::EntityStub * World::SkinGeometrySchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80247440, size 0x18, line 37
void World::SkinGeometrySchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80247458, size 0x18, line 42
World::Entity *World::SkinGeometrySchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    return (World::Entity *)World::SkinGeometryEntity::Create(a0, a1, a2, a3);
}

// 0x80247544, size 0x444, line 54
// TODO: World::SkinGeometryEntity * World::SkinGeometryEntity::Create(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)
//   locals: SkinGeometryAsset *asset; int posIndex; int effectStreamCount; int skinBufferMapSize; World::GeometryEntity::B
//           uilderInfo info; int shaderContextListBufferAlign; int shaderContextListBufferSize; int memSize; Memory::Stack
//           Allocator allocator; unsigned char *istaticStreamMap; VertexStream *istreams; void *posInput; int i; int strea
//           mIndex

// 0x80247988, size 0x7C, line 210
// TODO: void World::SkinGeometryEntity::Deactivate()

// 0x80247A04, size 0x5C, line 220
void World::SkinGeometryEntity::Destroy() {
    this->builder.Destroy();
    this->~SkinGeometryEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}
