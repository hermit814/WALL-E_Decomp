#ifdef UNIT_RTWAD00
// 0x80018F60, size 0x8, line 78
dxTriMeshData *World::CollisionMeshBlobEntity::GetTriMeshData() {
    return &this->triMesh;
}

// 0x80009C70, size 0x8, line 81
hkpShape *World::CollisionMeshBlobEntity::GetBodyShape() const {
    return this->pBodyShape;
}

// 0x8001AF70, size 0x8, line 83
E_HAVOK_COLLIDE_FILTER_LAYER World::CollisionMeshBlobEntity::GetCollisionLayer() const {
    return (E_HAVOK_COLLIDE_FILTER_LAYER)this->collFilter;
}

#endif

#ifdef UNIT_NGWAD00
// 0x8024BDBC, size 0x40, line 29
// World::CollisionMeshBlobSchema::~CollisionMeshBlobSchema(): defined inline in walle/types.h, emitted at the end of WAD00.cpp

#endif
