// Unity build: the original WAD03.cpp pulls the files below into one translation unit.
#include "walle/game.mch"
#define UNIT_RTWAD03
#include "walle/types_anon.h"



// Functions and globals defined in other units, or later in this one
inline char *zEvePlayerBoostBrake_GetTransitionString() { return (char *)"BBrake*"; } // original: zEvePlayerBoostBrake::GetTransitionString
inline char *zEvePlayerBoost_GetTransitionString() { return (char *)"Boost*"; } // original: zEvePlayerBoost::GetTransitionString
inline char *zEvePlayerBrake_GetTransitionString() { return (char *)"Brake*"; } // original: zEvePlayerBrake::GetTransitionString
inline char *zEvePlayerDamaged_GetTransitionString() { return (char *)"Damage*"; } // original: zEvePlayerDamaged::GetTransitionString
inline char *zEvePlayerFly_GetTransitionString() { return (char *)"Fly*"; } // original: zEvePlayerFly::GetTransitionString
inline char *zEvePlayerIdle_GetTransitionString() { return (char *)"Idle*"; } // original: zEvePlayerIdle::GetTransitionString
inline char *zEvePlayerScan_GetTransitionString() { return (char *)"Scan*"; } // original: zEvePlayerScan::GetTransitionString
inline char *zEvePlayerTurnAround_GetTransitionString() { return (char *)"TurnAround*"; } // original: zEvePlayerTurnAround::GetTransitionString
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_1_0600 { virtual void f0(); virtual int f1(int, int); };
struct VObj_0_1_663C { virtual void f0(); virtual void f1(); };
struct VObj_0_10_C836 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual int f10(const char *, FMOD::EventProject **); };
struct VObj_0_10_C9E8 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(char *, int *); };
struct VObj_0_10_75F4 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(int *); };
struct VObj_0_10_DE3D { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(const char *, FMOD::EventProject **); };
struct VObj_0_11_E8EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(int); };
struct VObj_0_13_50E9 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual int f13(char *, int *); };
struct VObj_0_13_D664 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual int f13(const char *, int *); };
struct VObj_0_13_E8EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(int); };
struct VObj_0_2_C6DC { virtual void f0(); virtual void f1(); virtual void f2(int, int); };
struct VObj_0_2_FE1D { virtual void f0(); virtual void f1(); virtual void f2(char *, int, int *); };
struct VObj_0_3_E003 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(int, int, FMOD::EventGroup **); };
struct VObj_0_3_CAE7 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(unsigned int); };
struct VObj_0_3_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); };
struct VObj_0_4_10AE { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual int f4(int *); };
struct VObj_0_4_75F4 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(int *); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
struct VObj_0_7_6488 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(float); };
struct VObj_0_7_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); };
struct VObj_0_8_FE1D { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(char *, int, int *); };
struct VObj_0_9_DD1E { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(int, int, FMOD::Event **); };
struct VObj_0_9_1E4F { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(int, unsigned int, FMOD::Event **); };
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
struct VObj_1C_75_75F4 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47(); virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51(); virtual void f52(); virtual void f53(); virtual void f54(); virtual void f55(); virtual void f56(); virtual void f57(); virtual void f58(); virtual void f59(); virtual void f60(); virtual void f61(); virtual void f62(); virtual void f63(); virtual void f64(); virtual void f65(); virtual void f66(); virtual void f67(); virtual void f68(); virtual void f69(); virtual void f70(); virtual void f71(); virtual void f72(); virtual void f73(); virtual void f74(); virtual void f75(int *); };
struct VObj_24_1_663C { char pad[36]; virtual void f0(); virtual void f1(); };
struct VObj_4_10_005A { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual int f10(); };
struct VObj_4_13_E2EA { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual int f13(int); };
struct VObj_4_14_E8EA { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(int); };
struct VObj_4_16_C6DC { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(int, int); };
struct VObj_4_20_E8EA { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(int); };
struct VObj_8_22_6488 { char pad[8]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(float); };
struct VObj_8_3_005A { char pad[8]; virtual void f0(); virtual void f1(); virtual void f2(); virtual int f3(); };
struct VObj_8_4_005A { char pad[8]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual int f4(); };
struct VObj_8_6_EBBB { char pad[8]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(xAnimTable *); };
extern char *ACCECTP_PAD_DEFAULT;
extern char *ACCECTP_PAD_FLIPPED;
namespace Memory { void *AllocGlobalHeap(unsigned long, Memory::GlobalHeapEnum, eMemMgrTag, bool); }
extern char *BACK_PAD_DEFAULT;
extern char *BACK_PAD_FLIPPED;
namespace zRunEntLaserNS { extern float DEFAULT_LIFESPAN; }
namespace zRunEntLaserNS { extern float DEFAULT_SPEED; }
namespace  { void EventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *); }
namespace PerfDisplay { int FrameSkip(); }
namespace Memory { void FreeGlobalHeap(void *, Memory::GlobalHeapEnum); }
namespace Memory { void FreePhysicalMemory(void *, int, Memory::PhysicalMemoryPool); }
namespace  { void GenericEntRender(xEnt *); }
int GetAssetTypeIndex(unsigned int);
namespace zPlayerInputNS { zPlayerInput *GetDebugPad(); }
namespace zPlayerInputNS { unsigned int GetGamePort(zPlayerInput *); }
namespace xOGRenderHelper { World::ModelPrototypeEntity *GetModelPrototypeEntity(World::ModelInstanceAsset *); }
namespace zPlayerInputNS { zPlayerInput *GetPadAtGamePort(int); }
namespace zPlayerInputNS { zPlayerInputPadMgr *GetPadManager(); }
namespace Overseer { Overseer::ScadMgr *GetScadManager(); }
namespace Graphics { extern HDRSettings GlobalHDRSettings; }
extern unsigned char HACK_BASETYPE;
namespace Graphics { Graphics::View *HackGetScreenView(); }
namespace OSWii { bool IsShutdownInProgress(); }
namespace PerfDisplay { int IsSuperSlowOn(); }
extern zShrapnelLauncherNode *LauncherArray;
namespace Math { void Lerp(Math::Vector &, const Math::Vector &, const Math::Vector &, float); }
namespace  { void *LoadSoundBank(unsigned long long, void *); }
namespace zPowerSurgeNS { extern const float MAX_RADIUS; }
extern float MAX_SLOPE_CLAMP;
extern float MIN_SLOPE_CLAMP;
namespace  { void MoveWrapper(xEnt *, xScene *, float, xEntFrame *); }
extern int NumOfLaunchers;
extern unsigned int PLAYER_RUMBLE_ID;
namespace  { void PLYMChrAssetSetupFunc(unsigned int, int); }
namespace  { void PLYVChrAssetSetupFunc(unsigned int, int); }
namespace zPOWManagerNS { extern int POWGroupTID; }
extern "C" void PSMTXConcat(void *, void *, void *);
namespace  { extern float RETAIN_DOT_DAMAGE_TIME; }
namespace PerfDisplay { void RenderBar(float, int, const char *, unsigned char, unsigned char, unsigned char); }
namespace PerfDisplay { void RenderPercent(float, int, unsigned char, unsigned char, unsigned char); }
namespace  { extern float SCAN_ACTIVE_THRESHOLD; }
namespace zEvePlayerScanNS { extern const xVec3 SCAN_LOCAL_OFFSET; }
extern unsigned int SCENE_ID_MNU_START;
namespace  { void ScaleHeadAnimMatrices(xAnimPlay *, xQuat *, xVec3 *, xVec3 *, int); }
void ShrapSpawnPtEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *);
namespace Graphics { void SimpleShadow_CacheInit(Graphics::ShadowSimpleCache *, World::ModelInstanceArticle *, float); }
void SoundFXEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *);
namespace  { void SoundsNamedEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *); }
namespace  { void TortureChamberManagerEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *); }
void TunnelCurveEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *);
namespace  { void UIEventHandler(xBase *, xBase *, unsigned int, Sext::EventAny *); }
namespace OSWii { WiiDVDError WaitForGoodDVDState(DVDFileInfo *, bool); }
extern "C" int Write__7xSerialFUc(void *, unsigned char);
extern "C" int Write__7xSerialFi(void *, int);
void XModelAmendViewportVisibleMask(xModelInstance *, unsigned int);
namespace zSceneDependency { void _BuildSceneList(unsigned int, const char *, zSceneDependency::SceneRecord *, int &); }
namespace _OGPOWGroupNS { extern World::_OGPOWGroupSchema _OGPOWGroupschema; }
namespace _OGPOWObjectNS { extern World::_OGPOWObjectSchema _OGPOWObjectschema; }
namespace _OGPlayer_Location_Platform_ConnectorNS { extern World::_OGPlayer_Location_Platform_ConnectorSchema _OGPlayer_Location_Platform_Connectorschema; }
namespace _OGPolygonalVolumeNS { extern World::_OGPolygonalVolumeSchema _OGPolygonalVolumeschema; }
namespace _OGPortalNS { extern World::_OGPortalSchema _OGPortalschema; }
namespace _OGProjectileAssetNS { extern World::_OGProjectileAssetSchema _OGProjectileAssetschema; }
namespace _OGProjectileSpawnerNS { extern World::_OGProjectileSpawnerSchema _OGProjectileSpawnerschema; }
namespace _OGPushable_ObjectNS { extern World::_OGPushable_ObjectSchema _OGPushable_Objectschema; }
namespace _OGReferenceNS { extern World::_OGReferenceSchema _OGReferenceschema; }
namespace _OGRibbonEmitterNS { extern World::_OGRibbonEmitterSchema _OGRibbonEmitterschema; }
namespace _OGRibbonNS { extern World::_OGRibbonSchema _OGRibbonschema; }
namespace _OGRuntimeEntityAssetNS { extern World::_OGRuntimeEntityAssetSchema _OGRuntimeEntityAssetschema; }
namespace _OGSceneNS { extern World::_OGSceneSchema _OGSceneschema; }
namespace _OGScriptNS { extern World::_OGScriptSchema _OGScriptschema; }
namespace _OGShrapnelAssetDefNS { extern World::_OGShrapnelAssetDefSchema _OGShrapnelAssetDefschema; }
namespace _OGShrapnelLauncherNS { extern World::_OGShrapnelLauncherSchema _OGShrapnelLauncherschema; }
namespace _OGShrapnelSpawnPtAssetNS { extern World::_OGShrapnelSpawnPtAssetSchema _OGShrapnelSpawnPtAssetschema; }
namespace _OGSoundFXNS { extern World::_OGSoundFXSchema _OGSoundFXschema; }
namespace _OGSoundsNamedNS { extern World::_OGSoundsNamedSchema _OGSoundsNamedschema; }
extern "C" void *__ct__11zProjectileFv(void *);
extern "C" void *__ct__12zSoundsNamedFRQ24Sext17zSoundsNamedAsset(void *, void *);
extern "C" void *__ct__12zSpringboardFPQ24Sext11Springboard(void *, void *);
extern "C" void *__ct__14xTextureHandleFv(void *);
extern "C" void *__ct__15zPushableObjectFRCQ24Sext15Pushable_Object(void *, void *);
extern "C" void *__ct__21hkpConstraintInstanceFP9hkpEntityP9hkpEntityP17hkpConstraintDataQ221hkpConstraintInstance18ConstraintPriority(void *, void *, void *, void *, int);
extern "C" void *__ct__32zPlayerLocationPlatformConnectorFPQ24Sext34Player_Location_Platform_Connector(void *, void *);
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
extern "C" int __vt__18zProjectileSpawner[];
extern "C" int __vt__18zWallePlayerMGLose[];
extern "C" int __vt__19zParticleSystemUber[];
extern "C" int __vt__19zPlayerActionLaunch[];
extern "C" int __vt__19zWallePlayerReverse[];
extern "C" int __vt__20zEvePlayerBoostBrake[];
extern "C" int __vt__20zEvePlayerTurnAround[];
extern "C" int __vt__20zProjectileTrajHover[];
extern "C" int __vt__20zWallePlayerDefeated[];
extern "C" int __vt__20zWallePlayerIntoCube[];
extern "C" int __vt__20zWallePlayerShootGun[];
extern "C" int __vt__20zWallePlayerSkidStop[];
extern "C" int __vt__21zProjectileCollDetect[];
extern "C" int __vt__21zProjectileController[];
extern "C" int __vt__21zProjectileTrajLinear[];
extern "C" int __vt__21zWallePlayerHitLaunch[];
extern "C" int __vt__21zWallePlayerStorkJump[];
extern "C" int __vt__21zWallePlayerThrowCube[];
extern "C" int __vt__21zWallePlayerWalkStart[];
extern "C" int __vt__22zParticleGeneratorUber[];
extern "C" int __vt__22zWallePlayerRegenerate[];
extern "C" int __vt__22zWallePlayerSwitchCube[];
extern "C" int __vt__23zProjectileTrajEveLaser[];
extern "C" int __vt__23zProjectileTrajParabola[];
extern "C" int __vt__23zProjectileTrajStraight[];
extern "C" int __vt__24WalleProxyStartCollector[];
extern "C" int __vt__24zWallePlayerCompactTrash[];
extern "C" int __vt__24zWallePlayerZeroPointHit[];
extern "C" int __vt__25zWallePlayerZeroPointLand[];
extern "C" int __vt__26zProjectileTrajTrackTarget[];
extern "C" int __vt__27zCommonPlayerActionPushPull[];
extern "C" int __vt__27zWallePlayerZeroPointLaunch[];
extern "C" int __vt__29zWallePlayerContextPickUpCube[];
extern "C" int __vt__30zProjectileTrajGravityParabola[];
extern "C" int __vt__30zWallePlayerContextSwitchLever[];
extern "C" int __vt__31zWallePlayerContextOverHeadGrab[];
extern "C" int __vt__32zProjectileTrajWALLECubeMagnetic[];
extern "C" int __vt__36zWallePlayerContextFixVendingMachine[];
extern "C" int __vt__43zWallePlayerCharacterProxyCollisionListener[];
extern "C" int __vt__5zFrag[];
extern "C" int __vt__8zSoundFX[];
extern "C" int __vt__8zUIImage[];
extern "C" int __vt__8zUIModel[];
extern "C" int __vt__8zWallNet[];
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
extern "C" int __vt__Q25World22xOGEntitySoundBankWrap[];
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
namespace Math { extern Math::Matrix43 _matIdentity; }
namespace Math { extern Math::Matrix43 _matZero; }
extern "C" double acos(double);
extern float afterTimer;
extern "C" unsigned int anFailCheck__12zSpringboardFP15xAnimTransitionP11xAnimSinglePv(void *, void *, void *);
namespace  { namespace zSpringboardNS { extern xAnimTable *animTables; } }
extern int availOnDisk;
namespace  { void bound_update_wrapper(xEnt *, xVec3 *); }
extern int bytesNeeded;
extern const float cFragThrottleCeiling;
extern int cFragThrottleThreshold;
template<class T> inline const T &cref(const T &x) { return x; }
namespace zSceneDependency { extern int currentScene; }
namespace zPlayerInputNS { extern const ButtonMap defaultButtonMap[107]; }
namespace PerfDisplay { extern int display; }
extern const dynamic_type_data dynamic_types[44];
namespace  { extern unsigned int ePLYMPlayerTypeHashes[17]; }
namespace  { extern unsigned int ePLYVPlayerTypeHashes[12]; }
extern unsigned int enableScreenAdj;
extern int enableSuperSoaker;
extern "C" double exp(double);

