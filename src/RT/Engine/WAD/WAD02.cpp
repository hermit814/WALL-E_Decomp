// Unity build: the original WAD02.cpp pulls the files below into one translation unit.
#define UNIT_RTWAD02
#define INLINE_DTORS
#include "walle/types.h"

// Functions and globals defined in other units, or later in this one
namespace zJSPExtraData { void ClearGroupAssociations(); }
namespace zNPCHelper { bool CollisLineYRange(const xVec3 *, const xVec3 *, float, float, float); }
namespace  { void FloatingCollectibleEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *); }
namespace Memory { void FreeGlobalHeap(void *, Memory::GlobalHeapEnum); }
namespace Basic { unsigned int GetA(unsigned int); }
int GetAssetTypeIndex(unsigned int);
namespace Basic { unsigned int GetB(unsigned int); }
namespace Basic { unsigned int GetG(unsigned int); }
namespace xOGRenderHelper { World::ModelPrototypeEntity *GetModelPrototypeEntity(World::ModelInstanceAsset *); }
namespace World { Graphics::Scene *GetPrimaryScene(); }
namespace Basic { unsigned int GetR(unsigned int); }
namespace  { void GustEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *); }
namespace Graphics { float HackGetMonitorAspectRatio(); }
namespace Graphics { Graphics::View *HackGetScreenView(); }
namespace zIWallNet { bool IntersectsLine(const zWallNet *, const zWallNetPosition *, const xVec3 *, zWallNetCollis &); }
namespace zIWallNet { bool IntersectsLine(const zWallNet *, const zWallNetPosition *, const xVec3 *, float, zWallNetCollis &); }
namespace EngineOG { extern Graphics::ScreenView MainScreenView; }
void MissionBeaconEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *);
namespace EngineOG { extern float MonitorAspectRatio; }
int OrdComp_renderPriority(void *, void *);
int OrdComp_updatePriority(void *, void *);
namespace EngineOG { extern Graphics::ScreenRenderTarget TheScreenTarget; }
void XOrdAppend(st_XORDEREDARRAY *, void *);
void XOrdInsert(st_XORDEREDARRAY *, void *, int (*)(void *, void *));
xBase *_ColonyCollectionMissionIterator(xBase *, zScene *, void *);
xBase *_HideMissionBeacon(xBase *, zScene *, void *);
xBase *_MissionLoad(xBase *, zScene *, void *);
xBase *_MissionSave(xBase *, zScene *, void *);
xBase *_ShowMissionBeacon(xBase *, zScene *, void *);
xBase *_TaskLoad(xBase *, zScene *, void *);
xBase *_TaskSave(xBase *, zScene *, void *);
namespace  { int collectableTypeIndex; }
extern eGameMode gGameMode;
extern _GameOstrich gGameOstrich;
extern int gGameState;
namespace zMainLanguageScreenNS { extern int gLanguageCount; }
namespace zMainLanguageScreenNS { extern char gLanguages[16][8]; }
extern zNPCManager gNPCManager;
extern int g_flg_chEnabled;
extern st_XORDEREDARRAY g_modlist;
extern st_XORDEREDARRAY g_modlistRenderSort;
extern st_XORDEREDARRAY g_modlistUpdateSort;
extern char gameScene[128];
extern unsigned int gameSceneID;
extern zGlobals globals;
extern "C" void *memset(void *, int, unsigned long);
extern bool mnlsDone;
namespace  { xOGRenderHelper::HelperInfo *modelInstanceAssetInfo; }
namespace World { namespace WorldPrivate { extern Graphics::Scene *primaryScene; } }
namespace  { bool ribbonInUse[128]; }
extern bool sAllowAttract;
extern int sFirstBoot;
extern int sInMenu;
namespace zJSPExtraData { extern int sNumPairs; }
extern "C" char *strncpy(char *, const char *, unsigned long);
extern bool wrstDone;
void xBaseInit(xBase *, const xBaseAsset *);
void xBaseReset(xBase *, xBaseAsset *);
void xBaseSave(xBase *, xSerial *);
void xBaseSetup(xBase *);
void xEntEndUpdate(xEnt *, xScene *, float);
void *xMemAlloc(Memory::GlobalHeapEnum, unsigned int, int, eMemMgrTag);
void xModelGetBoneMat(xMat4x3 &, const xModelInstance &, unsigned long);
void xModelUpdate(xModelInstance *, float);
unsigned int xStrHash(const char *);
extern xGlobals *xglobals;
void zEntEvent(xBase *, unsigned int, xBase *, unsigned int, Sext::EventAny *, ForceEvent);
xBase *zSceneFindObject(unsigned long long);
void zSceneForAllBase(xBase *(*)(xBase *, zScene *, void *), int, void *);
#ifdef NON_MATCHING
namespace zNPCHelper { eDistanceLinguistic FindDistanceLinguistic3(float, eDistanceLinguistic, float *); }
namespace Graphics { namespace Display { int GetScreenHeight(); } }
namespace Graphics { namespace Display { int GetScreenWidth(); } }
zSoundModule *GlobalGetSoundModule();
namespace Graphics { void SimpleShadow_CacheInit(Graphics::ShadowSimpleCache *, World::ModelInstanceArticle *, float); }
extern "C" double cos(double);
extern _tagGameVidMode gVidMode;
extern xVec3 g_O3;
extern zScaleform hbmDisallowedIcon;
extern Sext::zScaleformAsset *hbmDisallowedIconAsset;
extern "C" double sin(double);
namespace Math { float sin(float); }
extern "C" int strcmp(const char *, const char *);
xAnimState *xAnimTableGetStateID(xAnimTable *, unsigned int);
bool xBaseIsEnabled(const xBase *);
void xMat3x3Euler(xMat3x3 *, float, float, float);
void xMat3x3RotY(xMat3x3 *, float);
void xMat3x3ScaleC(xMat3x3 *, float, float, float);
void xModelShow(xModelInstance *);
void *xUIDMgrFindAsset(unsigned int, unsigned int *);
unsigned long long xUIDMgrFindUID(unsigned int);
unsigned int zFMVPlay(const char *, unsigned int, float, unsigned int, bool);
void zScaleform_Init(zScaleform *, Sext::zScaleformAsset *);
void zViewportSetInvertCameraControlHorizontal(int, bool);
void zViewportSetInvertCameraControlVertical(int, bool);
#endif

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "RT/Engine/Game/zFloatingCollectible.cpp"
#include "RT/Engine/Core/x/xBase.h"
#include "RT/Engine/Core/x/xOGRenderHelperInfo.h"
#include "NG/Source/Engine/World/World.h"
#include "RT/Engine/Game/zNPCBase.h"
#include "RT/Engine/Core/x/xEvent.h"
#include "RT/Engine/Core/x/xVec3.h"
#include "RT/Engine/Game/zFMV.cpp"
#include "RT/Engine/Game/zFXRibbonPool.cpp"
#include "RT/Engine/Game/zFXScript.cpp"
#include "RT/Engine/Game/zParticleGenerator.h"
#include "RT/Engine/Game/zObjectGenerator.h"
#include "RT/Engine/Game/zFXScriptSpawnPt.cpp"
#include "RT/Engine/Game/zFXScriptSpawnPtMgr.cpp"
#include "RT/Engine/Game/zFXScriptSpawnPt.h"
#include "RT/Engine/Game/zGameExtras.cpp"
#include "RT/Engine/Game/zGameState.cpp"
#include "RT/Engine/Game/zGradientCurve.cpp"
#include "PowerPC_EABI_Support/Msl/Msl_C++/MSL_Common/Include/algorithm"
#include "RT/Engine/Game/zGust.cpp"
#include "RT/Engine/Game/zHitParameters.cpp"
#include "RT/Engine/Game/zInteraction.cpp"
#include "RT/Engine/Game/zInteraction.h"
#include "RT/Engine/Core/x/xMath3.h"
#include "RT/Engine/Game/zWallNetPosition.h"
#include "RT/Engine/Game/zIWallNet.cpp"
#include "RT/Engine/Game/zWallNet.h"
#include "RT/Engine/Game/zWallNetCollis.h"
#include "RT/Engine/Game/zJSPExtraData.cpp"
#include "RT/Engine/Game/zLaser.cpp"
#include "RT/Engine/Game/zPlayer.h"
#include "RT/Engine/Game/zTarget.h"
#include "NG/Source/Tools/Havok/source/Physics/Internal/Collide/BroadPhase/hkpBroadPhaseCastCollector.h"
#include "RT/Engine/Game/zLaserScanner.cpp"
#include "RT/Engine/Core/x/xVec3Inlines.h"
#include "RT/Engine/Game/zFloatingCollectible.h"
#include "RT/Engine/Game/zLensFlare.cpp"
#include "NG/Source/Engine/Math/CRTMathOverride.h"
#include "NG/Source/Engine/Basic/Color.h"
#include "NG/Source/Engine/Math/Matrix.h"
#include "RT/Engine/Game/zCam.h"
#include "RT/Engine/Game/zLocatorEntity.cpp"
#include "NG/Source/Engine/System/Module.h"
#include "RT/Engine/Game/zMainOGModule.cpp"
#include "NG/Source/Engine/IO/MediaIO.h"
#include "RT/Engine/Game/zMain.cpp"
#include "NG/Source/Engine/IO/File.h"
#include "RT/Engine/Game/zMainLanguageScreen.cpp"
#include "RT/Engine/Game/zMenu.cpp"
#include "RT/Engine/Game/zMission.cpp"
#include "RT/Engine/Game/zMissionBeacon.cpp"
#include "RT/Engine/Game/zModuleDebugMetrics.cpp"
#include "RT/Engine/Game/zModuleExample.cpp"
#include "RT/Engine/Game/zModuleGradientCurve.cpp"
#include "RT/Engine/Game/zModuleMgr.cpp"
#include "RT/Engine/Game/zModuleMgr.h"
#include "RT/Engine/Game/zModuleParSink.cpp"
#include "RT/Engine/Game/zNPCAnimViewer.cpp"
#include "RT/Engine/Game/zNPCAxiomHuman.cpp"
#include "RT/Engine/Game/zNPCType.h"
#include "RT/Engine/Game/zNPCState.h"
#include "RT/Engine/Game/zNPCEntity.h"
#include "RT/Engine/Game/zNPCCommonStates.h"
#include "RT/Engine/Game/zNPCSteeringControls.h"
#include "RT/Engine/Game/zNPCComponent.h"
#include "RT/Engine/Game/zNPCBase.cpp"
#include "RT/Engine/Game/zNPCExtraModel.h"
#include "RT/Engine/Game/zNPCCombat.h"
#include "RT/Engine/Game/zNPCSteering.h"
#include "RT/Engine/Game/zNPCPerception.h"
#include "RT/Engine/Game/zNPCInfoNode.h"
#include "RT/Engine/Game/zNPCCharger.cpp"
#include "RT/Engine/Game/zNPCCombat.cpp"
#include "RT/Engine/Game/zNPCCommonStates.cpp"
#include "RT/Engine/Game/zCommonPlayer.h"
#include "RT/Engine/Game/zNPCEntity.cpp"
#include "NG/Source/Tools/Havok/source/Physics/Collide/Shape/hkpShape.h"
#include "NG/Source/Tools/Havok/source/Common/Base/Math/Vector/Gc/hkGcVector4.inl"
#include "RT/Engine/Game/zNPCEve.cpp"
#include "RT/Engine/Game/zNPCEve.h"
#include "RT/Engine/Core/x/xCam.h"
#include "RT/Engine/Game/zWallePlayer.h"
#include "RT/Engine/Game/zNPCExtraModel.cpp"
#include "RT/Engine/Game/zNPCFX.cpp"
#include "RT/Engine/Game/zNPCFX.h"
#include "RT/Engine/Game/zNPCGenericStates.cpp"
#include "RT/Engine/Game/zNPCSteeringOld.h"
#include "RT/Engine/Game/zNPCStateMachine.h"
#include "RT/Engine/Game/zNPCGroupBase.cpp"
#include "RT/Engine/Game/zNPCGroupBase.h"
#include "RT/Engine/Game/zNPCGroupCentipede.cpp"
#include "RT/Engine/Game/zNPCHelper.cpp"
#include "RT/Engine/Game/zNPCInfoNode.cpp"
#include "RT/Engine/Game/zNPCManager.cpp"
#include "RT/Engine/Game/zNPCGroupType.h"
#include "RT/Engine/Game/zNPCMowbot.cpp"
#include "RT/Engine/Game/zNPCDefinitions.h"
#include "RT/Engine/Game/zNPCNinjaManager.cpp"
#include "RT/Engine/Game/zNPCPerception.cpp"
#include "RT/Engine/Game/zNPCPuppet.cpp"
#include "RT/Engine/Game/zNPCSteeringGeneric.h"
#include "RT/Engine/Game/zNPCStandardStates.cpp"
#include "RT/Engine/Game/zNPCState.cpp"
#include "RT/Engine/Game/zNPCStateMachine.cpp"
#include "RT/Engine/Game/zNPCSteering.cpp"
#include "RT/Engine/Game/zNPCSteeringControls.cpp"
#include "NG/Source/Tools/Havok/source/Common/Base/Math/Matrix/hkMatrix3.inl"
#include "NG/Source/Tools/Havok/source/Common/Base/Math/Matrix/hkTransform.inl"
#include "NG/Source/Tools/Havok/source/Physics/Collide/Agent/Collidable/hkpCollidable.h"
#include "NG/Source/Tools/Havok/source/Physics/Collide/Agent/Collidable/hkpCollidable.inl"
#include "NG/Source/Tools/Havok/source/Physics/Collide/Query/Collector/PointCollector/hkpClosestCdPointCollector.inl"
#include "NG/Source/Tools/Havok/source/Physics/Dynamics/World/hkpWorld.inl"
#include "RT/Engine/Game/zNPCSteeringGeneric.cpp"
#include "RT/Engine/Game/zNPCSteward.cpp"
#include "RT/Engine/Game/zNPCSwarmMean.cpp"
#include "RT/Engine/Game/zNPCTrapProjectile.cpp"
#include "RT/Engine/Game/zNPCType.cpp"
#include "RT/Engine/Game/zNPCUpdateLOD.cpp"
#include "RT/Engine/Game/zNPCZeroPointStates.cpp"
#include "RT/Engine/Game/zOneLiner.cpp"
#include "RT/Engine/Game/zOneLinerSystem.cpp"
#include "RT/Engine/Game/zOption.cpp"
#include "RT/Engine/Game/zOtherAsset.cpp"
#include "RT/Engine/Game/zParticleGenerator.cpp"
#include "RT/Engine/Game/zParticleGeneratorSpawnPt.cpp"
#include "RT/Engine/Game/zObjectGenerator.cpp"
#include "RT/Engine/Game/zObjectGeneratorSpawnPt.cpp"
#include "RT/Engine/Game/zNPCStandardStates.h"
#include "RT/Engine/Game/zNPCTrapProjectile.h"
#include "RT/Engine/Game/zNPCSwarmMean.h"
#include "RT/Engine/Game/zNPCPuppet.h"
#include "RT/Engine/Game/zNPCMowbot.h"
#include "RT/Engine/Game/zNPCSteward.h"
#include "RT/Engine/Game/zNPCSteeringFlocking.h"
#include "RT/Engine/Game/zNPCCharger.h"
#include "RT/Engine/Game/zNPCAxiomHuman.h"
#include "RT/Engine/Game/zNPCAnimViewer.h"
#include "RT/Engine/Game/zLocatorEntity.h"
#include "RT/Engine/Game/zLaser.h"
#include "RT/Engine/Game/zObjectGeneratorSpawnPt.h"
#include "RT/Engine/Game/zParticleGeneratorSpawnPt.h"
#include "RT/Engine/Game/zFXScript.h"
#include "NG/Source/Tools/Havok/source/Physics/Utilities/CharacterControl/CharacterProxy/hkpCharacterProxyListener.h"
#include "NG/Source/Engine/Graphics/View.h"
#include "NG/Source/Engine/Graphics/Scene.h"
#include "NG/Source/Engine/Graphics/Space.h"
#include "RT/Engine/Game/zFactory.h"
#include "NG/Source/Engine/Math/Quaternion.h"
#include "RT/Engine/Core/x/xOGEntity.h"
#include "RT/Engine/Game/zNPCNG.h"

