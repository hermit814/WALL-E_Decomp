// Unity build: the original WAD03.cpp pulls the files below into one translation unit.
#define UNIT_RTWAD03
#define INLINE_DTORS
#include "walle/types.h"

// Functions and globals defined in other units, or later in this one
extern char *ACCECTP_PAD_DEFAULT;
extern char *ACCECTP_PAD_FLIPPED;
namespace Memory { void *AllocGlobalHeap(unsigned long, Memory::GlobalHeapEnum, eMemMgrTag, bool); }
extern char *BACK_PAD_DEFAULT;
extern char *BACK_PAD_FLIPPED;
namespace PerfDisplay { int FrameSkip(); }
namespace Memory { void FreeGlobalHeap(void *, Memory::GlobalHeapEnum); }
int GetAssetTypeIndex(unsigned int);
namespace zPlayerInputNS { zPlayerInput *GetDebugPad(); }
namespace zPlayerInputNS { zPlayerInputPadMgr *GetPadManager(); }
namespace PerfDisplay { int IsSuperSlowOn(); }
namespace Math { void Lerp(Math::Vector &, const Math::Vector &, const Math::Vector &, float); }
namespace zPOWManagerNS { extern int POWGroupTID; }
extern unsigned int SCENE_ID_MNU_START;
void SoundFXEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *);
void TunnelCurveEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *);
namespace  { void UIEventHandler(xBase *, xBase *, unsigned int, Sext::EventAny *); }
extern float afterTimer;
extern "C" double atan2(double, double);
extern unsigned int enableScreenAdj;
extern int enableSuperSoaker;
namespace PerfDisplay { extern int gFrameSkip; }
namespace  { unsigned int gNextSceneID; }
extern unsigned int gSoak;
namespace PerfDisplay { extern int gSuperSlow; }
extern zGlobals globals;
extern "C" void *memset(void *, int, unsigned long);
namespace ObjectSystemUber { extern int obj_systems_size; }
namespace zPlayerInputNS { extern zPlayerInputPadMgr padManager; }
namespace UIMgr { extern bool pauseEnabled; }
extern Sext::ePauseType pause_type;
extern ReverbManager reverbMgrInstance;
namespace  { zSoundModule *sMod; }
namespace  { System::Thread s_soundAssetPreloadThread; }
extern bool screenLetterBoxActive;
namespace  { void (*signalHandler)(zUI *, unsigned long long, unsigned int, Sext::EventAny *, void *); }
namespace  { void *signalUser; }
extern zSoundModule soundMod;
extern bool uiAnyActive;
float xAngleClampFast(float);
void xBaseInit(xBase *, const xBaseAsset *);
void xHavok_RemoveFromSimWorldConstraint(hkpConstraintInstance *);
void xMat3x3Euler(xMat3x3 *, const xVec3 *);
void *xMemAlloc(Memory::GlobalHeapEnum, unsigned int, int, eMemMgrTag);
void xModelEval(xModelInstance *);
xModelInstance *xModelInstanceAllocReuse(void *, unsigned short, unsigned char, unsigned char *, xModelInstance *);
void xModelUpdate(xModelInstance *, float);
void xSTDisconnect(unsigned int, int);
void *xSTFindAsset(unsigned long long, unsigned int *);
unsigned short xSTGetLocalizationEnum();
float xSTLoadStep(unsigned int);
int xSTPreLoadScene(unsigned int, void *, int, int, const char *);
int xSTQueueSceneAssets(unsigned int, int);
void xSerialWipeMainBuffer();
void xSkyDome_EmptyRender(xEnt *);
unsigned int xStrHash(const char *);
unsigned long long xUIDMgrFindUID(unsigned int);
float xrand_GenRandFloat();
void zEntEvent(xBase *, unsigned int, xBase *, unsigned int, Sext::EventAny *, ForceEvent);
void zEntUpdate(zEnt *, zScene *, float);
int zGameIsPaused();
void zOneLinerSystemPlay(zPlayer *, zOneLinerTypes);
void zPortalEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *);
void zSaveLoadEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *);
void zScriptInit(xBase *, Sext::Script *);
void zSoundAsset_Unregister(zSoundAsset *);
void zTriggerInit(zTrigger *, xEntAsset *);
zCam *zViewportGetCamera(int);
#ifdef NON_MATCHING
namespace zRunEntLaserNS { extern float DEFAULT_LIFESPAN; }
namespace zRunEntLaserNS { extern float DEFAULT_SPEED; }
namespace Overseer { Overseer::ScadMgr *GetScadManager(); }
namespace Graphics { Graphics::View *HackGetScreenView(); }
namespace PerfDisplay { void RenderPercent(float, int, unsigned char, unsigned char, unsigned char); }
namespace PerfDisplay { void RenderTick(float, int, int); }
namespace zPlayerInputNS { extern ButtonMap defaultButtonMap[107]; }
extern zPOWManager gPOWManager;
extern zProjectileManager gProjectileManager;
namespace zWallePlayerRumble { extern xRumble::compositeEffect rumbleEffects[1]; }
namespace  { namespace zEvePlayerRumble { xRumble::compositeEffect rumbleEffects[1]; } }
namespace  { World::ImmediatePrototypeEntity *sActiveEntity; }
extern xBox sUnitBox;
namespace  { zSoundAssetPreloadRunnable s_soundAssetPreloadRunner; }
void sphere_damage(xEnt *, const xVec3 &, float, float, float, float, float, float, zHitSource, zHitTarget, unsigned int, const xVec3 *);
namespace Math { extern Math::Vector4 vec4Zero; }
namespace zPlayerInputNS { extern ButtonMap wiiButtonMap[107]; }
void xAnimPlaySetState(xAnimSingle *, xAnimState *, float);
void xEntDriveUpdate(xEntDrive *, xScene *, float);
void xEntMove(xEnt *, xScene *, float);
short xFFXAddEffect(xEnt *, xFFX *);
xFFX *xFFXAlloc();
xFFXShakeState *xFFXShakeAlloc();
void xFFXShakeFree(xFFXShakeState *);
void xFFXShakeUpdateEnt(xEnt *, xScene *, float, void *);
void xHavok_RemoveFromSimWorldPhantom(hkpShapePhantom *);
void xMat3x3Euler(xMat3x3 *, float, float, float);
void xMat3x3Init(xMat3x3 *, const xVec3 *, const xVec3 *, const xVec3 *);
void xModelInstanceFree(xModelInstance *, bool);
void *xSTFindAssetByType(unsigned int, int, unsigned int *);
void xSweptSpherePrepare(xSweptSphere *, const xVec3 *, const xVec3 *, float, int, unsigned int);
extern xGlobals *xglobals;
bool zCheatGetSaveAllowed();
void zEntAnimEventCore(xModelInstance *, xAnimTable *, unsigned int, Sext::EventAny *, xEnt *);
void zModuleMgr_RegisterModule(zModule *, int, const char *, enModulePriority, enModulePriority);
void zProjectileTypes_Prepare();
void zSceneSave(zScene *, bool);
void zShrapnel_DefaultInit(zFXScriptSpawnPt *, Sext::ShrapnelAssetDef *, xModelInstance *, World::ModelInstanceAsset *);
Graphics::Viewport *zViewportGetFullscreenUIViewport();
#endif

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "RT/Engine/Game/zEvePlayerActions.cpp"
#include "RT/Engine/Game/zEvePlayerActions.h"
#include "RT/Engine/Core/x/xMathInlines.h"
#include "RT/Engine/Game/zObjectSystemUber.cpp"
#include "NG/Source/Engine/Math/Vector.h"
#include "RT/Engine/Core/x/xVec3Inlines.h"
#include "RT/Engine/Core/x/xRand.h"
#include "RT/Engine/Core/x/xMath3.h"
#include "RT/Engine/Game/zParticleSystemUber.cpp"
#include "RT/Engine/Core/x/xParticleUtilities.h"
#include "RT/Engine/Game/zParticleGeneratorSpawnPt.h"
#include "NG/Source/Engine/Math/VectorPC.inl"
#include "NG/Source/Engine/Math/MathUtil.h"
#include "NG/Source/Engine/Entities/ImmediatePrototypeEntity.h"
#include "NG/Source/Engine/World/Entity.h"
#include "PowerPC_EABI_Support/Msl/Msl_C/PPC_EABI/Include/math_ppc.h"
#include "RT/Engine/Game/zParticleGenerator.h"
#include "RT/Engine/Game/zViewport.h"
#include "RT/Engine/Game/zPerformanceDisplay.cpp"
#include "NG/Source/Engine/Memory/Global.h"
#include "RT/Engine/Game/zPhysicsObject.cpp"
#include "NG/Source/Tools/Havok/source/Physics/Collide/Filter/Group/hkpGroupFilter.inl"
#include "NG/Source/Tools/Havok/source/Physics/Dynamics/World/hkpWorldObject.inl"
#include "NG/Source/Tools/Havok/source/Physics/Dynamics/Entity/hkpRigidBody.inl"
#include "NG/Source/Tools/Havok/source/Common/Base/Types/hkBaseTypes.h"
#include "NG/Source/Tools/Havok/source/Common/Base/Math/Matrix/hkTransform.inl"
#include "RT/Engine/Game/zPhysicsObjectEntity.cpp"
#include "RT/Engine/Game/zPIDController.cpp"
#include "RT/Engine/Core/x/xVec3.h"
#include "NG/Source/Engine/Util/ReferenceCounter.h"
#include "RT/Engine/Game/zPlatform.cpp"
#include "RT/Engine/Game/zPlayer.cpp"
#include "NG/Source/Engine/Math/Matrix.h"
#include "RT/Engine/Core/x/xEvent.h"
#include "RT/Engine/Game/zPlayer.h"
#include "RT/Engine/Game/zPlayerAction.cpp"
#include "RT/Engine/Game/zPlayerBase.cpp"
#include "RT/Engine/Game/zPlayerRigidBodyCollisionListener.cpp"
#include "RT/Engine/Game/zPlayerConstrainer.cpp"
#include "RT/Engine/Game/zPlayerContainer.cpp"
#include "RT/Engine/Game/zPlayerHeadTracker.cpp"
#include "RT/Engine/Game/zPlayerInput.cpp"
#include "RT/Engine/Game/zPlayerInventory.cpp"
#include "RT/Engine/Game/zPlayerLocationPlatform.cpp"
#include "RT/Engine/Game/zPlayerOneLinerData.cpp"
#include "RT/Engine/Game/zPlayerResources.cpp"
#include "RT/Engine/Game/zPolygonalVolume.cpp"
#include "RT/Engine/Game/zPortal.cpp"
#include "RT/Engine/Game/zPowerSurge.cpp"
#include "RT/Engine/Game/zPOWGroup.cpp"
#include "RT/Engine/Game/zPOWManager.h"
#include "RT/Engine/Game/zPOWManager.cpp"
#include "RT/Engine/Game/zPOWObject.cpp"
#include "RT/Engine/Game/zProjectile.cpp"
#include "RT/Engine/Game/zProjectileTrajectory.h"
#include "RT/Engine/Game/zProjectileController.h"
#include "RT/Engine/Game/zProjectileCollision.cpp"
#include "RT/Engine/Game/zProjectileCollisionListener.cpp"
#include "NG/Source/Tools/Havok/source/Common/Base/Math/Vector/Gc/hkGcVector4.inl"
#include "NG/Source/Tools/Havok/source/Physics/Dynamics/Phantom/hkpPhantom.inl"
#include "RT/Engine/Game/zProjectileController.cpp"
#include "RT/Engine/Game/zProjectileEntity.cpp"
#include "RT/Engine/Game/zProjectileHavok.cpp"
#include "RT/Engine/Game/zProjectileCollisionListener.h"
#include "RT/Engine/Game/zProjectileManager.h"
#include "RT/Engine/Game/zProjectileManager.cpp"
#include "RT/Engine/Game/zProjectileTrajectory.cpp"
#include "NG/Source/Tools/Havok/source/Common/Base/Types/Geometry/Aabb/hkAabb.inl"
#include "NG/Source/Tools/Havok/source/Physics/Dynamics/Phantom/hkpPhantom.h"
#include "NG/Source/Tools/Havok/source/Physics/Dynamics/Phantom/hkpAabbPhantom.inl"
#include "RT/Engine/Game/zProjectile.h"
#include "RT/Engine/Game/zNPCEntity.h"
#include "NG/Source/Tools/Havok/source/Physics/Utilities/CharacterControl/CharacterProxy/hkpCharacterProxyCinfo.h"
#include "NG/Source/Tools/Havok/source/Common/Base/Container/Array/hkArray.inl"
#include "RT/Engine/Game/zProjectileTypes.cpp"
#include "RT/Engine/Game/zProjectileSpawner.cpp"
#include "RT/Engine/Game/zPushableObject.cpp"
#include "RT/Engine/Game/zRandDistribution.cpp"
#include "RT/Engine/Game/zReference.cpp"
#include "RT/Engine/Game/zWallePlayer.cpp"
#include "NG/Source/Tools/Havok/source/Physics/Utilities/CharacterControl/CharacterProxy/hkpCharacterProxy.h"
#include "NG/Source/Tools/Havok/source/Common/Base/Object/hkReferencedObject.h"
#include "RT/Engine/Game/zWallePlayerCharacterProxyCollisionListener.h"
#include "RT/Engine/Game/zTarget.h"
#include "RT/Engine/Game/zLaser.h"
#include "RT/Engine/Game/zWallePlayer.h"
#include "RT/Engine/Game/zPlayerRigidbodyCollisionListener.h"
#include "RT/Engine/Game/zCommonPlayer.h"
#include "RT/Engine/Game/zNPCManager.h"
#include "NG/Source/Engine/Math/Quaternion.h"
#include "NG/Source/Engine/Math/MatrixPC.inl"
#include "RT/Engine/Game/zEvePlayer.cpp"
#include "RT/Engine/Core/x/xUtil.h"
#include "RT/Engine/Game/zUI.h"
#include "RT/Engine/Game/zEvePlayer.h"
#include "RT/Engine/Game/zRibbon.cpp"
#include "RT/Engine/Game/zRibbonEmitter.cpp"
#include "RT/Engine/Game/zRichPresenceMgr.h"
#include "RT/Engine/Game/zRichPresenceMgr.cpp"
#include "RT/Engine/Game/zRuntimeEntity.cpp"
#include "RT/Engine/Game/zRuntimeEntity.h"
#include "RT/Engine/Game/zRuntimeEntityFX.cpp"
#include "RT/Engine/Game/zRunEntLaser.cpp"
#include "RT/Engine/Game/zScene.cpp"
#include "RT/Engine/Game/zCatapult.h"
#include "RT/Engine/Game/zSceneDependency.cpp"
#include "RT/Engine/Game/zScript.cpp"
#include "RT/Engine/Game/zShrapnel.cpp"
#include "RT/Engine/Game/zShrapnel.h"
#include "RT/Engine/Core/x/xModel.h"
#include "RT/Engine/Game/zShrapnelLauncher.cpp"
#include "RT/Engine/Game/zShrapnelSpawnPt.cpp"
#include "RT/Engine/Game/zSound.cpp"
#include "RT/Engine/Game/zSoundBank.cpp"
#include "RT/Engine/Game/zSoundFX.cpp"
#include "RT/Engine/Game/zSoundReverb.cpp"
#include "RT/Engine/Game/zSoundPhysics.cpp"
#include "RT/Engine/Game/zSoundProgMgr.cpp"
#include "RT/Engine/Game/zSoundsNamed.cpp"
#include "RT/Engine/Game/zSoundWalleEngine.cpp"
#include "RT/Engine/Game/zSpringboard.cpp"
#include "RT/Engine/Game/zSpringboard.h"
#include "RT/Engine/Game/zSurface.cpp"
#include "RT/Engine/Game/zSweptCircle.cpp"
#include "RT/Engine/Game/zTextBox.cpp"
#include "RT/Engine/Game/zTortureChamber.cpp"
#include "RT/Engine/Game/zTrigger.cpp"
#include "RT/Engine/Game/zTriggerEntity.cpp"
#include "RT/Engine/Game/zTriggerEntity.h"
#include "RT/Engine/Game/zTunnelCurve.cpp"
#include "RT/Engine/Game/zUI.cpp"
#include "RT/Engine/Game/zUIController.cpp"
#include "RT/Engine/Game/zUIGroup.cpp"
#include "RT/Engine/Game/zUIImage.cpp"
#include "NG/Source/Shared/ImmediateRender/ImmediateRenderUIImage.h"
#include "NG/Source/Engine/Graphics/Renderable.h"
#include "RT/Engine/Game/zUIMgr.cpp"
#include "RT/Engine/Game/zUIModel.cpp"
#include "RT/Engine/Game/zUIUserString.cpp"
#include "RT/Engine/Game/zVar.cpp"
#include "RT/Engine/Game/zWallNet.cpp"
#include "RT/Engine/Game/zWallNetFrustum.cpp"
#include "RT/Engine/Game/zWallNetPosition.cpp"
#include "RT/Engine/Game/zWallNet.h"
#include "RT/Engine/Game/zWalleProjectileManager.cpp"
#include "RT/Engine/Game/zWallePlayerCharacterProxyCollisionListener.cpp"
#include "RT/Engine/Game/zUIController.h"
#include "RT/Engine/Game/zUIText.h"
#include "RT/Engine/Game/zUIModel.h"
#include "RT/Engine/Game/zShrapnelSpawnPt.h"
#include "RT/Engine/Game/zProjectileCollision.h"
#include "RT/Engine/Game/zPlatform.h"
#include "RT/Engine/Game/zParticleSystemUber.h"
#include "NG/Source/Engine/Graphics/RenderMode.h"
#include "RT/Engine/Game/zObjectSystemUber.h"
#include "RT/Engine/Game/zSoundProgAsset.h"
#include "NG/Source/Engine/Entities/RenderCustomizerEntity.h"
#include "RT/Engine/Game/zRunEntLaser.h"
#include "RT/Engine/Game/zUIImage.h"
#include "RT/Engine/Game/zFactory.h"
#include "RT/Engine/Core/x/xOGEntity.h"
#include "RT/Engine/Game/zProjectileSpawner.h"

