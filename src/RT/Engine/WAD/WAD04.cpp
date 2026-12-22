// Unity build: the original WAD04.cpp pulls the files below into one translation unit.
#define UNIT_RTWAD04
#define INLINE_DTORS
#include "walle/types.h"

// Functions and globals defined in other units, or later in this one
namespace xGameFontCache { extern int FontCacheTotal; }
namespace Memory { void FreeGlobalHeap(void *, Memory::GlobalHeapEnum); }
namespace zWallePlayerStorkJumpNS { extern float GAS_TANK; }
void LeverEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *);
void PointJumpEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *);
namespace Globals { float ReadDT(); }
namespace xGameFontCache { void ResetCache(); }
namespace EngineOG { extern Graphics::ScreenRenderTarget TheScreenTarget; }
namespace zViewportNS { extern Graphics::Viewport ViewportFullUI; }
namespace zWallePlayerStorkJumpNS { extern float XZ_VELOCITY; }
extern zParticleLocator::activity_data *activities;
namespace  { int activities_used; }
namespace Globals { extern float dt; }
extern zNGLoadingScreen gNGLoadingScreen;
void get_offset_box(xVec3 &, volume_data &);
void get_offset_box_edge(xVec3 &, volume_data &);
void get_offset_capsule(xVec3 &, volume_data &);
void get_offset_capsule_edge(xVec3 &, volume_data &);
void get_offset_curve(xVec3 &, volume_data &);
void get_offset_curve_edge(xVec3 &, volume_data &);
void get_offset_cylinder(xVec3 &, volume_data &);
void get_offset_cylinder_edge(xVec3 &, volume_data &);
void get_offset_line(xVec3 &, volume_data &);
void get_offset_point(xVec3 &, volume_data &);
void get_offset_sphere(xVec3 &, volume_data &);
void get_offset_sphere_edge(xVec3 &, volume_data &);
extern zGlobals globals;
extern "C" void *memset(void *, int, unsigned long);
namespace ObjectLocator { extern zObjectLocator::activity_data *obj_activities; }
namespace ObjectLocator { extern int obj_activities_used; }
void obj_get_offset_box(xVec3 &, ObjectLocator::obj_volume_data &);
void obj_get_offset_box_edge(xVec3 &, ObjectLocator::obj_volume_data &);
void obj_get_offset_capsule(xVec3 &, ObjectLocator::obj_volume_data &);
void obj_get_offset_capsule_edge(xVec3 &, ObjectLocator::obj_volume_data &);
void obj_get_offset_curve(xVec3 &, ObjectLocator::obj_volume_data &);
void obj_get_offset_curve_edge(xVec3 &, ObjectLocator::obj_volume_data &);
void obj_get_offset_cylinder(xVec3 &, ObjectLocator::obj_volume_data &);
void obj_get_offset_cylinder_edge(xVec3 &, ObjectLocator::obj_volume_data &);
void obj_get_offset_line(xVec3 &, ObjectLocator::obj_volume_data &);
void obj_get_offset_point(xVec3 &, ObjectLocator::obj_volume_data &);
void obj_get_offset_sphere(xVec3 &, ObjectLocator::obj_volume_data &);
void obj_get_offset_sphere_edge(xVec3 &, ObjectLocator::obj_volume_data &);
namespace zViewportNS { extern int splitscreenCount; }
namespace zViewportNS { extern zViewport viewports[4]; }
void xBaseInit(xBase *, const xBaseAsset *);
void xBaseLoad(xBase *, xSerial *);
void xBaseSave(xBase *, xSerial *);
void xEntInit(xEnt *, xEntAsset *);
xModelInstance *xEntLoadModel(xEnt *);
void xEntLoad(xEnt *, xSerial *);
void xEntSave(xEnt *, xSerial *);
void xEntUpdate(xEnt *, xScene *, float);
void xHavok_ImmediateRemoveFromSimWorldPhantomObject(hkpPhantom *);
xLight *xLightCreateTempInternal(xLightAsset *, xVec3 *);
void xLightDestroyTempInternal(xLight *);
void xMat3x3Euler(xMat3x3 *, const xVec3 *);
float xMat3x3LookVec5(xMat3x3 &, float, float, float, const xVec3 &);
void xMat4x3Mul(xMat4x3 *, const xMat4x3 *, const xMat4x3 *);
void xModelGetBoneMat(xMat4x3 &, const xModelInstance &, unsigned long);
unsigned int xrand_GenRandInt32();
void zCommonPlayerActionsAirTransitions(zPlayerActionManager *, xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *));
void zCommonPlayerActionsNormalTransitions(zPlayerActionManager *, xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int);
void zEntEvent(xBase *, unsigned int, xBase *, unsigned int, Sext::EventAny *, ForceEvent);
void zEntEvent(unsigned long long, unsigned int, Sext::EventAny *);
void zGameResetPlayerToSceneStart();
void zGameScreenTransitionUpdate(float, char *, unsigned char *);
int zMenuIsFirstBoot();
#ifdef NON_MATCHING
namespace  { float HSCALE; }
namespace ObjectLocator { extern float OBJ_RAND_SCALE; }
namespace  { float PL_RAND_SCALE; }
namespace  { float VSCALE; }
extern "C" double cos(double);
extern eGameMode gGameMode;
extern xVec3 g_X3;
extern st_ZDISPATCH_DEPOT g_zdsp_depot;
extern int g_zdsp_init;
void get_offset_circle(xVec3 &, volume_data &);
void get_offset_circle_cylinder(xVec3 &, volume_data &);
void get_offset_circle_edge(xVec3 &, volume_data &);
namespace  { bool isCJK; }
void obj_get_offset_circle(xVec3 &, ObjectLocator::obj_volume_data &);
void obj_get_offset_circle_cylinder(xVec3 &, ObjectLocator::obj_volume_data &);
void obj_get_offset_circle_edge(xVec3 &, ObjectLocator::obj_volume_data &);
extern "C" double sin(double);
extern "C" int strcmp(const char *, const char *);
void xAnimPlaySetState(xAnimSingle *, xAnimState *, float);
xAnimState *xAnimTableGetState(xAnimTable *, const char *);
void xEntReset(xEnt *);
void xLightSetPos(xLight *, const xVec3 &);
void *xMemAlloc(Memory::GlobalHeapEnum, unsigned int, int, eMemMgrTag);
void xModelRender(xModelInstance *);
unsigned short xSTGetLocalizationEnum();
_GameOstrich zGameGetOstrich();
int zGameModeGet();
void zGameModeSwitch(eGameMode);
void zGameStateSwitch(int);
int zMenuRunning();
Sext::ePauseType zUIGetPauseType();
void zUIMgrSetScreenLetterBox(bool);
void zUISetPauseType(Sext::ePauseType);
#endif

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "RT/Engine/Core/x/xOGEntity.cpp"
#include "RT/Engine/Core/x/xGameFont.cpp"
#include "NG/Source/Engine/System/Time.h"
#include "NG/Source/Engine/Entities/ImmediatePrototypeEntity.h"
#include "NG/Source/Engine/Entities/ImmediateGeometryEntity.h"
#include "NG/Source/Engine/Graphics/Material.h"
#include "NG/Source/Engine/Graphics/Effect.h"
#include "NG/Source/Engine/Graphics/Sampler.h"
#include "NG/Source/Engine/Entities/TextureResourceEntity.h"
#include "NG/Source/Engine/Math/Matrix.h"
#include "NG/Source/Shared/ImmediateRender/ImmediateRenderUIImage.h"
#include "NG/Source/Engine/World/Entity.h"
#include "RT/Engine/Game/TriggerPhantom.cpp"
#include "NG/Source/Engine/Math/Vector.h"
#include "NG/Source/Tools/Havok/source/Common/Base/Types/Geometry/Aabb/hkAabb.h"
#include "NG/Source/Tools/Havok/source/Common/Base/Math/Matrix/hkTransform.inl"
#include "RT/Engine/Schema/GameSchema.h"
#include "NG/Source/Tools/Havok/source/Physics/Collide/Agent/Collidable/hkpCollidable.inl"
#include "NG/Source/Tools/Havok/source/Physics/Collide/Query/Collector/BodyPairCollector/hkpAllCdBodyPairCollector.inl"
#include "NG/Source/Tools/Havok/source/Physics/Dynamics/World/hkpWorldObject.h"
#include "RT/Engine/Game/zPlayer.h"
#include "NG/Source/Tools/Havok/source/Common/Base/Container/Array/hkArray.inl"
#include "NG/Source/Tools/Havok/source/Physics/Dynamics/Phantom/hkpShapePhantom.inl"
#include "NG/Source/Tools/Havok/source/Physics/Dynamics/Entity/hkpRigidBody.inl"
#include "NG/Source/Engine/Globals.h"
#include "RT/Engine/Game/zNPCBase.h"
#include "RT/Engine/Game/zNPCSteering.h"
#include "RT/Engine/Game/zNPCEntity.h"
#include "NG/Source/Tools/Havok/source/Common/Base/Math/Vector/Gc/hkGcVector4.inl"
#include "RT/Engine/Game/zAnimList.cpp"
#include "RT/Engine/Game/zCarryableObject.cpp"
#include "RT/Engine/Game/zCarryableObject.h"
#include "RT/Engine/Core/x/xMath3.h"
#include "NG/Source/Engine/Graphics/Renderable.h"
#include "RT/Engine/Game/zContextObject.cpp"
#include "RT/Engine/Game/zContextObjectPipe.cpp"
#include "RT/Engine/Game/zContextObjectPipe.h"
#include "RT/Engine/Game/zContextObjectPointJump.cpp"
#include "RT/Engine/Game/zContextObjectPointJump.h"
#include "RT/Engine/Game/zContextObjectPoleSwing.cpp"
#include "RT/Engine/Game/zDynaLightSpawnPt.cpp"
#include "RT/Engine/Game/zEnt.cpp"
#include "RT/Engine/Game/zEntSimpleObj.cpp"
#include "RT/Engine/Game/zDispatcher.cpp"
#include "RT/Engine/Game/zNPCSteeringFlocking.cpp"
#include "RT/Engine/Core/x/xSpringy.h"
#include "RT/Engine/Game/zGame.cpp"
#include "RT/Engine/Game/zNGLoadingScreen.cpp"
#include "RT/Engine/Game/zNGLoadingScreen.h"
#include "RT/Engine/Schema/DynAssets.h"
#include "RT/Engine/Game/zUI.h"
#include "RT/Engine/Core/x/xRand.h"
#include "RT/Engine/Game/zObjectLocator.cpp"
#include "RT/Engine/Game/zParticleLocator.cpp"
#include "RT/Engine/Game/zPlayerActionWallRun.cpp"
#include "RT/Engine/Game/zPlayerActionWallRun.h"
#include "RT/Engine/Game/zCommonPlayerActions.h"
#include "RT/Engine/Game/zTarget.cpp"
#include "RT/Engine/Game/zUIBox.cpp"
#include "RT/Engine/Game/zUIText.cpp"
#include "RT/Engine/Game/zUIFlashOnScreenText.cpp"
#include "RT/Engine/Game/zViewport.cpp"
#include "NG/Source/Engine/Graphics/Viewport.h"
#include "RT/Engine/Game/zWallePlayerActions.cpp"
#include "RT/Engine/Game/zWallePlayerActions.h"
#include "RT/Engine/Game/zScaleform.cpp"
#include "RT/Engine/Game/zLever.cpp"
#include "RT/Engine/Game/zPlayerActionWallClimb.cpp"
#include "RT/Engine/Game/zPlayerActionWallClimb.h"
#include "RT/Engine/Core/x/xCam.h"
#include "RT/Engine/Game/zUIText.h"
#include "RT/Engine/Game/zUIBox.h"
#include "RT/Engine/Game/zScaleform.h"
#include "RT/Engine/Game/zDynaLightSpawnPt.h"
#include "RT/Engine/Game/zContextObjectPoleSwing.h"
#include "NG/Source/Tools/Havok/source/Physics/Dynamics/Phantom/hkpPhantom.h"
#include "NG/Source/Tools/Havok/source/Physics/Dynamics/Phantom/hkpAabbPhantom.h"
#include "RT/Engine/Core/x/xOGEntityBasic.h"
#include "NG/Source/Engine/Math/Quaternion.h"
#include "RT/Engine/Core/x/xOGEntity.h"

