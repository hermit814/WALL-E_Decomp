// Unity build: the original WAD01.cpp pulls the files below into one translation unit.
#define UNIT_NGWAD01
#define INLINE_DTORS
#include "walle/types.h"

// Functions and globals defined in other units, or later in this one
namespace Graphics { namespace SceneGraph { void AddRenderScene(Graphics::Scene *); } }
namespace Memory { void *AllocGlobalHeap(unsigned long, Memory::GlobalHeapEnum, eMemMgrTag, bool); }
namespace Memory { void *AllocPhysicalMemory(int, int, Memory::PhysicalMemoryPool); }
namespace Graphics { namespace SceneGraph { void AttachTemporaryNode(Graphics::Node *, void (*)(Graphics::Node *)); } }
namespace Graphics { namespace RenderState { void BeginRenderMode(); } }
namespace IO { namespace PadNS { int DeviceSortCompare(const void *, const void *); } }
namespace IO { namespace FileNS { int DeviceSortCompare(const void *, const void *); } }
namespace Graphics { void DoMovieStartCountdown(Graphics::MovieData *); }
namespace RomFont { void DrawTextBox(int, int, int, int, const char *); }
namespace Graphics { namespace RenderState { void Flush(); } }
namespace Memory { void FreePhysicalMemory(void *, int, Memory::PhysicalMemoryPool); }
namespace IO { IO::MediaMogul *GetMediaMogul(); }
namespace Graphics { int GetMovieStartCountdown(Graphics::MovieData *); }
namespace Graphics { Graphics::MovieData *GetMovie(); }
namespace Graphics { namespace Display { _GXRenderModeObj *GetRenderModeObj(); } }
namespace Overseer { Overseer::ScadMgr *GetScadManager(); }
namespace Graphics { namespace Display { int GetScreenHeight(); } }
namespace Graphics { namespace Display { int GetScreenWidth(); } }
namespace Graphics { Graphics::DirSmapLight *HackGetDirSMapLight(Graphics::eLightIndex); }
namespace Graphics { bool HasMovie(); }
namespace Graphics { namespace SamplerState { void InvalidateCache(); } }
extern "C" void OSInitMutex(int);
extern "C" void OSLockMutex(int);
extern "C" void OSUnlockMutex(int);
namespace Graphics { namespace SceneGraph { void RemoveRenderScene(Graphics::Scene *); } }
namespace Graphics { namespace RenderState { void SetDefaults(const Graphics::RenderState::RenderStateIDIntPair *, int, bool); } }
namespace Graphics { namespace RenderState { void SetMacro_AlphaBlendDefault(); } }
namespace Graphics { namespace RenderState { void SetMacro_AlphaBlendTransparent(bool); } }
namespace Graphics { void SetSampler(const Graphics::Effect *, const Graphics::Effect::ParamData *, const char *, Graphics::Texture *, Graphics::Renderable3D *); }
namespace Graphics { namespace Display { void SetSuspendAndResume(bool); } }
namespace Graphics { namespace Display { void SetViewport(Graphics::Viewport *); } }
namespace Graphics { void SimpleShadow_CacheInit(Graphics::ShadowSimpleCache *, World::ModelInstanceArticle *, float); }
namespace Graphics { namespace SceneGraph { void TailDetachNode(Graphics::Node *); } }
namespace RomFont { void UpdateErrorMessage(const char *); }
extern "C" void *__ct__Q26System6ThreadFv(void *);
extern "C" int __vt__Q22IO12MediaHandler[];
extern "C" int __vt__Q22IO15MediaHandlerLFS[];
namespace Graphics { namespace Display { extern Graphics::Viewport *activeViewport; } }
namespace  { Graphics::RenderState::RenderStateIDIntPair alphaBlendDefaultStates[8]; }
namespace  { Graphics::RenderState::RenderStateIDIntPair alphaBlendTransparentStates[8]; }
extern "C" double cos(double);
namespace Graphics { extern Graphics::Texture *currentTextures[16]; }
extern "C" inline float fabsf(float x) { return (float)__fabs(x); }
namespace Graphics { extern Graphics::PostProcess g_PostProcess; }
namespace Graphics { extern Graphics::LightSectorManager g_lightSectorManager; }
namespace Graphics { extern Graphics::BuildBuffer<2, 1> g_renderBuildBuffer; }
namespace  { Graphics::DirSmapLight hackDirSMapLight[2]; }
extern IO::MediaModule mediamod;
extern "C" void *memset(void *, int, unsigned long);
namespace Graphics { extern CircularQueue movieQueue; }
namespace  { _GXRenderModeObj *renderModeObj; }
namespace Graphics { extern System::CriticalSection renderThreadCriticalSection; }
extern "C" double sin(double);
namespace Graphics { namespace RenderState { extern int stateStackSize; } }
namespace Graphics { namespace RenderState { extern StateDelta stateStack[372]; } }
extern "C" int strcmp(const char *, const char *);
namespace IO { extern IO::SystemCacheWii wiiSystemCache; }
extern int windowHeight;
extern int windowWidth;
#ifdef NON_MATCHING
struct VObj_0_1_6D01 { virtual void f0(); virtual void f1(void *); };
struct VObj_0_1_91CC { virtual void f0(); virtual void f1(IO::PadInput *); };
struct VObj_0_1_663C { virtual void f0(); virtual void f1(); };
struct VObj_0_14_E8EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(int); };
struct VObj_0_18_E8EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(int); };
struct VObj_0_3_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual int f3(); };
struct VObj_0_3_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
struct VObj_1CC_1_663C { char pad[460]; virtual void f0(); virtual void f1(); };
struct VObj_1CC_2_663C { char pad[460]; virtual void f0(); virtual void f1(); virtual void f2(); };
struct VObj_1F0_1_663C { char pad[496]; virtual void f0(); virtual void f1(); };
struct VObj_34_2_663C { char pad[52]; virtual void f0(); virtual void f1(); virtual void f2(); };
extern "C" void DCFlushRange(void *, unsigned long);
namespace Graphics { namespace RenderState { void EndRenderMode(); } }
namespace Memory { Memory::StaticStackAllocator *GetThreadStackAllocator(); }
namespace Graphics { namespace RenderState { void InvalidateCache(bool); } }
namespace Graphics { bool IsMovieFullScreen(); }
namespace  { void LoadDefaults(int *); }
namespace  { void MatrixOrthoOffCenter(Math::Matrix43 &, float, float, float, float, float, float); }
extern "C" void PSMTXConcat(void *, void *, void *);
extern "C" void PSMTXMultVec(void *, void *, void *);
namespace Graphics { Graphics::MovieData *PopMovie(); }
namespace Graphics { namespace RenderState { void SetAlphaBlend(unsigned short, int); } }
namespace Graphics { namespace RenderState { void SetAlphaTest(unsigned short, int); } }
namespace Graphics { namespace RenderState { void SetColorWrite0(unsigned short, int); } }
namespace Graphics { namespace RenderState { void SetCull(unsigned short, Graphics::RenderStateCull); } }
namespace  { bool SweptSpherePlaneIntersect(float &, float &, const Math::Vector4 &, const BoundingSphere *, const Math::Vector *); }
namespace SkinPos { void Transform(Graphics::SkinOutputPosition *, const void *, const Math::Matrix43 *, const Math::Matrix33 *, const Graphics::SkinSection *, int); }
extern "C" void *__ct__Q24Math8Matrix43Fv(void *);
extern "C" int __vt__Q28Graphics12Renderable3D[];
extern "C" int __vt__Q28Graphics12SkinGeometry[];
extern "C" int __vt__Q28Graphics19TextureRenderTarget[];
extern "C" int __vt__Q28Graphics7Texture[];
namespace std { float abs(float); }
extern int gperf_shadows;
namespace  { bool inRenderPhase; }
extern "C" void *memcpy(void *, const void *, unsigned long);
namespace  { unk::PoolArray pads; }
namespace Debug { extern Debug::QuaternionFormatter quaternionFormatter; }
namespace  { int s_dynConfigSizeTable[4]; }
extern "C" int sprintf(char *, const char *, ...);
namespace  { RenderStateIDFloatPair startupDefaultStatesf[3]; }
namespace  { Graphics::RenderState::RenderStateIDIntPair startupDefaultStatesi[13]; }
namespace Graphics { namespace RenderState { extern unsigned int stateDefaults[92]; } }
namespace Graphics { namespace RenderState { extern int stateDeltaSize; } }
namespace Graphics { namespace RenderState { extern StateDelta stateDeltas[92]; } }
namespace Graphics { namespace RenderState { extern StateNode stateNodes[92]; } }
extern "C" int stricmp(const char *, const char *);
extern "C" char *strncpy(char *, const char *, unsigned long);
extern "C" int __fpclassifyf(float); inline float xrsqrt(register float x) { register float y, t, three, half; half = 0.5f; three = 3.0f; if (x <= 0.0f || __fpclassifyf(x) == 2) return x; asm { frsqrte y, x; fmuls t, y, y; fmuls y, y, half; fnmsubs t, t, x, three; fmuls y, t, y } return y; }
extern "C" int __fpclassifyf(float); inline float xrsqrt4(register float x) { register float half = 0.5f, three = 3.0f, y; if (x <= 0.0f || __fpclassifyf(x) == 2) return x; asm { frsqrte y, x } float z = y * y; y = y * half; z = three - z * x; return z * y; }
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

