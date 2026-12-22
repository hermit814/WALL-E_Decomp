// Unity build: the original WAD03.cpp pulls the files below into one translation unit.
#define UNIT_RTWAD03
#define INLINE_DTORS
#include "walle/types.h"

// Functions and globals defined in other units, or later in this one
inline const char *zEvePlayerBoostBrake_GetTransitionString() { return "BBrake*"; } // original: zEvePlayerBoostBrake::GetTransitionString
inline const char *zEvePlayerBoost_GetTransitionString() { return "Boost*"; } // original: zEvePlayerBoost::GetTransitionString
inline const char *zEvePlayerBrake_GetTransitionString() { return "Brake*"; } // original: zEvePlayerBrake::GetTransitionString
inline const char *zEvePlayerDamaged_GetTransitionString() { return "Damage*"; } // original: zEvePlayerDamaged::GetTransitionString
inline const char *zEvePlayerFly_GetTransitionString() { return "Fly*"; } // original: zEvePlayerFly::GetTransitionString
inline const char *zEvePlayerIdle_GetTransitionString() { return "Idle*"; } // original: zEvePlayerIdle::GetTransitionString
inline const char *zEvePlayerScan_GetTransitionString() { return "Scan*"; } // original: zEvePlayerScan::GetTransitionString
inline const char *zEvePlayerTurnAround_GetTransitionString() { return "TurnAround*"; } // original: zEvePlayerTurnAround::GetTransitionString
struct VObj_0_1_663C { virtual void f0(); virtual void f1(); };
struct VObj_0_10_DE3D { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(const char *, FMOD::EventProject **); };
struct VObj_0_2_C6DC { virtual void f0(); virtual void f1(); virtual void f2(int, int); };
struct VObj_0_3_E003 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(int, int, FMOD::EventGroup **); };
struct VObj_0_4_75F4 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(int *); };
struct VObj_0_9_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); };
struct VObj_1C_11_663C { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); };
struct VObj_1C_14_663C { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); };
struct VObj_1C_16_6488 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(float); };
struct VObj_1C_18_6488 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(float); };
struct VObj_1C_2_6D01 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(void *); };
struct VObj_1C_2_7B53 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(xBase *); };
struct VObj_1C_20_663C { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); };
struct VObj_1C_22_005A { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual int f22(); };
struct VObj_1C_22_663C { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); };
struct VObj_1C_23_7B53 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(xBase *); };
struct VObj_1C_24_7B53 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(xBase *); };
struct VObj_1C_25_663C { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); };
struct VObj_1C_27_663C { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); };
struct VObj_1C_3_7B53 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(xBase *); };
struct VObj_1C_5_7B53 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(xBase *); };
struct VObj_1C_6_7B53 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(xBase *); };
struct VObj_24_1_663C { char pad[36]; virtual void f0(); virtual void f1(); };
struct VObj_4_10_005A { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual int f10(); };
struct VObj_4_13_E2EA { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual int f13(int); };
struct VObj_4_14_E8EA { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(int); };
struct VObj_8_18_663C { char pad[8]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); };
struct VObj_8_19_663C { char pad[8]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); };
struct VObj_8_22_6488 { char pad[8]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(float); };
struct VObj_8_3_005A { char pad[8]; virtual void f0(); virtual void f1(); virtual void f2(); virtual int f3(); };
struct VObj_8_4_005A { char pad[8]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual int f4(); };
struct VObj_8_6_EBBB { char pad[8]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(xAnimTable *); };
extern char *ACCECTP_PAD_DEFAULT;
extern char *ACCECTP_PAD_FLIPPED;
namespace Memory { void *AllocGlobalHeap(unsigned long, Memory::GlobalHeapEnum, eMemMgrTag, bool); }
extern char *BACK_PAD_DEFAULT;
extern char *BACK_PAD_FLIPPED;
namespace  { void EventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *); }
namespace PerfDisplay { int FrameSkip(); }
namespace Memory { void FreeGlobalHeap(void *, Memory::GlobalHeapEnum); }
namespace Memory { void FreePhysicalMemory(void *, int, Memory::PhysicalMemoryPool); }
int GetAssetTypeIndex(unsigned int);
namespace zPlayerInputNS { zPlayerInput *GetDebugPad(); }
namespace xOGRenderHelper { World::ModelPrototypeEntity *GetModelPrototypeEntity(World::ModelInstanceAsset *); }
namespace zPlayerInputNS { zPlayerInput *GetPadAtGamePort(int); }
namespace zPlayerInputNS { zPlayerInputPadMgr *GetPadManager(); }
namespace Overseer { Overseer::ScadMgr *GetScadManager(); }
namespace Graphics { extern HDRSettings GlobalHDRSettings; }
namespace PerfDisplay { int IsSuperSlowOn(); }
namespace  { void MoveWrapper(xEnt *, xScene *, float, xEntFrame *); }
namespace zPOWManagerNS { extern int POWGroupTID; }
namespace zEvePlayerScanNS { extern xVec3 SCAN_LOCAL_OFFSET; }
extern unsigned int SCENE_ID_MNU_START;
namespace  { void ScaleHeadAnimMatrices(xAnimPlay *, xQuat *, xVec3 *, xVec3 *, int); }
void ShrapSpawnPtEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *);
void SoundFXEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *);
namespace  { void SoundsNamedEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *); }
namespace  { void TortureChamberManagerEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *); }
void TunnelCurveEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *);
namespace  { void UIEventHandler(xBase *, xBase *, unsigned int, Sext::EventAny *); }
void XModelAmendViewportVisibleMask(xModelInstance *, unsigned int);
extern "C" void *__ct__12zSoundsNamedFRQ24Sext17zSoundsNamedAsset(void *, void *);
extern "C" void *__ct__14xTextureHandleFv(void *);
extern "C" void *__ct__6xNurbsFv(void *);
extern "C" int __vt__10zPlayerRun[];
extern "C" int __vt__11zPlayerFall[];
extern "C" int __vt__11zPlayerLand[];
extern "C" int __vt__11zPlayerSlip[];
extern "C" int __vt__11zPlayerWalk[];
extern "C" int __vt__12zPlayerMGWin[];
extern "C" int __vt__12zTunnelCurve[];
extern "C" int __vt__13zEvePlayerFly[];
extern "C" int __vt__13zObjectSystem[];
extern "C" int __vt__13zPlayerMGLose[];
extern "C" int __vt__13zUIController[];
extern "C" int __vt__14zEvePlayerIdle[];
extern "C" int __vt__14zEvePlayerScan[];
extern "C" int __vt__14zRuntimeEntity[];
extern "C" int __vt__15zEvePlayerBoost[];
extern "C" int __vt__15zEvePlayerBrake[];
extern "C" int __vt__15zEvePlayerCheat[];
extern "C" int __vt__15zParticleSystem[];
extern "C" int __vt__15zPlayerSkidStop[];
extern "C" int __vt__15zWallePlayerRun[];
extern "C" int __vt__16zPlayerHitLaunch[];
extern "C" int __vt__16zPlayerTriggered[];
extern "C" int __vt__16zPlayerWalkStart[];
extern "C" int __vt__16zPolygonalVolume[];
extern "C" int __vt__16zProjectileHavok[];
extern "C" int __vt__16zShrapnelSpawnPt[];
extern "C" int __vt__16zWallePlayerDash[];
extern "C" int __vt__16zWallePlayerFall[];
extern "C" int __vt__16zWallePlayerIdle[];
extern "C" int __vt__16zWallePlayerLand[];
extern "C" int __vt__16zWallePlayerSlip[];
extern "C" int __vt__16zWallePlayerWalk[];
extern "C" int __vt__17zCommonPlayerDash[];
extern "C" int __vt__17zEvePlayerDamaged[];
extern "C" int __vt__17zObjectSystemUber[];
extern "C" int __vt__17zWallePlayerCheat[];
extern "C" int __vt__18zEvePlayerDefeated[];
extern "C" int __vt__18zPlayerBoardLaunch[];
extern "C" int __vt__18zPlayerChargeboard[];
extern "C" int __vt__18zPlayerFallToDeath[];
extern "C" int __vt__18zPlayerSwitchLever[];
extern "C" int __vt__18zWallePlayerMGLose[];
extern "C" int __vt__19zParticleSystemUber[];
extern "C" int __vt__19zPlayerActionLaunch[];
extern "C" int __vt__19zWallePlayerReverse[];
extern "C" int __vt__20zEvePlayerBoostBrake[];
extern "C" int __vt__20zEvePlayerTurnAround[];
extern "C" int __vt__20zWallePlayerDefeated[];
extern "C" int __vt__20zWallePlayerIntoCube[];
extern "C" int __vt__20zWallePlayerShootGun[];
extern "C" int __vt__20zWallePlayerSkidStop[];
extern "C" int __vt__21zWallePlayerHitLaunch[];
extern "C" int __vt__21zWallePlayerStorkJump[];
extern "C" int __vt__21zWallePlayerThrowCube[];
extern "C" int __vt__21zWallePlayerWalkStart[];
extern "C" int __vt__22zParticleGeneratorUber[];
extern "C" int __vt__22zWallePlayerRegenerate[];
extern "C" int __vt__22zWallePlayerSwitchCube[];
extern "C" int __vt__24WalleProxyStartCollector[];
extern "C" int __vt__24zWallePlayerCompactTrash[];
extern "C" int __vt__24zWallePlayerZeroPointHit[];
extern "C" int __vt__25zWallePlayerZeroPointLand[];
extern "C" int __vt__27zCommonPlayerActionPushPull[];
extern "C" int __vt__27zWallePlayerZeroPointLaunch[];
extern "C" int __vt__29zWallePlayerContextPickUpCube[];
extern "C" int __vt__30zWallePlayerContextSwitchLever[];
extern "C" int __vt__31zWallePlayerContextOverHeadGrab[];
extern "C" int __vt__36zWallePlayerContextFixVendingMachine[];
extern "C" int __vt__43zWallePlayerCharacterProxyCollisionListener[];
extern "C" int __vt__8zSoundFX[];
extern "C" int __vt__8zUIImage[];
extern "C" int __vt__8zUIModel[];
extern "C" int __vt__9zPOWGroup[];
extern "C" int __vt__9zPlatform[];
extern "C" int __vt__Q25World14_OGSceneEntity[];
extern "C" int __vt__Q25World15_OGPortalEntity[];
extern "C" int __vt__Q25World15_OGRibbonEntity[];
extern "C" int __vt__Q25World15_OGScriptEntity[];
extern "C" int __vt__Q25World16_OGSoundFXEntity[];
extern "C" int __vt__Q25World16_OGWallNetEntity[];
extern "C" int __vt__Q25World17_OGPOWGroupEntity[];
extern "C" int __vt__Q25World17_OGUI_GroupEntity[];
extern "C" int __vt__Q25World17_OGUI_ImageEntity[];
extern "C" int __vt__Q25World17_OGtext_boxEntity[];
extern "C" int __vt__Q25World18_OGPOWObjectEntity[];
extern "C" int __vt__Q25World18_OGReferenceEntity[];
extern "C" int __vt__Q25World18_OGTriggerOGEntity[];
extern "C" int __vt__Q25World18_OGUI_MotionEntity[];
extern "C" int __vt__Q25World19_OGTriggerEntEntity[];
extern "C" int __vt__Q25World20_OGSoundsNamedEntity[];
extern "C" int __vt__Q25World20_OGTunnelCurveEntity[];
extern "C" int __vt__Q25World22_OGRibbonEmitterEntity[];
extern "C" int __vt__Q25World22_OGUI_ControllerEntity[];
extern "C" int __vt__Q25World23_OGTortureChamberEntity[];
extern "C" int __vt__Q25World23_OGUI_User_StringEntity[];
extern "C" int __vt__Q25World24_OGPolygonalVolumeEntity[];
extern "C" int __vt__Q25World24_OGProjectileAssetEntity[];
extern "C" int __vt__Q25World24_OGPushable_ObjectEntity[];
extern "C" int __vt__Q25World25_OGShrapnelAssetDefEntity[];
extern "C" int __vt__Q25World25_OGShrapnelLauncherEntity[];
extern "C" int __vt__Q25World26_OGProjectileSpawnerEntity[];
extern "C" int __vt__Q25World27_OGRuntimeEntityAssetEntity[];
extern "C" int __vt__Q25World29_OGShrapnelSpawnPtAssetEntity[];
extern "C" int __vt__Q25World43_OGPlayer_Location_Platform_ConnectorEntity[];
extern "C" double acos(double);
extern float afterTimer;
extern "C" double atan2(double, double);
namespace  { void bound_update_wrapper(xEnt *, xVec3 *); }
extern unsigned int enableScreenAdj;
extern int enableSuperSoaker;
namespace  { FMOD::EventSystem *fmodEventSys; }
namespace  { System *fmodSys; }
namespace  { bool gAllowPortActivationThisFrame[4]; }
namespace PerfDisplay { extern int gFrameSkip; }
namespace  { unsigned int gNextSceneID; }
extern zPOWManager gPOWManager;
extern zProjectileManager gProjectileManager;
extern zProjectileTypesTable gProjectileTypesTable[24];
extern unsigned int gSoak;
namespace PerfDisplay { extern int gSuperSlow; }
extern zWalleCheats gWalleCheats;
extern xMat4x3 g_I3;
extern xVec3 g_O3;
extern zGlobals globals;
extern "C" void *memset(void *, int, unsigned long);
namespace  { FMOD_RESULT myseek(void *, unsigned int, void *); }
namespace ObjectSystemUber { extern int obj_systems_size; }
namespace zPlayerInputNS { extern zPlayerInputPadMgr padManager; }
namespace  { void parse_tag_blahblah(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
namespace UIMgr { extern bool pauseEnabled; }
extern Sext::ePauseType pause_type;
extern ReverbManager reverbMgrInstance;
namespace zWallePlayerRumble { extern xRumble::compositeEffect rumbleEffects[1]; }
namespace  { namespace zEvePlayerRumble { xRumble::compositeEffect rumbleEffects[1]; } }
namespace  { World::ImmediatePrototypeEntity *sActiveEntity; }
extern zFrag *sFirstActiveFrag;
extern zFrag *sFirstFreeFrag;
namespace  { zSoundModule *sMod; }
extern int sNumActiveFrags;
namespace  { zQueue sQueue; }
extern int sScriptTypeIndex;
extern unsigned int s_fragPhysicsSoundCounter;
namespace  { System::Thread s_soundAssetPreloadThread; }
extern bool screenLetterBoxActive;
namespace  { void (*signalHandler)(zUI *, unsigned long long, unsigned int, Sext::EventAny *, void *); }
namespace  { void *signalUser; }
extern zSoundModule soundMod;
extern "C" char *strcpy(char *, const char *);
extern "C" int stricmp(const char *, const char *);
extern "C" unsigned long strlen(const char *);
extern bool uiAnyActive;
extern int uiElementCount;
extern zUI *uiElements[512];
float xAngleClampFast(float);
void xBaseInit(xBase *, const xBaseAsset *);
void xBaseReset(xBase *, xBaseAsset *);
void xEntDriveUpdate(xEntDrive *, xScene *, float);
void xEntEndUpdate(xEnt *, xScene *, float);
void xEntExit(xEnt *);
void xEntMotionMove(xEntMotion *, xScene *, float, xEntFrame *);
void xEntReset(xEnt *, const xVec3 &, const xVec3 &);
void xHavok_ImmediateRemoveFromSimWorldPhantomObject(hkpPhantom *);
void xHavok_RemoveFromSimWorldConstraint(hkpConstraintInstance *);
void xHavok_RemoveFromSimWorldPhantom(hkpShapePhantom *);
void xHavok_RemoveFromSimWorld(hkpRigidBody *);
void xHavok_SetCollisionFilterInfo(hkpRigidBody *, E_HAVOK_COLLIDE_FILTER_LAYER);
void xMat3x3Euler(xMat3x3 *, const xVec3 *);
void xMat3x3Init(xMat3x3 *, const xVec3 *, const xVec3 *, const xVec3 *);
void *xMemAlloc(Memory::GlobalHeapEnum, unsigned int, int, eMemMgrTag);
void xModelEval(xModelInstance *);
xModelInstance *xModelInstanceAllocReuse(void *, unsigned short, unsigned char, unsigned char *, xModelInstance *);
void xModelInstanceFree(xModelInstance *, bool);
void xModelUpdate(xModelInstance *, float);
int xSTAssetCountByTypeMask(unsigned int, unsigned int);
void xSTDisconnect(unsigned int, int);
void *xSTFindAssetByTypeMask(unsigned int, unsigned int, int, unsigned int *);
void *xSTFindAsset(unsigned long long, unsigned int *);
unsigned short xSTGetLocalizationEnum();
float xSTLoadStep(unsigned int);
int xSTPreLoadScene(unsigned int, void *, int, int, const char *);
int xSTQueueSceneAssets(unsigned int, int);
void xSerialWipeMainBuffer();
void xSkyDome_EmptyRender(xEnt *);
unsigned int xStrHash(const char *);
void xSurfaceReset(xSurface *);
unsigned long long xUIDMgrFindUID(unsigned int);
extern xGlobals *xglobals;
float xrand_GenRandFloat();
void zEntEvent(xBase *, unsigned int, xBase *, unsigned int, Sext::EventAny *, ForceEvent);
void zEntUpdate(zEnt *, zScene *, float);
void zFrag_Free(zFrag *);
int zGameIsPaused();
void zModuleMgr_RegisterModule(zModule *, int, const char *, enModulePriority, enModulePriority);
void zOneLinerSystemPlay(zPlayer *, zOneLinerTypes);
void zPlatform_Init(zPlatform *, xEntAsset *);
void zPortalEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *);
void zSaveLoadEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *);
void zScriptEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *);
void zScriptInit(xBase *, Sext::Script *);
void zShrapnel_DefaultInit(zFXScriptSpawnPt *, Sext::ShrapnelAssetDef *, xModelInstance *, World::ModelInstanceAsset *);
void zSoundAsset_Unregister(zSoundAsset *);
void zTriggerEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *);
void zTriggerInit(zTrigger *, xEntAsset *);
zCam *zViewportGetCamera(int);
#ifdef NON_MATCHING
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_1_0600 { virtual void f0(); virtual int f1(int, int); };
struct VObj_0_10_C836 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual int f10(const char *, FMOD::EventProject **); };
struct VObj_0_3_E8EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(int); };
struct VObj_0_4_10AE { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual int f4(int *); };
struct VObj_3428_1_663C { char pad[13352]; virtual void f0(); virtual void f1(); };
struct VObj_3570_1_663C { char pad[13680]; virtual void f0(); virtual void f1(); };
struct VObj_94_22_9883 { char pad[148]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(xVec3 *); };
struct VObj_94_23_005A { char pad[148]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual int f23(); };
struct VObj_94_8_6488 { char pad[148]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(float); };
struct VObj_1C_21_005A { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual int f21(); };
struct VObj_1C_25_6488 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(float); };
struct VObj_1C_29_005A { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual int f29(); };
struct VObj_1C_29_663C { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); };
struct VObj_1C_30_005A { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual int f30(); };
struct VObj_1C_30_663C { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); };
struct VObj_1C_31_005A { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual int f31(); };
struct VObj_1C_31_663C { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); };
struct VObj_1C_32_663C { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); };
struct VObj_1C_33_005A { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual int f33(); };
struct VObj_1C_33_663C { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); };
struct VObj_1C_34_005A { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual int f34(); };
struct VObj_1C_34_663C { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); };
struct VObj_1C_52_005A { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47(); virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51(); virtual int f52(); };
struct VObj_1C_6_005A { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual int f6(); };
struct VObj_1C_7_663C { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); };
struct VObj_4_16_C6DC { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(int, int); };
struct VObj_4_20_E8EA { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(int); };
struct VObj_3C_0_F3F9 { char pad[60]; virtual void f0(zProjectile *); };
struct VObj_8_21_663C { char pad[8]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); };
namespace  { float CHEVRON_TURN_TIME; }
namespace zRunEntLaserNS { extern float DEFAULT_LIFESPAN; }
namespace zRunEntLaserNS { extern float DEFAULT_SPEED; }
namespace  { void GenericEntRender(xEnt *); }
namespace IO { IO::Pad *GetAttachedPadFromPort(unsigned int); }
namespace Graphics { Graphics::View *HackGetScreenView(); }
namespace Graphics { bool HasMovie(); }
namespace Graphics { bool IsMovieFullScreen(); }
namespace OSWii { bool IsShutdownInProgress(); }
extern zShrapnelLauncherNode *LauncherArray;
namespace zPowerSurgeNS { extern float MAX_RADIUS; }
extern float MAX_SLOPE_CLAMP;
extern float MIN_SLOPE_CLAMP;
extern float MOVE_SPEED;
extern int NumOfLaunchers;
namespace  { void PLYMChrAssetSetupFunc(unsigned int, int); }
namespace  { void PLYVChrAssetSetupFunc(unsigned int, int); }
extern "C" void PSMTXConcat(void *, void *, void *);
namespace  { float RETAIN_DOT_DAMAGE_TIME; }
namespace PerfDisplay { void RenderBar(float, int, const char *, unsigned char, unsigned char, unsigned char); }
namespace PerfDisplay { void RenderPercent(float, int, unsigned char, unsigned char, unsigned char); }
namespace PerfDisplay { void RenderTick(float, int, int); }
namespace OSWii { WiiDVDError WaitForGoodDVDState(DVDFileInfo *, bool); }
namespace zSceneDependency { void _BuildSceneList(unsigned int, const char *, zSceneDependency::SceneRecord *, int &); }
extern "C" void *__ct__11zProjectileFv(void *);
extern "C" void *__ct__21hkpConstraintInstanceFP9hkpEntityP9hkpEntityP17hkpConstraintDataQ221hkpConstraintInstance18ConstraintPriority(void *, void *, void *, void *, int);
extern "C" void *__ct__Q24Math10QuaternionFv(void *);
extern "C" void *__ct__Q24Math6VectorFv(void *);
extern "C" void *__ct__Q24Math8Matrix43FRCQ24Math8Matrix43(void *, void *);
extern "C" int __fpclassifyf(float);
extern "C" int __vt__14zPhysicsObject[];
extern "C" int __vt__15zCamFirstPerson[];
extern "C" int __vt__18zProjectileSpawner[];
extern "C" int __vt__21zProjectileController[];
extern "C" int __vt__32zPlayerLocationPlatformConnector[];
extern "C" int __vt__5zFrag[];
extern "C" int __vt__7zPlayer[];
extern "C" double asin(double);
extern float cFragThrottleCeiling;
extern int cFragThrottleThreshold;
namespace  { void cb_dispatch(xBase *, xBase *, unsigned int, Sext::EventAny *); }
extern "C" double cos(double);
namespace zPlayerInputNS { extern ButtonMap defaultButtonMap[107]; }
extern dynamic_type_data dynamic_types[44];
extern "C" inline float fabsf(float x) { return (float)__fabs(x); }
extern "C" double floor(double);
namespace  { xAnimTable *gAnimTables[4]; }
namespace  { bool gAssetMapResetFlag[4]; }
extern unsigned int gFrameCount;
namespace  { Sext::AnimationSet::eAnimSetType gPlayerAnimSetTypeMap[4]; }
namespace  { int gPlayerCharacterAssetMap[4][4]; }
namespace  { void (*gPlayerChrAssetSetupFuncs[4])(unsigned int, int); }
namespace  { int gPlayerCount; }
namespace  { zPlayer *(*gPlayerCreateFuncs[4])(Sext::AnimationSet::eAnimSetType, int); }
namespace  { char *gPlayerLayers[4]; }
namespace  { unsigned int gPlayerTags[4]; }
namespace  { zPlayer *gPlayersCreated[4]; }
namespace  { zPlayerResourcesSceneEntry gScenePlayerMappingDefault; }
namespace  { zPlayerResourcesSceneEntry gScenePlayerMappings[80]; }
extern xQuat g_IQ;
extern xVec3 g_Y3;
void genericPlatRender(xEnt *);
namespace  { ztextbox *head_active; }
extern "C" int hkThreadMemory__s_threadMemoryInstance;
int icompare(const substr &, const substr &);
extern float offsetx;
extern float offsety;
extern float oldOffsetx;
extern float oldOffsety;
extern xSurface *pDefaultSurface;
extern unsigned int playerHipLoaded[4];
extern unsigned int playerHipLoading[4];
extern "C" double pow(double, double);
namespace Debug { extern Debug::QuaternionFormatter quaternionFormatter; }
extern float reactiveAnimSpeed;
extern int sMemDepthJustHIPStartPlayer;
namespace  { zQueue__v8 sPhysQueue; }
extern xBox sUnitBox;
namespace  { zSoundAssetPreloadRunnable s_soundAssetPreloadRunner; }
namespace zSceneDependency { extern DependencyEntry sceneDependencies[64]; }
namespace zSceneDependency { extern int sceneDependencyCount; }
extern IDBasePair *scobj_idbps;
extern int scobj_size;
extern "C" double sin(double);
void sphere_damage(xEnt *, const xVec3 &, float, float, float, float, float, float, zHitSource, zHitTarget, unsigned int, const xVec3 *);
extern "C" int sprintf(char *, const char *, ...);
extern "C" double sqrt(double);
namespace  { void *(*staticAllocator)(unsigned int, void *); }
namespace  { void *staticUser; }
extern "C" int strcmp(const char *, const char *);
extern "C" char *strncpy(char *, const char *, unsigned long);
extern var_type vars[12];
namespace zPlayerInputNS { extern ButtonMap wiiButtonMap[107]; }
void xAnimPlaySetState(xAnimSingle *, xAnimState *, float);
xAnimPlay *xAnimPoolAlloc(xMemPool *, void *, xAnimTable *, xModelInstance *);
xAnimState *xAnimTableGetState(xAnimTable *, const char *);
xAnimTable *xAnimTableNew(const char *, unsigned int, void *, xAnimTable **);
void xBaseSetup(xBase *);
void xEntDefaultTranslate(xEnt *, xVec3 *, xMat4x3 *);
void xEntDriveDismount(xEntDrive *, float);
void xEntDriveInit(xEntDrive *, xEnt *);
void xEntDriveMount(xEntDrive *, xEnt *, float);
unsigned int xEntGetAnimFlags(const xEnt *);
void xEntGrowGlobalBoundingBox(const xVec3 *);
void xEntMotionInit(xEntMotion *, xEnt *, xEntMotionAsset *);
void xEntMotionReallyReset(xEntMotion *, xScene *);
void xEntMotionReset(xEntMotion *, xScene *);
void xEntMotionTranslate(xEntMotion *, const xVec3 *, xMat4x3 *);
void xEntMove(xEnt *, xScene *, float);
void xEntRender(xEnt *);
void xEntReset(xEnt *);
short xFFXAddEffect(xEnt *, xFFX *);
xFFX *xFFXAlloc();
xFFXShakeState *xFFXShakeAlloc();
void xFFXShakeFree(xFFXShakeState *);
void xFFXShakeUpdateEnt(xEnt *, xScene *, float, void *);
void xHavok_AddToSimWorldConstraint(hkpConstraintInstance *);
void xMat3x3Euler(xMat3x3 *, float, float, float);
void xMat3x3GetEuler(const xMat3x3 *, xVec3 *);
void xMat3x3GetScale(const xMat3x3 *, xVec3 *);
void xMat3x3Mul(xMat3x3 *, const xMat3x3 *, const xMat3x3 *);
void xMat3x3RotC(xMat3x3 *, float, float, float, float);
void xMat3x3RotY(xMat3x3 *, float);
void xMat4x3Mul(xMat4x3 *, const xMat4x3 *, const xMat4x3 *);
void xMat4x3Orthonormalize(xMat4x3 *, const xMat4x3 *);
int xMemPushBase();
unsigned long xModelGetBoneCount(const xModelInstance *);
void xModelGetBoneLocation(xVec3 &, const xModelInstance &, unsigned long);
void xModelGetBoneMat(xMat4x3 &, const xModelInstance &, unsigned long);
void xModelRender(xModelInstance *);
void xModelShow(xModelInstance *);
void xQuatDiff(xQuat *, const xQuat *, const xQuat *);
void xQuatFromAxisAngleC(xQuat *, float, float, float, float);
void xQuatFromAxisAngle(xQuat *, const xVec3 *, float);
void xQuatFromMat(xQuat *, const xMat3x3 *);
void xQuatMul(xQuat *, const xQuat *, const xQuat *);
float xQuatNormalize(xQuat *, const xQuat *);
void xQuatSlerp(xQuat *, const xQuat *, const xQuat *, float);
void xQuatToMat(const xQuat *, xMat3x3 *);
int xSTAssetCountByType(unsigned int);
char *xSTAssetName(unsigned long long);
void *xSTFindAssetByType(unsigned int, int, unsigned int *);
void xSceneAddEnt(xScene *, xEnt *);
int xScreenFade_FadeInProgress();
char *xStrupr(char *);
xSurface *xSurfaceGetByIdx(unsigned short);
void xSweptSpherePrepare(xSweptSphere *, const xVec3 *, const xVec3 *, float, int, unsigned int);
void xTRCPadInsert(int);
void xTRCPadRemove(int);
char *xTextFindString(unsigned int, unsigned int *);
char *xUtil_idtag2string(unsigned int, int);
inline xVec3 xVec3Make(float x, float y, float z) { xVec3 r; r.x = x; r.y = y; r.z = z; return r; }
void xVec3RotateOnAxis(xVec3 &, const xVec3 &, const xVec3 &, float);
bool xVec3Rotate(xVec3 *, const xVec3 *, const xVec3 *, float);
unsigned int xrand_GenRandInt32();
extern "C" int __fpclassifyf(float); inline float xrsqrt(register float x) { register float y, t, three, half; half = 0.5f; three = 3.0f; if (x <= 0.0f || __fpclassifyf(x) == 2) return x; asm { frsqrte y, x; fmuls t, y, y; fmuls y, y, half; fnmsubs t, t, x, three; fmuls y, t, y } return y; }
extern "C" int __fpclassifyf(float); inline float xrsqrt1(float a) { register float x = a; register float y = x; register float half = 0.5f, three = 3.0f, t, u; if (x <= 0.0f || __fpclassifyf(x) == 2) return y; asm { frsqrte y, x; fmuls t, y, y; fmuls u, y, half; fnmsubs t, t, x, three; fmuls y, t, u } return y; }
int zAnimListGetNumUsed(unsigned long long);
xAnimTable *zAnimListGetTable(unsigned long long, int &);
xBase *zBase_GetChildBase(const xBase *, int);
int zBase_GetChildrenBaseCount(const xBase *);
bool zCheatGetSaveAllowed();
void zCombatDamage(xEnt *, const zCombatDamageInfo &);
void zDestructible_Init(unsigned long long, zDestructible *&, xEnt *, unsigned int);
void zDestructible_Reset(zDestructible *&, xEnt *);
void zDispatcher_Init(st_ZDISPATCH_DATA *, xBaseAsset *);
st_ZDISPATCH_DATA *zDispatcher_getInst(st_ZDISPATCH_DATA *, int);
st_ZDISPATCH_DATA *zDispatcher_memPool(int);
void zEntAnimEventCore(xModelInstance *, xAnimTable *, unsigned int, Sext::EventAny *, xEnt *);
void zEntEventAllOfType(unsigned int, unsigned int);
void zEntEvent(xBase *, xBase *, unsigned int, Sext::EventAny *);
void zEntInit(zEnt *, xEntAsset *, unsigned int);
void zEntReset(zEnt *);
xFXRibbon *zFXRibbonPoolNew();
zFrag *zFrag_Alloc(bool);
bool zFrag_DefaultInit(zFrag *, Sext::ShrapnelAssetDef::zFragAsset *, unsigned long long);
int zGameModeGet();
int zGameStateGet();
void zPlatformEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *);
void zPlatformTranslate(xEnt *, xVec3 *, xMat4x3 *);
void zPlatform_Move(xEnt *, xScene *, float, xEntFrame *);
void zPlatform_Shake(zPlatform *, float, float, float);
void zPlatform_Update(xEnt *, xScene *, float);
void zPlayerMove(xEnt *, xScene *, float, xEntFrame *);
void zPlayerRender(zEnt *);
void zPlayerUpdate(xEnt *, xScene *, float);
eProjectileTrajectoryType zProjectileTrajectoryTypes_GetTrajectoryFromType(eProjectileType);
void zProjectileTypes_Prepare();
void zSceneObjHashtableAdd(unsigned long long, xBase *);
void zSceneSave(zScene *, bool);
bool zScriptExecuteEvents(zScript *, float, float);
namespace  { void zTriggerSetFrameFromTransform(zTrigger *); }
void zUIGroupEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *);
void zViewportAddPlayer(int, int);
Graphics::Viewport *zViewportGetFullscreenUIViewport();
#endif

