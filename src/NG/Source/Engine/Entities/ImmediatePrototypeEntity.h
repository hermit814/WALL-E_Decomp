#ifdef UNIT_RTWAD00
// 0x8002AD80, size 0x274, line 99
// TODO: World::ImmediateContext<Sext::DecalVertex>::ImmediateContext(World::ImmediatePrototypeEntity *, int, int, int, int, bool, Graphics::Renderable3DTransform **, Graphics::Material *, Graphics::PrimitiveType)

// 0x8002B950, size 0x274, line 99
// TODO: World::ImmediateContext<Sext::ImmediateVertex>::ImmediateContext(World::ImmediatePrototypeEntity *, int, int, int, int, bool, Graphics::Renderable3DTransform **, Graphics::Material *, Graphics::PrimitiveType)

// 0x8002B0C0, size 0x3F4, line 123
// TODO: Graphics::Renderable3D * World::ImmediateContext<Sext::DecalVertex>::Commit()

// 0x8002BC10, size 0x3F4, line 123
// TODO: Graphics::Renderable3D * World::ImmediateContext<Sext::ImmediateVertex>::Commit()

// 0x8002B880, size 0xC8, line 133
// TODO: void World::ImmediateContext<Sext::DecalVertex>::AddToScene(Graphics::Scene *, Graphics::Renderable3D *)

// 0x8002C010, size 0xC8, line 133
// TODO: void World::ImmediateContext<Sext::ImmediateVertex>::AddToScene(Graphics::Scene *, Graphics::Renderable3D *)

// 0x8002BBD0, size 0x40, line 148
// World::ImmediateContext<Sext::ImmediateVertex>::~ImmediateContext(): defined inline in the class, see the end of WAD00.cpp

#endif

#ifdef UNIT_RTWAD03
// 0x80164680, size 0x7C, line 141
// TODO: void World::ImmediateContext<ParticleGeometry::VertexType>::SetBroadBound(const Graphics::BroadBound &, const Math::Vector4 &)

#endif

#ifdef UNIT_RTWAD04
// 0x801E8770, size 0x30, line 62
World::ImmediateGeometryEntity *World::ImmediatePrototypeEntity::GetImmediateGeometry(int a0) {
    if (a0 >= this->geomCount || a0 < 0) {
        return 0;
    } else {
        return (World::ImmediateGeometryEntity *)*(int *)((char *)*(int *)((char *)this + a0 * 4 + 0x18) + 0x4);
    }
}

#endif

#ifdef UNIT_NGWAD01
// 0x802561E4, size 0x274, line 99
// TODO: World::ImmediateContext<Sext::VertexUV>::ImmediateContext(World::ImmediatePrototypeEntity *, int, int, int, int, bool, Graphics::Renderable3DTransform **, Graphics::Material *, Graphics::PrimitiveType)

// 0x80256458, size 0x3F0, line 123
// TODO: Graphics::Renderable3D * World::ImmediateContext<Sext::VertexUV>::Commit()

// 0x8025AAC0, size 0x8, line 162
World::ImmediateGeometryEntity *World::ImmediateContext<Sext::VertexUV>::GetImmediateGeometryEntity() const {
    return this->geomEnt;
}

#endif

#ifdef UNIT_NGWAD02
// 0x802B8E04, size 0x18, line 161
// TODO: bool World::ImmediateContext<Sext::ImmediateVertex>::Valid()

#endif