#include "NG/Source/Engine/Graphics/Builder.cpp"
#include "NG/Source/Engine/Graphics/BuildMemory.cpp"
#include "NG/Source/Engine/Graphics/Display.cpp"
#include "NG/Source/Engine/Graphics/Viewport.h"
#include "NG/Source/Engine/Graphics/Effect.cpp"
#include "NG/Source/Engine/Math/VectorPC.inl"
#include "NG/Source/Engine/Math/Vector.h"
#include "NG/Source/Engine/Util/Containers.h"
#include "NG/Source/Engine/Graphics/Effect.h"
#include "NG/Source/Engine/Graphics/Graphics.cpp"
#include "NG/Source/Engine/Graphics/Light.cpp"
#include "NG/Source/Engine/Math/Math.h"
#include "PowerPC_EABI_Support/Msl/Msl_C/MSL_Common/Include/cmath"
#include "NG/Source/Engine/Graphics/Material.cpp"
#include "NG/Source/Engine/Graphics/MaterialDepot.cpp"
#include "PowerPC_EABI_Support/Msl/Msl_C++/MSL_Common/Include/algorithm"
#include "PowerPC_EABI_Support/Msl/Msl_C++/MSL_Common/Include/functional"
#include "NG/Source/Engine/Util/Sort.h"
#include "NG/Source/Engine/Graphics/Model.cpp"
#include "NG/Source/Engine/Math/Matrix.h"
#include "NG/Source/Engine/Graphics/ModelPrototype.cpp"
#include "NG/Source/Engine/Util/RTTID.h"
#include "NG/Source/Engine/Graphics/Movie.cpp"
#include "NG/Source/Engine/Math/CRTMathOverride.h"
#include "NG/Source/Engine/Graphics/RenderTarget.h"
#include "NG/Source/Engine/Graphics/PostProcess.cpp"
#include "NG/Source/Engine/EngineSchema.h"
#include "NG/Source/Engine/Entities/ImmediatePrototypeEntity.h"
#include "NG/Source/Engine/Graphics/RenderState.h"
#include "NG/Source/Engine/Graphics/BuildMemory.h"
#include "NG/Source/Engine/Graphics/Primitive.cpp"
#include "NG/Source/Engine/Graphics/ProjectShadow.cpp"
#include "NG/Source/Engine/Graphics/Renderable3D.h"
#include "NG/Source/Engine/Graphics/Geometry.h"
#include "NG/Source/Engine/Graphics/Display.h"
#include "NG/Source/Engine/Graphics/SamplerState.h"
#include "NG/Source/Engine/Graphics/Builders/StaticBuilder.h"
#include "NG/Source/Engine/Math/MatrixPC.inl"
#include "NG/Source/Engine/Math/Collide.h"
#include "NG/Source/Engine/Graphics/ProjectShadow.h"
#include "NG/Source/Engine/Graphics/Renderable3D.cpp"
#include "NG/Source/Engine/Graphics/RenderState.cpp"
#include "NG/Source/Engine/Graphics/RenderTarget.cpp"
#include "NG/Source/Engine/Graphics/Texture.h"
#include "NG/Source/Engine/Graphics/RomFont.cpp"
#include "NG/Source/Engine/Graphics/Sampler.cpp"
#include "NG/Source/Engine/Graphics/Scaleform.cpp"
#include "NG/Source/Engine/Graphics/Scene.cpp"
#include "NG/Source/Engine/Graphics/ShadowMapView.cpp"
#include "NG/Source/Engine/Graphics/StateOp.h"
#include "NG/Source/Engine/Memory/Global.h"
#include "NG/Source/Engine/Graphics/SimpleShadow.cpp"
#include "NG/Source/Engine/Graphics/Skeleton.cpp"
#include "NG/Source/Engine/Graphics/StateOp.cpp"
#include "NG/Source/Engine/Graphics/Renderable.h"
#include "NG/Source/Engine/Graphics/Texture.cpp"
#include "NG/Source/Engine/Graphics/VertexDecl.cpp"
#include "NG/Source/Engine/Graphics/View.cpp"
#include "NG/Source/Engine/Graphics/Viewport.cpp"
#include "NG/Source/Engine/Graphics/Builders/ShapeBuilder.cpp"
#include "NG/Source/Engine/Graphics/Builders/ShapeBuilder.h"
#include "NG/Source/Engine/Graphics/Builders/SkinBuilder.cpp"
#include "NG/Source/Engine/Graphics/Builders/SkinBuilder.h"
#include "NG/Source/Engine/Graphics/Builders/SkinBuilderWii.cpp"
#include "NG/Source/Engine/Graphics/Builders/SkinBuilderPC.inl"
#include "NG/Source/Engine/Graphics/Builders/StaticBuilder.cpp"
#include "NG/Source/Engine/Graphics/Shaders/GenericShader.cpp"
#include "NG/Source/Engine/Graphics/Util/DrawUtil.cpp"
#include "NG/Source/Engine/Graphics/Util/Transient.cpp"
#include "NG/Source/Engine/IO/ConsolePadDevice.cpp"
#include "NG/Source/Engine/IO/Pad.h"
#include "NG/Source/Engine/IO/ConsolePadDeviceNativeWii.cpp"
#include "NG/Source/Engine/IO/File.cpp"
#include "NG/Source/Engine/IO/MediaCommands.cpp"
#include "NG/Source/Engine/IO/MediaFile.cpp"
#include "NG/Source/Engine/IO/MediaIO.h"
#include "NG/Source/Engine/IO/MediaObject.h"
#include "NG/Source/Engine/IO/MediaHandlerLocalFS.cpp"
#include "NG/Source/Engine/IO/MediaIO.cpp"
#include "NG/Source/Engine/IO/MediaObject.cpp"
#include "NG/Source/Engine/IO/Network.cpp"
#include "NG/Source/Engine/IO/Pad.cpp"
#include "NG/Source/Engine/IO/SystemCache.cpp"
#include "NG/Source/Engine/IO/MediaHandlerLocalFS.h"
#include "NG/Source/Engine/Graphics/Util/DrawUtil.h"
#include "NG/Source/Engine/Graphics/Util/Transient.h"
#include "NG/Source/Engine/System/Module.h"
#include "NG/Source/Engine/Graphics/Shaders/GenericShader.h"
#include "NG/Source/Engine/Math/Quaternion.h"