// The original unit shares one constant pool. Until every function is written, this
// file emits its constants and strings in the original order, so that the offsets
// the functions use are right. It is scaffolding, not original code.
#include "RT/Engine/WAD/WAD03_pool.inc"

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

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
// __as__Q219zParticleSystemUber17particle_instanceFRCQ219zParticleSystemUber17particle_instance: defined inline in the class, see the end of WAD03.cpp

// 0x801671A0, size 0x40
// __dt__Q25World35xOGSchema<Q25World14PlatformEntity>Fv: defined inline in the class, see the end of WAD03.cpp

// 0x8016D7D0, size 0x24
// __as__Q24Math6VectorFRCQ24Math6Vector: defined inline in the class, see the end of WAD03.cpp

// 0x8016D820, size 0x40
// __dt__Q25World35xOGSchema<Q25World14PlayerEntityOG>Fv: defined inline in the class, see the end of WAD03.cpp

// 0x80176E30, size 0x40
// __dt__Q218zPlayerInputPadMgr7PadDataFv: defined inline in the class, see the end of WAD03.cpp

// 0x80176F80, size 0x30
zPlayerInputPadMgr::PadData::PadData() {
}

// 0x80179F80, size 0x58
// TODO: __dt__Q25World43_OGPlayer_Location_Platform_ConnectorEntityFv