// Functions without line information
#ifdef NON_MATCHING
// 0x80162850, size 0x4. Compiles, but does not match the original code.
Graphics::BroadBound::BroadBound() {
}
#endif

// 0x801645C0, size 0xBC
// TODO: __as__Q219zParticleSystemUber17particle_instanceFRCQ219zParticleSystemUber17particle_instance

// 0x801671A0, size 0x40
// TODO: __dt__Q25World35xOGSchema<Q25World14PlatformEntity>Fv

// 0x8016D7D0, size 0x24
// TODO: __as__Q24Math6VectorFRCQ24Math6Vector

// 0x8016D820, size 0x40
// TODO: __dt__Q25World35xOGSchema<Q25World14PlayerEntityOG>Fv

// 0x80176E30, size 0x40
// TODO: __dt__Q218zPlayerInputPadMgr7PadDataFv

// 0x80176F80, size 0x30
zPlayerInputPadMgr::PadData::PadData() {
}

// 0x80179F80, size 0x58
// TODO: __dt__Q25World43_OGPlayer_Location_Platform_ConnectorEntityFv

// 0x8017A0D0, size 0x40
// TODO: __dt__Q25World43_OGPlayer_Location_Platform_ConnectorSchemaFv

// 0x8017C640, size 0x58
// TODO: __dt__Q25World24_OGPolygonalVolumeEntityFv

