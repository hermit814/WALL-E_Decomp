// ScadMgr.h.cpp: written by hand, 5 of 5 functions match the original (REV0).

// functions of ScadMgr.h that were not expanded

World::EntityHandleBase *FindEntityHandles(const Overseer::Goodie *goodie, unsigned long long id)
{
    goodie->Find<World::ModelPrototypeEntity>(id);
    goodie->Find<World::TextureResourceEntity>(id);
    goodie->Find<World::GeometryEntity>(id);
    goodie->Find<World::CollisionMeshBlobEntity>(id);
    return goodie->Find<World::SkeletonBlobEntity>(id);
}
