// Unity build: the original WAD01.cpp pulls the files below into one translation unit.
#define UNIT_RTWAD01
#define INLINE_DTORS
#include "walle/types.h"

// Functions and globals defined in other units, or later in this one
namespace  { void BreakawayPlatformEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *); }
namespace  { void DebrisPileEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *); }
void DirectionEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *);
void EventSpyEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *);
namespace Memory { void FreeGlobalHeap(void *, Memory::GlobalHeapEnum); }
int GetAssetTypeIndex(unsigned int);
namespace zButtonMasherController { void Init(); }
extern "C" void OSLockMutex(int);
extern "C" void OSUnlockMutex(int);
namespace  { unsigned int PLAYERANIM_LAUNCH_FLYING; }
namespace zCamMarkerNS { extern bool activated; }
namespace zCamHelperNS { void adjustRestDist(float, zCamRestConfig &); }
namespace zCamHelperNS { float blend2(float, float, float); }
namespace  { unsigned int currentCombat; }
extern int debrisPileTypeIndex;
namespace xDecal { void emit(const xDecal::emit_context &, const xMat4x3 &, int); }
extern zAchievementsMgr gAchievementsMgr;
namespace  { unsigned long long gCamFlySkipTable[16]; }
namespace  { unsigned long long gCineSkipTable[64]; }
extern zWalleCheats gWalleCheats;
extern zGlobals globals;
namespace  { bool hasMusic; }
extern "C" void *memset(void *, int, unsigned long);
namespace zButtonMasherController { extern zButtonMasherMashChecker **objectArray; }
namespace zButtonMasherController { extern int objectCount; }
namespace  { xRumble::compositeEffect rumbleEffects[3]; }
extern float sCamTweakPivotHeightCur;
namespace  { zCompLogicAnimViewer *viewer; }
namespace zCamMarkerNS { extern zCamMarkerNS::zCamWidget *widget_cam; }
void xBaseInit(xBase *, const xBaseAsset *);
void xBaseLoad(xBase *, xSerial *);
void xBaseSave(xBase *, xSerial *);
unsigned int xEntGetAnimFlags(const xEnt *);
void xMat3x3Euler(xMat3x3 *, const xVec3 *);
void xMat3x3Euler(xMat3x3 *, float, float, float);
void *xMemAlloc(Memory::GlobalHeapEnum, unsigned int, int, eMemMgrTag);
void xModelHide(xModelInstance *);
void xModelInstanceFree(xModelInstance *, bool);
void xQuatFromMat(xQuat *, const xMat3x3 *);
unsigned long long xUIDMgrFindUID(unsigned int);
void zCameraFlyEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *);
void zCameraTweakGlobal_Reset();
void zEntEvent(xBase *, unsigned int, xBase *, unsigned int, Sext::EventAny *, ForceEvent);
void zEntSimpleObj_Setup(zEntSimpleObj *);
zCam *zViewportGetCamera(int);
#ifdef NON_MATCHING
extern unsigned int SCENE_ID_MNU_START;
namespace zCamFollowNS { void adjustRestMaxOffset(float, zCamRestConfig &); }
namespace zCamChaseNS { void adjustRestMaxVOffset(float, zCamRestConfig &); }
namespace zCamFollowNS { void adjustRestMinOffset(float, zCamRestConfig &); }
namespace zCamChaseNS { void adjustRestMinVOffset(float, zCamRestConfig &); }
namespace zCamHelperNS { float calcBlendFactor(float, float, float); }
namespace zCamFollowNS { void combineApproach(const zCamRayHelper::rayInfo &, const xVec3 &, zCamRayHelper::rayInfo &, const xVec3 &, xVec3 &); }
extern "C" double cos(double);
namespace zCamNS { extern zCamFollow defaultCam[4]; }
extern "C" double exp(double);
extern zBoneSwivelManager gBoneSwivelManager;
namespace zCamChaseNS { float getCurrentDefaultDistance(float, const zCamChaseBlendValues *); }
extern zCamPool<zCamTargetSpline> sCamCurvePOIPool;
extern zCamPool<zCamSpline> sCamCurveRailPool;
extern float sCamTweakDistMult[2];
extern float sCamTweakDistMultCur;
extern float sCamTweakFOV[2];
extern float sCamTweakFOVCur;
extern float sCamTweakLerp;
extern float sCamTweakPitch[2];
extern float sCamTweakPitchCur;
extern float sCamTweakPivotHeight[2];
extern float sCamTweakTime;
extern "C" double sin(double);
void xAnimPlaySetState(xAnimSingle *, xAnimState *, float);
xAnimState *xAnimTableGetState(xAnimTable *, const char *);
void xBaseReset(xBase *, xBaseAsset *);
void xBoundUpdate(xBound *);
float xMat3x3LookVec(xMat3x3 *, const xVec3 *);
void *xSTFindAsset(unsigned long long, unsigned int *);
extern xGlobals *xglobals;
float xrand_GenRandFloatLessThanOne();
void zCameraCurve_EventCB(xBase *, xBase *, unsigned int, Sext::EventAny *);
void zModuleMgr_RegisterModule(zModule *, int, const char *, enModulePriority, enModulePriority);
void zOneLinerSystemPlay(zPlayer *, zOneLinerTypes);
int zViewportGetNextPlayer(int, int);
#endif

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