// 0x8017C790, size 0x40
// TODO: __dt__Q25World24_OGPolygonalVolumeSchemaFv

// 0x8017D230, size 0x58
// TODO: __dt__Q25World15_OGPortalEntityFv

// 0x8017D380, size 0x40
// TODO: __dt__Q25World15_OGPortalSchemaFv

// 0x8017E340, size 0x58
// TODO: __dt__Q25World17_OGPOWGroupEntityFv

// 0x8017E490, size 0x40
// TODO: __dt__Q25World17_OGPOWGroupSchemaFv

// 0x80182390, size 0x58
// TODO: __dt__Q25World18_OGPOWObjectEntityFv

// 0x801824E0, size 0x40
// TODO: __dt__Q25World18_OGPOWObjectSchemaFv

// 0x8018E8A0, size 0x58
// TODO: __dt__Q25World24_OGProjectileAssetEntityFv

// 0x8018E9F0, size 0x40
// TODO: __dt__Q25World24_OGProjectileAssetSchemaFv

// 0x8018EB30, size 0x58
// TODO: __dt__Q25World26_OGProjectileSpawnerEntityFv

// 0x8018EC80, size 0x40
// TODO: __dt__Q25World26_OGProjectileSpawnerSchemaFv

// 0x8018F400, size 0x314
// TODO: __dt__28hkSpawnerCdBodyPairCollectorFv