extern "C" double floor(double);
namespace  { extern FMOD::EventSystem *fmodEventSys; }
namespace  { extern System *fmodSys; }
namespace  { extern bool gAllowPortActivationThisFrame[4]; }
extern zProjectileController gDefaultProjectileParameters;
namespace PerfDisplay { extern int gFrameSkip; }
extern bool gInSceneResetOrInit;
extern bool gInSceneSetup;
extern bool gMuteOneliners;
namespace  { extern unsigned int gNextSceneID; }
extern zPOWManager gPOWManager;
namespace  { extern int gPlayerCharacterAssetMap[4][4]; }
namespace  { extern const unsigned int gPlayerTags[4]; }
extern zProjectileManager gProjectileManager;
extern zProjectileTypesTable gProjectileTypesTable[24];
extern float gSceneUpdateTime;
extern unsigned int gSoak;
namespace PerfDisplay { extern int gSuperSlow; }
extern unsigned int gTransitionSceneID;
namespace  { extern zTriggerEntityMgr gTriggerEntityMgr; }
extern bool gUnmuteOneliners;
extern bool gUnmuteRequested;
extern zWalleCheats gWalleCheats;
extern xMat4x3 g_I3;
extern const xQuat g_IQ;
extern const xVec3 g_O3;
void genericPlatRender(xEnt *);
extern hkpWorld *ghkSimWorld;
extern zGlobals globals;
void iSystemEnterCriticalSection();
void iSystemLeaveCriticalSection();
float iTimeGetGame();
namespace zSceneDependency { extern bool isPartial; }
extern "C" double log(double);
extern "C" void *memset(void *, int, unsigned long);
extern float menuOldOffsetx;
extern float menuOldOffsety;
extern void *moppHavokBuffer;
extern bool moppHavokBufferReady;
namespace  { FMOD_RESULT myseek(void *, unsigned int, void *); }
extern int neededFiles;
namespace zSceneDependency { extern int nextSceneLoadListCount; }
namespace zSceneDependency { extern zSceneDependency::SceneRecord nextSceneLoadList[2]; }
extern int nidbps;
extern int numResets;
namespace ObjectSystemUber { extern zQueue__v6 objPool; }
namespace ObjectSystemUber { extern object_instance objStorage[256]; }
namespace ObjectSystemUber { extern zObjectGeneratorUber *obj_gen_systems[128]; }
namespace ObjectSystemUber { extern int obj_systems_size; }
extern float offsetx;
extern float offsety;
extern float oldOffsetx;
extern float oldOffsety;
extern xSurface *pDefaultSurface;
namespace zPlayerInputNS { extern zPlayerInputPadMgr padManager; }
namespace  { void parse_tag_blahblah(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
void parse_tag_var(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &);
namespace UIMgr { extern bool pauseEnabled; }
extern Sext::ePauseType pause_type;
extern unsigned int playerHipLoaded[4];
extern unsigned int playerHipLoading[4];
extern "C" double pow(double, double);
namespace World { namespace WorldPrivate { extern Graphics::Scene *primaryScene; } }
namespace Debug { extern Debug::QuaternionFormatter quaternionFormatter; }
template<class T0> void quicksort(void *, unsigned long, unsigned long, ElementCompare);
extern float reactiveAnimSpeed;
extern ReverbManager reverbMgrInstance;
extern int roomCnt;
namespace zWallePlayerRumble { extern xRumble::compositeEffect rumbleEffects[1]; }
namespace  { namespace zEvePlayerRumble { extern xRumble::compositeEffect rumbleEffects[1]; } }
namespace  { extern World::ImmediatePrototypeEntity *sActiveEntity; }
extern xSurface sDefaultSurface;
extern zSurfAssetIN sDefaultSurfaceAsset;
extern zSurfaceProps sDefaultSurfaceProps;
extern zFrag *sFirstActiveFrag;
extern zFrag *sFirstFreeFrag;
extern zFrag sFragPool[256];
extern zMaterialMapAsset *sMapper[20];
extern int sMapperCount;
extern int sMemDepthJustHIPStartPlayer;
namespace  { extern zSoundModule *sMod; }
extern int sNumActiveFrags;
extern xBox sPOWUnitBox;
namespace  { extern zQueue__v8 sPhysQueue; }
namespace  { extern zQueue sQueue; }
extern xRumble::effect *sRumbleBreakaway;
extern int sSceneMemDepthStack[2];
extern int sScriptTypeIndex;
extern unsigned int sSuddenMove;
extern unsigned int s_fragPhysicsSoundCounter;
extern zSoundsNamed *s_pSoundsNamedInSceneHead;
extern zSoundsNamed *s_pSoundsNamedInSceneTail;
namespace  { extern zSoundAssetPreloadRunnable s_soundAssetPreloadRunner; }
namespace  { extern System::Thread s_soundAssetPreloadThread; }
extern bool s_soundWrappersUpdatePaused;
namespace zSceneDependency { extern DependencyEntry sceneDependencies[64]; }
namespace zSceneDependency { extern int sceneDependencyCount; }
extern IDBasePair *scobj_idbps;
extern int scobj_size;
extern bool screenLetterBoxActive;
namespace  { extern void (*signalHandler)(zUI *, unsigned long long, unsigned int, Sext::EventAny *, void *); }
namespace  { extern void *signalUser; }
extern "C" double sin(double);
extern zSoundModule soundMod;
void sphere_damage(xEnt *, const xVec3 &, float, float, float, float, float, float, zHitSource, zHitTarget, unsigned int, const xVec3 *);
extern "C" int sprintf(char *, const char *, ...);
namespace zSceneDependency { extern int startLoadHere; }
namespace  { extern void *(*staticAllocator)(unsigned int, void *); }
namespace  { extern void *staticUser; }
namespace zSceneDependency { extern int stopUnloadHere; }
extern "C" int strcmp(const char *, const char *);
extern "C" char *strcpy(char *, const char *);
extern "C" int stricmp(const char *, const char *);
extern "C" unsigned long strlen(const char *);
extern "C" char *strncpy(char *, const char *, unsigned long);
namespace zSceneDependency { extern int thisSceneLoadListCount; }
namespace zSceneDependency { extern zSceneDependency::SceneRecord thisSceneLoadList[2]; }
extern zProjectileTrajectory *(*trajectoryBuilders[9])(zFactory *);
extern bool uiAnyActive;
extern int uiElementCount;
extern zUI *uiElements[512];
extern bool uiHDREnabled;
namespace  { char *var_text_HealthP1(); }
namespace  { char *var_text_HealthP2(); }
namespace  { char *var_text_HealthP3(); }
namespace  { char *var_text_HealthP4(); }
namespace zViewportNS { extern zViewport viewports[4]; }
namespace zPlayerInputNS { extern const ButtonMap wiiButtonMap[107]; }
void xAnimDefaultBeforeEnter(xAnimPlay *, xAnimState *, void *);
void xAnimPlaySetState(xAnimSingle *, xAnimState *, float);
xAnimPlay *xAnimPoolAlloc(xMemPool *, void *, xAnimTable *, xModelInstance *);
xAnimState *xAnimTableGetState(xAnimTable *, const char *);
void xAnimTableNewStateMany(xAnimTable *, const char *, int, unsigned int, unsigned int, float, float *, float *, float, unsigned short *, void *, void (*)(xAnimPlay *, xAnimState *, void *), void (*)(xAnimState *, xAnimSingle *, void *), void (*)(xAnimPlay *, xQuat *, xVec3 *, xVec3 *, int), void *);
xAnimState *xAnimTableNewState(xAnimTable *, const char *, unsigned int, unsigned int, float, float *, float *, float, unsigned short *, void *, void (*)(xAnimPlay *, xAnimState *, void *), void (*)(xAnimState *, xAnimSingle *, void *), void (*)(xAnimPlay *, xQuat *, xVec3 *, xVec3 *, int), unsigned long long, void *);
xAnimTransition *xAnimTableNewTransition(xAnimTable *, const char *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int, unsigned int, float, float, unsigned short, unsigned short, float, unsigned short *);
xAnimTable *xAnimTableNew(const char *, unsigned int, void *, xAnimTable **);
void xBaseInit(xBase *, const xBaseAsset *);
void xBaseReset(xBase *, xBaseAsset *);
void xEntDefaultTranslate(xEnt *, xVec3 *, xMat4x3 *);
void xEntDriveInit(xEntDrive *, xEnt *);
void xEntDriveUpdate(xEntDrive *, xScene *, float);
void xEntEndUpdate(xEnt *, xScene *, float);
void xEntExit(xEnt *);
void xEntGrowGlobalBoundingBox(const xVec3 *);
void xEntMotionInit(xEntMotion *, xEnt *, xEntMotionAsset *);
void xEntMotionMove(xEntMotion *, xScene *, float, xEntFrame *);
void xEntMotionReallyReset(xEntMotion *, xScene *);
void xEntMotionReset(xEntMotion *, xScene *);
void xEntMotionTranslate(xEntMotion *, const xVec3 *, xMat4x3 *);
void xEntRender(xEnt *);
void xEntReset(xEnt *);
void xEntReset(xEnt *, const xVec3 &, const xVec3 &);
void xEntStoreCheckPoint();
short xFFXAddEffect(xEnt *, xFFX *);
xFFX *xFFXAlloc();
xFFXShakeState *xFFXShakeAlloc();
void xFFXShakeFree(xFFXShakeState *);
void xFFXShakeUpdateEnt(xEnt *, xScene *, float, void *);
Sext::SurfaceGamePlay *xGetSurface(xEnt *, unsigned int, bool *);
void xHavok_AddToSimWorldConstraint(hkpConstraintInstance *);
bool xHavok_GetRigidBodyDynamicData(const hkpRigidBody *, hkTransform *, hkVector4 *, hkVector4 *);
void xHavok_ImmediateRemoveFromSimWorldPhantomObject(hkpPhantom *);
void xHavok_ImmediateRemoveFromSimWorldPhantom(hkpShapePhantom *);
void xHavok_ImmediateRemoveFromSimWorld(hkpRigidBody *);
void xHavok_RemoveFromSimWorldConstraint(hkpConstraintInstance *);
void xHavok_RemoveFromSimWorldPhantom(hkpShapePhantom *);
void xHavok_RemoveFromSimWorld(hkpRigidBody *);
void xHavok_SetCollisionFilterInfo(hkpRigidBody *, E_HAVOK_COLLIDE_FILTER_LAYER);
void xHavok_UpdateRigidBodyMotion(hkpRigidBody *, const hkVector4 &, const hkQuaternion &, float);
void xMat3x3Euler(xMat3x3 *, const xVec3 *);
void xMat3x3Euler(xMat3x3 *, float, float, float);
void xMat3x3GetEuler(const xMat3x3 *, xVec3 *);
void xMat3x3GetScale(const xMat3x3 *, xVec3 *);
void xMat3x3Init(xMat3x3 *, const xVec3 *, const xVec3 *, const xVec3 *);
float xMat3x3LookVec5(xMat3x3 &, float, float, float, const xVec3 &);
void xMat3x3Mul(xMat3x3 *, const xMat3x3 *, const xMat3x3 *);
void xMat4x3Orthonormalize(xMat4x3 *, const xMat4x3 *);
void *xMemAlloc(Memory::GlobalHeapEnum, unsigned int, int, eMemMgrTag);
int xMemPopBase(int);
void xModelEval(xModelInstance *);
unsigned long xModelGetBoneCount(const xModelInstance *);
void xModelGetBoneLocation(xVec3 &, const xModelInstance &, unsigned long);
void xModelGetBoneMat(xMat4x3 &, const xModelInstance &, unsigned long);
void xModelHide(xModelInstance *);
xModelInstance *xModelInstanceAllocReuse(void *, unsigned short, unsigned char, unsigned char *, xModelInstance *);
void xModelInstanceFree(xModelInstance *, bool);
void xModelRender(xModelInstance *);
void xModelShow(xModelInstance *);
void xModelUpdate(xModelInstance *, float);
void xQuatDiff(xQuat *, const xQuat *, const xQuat *);
void xQuatFromAxisAngle(xQuat *, const xVec3 *, float);
void xQuatFromMat(xQuat *, const xMat3x3 *);
float xQuatNormalize(xQuat *, const xQuat *);
void xQuatSlerp(xQuat *, const xQuat *, const xQuat *, float);
void xQuatToMat(const xQuat *, xMat3x3 *);
int xSTAssetCountByTypeMask(unsigned int, unsigned int);
int xSTAssetCountByType(unsigned int);
char *xSTAssetName(unsigned long long);
void xSTDisconnect(unsigned int, int);
void *xSTFindAssetByTypeMask(unsigned int, unsigned int, int, unsigned int *);
void *xSTFindAssetByType(unsigned int, int, unsigned int *);
void *xSTFindAsset(unsigned long long, unsigned int *);
unsigned short xSTGetLocalizationEnum();
float xSTLoadStep(unsigned int);
int xSTPreLoadScene(unsigned int, void *, int, int, const char *);
int xSTQueueSceneAssets(unsigned int, int);
void xSTUnLoadSceneMany(unsigned int, int);
void xSceneAddEnt(xScene *, xEnt *);
void xSerialWipeMainBuffer();
void xSkyDome_EmptyRender(xEnt *);
unsigned int xStrHash(const char *);
char *xStrupr(char *);
xSurface *xSurfaceGetByIdx(unsigned short);
void xSurfaceInit(unsigned short);
void xSurfaceReset(xSurface *);
void xSweptSpherePrepare(xSweptSphere *, const xVec3 *, const xVec3 *, float, int, unsigned int);
bool xTRCPadFindFirstPadState(int &, _tagTRCPadState);
int xTRCPadGetPadPort(int);
void *xUIDMgrFindAsset(unsigned int, unsigned int *);
unsigned long long xUIDMgrFindUID(unsigned int);
char *xUtil_idtag2string(unsigned int, int);
extern xGlobals *xglobals;
float xrand_GenRandFloatBetweenZeroOne();
float xrand_GenRandFloat();
unsigned int xrand_GenRandInt32();
#define xrsqrt Math::rsqrt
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
extern "C" void zEntEvent__FP5xBaseP5xBaseUiPQ24Sext8EventAny(void *, void *, unsigned int, void *);
void zEntEvent(xBase *, unsigned int, xBase *, unsigned int, Sext::EventAny *, ForceEvent);
void zEntInit(zEnt *, xEntAsset *, unsigned int);
void zEntReset(zEnt *);
void zEntUpdate(zEnt *, zScene *, float);
void zFXRibbonPoolDelete(xFXRibbon *&);
void zFrag_Free(zFrag *);
int zGameIsPaused();
void zModuleMgr_RegisterModule(zModule *, int, const char *, enModulePriority, enModulePriority);
void zOneLinerSystemPlay(zPlayer *, zOneLinerTypes);
void zPlatformEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *);
void zPlatformTranslate(xEnt *, xVec3 *, xMat4x3 *);
void zPlatform_Init(zPlatform *, xEntAsset *);
void zPlatform_Move(xEnt *, xScene *, float, xEntFrame *);
void zPlatform_Update(xEnt *, xScene *, float);
void zPolygonalVolumeEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *);
void zPortalEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *);
eProjectileTrajectoryType zProjectileTrajectoryTypes_GetTrajectoryFromType(eProjectileType);
eProjectileType zProjectileTypes_GetTypeFromTrajectory(eProjectileTrajectoryType);
void zProjectileTypes_Prepare();
void zSaveLoadEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *);
xBase *zSceneFindObject(unsigned long long);
void zSceneObjHashtableAdd(unsigned long long, xBase *);
void zSceneReset();
void zSceneSave(zScene *, bool);
extern void (*zSceneSpecialRender_curFunc[2])();
extern int zSceneSpecialRender_numFuncs;
void zScriptEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *);
bool zScriptExecuteEvents(zScript *, float, float);
void zScriptInit(xBase *, Sext::Script *);
void zShrapnel_DefaultInit(zFXScriptSpawnPt *, Sext::ShrapnelAssetDef *, xModelInstance *, World::ModelInstanceAsset *);
void zSoundAsset_Unregister(zSoundAsset *);
void zSurfaceEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *);
void zTriggerEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *);
void zTriggerInit(zTrigger *, xEntAsset *);
namespace  { void zTriggerSetFrameFromTransform(zTrigger *); }
void zTriggerUpdate(zTrigger *, xScene *, float);
void zUIGroupEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *);
void zUIGroupInit(xBase *, Sext::UI_Group *);
zCam *zViewportGetCamera(int);
Graphics::Viewport *zViewportGetUIViewport(int);
extern zSurfaceProps *zsps;
#ifdef NON_MATCHING
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_neg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
struct VObj_0_0_6488 { virtual void f0(float); };
struct VObj_0_0_7491 { virtual void f0(int, int, int, int); };
struct VObj_0_0_663C { virtual void f0(); };
struct VObj_0_1_646F { virtual void f0(); virtual void f1(int *, int *); };
struct VObj_0_10_6945 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual int f10(int, int *); };
struct VObj_0_10_50E9 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual int f10(char *, int *); };
struct VObj_0_16_75F4 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(int *); };
struct VObj_0_16_34C7 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(hkVector4 *); };
struct VObj_0_17_34C7 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(hkVector4 *); };
struct VObj_0_2_663C { virtual void f0(); virtual void f1(); virtual void f2(); };
struct VObj_0_21_7513 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(int *, float); };
struct VObj_0_3_D514 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(char *); };
struct VObj_0_4_E8EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(int); };
struct VObj_0_4_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); };
struct VObj_0_5_A042 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(unsigned int *); };
struct VObj_0_7_BEFE { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(System **); };
struct VObj_0_8_10B4 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(float *); };
struct VObj_94_1_663C { char pad[148]; virtual void f0(); virtual void f1(); };
struct VObj_94_10_4D16 { char pad[148]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(int, float); };
struct VObj_94_14_12E6 { char pad[148]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(int, zProjectileLaunchData *, int); };
struct VObj_94_14_B33F { char pad[148]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(int, zProjectileLaunchData *, zProjectileController *); };
struct VObj_94_17_8AE4 { char pad[148]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(hkpConstraintInstance *); };
struct VObj_94_22_9883 { char pad[148]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(xVec3 *); };
struct VObj_94_23_005A { char pad[148]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual int f23(); };
struct VObj_94_8_6488 { char pad[148]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(float); };
struct VObj_1C_100_E8EA { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47(); virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51(); virtual void f52(); virtual void f53(); virtual void f54(); virtual void f55(); virtual void f56(); virtual void f57(); virtual void f58(); virtual void f59(); virtual void f60(); virtual void f61(); virtual void f62(); virtual void f63(); virtual void f64(); virtual void f65(); virtual void f66(); virtual void f67(); virtual void f68(); virtual void f69(); virtual void f70(); virtual void f71(); virtual void f72(); virtual void f73(); virtual void f74(); virtual void f75(); virtual void f76(); virtual void f77(); virtual void f78(); virtual void f79(); virtual void f80(); virtual void f81(); virtual void f82(); virtual void f83(); virtual void f84(); virtual void f85(); virtual void f86(); virtual void f87(); virtual void f88(); virtual void f89(); virtual void f90(); virtual void f91(); virtual void f92(); virtual void f93(); virtual void f94(); virtual void f95(); virtual void f96(); virtual void f97(); virtual void f98(); virtual void f99(); virtual void f100(int); };
struct VObj_1C_12_005A { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual int f12(); };
struct VObj_1C_23_005A { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual int f23(); };
struct VObj_1C_25_6488 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(float); };
struct VObj_1C_26_005A { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual int f26(); };
struct VObj_1C_4_663C { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); };
struct VObj_1C_62_7733 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47(); virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51(); virtual void f52(); virtual void f53(); virtual void f54(); virtual void f55(); virtual void f56(); virtual void f57(); virtual void f58(); virtual void f59(); virtual void f60(); virtual void f61(); virtual float f62(float); };
struct VObj_1C_7_6488 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(float); };
struct VObj_1C_8_6488 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(float); };
struct VObj_4_10_663C { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); };
struct VObj_3C_0_F3F9 { char pad[60]; virtual void f0(zProjectile *); };
struct VObj_3C_3_97D8 { char pad[60]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(zProjectile *, zProjectileLaunchData *); };
namespace Memory { void *AllocPhysicalMemory(int, int, Memory::PhysicalMemoryPool); }
void AnimSFXInstances_Update();
namespace  { extern float CHEVRON_TURN_TIME; }
void CalculateTangentVector(xVec3 &, xVec3 &, const xVec3 &, const xMat4x3 &);
xVec3 ConstructxVec3(float, float, float);
namespace Math { void ConvertAABBToSphere(Math::Vector4 &, const Math::Vector &, const Math::Vector &); }
extern "C" int FMOD_EventSystem_Create(void *);
extern "C" int FMOD_Memory_Initialize(void *, int, void *, void *, void *);
namespace IO { IO::Pad *GetAttachedPadFromPort(unsigned int); }
namespace PerfAnalyzer { float GetCPUTime(int); }
namespace PerfAnalyzer { float GetFrameTime(); }
namespace PerfAnalyzer { float GetGPUTime(); }
extern "C" void *GetNPCsByType__11zNPCManagerF8eNPCType(int);
extern "C" int GetNumberOfNPCsByType__11zNPCManagerF8eNPCType(int);
namespace PerfAnalyzer { float GetSFRTime(); }
namespace PerfAnalyzer { float GetSFUTime(); }
namespace PerfAnalyzer { float GetScaleformMS(); }
namespace PerfAnalyzer { void GetScaleformRenderMS(float &, float &, float &); }
namespace PerfAnalyzer { void GetScaleformUpdateMS(float &, float &, float &); }
namespace Graphics { namespace Display { int GetScreenHeight(); } }
namespace Graphics { namespace Display { int GetScreenWidth(); } }
namespace Graphics { bool HasMovie(); }
namespace  { extern float IRStickDeadzoneHeight; }
namespace  { extern float IRStickDeadzoneWidth; }
namespace  { extern float IRStickOffsetY; }
namespace  { extern float IRStickOutzoneHeight; }
namespace  { extern float IRStickOutzoneWidth; }
namespace Graphics { bool IsMovieFullScreen(); }
namespace zPowerSurgeNS { extern const float MIN_RADIUS; }
extern float MOVE_SPEED;
extern "C" void MakeEuler__Q24Math8Matrix43FRCQ24Math6Vector(void *, void *);
extern "C" long long OSGetTime(void);
void POWGroupEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *);
namespace zSceneDependency { void ParseSceneDependencies(xIniFile *); }
namespace zSceneDependency { void PrepareForUnload(unsigned int); }
namespace  { extern float REGENERATION_SPAN; }
namespace  { void ReleaseSoundBankByIndex(int); }
namespace Graphics { void RenderMovie(void (*)(Graphics::MovieData *), const char *, bool, bool, D3DRECT *, D3DRECT *, int, void *); }
namespace PerfDisplay { void RenderStat(const char *, float, int, int); }
namespace PerfDisplay { void RenderStats(); }
namespace PerfDisplay { void RenderText(const char *, float, float, int, int, int); }
namespace PerfDisplay { void RenderTick(float, int, int); }
namespace OSWii { bool RestorePreviousMasterVolume(); }
extern "C" unsigned char SCGetSoundMode(void);
extern float SECS_PER_VBLANK;
extern char *STR_ER01;
extern "C" void SetPos__Q24Math8Matrix43FRCQ24Math6Vector(void *, void *);
namespace OSWii { void SetSoundControlCallbacks(void (*)(void), void (*)(void)); }
namespace zJSPExtraData { void ShowAllAssociatedGroups(bool); }
namespace Math { void Slerp(Math::Quaternion &, const Math::Quaternion &, const Math::Quaternion &, float); }
namespace _OGSoundFXNS { extern World::SchemaRegistrator _OGSoundFXschemaReg; }
extern "C" void *__ct__12hkpRigidBodyFRC17hkpRigidBodyCinfo(void *, void *);
extern "C" void *__ct__14hkpAabbPhantomFRC6hkAabbUi(void *, void *, unsigned int);
extern "C" void *__ct__14hkpSphereShapeFf(void *, float);
extern "C" void *__ct__15hkpCapsuleShapeFRC9hkVector4RC9hkVector4f(void *, void *, void *, float);
extern "C" void *__ct__17hkpCharacterProxyFRC22hkpCharacterProxyCinfo(void *, void *);
extern "C" void *__ct__17hkpRigidBodyCinfoFv(void *);
extern "C" void *__ct__20EntCollisionListenerFP12hkpRigidBodyf(void *, void *, float);
extern "C" void *__ct__21hkpSimpleShapePhantomFPC8hkpShapeRC11hkTransformUi(void *, void *, void *, unsigned int);
extern "C" void *__ct__24hkpRagdollConstraintDataFv(void *);
extern "C" void *__ct__Q24Math10QuaternionFv(void *);
extern "C" void *__ct__Q24Math6VectorFv(void *);
extern "C" void *__ct__Q24Math8Matrix43FRCQ24Math8Matrix43(void *, void *);
extern "C" void *__dt__7xSerialFv(void *, int);
extern "C" bool __eq__5xVec3CFRC5xVec3(void *, void *);
extern "C" int __fpclassifyf(float);
extern "C" int __vt__12zSoundsNamed[];
extern "C" int __vt__14zPhysicsObject[];
extern "C" int __vt__15zCamFirstPerson[];
extern "C" int __vt__15zPushableObject[];
extern "C" int __vt__28hkSpawnerCdBodyPairCollector[];
extern "C" int __vt__32zPlayerLocationPlatformConnector[];
extern "C" int __vt__36zPlayerEveRigidBodyCollisionListener[];
extern "C" int __vt__41zEvePlayerCharacterProxyCollisionListener[];
extern "C" int __vt__7zPlayer[];
extern "C" int __vt__Q25World14PlatformEntity[];
extern "C" int __vt__Q25World15_UI_ModelEntity[];
extern "C" int __vt__Q25World18xOGEntityWithModel[];
extern "C" int __vt__Q25World20ModelInstanceArticle[];
extern "C" int __vt__Q28Graphics8LightKit[];
extern "C" int _current_locale;
extern "C" double asin(double);
extern "C" void *assign__5xVec3Ffff(void *, float, float, float);
extern "C" double atan2(double, double);
extern "C" int atoi(const char *);
namespace  { void cb_dispatch(xBase *, xBase *, unsigned int, Sext::EventAny *); }
extern "C" double cos(double);
extern "C" float cosf(float);
namespace tweak { extern float distanceThreshold; }
namespace Globals { extern float dt; }
extern zBombManager gBombManager;
extern unsigned int gFrameCount;
extern zNGLoadingScreen gNGLoadingScreen;
namespace  { extern const Sext::AnimationSet::eAnimSetType gPlayerAnimSetTypeMap[4]; }
namespace  { extern void (*const gPlayerChrAssetSetupFuncs[4])(unsigned int, int); }
namespace  { extern zPlayer *(*const gPlayerCreateFuncs[4])(Sext::AnimationSet::eAnimSetType, int); }
namespace  { extern char *gPlayerLayers[4]; }
extern unsigned long long gThisPlayer;
extern _tagGameVidMode gVidMode;
extern const unsigned int gWorldTags[6];
extern xColor_tag g_BLACK;
extern xColor_tag g_WHITE;
extern const xVec3 g_Y3;
int getSourceCCIdx(unsigned int);
namespace  { extern ztextbox *head_active; }
namespace tweak { extern int hitsPerFrame; }
extern "C" int hkTransformIdentity;
void iBoxIsectVec(const xBox *, const xVec3 *, xIsect *);
void iCylinderIsectVec(const xCylinder *, const xVec3 *, xIsect *);
void iFMV_Open(const char *, iRect &, iRect &, BINK *&);
void iFMV_Play(Graphics::MovieData *);
void iSphereIsectVec(const xSphere *, const xVec3 *, xIsect *);
int icompare(const substr &, const substr &);
extern "C" void *memcpy(void *, const void *, unsigned long);
namespace  { FMOD_RESULT myclose(void *, void *); }
namespace  { FMOD_RESULT myopen(const char *, int, unsigned int *, void **, void **); }
namespace  { FMOD_RESULT myread(void *, void *, unsigned int, unsigned int *, void *); }
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
namespace xDecal { void reset(); }
namespace UIMgr { extern bool returningToTitle; }
extern xBox sUnitBox;
extern const basic_rect<float> screen_bounds;
namespace hkpInertiaTensorComputer { int setShapeVolumeMassProperties(const hkpShape *, float, hkpRigidBodyCinfo &); }
extern "C" float sinf(float);
extern "C" int snprintf(char *, unsigned long, const char *, ...);
extern "C" double sqrt(double);
extern "C" char *strcat(char *, const char *);
extern "C" char *strstr(const char *, const char *);
extern "C" char *strtok(char *, const char *);
extern "C" double tan(double);
namespace tweak { extern float timeoutThreshold; }
extern var_type vars[12];
namespace Math { extern Math::Vector4 vec4OneW; }
namespace Math { extern Math::Vector4 vec4OneX; }
namespace Math { extern Math::Vector4 vec4OneY; }
namespace Math { extern Math::Vector4 vec4OneZ; }
namespace Math { extern Math::Vector4 vec4Zero; }
float xAngleClampFast(float);
void xBaseSetup(xBase *);
void xCounterReset(xBase *);
void xEntDriveDismount(xEntDrive *, float);
void xEntDriveMount(xEntDrive *, xEnt *, float);
unsigned int xEntGetAnimFlags(const xEnt *);
void xEntInitForType(xEnt *);
void xEntInit(xEnt *, xEntAsset *);
void xEntLoadCheckPoint();
void xEntMove(xEnt *, xScene *, float);
void xEntSetup(xEnt *);
void xEntUpdate(xEnt *, xScene *, float);
void xHavok_ApplyLinearImpulse(hkpRigidBody *, const hkVector4 &);
void xHavok_ImmediateAddToSimWorldPhantomObject(hkpPhantom *);
void xHavok_ImmediateAddToSimWorldPhantom(hkpShapePhantom *);
void xHavok_ImmediateAddToSimWorld(hkpRigidBody *, hkpEntityActivation);
xIniSection *xIniGetSection(xIniFile *, const char *);
char *xIniGetString(xIniFile *, const char *, const char *, int &);
void xMat3x3GetRotC(const xMat3x3 *, xVec3 *, float *);
extern "C" void xMat3x3LMulVec__FP5xVec3PC7xMat3x3PC5xVec3(void *, void *, void *);
float xMat3x3LookVec(xMat3x3 *, const xVec3 *);
extern "C" void xMat3x3RMulVec__FP5xVec3PC7xMat3x3PC5xVec3(void *, void *, void *);
void xMat3x3RotC(xMat3x3 *, float, float, float, float);
void xMat3x3RotX(xMat3x3 *, float);
void xMat3x3RotY(xMat3x3 *, float);
void xMat3x3RotZ(xMat3x3 *, float);
extern "C" void xMat3x3Rot__FP7xMat3x3PC5xVec3f(void *, void *, float);
void xMat3x3ScaleC(xMat3x3 *, float, float, float);
void xMat4x3Mul(xMat4x3 *, const xMat4x3 *, const xMat4x3 *);
int xMemPushBase();
int xParticleBatchAddSystem(const xParticleBatchSystem &);
int xParticleBatchEmit(int, int, unsigned char **);
void xParticleBatchReset();
void xQuatFromAxisAngleC(xQuat *, float, float, float, float);
void xQuatMul(xQuat *, const xQuat *, const xQuat *);
bool xRayHitsTrigger(const xVec3 &, const xVec3 &, const xMat4x3 &, bool &);
char *xSTGetLocalizationCode();
int xScreenFade_FadeInProgress();
void xSerialTraverse(int (*)(unsigned int, xSerial *));
int xStrParseFloatList(float *, const char *, int);
void xTRCPadInsert(int);
void xTRCPadRemove(int);
char *xTextFindString(unsigned int, unsigned int *);
void xUpdateCull_Reset(xUpdateCullMgr *);
void xUpdateCull_Update(xUpdateCullMgr *, unsigned int);
extern "C" float xVec3Length2__FPC5xVec3(void *);
extern "C" float xVec3Normalize__FP5xVec3PC5xVec3(void *, void *);
void xVec3RotateOnAxis(xVec3 &, const xVec3 &, const xVec3 &, float);
bool xVec3Rotate(xVec3 *, const xVec3 *, const xVec3 *, float);
extern "C" void xVec3Sub__FR5xVec3RC5xVec3RC5xVec3(void *, void *, void *);
extern "C" float xatan2__Fff(float, float);
extern "C" float xrand_RandomBipolarUnitFloat__Fv(void);
float xurand();
void zCamMarkerReset();
void zCameraTweakGlobal_Reset();
void zCheatReset();
void zDestructible_Update(xEnt *, zDestructible *, xScene *, float);
void zEntEventAllOfType(unsigned int, unsigned int);
void zEntEventAll(xBase *, unsigned int, unsigned int, Sext::EventAny *);
xModelAssetParam *zEntGetModelParams(unsigned long long, unsigned short *);
void zEntParseModelInfo(xEnt *, unsigned long long);
xFXRibbon *zFXRibbonPoolNew();
void zFXRibbonPool_SceneReset();
zFrag *zFrag_Alloc(bool);
bool zFrag_DefaultInit(zFrag *, Sext::ShrapnelAssetDef::zFragAsset *, unsigned long long);
void zGameExtras_SceneReset();
int zGameModeGet();
int zGameStateGet();
void zInteraction_SceneReset(zScene *);
void zObjectReset();
void zOneLinerSystemReset();
float zParamGetFloat(xModelAssetParam *, unsigned int, const char *, float);
int zParamGetInt(xModelAssetParam *, unsigned int, const char *, int);
xModelAssetParam *zParamGetNext(xModelAssetParam *, unsigned short *);
char *zParamGetString(xModelAssetParam *, unsigned int, const char *, const char *);
void zParticleReset();
void zPlatFM_Update(zPlatform *, xScene *, float);
void zPlatform_Reset(zPlatform *, xScene *);
void zPlatform_Shake(zPlatform *, float, float, float);
void zPlayerMove(xEnt *, xScene *, float, xEntFrame *);
void zPlayerRender(zEnt *);
bool zPlayerResourcesScenesUseSamePlayers(unsigned int, unsigned int);
void zPlayerUpdate(xEnt *, xScene *, float);
void zReferenceEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *);
void zSceneLoad(zScene *, bool);
int zSceneSetup_serialTraverseCB(unsigned int, xSerial *);
void zSceneSwitch(int, bool, int);
void zViewportAddPlayer(int, int);
int zViewportGetActiveCount();
Graphics::Viewport *zViewportGetFullscreenUIViewport();
extern "C" void *zViewportHackGetCamera0__Fv(void);
void zViewportReset();
void zViewportSceneSetup();
bool zViewportWorldToScreen(int, const xVec3 &, xVec2 &);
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
#include "generated/RT/Engine/Game/zObjectSystemUber.cpp"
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
#include "generated/RT/Engine/Game/zPerformanceDisplay.cpp"
#include "NG/Source/Engine/Memory/Global.h"
#include "generated/RT/Engine/Game/zPhysicsObject.cpp"
#include "NG/Source/Tools/Havok/source/Physics/Collide/Filter/Group/hkpGroupFilter.inl"
#include "NG/Source/Tools/Havok/source/Physics/Dynamics/World/hkpWorldObject.inl"
#include "NG/Source/Tools/Havok/source/Physics/Dynamics/Entity/hkpRigidBody.inl"
#include "NG/Source/Tools/Havok/source/Common/Base/Types/hkBaseTypes.h"
#include "NG/Source/Tools/Havok/source/Common/Base/Math/Matrix/hkTransform.inl"
#include "generated/RT/Engine/Game/zPhysicsObjectEntity.cpp"
#include "RT/Engine/Game/zPIDController.cpp"
#include "RT/Engine/Core/x/xVec3.h"
#include "NG/Source/Engine/Util/ReferenceCounter.h"
#include "generated/RT/Engine/Game/zPlatform.cpp"
#include "generated/RT/Engine/Game/zPlayer.cpp"
#include "NG/Source/Engine/Math/Matrix.h"
#include "RT/Engine/Core/x/xEvent.h"
#include "RT/Engine/Game/zPlayer.h"
#include "generated/RT/Engine/Game/zPlayerAction.cpp"
#include "generated/RT/Engine/Game/zPlayerBase.cpp"
#include "generated/RT/Engine/Game/zPlayerRigidBodyCollisionListener.cpp"
#include "generated/RT/Engine/Game/zPlayerConstrainer.cpp"
#include "generated/RT/Engine/Game/zPlayerContainer.cpp"
#include "RT/Engine/Game/zPlayerHeadTracker.cpp"
#include "generated/RT/Engine/Game/zPlayerInput.cpp"
#include "generated/RT/Engine/Game/zPlayerInventory.cpp"
#include "generated/RT/Engine/Game/zPlayerLocationPlatform.cpp"
#include "generated/RT/Engine/Game/zPlayerOneLinerData.cpp"
#include "generated/RT/Engine/Game/zPlayerResources.cpp"
#include "RT/Engine/Game/zPolygonalVolume.cpp"
#include "generated/RT/Engine/Game/zPortal.cpp"
#include "generated/RT/Engine/Game/zPowerSurge.cpp"
#include "generated/RT/Engine/Game/zPOWGroup.cpp"
#include "RT/Engine/Game/zPOWManager.h"
#include "generated/RT/Engine/Game/zPOWManager.cpp"
#include "generated/RT/Engine/Game/zPOWObject.cpp"
#include "generated/RT/Engine/Game/zProjectile.cpp"
#include "RT/Engine/Game/zProjectileTrajectory.h"
#include "RT/Engine/Game/zProjectileController.h"
#include "generated/RT/Engine/Game/zProjectileCollision.cpp"
#include "generated/RT/Engine/Game/zProjectileCollisionListener.cpp"
#include "NG/Source/Tools/Havok/source/Common/Base/Math/Vector/Gc/hkGcVector4.inl"
#include "NG/Source/Tools/Havok/source/Physics/Dynamics/Phantom/hkpPhantom.inl"
#include "generated/RT/Engine/Game/zProjectileController.cpp"
#include "generated/RT/Engine/Game/zProjectileEntity.cpp"
#include "generated/RT/Engine/Game/zProjectileHavok.cpp"
#include "RT/Engine/Game/zProjectileCollisionListener.h"
#include "RT/Engine/Game/zProjectileManager.h"
#include "generated/RT/Engine/Game/zProjectileManager.cpp"
#include "generated/RT/Engine/Game/zProjectileTrajectory.cpp"
#include "NG/Source/Tools/Havok/source/Common/Base/Types/Geometry/Aabb/hkAabb.inl"
#include "NG/Source/Tools/Havok/source/Physics/Dynamics/Phantom/hkpPhantom.h"
#include "NG/Source/Tools/Havok/source/Physics/Dynamics/Phantom/hkpAabbPhantom.inl"
#include "RT/Engine/Game/zProjectile.h"
#include "RT/Engine/Game/zNPCEntity.h"
#include "NG/Source/Tools/Havok/source/Physics/Utilities/CharacterControl/CharacterProxy/hkpCharacterProxyCinfo.h"
#include "NG/Source/Tools/Havok/source/Common/Base/Container/Array/hkArray.inl"
#include "generated/RT/Engine/Game/zProjectileTypes.cpp"
#include "generated/RT/Engine/Game/zProjectileSpawner.cpp"
#include "generated/RT/Engine/Game/zPushableObject.cpp"
#include "RT/Engine/Game/zRandDistribution.cpp"
#include "generated/RT/Engine/Game/zReference.cpp"
#include "generated/RT/Engine/Game/zWallePlayer.cpp"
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
#include "generated/RT/Engine/Game/zEvePlayer.cpp"
#include "RT/Engine/Core/x/xUtil.h"
#include "RT/Engine/Game/zUI.h"
#include "RT/Engine/Game/zEvePlayer.h"
#include "generated/RT/Engine/Game/zRibbon.cpp"
#include "generated/RT/Engine/Game/zRibbonEmitter.cpp"
#include "RT/Engine/Game/zRichPresenceMgr.h"
#include "RT/Engine/Game/zRichPresenceMgr.cpp"
#include "generated/RT/Engine/Game/zRuntimeEntity.cpp"
#include "RT/Engine/Game/zRuntimeEntity.h"
#include "generated/RT/Engine/Game/zRuntimeEntityFX.cpp"
#include "generated/RT/Engine/Game/zRunEntLaser.cpp"
#include "generated/RT/Engine/Game/zScene.cpp"
#include "RT/Engine/Game/zCatapult.h"
#include "generated/RT/Engine/Game/zSceneDependency.cpp"
#include "generated/RT/Engine/Game/zScript.cpp"
#include "generated/RT/Engine/Game/zShrapnel.cpp"
#include "RT/Engine/Game/zShrapnel.h"
#include "RT/Engine/Core/x/xModel.h"
#include "generated/RT/Engine/Game/zShrapnelLauncher.cpp"
#include "generated/RT/Engine/Game/zShrapnelSpawnPt.cpp"
#include "generated/RT/Engine/Game/zSound.cpp"
#include "RT/Engine/Game/zSoundBank.cpp"
#include "generated/RT/Engine/Game/zSoundFX.cpp"
#include "RT/Engine/Game/zSoundReverb.cpp"
#include "generated/RT/Engine/Game/zSoundPhysics.cpp"
#include "RT/Engine/Game/zSoundProgMgr.cpp"
#include "generated/RT/Engine/Game/zSoundsNamed.cpp"
#include "RT/Engine/Game/zSoundWalleEngine.cpp"
#include "generated/RT/Engine/Game/zSpringboard.cpp"
#include "RT/Engine/Game/zSpringboard.h"
#include "generated/RT/Engine/Game/zSurface.cpp"
#include "generated/RT/Engine/Game/zSweptCircle.cpp"
#include "generated/RT/Engine/Game/zTextBox.cpp"
#include "generated/RT/Engine/Game/zTortureChamber.cpp"
#include "generated/RT/Engine/Game/zTrigger.cpp"
#include "generated/RT/Engine/Game/zTriggerEntity.cpp"
#include "RT/Engine/Game/zTriggerEntity.h"
#include "generated/RT/Engine/Game/zTunnelCurve.cpp"
#include "generated/RT/Engine/Game/zUI.cpp"
#include "generated/RT/Engine/Game/zUIController.cpp"
#include "generated/RT/Engine/Game/zUIGroup.cpp"
#include "generated/RT/Engine/Game/zUIImage.cpp"
#include "NG/Source/Shared/ImmediateRender/ImmediateRenderUIImage.h"
#include "NG/Source/Engine/Graphics/Renderable.h"
#include "generated/RT/Engine/Game/zUIMgr.cpp"
#include "generated/RT/Engine/Game/zUIModel.cpp"
#include "generated/RT/Engine/Game/zUIUserString.cpp"
#include "generated/RT/Engine/Game/zVar.cpp"
#include "generated/RT/Engine/Game/zWallNet.cpp"
#include "generated/RT/Engine/Game/zWallNetFrustum.cpp"
#include "generated/RT/Engine/Game/zWallNetPosition.cpp"
#include "RT/Engine/Game/zWallNet.h"
#include "generated/RT/Engine/Game/zWalleProjectileManager.cpp"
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
// 0x80162850, size 0x4
// __ct__Q28Graphics10BroadBoundFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801645C0, size 0xBC
// __as__Q219zParticleSystemUber17particle_instanceFRCQ219zParticleSystemUber17particle_instance: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801671A0, size 0x40
// __dt__Q25World35xOGSchema<Q25World14PlatformEntity>Fv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x8016D7D0, size 0x24
// __as__Q24Math6VectorFRCQ24Math6Vector: defined inline in a header, emitted at the end of WAD03.cpp

