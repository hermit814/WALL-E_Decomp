// 0x8023C194, size 0x210, line 18
// TODO: void World::ImmediateGeometrySchema::Fix(World::Asset *, long, int)
//   locals: World::ImmediateGeometryAsset *asset

// 0x8023C3A4, size 0x4C, line 24
// TODO: World::EntityStub * World::ImmediateGeometrySchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8023C3F0, size 0x18, line 30
void World::ImmediateGeometrySchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8023C408, size 0x18, line 35
World::Entity *World::ImmediateGeometrySchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    return (World::Entity *)World::ImmediateGeometryEntity::Create(a0, a1, a2, a3);
}

// 0x8023C420, size 0x170, line 41
// TODO: World::ImmediateGeometryEntity * World::ImmediateGeometryEntity::Create(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)
//   locals: World::ImmediateGeometryAsset *asset; unk::BuilderInfo tempBuilderInfo; int shaderContextListBufferAlign; int 
//           shaderContextListBufferSize; int memSize; Memory::StackAllocator allocator

// 0x8023C590, size 0x288, line 78
// TODO: void World::ImmediateGeometryEntity::Deactivate()

// 0x8023C818, size 0x50, line 86
void World::ImmediateGeometryEntity::Destroy() {
    this->~ImmediateGeometryEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8023C8BC, size 0x3DC, line 114
// TODO: void World::ImmediateGeometryEntity::ReserveBuilderData(World::ImmediateGeometryEntity::BuilderInfo &, const World::ImmediateGeometryAsset &, World::EntityHandleBase *)

// 0x8023CC98, size 0x35C, line 148
// TODO: void World::ImmediateGeometryEntity::CreateBuilderData(Memory::StackAllocator &, World::ImmediateGeometryEntity::BuilderData &, World::ImmediateGeometryEntity::BuilderInfo &, const World::ImmediateGeometryAsset &, World::EntityHandleBase *)
//   locals: void *rendParamCargoBuffer; void *rendParamDataBuffer

// 0x8023CFF4, size 0x530, line 204
// TODO: bool World::ImmediateGeometry::Create(const Graphics::Effect *, const Graphics::Material *, Graphics::Effect::ParamData *, Graphics::Shader::GeometryContext **, Graphics::PrimitiveType, int, int, int, Graphics::VertexBuffer *, int, int, bool)

// 0x8023D524, size 0x30, line 303
void World::ImmediateGeometry::RenderAttach() {
    Graphics::VertexBuffer *t1 = this->vertexBuffers;
    t1->handle = this->vertexBuffer.handle;
    t1->offset = this->vertexBuffer.offset;
    this->indexLods[0].indexBuffer.handle.displayList = this->indexBuffer.handle.displayList;
    this->indexLods[0].indexBuffer.handle.headerAndSize = this->indexBuffer.handle.headerAndSize;
    this->indexLods[0].indexBuffer.firstIndex = this->indexBuffer.firstIndex;
}

// 0x8023D554, size 0x2C, line 310
void World::ImmediateGeometry::RenderDetach() {
    if (this->isRenderThread) {
        return;
    }
    if (!this) {
        return;
    }
    this->~ImmediateGeometry();
}

// 0x8023D5C0, size 0x70, line 327
// TODO: void World::ImmediateGeometry::DetachCallback(Graphics::Node *)
