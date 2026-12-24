#ifdef UNIT_RTWAD00
// 0x80006540, size 0x2C, line 28
// Graphics::Renderable::SetEffectParam<Math::Vector4>(unsigned short, const Math::Vector4 &): template instance, see the end of WAD00.cpp

// 0x8002B4C0, size 0x40, line 235
// Graphics::Renderable::~Renderable(): defined inline in a header, emitted at the end of WAD00.cpp

// 0x80052880, size 0x24, line 333
// Graphics::Renderable::SetViewportVisibleMask(Graphics::Viewport::VisibilityMask): defined inline in a header, emitted at the end of WAD00.cpp

namespace Debug { Debug::QuaternionFormatter quaternionFormatter; }
char zz_bss_4[4];
namespace Math { Math::Matrix43 _matZero; }
namespace Math { Math::Matrix43 _matIdentity; }
unsigned int PLAYER_RUMBLE_ID;
namespace  { hkArray<CollectedTriangle> collRecsSphereFloor; }
namespace  { hkArray<CollectedTriangle> collRecsSphereCollide; }
namespace  { hkArray<CollectedTriangle> collRecsSweptSphereCollide; }
namespace  { hkArray<CollectedTriangle> collRecsRayCollide; }
xMemPool sxAnimTempTranPool;
xMemPool sxAnimTempStatePool;
unsigned int gxAnimUseGrowAlloc;
namespace  { zQueue vfxPool; }
namespace  { zQueue sfxPool; }
st_FILELOADINFO g_loadinst[8];
tag_xFile g_xfload[8];
st_BINIO_XTRADATA g_xtraload[8];
st_BINIO_XTRADATA *g_async_context;
char zz_bss_2edc[4];
namespace  { World::xOGSchema<World::BSPEntity> BSPSchema; }
char zz_bss_2ef8[408];
config xCamSupportLOSBar::cfg;
xVec3 xCamSupportLOSBar::tim_vect;
float xCamSupportLOSBar::tim_BleedOut;
namespace  { int ent_cache_size; }
char zz_bss_30bc[4];
namespace _OGtransition_timeNS { World::_OGtransition_timeSchema _OGtransition_timeschema; }
char zz_bss_30d8[8];
zSweptSphereGlobals sSwsGlobal;
int sSweptSphereEntFound;
xEnt *sSweptSphereMover;
unsigned char sSweptSphereCollType;
char zz_bss_30f1;
char zz_bss_30f2;
char zz_bss_30f3;
int sSweptSpherePenby;
eSweptSphereHackIgnore sHackIgnore;
xColor_tag g_RED;
xColor_tag g_LIGHT_RED;
xColor_tag g_GREEN;
xColor_tag g_BLUE;
xColor_tag g_DIRTY_BLUE;
xColor_tag g_CYAN;
xColor_tag g_MAGENTA;
xColor_tag g_YELLOW;
xColor_tag g_BLACK;
xColor_tag g_WHITE;
xColor_tag g_GRAY10;
xColor_tag g_GRAY20;
xColor_tag g_GRAY30;
xColor_tag g_GRAY40;
xColor_tag g_GRAY50;
xColor_tag g_GRAY60;
xColor_tag g_GRAY70;
xColor_tag g_GRAY80;
xColor_tag g_GRAY90;
xColor_tag g_CLEAR;
xColor_tag g_NEON_RED;
xColor_tag g_NEON_GREEN;
xColor_tag g_NEON_BLUE;
xColor_tag g_PEACH;
xColor_tag g_FUSCHIA;
xColor_tag g_MAROON;
xColor_tag g_MIDNIGHTBLUE;
xColor_tag g_SEAGREEN;
xColor_tag g_FORESTGREEN;
xColor_tag g_PIMP_GOLD;
xColor_tag g_LIGHT_PIMP_GOLD;
xColor_tag g_ORANGE;
xColor_tag g_KHAKI;
xColor_tag g_LAVENDER;
xColor_tag g_PINK;
xColor_tag g_CHARTREUSE;
xColor_tag g_COLOR_TRYME;
xColor_tag g_COLOR_TRYME2;
xColor_tag g_COLOR_TRYME3;
namespace _OGCounterNS { World::_OGCounterSchema _OGCounterschema; }
char zz_bss_31b0[16];
namespace DebugWiiAssertLog { char strAligned[1024]; }
bool gInRenderLoop;
char zz_bss_35c1;
char zz_bss_35c2;
char zz_bss_35c3;
unsigned int gFrameCount;
unsigned int gSceneFrameCount;
char zz_bss_35cc[140];
char zz_bss_3658;
bool gDebugTweakRendering;
char zz_bss_365a;
char zz_bss_365b;
namespace xDecal { int bspTypeId; }
namespace  { decal_instance *decals; }
namespace  { decal_instance **render_list; }
namespace  { immediate_mode_data *immediate_buffer; }
namespace  { immediate_mode_data *immediate_free; }
namespace  { int immediate_used; }
namespace  { int order_current_place; }
namespace  { int decals_used; }
namespace  { bool decals_sorted; }
char zz_bss_367d;
char zz_bss_367e;
char zz_bss_367f;
namespace  { int immediate_indices_used; }
namespace  { int immediate_verts_used; }
namespace  { pool_list owner_groups; }
namespace  { xDecalEmitter *active_emitters[32]; }
namespace  { unsigned int active_emitters_size; }
xVec3 gShadowObjectRadius;
xBox all_ents_box;
int all_ents_box_init;
xEnt *onlyEnt;
int chooseNext;
char zz_bss_375c[4];
namespace _OGBoulderGeneratorNS { World::_OGBoulderGeneratorSchema _OGBoulderGeneratorschema; }
char zz_bss_3778[8];
namespace  { World::xOGSchema<World::BoulderEntity> BoulderSchema; }
char zz_bss_3798[8];
char zEventLogBuf[20][256];
int zEventLogBufInit;
char zz_bss_4ba4[4];
unsigned long long gThisPlayer;
unsigned long long gThisCameraTarget;
unsigned int psize;
xFFX *pool;
xFFX *alist;
unsigned int shake_psize;
xFFXShakeState *shake_pool;
xFFXShakeState *shake_alist;
unsigned int rot_match_psize;
xFFXRotMatchState *rot_match_pool;
xFFXRotMatchState *rot_match_alist;
char zz_bss_4bdc[4];
namespace _OGFunction_GeneratorNS { World::_OGFunction_GeneratorSchema _OGFunction_Generatorschema; }
char zz_bss_4bf8[8];
tier_queue_allocator xFXRibbon::joint_alloc;
char zz_bss_4c1c[4];
activity_data__v2 *xFXRibbon::activities[32];
int xFXRibbon::activities_used;
bool xFXRibbon::need_sort;
char zz_bss_4ca5;
char zz_bss_4ca6;
char zz_bss_4ca7;
namespace _OGGroupNS { World::_OGGroupSchema _OGGroupschema; }
char zz_bss_4cc0[8];
namespace xhipioNS { unsigned int g_loadlock; }
char zz_bss_4ccc[4];
st_HIPLOADDATA g_hiploadinst[8];
st_HIPSAVEFUNCS g_map_HIPS_funcmap;
char zz_bss_523c[4];
namespace _OGlightNS { World::_OGlightSchema _OGlightschema; }
char zz_bss_5258[8];
namespace  { xLight *sLight[32]; }
namespace  { int sLightTotal; }
namespace  { xLight sTempLights[16]; }
namespace  { xLightAsset sTempLightAssets[16]; }
namespace  { Graphics::LightPointSpot sNGLights[32]; }
namespace _OGLight_Effect_FlickerNS { World::_OGLight_Effect_FlickerSchema _OGLight_Effect_Flickerschema; }
char zz_bss_7718[8];
namespace _OGLight_Effect_StrobeNS { World::_OGLight_Effect_StrobeSchema _OGLight_Effect_Strobeschema; }
char zz_bss_7738[8];
int xmath_inited;
int xmath_exited;
unsigned int rndseed;
char zz_bss_774c[36];
int binom_triangle[528];
xMat4x3 g_I3;
Memory::GlobalHeapEnum gActiveHeap;
namespace  { xMemWatermark memWatermark; }
namespace  { int zeroMemoryAddress; }