// Functions without line information
// 0x800CFB20, size 0x58
// TODO: __dt__Q25World28_OGFloatingCollectibleEntityFv

// 0x800CFC70, size 0x40
// TODO: __dt__Q25World28_OGFloatingCollectibleSchemaFv

// 0x800D6CB0, size 0x58
// TODO: __dt__Q25World21_OGFMVReferenceEntityFv

// 0x800D6E00, size 0x40
// TODO: __dt__Q25World21_OGFMVReferenceSchemaFv

// 0x800D75C0, size 0x58
// TODO: __dt__Q25World22_OGFXScriptAssetEntityFv

// 0x800D7710, size 0x40
// TODO: __dt__Q25World22_OGFXScriptAssetSchemaFv

// 0x800D7FD0, size 0x58
// TODO: __dt__Q25World29_OGFXScriptSpawnPtAssetEntityFv

// 0x800D8120, size 0x40
// TODO: __dt__Q25World29_OGFXScriptSpawnPtAssetSchemaFv

// 0x800DC590, size 0x40
// TODO: __dt__Q219zFXScriptSpawnPtMgr9SpawnSlotFv

// 0x800DC610, size 0x154
// TODO: __ct__Q219zFXScriptSpawnPtMgr9SpawnSlotFv

// 0x800DEA20, size 0x58
// TODO: __dt__Q25World13_OGGustEntityFv