// Functions without line information
// 0x8024F9AC, size 0x40
// __dt__Q219@unnamed@WAD01_cpp@13BuilderModuleFv: defined inline in the class, see the end of WAD01.cpp

// 0x8024FA48, size 0x40
// __dt__Q28Graphics17BuildMemoryModuleFv: defined inline in the class, see the end of WAD01.cpp

// 0x8024FCCC, size 0x40
// __dt__Q219@unnamed@WAD01_cpp@13DisplayModuleFv: defined inline in the class, see the end of WAD01.cpp

// 0x802503B4, size 0x40
// __dt__Q219@unnamed@WAD01_cpp@12EffectModuleFv: defined inline in the class, see the end of WAD01.cpp

// 0x80250724, size 0x24
// TODO: __as__Q24Math7Vector4FRCQ24Math7Vector4

// 0x80250DB8, size 0x44
// TODO: __as__Q28Graphics10BroadBoundFRCQ28Graphics10BroadBound

// 0x80250DFC, size 0x40
// __dt__Q28Graphics12RenderModuleFv: defined inline in the class, see the end of WAD01.cpp

// 0x80255468, size 0x24
// TODO: __ct__Q24Math6VectorFRCQ24Math6Vector

// 0x80256D64, size 0x40
// __dt__Q28Graphics15PrimitiveModuleFv: defined inline in the class, see the end of WAD01.cpp