#include "RT/Engine/Game/zModuleMgr.h"
#include "RT/Engine/Game/zAchievementsMgr.cpp"
#include "RT/Engine/Game/zBase.cpp"
#include "RT/Engine/Game/zNPCBase.h"
#include "RT/Engine/Game/zBomb.cpp"
#include "NG/Source/Engine/System/Multithread.h"
#include "NG/Source/Tools/Havok/source/Physics/Collide/Agent/Query/hkpCdBodyPairCollector.inl"
#include "RT/Engine/Game/zBoneSwivelManager.h"
#include "RT/Engine/Game/zBoneSwivelManager.cpp"
#include "RT/Engine/Core/x/xVec3.h"
#include "RT/Engine/Game/zBreakawayPlatform.cpp"
#include "RT/Engine/Game/zBreakawayPlatform.h"
#include "RT/Engine/Core/x/xVec3Inlines.h"
#include "RT/Engine/Game/zButtonMasherWidget.cpp"
#include "RT/Engine/Game/zCam.cpp"
#include "RT/Engine/Game/zPlayerContainer.h"
#include "RT/Engine/Game/zPlayer.h"
#include "RT/Engine/Core/x/xSpringy.h"
#include "RT/Engine/Game/zCam2Player.cpp"
#include "RT/Engine/Core/x/xMath.h"
#include "RT/Engine/Game/zCam.h"
#include "RT/Engine/Core/x/xCam.h"
#include "RT/Engine/Game/zCamAiming.cpp"
#include "RT/Engine/Game/zCamHelper.h"
#include "RT/Engine/Game/zCamDriver.h"
#include "RT/Engine/Core/x/xMathInlines.h"
#include "RT/Engine/Game/zCamBinaryPOI.cpp"
#include "RT/Engine/Game/zCamPool.h"
#include "RT/Engine/Game/zCamChase.cpp"
#include "NG/Source/Engine/Math/Vector.h"
#include "RT/Engine/Game/zCamDriver.cpp"
#include "RT/Engine/Game/zCameraCurve.cpp"
#include "RT/Engine/Game/zCameraCurve.h"
#include "RT/Engine/Game/zCamSplineCommonMix.h"
#include "RT/Engine/Game/zCameraCurveAsset.cpp"
#include "RT/Engine/Game/zCameraFly.cpp"
#include "NG/Source/Engine/Entities/Blobs/CameraFlyBlobEntity.h"
#include "RT/Engine/Game/zCameraTweak.cpp"
#include "RT/Engine/Game/zCamFollow.cpp"
#include "RT/Engine/Game/zCamFirstPerson.cpp"
#include "RT/Engine/Game/zCamFixed.cpp"
#include "RT/Engine/Game/zCamHelper.cpp"
#include "RT/Engine/Game/zCamMarker.cpp"
#include "RT/Engine/Game/zCamMG2P.cpp"
#include "RT/Engine/Game/zCamPlayer.cpp"
#include "RT/Engine/Game/zCamPool.cpp"
#include "RT/Engine/Game/zCamSpline.cpp"
#include "RT/Engine/Game/zPlayerConstrainer.h"
#include "RT/Engine/Game/zCamSpline.h"
#include "RT/Engine/Game/zCamSplineCommonMix.cpp"
#include "RT/Engine/Game/zCamTail.cpp"
#include "NG/Source/Engine/Math/Quaternion.h"
#include "RT/Engine/Game/zCamTargetSpline.cpp"
#include "RT/Engine/Game/zCatapult.cpp"
#include "RT/Engine/Game/zCatapult.h"
#include "RT/Engine/Game/zCarryableProperty.cpp"
#include "RT/Engine/Game/zCarryableType.cpp"
#include "RT/Engine/Game/zCharacterAsset.cpp"
#include "RT/Engine/Game/zCheat.cpp"
#include "RT/Engine/Game/zCheckpoint.cpp"
#include "RT/Engine/Game/zDirection.h"
#include "RT/Engine/Game/zCinematic.cpp"
#include "NG/Source/Engine/Entities/Blobs/CinematicBlobEntity.h"
#include "RT/Engine/Game/zCollidable.cpp"
#include "RT/Engine/Game/zCombat.cpp"
#include "RT/Engine/Game/zCombatSystem.cpp"
#include "RT/Engine/Game/zCombo.cpp"
#include "RT/Engine/Game/zCommonPlayer.cpp"
#include "RT/Engine/Game/zCommonPlayer.h"
#include "RT/Engine/Game/zPlayerAction.h"
#include "RT/Engine/Game/zCommonPlayerActionPushPull.cpp"
#include "RT/Engine/Game/zCommonPlayerActionPushPull.h"
#include "RT/Engine/Game/zCommonPlayerActions.cpp"
#include "RT/Engine/Game/zCommonPlayerActions.h"
#include "RT/Engine/Game/zInteraction.h"
#include "RT/Engine/Game/zCommonPlayerContextActions.cpp"
#include "RT/Engine/Game/zCommonPlayerContextActions.h"
#include "RT/Engine/Game/zCompLogicAnimViewer.cpp"
#include "RT/Engine/Game/zConditional.cpp"
#include "RT/Engine/Game/zContextObjectBeam.cpp"
#include "RT/Engine/Game/zContextObjectBeam.h"
#include "RT/Engine/Game/zDebrisPile.cpp"
#include "RT/Engine/Game/zDebrisPile.h"
#include "RT/Engine/Game/zDecal.cpp"
#include "RT/Engine/Game/zDecalEmitter.cpp"
#include "RT/Engine/Game/zDestructibles.cpp"
#include "RT/Engine/Game/zDirection.cpp"
#include "RT/Engine/Game/zEmbeddedStartupIcon.cpp"
#include "RT/Engine/Game/zEnv.cpp"
#include "RT/Engine/Game/zEvePlayerCharacterProxyCollisionListener.cpp"
#include "RT/Engine/Game/zEventSpy.cpp"
#include "RT/Engine/Game/zExplosiveObject.cpp"
#include "RT/Engine/Game/zFactory.cpp"
#include "RT/Engine/Game/zEvePlayerCharacterProxyCollisionListener.h"
#include "NG/Source/Tools/Havok/source/Physics/Utilities/CharacterControl/CharacterProxy/hkpCharacterProxyListener.h"
#include "RT/Engine/Game/zNPCComponent.h"
#include "RT/Engine/Game/zNPCLogic.h"
#include "RT/Engine/Game/zContextObject.h"
#include "RT/Engine/Game/zExplosiveObject.h"
#include "RT/Engine/Game/zCamChase.h"
#include "RT/Engine/Game/zCam2Player.h"
#include "RT/Engine/Game/zCamTargetSpline.h"
#include "RT/Engine/Game/zCompLogicAnimViewer.h"
#include "RT/Engine/Core/x/xOGEntityBasic.h"
#include "RT/Engine/Core/x/xRumbleEmitter.h"
#include "RT/Engine/Core/x/xOGEntity.h"