// 0x8017A0D0, size 0x40
// __dt__Q25World43_OGPlayer_Location_Platform_ConnectorSchemaFv: defined inline in the class, see the end of WAD03.cpp

// 0x8017C640, size 0x58
// TODO: __dt__Q25World24_OGPolygonalVolumeEntityFv

// 0x8017C790, size 0x40
// __dt__Q25World24_OGPolygonalVolumeSchemaFv: defined inline in the class, see the end of WAD03.cpp

// 0x8017D230, size 0x58
// TODO: __dt__Q25World15_OGPortalEntityFv

// 0x8017D380, size 0x40
// __dt__Q25World15_OGPortalSchemaFv: defined inline in the class, see the end of WAD03.cpp

// 0x8017E340, size 0x58
// TODO: __dt__Q25World17_OGPOWGroupEntityFv

// 0x8017E490, size 0x40
// __dt__Q25World17_OGPOWGroupSchemaFv: defined inline in the class, see the end of WAD03.cpp

// 0x80182390, size 0x58
// TODO: __dt__Q25World18_OGPOWObjectEntityFv

// 0x801824E0, size 0x40
// __dt__Q25World18_OGPOWObjectSchemaFv: defined inline in the class, see the end of WAD03.cpp

// 0x8018E8A0, size 0x58
// TODO: __dt__Q25World24_OGProjectileAssetEntityFv