// 0x800DEB70, size 0x40
// TODO: __dt__Q25World13_OGGustSchemaFv

// 0x800DFF90, size 0x58
// TODO: __dt__Q25World20_OGSwitchLeverEntityFv

// 0x800E00E0, size 0x40
// TODO: __dt__Q25World20_OGSwitchLeverSchemaFv

// 0x800E0180, size 0x58
// TODO: __dt__Q25World15_OGLaunchEntityFv

// 0x800E02D0, size 0x40
// TODO: __dt__Q25World15_OGLaunchSchemaFv

// 0x800E0A70, size 0x40
// TODO: __dt__12zInteractionFv

// 0x800E1390, size 0x40
// TODO: __dt__19zTriggerInteractionFv

// 0x800E4DB0, size 0x58
// TODO: __dt__Q25World23_OGJSP_Extra_DataEntityFv

// 0x800E4F00, size 0x40
// TODO: __dt__Q25World23_OGJSP_Extra_DataSchemaFv

#ifdef NON_MATCHING
// 0x800E5750, size 0x4. Compiles, but does not match the original code.
hkRotation::hkRotation() {
}
#endif

// 0x800E5A00, size 0x40
// TODO: __dt__16zLaserLOSCheckerFv

// 0x800E60B0, size 0x28
// TODO: __ct__Q26zLaser26zLaserLOSCombinedCollectorFv