// Functions without line information
// 0x80084580, size 0x40
// TODO: __dt__16zAchievementsMgrFv

// 0x80085720, size 0x314
// TODO: __dt__Q219@unnamed@WAD01_cpp@25hkBombCdBodyPairCollectorFv

// 0x80085C10, size 0x40
// TODO: __dt__Q25World45xOGSchema<Q25World24_BreakawayPlatformEntity>Fv

// 0x8008A160, size 0x40
// TODO: __dt__11zCollidableFv

// 0x8008A280, size 0x58
// TODO: __dt__Q25World29_OGButton_Masher_WidgetEntityFv

// 0x8008A3D0, size 0x40
// TODO: __dt__Q25World29_OGButton_Masher_WidgetSchemaFv

// 0x8008EE40, size 0x31C
// TODO: __as__Q211zCam2Player12basis_traitsFRCQ211zCam2Player12basis_traits

// 0x80090EB0, size 0x2E4
// TODO: __ct__Q211zCam2Player12basis_traitsFRCQ211zCam2Player12basis_traits

// 0x80091DE0, size 0x64
// TODO: __as__9zCamBasisFRC9zCamBasis

// 0x800946C0, size 0x58
// TODO: __dt__Q25World19_OGbinary_poiEntityFv

// 0x80094810, size 0x40
// TODO: __dt__Q25World19_OGbinary_poiSchemaFv