// Functions without line information
// 0x801E2BD0, size 0x14
int System::Time::operator=(const System::Time &a0) {
    this->ticks = a0.ticks;
    return (int)this;
}

#ifdef NON_MATCHING
// 0x801E8940, size 0x4. Compiles, but does not match the original code.
Graphics::Sampler::Sampler() {
}
#endif

#ifdef NON_MATCHING
// 0x801E8950, size 0x1C. Compiles, but does not match the original code.
int Graphics::Sampler::operator=(const Graphics::Sampler &a0) {
    unsigned int t1 = a0.context.wad;
    unsigned int t2 = a0.context.mipmaplodbias.i;
    this->texture = a0.texture;
    this->context.wad = t1;
    this->context.mipmaplodbias.i = t2;
    return (int)this;
}
#endif

// 0x801E9AF0, size 0x58
// TODO: __dt__Q25World23_OGTriggerPhantomEntityFv

// 0x801E9C40, size 0x40
// TODO: __dt__Q25World23_OGTriggerPhantomSchemaFv

// 0x801EEA00, size 0x34
// TODO: __ct__10hkRotationFRC10hkRotation

// 0x801F24D0, size 0x58
// TODO: __dt__Q25World17_OGAnimListEntityFv

// 0x801F2620, size 0x40
// TODO: __dt__Q25World17_OGAnimListSchemaFv