// 0x8018F990, size 0x58
// TODO: __dt__Q25World24_OGPushable_ObjectEntityFv

// 0x8018FAE0, size 0x40
// TODO: __dt__Q25World24_OGPushable_ObjectSchemaFv

// 0x80190530, size 0x58
// TODO: __dt__Q25World18_OGReferenceEntityFv

// 0x80190680, size 0x40
// TODO: __dt__Q25World18_OGReferenceSchemaFv

// 0x80197560, size 0x4C
// TODO: __as__11hkTransformFRC11hkTransform

// 0x801975D0, size 0xADC
// TODO: __dt__32TriggerIdentifyingPointCollectorFv

// 0x80198660, size 0xDF0
// TODO: __dt__24WalleProxyStartCollectorFv

// 0x801A2CC0, size 0x40
// TODO: __dt__19TreadPointCollectorFv

// 0x801A4850, size 0x40
// TODO: __dt__20zWalleCubeLOSCheckerFv

// 0x801ADAD0, size 0x40
// TODO: __dt__Q219@unnamed@WAD03_cpp@16EveGroundCheckerFv

// 0x801AE0B0, size 0x58
// TODO: __dt__Q25World15_OGRibbonEntityFv

// 0x801AE200, size 0x40
// TODO: __dt__Q25World15_OGRibbonSchemaFv