// 0x80094BF0, size 0x40
// TODO: __dt__11zCam2PlayerFv

#ifdef NON_MATCHING
// 0x80097630, size 0x4. Compiles, but does not match the original code.
Graphics::Viewport::MoBlurSettings::MoBlurSettings() {
}
#endif

// 0x80099C20, size 0x40
// TODO: __dt__Q212zCamDriverNS20zNearFarHitCollectorFv

// 0x8009ABD0, size 0x58
// TODO: __dt__Q25World20_OGCurveCameraEntityFv

// 0x8009AD20, size 0x40
// TODO: __dt__Q25World20_OGCurveCameraSchemaFv

// 0x8009ADE0, size 0x58
// TODO: __dt__Q25World19_OGFlythroughEntityFv

// 0x8009AF30, size 0x40
// TODO: __dt__Q25World19_OGFlythroughSchemaFv

// 0x8009B720, size 0x58
// TODO: __dt__Q25World21_OGCamera_TweakEntityFv

// 0x8009B870, size 0x40
// TODO: __dt__Q25World21_OGCamera_TweakSchemaFv

// 0x800A2C50, size 0x58
// TODO: __dt__Q25World15_OGCameraEntityFv

// 0x800A2DA0, size 0x40
// TODO: __dt__Q25World15_OGCameraSchemaFv

// 0x800A2E40, size 0x58
// TODO: __dt__Q25World27_OGcamera_param_assetEntityFv

// 0x800A2F90, size 0x40
// TODO: __dt__Q25World27_OGcamera_param_assetSchemaFv

// 0x800A35C0, size 0x58
// TODO: __dt__Q25World19_OGMG2PCameraEntityFv

// 0x800A3710, size 0x40
// TODO: __dt__Q25World19_OGMG2PCameraSchemaFv

// 0x800A8C90, size 0x38
// TODO: __as__Q212zCameraCurve8FollowerFRCQ212zCameraCurve8Follower

// 0x800A9D50, size 0x40
// TODO: __dt__17zNearHitCollectorFv

// 0x800AA0B0, size 0x314
// TODO: __dt__23zNearHitSphereCollectorFv

// 0x800ABDB0, size 0x58
// TODO: __dt__Q25World17_OGCatapultEntityFv

// 0x800ABF00, size 0x40
// TODO: __dt__Q25World17_OGCatapultSchemaFv

// 0x800AC4D0, size 0x40
// TODO: __dt__26zCatapultCollisionListenerFv

// 0x800AC770, size 0x58
// TODO: __dt__Q25World29_OGGeneric_Use_PropertyEntityFv

// 0x800AC8C0, size 0x40
// TODO: __dt__Q25World29_OGGeneric_Use_PropertySchemaFv

// 0x800AC960, size 0x58
// TODO: __dt__Q25World29_OGUse_Property_AttractEntityFv

// 0x800ACAB0, size 0x40
// TODO: __dt__Q25World29_OGUse_Property_AttractSchemaFv

// 0x800ACB50, size 0x58
// TODO: __dt__Q25World27_OGUse_Property_RepelEntityFv