// 0x801F2BC0, size 0x40
// TODO: __dt__Q25World42xOGSchema<Q25World21CarryableObjectEntity>Fv

// 0x801F2F30, size 0x40
// TODO: __dt__16zCarryableObjectFv

// 0x801F7CE0, size 0x40
// TODO: __dt__Q25World31xOGSchema<Q25World10PipeEntity>Fv

// 0x801F8FF0, size 0x58
// TODO: __dt__Q25World18_OGPointJumpEntityFv

// 0x801F9140, size 0x40
// TODO: __dt__Q25World18_OGPointJumpSchemaFv

// 0x801F9B60, size 0x58
// TODO: __dt__Q25World30_OGDynaLightSpawnPtAssetEntityFv

// 0x801F9CB0, size 0x40
// TODO: __dt__Q25World30_OGDynaLightSpawnPtAssetSchemaFv

// 0x801FBD90, size 0x40
// TODO: __dt__Q25World39xOGSchema<Q25World18SimpleObjectEntity>Fv

// 0x801FE210, size 0x58
// TODO: __dt__Q25World19_OGDispatcherEntityFv

// 0x801FE360, size 0x40
// TODO: __dt__Q25World19_OGDispatcherSchemaFv

// 0x80205990, size 0x58
// TODO: __dt__Q25World22_OGLoadingScreenEntityFv