// 0x801AE7B0, size 0x58
// TODO: __dt__Q25World22_OGRibbonEmitterEntityFv

// 0x801AE900, size 0x40
// TODO: __dt__Q25World22_OGRibbonEmitterSchemaFv

// 0x801AEED0, size 0x58
// TODO: __dt__Q25World27_OGRuntimeEntityAssetEntityFv

// 0x801AF020, size 0x40
// TODO: __dt__Q25World27_OGRuntimeEntityAssetSchemaFv

// 0x801B1B60, size 0x40
// TODO: __dt__22zRunEntLaserLOSCheckerFv

// 0x801B1C00, size 0x58
// TODO: __dt__Q25World14_OGSceneEntityFv

// 0x801B1D50, size 0x40
// TODO: __dt__Q25World14_OGSceneSchemaFv

// 0x801BB730, size 0x58
// TODO: __dt__Q25World15_OGScriptEntityFv

// 0x801BB880, size 0x40
// TODO: __dt__Q25World15_OGScriptSchemaFv

// 0x801BBEE0, size 0x58
// TODO: __dt__Q25World25_OGShrapnelAssetDefEntityFv

// 0x801BC030, size 0x40
// TODO: __dt__Q25World25_OGShrapnelAssetDefSchemaFv

// 0x801BE080, size 0x58
// TODO: __dt__Q25World25_OGShrapnelLauncherEntityFv