// 0x800E60E0, size 0x40
// TODO: __dt__Q26zLaser26zLaserLOSCombinedCollectorFv

// 0x800E78F0, size 0x40
// TODO: __dt__Q215zLaserScannerNS28zLaserScannerLOSHitCollectorFv

// 0x800E7990, size 0x58
// TODO: __dt__Q25World18_OGLensFlareEntityFv

// 0x800E7AE0, size 0x40
// TODO: __dt__Q25World18_OGLensFlareSchemaFv

// 0x800E7B80, size 0x58
// TODO: __dt__Q25World25_OGLensFlareSpawnPtEntityFv

// 0x800E7CD0, size 0x40
// TODO: __dt__Q25World25_OGLensFlareSpawnPtSchemaFv

// 0x800E8B60, size 0x58
// TODO: __dt__Q25World16_OGLocatorEntityFv

// 0x800E8CB0, size 0x40
// TODO: __dt__Q25World16_OGLocatorSchemaFv

// 0x800EA680, size 0x40
// TODO: __dt__Q28EngineOG13zMainOGModuleFv

// 0x800EAE60, size 0x40
// TODO: __dt__10zScaleformFv

// 0x800ED830, size 0x58
// TODO: __dt__Q25World18_OGMissionOGEntityFv

// 0x800ED980, size 0x40
// TODO: __dt__Q25World18_OGMissionOGSchemaFv