// 0x8018E9F0, size 0x40
// __dt__Q25World24_OGProjectileAssetSchemaFv: defined inline in the class, see the end of WAD03.cpp

// 0x8018EB30, size 0x58
// TODO: __dt__Q25World26_OGProjectileSpawnerEntityFv

// 0x8018EC80, size 0x40
// __dt__Q25World26_OGProjectileSpawnerSchemaFv: defined inline in the class, see the end of WAD03.cpp

// 0x8018F400, size 0x314
// TODO: __dt__28hkSpawnerCdBodyPairCollectorFv

// 0x8018F990, size 0x58
// TODO: __dt__Q25World24_OGPushable_ObjectEntityFv

// 0x8018FAE0, size 0x40
// __dt__Q25World24_OGPushable_ObjectSchemaFv: defined inline in the class, see the end of WAD03.cpp

// 0x80190530, size 0x58
// TODO: __dt__Q25World18_OGReferenceEntityFv

// 0x80190680, size 0x40
// __dt__Q25World18_OGReferenceSchemaFv: defined inline in the class, see the end of WAD03.cpp

// 0x80197560, size 0x4C
// TODO: __as__11hkTransformFRC11hkTransform

// 0x801975D0, size 0xADC
// TODO: __dt__32TriggerIdentifyingPointCollectorFv

