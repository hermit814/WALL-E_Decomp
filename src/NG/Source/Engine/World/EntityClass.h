#ifdef UNIT_RTWAD00
// 0x80082D30, size 0x4, line 215
void World::Entity::Deactivate() {
}

// 0x80080DE0, size 0x8, line 219
bool World::Entity::PollActivate() {
    return false;
}

// 0x80080DD0, size 0x4, line 220
void World::Entity::UpdateMotion() {
}

// 0x80080DC0, size 0x4, line 221
void World::Entity::UpdatePostDynamics() {
}

// 0x80082D20, size 0x4, line 222
void World::Entity::UpdateRender() {
}

#endif

#ifdef UNIT_NGWAD00
// 0x80241D38, size 0x8, line 167
World::ModelPrototypeEntity *World::EntityHandle<World::ModelPrototypeEntity>::operator*() {
    return (World::ModelPrototypeEntity *)this->entity;
}

// 0x80242C38, size 0x8, line 167
World::TextureResourceEntity *World::EntityHandle<World::TextureResourceEntity>::operator*() {
    return (World::TextureResourceEntity *)*(int *)((char *)this + 0x4);
}

// 0x80245344, size 0x8, line 167
World::SkeletonBlobEntity *World::EntityHandle<World::SkeletonBlobEntity>::operator*() {
    return (World::SkeletonBlobEntity *)*(int *)((char *)this + 0x4);
}

// 0x8024534C, size 0x8, line 167
World::CollisionMeshBlobEntity *World::EntityHandle<World::CollisionMeshBlobEntity>::operator*() {
    return (World::CollisionMeshBlobEntity *)*(int *)((char *)this + 0x4);
}

// 0x80242C40, size 0x8, line 169
World::TextureResourceEntity *World::EntityHandle<World::TextureResourceEntity>::operator->() {
    return (World::TextureResourceEntity *)*(int *)((char *)this + 0x4);
}

// 0x80245354, size 0x8, line 169
World::GeometryEntity *World::EntityHandle<World::GeometryEntity>::operator->() {
    return (World::GeometryEntity *)*(int *)((char *)this + 0x4);
}

// 0x8023A540, size 0x8, line 207
unk::EntityHandle *World::Entity::GetHandle() const {
    return (unk::EntityHandle *)this->handle;
}

#endif