// 0x800ACCA0, size 0x40
// TODO: __dt__Q25World27_OGUse_Property_RepelSchemaFv

// 0x800ACD40, size 0x58
// TODO: __dt__Q25World27_OGUse_Property_SwipeEntityFv

// 0x800ACE90, size 0x40
// TODO: __dt__Q25World27_OGUse_Property_SwipeSchemaFv

// 0x800ACF30, size 0x58
// TODO: __dt__Q25World26_OGUse_Property_HideEntityFv

// 0x800AD080, size 0x40
// TODO: __dt__Q25World26_OGUse_Property_HideSchemaFv

// 0x800AD120, size 0x58
// TODO: __dt__Q25World27_OGUse_Property_GlideEntityFv

// 0x800AD270, size 0x40
// TODO: __dt__Q25World27_OGUse_Property_GlideSchemaFv

// 0x800AD310, size 0x58
// TODO: __dt__Q25World26_OGUse_Property_RollEntityFv

// 0x800AD460, size 0x40
// TODO: __dt__Q25World26_OGUse_Property_RollSchemaFv

// 0x800AD500, size 0x58
// TODO: __dt__Q25World26_OGUse_Property_BombEntityFv

// 0x800AD650, size 0x40
// TODO: __dt__Q25World26_OGUse_Property_BombSchemaFv

// 0x800AD6F0, size 0x58
// TODO: __dt__Q25World22_OGCarryableTypeEntityFv

// 0x800AD840, size 0x40
// TODO: __dt__Q25World22_OGCarryableTypeSchemaFv

// 0x800AD8E0, size 0x58
// TODO: __dt__Q25World24_OGCharacterAssetsEntityFv

// 0x800ADA30, size 0x40
// TODO: __dt__Q25World24_OGCharacterAssetsSchemaFv

// 0x800ADF90, size 0x58
// TODO: __dt__Q25World19_OGCheckpointEntityFv

// 0x800AE0E0, size 0x40
// TODO: __dt__Q25World19_OGCheckpointSchemaFv

// 0x800AE8C0, size 0x58
// TODO: __dt__Q25World24_OGCinematicPlayerEntityFv

// 0x800AEA10, size 0x40
// TODO: __dt__Q25World24_OGCinematicPlayerSchemaFv

// 0x800B06F0, size 0x40
// TODO: __dt__7zPlayerFv

// 0x800B0730, size 0x40
// TODO: __dt__10zCamAimingFv

// 0x800B0770, size 0x40
// TODO: __dt__15zCamFirstPersonFv

// 0x800B07B0, size 0x40
// TODO: __dt__4zEntFv

// 0x800C4200, size 0x40
// TODO: __dt__17zAnimViewerCameraFv

// 0x800C4C60, size 0x58
// TODO: __dt__Q25World20_OGConditionalEntityFv

// 0x800C4DB0, size 0x40
// TODO: __dt__Q25World20_OGConditionalSchemaFv

// 0x800C5260, size 0x40
// TODO: __dt__Q25World31xOGSchema<Q25World10BeamEntity>Fv

// 0x800C53F0, size 0x40
// TODO: __dt__14zContextObjectFv

// 0x800C5C90, size 0x58
// TODO: __dt__Q25World19_OGDebrisPileEntityFv

// 0x800C5DE0, size 0x40
// TODO: __dt__Q25World19_OGDebrisPileSchemaFv

// 0x800C67E0, size 0x58
// TODO: __dt__Q25World14_OGDecalEntityFv

// 0x800C6930, size 0x40
// TODO: __dt__Q25World14_OGDecalSchemaFv

// 0x800C6D50, size 0x58
// TODO: __dt__Q25World21_OGDecalEmitterEntityFv

// 0x800C6EA0, size 0x40
// TODO: __dt__Q25World21_OGDecalEmitterSchemaFv

// 0x800C7170, size 0x58
// TODO: __dt__Q25World21_OGDestructibleEntityFv

// 0x800C72C0, size 0x40
// TODO: __dt__Q25World21_OGDestructibleSchemaFv

// 0x800C87C0, size 0x58
// TODO: __dt__Q25World18_OGDirectionEntityFv

