// 0x8023D6B0, size 0x12C, line 21
// TODO: void World::ImmediateInstanceArticleSchema::Fix(World::Asset *, long, int)
//   locals: World::ImmediateInstanceAsset *asset

// 0x8023D7DC, size 0x8, line 26
int World::ImmediateInstanceArticleSchema::GetArticleSize(int &a0, const World::Asset *a1) {
    return 0;
}

// 0x8023D7E4, size 0x4, line 31
void World::ImmediateInstanceArticleSchema::CreateArticle(Overseer::Goodie *a0, const World::Asset *a1, void *a2, int a3) {
}

// 0x8023D7E8, size 0x440, line 37
// TODO: void World::ImmediateInstanceArticle::GetCreateInfo(World::ImmediateInstanceArticle::CreateInfo &, World::ShaderEntity::ParamCargo::CreateInfo *, Overseer::Goodie *, const World::ImmediateInstanceAsset &)
//   locals: int rendCount; int i

// 0x8023DC28, size 0x3B8, line 88
// TODO: void World::ImmediateInstanceArticle::Create(void *, const World::ImmediateInstanceArticle::CreateInfo &, const World::ShaderEntity::ParamCargo::CreateInfo *, Overseer::Goodie *, const World::ImmediateInstanceAsset &)
//   locals: Memory::StackAllocator allocator; Memory::StackAllocator paramCargoAllocator; Memory::StackAllocator paramData
//           Allocator; RenderableSettings *rendSettings; int endi; int i; World::ShaderEntity::ParamCargo *paramCargo

// 0x8023DFE0, size 0x4, line 148
void World::ImmediateInstanceArticle::Destroy() {
}

// 0x8023DFE4, size 0x12C, line 170
// TODO: World::ImmediateInstanceArticle * World::ImmediateInstanceArticle::BufferCreate(Overseer::Goodie *, const World::ImmediateInstanceAsset &)
//   locals: unk::CreateInfo createInfo; int memSize; Memory::StackAllocator allocator

// 0x8023E110, size 0x1DC, line 196
// TODO: void World::ImmediateInstanceArticle::BufferDestroy(World::ImmediateInstanceArticle *)

// 0x8023E2EC, size 0x1C, line 203
void World::ImmediateInstanceArticle::ApplyToRenderable(Graphics::Renderable *a0, int a1) {
    memcpy(a0->paramData, this->paramDatas[a1], this->paramSizes[a1]);
}
