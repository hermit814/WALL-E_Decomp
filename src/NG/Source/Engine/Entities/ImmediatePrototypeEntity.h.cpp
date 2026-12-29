// ImmediatePrototypeEntity.h.cpp: written by hand, 7 of 7 functions match the original (REV0).

// line 62, expanded wherever it is used
inline World::ImmediateGeometryEntity *World::ImmediatePrototypeEntity::GetImmediateGeometry(int geomIndex)
{
    if (geomIndex >= geomCount || geomIndex < 0)
        return NULL;
    return (World::ImmediateGeometryEntity *)((World::EntityHandleBase **)(this + 1))[geomIndex]->entity;
}

template struct World::ImmediateContext<Sext::ImmediateVertex>;
template struct World::ImmediateContext<Sext::DecalVertex>;
template struct World::ImmediateContext<Sext::VertexUV>;
