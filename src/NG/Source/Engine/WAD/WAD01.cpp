// Unity build: the original WAD01.cpp pulls the files below into one translation unit.
#define UNIT_NGWAD01
#define INLINE_DTORS
#include "walle/types.h"

// Functions and globals defined in other units, or later in this one
namespace Graphics { namespace SceneGraph { void AddRenderScene(Graphics::Scene *); } }
namespace Graphics { namespace SceneGraph { void AttachTemporaryNode(Graphics::Node *, void (*)(Graphics::Node *)); } }
namespace IO { namespace PadNS { int DeviceSortCompare(const void *, const void *); } }
namespace IO { namespace FileNS { int DeviceSortCompare(const void *, const void *); } }
namespace Graphics { void DoMovieStartCountdown(Graphics::MovieData *); }
namespace Math { float Dot3(const Math::Vector &, const Math::Vector &); }
namespace RomFont { void DrawTextBox(int, int, int, int, const char *); }
namespace Graphics { namespace RenderState { void Flush(); } }
namespace IO { IO::MediaMogul *GetMediaMogul(); }
namespace Graphics { int GetMovieStartCountdown(Graphics::MovieData *); }
namespace Graphics { namespace Display { _GXRenderModeObj *GetRenderModeObj(); } }
namespace Graphics { namespace Display { int GetScreenHeight(); } }
namespace Graphics { namespace Display { int GetScreenWidth(); } }
namespace Graphics { Graphics::DirSmapLight *HackGetDirSMapLight(Graphics::eLightIndex); }
namespace Graphics { bool HasMovie(); }
namespace Graphics { namespace SamplerState { void InvalidateCache(); } }
namespace Math { void Max(Math::Vector &, const Math::Vector &, const Math::Vector &); }
namespace Math { void Min(Math::Vector &, const Math::Vector &, const Math::Vector &); }
namespace Math { void Mul(Math::Vector &, const Math::Vector &, float); }
extern "C" void OSInitMutex(int);
extern "C" void OSLockMutex(int);
extern "C" void OSUnlockMutex(int);
namespace Graphics { namespace SceneGraph { void RemoveRenderScene(Graphics::Scene *); } }
namespace Graphics { namespace RenderState { void SetDefaults(const Graphics::RenderState::RenderStateIDIntPair *, int, bool); } }
namespace Graphics { namespace RenderState { void SetMacro_AlphaBlendDefault(); } }
namespace Graphics { void SetSampler(const Graphics::Effect *, const Graphics::Effect::ParamData *, const char *, Graphics::Texture *, Graphics::Renderable3D *); }
namespace Graphics { namespace Display { void SetSuspendAndResume(bool); } }
namespace Graphics { namespace Display { void SetViewport(Graphics::Viewport *); } }
namespace Math { void Sub(Math::Vector &, const Math::Vector &, const Math::Vector &); }
namespace Graphics { namespace SceneGraph { void TailDetachNode(Graphics::Node *); } }
namespace RomFont { void UpdateErrorMessage(const char *); }
namespace Graphics { namespace Display { extern Graphics::Viewport *activeViewport; } }
namespace  { Graphics::RenderState::RenderStateIDIntPair alphaBlendDefaultStates[8]; }
namespace Graphics { extern Graphics::Texture *currentTextures[16]; }
namespace Graphics { extern Graphics::PostProcess g_PostProcess; }
namespace Graphics { extern Graphics::LightSectorManager g_lightSectorManager; }
namespace Graphics { extern Graphics::BuildBuffer<2, 1> g_renderBuildBuffer; }
namespace  { Graphics::DirSmapLight hackDirSMapLight[2]; }
extern IO::MediaModule mediamod;
extern "C" void *memset(void *, int, unsigned long);
namespace Graphics { extern CircularQueue movieQueue; }
namespace  { _GXRenderModeObj *renderModeObj; }
namespace Graphics { extern System::CriticalSection renderThreadCriticalSection; }
namespace Math { extern Math::Vector4 vec4OneW; }
namespace Math { extern Math::Vector4 vec4OneX; }
namespace Math { extern Math::Vector4 vec4Zero; }
namespace IO { extern IO::SystemCacheWii wiiSystemCache; }
extern int windowHeight;
extern int windowWidth;
#ifdef NON_MATCHING
namespace Graphics { namespace RenderState { void BeginRenderMode(); } }
namespace Math { void Cross(Math::Vector &, const Math::Vector &, const Math::Vector &); }
namespace Memory { void FreePhysicalMemory(void *, int, Memory::PhysicalMemoryPool); }
namespace Overseer { Overseer::ScadMgr *GetScadManager(); }
namespace Memory { Memory::StaticStackAllocator *GetThreadStackAllocator(); }
namespace Math { void Mul(Math::Matrix33 &, const Math::Matrix33 &, const Math::Matrix33 &); }
namespace Math { void Mul(Math::Matrix43 &, const Math::Matrix43 &, const Math::Matrix33 &); }
namespace Graphics { void SimpleShadow_CacheInit(Graphics::ShadowSimpleCache *, World::ModelInstanceArticle *, float); }
namespace std { float abs(float); }
extern "C" double cos(double);
extern "C" double sin(double);
namespace Graphics { namespace RenderState { extern int stateStackSize; } }
namespace Graphics { namespace RenderState { extern StateDelta stateStack[372]; } }
extern "C" char *strncpy(char *, const char *, unsigned long);
#endif

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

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
// TODO: __dt__Q219@unnamed@WAD01_cpp@13BuilderModuleFv