// 0x801BE1D0, size 0x40
// TODO: __dt__Q25World25_OGShrapnelLauncherSchemaFv

// 0x801BE2C0, size 0x58
// TODO: __dt__Q25World29_OGShrapnelSpawnPtAssetEntityFv

// 0x801BE410, size 0x40
// TODO: __dt__Q25World29_OGShrapnelSpawnPtAssetSchemaFv

// 0x801BE630, size 0x40
// TODO: __dt__12zSoundModuleFv

// 0x801C1260, size 0x40
// TODO: __dt__Q25World43xOGSchema<Q25World22xOGEntitySoundBankWrap>Fv

// 0x801C1300, size 0x58
// TODO: __dt__Q25World16_OGSoundFXEntityFv

// 0x801C1450, size 0x40
// TODO: __dt__Q25World16_OGSoundFXSchemaFv

// 0x801C1820, size 0x40
// TODO: __dt__Q219@unnamed@WAD03_cpp@26zSoundAssetPreloadRunnableFv

// 0x801C26F0, size 0x58
// TODO: __dt__Q25World20_OGSoundsNamedEntityFv

// 0x801C2840, size 0x40
// TODO: __dt__Q25World20_OGSoundsNamedSchemaFv

// 0x801C3060, size 0x40
// TODO: __dt__Q25World38xOGSchema<Q25World17SpringboardEntity>Fv

// 0x801C3D80, size 0x40
// TODO: __dt__8xSurfaceFv

// 0x801C45E0, size 0x58
// TODO: __dt__Q25World17_OGtext_boxEntityFv

// 0x801C4730, size 0x40
// TODO: __dt__Q25World17_OGtext_boxSchemaFv

// 0x801C4D50, size 0x58
// TODO: __dt__Q25World23_OGTortureChamberEntityFv

// 0x801C4EA0, size 0x40
// TODO: __dt__Q25World23_OGTortureChamberSchemaFv

// 0x801C5030, size 0x40
// TODO: __dt__22zTortureChamberManagerFv

// 0x801C52F0, size 0x58
// TODO: __dt__Q25World18_OGTriggerOGEntityFv

// 0x801C5440, size 0x40
// TODO: __dt__Q25World18_OGTriggerOGSchemaFv

// 0x801C6430, size 0x58
// TODO: __dt__Q25World19_OGTriggerEntEntityFv

// 0x801C6580, size 0x40
// TODO: __dt__Q25World19_OGTriggerEntSchemaFv

// 0x801C72E0, size 0x58
// TODO: __dt__Q25World20_OGTunnelCurveEntityFv

// 0x801C7430, size 0x40
// TODO: __dt__Q25World20_OGTunnelCurveSchemaFv

// 0x801CBC50, size 0x58
// TODO: __dt__Q25World22_OGUI_ControllerEntityFv

// 0x801CBDA0, size 0x40
// TODO: __dt__Q25World22_OGUI_ControllerSchemaFv

// 0x801CC020, size 0x58
// TODO: __dt__Q25World17_OGUI_GroupEntityFv

// 0x801CC170, size 0x40
// TODO: __dt__Q25World17_OGUI_GroupSchemaFv

// 0x801CCDA0, size 0x58
// TODO: __dt__Q25World17_OGUI_ImageEntityFv