// 0x80051D30, size 0x64, line 383
void Graphics::Renderable::SetColorMultiplier(Math::Vector4 color) {
    float *p = (float *)&paramData[colorMulHandle];
    p[0] = color.data.x;
    p[1] = color.data.y;
    p[2] = color.data.z;
    p[3] = color.data.w;
    if (sceneRef) {
        if (color.data.w == 1.0f) sceneRef->flags &= ~0x20000000;
        else sceneRef->flags |= 0x20000000;
    }
}

// 0x80081320, size 0x4C, line 403
// Graphics::Renderable::SetColorMulAlpha(float): defined inline in a header, emitted at the end of WAD00.cpp

#endif

#ifdef UNIT_RTWAD03
// 0x801CEA70, size 0x24, line 28
// Graphics::Renderable::SetEffectParam<Graphics::Sampler>(unsigned short, const Graphics::Sampler &): template instance, see the end of WAD03.cpp

// 0x801CE990, size 0x8, line 474
void Graphics::Renderable::SetInstRenderMode(Graphics::RenderMode *a0) {
    this->instRenderMode = a0;
}

#endif

#ifdef UNIT_RTWAD04
// 0x801F5DB0, size 0x24, line 28
// Graphics::Renderable::SetEffectParam<Math::Vector3>(unsigned short, const Math::Vector3 &): template instance, see the end of WAD04.cpp

#endif

#ifdef UNIT_NGWAD00
// 0x80242508, size 0x8, line 46
void Graphics::Renderable::SetParamData(Graphics::Effect::ParamData *a0) {
    this->paramData = a0;
}

// 0x80238AE0, size 0x8, line 244
Graphics::Geometry *Graphics::Renderable::GetGeometry() {
    return this->geom;
}

// 0x8023E308, size 0x8, line 254
Graphics::Effect::ParamData *Graphics::Renderable::GetParamData() {
    return this->paramData;
}

// 0x802425DC, size 0x8, line 286
Graphics::Space::RenderAttrib *Graphics::Renderable::GetViewAttrib() const {
    return (Graphics::Space::RenderAttrib *)&this->viewAttrib;
}

// 0x802425E4, size 0x28, line 295
// Graphics::Renderable::SetViewAttrib(const Graphics::Space::RenderAttrib &): defined inline in a header, emitted at the end of WAD00.cpp

// 0x80238AF8, size 0x38, line 307
// Graphics::Renderable::SetViewAttribSpaceFilter(int, int): defined inline in a header, emitted at the end of WAD00.cpp

#endif

#ifdef UNIT_NGWAD01
// 0x80273908, size 0x8, line 259
Graphics::Effect::ParamData *Graphics::Renderable::GetParamData() const {
    return this->paramData;
}

#endif