// 0x800EDA20, size 0x58
// TODO: __dt__Q25World15_OGTaskOGEntityFv

// 0x800EDB70, size 0x40
// TODO: __dt__Q25World15_OGTaskOGSchemaFv

// 0x800EED40, size 0x40
// TODO: __dt__Q25World41xOGSchema<Q25World20_MissionBeaconEntity>Fv

// 0x800EF3B0, size 0x40
// TODO: __dt__Q218ModuleDebugMetrics16zMODDebugMetricsFv

// 0x800EF4B0, size 0x40
// TODO: __dt__Q213ModuleExample11zMODExampleFv

// 0x800EF610, size 0x58
// TODO: __dt__Q25World22_OGGradientCurveEntityFv

// 0x800EF760, size 0x40
// TODO: __dt__Q25World22_OGGradientCurveSchemaFv

// 0x800EF970, size 0x40
// TODO: __dt__Q213GradientCurve20zModuleGradientCurveFv

// 0x800F01D0, size 0x58
// TODO: __dt__Q25World21_OGParticleSinkEntityFv

// 0x800F0320, size 0x40
// TODO: __dt__Q25World21_OGParticleSinkSchemaFv

// 0x800F0360, size 0x40
// TODO: __dt__14zModuleParSinkFv

// 0x80104D40, size 0xADC
// TODO: __dt__24NPCChargerPointCollectorFv

// 0x80105820, size 0xADC
// TODO: __dt__20NPCEvePointCollectorFv

// 0x801079F0, size 0x54
// TODO: __ct__6zLaserFv

// 0x80107A50, size 0x44
// TODO: __ct__12zRunEntLaserFv

// 0x80107AA0, size 0x40
// TODO: __dt__14zRuntimeEntityFv

// 0x80107AE0, size 0x40
// TODO: __dt__12zRunEntLaserFv

// 0x80107B20, size 0x40
// TODO: __dt__6zLaserFv

// 0x80107B60, size 0x40
// TODO: __dt__8zNPCBaseFv

// 0x80109BC0, size 0x40
// TODO: __dt__Q29zNPCEveNS22zNPCEveLOSHitCollectorFv

// 0x8011E250, size 0x40
// TODO: __dt__11zNPCManagerFv

// 0x80123220, size 0x40
// TODO: __dt__21zNPCCollisionListenerFv

// 0x80125940, size 0x40
// TODO: __dt__Q25World97xOGSchema<Q25World76NPCNGEntity<Q24Sext10AnimViewer,1538195659,4294967292,1233191684,4294967292>>Fv

// 0x801259E0, size 0x58
// TODO: __dt__Q25World18_OGSwarmMeanEntityFv

// 0x80125B30, size 0x40
// TODO: __dt__Q25World18_OGSwarmMeanSchemaFv

