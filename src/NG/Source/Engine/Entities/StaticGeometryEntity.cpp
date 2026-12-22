// 0x80247AF8, size 0x2C0, line 21
// TODO: void World::StaticGeometrySchema::Fix(World::Asset *, long, int)
//   locals: StaticGeometryAsset *asset

// 0x80247DB8, size 0x4C, line 30
// TODO: World::EntityStub * World::StaticGeometrySchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80247E04, size 0x18, line 36
void World::StaticGeometrySchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80247E1C, size 0x18, line 41
World::Entity *World::StaticGeometrySchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    return (World::Entity *)World::StaticGeometryEntity::Create(a0, a1, a2, a3);
}

// 0x80247EB4, size 0x8C0, line 55
// TODO: World::StaticGeometryEntity * World::StaticGeometryEntity::Create(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)
//   locals: StaticGeometryAsset *asset; World::GeometryEntity::BuilderInfo info; int shaderContextListBufferAlign; int sha
//           derContextListBufferSize; int memSize; Memory::StackAllocator allocator; int end; int i; Math::CollKDTree *kdt
//           ree

// 0x80248774, size 0x7C, line 172
// TODO: void World::StaticGeometryEntity::Deactivate()

// 0x802487F0, size 0x6C, line 182
void World::StaticGeometryEntity::Destroy() {
    this->builder.colltree.UnfixVerts((const Math::Vector3 *)this->builder.fixedVertexBuffers->buffer);
    this->builder.Destroy();
    this->~StaticGeometryEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}