// 0x80198660, size 0xDF0
// TODO: __dt__24WalleProxyStartCollectorFv

// 0x801A2CC0, size 0x40
// __dt__19TreadPointCollectorFv: defined inline in the class, see the end of WAD03.cpp

// 0x801A4850, size 0x40
// __dt__20zWalleCubeLOSCheckerFv: defined inline in the class, see the end of WAD03.cpp

// 0x801ADAD0, size 0x40
// __dt__Q219@unnamed@WAD03_cpp@16EveGroundCheckerFv: defined inline in the class, see the end of WAD03.cpp

// 0x801AE0B0, size 0x58
// TODO: __dt__Q25World15_OGRibbonEntityFv

// 0x801AE200, size 0x40
// __dt__Q25World15_OGRibbonSchemaFv: defined inline in the class, see the end of WAD03.cpp

// 0x801AE7B0, size 0x58
// TODO: __dt__Q25World22_OGRibbonEmitterEntityFv

// 0x801AE900, size 0x40
// __dt__Q25World22_OGRibbonEmitterSchemaFv: defined inline in the class, see the end of WAD03.cpp

// 0x801AEED0, size 0x58
// TODO: __dt__Q25World27_OGRuntimeEntityAssetEntityFv

// 0x801AF020, size 0x40
// __dt__Q25World27_OGRuntimeEntityAssetSchemaFv: defined inline in the class, see the end of WAD03.cpp

// 0x801B1B60, size 0x40
// __dt__22zRunEntLaserLOSCheckerFv: defined inline in the class, see the end of WAD03.cpp

// 0x801B1C00, size 0x58
// TODO: __dt__Q25World14_OGSceneEntityFv

// 0x801B1D50, size 0x40
// __dt__Q25World14_OGSceneSchemaFv: defined inline in the class, see the end of WAD03.cpp

// 0x801BB730, size 0x58
// TODO: __dt__Q25World15_OGScriptEntityFv

// 0x801BB880, size 0x40
// __dt__Q25World15_OGScriptSchemaFv: defined inline in the class, see the end of WAD03.cpp

// 0x801BBEE0, size 0x58
// TODO: __dt__Q25World25_OGShrapnelAssetDefEntityFv

// 0x801BC030, size 0x40
// __dt__Q25World25_OGShrapnelAssetDefSchemaFv: defined inline in the class, see the end of WAD03.cpp

// 0x801BE080, size 0x58
// TODO: __dt__Q25World25_OGShrapnelLauncherEntityFv

// 0x801BE1D0, size 0x40
// __dt__Q25World25_OGShrapnelLauncherSchemaFv: defined inline in the class, see the end of WAD03.cpp