// 0x801CCEF0, size 0x40
// TODO: __dt__Q25World17_OGUI_ImageSchemaFv

// 0x801CF000, size 0x58
// TODO: __dt__Q25World18_OGUI_MotionEntityFv

// 0x801CF150, size 0x40
// TODO: __dt__Q25World18_OGUI_MotionSchemaFv

// 0x801D0080, size 0x40
// TODO: __dt__Q25World36xOGSchema<Q25World15_UI_ModelEntity>Fv

// 0x801D0A00, size 0x58
// TODO: __dt__Q25World23_OGUI_User_StringEntityFv

// 0x801D0B50, size 0x40
// TODO: __dt__Q25World23_OGUI_User_StringSchemaFv

// 0x801D0F60, size 0x40
// TODO: __dt__7zUITextFv

// 0x801D2350, size 0x58
// TODO: __dt__Q25World16_OGWallNetEntityFv

// 0x801D24A0, size 0x40
// TODO: __dt__Q25World16_OGWallNetSchemaFv

// 0x801D91C0, size 0x58
// TODO: __dt__Q25World22xOGEntitySoundBankWrapFv

// 0x801DA7C0, size 0x5C
// TODO: __dt__8zUIImageFv

// 0x801DA820, size 0x40
// TODO: __dt__16zProjectileHavokFv

// 0x801DA860, size 0x40
// TODO: __dt__12zTunnelCurveFv

// 0x801DA8A0, size 0x68
// TODO: __dt__10zEvePlayerFv

// 0x801DA910, size 0x40
// TODO: __dt__15zEvePlayerCheatFv

// 0x801DA950, size 0x40
// TODO: __dt__14zEvePlayerIdleFv

// 0x801DA990, size 0x40
// TODO: __dt__13zEvePlayerFlyFv

// 0x801DA9D0, size 0x40
// TODO: __dt__15zEvePlayerBoostFv

// 0x801DAA10, size 0x40
// TODO: __dt__15zEvePlayerBrakeFv

// 0x801DAA50, size 0x40
// TODO: __dt__20zEvePlayerBoostBrakeFv

// 0x801DAA90, size 0x40
// TODO: __dt__20zEvePlayerTurnAroundFv

// 0x801DAAD0, size 0x40
// TODO: __dt__14zEvePlayerScanFv

// 0x801DAB10, size 0x40
// TODO: __dt__18zEvePlayerDefeatedFv

// 0x801DAB50, size 0x40
// TODO: __dt__17zEvePlayerDamagedFv

// 0x801DAB90, size 0x40
// TODO: __dt__14zPhysicsObjectFv

// 0x801DABD0, size 0x40
// TODO: __dt__9zPOWGroupFv

// 0x801DAC10, size 0x40
// TODO: __dt__17zObjectSystemUberFv

// 0x801DAC50, size 0x40
// TODO: __dt__20zObjectGeneratorUberFv

// 0x801DAC90, size 0x40
// TODO: __dt__19zParticleSystemUberFv

// 0x801DACD0, size 0x40
// TODO: __dt__22zParticleGeneratorUberFv

// 0x801DAD10, size 0x40
// TODO: __dt__9zPlatformFv

// 0x801DAD50, size 0x5C
// TODO: __dt__Q25World14PlatformEntityFv

// 0x801DADB0, size 0x40
// TODO: __dt__12zSpringboardFv

// 0x801DADF0, size 0x5C
// TODO: __dt__Q25World14PlayerEntityOGFv

// 0x801DAE50, size 0x68
// TODO: __dt__12zWallePlayerFv

// 0x801DAEC0, size 0x40
// TODO: __dt__32zPlayerLocationPlatformConnectorFv

// 0x801DAF00, size 0x40
// TODO: __dt__16zPolygonalVolumeFv

// 0x801DAF40, size 0x40
// TODO: __dt__18zProjectileSpawnerFv

// 0x801DAF80, size 0x40
// TODO: __dt__15zPushableObjectFv

// 0x801DAFC0, size 0x40
// TODO: __dt__8zWallNetFv

// 0x801DB000, size 0x40
// TODO: __dt__12zSoundsNamedFv

// 0x801DB040, size 0x40
// TODO: __dt__8zUIModelFv

// 0x801DB080, size 0x40
// TODO: __dt__13zUIUserStringFv

// 0x801DB0C0, size 0x40
// TODO: __dt__13zUIControllerFv

// 0x801DB100, size 0x5C
// TODO: __dt__Q25World17SpringboardEntityFv

// 0x801DB160, size 0x5C
// TODO: __dt__Q25World15_UI_ModelEntityFv

