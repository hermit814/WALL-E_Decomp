// 0x802503F4, size 0x40, line 63
// TODO: RelativePriority * @unnamed@WAD01_cpp@::EffectModule::GetPriority(int &) const

// 0x80250434, size 0x1E0, line 72
// TODO: void @unnamed@WAD01_cpp@::EffectModule::Startup(int)
//   locals: float dir[2][3]; Math::Vector4 color[2]; int lightIndex; Math::Vector vdir

// 0x80250748, size 0x4, line 102
// TODO: void @unnamed@WAD01_cpp@::EffectModule::FirstUpdate(int)

// 0x8025074C, size 0x4, line 106
// TODO: void @unnamed@WAD01_cpp@::EffectModule::RenderStartup(int)

// 0x80250750, size 0xA0, line 123
// TODO: int Graphics::Effect::GetGeometryContextListSize(int &) const
//   locals: int maxAlign; int size; int i; int geomSize; int geomAlign

// 0x802507F0, size 0xE4, line 139
// TODO: Graphics::Shader::GeometryContext ** Graphics::Effect::CreateGeometryContextList(void *, int, const unsigned char *) const
//   locals: Memory::StackAllocator allocator; unsigned char *streamMap; int i; int geomSize; int geomAlign

// 0x802508D4, size 0x15C, line 164
// TODO: void Graphics::Effect::Create(Graphics::Effect::ShaderRef *, int, const Graphics::Effect::ParamFormatTable *, Graphics::Effect::Technique *, int, unsigned short)

// 0x80250AA8, size 0x1D8, line 585
// TODO: void Graphics::Effect::ResolveStandardTechniques()
//   locals: int techIdx; int stageMax; Graphics::Shader::RenderStage *stageTable; int stageTblIdx; Graphics::Effect::Techn
//           ique__v2 *tech; int stageIdx; Graphics::Shader::RenderStage stageCur; RenderStageEntry *rsEntry; int lodIdx; L
//           OD *lod; int featIdx; unsigned char testShaderHandle; Feature__v2 *feat

// 0x80250CF0, size 0x14, line 650
Graphics::DirSmapLight *Graphics::HackGetDirSMapLight(Graphics::eLightIndex a0) {
    return &hackDirSMapLight[a0];
}

// 0x80250D04, size 0x4C, line 656
// TODO: void Graphics::Effect::RenderAttach()

// 0x80250D50, size 0x3C, line 661
// TODO: void Graphics::Effect::RenderDetach()

// 0x80250D8C, size 0x2C, line 701
// TODO: Wii_GeometryStateOp * Graphics::Effect::GetWiiGeomStateOp() const
//   locals: Graphics::Shader *shader