// 0x800C8910, size 0x40
// TODO: __dt__Q25World18_OGDirectionSchemaFv

// 0x800C8CE0, size 0x58
// TODO: __dt__Q25World12_OGEnvEntityFv

// 0x800C8E30, size 0x40
// TODO: __dt__Q25World12_OGEnvSchemaFv

// 0x800C9450, size 0x58
// TODO: __dt__Q25World17_OGEventSpyEntityFv

// 0x800C95A0, size 0x40
// TODO: __dt__Q25World17_OGEventSpySchemaFv

// 0x800C9740, size 0x40
// TODO: __dt__Q25World42xOGSchema<Q25World21ExplosiveObjectEntity>Fv

// 0x800C97E0, size 0x58
// TODO: __dt__Q25World28_OGExplosivePropertiesEntityFv

// 0x800C9930, size 0x40
// TODO: __dt__Q25World28_OGExplosivePropertiesSchemaFv

// 0x800CA4E0, size 0x40
// TODO: __dt__13zEntSimpleObjFv

// 0x800CB060, size 0x58
// TODO: __dt__Q25World49xOGEntityBasic<Q25World10BeamEntity,Q24Sext4Beam>Fv

// 0x800CC2C0, size 0x40
// TODO: __dt__8zCamTailFv

// 0x800CC940, size 0x40
// TODO: __dt__18zPlayerInteractionFv

// 0x800CC980, size 0x40
// TODO: __dt__19zCommonPlayerActionFv

// 0x800CCB00, size 0x40
// TODO: __dt__10zCamFollowFv

// 0x800CCF30, size 0x40
// TODO: __dt__13zCommonPlayerFv

// 0x800CD030, size 0x40
// TODO: __dt__Q27xRumble15compositeEffectFv

// 0x800CD170, size 0x40
// TODO: __dt__18zBreakawayPlatformFv

// 0x800CD1B0, size 0x5C
// TODO: __dt__Q25World24_BreakawayPlatformEntityFv

// 0x800CD210, size 0x40
// TODO: __dt__24zButtonMasherMashCheckerFv

// 0x800CD250, size 0x40
// TODO: __dt__11zPlayerIdleFv

// 0x800CD290, size 0x40
// TODO: __dt__15zPlayerSkidStopFv

// 0x800CD2D0, size 0x40
// TODO: __dt__11zPlayerWalkFv

// 0x800CD310, size 0x40
// TODO: __dt__16zPlayerWalkStartFv

// 0x800CD350, size 0x40
// TODO: __dt__10zPlayerRunFv

// 0x800CD390, size 0x40
// TODO: __dt__11zPlayerSlipFv

// 0x800CD3D0, size 0x40
// TODO: __dt__11zPlayerJumpFv

// 0x800CD410, size 0x40
// TODO: __dt__17zPlayerDoubleJumpFv

// 0x800CD450, size 0x40
// TODO: __dt__11zPlayerFallFv

// 0x800CD490, size 0x40
// TODO: __dt__11zPlayerLandFv

// 0x800CD4D0, size 0x40
// TODO: __dt__16zPlayerTriggeredFv

// 0x800CD510, size 0x40
// TODO: __dt__12zPlayerDodgeFv

// 0x800CD550, size 0x40
// TODO: __dt__12zPlayerLedgeFv

// 0x800CD590, size 0x40
// TODO: __dt__16zPlayerHitLaunchFv

// 0x800CD5D0, size 0x40
// TODO: __dt__15zPlayerDefeatedFv

// 0x800CD610, size 0x40
// TODO: __dt__18zPlayerFallToDeathFv

// 0x800CD650, size 0x40
// TODO: __dt__12zPlayerCheatFv

// 0x800CD690, size 0x40
// TODO: __dt__18zPlayerSwitchLeverFv

// 0x800CD6D0, size 0x40
// TODO: __dt__17zCommonPlayerDashFv

// 0x800CD710, size 0x40
// TODO: __dt__12zPlayerMGWinFv

// 0x800CD750, size 0x40
// TODO: __dt__13zPlayerMGLoseFv

// 0x800CD790, size 0x40
// TODO: __dt__10zCamSplineFv