// 0x80125B70, size 0x40
// TODO: __dt__Q25World86xOGSchema<Q25World65NPCNGEntity<Q24Sext3Eve,1195444,4294967292,1233191692,4294967292>>Fv

// 0x80125BB0, size 0x40
// TODO: __dt__Q25World97xOGSchema<Q25World76NPCNGEntity<Q24Sext10AxiomHuman,3635334321,4294967292,1233191696,4294967292>>Fv

// 0x80125BF0, size 0x40
// TODO: __dt__Q25World93xOGSchema<Q25World72NPCNGEntity<Q24Sext7Charger,2281628538,4294967292,1233191700,4294967292>>Fv

// 0x80125C30, size 0x40
// TODO: __dt__Q25World92xOGSchema<Q25World71NPCNGEntity<Q24Sext6Puppet,2016572344,4294967292,1233191712,4294967292>>Fv

// 0x80125C70, size 0x40
// TODO: __dt__Q25World93xOGSchema<Q25World72NPCNGEntity<Q24Sext7Steward,3829201948,4294967292,1233191716,4294967292>>Fv

// 0x80125CB0, size 0x40
// TODO: __dt__Q25World101xOGSchema<Q25World80NPCNGEntity<Q24Sext14TrapProjectile,2203609314,4294967292,1233191704,4294967292>>Fv

// 0x80125CF0, size 0x40
// TODO: __dt__Q25World91xOGSchema<Q25World70NPCNGEntity<Q24Sext6Mowbot,490718550,4294967292,1233191720,4294967292>>Fv

// 0x80125D90, size 0x58
// TODO: __dt__Q25World26_OGNPCGroupCentipedeEntityFv

// 0x80125EE0, size 0x40
// TODO: __dt__Q25World26_OGNPCGroupCentipedeSchemaFv

// 0x80125F80, size 0x58
// TODO: __dt__Q25World23_OGNPCGroupCircleEntityFv

// 0x801260D0, size 0x40
// TODO: __dt__Q25World23_OGNPCGroupCircleSchemaFv

// 0x80126170, size 0x58
// TODO: __dt__Q25World30_OGNPCGroupSpaceInvadersEntityFv

// 0x801262C0, size 0x40
// TODO: __dt__Q25World30_OGNPCGroupSpaceInvadersSchemaFv

// 0x80126300, size 0x40
// TODO: __dt__Q25World100xOGSchema<Q25World79NPCNGEntity<Q24Sext13DetectorHuman,3658887007,4294967292,1233191708,4294967292>>Fv

// 0x80126340, size 0x40
// TODO: __dt__16zNPCNinjaManagerFv

// 0x80126810, size 0x58
// TODO: __dt__Q25World23_OGNPC_PerceptionEntityFv

// 0x80126960, size 0x40
// TODO: __dt__Q25World23_OGNPC_PerceptionSchemaFv

// 0x80129A50, size 0x40
// TODO: __dt__24zNPCPerceptionLOSCheckerFv

// 0x80135720, size 0x24
// TODO: __ct__14hkContactPointFRC14hkContactPoint

// 0x80135900, size 0x484
// TODO: __dt__43zNPCSteeringFollowPlayerClosestHitCollectorFv

// 0x80140520, size 0x40
// TODO: __dt__27zNPCCombatCollisionListenerFv

// 0x8014C280, size 0x58
// TODO: __dt__Q25World17_OGOneLinerEntityFv

// 0x8014C3D0, size 0x40
// TODO: __dt__Q25World17_OGOneLinerSchemaFv

// 0x8014C780, size 0x40
// TODO: __dt__8zSoundFXFv

// 0x8014D260, size 0x40
// TODO: __dt__14OneLinerModuleFv

// 0x8014D330, size 0x58
// TODO: __dt__Q25World15_OGOptionEntityFv

// 0x8014D480, size 0x40
// TODO: __dt__Q25World15_OGOptionSchemaFv

// 0x8014DDF0, size 0x58
// TODO: __dt__Q25World16_OGPointerEntityFv

// 0x8014DF40, size 0x40
// TODO: __dt__Q25World16_OGPointerSchemaFv

// 0x8014DFE0, size 0x58
// TODO: __dt__Q25World17_OGRawAssetEntityFv

// 0x8014E130, size 0x40
// TODO: __dt__Q25World17_OGRawAssetSchemaFv

// 0x8014E1D0, size 0x58
// TODO: __dt__Q25World15_OGMarkerEntityFv

// 0x8014E320, size 0x40
// TODO: __dt__Q25World15_OGMarkerSchemaFv

// 0x8014E3C0, size 0x58
// TODO: __dt__Q25World27_OGparticle_generatorEntityFv

// 0x8014E510, size 0x40
// TODO: __dt__Q25World27_OGparticle_generatorSchemaFv