// 0x80259A58, size 0x40
// __dt__Q28Graphics18ProjectShadowSpaceFv: defined inline in the class, see the end of WAD01.cpp

#ifdef NON_MATCHING
// 0x8025DF58, size 0x4. Compiles, but does not match the original code.
namespace {
StaticReceiverRayCaster::StaticReceiverRayCaster() {
}
}
#endif

// 0x8025DF5C, size 0x4C
// TODO: __as__Q38Graphics17ProjectShadowView10ShadowPolyFRCQ38Graphics17ProjectShadowView10ShadowPoly

// 0x8026120C, size 0x40
// __dt__Q28Graphics17RenderStateModuleFv: defined inline in the class, see the end of WAD01.cpp

// 0x80265B28, size 0x40
// __dt__Q219@unnamed@WAD01_cpp@13SamplerModuleFv: defined inline in the class, see the end of WAD01.cpp

// 0x80265CC8, size 0x40
// __dt__Q219@unnamed@WAD01_cpp@11SceneModuleFv: defined inline in the class, see the end of WAD01.cpp

// 0x802693D8, size 0x44
// TODO: __as__Q219@unnamed@WAD01_cpp@11BoundingBoxFRCQ219@unnamed@WAD01_cpp@11BoundingBox

// 0x8026D714, size 0x14
// TODO: __ct__Q24Math7Vector2FRCQ24Math7Vector2