// 0x80205AE0, size 0x40
// TODO: __dt__Q25World22_OGLoadingScreenSchemaFv

// 0x8020ECD0, size 0x58
// TODO: __dt__Q25World15_OGUI_BoxEntityFv

// 0x8020EE20, size 0x40
// TODO: __dt__Q25World15_OGUI_BoxSchemaFv

// 0x8020F2A0, size 0x58
// TODO: __dt__Q25World16_OGUI_TextEntityFv

// 0x8020F3F0, size 0x40
// TODO: __dt__Q25World16_OGUI_TextSchemaFv

// 0x8020F490, size 0x58
// TODO: __dt__Q25World24_OGStringReferenceEntityFv

// 0x8020F5E0, size 0x40
// TODO: __dt__Q25World24_OGStringReferenceSchemaFv

// 0x80210460, size 0x58
// TODO: __dt__Q25World32_OGUI_Flash_On_Screen_TextEntityFv

// 0x802105B0, size 0x40
// TODO: __dt__Q25World32_OGUI_Flash_On_Screen_TextSchemaFv

// 0x80221390, size 0x58
// TODO: __dt__Q25World24_OGScaleformPlayerEntityFv

// 0x802214E0, size 0x40
// TODO: __dt__Q25World24_OGScaleformPlayerSchemaFv

// 0x80227A30, size 0x58
// TODO: __dt__Q25World14_OGLeverEntityFv

// 0x80227B80, size 0x40
// TODO: __dt__Q25World14_OGLeverSchemaFv

// 0x80228BF0, size 0x58
// TODO: __dt__Q25World24_OGSurfaceGamePlayEntityFv

// 0x80228D40, size 0x40
// TODO: __dt__Q25World24_OGSurfaceGamePlaySchemaFv

// 0x8022A760, size 0x58
// TODO: __dt__Q25World69xOGEntityBasic<Q25World10PipeEntity,Q24Sext23zContextObjectPipeAsset>Fv

// 0x8022A8A0, size 0x68
// TODO: __dt__27SimpleShapePhantomCollectorFv

// 0x8022A910, size 0x68
// TODO: __dt__20AabbPhantomCollectorFv

// 0x8022A980, size 0x40
// TODO: __dt__14TriggerPhantomFv

// 0x8022A9C0, size 0x40
// TODO: __dt__12zGlideObjectFv

// 0x8022AA00, size 0x40
// TODO: __dt__11zBombObjectFv

// 0x8022AA40, size 0x5C
// TODO: __dt__Q25World21CarryableObjectEntityFv

// 0x8022AAA0, size 0x40
// TODO: __dt__23zContextObjectPoleSwingFv

// 0x8022AAE0, size 0x40
// TODO: __dt__23zContextObjectPointJumpFv

// 0x8022AB20, size 0x40
// TODO: __dt__18zContextObjectPipeFv

// 0x8022AB60, size 0x5C
// TODO: __dt__Q25World10PipeEntityFv

