// 0x8023B9D0, size 0x3CC, line 13
// TODO: World::GlobalFXEntity * World::GlobalFXEntity::Create(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)
//   locals: Overseer::ScadMgr *scadMgr; void *mem; Memory::StackAllocator allocator; unsigned long long shadowReceiveImmUI
//           D; unk::EntityHandle *handle; int height; int width

// 0x8023BE50, size 0x2F0, line 104
// TODO: void World::GlobalFXEntity::Deactivate()

// 0x8023C140, size 0x14, line 128
void World::GlobalFXEntity::SetShadowImmediate(World::ImmediatePrototypeEntity *a0, World::ImmediatePrototypeEntity *a1) {
    Graphics::ProjectShadowView::shadowReceiveImm = a0;
    Graphics::ProjectShadowView::shadowPostProcessImm = a1;
}
