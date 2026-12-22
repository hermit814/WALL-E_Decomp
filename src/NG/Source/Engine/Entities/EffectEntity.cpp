// 0x80238E98, size 0x198, line 21
// TODO: void World::EffectSchema::Fix(World::Asset *, long, int)

// 0x80239030, size 0x4C, line 26
World::EntityStub *World::EffectSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)104, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8023907C, size 0x18, line 32
void World::EffectSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80239094, size 0x18, line 37
World::Entity *World::EffectSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    return (World::Entity *)World::EffectEntity::Create(a0, a1, a2, a3);
}

// 0x802390EC, size 0x1190, line 64
// TODO: World::EffectEntity * World::EffectEntity::Create(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)
//   locals: EffectAsset *asset; int techCount; int lodCount; int featureCount; int passCount; int shaderCount; Graphics::E
//           ffect::Technique *itechs; LOD__v2 *ilods; Feature *ifeatures; Pass__v2 *ipasses; int totalParamCount; int shad
//           erTotalParamCount; int stringBufferSize; int memSize; Memory::StackAllocator allocator; char *str; unsigned ch
//           ar *paramIndices; unsigned short *paramOffsets; LOD *lodIt; Graphics::Effect::ParamFormatTable params[3]; Para
//           mFormat *paramFormats; int i; int paramCount; int j; int shaderIndex; int exposure; int paramIndex; Feature__v
//           2 *feature; Feature *ifeature; LOD *lod; LOD__v2 *ilod; int techIndex; int lodStride; int nameLen

// 0x8023A2B0, size 0x1EC, line 273
// TODO: void World::EffectEntity::Deactivate()

// 0x8023A49C, size 0x50, line 278
void World::EffectEntity::Destroy() {
    this->~EffectEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}