// 0x8022ABC0, size 0x5C
// TODO: __dt__Q25World18SimpleObjectEntityFv

// 0x8022AC20, size 0x68
// TODO: __dt__6zUIBoxFv

// 0x8022AC90, size 0x40
// TODO: __dt__20zPlayerActionWallRunFv

// 0x8022ACD0, size 0x40
// TODO: __dt__24zPlayerActionWallRunJumpFv

// 0x8022AD10, size 0x40
// TODO: __dt__16zWallePlayerIdleFv

// 0x8022AD50, size 0x40
// TODO: __dt__16zWallePlayerWalkFv

// 0x8022AD90, size 0x40
// TODO: __dt__15zWallePlayerRunFv

// 0x8022ADD0, size 0x40
// TODO: __dt__16zWallePlayerDashFv

// 0x8022AE10, size 0x40
// TODO: __dt__20zWallePlayerSkidStopFv

// 0x8022AE50, size 0x40
// TODO: __dt__16zWallePlayerSlipFv

// 0x8022AE90, size 0x40
// TODO: __dt__21zWallePlayerWalkStartFv

// 0x8022AED0, size 0x40
// TODO: __dt__16zWallePlayerJumpFv

// 0x8022AF10, size 0x40
// TODO: __dt__16zWallePlayerFallFv

// 0x8022AF50, size 0x40
// TODO: __dt__16zWallePlayerLandFv

// 0x8022AF90, size 0x40
// TODO: __dt__21zWallePlayerHitLaunchFv

// 0x8022AFD0, size 0x40
// TODO: __dt__20zWallePlayerShootGunFv

// 0x8022B010, size 0x40
// TODO: __dt__21zWallePlayerThrowCubeFv

// 0x8022B050, size 0x40
// TODO: __dt__22zWallePlayerSwitchCubeFv

// 0x8022B090, size 0x40
// TODO: __dt__24zWallePlayerZeroPointHitFv

// 0x8022B0D0, size 0x40
// TODO: __dt__27zWallePlayerZeroPointLaunchFv

// 0x8022B110, size 0x40
// TODO: __dt__25zWallePlayerZeroPointLandFv

// 0x8022B150, size 0x40
// TODO: __dt__20zWallePlayerIntoCubeFv

// 0x8022B190, size 0x40
// TODO: __dt__24zWallePlayerCompactTrashFv

// 0x8022B1D0, size 0x40
// TODO: __dt__19zWallePlayerReverseFv

// 0x8022B210, size 0x40
// TODO: __dt__21zWallePlayerStorkJumpFv

// 0x8022B250, size 0x40
// TODO: __dt__20zWallePlayerDefeatedFv

// 0x8022B290, size 0x40
// TODO: __dt__30zWallePlayerContextSwitchLeverFv

// 0x8022B2D0, size 0x40
// TODO: __dt__36zWallePlayerContextFixVendingMachineFv

// 0x8022B310, size 0x40
// TODO: __dt__31zWallePlayerContextOverHeadGrabFv

// 0x8022B350, size 0x40
// TODO: __dt__29zWallePlayerContextPickUpCubeFv

// 0x8022B390, size 0x40
// TODO: __dt__22zWallePlayerRegenerateFv

// 0x8022B3D0, size 0x40
// TODO: __dt__18zWallePlayerMGLoseFv

// 0x8022B410, size 0x40
// TODO: __dt__17zWallePlayerCheatFv

// 0x8022B450, size 0x40
// TODO: __dt__23zLeverCollisionListenerFv

// 0x8022B490, size 0x40
// TODO: __dt__6zLeverFv

// 0x8022B4D0, size 0x40
// TODO: __dt__22zPlayerActionWallClimbFv

// 0x8022B510, size 0x40
// TODO: __dt__26zPlayerActionWallClimbJumpFv

// 0x8022BD40, size 0x10
// TODO: __ct__Q219@unnamed@WAD04_cpp@14tl_cache_entryFv

// 0x8022BD50, size 0x40
// TODO: __dt__9zViewportFv

// 0x8022BD90, size 0x1C
// TODO: __arraydtor$135183

// 0x8022C650, size 0x8
// TODO: @216@movieStopped__10zScaleformFv

// 0x8022C660, size 0x8
// TODO: @216@refreshTargetLoc__10zScaleformFPf

// 0x8022C670, size 0x8
// TODO: @216@refreshViewport__10zScaleformFv

// 0x8022C680, size 0x8
// TODO: @216@sendEvent__10zScaleformFPvPcPc

// 0x8022C690, size 0x8
// TODO: @4@__dt__23zLeverCollisionListenerFv

