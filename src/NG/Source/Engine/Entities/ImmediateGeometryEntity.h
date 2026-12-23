#ifdef UNIT_RTWAD04
// 0x801E87C0, size 0xC, line 246
// World::ImmediateGeometryEntity::GetMaterial() const: defined inline in walle/types.h, emitted at the end of WAD04.cpp

// 0x801E87A0, size 0x8, line 249
Graphics::Effect::ParamData *World::ImmediateGeometryEntity::GetRenderParameterData() const {
    return this->builderInfo.rendParamData;
}

#endif

#ifdef UNIT_NGWAD00
// 0x8023D580, size 0x40, line 38
// World::ImmediateGeometry::~ImmediateGeometry(): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x8024E378, size 0x8, line 68
bool World::ImmediateGeometry::IsDynamic() const {
    return false;
}

#endif