// 0x8014F390, size 0x58
// TODO: __dt__Q25World28_OGPartGenSpawnPtAssetEntityFv

// 0x8014F4E0, size 0x40
// TODO: __dt__Q25World28_OGPartGenSpawnPtAssetSchemaFv

// 0x8014F5C0, size 0x58
// TODO: __dt__Q25World25_OGobject_generatorEntityFv

// 0x8014F710, size 0x40
// TODO: __dt__Q25World25_OGobject_generatorSchemaFv

// 0x801503B0, size 0x58
// TODO: __dt__Q25World27_OGObjGenSpawnPtAssetEntityFv

// 0x80150500, size 0x40
// TODO: __dt__Q25World27_OGObjGenSpawnPtAssetSchemaFv

// 0x80152B80, size 0x40
// TODO: __dt__20zFloatingCollectibleFv

// 0x80152BC0, size 0x40
// TODO: __dt__10zNPCEntityFv

// 0x80152C00, size 0x40
// TODO: __dt__18zParticleGeneratorFv

// 0x80152C40, size 0x40
// TODO: __dt__16zObjectGeneratorFv

// 0x80152C80, size 0x40
// TODO: __dt__5zGustFv

// 0x80152CC0, size 0x40
// TODO: __dt__12zSwitchLeverFv

// 0x80152D00, size 0x68
// TODO: __dt__7zNPCEveFv

// 0x80152D70, size 0x40
// TODO: __dt__16zNPCEveMainStateFv

// 0x80152DB0, size 0x40
// TODO: __dt__10zLensFlareFv

// 0x80152DF0, size 0x40
// TODO: __dt__17zLensFlareSpawnPtFv

// 0x80152E30, size 0x40
// TODO: __dt__14zMissionBeaconFv

// 0x80152E70, size 0x5C
// TODO: __dt__Q25World20_MissionBeaconEntityFv

// 0x80152ED0, size 0x40
// TODO: __dt__14zNPCAnimViewerFv

// 0x80152F10, size 0x40
// TODO: __dt__14zNPCAxiomHumanFv

// 0x80152F50, size 0x40
// TODO: __dt__18zNPCHumanMainStateFv

// 0x80152F90, size 0x40
// TODO: __dt__11zNPCChargerFv

// 0x80152FD0, size 0x40
// TODO: __dt__20zNPCChargerMainStateFv

// 0x80153010, size 0x40
// TODO: __dt__13zNPCGroupBaseFv

// 0x80153050, size 0x40
// TODO: __dt__18zNPCGroupCentipedeFv

// 0x80153090, size 0x40
// TODO: __dt__11zNPCStewardFv

// 0x801530D0, size 0x40
// TODO: __dt__10zNPCMowbotFv

// 0x80153110, size 0x84
// TODO: __dt__21zNPCMowbotAttackStateFv

// 0x801531A0, size 0x84
// TODO: __dt__20zNPCMowbotCleanStateFv

// 0x80153230, size 0x40
// TODO: __dt__10zNPCPuppetFv

// 0x80153270, size 0x40
// TODO: __dt__13zNPCSwarmMeanFv

// 0x801532B0, size 0x40
// TODO: __dt__18zNPCTrapProjectileFv

// 0x801532F0, size 0x40
// TODO: __dt__27zNPCTrapProjectileMainStateFv

// 0x80153330, size 0x54
// TODO: __dt__28zNPCSteeringCollisionHandlerFv

// 0x80155180, size 0x40
// TODO: __dt__Q28EngineOG9SceneDataFv

// 0x801551C0, size 0x40
// TODO: __dt__Q28Graphics18MaterialDepotSpaceFv

// 0x80155200, size 0x40
// TODO: __dt__Q28Graphics10ScreenViewFv

// 0x80157C40, size 0x40
// TODO: __dt__15zNPCGroupCircleFv

// 0x80157C80, size 0x40
// TODO: __dt__22zNPCGroupSpaceInvadersFv

// 0x8015BCE0, size 0x5C
// TODO: __dt__Q25World79NPCNGEntity<Q24Sext13DetectorHuman,3658887007,4294967292,1233191708,4294967292>Fv

// 0x8015BD40, size 0x5C
// TODO: __dt__Q25World70NPCNGEntity<Q24Sext6Mowbot,490718550,4294967292,1233191720,4294967292>Fv

// 0x8015BDA0, size 0x5C
// TODO: __dt__Q25World80NPCNGEntity<Q24Sext14TrapProjectile,2203609314,4294967292,1233191704,4294967292>Fv

// 0x8015BE00, size 0x5C
// TODO: __dt__Q25World72NPCNGEntity<Q24Sext7Steward,3829201948,4294967292,1233191716,4294967292>Fv