// 0x801BE2C0, size 0x58
// TODO: __dt__Q25World29_OGShrapnelSpawnPtAssetEntityFv

// 0x801BE410, size 0x40
// __dt__Q25World29_OGShrapnelSpawnPtAssetSchemaFv: defined inline in the class, see the end of WAD03.cpp

// 0x801BE630, size 0x40
// __dt__12zSoundModuleFv: defined inline in the class, see the end of WAD03.cpp

// 0x801C1260, size 0x40
// __dt__Q25World43xOGSchema<Q25World22xOGEntitySoundBankWrap>Fv: defined inline in the class, see the end of WAD03.cpp

// 0x801C1300, size 0x58
// TODO: __dt__Q25World16_OGSoundFXEntityFv

// 0x801C1450, size 0x40
// __dt__Q25World16_OGSoundFXSchemaFv: defined inline in the class, see the end of WAD03.cpp

// 0x801C1820, size 0x40
// __dt__Q219@unnamed@WAD03_cpp@26zSoundAssetPreloadRunnableFv: defined inline in the class, see the end of WAD03.cpp

// 0x801C26F0, size 0x58
// TODO: __dt__Q25World20_OGSoundsNamedEntityFv

// 0x801C2840, size 0x40
// __dt__Q25World20_OGSoundsNamedSchemaFv: defined inline in the class, see the end of WAD03.cpp

// 0x801C3060, size 0x40
// __dt__Q25World38xOGSchema<Q25World17SpringboardEntity>Fv: defined inline in the class, see the end of WAD03.cpp

// 0x801C3D80, size 0x40
// __dt__8xSurfaceFv: defined inline in the class, see the end of WAD03.cpp

// 0x801C45E0, size 0x58
// TODO: __dt__Q25World17_OGtext_boxEntityFv

// 0x801C4730, size 0x40
// __dt__Q25World17_OGtext_boxSchemaFv: defined inline in the class, see the end of WAD03.cpp

// 0x801C4D50, size 0x58
// TODO: __dt__Q25World23_OGTortureChamberEntityFv

// 0x801C4EA0, size 0x40
// __dt__Q25World23_OGTortureChamberSchemaFv: defined inline in the class, see the end of WAD03.cpp

// 0x801C5030, size 0x40
// __dt__22zTortureChamberManagerFv: defined inline in the class, see the end of WAD03.cpp

// 0x801C52F0, size 0x58
// TODO: __dt__Q25World18_OGTriggerOGEntityFv

// 0x801C5440, size 0x40
// __dt__Q25World18_OGTriggerOGSchemaFv: defined inline in the class, see the end of WAD03.cpp

// 0x801C6430, size 0x58
// TODO: __dt__Q25World19_OGTriggerEntEntityFv

// 0x801C6580, size 0x40
// __dt__Q25World19_OGTriggerEntSchemaFv: defined inline in the class, see the end of WAD03.cpp

// 0x801C72E0, size 0x58
// TODO: __dt__Q25World20_OGTunnelCurveEntityFv

// 0x801C7430, size 0x40
// __dt__Q25World20_OGTunnelCurveSchemaFv: defined inline in the class, see the end of WAD03.cpp

// 0x801CBC50, size 0x58
// TODO: __dt__Q25World22_OGUI_ControllerEntityFv

// 0x801CBDA0, size 0x40
// __dt__Q25World22_OGUI_ControllerSchemaFv: defined inline in the class, see the end of WAD03.cpp

// 0x801CC020, size 0x58
// TODO: __dt__Q25World17_OGUI_GroupEntityFv

// 0x801CC170, size 0x40
// __dt__Q25World17_OGUI_GroupSchemaFv: defined inline in the class, see the end of WAD03.cpp

// 0x801CCDA0, size 0x58
// TODO: __dt__Q25World17_OGUI_ImageEntityFv

// 0x801CCEF0, size 0x40
// __dt__Q25World17_OGUI_ImageSchemaFv: defined inline in the class, see the end of WAD03.cpp

// 0x801CF000, size 0x58
// TODO: __dt__Q25World18_OGUI_MotionEntityFv

// 0x801CF150, size 0x40
// __dt__Q25World18_OGUI_MotionSchemaFv: defined inline in the class, see the end of WAD03.cpp

// 0x801D0080, size 0x40
// __dt__Q25World36xOGSchema<Q25World15_UI_ModelEntity>Fv: defined inline in the class, see the end of WAD03.cpp

// 0x801D0A00, size 0x58
// TODO: __dt__Q25World23_OGUI_User_StringEntityFv

// 0x801D0B50, size 0x40
// __dt__Q25World23_OGUI_User_StringSchemaFv: defined inline in the class, see the end of WAD03.cpp

// 0x801D0F60, size 0x40
// __dt__7zUITextFv: defined inline in the class, see the end of WAD03.cpp

// 0x801D2350, size 0x58
// TODO: __dt__Q25World16_OGWallNetEntityFv

// 0x801D24A0, size 0x40
// __dt__Q25World16_OGWallNetSchemaFv: defined inline in the class, see the end of WAD03.cpp

// 0x801D91C0, size 0x58
// TODO: __dt__Q25World22xOGEntitySoundBankWrapFv

// 0x801DA7C0, size 0x5C
// __dt__8zUIImageFv: defined inline in the class, see the end of WAD03.cpp

// 0x801DA820, size 0x40
// __dt__16zProjectileHavokFv: defined inline in the class, see the end of WAD03.cpp

// 0x801DA860, size 0x40
// __dt__12zTunnelCurveFv: defined inline in the class, see the end of WAD03.cpp

// 0x801DA8A0, size 0x68
// __dt__10zEvePlayerFv: defined inline in the class, see the end of WAD03.cpp

// 0x801DA910, size 0x40
// __dt__15zEvePlayerCheatFv: defined inline in the class, see the end of WAD03.cpp

// 0x801DA950, size 0x40
// __dt__14zEvePlayerIdleFv: defined inline in the class, see the end of WAD03.cpp

// 0x801DA990, size 0x40
// __dt__13zEvePlayerFlyFv: defined inline in the class, see the end of WAD03.cpp

// 0x801DA9D0, size 0x40
// __dt__15zEvePlayerBoostFv: defined inline in the class, see the end of WAD03.cpp

// 0x801DAA10, size 0x40
// __dt__15zEvePlayerBrakeFv: defined inline in the class, see the end of WAD03.cpp

// 0x801DAA50, size 0x40
// __dt__20zEvePlayerBoostBrakeFv: defined inline in the class, see the end of WAD03.cpp

// 0x801DAA90, size 0x40
// __dt__20zEvePlayerTurnAroundFv: defined inline in the class, see the end of WAD03.cpp

// 0x801DAAD0, size 0x40
// __dt__14zEvePlayerScanFv: defined inline in the class, see the end of WAD03.cpp

// 0x801DAB10, size 0x40
// __dt__18zEvePlayerDefeatedFv: defined inline in the class, see the end of WAD03.cpp

// 0x801DAB50, size 0x40
// __dt__17zEvePlayerDamagedFv: defined inline in the class, see the end of WAD03.cpp

// 0x801DAB90, size 0x40
// __dt__14zPhysicsObjectFv: defined inline in the class, see the end of WAD03.cpp

// 0x801DABD0, size 0x40
// __dt__9zPOWGroupFv: defined inline in the class, see the end of WAD03.cpp

// 0x801DAC10, size 0x40
// __dt__17zObjectSystemUberFv: defined inline in the class, see the end of WAD03.cpp

// 0x801DAC50, size 0x40
// __dt__20zObjectGeneratorUberFv: defined inline in the class, see the end of WAD03.cpp

// 0x801DAC90, size 0x40
// __dt__19zParticleSystemUberFv: defined inline in the class, see the end of WAD03.cpp

// 0x801DACD0, size 0x40
// __dt__22zParticleGeneratorUberFv: defined inline in the class, see the end of WAD03.cpp

// 0x801DAD10, size 0x40
// __dt__9zPlatformFv: defined inline in the class, see the end of WAD03.cpp

