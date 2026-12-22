// 0x802B8C80, size 0xA8, line 33
// TODO: unsigned int ColorFto32BitColor(const Basic::ColorF &)
//   locals: unsigned int r; unsigned int g; unsigned int b; unsigned int a

// 0x802B6C5C, size 0x50, line 62
// TODO: World::EntityStub * UI::FontAssetSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x802B6CAC, size 0x2D4, line 69
// TODO: void UI::FontAssetSchema::DestroyStub(World::EntityHandleBase *, World::EntityStub *)

// 0x802B6F80, size 0xE0, line 76
// TODO: World::Entity * UI::FontAssetSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x802B7060, size 0x2E8, line 100
// TODO: void UI::FontAssetBlobEntity::Deactivate()

// 0x802B766C, size 0x50, line 126
// TODO: World::EntityStub * UI::FontSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x802B76BC, size 0x2D4, line 133
// TODO: void UI::FontSchema::DestroyStub(World::EntityHandleBase *, World::EntityStub *)

// 0x802B7990, size 0x144, line 140
// TODO: World::Entity * UI::FontSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x802BE29C, size 0x30C, line 291
// TODO: @unnamed@WAD02_cpp@::FontModule::~FontModule()

// 0x802BE298, size 0x4, line 295
// TODO: void @unnamed@WAD02_cpp@::FontModule::Startup(int)

// 0x802BE208, size 0x90, line 299
// TODO: void @unnamed@WAD02_cpp@::FontModule::Shutdown(int)

// 0x802BE204, size 0x4, line 315
// TODO: void @unnamed@WAD02_cpp@::FontModule::FirstUpdate(int)

// 0x802BE200, size 0x4, line 319
// TODO: void @unnamed@WAD02_cpp@::FontModule::StepBegin(int)

// 0x802BE1FC, size 0x4, line 322
// TODO: void @unnamed@WAD02_cpp@::FontModule::StepEnd(int)

// 0x802BE1F8, size 0x4, line 325
// TODO: void @unnamed@WAD02_cpp@::FontModule::FinalStepEnd(int)

// 0x802B8BD8, size 0xA8, line 331
// TODO: unk::EntityHandle * @unnamed@WAD02_cpp@::FontModule::GetImmediatePrototypeHandle()
//   locals: Overseer::ScadMgr *scadMgr

// 0x802B7AD4, size 0x378, line 491
// TODO: unsigned int @unnamed@WAD02_cpp@::BuildTextureFontVertices(Math::Vector4 *, const UI::Font::Batch *, float, const UI::Glyph *, const UI::GlyphUV *, const unsigned short *, unsigned int, int)
//   locals: unsigned int visibleCharacters; int lineIndex; char *string; float x; float base; float slant; float height; G
//           FxTextLineBuffer::Line *line; float bottomIntersection; float topIntersection; float rightIntersection; float 
//           leftIntersection; float top; float bottom; float rightLower; float rightUpper; float leftLower; float leftUppe
//           r; float width; UI::GlyphUV *uv; unk::Glyph *glyph; unsigned int glyphIndex

#ifdef NON_MATCHING
// 0x802B7E74, size 0x320, line 871. Compiles, but does not match the original code.
UI::Font::~Font() {
}
#endif

// 0x802B8194, size 0xB0, line 1016
// TODO: void UI::TextureFont::Deactivate()

// 0x802B8244, size 0x2E8, line 1030
// TODO: void UI::TextureFont::Destroy()

#ifdef NON_MATCHING
// 0x802B852C, size 0x3B0, line 1035. Compiles, but does not match the original code.
UI::TextureFont::~TextureFont() {
}
#endif

// 0x802B88DC, size 0x2FC, line 1233
// TODO: void UI::TextureFont::Draw(Graphics::Scene *, const UI::Font::Batch &)
//   locals: unk::EntityHandle *immediatePrototypeHandle; World::ImmediatePrototypeEntity *immediatePrototype; UI::FontAsse
//           tBlobEntity *asset; unsigned int color; unsigned short paramHandle; Graphics::Sampler samplerData; World::Imme
//           diateGeometryEntity *immediateGeometry; Graphics::Effect::ParamData *rendParamData; Graphics::Effect *effect; 
//           int verticesSize; Math::Vector4 *vertices; unsigned int visibleCharacters; Graphics::Material *overrideMateria
//           l; Graphics::Renderable3DTransform *xform; World::ImmediateContext<Sext::ImmediateVertex> context; Graphics::R
//           enderable3D *renderable; int i

// 0x802B8E1C, size 0x2E8, line 1392
// TODO: Graphics::Material * UI::TextureFont::MakeBrightMaterial(const Graphics::Material *, unsigned char)
//   locals: unsigned int paramDataMemorySize; Memory::StackAllocator allocator; StateDelta *blendFactor; int i