// 0x8027CDF0, size 0x40
// __dt__Q22IO22ConsolePadDeviceModuleFv: defined inline in the class, see the end of WAD01.cpp

// 0x8027D3A0, size 0x40
// __dt__Q22IO16ConsolePadDeviceFv: defined inline in the class, see the end of WAD01.cpp

// 0x8027E458, size 0x40
// __dt__Q22IO10FileModuleFv: defined inline in the class, see the end of WAD01.cpp

// 0x8027EDF8, size 0x40
// __dt__Q22IO14MediaModuleLFSFv: defined inline in the class, see the end of WAD01.cpp

// 0x8027F5AC, size 0x60
// __dt__Q22IO15MediaHandlerLFSFv: defined inline in the class, see the end of WAD01.cpp

// 0x8027F69C, size 0x40
// __dt__Q22IO14MediaThreadLFSFv: defined inline in the class, see the end of WAD01.cpp

// 0x80280190, size 0x40
// __dt__Q22IO11MediaModuleFv: defined inline in the class, see the end of WAD01.cpp

// 0x802805F0, size 0x40
// __dt__Q22IO13NetworkModuleFv: defined inline in the class, see the end of WAD01.cpp

// 0x80280638, size 0x40
// __dt__Q22IO9PadModuleFv: defined inline in the class, see the end of WAD01.cpp

// 0x80281498, size 0x40
// __dt__17SystemCacheModuleFv: defined inline in the class, see the end of WAD01.cpp

// 0x802817C8, size 0x68
// __dt__Q28Graphics11PostProcessFv: defined inline in the class, see the end of WAD01.cpp

#ifdef NON_MATCHING
// 0x80282144, size 0x4. Compiles, but does not match the original code.
Graphics::DirSmapLight::DirSmapLight() {
}
#endif

// 0x80282148, size 0x40
// __dt__Q28Graphics13MaterialSpaceFv: defined inline in the class, see the end of WAD01.cpp

#ifdef NON_MATCHING
// 0x80282188, size 0x4. Compiles, but does not match the original code.
Graphics::Viewport::LightPointSoA::LightPointSoA() {
}
#endif

#ifdef NON_MATCHING
// 0x8028218C, size 0x4. Compiles, but does not match the original code.
Graphics::Viewport::LightSpotSoA::LightSpotSoA() {
}
#endif