// 0x8016D820, size 0x40
// __dt__Q25World35xOGSchema<Q25World14PlayerEntityOG>Fv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x80176E30, size 0x40
// __dt__Q218zPlayerInputPadMgr7PadDataFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x80176F80, size 0x30
zPlayerInputPadMgr::PadData::PadData() {
}

// 0x80179F80, size 0x58
// __dt__Q25World43_OGPlayer_Location_Platform_ConnectorEntityFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x8017A0D0, size 0x40
// __dt__Q25World43_OGPlayer_Location_Platform_ConnectorSchemaFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x8017C640, size 0x58
// __dt__Q25World24_OGPolygonalVolumeEntityFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x8017C790, size 0x40
// __dt__Q25World24_OGPolygonalVolumeSchemaFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x8017D230, size 0x58
// __dt__Q25World15_OGPortalEntityFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x8017D380, size 0x40
// __dt__Q25World15_OGPortalSchemaFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x8017E340, size 0x58
// __dt__Q25World17_OGPOWGroupEntityFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x8017E490, size 0x40
// __dt__Q25World17_OGPOWGroupSchemaFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x80182390, size 0x58
// __dt__Q25World18_OGPOWObjectEntityFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801824E0, size 0x40
// __dt__Q25World18_OGPOWObjectSchemaFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x8018E8A0, size 0x58
// __dt__Q25World24_OGProjectileAssetEntityFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x8018E9F0, size 0x40
// __dt__Q25World24_OGProjectileAssetSchemaFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x8018EB30, size 0x58
// __dt__Q25World26_OGProjectileSpawnerEntityFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x8018EC80, size 0x40
// __dt__Q25World26_OGProjectileSpawnerSchemaFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x8018F400, size 0x314
// TODO: __dt__28hkSpawnerCdBodyPairCollectorFv