// 0x8024FA48, size 0x40
// TODO: __dt__Q28Graphics17BuildMemoryModuleFv

// 0x8024FCCC, size 0x40
// TODO: __dt__Q219@unnamed@WAD01_cpp@13DisplayModuleFv

// 0x802503B4, size 0x40
// TODO: __dt__Q219@unnamed@WAD01_cpp@12EffectModuleFv

// 0x80250724, size 0x24
// TODO: __as__Q24Math7Vector4FRCQ24Math7Vector4

// 0x80250DB8, size 0x44
// TODO: __as__Q28Graphics10BroadBoundFRCQ28Graphics10BroadBound

// 0x80250DFC, size 0x40
// TODO: __dt__Q28Graphics12RenderModuleFv

#ifdef NON_MATCHING
// 0x80255468, size 0x24. Compiles, but does not match the original code.
Math::Vector::Vector(const Math::Vector &a0) {
    *this = a0;
}
#endif

// 0x80256D64, size 0x40
// TODO: __dt__Q28Graphics15PrimitiveModuleFv

// 0x80259A58, size 0x40
// TODO: __dt__Q28Graphics18ProjectShadowSpaceFv

// 0x8025DF58, size 0x4
// TODO: __ct__Q219@unnamed@WAD01_cpp@23StaticReceiverRayCasterFv

// 0x8025DF5C, size 0x4C
// TODO: __as__Q38Graphics17ProjectShadowView10ShadowPolyFRCQ38Graphics17ProjectShadowView10ShadowPoly

// 0x8026120C, size 0x40
// TODO: __dt__Q28Graphics17RenderStateModuleFv

// 0x80265B28, size 0x40
// TODO: __dt__Q219@unnamed@WAD01_cpp@13SamplerModuleFv

// 0x80265CC8, size 0x40
// TODO: __dt__Q219@unnamed@WAD01_cpp@11SceneModuleFv

// 0x802693D8, size 0x44
// TODO: __as__Q219@unnamed@WAD01_cpp@11BoundingBoxFRCQ219@unnamed@WAD01_cpp@11BoundingBox

#ifdef NON_MATCHING
// 0x8026D714, size 0x14. Compiles, but does not match the original code.
Math::Vector2::Vector2(const Math::Vector2 &a0) {
    *this = a0;
}
#endif

// 0x8027CDF0, size 0x40
// TODO: __dt__Q22IO22ConsolePadDeviceModuleFv

// 0x8027D3A0, size 0x40
// TODO: __dt__Q22IO16ConsolePadDeviceFv

// 0x8027E458, size 0x40
// TODO: __dt__Q22IO10FileModuleFv

// 0x8027EDF8, size 0x40
// TODO: __dt__Q22IO14MediaModuleLFSFv

// 0x8027F5AC, size 0x60
// TODO: __dt__Q22IO15MediaHandlerLFSFv

// 0x8027F69C, size 0x40
// TODO: __dt__Q22IO14MediaThreadLFSFv

// 0x80280190, size 0x40
// TODO: __dt__Q22IO11MediaModuleFv

// 0x802805F0, size 0x40
// TODO: __dt__Q22IO13NetworkModuleFv

// 0x80280638, size 0x40
// TODO: __dt__Q22IO9PadModuleFv

// 0x80281498, size 0x40
// TODO: __dt__17SystemCacheModuleFv

// 0x802817C8, size 0x68
// TODO: __dt__Q28Graphics11PostProcessFv

#ifdef NON_MATCHING
// 0x80282144, size 0x4. Compiles, but does not match the original code.
Graphics::DirSmapLight::DirSmapLight() {
}
#endif

// 0x80282148, size 0x40
// TODO: __dt__Q28Graphics13MaterialSpaceFv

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