// Functions that only exist as inline definitions in the class. Calling them
// here makes the compiler emit them, as the original unit did.
#pragma dont_inline on
void emit_NGWAD01_0(BuilderModule *p) { p->BuilderModule::~BuilderModule(); }
void emit_NGWAD01_1(Graphics::BuildMemoryModule *p) { p->Graphics::BuildMemoryModule::~BuildMemoryModule(); }
void emit_NGWAD01_2(DisplayModule *p) { p->DisplayModule::~DisplayModule(); }
void emit_NGWAD01_3(EffectModule *p) { p->EffectModule::~EffectModule(); }
void emit_NGWAD01_4(Graphics::RenderModule *p) { p->Graphics::RenderModule::~RenderModule(); }
void emit_NGWAD01_5(Graphics::PrimitiveModule *p) { p->Graphics::PrimitiveModule::~PrimitiveModule(); }
void emit_NGWAD01_6(Graphics::ProjectShadowSpace *p) { p->Graphics::ProjectShadowSpace::~ProjectShadowSpace(); }
void emit_NGWAD01_7(Graphics::RenderStateModule *p) { p->Graphics::RenderStateModule::~RenderStateModule(); }
void emit_NGWAD01_8(SamplerModule *p) { p->SamplerModule::~SamplerModule(); }
void emit_NGWAD01_9(SceneModule *p) { p->SceneModule::~SceneModule(); }
void emit_NGWAD01_10(IO::ConsolePadDeviceModule *p) { p->IO::ConsolePadDeviceModule::~ConsolePadDeviceModule(); }
void emit_NGWAD01_11(IO::ConsolePadDevice *p) { p->IO::ConsolePadDevice::~ConsolePadDevice(); }
void emit_NGWAD01_12(IO::FileModule *p) { p->IO::FileModule::~FileModule(); }
void emit_NGWAD01_13(IO::MediaModuleLFS *p) { p->IO::MediaModuleLFS::~MediaModuleLFS(); }
void emit_NGWAD01_14(IO::MediaHandlerLFS *p) { p->IO::MediaHandlerLFS::~MediaHandlerLFS(); }
void emit_NGWAD01_15(IO::MediaThreadLFS *p) { p->IO::MediaThreadLFS::~MediaThreadLFS(); }
void emit_NGWAD01_16(IO::MediaModule *p) { p->IO::MediaModule::~MediaModule(); }
void emit_NGWAD01_17(IO::NetworkModule *p) { p->IO::NetworkModule::~NetworkModule(); }
void emit_NGWAD01_18(IO::PadModule *p) { p->IO::PadModule::~PadModule(); }
void emit_NGWAD01_19(SystemCacheModule *p) { p->SystemCacheModule::~SystemCacheModule(); }
void emit_NGWAD01_20(Graphics::PostProcess *p) { p->Graphics::PostProcess::~PostProcess(); }
void emit_NGWAD01_21(Graphics::MaterialSpace *p) { p->Graphics::MaterialSpace::~MaterialSpace(); }
void emit_NGWAD01_22(Graphics::RenderTarget *p) { p->Graphics::RenderTarget::~RenderTarget(); }
void emit_NGWAD01_23(Graphics::ShapeBuilder *p) { p->Graphics::ShapeBuilder::~ShapeBuilder(); }
void emit_NGWAD01_24(Graphics::ShapeGeometry *p) { p->Graphics::ShapeGeometry::~ShapeGeometry(); }
void emit_NGWAD01_25(Graphics::SkinGeometry *p) { p->Graphics::SkinGeometry::~SkinGeometry(); }
void emit_NGWAD01_26(IO::PadDevice *p) { p->IO::PadDevice::~PadDevice(); }
void emit_NGWAD01_27(IO::MediaHandler *p) { p->IO::MediaHandler::GetName(); }
void emit_NGWAD01_28(IO::MediaHandler *p) { p->IO::MediaHandler::~MediaHandler(); }
void emit_NGWAD01_29(IO::MediaHandlerLFS *p) { p->IO::MediaHandlerLFS::GetName(); }
void emit_NGWAD01_30(Graphics::StaticHolder *p) { p->Graphics::StaticHolder::~StaticHolder(); }
#pragma dont_inline reset