// 0x8018F990, size 0x58
// __dt__Q25World24_OGPushable_ObjectEntityFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x8018FAE0, size 0x40
// __dt__Q25World24_OGPushable_ObjectSchemaFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x80190530, size 0x58
// __dt__Q25World18_OGReferenceEntityFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x80190680, size 0x40
// __dt__Q25World18_OGReferenceSchemaFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x80197560, size 0x4C
// __as__11hkTransformFRC11hkTransform: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801975D0, size 0xADC
// __dt__32TriggerIdentifyingPointCollectorFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x80198660, size 0xDF0
// __dt__24WalleProxyStartCollectorFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801A2CC0, size 0x40
// __dt__19TreadPointCollectorFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801A4850, size 0x40
// __dt__20zWalleCubeLOSCheckerFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801ADAD0, size 0x40
// __dt__Q219@unnamed@WAD03_cpp@16EveGroundCheckerFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801AE0B0, size 0x58
// __dt__Q25World15_OGRibbonEntityFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801AE200, size 0x40
// __dt__Q25World15_OGRibbonSchemaFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801AE7B0, size 0x58
// __dt__Q25World22_OGRibbonEmitterEntityFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801AE900, size 0x40
// __dt__Q25World22_OGRibbonEmitterSchemaFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801AEED0, size 0x58
// __dt__Q25World27_OGRuntimeEntityAssetEntityFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801AF020, size 0x40
// __dt__Q25World27_OGRuntimeEntityAssetSchemaFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801B1B60, size 0x40
// __dt__22zRunEntLaserLOSCheckerFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801B1C00, size 0x58
// __dt__Q25World14_OGSceneEntityFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801B1D50, size 0x40
// __dt__Q25World14_OGSceneSchemaFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801BB730, size 0x58
// __dt__Q25World15_OGScriptEntityFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801BB880, size 0x40
// __dt__Q25World15_OGScriptSchemaFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801BBEE0, size 0x58
// __dt__Q25World25_OGShrapnelAssetDefEntityFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801BC030, size 0x40
// __dt__Q25World25_OGShrapnelAssetDefSchemaFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801BE080, size 0x58
// __dt__Q25World25_OGShrapnelLauncherEntityFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801BE1D0, size 0x40
// __dt__Q25World25_OGShrapnelLauncherSchemaFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801BE2C0, size 0x58
// __dt__Q25World29_OGShrapnelSpawnPtAssetEntityFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801BE410, size 0x40
// __dt__Q25World29_OGShrapnelSpawnPtAssetSchemaFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801BE630, size 0x40
// __dt__12zSoundModuleFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801C1260, size 0x40
// __dt__Q25World43xOGSchema<Q25World22xOGEntitySoundBankWrap>Fv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801C1300, size 0x58
// __dt__Q25World16_OGSoundFXEntityFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801C1450, size 0x40
// __dt__Q25World16_OGSoundFXSchemaFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801C1820, size 0x40
// __dt__Q219@unnamed@WAD03_cpp@26zSoundAssetPreloadRunnableFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801C26F0, size 0x58
// __dt__Q25World20_OGSoundsNamedEntityFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801C2840, size 0x40
// __dt__Q25World20_OGSoundsNamedSchemaFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801C3060, size 0x40
// __dt__Q25World38xOGSchema<Q25World17SpringboardEntity>Fv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801C3D80, size 0x40
// __dt__8xSurfaceFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801C45E0, size 0x58
// __dt__Q25World17_OGtext_boxEntityFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801C4730, size 0x40
// __dt__Q25World17_OGtext_boxSchemaFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801C4D50, size 0x58
// __dt__Q25World23_OGTortureChamberEntityFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801C4EA0, size 0x40
// __dt__Q25World23_OGTortureChamberSchemaFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801C5030, size 0x40
// __dt__22zTortureChamberManagerFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801C52F0, size 0x58
// __dt__Q25World18_OGTriggerOGEntityFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801C5440, size 0x40
// __dt__Q25World18_OGTriggerOGSchemaFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801C6430, size 0x58
// __dt__Q25World19_OGTriggerEntEntityFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801C6580, size 0x40
// __dt__Q25World19_OGTriggerEntSchemaFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801C72E0, size 0x58
// __dt__Q25World20_OGTunnelCurveEntityFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801C7430, size 0x40
// __dt__Q25World20_OGTunnelCurveSchemaFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801CBC50, size 0x58
// __dt__Q25World22_OGUI_ControllerEntityFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801CBDA0, size 0x40
// __dt__Q25World22_OGUI_ControllerSchemaFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801CC020, size 0x58
// __dt__Q25World17_OGUI_GroupEntityFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801CC170, size 0x40
// __dt__Q25World17_OGUI_GroupSchemaFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801CCDA0, size 0x58
// __dt__Q25World17_OGUI_ImageEntityFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801CCEF0, size 0x40
// __dt__Q25World17_OGUI_ImageSchemaFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801CF000, size 0x58
// __dt__Q25World18_OGUI_MotionEntityFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801CF150, size 0x40
// __dt__Q25World18_OGUI_MotionSchemaFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801D0080, size 0x40
// __dt__Q25World36xOGSchema<Q25World15_UI_ModelEntity>Fv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801D0A00, size 0x58
// __dt__Q25World23_OGUI_User_StringEntityFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801D0B50, size 0x40
// __dt__Q25World23_OGUI_User_StringSchemaFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801D0F60, size 0x40
// __dt__7zUITextFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801D2350, size 0x58
// __dt__Q25World16_OGWallNetEntityFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801D24A0, size 0x40
// __dt__Q25World16_OGWallNetSchemaFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801D91C0, size 0x58
// __dt__Q25World22xOGEntitySoundBankWrapFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801DA7C0, size 0x5C
// __dt__8zUIImageFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801DA820, size 0x40
// __dt__16zProjectileHavokFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801DA860, size 0x40
// __dt__12zTunnelCurveFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801DA8A0, size 0x68
// __dt__10zEvePlayerFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801DA910, size 0x40
// __dt__15zEvePlayerCheatFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801DA950, size 0x40
// __dt__14zEvePlayerIdleFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801DA990, size 0x40
// __dt__13zEvePlayerFlyFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801DA9D0, size 0x40
// __dt__15zEvePlayerBoostFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801DAA10, size 0x40
// __dt__15zEvePlayerBrakeFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801DAA50, size 0x40
// __dt__20zEvePlayerBoostBrakeFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801DAA90, size 0x40
// __dt__20zEvePlayerTurnAroundFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801DAAD0, size 0x40
// __dt__14zEvePlayerScanFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801DAB10, size 0x40
// __dt__18zEvePlayerDefeatedFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801DAB50, size 0x40
// __dt__17zEvePlayerDamagedFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801DAB90, size 0x40
// __dt__14zPhysicsObjectFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801DABD0, size 0x40
// __dt__9zPOWGroupFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801DAC10, size 0x40
// __dt__17zObjectSystemUberFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801DAC50, size 0x40
// __dt__20zObjectGeneratorUberFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801DAC90, size 0x40
// __dt__19zParticleSystemUberFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801DACD0, size 0x40
// __dt__22zParticleGeneratorUberFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801DAD10, size 0x40
// __dt__9zPlatformFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801DAD50, size 0x5C
// __dt__Q25World14PlatformEntityFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801DADB0, size 0x40
// __dt__12zSpringboardFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801DADF0, size 0x5C
// __dt__Q25World14PlayerEntityOGFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801DAE50, size 0x68
// __dt__12zWallePlayerFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801DAEC0, size 0x40
// __dt__32zPlayerLocationPlatformConnectorFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801DAF00, size 0x40
// __dt__16zPolygonalVolumeFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801DAF40, size 0x40
// __dt__18zProjectileSpawnerFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801DAF80, size 0x40
// __dt__15zPushableObjectFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801DAFC0, size 0x40
// __dt__8zWallNetFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801DB000, size 0x40
// __dt__12zSoundsNamedFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801DB040, size 0x40
// __dt__8zUIModelFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801DB080, size 0x40
// __dt__13zUIUserStringFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801DB0C0, size 0x40
// __dt__13zUIControllerFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801DB100, size 0x5C
// __dt__Q25World17SpringboardEntityFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801DB160, size 0x5C
// __dt__Q25World15_UI_ModelEntityFv: defined inline in a header, emitted at the end of WAD03.cpp