// 0x801DD470, size 0x18
// TODO: __ct__5zFragFv

// 0x801DD490, size 0x40
// TODO: __dt__5zFragFv

// 0x801DD4D0, size 0x1C
// TODO: __arraydtor$150419

// 0x801DD4F0, size 0xB4
zSoundSourcesPhysics::zSoundSourcesPhysics() {
    this->m_soundHit.soundSourceName = 0;
    this->m_soundHit.soundSourceIdx = 0;
    this->m_soundHit.indicesCount = 0;
    this->m_soundHit.indicesTree = 0;
    this->m_soundHit.level = 0;
    this->m_soundHit.event = 0;
    this->m_soundHit.channel = 0;
    this->m_soundHit.pos = 0;
    this->m_soundHit.userCallback = 0;
    this->m_soundHit.userCallbackData = 0;
    this->m_soundHit.levelDyn = 0;
    this->m_soundHit.streamed = false;
    this->m_soundHit.stopOnAnimEnd = true;
    this->m_soundHit.rootGroupName[0] = 0;
    this->m_soundScrape.soundSourceName = 0;
    this->m_soundScrape.soundSourceIdx = 0;
    this->m_soundScrape.indicesCount = 0;
    this->m_soundScrape.indicesTree = 0;
    this->m_soundScrape.level = 0;
    this->m_soundScrape.event = 0;
    this->m_soundScrape.channel = 0;
    this->m_soundScrape.pos = 0;
    this->m_soundScrape.userCallback = 0;
    this->m_soundScrape.userCallbackData = 0;
    this->m_soundScrape.levelDyn = 0;
    this->m_soundScrape.streamed = false;
    this->m_soundScrape.stopOnAnimEnd = true;
    this->m_soundScrape.rootGroupName[0] = 0;
    this->m_soundRoll.soundSourceName = 0;
    this->m_soundRoll.soundSourceIdx = 0;
    this->m_soundRoll.indicesCount = 0;
    this->m_soundRoll.indicesTree = 0;
    this->m_soundRoll.level = 0;
    this->m_soundRoll.event = 0;
    this->m_soundRoll.channel = 0;
    this->m_soundRoll.pos = 0;
    this->m_soundRoll.userCallback = 0;
    this->m_soundRoll.userCallbackData = 0;
    this->m_soundRoll.levelDyn = 0;
    this->m_soundRoll.streamed = false;
    this->m_soundRoll.stopOnAnimEnd = true;
    this->m_soundRoll.rootGroupName[0] = 0;
}

// 0x801DEE60, size 0x8
// TODO: @4@entityDeletedCallback__33zPlayerRigidBodyCollisionListenerFP9hkpEntity

// 0x801DEE70, size 0x8
// TODO: @4@entityRemovedCallback__33zPlayerRigidBodyCollisionListenerFP9hkpEntity

// 0x801DEE80, size 0x8
// TODO: @4@__dt__33zPlayerRigidBodyCollisionListenerFv

// 0x801DEE90, size 0x8
// TODO: @4@entityDeletedCallback__36zPlayerEveRigidBodyCollisionListenerFP9hkpEntity

// 0x801DEEA0, size 0x8
// TODO: @4@entityRemovedCallback__36zPlayerEveRigidBodyCollisionListenerFP9hkpEntity

// 0x801DEEB0, size 0x8
// TODO: @4@__dt__36zPlayerEveRigidBodyCollisionListenerFv

// 0x801DEEC0, size 0x8
// TODO: @4@entityDeletedCallback__27ProjectileCollisionListenerFP9hkpEntity

// 0x801DEED0, size 0x8
// TODO: @4@entityRemovedCallback__27ProjectileCollisionListenerFP9hkpEntity

// 0x801DEEE0, size 0x8
// TODO: @4@__dt__27ProjectileCollisionListenerFv

// 0x801DEEF0, size 0x8
// TODO: @8@contactPointRemovedCallback__43zWallePlayerCharacterProxyCollisionListenerFRC14hkpRootCdPoint

// 0x801DEF00, size 0x8
// TODO: @8@contactPointAddedCallback__43zWallePlayerCharacterProxyCollisionListenerFRC14hkpRootCdPoint

// 0x801DEF10, size 0x8
// TODO: @8@processConstraintsCallback__43zWallePlayerCharacterProxyCollisionListenerFRC25hkArray<14hkpRootCdPoint>R21hkpSimplexSolverInput

// 0x801DEF20, size 0x8
// TODO: @8@__dt__43zWallePlayerCharacterProxyCollisionListenerFv