// 0x8015BE60, size 0x5C
// TODO: __dt__Q25World71NPCNGEntity<Q24Sext6Puppet,2016572344,4294967292,1233191712,4294967292>Fv

// 0x8015BEC0, size 0x5C
// TODO: __dt__Q25World72NPCNGEntity<Q24Sext7Charger,2281628538,4294967292,1233191700,4294967292>Fv

// 0x8015BF20, size 0x5C
// TODO: __dt__Q25World76NPCNGEntity<Q24Sext10AxiomHuman,3635334321,4294967292,1233191696,4294967292>Fv

// 0x8015BF80, size 0x5C
// TODO: __dt__Q25World65NPCNGEntity<Q24Sext3Eve,1195444,4294967292,1233191692,4294967292>Fv

// 0x8015BFE0, size 0x5C
// TODO: __dt__Q25World76NPCNGEntity<Q24Sext10AnimViewer,1538195659,4294967292,1233191684,4294967292>Fv

// 0x8015C040, size 0x8
// TODO: @184@Resumed__10zNPCEntityFv

// 0x8015C050, size 0x8
// TODO: @184@Paused__10zNPCEntityFv

// 0x8015C060, size 0x8
// TODO: @184@PostUpdate__10zNPCEntityFf

// 0x8015C070, size 0x8
// TODO: @184@PreUpdate__10zNPCEntityFf

// 0x8015C080, size 0x8
// TODO: @184@AllAttached__10zNPCEntityFv

// 0x8015C090, size 0x8
// TODO: @184@Reset__10zNPCEntityFPC10zNPCStatus

// 0x8015C0A0, size 0x8
// TODO: @184@Detached__10zNPCEntityFP10zNPCStatus

// 0x8015C0B0, size 0x8
// TODO: @184@Attached__10zNPCEntityFPC10zNPCStatus

// 0x8015C0C0, size 0x8
// TODO: @28@__dt__16zNPCEveMainStateFv

// 0x8015C0D0, size 0x8
// TODO: @108@__dt__18zNPCHumanMainStateFv

// 0x8015C0E0, size 0x8
// TODO: @108@objectInteractionCallback__18zNPCHumanMainStateFP17hkpCharacterProxyRC34hkpCharacterObjectInteractionEventR35hkpCharacterObjectInteractionResult

// 0x8015C0F0, size 0x8
// TODO: @108@characterInteractionCallback__18zNPCHumanMainStateFP17hkpCharacterProxyP17hkpCharacterProxyRC14hkContactPoint

// 0x8015C100, size 0x8
// TODO: @108@contactPointAddedCallback__18zNPCHumanMainStateFRC14hkpRootCdPoint

// 0x8015C110, size 0x8
// TODO: @108@__dt__20zNPCChargerMainStateFv

// 0x8015C120, size 0x8
// TODO: @108@processConstraintsCallback__20zNPCChargerMainStateFRC25hkArray<14hkpRootCdPoint>R21hkpSimplexSolverInput

// 0x8015C130, size 0x8
// TODO: @560@__dt__21zNPCMowbotAttackStateFv

// 0x8015C140, size 0x8
// TODO: @560@objectInteractionCallback__21zNPCMowbotAttackStateFP17hkpCharacterProxyRC34hkpCharacterObjectInteractionEventR35hkpCharacterObjectInteractionResult

// 0x8015C150, size 0x8
// TODO: @560@characterInteractionCallback__21zNPCMowbotAttackStateFP17hkpCharacterProxyP17hkpCharacterProxyRC14hkContactPoint

// 0x8015C160, size 0x8
// TODO: @560@__dt__20zNPCMowbotCleanStateFv

// 0x8015C170, size 0x8
// TODO: @560@objectInteractionCallback__20zNPCMowbotCleanStateFP17hkpCharacterProxyRC34hkpCharacterObjectInteractionEventR35hkpCharacterObjectInteractionResult

// 0x8015C180, size 0x8
// TODO: @560@characterInteractionCallback__20zNPCMowbotCleanStateFP17hkpCharacterProxyP17hkpCharacterProxyRC14hkContactPoint

// 0x8015C190, size 0x8
// TODO: @28@__dt__27zNPCTrapProjectileMainStateFv

// 0x8015C1A0, size 0x8
// TODO: @28@objectInteractionCallback__27zNPCTrapProjectileMainStateFP17hkpCharacterProxyRC34hkpCharacterObjectInteractionEventR35hkpCharacterObjectInteractionResult

// 0x8015C1B0, size 0x8
// TODO: @8@__dt__28zNPCSteeringCollisionHandlerFv

// 0x8015C1C0, size 0x8
// TODO: @8@processConstraintsCallback__28zNPCSteeringCollisionHandlerFRC25hkArray<14hkpRootCdPoint>R21hkpSimplexSolverInput