// 0x801DD470, size 0x18
zFrag::zFrag() {
    this->havokSimObj.pRigidBody = 0;
}

// 0x801DD490, size 0x40
// __dt__5zFragFv: defined inline in a header, emitted at the end of WAD03.cpp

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


// Instances of templates
// 0x801CEA70, size 0x24, line 28
static inline void SetEffectParam_inl1(Graphics::Effect::ParamData *q0__h3, Graphics::Texture *q1__h3, unsigned int q2__h3, unsigned int q3__h3, unsigned short a0_h3) {
    *(Graphics::Texture **)&q0__h3[a0_h3] = q1__h3;
    *(int *)((char *)&q0__h3[a0_h3] + 0x4) = q2__h3;
    *(int *)((char *)&q0__h3[a0_h3] + 0x8) = q3__h3;
}
template<> void Graphics::Renderable::SetEffectParam<Graphics::Sampler>(unsigned short a0, const Graphics::Sampler &a1) {
    SetEffectParam_inl1(this->paramData, a1.texture, a1.context.wad, a1.context.mipmaplodbias.i, a0);
}


// Functions that only exist as inline definitions in the class. Calling them
// here makes the compiler emit them, as the original unit did.
#pragma dont_inline on
void emit_RTWAD03_0(float a0) { xacos(a0); }
void emit_RTWAD03_1(float a0, float a1) { xatan2(a0, a1); }
void emit_RTWAD03_2(Math::Vector4 *p) { ::new (p) Math::Vector4(); }
void emit_RTWAD03_3(Math::Vector *p) { new (p) Math::Vector(); }
void emit_RTWAD03_4(xVec3 &a0, const xVec3 &a1) { xVec3Add(a0, a1); }
void emit_RTWAD03_5(xVec3 &a0, float a1) { xVec3ScaleC(a0, a1); }
void emit_RTWAD03_6() { xrand_RandomBipolarUnitFloat(); }
void emit_RTWAD03_7(xVec3 *a0, const xMat3x3 *a1, const xVec3 *a2) { xMat3x3LMulVec(a0, a1, a2); }
void emit_RTWAD03_8(xVec3 *a0, const xMat3x3 *a1, const xVec3 *a2) { xMat3x3RMulVec(a0, a1, a2); }
void emit_RTWAD03_9(xMat4x3 *a0, const xVec3 *a1, const xVec3 *a2, const xVec3 *a3, const xVec3 *a4) { xMat4x3Init(a0, a1, a2, a3, a4); }
void emit_RTWAD03_10(const GradientCurve::zGradientCurve *a0, float a1, float a2, float a3) { Evaluate(a0, a1, a2, a3); }
void emit_RTWAD03_11(Math::Vector *p, const float *a0) { p->Math::Vector::Assign(a0); }
void emit_RTWAD03_12(const World::EntityHandleBase *p) { p->World::EntityHandleBase::Active(); }
void emit_RTWAD03_13(World::EntityHandleBase *p, const Util::Referrer &a0) { p->World::EntityHandleBase::Activate(a0); }
void *force_RTWAD03_14() { return (void *)&cosf; }
void *force_RTWAD03_15() { return (void *)&sinf; }
void emit_RTWAD03_16() { zViewportHackGetCamera0(); }
void emit_RTWAD03_17(unsigned long a0, Memory::GlobalHeapEnum a1, eMemMgrTag a2) { operator new(a0, a1, a2); }
void emit_RTWAD03_18(hkpGroupFilter *p, int a0, int a1, int a2, int a3) { hkpGroupFilter::calcFilterInfo(a0, a1, a2, a3); }
void emit_RTWAD03_19(const hkpWorldObject *p) { p->hkpWorldObject::getWorld(); }
void emit_RTWAD03_20(const hkpWorldObject *p, unsigned int a0) { p->hkpWorldObject::getProperty(a0); }
void emit_RTWAD03_21(hkpWorldObject *p, unsigned long a0) { p->hkpWorldObject::setUserData(a0); }
void emit_RTWAD03_22(const hkpRigidBody *p) { p->hkpRigidBody::getMass(); }
void emit_RTWAD03_23(const hkpRigidBody *p) { p->hkpRigidBody::getPosition(); }
void emit_RTWAD03_24(const hkpRigidBody *p) { p->hkpRigidBody::getRotation(); }
void emit_RTWAD03_25(const hkpRigidBody *p) { p->hkpRigidBody::getTransform(); }
void emit_RTWAD03_26(hkpRigidBody *p, float a0, const hkVector4 &a1) { p->hkpRigidBody::applyForce(a0, a1); }
void emit_RTWAD03_27(hkpRigidBody *p, const hkVector4 &a0) { p->hkpRigidBody::setLinearVelocity(a0); }
void emit_RTWAD03_28(hkpRigidBody *p, hkpCollidableQualityType a0) { p->hkpRigidBody::setQualityType(a0); }
void emit_RTWAD03_29(hkTransform *p, int a0) { p->hkTransform::getColumn(a0); }
void emit_RTWAD03_30(const hkTransform *p, int a0) { p->hkTransform::getColumn(a0); }
void emit_RTWAD03_31(const xVec3 *p, const xVec3 &a0) { p->xVec3::operator==(a0); }
void emit_RTWAD03_32(xVec3 *p, const xVec3 &a0) { p->xVec3::Add(a0); }
void emit_RTWAD03_33(Math::Matrix43 *p, const Math::Matrix43 *q) { Math::Matrix43 t(*q); }
void emit_RTWAD03_34(Math::Matrix43 *p, const Math::Vector &a0) { p->Math::Matrix43::SetPos(a0); }
void emit_RTWAD03_35(Math::Matrix43 *p, const Math::Vector &a0) { p->Math::Matrix43::MakeEuler(a0); }
void emit_RTWAD03_36(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) { zEntEvent(a0, a1, a2, a3); }
void emit_RTWAD03_37(zPlayer *p) { p->zPlayer::Set_floor_collision(); }
void emit_RTWAD03_38(zPlayer *p, bool a0) { p->zPlayer::Set_context_state(a0); }
void emit_RTWAD03_39(const zPlayer *p) { p->zPlayer::Get_context_state(); }
void emit_RTWAD03_40(zPlayer *p) { p->zPlayer::Clear_floor_collision(); }
void emit_RTWAD03_41(const zPlayer *p) { p->zPlayer::Get_floor_collision(); }
void emit_RTWAD03_42(zPOWManager *p) { p->zPOWManager::~zPOWManager(); }
void emit_RTWAD03_43(zProjectileTrajStraight *p) { p->zProjectileTrajStraight::~zProjectileTrajStraight(); }
void emit_RTWAD03_44(zProjectileTrajParabola *p) { p->zProjectileTrajParabola::~zProjectileTrajParabola(); }
void emit_RTWAD03_45(zProjectileTrajTrackTarget *p) { p->zProjectileTrajTrackTarget::~zProjectileTrajTrackTarget(); }
void emit_RTWAD03_46(zProjectileTrajHover *p) { p->zProjectileTrajHover::~zProjectileTrajHover(); }
void emit_RTWAD03_47(hkVector4 *p, const hkVector4 &a0) { p->hkVector4::add4(a0); }
void emit_RTWAD03_48(hkVector4 *p, const hkVector4 &a0) { p->hkVector4::add3clobberW(a0); }
void emit_RTWAD03_49(hkVector4 *p, const hkVector4 &a0) { p->hkVector4::sub3clobberW(a0); }
void emit_RTWAD03_50(hkVector4 *p, const float &a0) { p->hkVector4::mul4(a0); }
void emit_RTWAD03_51(hkVector4 *p, const hkVector4 &a0) { p->hkVector4::setNeg4(a0); }
void emit_RTWAD03_52(const hkpCollidable *a0) { hkGetPhantom(a0); }
void emit_RTWAD03_53(ProjectileCollisionListener *p) { p->ProjectileCollisionListener::~ProjectileCollisionListener(); }
void emit_RTWAD03_54(zProjectileManager *p) { p->zProjectileManager::~zProjectileManager(); }
void emit_RTWAD03_55(hkpPhantom *p, unsigned long a0) { hkpPhantom::operator new(a0); }
void emit_RTWAD03_56(hkpAabbPhantom *p) { p->hkpAabbPhantom::getOverlappingCollidables(); }
void emit_RTWAD03_57(zNPCEntity *p, const xVec3 &a0) { p->zNPCEntity::SetVelocity(a0); }
void emit_RTWAD03_58(hkpCharacterProxyCinfo *p) { ::new (p) hkpCharacterProxyCinfo(); }
void emit_RTWAD03_59(hkArray<hkpCollidable *> *p, int a0) { p->hkArray<hkpCollidable *>::operator[](a0); }
void emit_RTWAD03_60(const hkArray<hkpCollidable *> *p) { p->hkArray<hkpCollidable *>::getSize(); }
void emit_RTWAD03_61(hkpCharacterProxy *p, unsigned long a0) { hkpCharacterProxy::operator new(a0); }
void emit_RTWAD03_62(hkReferencedObject *p, unsigned long a0) { hkReferencedObject::operator new(a0); }
void emit_RTWAD03_63(zWallePlayerCharacterProxyCollisionListener *p) { p->zWallePlayerCharacterProxyCollisionListener::~zWallePlayerCharacterProxyCollisionListener(); }
void emit_RTWAD03_64(zLaser *p, hkBaseObject **a0, int a1) { p->zLaser::SetTargetFilterList(a0, a1); }
void emit_RTWAD03_65(zPlayerRigidBodyCollisionListener *p) { p->zPlayerRigidBodyCollisionListener::~zPlayerRigidBodyCollisionListener(); }
void emit_RTWAD03_66(zPlayerEveRigidBodyCollisionListener *p) { p->zPlayerEveRigidBodyCollisionListener::~zPlayerEveRigidBodyCollisionListener(); }
void emit_RTWAD03_67(zNPCManager *p, eNPCType a0) { zNPCManager::GetNumberOfNPCsByType(a0); }
void emit_RTWAD03_68(zNPCManager *p, eNPCType a0) { zNPCManager::GetNPCsByType(a0); }
void emit_RTWAD03_69(Math::Quaternion *p) { new (p) Math::Quaternion(); }
void emit_RTWAD03_70(Math::Quaternion *p, const Math::Quaternion *q) { *p = *q; }
void emit_RTWAD03_71(void *a0, unsigned short a1, unsigned char a2, unsigned char *a3) { xModelInstanceAlloc(a0, a1, a2, a3); }
void emit_RTWAD03_72(zSpringboard *p, xAnimTransition *a0, xAnimSingle *a1, void *a2) { zSpringboard::anFailCheck(a0, a1, a2); }
void emit_RTWAD03_73(zTriggerEntityStatus *p, xBase *a0) { p->zTriggerEntityStatus::SetBase(a0); }
void emit_RTWAD03_74(zShrapnelSpawnPt *p) { p->zShrapnelSpawnPt::~zShrapnelSpawnPt(); }
void emit_RTWAD03_75(zProjectileCollDetect *p) { p->zProjectileCollDetect::~zProjectileCollDetect(); }
void emit_RTWAD03_76(Graphics::RenderMode *p) { p->Graphics::RenderMode::~RenderMode(); }
void emit_RTWAD03_77(Graphics::BroadBound *p) { new (p) Graphics::BroadBound(); }
void emit_RTWAD03_78(zParticleSystemUber::particle_instance *p, const zParticleSystemUber::particle_instance *q) { *p = *q; }
void emit_RTWAD03_79(World::xOGSchema<World::PlatformEntity> *p) { p->World::xOGSchema<World::PlatformEntity>::~xOGSchema(); }
void emit_RTWAD03_80(Math::Vector *p, const Math::Vector *q) { *p = *q; }
void emit_RTWAD03_81(World::xOGSchema<World::PlayerEntityOG> *p) { p->World::xOGSchema<World::PlayerEntityOG>::~xOGSchema(); }
void emit_RTWAD03_82(zPlayerInputPadMgr::PadData *p) { p->zPlayerInputPadMgr::PadData::~PadData(); }
void emit_RTWAD03_83(World::_OGPlayer_Location_Platform_ConnectorEntity *p) { p->World::_OGPlayer_Location_Platform_ConnectorEntity::~_OGPlayer_Location_Platform_ConnectorEntity(); }
void emit_RTWAD03_84(World::_OGPlayer_Location_Platform_ConnectorSchema *p) { p->World::_OGPlayer_Location_Platform_ConnectorSchema::~_OGPlayer_Location_Platform_ConnectorSchema(); }
void emit_RTWAD03_85(World::_OGPolygonalVolumeEntity *p) { p->World::_OGPolygonalVolumeEntity::~_OGPolygonalVolumeEntity(); }
void emit_RTWAD03_86(World::_OGPolygonalVolumeSchema *p) { p->World::_OGPolygonalVolumeSchema::~_OGPolygonalVolumeSchema(); }
void emit_RTWAD03_87(World::_OGPortalEntity *p) { p->World::_OGPortalEntity::~_OGPortalEntity(); }
void emit_RTWAD03_88(World::_OGPortalSchema *p) { p->World::_OGPortalSchema::~_OGPortalSchema(); }
void emit_RTWAD03_89(World::_OGPOWGroupEntity *p) { p->World::_OGPOWGroupEntity::~_OGPOWGroupEntity(); }
void emit_RTWAD03_90(World::_OGPOWGroupSchema *p) { p->World::_OGPOWGroupSchema::~_OGPOWGroupSchema(); }
void emit_RTWAD03_91(World::_OGPOWObjectEntity *p) { p->World::_OGPOWObjectEntity::~_OGPOWObjectEntity(); }
void emit_RTWAD03_92(World::_OGPOWObjectSchema *p) { p->World::_OGPOWObjectSchema::~_OGPOWObjectSchema(); }
void emit_RTWAD03_93(World::_OGProjectileAssetEntity *p) { p->World::_OGProjectileAssetEntity::~_OGProjectileAssetEntity(); }
void emit_RTWAD03_94(World::_OGProjectileAssetSchema *p) { p->World::_OGProjectileAssetSchema::~_OGProjectileAssetSchema(); }
void emit_RTWAD03_95(World::_OGProjectileSpawnerEntity *p) { p->World::_OGProjectileSpawnerEntity::~_OGProjectileSpawnerEntity(); }
void emit_RTWAD03_96(World::_OGProjectileSpawnerSchema *p) { p->World::_OGProjectileSpawnerSchema::~_OGProjectileSpawnerSchema(); }
void emit_RTWAD03_97(World::_OGPushable_ObjectEntity *p) { p->World::_OGPushable_ObjectEntity::~_OGPushable_ObjectEntity(); }
void emit_RTWAD03_98(World::_OGPushable_ObjectSchema *p) { p->World::_OGPushable_ObjectSchema::~_OGPushable_ObjectSchema(); }
void emit_RTWAD03_99(World::_OGReferenceEntity *p) { p->World::_OGReferenceEntity::~_OGReferenceEntity(); }
void emit_RTWAD03_100(World::_OGReferenceSchema *p) { p->World::_OGReferenceSchema::~_OGReferenceSchema(); }
void emit_RTWAD03_101(hkTransform *p, const hkTransform &a0) { p->hkTransform::operator=(a0); }
void emit_RTWAD03_102(TriggerIdentifyingPointCollector *p) { p->TriggerIdentifyingPointCollector::~TriggerIdentifyingPointCollector(); }
void emit_RTWAD03_103(WalleProxyStartCollector *p) { p->WalleProxyStartCollector::~WalleProxyStartCollector(); }
void emit_RTWAD03_104(TreadPointCollector *p) { p->TreadPointCollector::~TreadPointCollector(); }
void emit_RTWAD03_105(zWalleCubeLOSChecker *p) { p->zWalleCubeLOSChecker::~zWalleCubeLOSChecker(); }
void emit_RTWAD03_106(EveGroundChecker *p) { p->EveGroundChecker::~EveGroundChecker(); }
void emit_RTWAD03_107(World::_OGRibbonEntity *p) { p->World::_OGRibbonEntity::~_OGRibbonEntity(); }
void emit_RTWAD03_108(World::_OGRibbonSchema *p) { p->World::_OGRibbonSchema::~_OGRibbonSchema(); }
void emit_RTWAD03_109(World::_OGRibbonEmitterEntity *p) { p->World::_OGRibbonEmitterEntity::~_OGRibbonEmitterEntity(); }
void emit_RTWAD03_110(World::_OGRibbonEmitterSchema *p) { p->World::_OGRibbonEmitterSchema::~_OGRibbonEmitterSchema(); }
void emit_RTWAD03_111(World::_OGRuntimeEntityAssetEntity *p) { p->World::_OGRuntimeEntityAssetEntity::~_OGRuntimeEntityAssetEntity(); }
void emit_RTWAD03_112(World::_OGRuntimeEntityAssetSchema *p) { p->World::_OGRuntimeEntityAssetSchema::~_OGRuntimeEntityAssetSchema(); }
void emit_RTWAD03_113(zRunEntLaserLOSChecker *p) { p->zRunEntLaserLOSChecker::~zRunEntLaserLOSChecker(); }
void emit_RTWAD03_114(World::_OGSceneEntity *p) { p->World::_OGSceneEntity::~_OGSceneEntity(); }
void emit_RTWAD03_115(World::_OGSceneSchema *p) { p->World::_OGSceneSchema::~_OGSceneSchema(); }
void emit_RTWAD03_116(World::_OGScriptEntity *p) { p->World::_OGScriptEntity::~_OGScriptEntity(); }
void emit_RTWAD03_117(World::_OGScriptSchema *p) { p->World::_OGScriptSchema::~_OGScriptSchema(); }
void emit_RTWAD03_118(World::_OGShrapnelAssetDefEntity *p) { p->World::_OGShrapnelAssetDefEntity::~_OGShrapnelAssetDefEntity(); }
void emit_RTWAD03_119(World::_OGShrapnelAssetDefSchema *p) { p->World::_OGShrapnelAssetDefSchema::~_OGShrapnelAssetDefSchema(); }
void emit_RTWAD03_120(World::_OGShrapnelLauncherEntity *p) { p->World::_OGShrapnelLauncherEntity::~_OGShrapnelLauncherEntity(); }
void emit_RTWAD03_121(World::_OGShrapnelLauncherSchema *p) { p->World::_OGShrapnelLauncherSchema::~_OGShrapnelLauncherSchema(); }
void emit_RTWAD03_122(World::_OGShrapnelSpawnPtAssetEntity *p) { p->World::_OGShrapnelSpawnPtAssetEntity::~_OGShrapnelSpawnPtAssetEntity(); }
void emit_RTWAD03_123(World::_OGShrapnelSpawnPtAssetSchema *p) { p->World::_OGShrapnelSpawnPtAssetSchema::~_OGShrapnelSpawnPtAssetSchema(); }
void emit_RTWAD03_124(zSoundModule *p) { p->zSoundModule::~zSoundModule(); }
void emit_RTWAD03_125(World::xOGSchema<World::xOGEntitySoundBankWrap> *p) { p->World::xOGSchema<World::xOGEntitySoundBankWrap>::~xOGSchema(); }
void emit_RTWAD03_126(World::_OGSoundFXEntity *p) { p->World::_OGSoundFXEntity::~_OGSoundFXEntity(); }
void emit_RTWAD03_127(World::_OGSoundFXSchema *p) { p->World::_OGSoundFXSchema::~_OGSoundFXSchema(); }
void emit_RTWAD03_128(zSoundAssetPreloadRunnable *p) { p->zSoundAssetPreloadRunnable::~zSoundAssetPreloadRunnable(); }
void emit_RTWAD03_129(World::_OGSoundsNamedEntity *p) { p->World::_OGSoundsNamedEntity::~_OGSoundsNamedEntity(); }
void emit_RTWAD03_130(World::_OGSoundsNamedSchema *p) { p->World::_OGSoundsNamedSchema::~_OGSoundsNamedSchema(); }
void emit_RTWAD03_131(World::xOGSchema<World::SpringboardEntity> *p) { p->World::xOGSchema<World::SpringboardEntity>::~xOGSchema(); }
void emit_RTWAD03_132(xSurface *p) { p->xSurface::~xSurface(); }
void emit_RTWAD03_133(World::_OGtext_boxEntity *p) { p->World::_OGtext_boxEntity::~_OGtext_boxEntity(); }
void emit_RTWAD03_134(World::_OGtext_boxSchema *p) { p->World::_OGtext_boxSchema::~_OGtext_boxSchema(); }
void emit_RTWAD03_135(World::_OGTortureChamberEntity *p) { p->World::_OGTortureChamberEntity::~_OGTortureChamberEntity(); }
void emit_RTWAD03_136(World::_OGTortureChamberSchema *p) { p->World::_OGTortureChamberSchema::~_OGTortureChamberSchema(); }
void emit_RTWAD03_137(zTortureChamberManager *p) { p->zTortureChamberManager::~zTortureChamberManager(); }
void emit_RTWAD03_138(World::_OGTriggerOGEntity *p) { p->World::_OGTriggerOGEntity::~_OGTriggerOGEntity(); }
void emit_RTWAD03_139(World::_OGTriggerOGSchema *p) { p->World::_OGTriggerOGSchema::~_OGTriggerOGSchema(); }
void emit_RTWAD03_140(World::_OGTriggerEntEntity *p) { p->World::_OGTriggerEntEntity::~_OGTriggerEntEntity(); }
void emit_RTWAD03_141(World::_OGTriggerEntSchema *p) { p->World::_OGTriggerEntSchema::~_OGTriggerEntSchema(); }
void emit_RTWAD03_142(World::_OGTunnelCurveEntity *p) { p->World::_OGTunnelCurveEntity::~_OGTunnelCurveEntity(); }
void emit_RTWAD03_143(World::_OGTunnelCurveSchema *p) { p->World::_OGTunnelCurveSchema::~_OGTunnelCurveSchema(); }
void emit_RTWAD03_144(World::_OGUI_ControllerEntity *p) { p->World::_OGUI_ControllerEntity::~_OGUI_ControllerEntity(); }
void emit_RTWAD03_145(World::_OGUI_ControllerSchema *p) { p->World::_OGUI_ControllerSchema::~_OGUI_ControllerSchema(); }
void emit_RTWAD03_146(World::_OGUI_GroupEntity *p) { p->World::_OGUI_GroupEntity::~_OGUI_GroupEntity(); }
void emit_RTWAD03_147(World::_OGUI_GroupSchema *p) { p->World::_OGUI_GroupSchema::~_OGUI_GroupSchema(); }
void emit_RTWAD03_148(World::_OGUI_ImageEntity *p) { p->World::_OGUI_ImageEntity::~_OGUI_ImageEntity(); }
void emit_RTWAD03_149(World::_OGUI_ImageSchema *p) { p->World::_OGUI_ImageSchema::~_OGUI_ImageSchema(); }
void emit_RTWAD03_150(World::_OGUI_MotionEntity *p) { p->World::_OGUI_MotionEntity::~_OGUI_MotionEntity(); }
void emit_RTWAD03_151(World::_OGUI_MotionSchema *p) { p->World::_OGUI_MotionSchema::~_OGUI_MotionSchema(); }
void emit_RTWAD03_152(World::xOGSchema<World::_UI_ModelEntity> *p) { p->World::xOGSchema<World::_UI_ModelEntity>::~xOGSchema(); }
void emit_RTWAD03_153(World::_OGUI_User_StringEntity *p) { p->World::_OGUI_User_StringEntity::~_OGUI_User_StringEntity(); }
void emit_RTWAD03_154(World::_OGUI_User_StringSchema *p) { p->World::_OGUI_User_StringSchema::~_OGUI_User_StringSchema(); }
void emit_RTWAD03_155(zUIText *p) { p->zUIText::~zUIText(); }
void emit_RTWAD03_156(World::_OGWallNetEntity *p) { p->World::_OGWallNetEntity::~_OGWallNetEntity(); }
void emit_RTWAD03_157(World::_OGWallNetSchema *p) { p->World::_OGWallNetSchema::~_OGWallNetSchema(); }
void emit_RTWAD03_158(World::xOGEntitySoundBankWrap *p) { p->World::xOGEntitySoundBankWrap::~xOGEntitySoundBankWrap(); }
void emit_RTWAD03_159(zUIImage *p) { p->zUIImage::~zUIImage(); }
void emit_RTWAD03_160(zProjectileHavok *p) { p->zProjectileHavok::~zProjectileHavok(); }
void emit_RTWAD03_161(zTunnelCurve *p) { p->zTunnelCurve::~zTunnelCurve(); }
void emit_RTWAD03_162(zEvePlayer *p) { p->zEvePlayer::~zEvePlayer(); }
void emit_RTWAD03_163(zEvePlayerCheat *p) { p->zEvePlayerCheat::~zEvePlayerCheat(); }
void emit_RTWAD03_164(zEvePlayerIdle *p) { p->zEvePlayerIdle::~zEvePlayerIdle(); }
void emit_RTWAD03_165(zEvePlayerFly *p) { p->zEvePlayerFly::~zEvePlayerFly(); }
void emit_RTWAD03_166(zEvePlayerBoost *p) { p->zEvePlayerBoost::~zEvePlayerBoost(); }
void emit_RTWAD03_167(zEvePlayerBrake *p) { p->zEvePlayerBrake::~zEvePlayerBrake(); }
void emit_RTWAD03_168(zEvePlayerBoostBrake *p) { p->zEvePlayerBoostBrake::~zEvePlayerBoostBrake(); }
void emit_RTWAD03_169(zEvePlayerTurnAround *p) { p->zEvePlayerTurnAround::~zEvePlayerTurnAround(); }
void emit_RTWAD03_170(zEvePlayerScan *p) { p->zEvePlayerScan::~zEvePlayerScan(); }
void emit_RTWAD03_171(zEvePlayerDefeated *p) { p->zEvePlayerDefeated::~zEvePlayerDefeated(); }
void emit_RTWAD03_172(zEvePlayerDamaged *p) { p->zEvePlayerDamaged::~zEvePlayerDamaged(); }
void emit_RTWAD03_173(zPhysicsObject *p) { p->zPhysicsObject::~zPhysicsObject(); }
void emit_RTWAD03_174(zPOWGroup *p) { p->zPOWGroup::~zPOWGroup(); }
void emit_RTWAD03_175(zObjectSystemUber *p) { p->zObjectSystemUber::~zObjectSystemUber(); }
void emit_RTWAD03_176(zObjectGeneratorUber *p) { p->zObjectGeneratorUber::~zObjectGeneratorUber(); }
void emit_RTWAD03_177(zParticleSystemUber *p) { p->zParticleSystemUber::~zParticleSystemUber(); }
void emit_RTWAD03_178(zParticleGeneratorUber *p) { p->zParticleGeneratorUber::~zParticleGeneratorUber(); }
void emit_RTWAD03_179(zPlatform *p) { p->zPlatform::~zPlatform(); }
void emit_RTWAD03_180(World::PlatformEntity *p) { p->World::PlatformEntity::~PlatformEntity(); }
void emit_RTWAD03_181(zSpringboard *p) { p->zSpringboard::~zSpringboard(); }
void emit_RTWAD03_182(World::PlayerEntityOG *p) { p->World::PlayerEntityOG::~PlayerEntityOG(); }
void emit_RTWAD03_183(zWallePlayer *p) { p->zWallePlayer::~zWallePlayer(); }
void emit_RTWAD03_184(zPlayerLocationPlatformConnector *p) { p->zPlayerLocationPlatformConnector::~zPlayerLocationPlatformConnector(); }
void emit_RTWAD03_185(zPolygonalVolume *p) { p->zPolygonalVolume::~zPolygonalVolume(); }
void emit_RTWAD03_186(zProjectileSpawner *p) { p->zProjectileSpawner::~zProjectileSpawner(); }
void emit_RTWAD03_187(zPushableObject *p) { p->zPushableObject::~zPushableObject(); }
void emit_RTWAD03_188(zWallNet *p) { p->zWallNet::~zWallNet(); }
void emit_RTWAD03_189(zSoundsNamed *p) { p->zSoundsNamed::~zSoundsNamed(); }
void emit_RTWAD03_190(zUIModel *p) { p->zUIModel::~zUIModel(); }
void emit_RTWAD03_191(zUIUserString *p) { p->zUIUserString::~zUIUserString(); }
void emit_RTWAD03_192(zUIController *p) { p->zUIController::~zUIController(); }
void emit_RTWAD03_193(World::SpringboardEntity *p) { p->World::SpringboardEntity::~SpringboardEntity(); }
void emit_RTWAD03_194(World::_UI_ModelEntity *p) { p->World::_UI_ModelEntity::~_UI_ModelEntity(); }
void emit_RTWAD03_195(zFrag *p) { p->zFrag::~zFrag(); }
#pragma dont_inline reset