// 0x801DAD50, size 0x5C
// TODO: __dt__Q25World14PlatformEntityFv

// 0x801DADB0, size 0x40
// __dt__12zSpringboardFv: defined inline in the class, see the end of WAD03.cpp

// 0x801DADF0, size 0x5C
// TODO: __dt__Q25World14PlayerEntityOGFv

// 0x801DAE50, size 0x68
// __dt__12zWallePlayerFv: defined inline in the class, see the end of WAD03.cpp

// 0x801DAEC0, size 0x40
// __dt__32zPlayerLocationPlatformConnectorFv: defined inline in the class, see the end of WAD03.cpp

// 0x801DAF00, size 0x40
// __dt__16zPolygonalVolumeFv: defined inline in the class, see the end of WAD03.cpp

// 0x801DAF40, size 0x40
// __dt__18zProjectileSpawnerFv: defined inline in the class, see the end of WAD03.cpp

// 0x801DAF80, size 0x40
// __dt__15zPushableObjectFv: defined inline in the class, see the end of WAD03.cpp

// 0x801DAFC0, size 0x40
// __dt__8zWallNetFv: defined inline in the class, see the end of WAD03.cpp

// 0x801DB000, size 0x40
// __dt__12zSoundsNamedFv: defined inline in the class, see the end of WAD03.cpp

// 0x801DB040, size 0x40
// __dt__8zUIModelFv: defined inline in the class, see the end of WAD03.cpp

// 0x801DB080, size 0x40
// __dt__13zUIUserStringFv: defined inline in the class, see the end of WAD03.cpp

// 0x801DB0C0, size 0x40
// __dt__13zUIControllerFv: defined inline in the class, see the end of WAD03.cpp

// 0x801DB100, size 0x5C
// TODO: __dt__Q25World17SpringboardEntityFv

// 0x801DB160, size 0x5C
// TODO: __dt__Q25World15_UI_ModelEntityFv

#ifdef NON_MATCHING
// 0x801DD470, size 0x18. Compiles, but does not match the original code.
zFrag::zFrag() {
    this->havokSimObj.pRigidBody = 0;
}
#endif

// 0x801DD490, size 0x40
// __dt__5zFragFv: defined inline in the class, see the end of WAD03.cpp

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