// 0x800CD7D0, size 0x40
// TODO: __dt__10zCamPlayerFv

// 0x800CD810, size 0x40
// TODO: __dt__16zCamTargetSplineFv

// 0x800CD850, size 0x40
// TODO: __dt__13zCamPlayerPOIFv

// 0x800CD890, size 0x40
// TODO: __dt__9zCamChaseFv

// 0x800CD8D0, size 0x40
// TODO: __dt__10zCameraFlyFv

// 0x800CD910, size 0x40
// TODO: __dt__14zCamWorldFixedFv

// 0x800CD950, size 0x40
// TODO: __dt__Q212zCamMarkerNS10zCamWidgetFv

// 0x800CD990, size 0x40
// TODO: __dt__8zCamMG2PFv

// 0x800CD9D0, size 0x40
// TODO: __dt__10zDirectionFv

// 0x800CDA10, size 0x40
// TODO: __dt__10zCinematicFv

// 0x800CDA50, size 0x40
// TODO: __dt__16zExplosiveObjectFv

// 0x800CDA90, size 0x40
// TODO: __dt__20zPlayerActionBeamRunFv

// 0x800CDAD0, size 0x40
// TODO: __dt__16zPlayerPoleSwingFv

// 0x800CDB10, size 0x40
// TODO: __dt__17zPlayerTrampolineFv

// 0x800CDB50, size 0x40
// TODO: __dt__18zPlayerBoardLaunchFv

// 0x800CDB90, size 0x40
// TODO: __dt__18zPlayerChargeboardFv

// 0x800CDBD0, size 0x40
// TODO: __dt__19zPlayerActionLaunchFv

// 0x800CDC10, size 0x40
// TODO: __dt__22zPlayerActionPipeClimbFv

// 0x800CDC50, size 0x40
// TODO: __dt__27zCommonPlayerActionPushPullFv

// 0x800CDC90, size 0x40
// TODO: __dt__18zContextObjectBeamFv

// 0x800CDCD0, size 0x5C
// TODO: __dt__Q25World10BeamEntityFv

// 0x800CDD30, size 0x40
// TODO: __dt__11zDebrisPileFv

// 0x800CDD70, size 0x40
// TODO: __dt__9zEventSpyFv

// 0x800CDDB0, size 0x5C
// TODO: __dt__Q25World21ExplosiveObjectEntityFv

// 0x800CEB00, size 0x1C
// TODO: __arraydtor$120089

// 0x800CEB20, size 0xD0
// TODO: __dt__25zCamPool<13zCamPlayerPOI>Fv

// 0x800CEBF0, size 0xD0
// TODO: __dt__28zCamPool<16zCamTargetSpline>Fv

// 0x800CECC0, size 0xD0
// TODO: __dt__22zCamPool<10zCamSpline>Fv

// 0x800CED90, size 0xD0
// TODO: __dt__26zCamPool<14zCamWorldFixed>Fv

// 0x800CEE60, size 0xD0
// TODO: __dt__19zCamPool<8zCamMG2P>Fv

// 0x800CEF80, size 0x1C
// TODO: __arraydtor$135329

// 0x800CFA30, size 0x8
// TODO: @312@__dt__10zCamSplineFv

// 0x800CFA40, size 0x8
// TODO: @976@__dt__16zCamTargetSplineFv

// 0x800CFA50, size 0x8
// TODO: @32@Stopped__10zCameraFlyFv

// 0x800CFA60, size 0x8
// TODO: @32@__dt__10zCameraFlyFv

// 0x800CFA70, size 0x8
// TODO: @32@Stopped__10zCinematicFb

// 0x800CFA80, size 0x8
// TODO: @32@__dt__10zCinematicFv

// 0x800CFA90, size 0x8
// TODO: @8@contactPointAddedCallback__41zEvePlayerCharacterProxyCollisionListenerFRC14hkpRootCdPoint

// 0x800CFAA0, size 0x8
// TODO: @8@processConstraintsCallback__41zEvePlayerCharacterProxyCollisionListenerFRC25hkArray<14hkpRootCdPoint>R21hkpSimplexSolverInput

// 0x800CFAB0, size 0x8
// TODO: @8@__dt__41zEvePlayerCharacterProxyCollisionListenerFv