// Functions that only exist as inline definitions in the class. Calling them
// here makes the compiler emit them, as the original unit did.
#pragma dont_inline on
void emit_RTWAD03_0(zParticleSystemUber::particle_instance *p, const zParticleSystemUber::particle_instance *q) { *p = *q; }
void emit_RTWAD03_1(World::xOGSchema<World::PlatformEntity> *p) { p->World::xOGSchema<World::PlatformEntity>::~xOGSchema(); }
void emit_RTWAD03_2(Math::Vector *p, const Math::Vector *q) { *p = *q; }
void emit_RTWAD03_3(World::xOGSchema<World::PlayerEntityOG> *p) { p->World::xOGSchema<World::PlayerEntityOG>::~xOGSchema(); }
void emit_RTWAD03_4(zPlayerInputPadMgr::PadData *p) { p->zPlayerInputPadMgr::PadData::~PadData(); }
void emit_RTWAD03_5(World::_OGPlayer_Location_Platform_ConnectorSchema *p) { p->World::_OGPlayer_Location_Platform_ConnectorSchema::~_OGPlayer_Location_Platform_ConnectorSchema(); }
void emit_RTWAD03_6(World::_OGPolygonalVolumeSchema *p) { p->World::_OGPolygonalVolumeSchema::~_OGPolygonalVolumeSchema(); }
void emit_RTWAD03_7(World::_OGPortalSchema *p) { p->World::_OGPortalSchema::~_OGPortalSchema(); }
void emit_RTWAD03_8(World::_OGPOWGroupSchema *p) { p->World::_OGPOWGroupSchema::~_OGPOWGroupSchema(); }
void emit_RTWAD03_9(World::_OGPOWObjectSchema *p) { p->World::_OGPOWObjectSchema::~_OGPOWObjectSchema(); }
void emit_RTWAD03_10(World::_OGProjectileAssetSchema *p) { p->World::_OGProjectileAssetSchema::~_OGProjectileAssetSchema(); }
void emit_RTWAD03_11(World::_OGProjectileSpawnerSchema *p) { p->World::_OGProjectileSpawnerSchema::~_OGProjectileSpawnerSchema(); }
void emit_RTWAD03_12(World::_OGPushable_ObjectSchema *p) { p->World::_OGPushable_ObjectSchema::~_OGPushable_ObjectSchema(); }
void emit_RTWAD03_13(World::_OGReferenceSchema *p) { p->World::_OGReferenceSchema::~_OGReferenceSchema(); }
void emit_RTWAD03_14(TreadPointCollector *p) { p->TreadPointCollector::~TreadPointCollector(); }
void emit_RTWAD03_15(zWalleCubeLOSChecker *p) { p->zWalleCubeLOSChecker::~zWalleCubeLOSChecker(); }
void emit_RTWAD03_16(EveGroundChecker *p) { p->EveGroundChecker::~EveGroundChecker(); }
void emit_RTWAD03_17(World::_OGRibbonSchema *p) { p->World::_OGRibbonSchema::~_OGRibbonSchema(); }
void emit_RTWAD03_18(World::_OGRibbonEmitterSchema *p) { p->World::_OGRibbonEmitterSchema::~_OGRibbonEmitterSchema(); }
void emit_RTWAD03_19(World::_OGRuntimeEntityAssetSchema *p) { p->World::_OGRuntimeEntityAssetSchema::~_OGRuntimeEntityAssetSchema(); }
void emit_RTWAD03_20(zRunEntLaserLOSChecker *p) { p->zRunEntLaserLOSChecker::~zRunEntLaserLOSChecker(); }
void emit_RTWAD03_21(World::_OGSceneSchema *p) { p->World::_OGSceneSchema::~_OGSceneSchema(); }
void emit_RTWAD03_22(World::_OGScriptSchema *p) { p->World::_OGScriptSchema::~_OGScriptSchema(); }
void emit_RTWAD03_23(World::_OGShrapnelAssetDefSchema *p) { p->World::_OGShrapnelAssetDefSchema::~_OGShrapnelAssetDefSchema(); }
void emit_RTWAD03_24(World::_OGShrapnelLauncherSchema *p) { p->World::_OGShrapnelLauncherSchema::~_OGShrapnelLauncherSchema(); }
void emit_RTWAD03_25(World::_OGShrapnelSpawnPtAssetSchema *p) { p->World::_OGShrapnelSpawnPtAssetSchema::~_OGShrapnelSpawnPtAssetSchema(); }
void emit_RTWAD03_26(zSoundModule *p) { p->zSoundModule::~zSoundModule(); }
void emit_RTWAD03_27(World::xOGSchema<World::xOGEntitySoundBankWrap> *p) { p->World::xOGSchema<World::xOGEntitySoundBankWrap>::~xOGSchema(); }
void emit_RTWAD03_28(World::_OGSoundFXSchema *p) { p->World::_OGSoundFXSchema::~_OGSoundFXSchema(); }
void emit_RTWAD03_29(zSoundAssetPreloadRunnable *p) { p->zSoundAssetPreloadRunnable::~zSoundAssetPreloadRunnable(); }
void emit_RTWAD03_30(World::_OGSoundsNamedSchema *p) { p->World::_OGSoundsNamedSchema::~_OGSoundsNamedSchema(); }
void emit_RTWAD03_31(World::xOGSchema<World::SpringboardEntity> *p) { p->World::xOGSchema<World::SpringboardEntity>::~xOGSchema(); }
void emit_RTWAD03_32(xSurface *p) { p->xSurface::~xSurface(); }
void emit_RTWAD03_33(World::_OGtext_boxSchema *p) { p->World::_OGtext_boxSchema::~_OGtext_boxSchema(); }
void emit_RTWAD03_34(World::_OGTortureChamberSchema *p) { p->World::_OGTortureChamberSchema::~_OGTortureChamberSchema(); }
void emit_RTWAD03_35(zTortureChamberManager *p) { p->zTortureChamberManager::~zTortureChamberManager(); }
void emit_RTWAD03_36(World::_OGTriggerOGSchema *p) { p->World::_OGTriggerOGSchema::~_OGTriggerOGSchema(); }
void emit_RTWAD03_37(World::_OGTriggerEntSchema *p) { p->World::_OGTriggerEntSchema::~_OGTriggerEntSchema(); }
void emit_RTWAD03_38(World::_OGTunnelCurveSchema *p) { p->World::_OGTunnelCurveSchema::~_OGTunnelCurveSchema(); }
void emit_RTWAD03_39(World::_OGUI_ControllerSchema *p) { p->World::_OGUI_ControllerSchema::~_OGUI_ControllerSchema(); }
void emit_RTWAD03_40(World::_OGUI_GroupSchema *p) { p->World::_OGUI_GroupSchema::~_OGUI_GroupSchema(); }
void emit_RTWAD03_41(World::_OGUI_ImageSchema *p) { p->World::_OGUI_ImageSchema::~_OGUI_ImageSchema(); }
void emit_RTWAD03_42(World::_OGUI_MotionSchema *p) { p->World::_OGUI_MotionSchema::~_OGUI_MotionSchema(); }
void emit_RTWAD03_43(World::xOGSchema<World::_UI_ModelEntity> *p) { p->World::xOGSchema<World::_UI_ModelEntity>::~xOGSchema(); }
void emit_RTWAD03_44(World::_OGUI_User_StringSchema *p) { p->World::_OGUI_User_StringSchema::~_OGUI_User_StringSchema(); }
void emit_RTWAD03_45(zUIText *p) { p->zUIText::~zUIText(); }
void emit_RTWAD03_46(World::_OGWallNetSchema *p) { p->World::_OGWallNetSchema::~_OGWallNetSchema(); }
void emit_RTWAD03_47(zUIImage *p) { p->zUIImage::~zUIImage(); }
void emit_RTWAD03_48(zProjectileHavok *p) { p->zProjectileHavok::~zProjectileHavok(); }
void emit_RTWAD03_49(zTunnelCurve *p) { p->zTunnelCurve::~zTunnelCurve(); }
void emit_RTWAD03_50(zEvePlayer *p) { p->zEvePlayer::~zEvePlayer(); }
void emit_RTWAD03_51(zEvePlayerCheat *p) { p->zEvePlayerCheat::~zEvePlayerCheat(); }
void emit_RTWAD03_52(zEvePlayerIdle *p) { p->zEvePlayerIdle::~zEvePlayerIdle(); }
void emit_RTWAD03_53(zEvePlayerFly *p) { p->zEvePlayerFly::~zEvePlayerFly(); }
void emit_RTWAD03_54(zEvePlayerBoost *p) { p->zEvePlayerBoost::~zEvePlayerBoost(); }
void emit_RTWAD03_55(zEvePlayerBrake *p) { p->zEvePlayerBrake::~zEvePlayerBrake(); }
void emit_RTWAD03_56(zEvePlayerBoostBrake *p) { p->zEvePlayerBoostBrake::~zEvePlayerBoostBrake(); }
void emit_RTWAD03_57(zEvePlayerTurnAround *p) { p->zEvePlayerTurnAround::~zEvePlayerTurnAround(); }
void emit_RTWAD03_58(zEvePlayerScan *p) { p->zEvePlayerScan::~zEvePlayerScan(); }
void emit_RTWAD03_59(zEvePlayerDefeated *p) { p->zEvePlayerDefeated::~zEvePlayerDefeated(); }
void emit_RTWAD03_60(zEvePlayerDamaged *p) { p->zEvePlayerDamaged::~zEvePlayerDamaged(); }
void emit_RTWAD03_61(zPhysicsObject *p) { p->zPhysicsObject::~zPhysicsObject(); }
void emit_RTWAD03_62(zPOWGroup *p) { p->zPOWGroup::~zPOWGroup(); }
void emit_RTWAD03_63(zObjectSystemUber *p) { p->zObjectSystemUber::~zObjectSystemUber(); }
void emit_RTWAD03_64(zObjectGeneratorUber *p) { p->zObjectGeneratorUber::~zObjectGeneratorUber(); }
void emit_RTWAD03_65(zParticleSystemUber *p) { p->zParticleSystemUber::~zParticleSystemUber(); }
void emit_RTWAD03_66(zParticleGeneratorUber *p) { p->zParticleGeneratorUber::~zParticleGeneratorUber(); }
void emit_RTWAD03_67(zPlatform *p) { p->zPlatform::~zPlatform(); }
void emit_RTWAD03_68(zSpringboard *p) { p->zSpringboard::~zSpringboard(); }
void emit_RTWAD03_69(zWallePlayer *p) { p->zWallePlayer::~zWallePlayer(); }
void emit_RTWAD03_70(zPlayerLocationPlatformConnector *p) { p->zPlayerLocationPlatformConnector::~zPlayerLocationPlatformConnector(); }
void emit_RTWAD03_71(zPolygonalVolume *p) { p->zPolygonalVolume::~zPolygonalVolume(); }
void emit_RTWAD03_72(zProjectileSpawner *p) { p->zProjectileSpawner::~zProjectileSpawner(); }
void emit_RTWAD03_73(zPushableObject *p) { p->zPushableObject::~zPushableObject(); }
void emit_RTWAD03_74(zWallNet *p) { p->zWallNet::~zWallNet(); }
void emit_RTWAD03_75(zSoundsNamed *p) { p->zSoundsNamed::~zSoundsNamed(); }
void emit_RTWAD03_76(zUIModel *p) { p->zUIModel::~zUIModel(); }
void emit_RTWAD03_77(zUIUserString *p) { p->zUIUserString::~zUIUserString(); }
void emit_RTWAD03_78(zUIController *p) { p->zUIController::~zUIController(); }
void emit_RTWAD03_79(zFrag *p) { p->zFrag::~zFrag(); }
void emit_RTWAD03_80(Math::Matrix43 *p, const Math::Matrix43 *q) { Math::Matrix43 t(*q); }
void emit_RTWAD03_81(zPOWManager *p) { p->zPOWManager::~zPOWManager(); }
void emit_RTWAD03_82(zProjectileTrajStraight *p) { p->zProjectileTrajStraight::~zProjectileTrajStraight(); }
void emit_RTWAD03_83(zProjectileTrajParabola *p) { p->zProjectileTrajParabola::~zProjectileTrajParabola(); }
void emit_RTWAD03_84(zProjectileTrajTrackTarget *p) { p->zProjectileTrajTrackTarget::~zProjectileTrajTrackTarget(); }
void emit_RTWAD03_85(zProjectileTrajHover *p) { p->zProjectileTrajHover::~zProjectileTrajHover(); }
void emit_RTWAD03_86(ProjectileCollisionListener *p) { p->ProjectileCollisionListener::~ProjectileCollisionListener(); }
void emit_RTWAD03_87(zProjectileManager *p) { p->zProjectileManager::~zProjectileManager(); }
void emit_RTWAD03_88(zPlayerRigidBodyCollisionListener *p) { p->zPlayerRigidBodyCollisionListener::~zPlayerRigidBodyCollisionListener(); }
void emit_RTWAD03_89(zPlayerEveRigidBodyCollisionListener *p) { p->zPlayerEveRigidBodyCollisionListener::~zPlayerEveRigidBodyCollisionListener(); }
void emit_RTWAD03_90(Math::Quaternion *p, const Math::Quaternion *q) { *p = *q; }
void emit_RTWAD03_91(zShrapnelSpawnPt *p) { p->zShrapnelSpawnPt::~zShrapnelSpawnPt(); }
void emit_RTWAD03_92(zProjectileCollDetect *p) { p->zProjectileCollDetect::~zProjectileCollDetect(); }
void emit_RTWAD03_93(Graphics::RenderMode *p) { p->Graphics::RenderMode::~RenderMode(); }
#pragma dont_inline reset
