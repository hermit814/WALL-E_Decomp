// Unity build: the original WAD01.cpp pulls the files below into one translation unit.
#include "walle/game.mch"
#define UNIT_RTWAD01
#include "walle/types_anon.h"



// Functions and globals defined in other units, or later in this one
inline char *zCommonPlayerDash_GetTransitionString() { return (char *)"Dash*"; } // original: zCommonPlayerDash::GetTransitionString
inline char *zPlayerActionBeamRun_GetTransitionString() { return (char *)"BeamRun*"; } // original: zPlayerActionBeamRun::GetTransitionString
inline char *zPlayerActionPipeClimb_GetTransitionString() { return (char *)"PipeClimb*"; } // original: zPlayerActionPipeClimb::GetTransitionString
inline char *zPlayerBoardLaunch_GetTransitionString() { return (char *)"SpringboardApex01 SpringboardFa*"; } // original: zPlayerBoardLaunch::GetTransitionString
inline char *zPlayerDoubleJump_GetTransitionString() { return (char *)"DoubleJump*"; } // original: zPlayerDoubleJump::GetTransitionString
inline char *zPlayerFall_GetTransitionString() { return (char *)"Fall*"; } // original: zPlayerFall::GetTransitionString
inline char *zPlayerIdle_GetTransitionString() { return (char *)"Idle*"; } // original: zPlayerIdle::GetTransitionString
inline char *zPlayerJump_GetTransitionString() { return (char *)"Jump*"; } // original: zPlayerJump::GetTransitionString
inline char *zPlayerLand_GetTransitionString() { return (char *)"Land*"; } // original: zPlayerLand::GetTransitionString
inline char *zPlayerLedge_GetTransitionString() { return (char *)"LedgeLand01"; } // original: zPlayerLedge::GetTransitionString
inline char *zPlayerPoleSwing_GetTransitionString() { return (char *)"PoleSwingFling*"; } // original: zPlayerPoleSwing::GetTransitionString
inline char *zPlayerRun_GetTransitionString() { return (char *)"Run*"; } // original: zPlayerRun::GetTransitionString
inline char *zPlayerSkidStop_GetTransitionString() { return (char *)"SkidStop#"; } // original: zPlayerSkidStop::GetTransitionString
inline char *zPlayerSlip_GetTransitionString() { return (char *)"Slip#"; } // original: zPlayerSlip::GetTransitionString
inline char *zPlayerWalkStart_GetTransitionString() { return (char *)"StartWalk#"; } // original: zPlayerWalkStart::GetTransitionString
inline char *zPlayerWalk_GetTransitionString() { return (char *)"Walk*"; } // original: zPlayerWalk::GetTransitionString
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
struct VObj_0_16_E8EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(int); };
struct VObj_0_4_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); };
struct VObj_1C_10_1D2F { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(xBase *, unsigned int, Sext::EventAny *); };
struct VObj_1C_10_7B53 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(xBase *); };
struct VObj_1C_10_9B05 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual xBase * f10(int); };
struct VObj_1C_100_E8EA { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47(); virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51(); virtual void f52(); virtual void f53(); virtual void f54(); virtual void f55(); virtual void f56(); virtual void f57(); virtual void f58(); virtual void f59(); virtual void f60(); virtual void f61(); virtual void f62(); virtual void f63(); virtual void f64(); virtual void f65(); virtual void f66(); virtual void f67(); virtual void f68(); virtual void f69(); virtual void f70(); virtual void f71(); virtual void f72(); virtual void f73(); virtual void f74(); virtual void f75(); virtual void f76(); virtual void f77(); virtual void f78(); virtual void f79(); virtual void f80(); virtual void f81(); virtual void f82(); virtual void f83(); virtual void f84(); virtual void f85(); virtual void f86(); virtual void f87(); virtual void f88(); virtual void f89(); virtual void f90(); virtual void f91(); virtual void f92(); virtual void f93(); virtual void f94(); virtual void f95(); virtual void f96(); virtual void f97(); virtual void f98(); virtual void f99(); virtual void f100(int); };
struct VObj_1C_105_663C { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47(); virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51(); virtual void f52(); virtual void f53(); virtual void f54(); virtual void f55(); virtual void f56(); virtual void f57(); virtual void f58(); virtual void f59(); virtual void f60(); virtual void f61(); virtual void f62(); virtual void f63(); virtual void f64(); virtual void f65(); virtual void f66(); virtual void f67(); virtual void f68(); virtual void f69(); virtual void f70(); virtual void f71(); virtual void f72(); virtual void f73(); virtual void f74(); virtual void f75(); virtual void f76(); virtual void f77(); virtual void f78(); virtual void f79(); virtual void f80(); virtual void f81(); virtual void f82(); virtual void f83(); virtual void f84(); virtual void f85(); virtual void f86(); virtual void f87(); virtual void f88(); virtual void f89(); virtual void f90(); virtual void f91(); virtual void f92(); virtual void f93(); virtual void f94(); virtual void f95(); virtual void f96(); virtual void f97(); virtual void f98(); virtual void f99(); virtual void f100(); virtual void f101(); virtual void f102(); virtual void f103(); virtual void f104(); virtual void f105(); };
struct VObj_1C_11_1D2F { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(xBase *, unsigned int, Sext::EventAny *); };
struct VObj_1C_11_663C { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); };
struct VObj_1C_14_7B53 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(xBase *); };
struct VObj_1C_15_E8EA { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(int); };
struct VObj_1C_2_6D01 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(void *); };
struct VObj_1C_26_005A { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual int f26(); };
struct VObj_1C_4_663C { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); };
struct VObj_1C_5_7B53 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(xBase *); };
struct VObj_1C_52_005A { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47(); virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51(); virtual int f52(); };
struct VObj_1C_53_005A { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47(); virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51(); virtual void f52(); virtual int f53(); };
struct VObj_1C_6_6D01 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(void *); };
struct VObj_1C_6_7B53 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(xBase *); };
struct VObj_1C_63_005A { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47(); virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51(); virtual void f52(); virtual void f53(); virtual void f54(); virtual void f55(); virtual void f56(); virtual void f57(); virtual void f58(); virtual void f59(); virtual void f60(); virtual void f61(); virtual void f62(); virtual int f63(); };
struct VObj_1C_7_1D2F { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(xBase *, unsigned int, Sext::EventAny *); };
struct VObj_1C_7_7B53 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(xBase *); };
struct VObj_1C_8_1D2F { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(xBase *, unsigned int, Sext::EventAny *); };
struct VObj_1C_8_7B53 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(xBase *); };
struct VObj_1C_80_251F { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47(); virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51(); virtual void f52(); virtual void f53(); virtual void f54(); virtual void f55(); virtual void f56(); virtual void f57(); virtual void f58(); virtual void f59(); virtual void f60(); virtual void f61(); virtual void f62(); virtual void f63(); virtual void f64(); virtual void f65(); virtual void f66(); virtual void f67(); virtual void f68(); virtual void f69(); virtual void f70(); virtual void f71(); virtual void f72(); virtual void f73(); virtual void f74(); virtual void f75(); virtual void f76(); virtual void f77(); virtual void f78(); virtual void f79(); virtual int f80(xSweptSphere *, xEnv *); };
struct VObj_1C_87_9937 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47(); virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51(); virtual void f52(); virtual void f53(); virtual void f54(); virtual void f55(); virtual void f56(); virtual void f57(); virtual void f58(); virtual void f59(); virtual void f60(); virtual void f61(); virtual void f62(); virtual void f63(); virtual void f64(); virtual void f65(); virtual void f66(); virtual void f67(); virtual void f68(); virtual void f69(); virtual void f70(); virtual void f71(); virtual void f72(); virtual void f73(); virtual void f74(); virtual void f75(); virtual void f76(); virtual void f77(); virtual void f78(); virtual void f79(); virtual void f80(); virtual void f81(); virtual void f82(); virtual void f83(); virtual void f84(); virtual void f85(); virtual void f86(); virtual void f87(xAnimPlay *, xQuat *, xVec3 *, xVec3 *, int); };
struct VObj_1C_88_B7F0 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47(); virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51(); virtual void f52(); virtual void f53(); virtual void f54(); virtual void f55(); virtual void f56(); virtual void f57(); virtual void f58(); virtual void f59(); virtual void f60(); virtual void f61(); virtual void f62(); virtual void f63(); virtual void f64(); virtual void f65(); virtual void f66(); virtual void f67(); virtual void f68(); virtual void f69(); virtual void f70(); virtual void f71(); virtual void f72(); virtual void f73(); virtual void f74(); virtual void f75(); virtual void f76(); virtual void f77(); virtual void f78(); virtual void f79(); virtual void f80(); virtual void f81(); virtual void f82(); virtual void f83(); virtual void f84(); virtual void f85(); virtual void f86(); virtual void f87(); virtual void f88(xAnimPlay *, Math::Matrix43 *, xQuat *, xVec3 *, xVec3 *, int); };
struct VObj_1C_9_005A { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual int f9(); };
struct VObj_4_10_005A { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual int f10(); };
struct VObj_4_19_6488 { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(float); };
struct VObj_4_8_663C { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); };
struct VObj_30_0_663C { char pad[48]; virtual void f0(); };
struct VObj_8_4_005A { char pad[8]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual int f4(); };
namespace  { void AfterAnimMatricesWrapper(xAnimPlay *, Math::Matrix43 *, xQuat *, xVec3 *, xVec3 *, int); }
namespace Memory { void *AllocGlobalHeap(unsigned long, Memory::GlobalHeapEnum, eMemMgrTag, bool); }
namespace  { void BeforeAnimMatricesWrapper(xAnimPlay *, xQuat *, xVec3 *, xVec3 *, int); }
namespace  { void BreakawayPlatformEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *); }
namespace  { void CinematicEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *); }
namespace  { void DebrisPileEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *); }
void DirectionEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *);
void EventSpyEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *);
namespace  { void EventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *); }
extern unk::zCamPool FixedCamPool;
namespace Memory { void FreeGlobalHeap(void *, Memory::GlobalHeapEnum); }
int GetAssetTypeIndex(unsigned int);
namespace Overseer { Overseer::ScadMgr *GetScadManager(); }
namespace zButtonMasherController { void Init(); }
namespace  { extern float JUMP_DECEL; }
namespace  { extern float JUMP_HEIGHT; }
namespace  { extern char *JUMP_START_DEFAULT_STATE; }
namespace  { extern float JUMP_VELOCITY; }
extern "C" void OSLockMutex(int);
extern "C" void OSUnlockMutex(int);
namespace  { extern unsigned int PLAYERANIM_CHARGEBOARD_COMPRESSED; }
namespace  { extern unsigned int PLAYERANIM_CHARGEBOARD_COMPRESSING; }
namespace  { extern unsigned int PLAYERANIM_LAUNCH_FLYING; }
namespace  { extern unsigned int PLAYERANIM_SPRINGBOARD_LAUNCH; }
extern unsigned int PLAYER_RUMBLE_ID;
extern zCamPool<zCamPlayerPOI> POICamPool;
extern unsigned int SCENE_ID_MNU_START;
extern "C" void StaticHandleEvent__9zCatapultFP5xBaseP5xBaseUiPQ24Sext8EventAny(void *, void *, unsigned int, void *);
namespace zButtonMasherController { void UpdateAll(float); }
extern "C" int Write__7xSerialFf(void *, float);
extern "C" int Write__7xSerialFi(void *, int);
namespace _OGButton_Masher_WidgetNS { extern World::_OGButton_Masher_WidgetSchema _OGButton_Masher_Widgetschema; }
namespace _OGCamera_TweakNS { extern World::_OGCamera_TweakSchema _OGCamera_Tweakschema; }
namespace _OGCurveCameraNS { extern World::_OGCurveCameraSchema _OGCurveCameraschema; }
namespace _OGFlythroughNS { extern World::_OGFlythroughSchema _OGFlythroughschema; }
namespace _OGbinary_poiNS { extern World::_OGbinary_poiSchema _OGbinary_poischema; }
extern "C" void *__ct__18zContextObjectBeamFP23zContextObjectBeamAsset(void *, void *);
extern "C" void *__ct__24zButtonMasherMashCheckerFP24zButtonMasherWidgetAsset(void *, void *);
extern "C" int __vt__10zCamAiming[];
extern "C" int __vt__10zCamFollow[];
extern "C" int __vt__10zCamSpline[];
extern "C" int __vt__10zCinematic[];
extern "C" int __vt__10zDirection[];
extern "C" int __vt__11zDebrisPile[];
extern "C" int __vt__14zCamWorldFixed[];
extern "C" int __vt__16zCamFollowTarget[];
extern "C" int __vt__16zCamPlayerTarget[];
extern "C" int __vt__16zExplosiveObject[];
extern "C" int __vt__19zCamSplineCommonMix[];
extern "C" int __vt__20zCompLogicAnimViewer[];
extern "C" int __vt__24zButtonMasherMashChecker[];
extern "C" int __vt__4xCam[];
extern "C" int __vt__8zCamMG2P[];
extern "C" int __vt__9zEventSpy[];
extern "C" int __vt__Q212zCamMarkerNS10zCamWidget[];
extern "C" int __vt__Q25World10BeamEntity[];
extern "C" int __vt__Q25World12_OGEnvEntity[];
extern "C" int __vt__Q25World14_OGDecalEntity[];
extern "C" int __vt__Q25World15_OGCameraEntity[];
extern "C" int __vt__Q25World17_OGCatapultEntity[];
extern "C" int __vt__Q25World17_OGEventSpyEntity[];
extern "C" int __vt__Q25World18_OGDirectionEntity[];
extern "C" int __vt__Q25World19_OGCheckpointEntity[];
extern "C" int __vt__Q25World19_OGDebrisPileEntity[];
extern "C" int __vt__Q25World19_OGFlythroughEntity[];
extern "C" int __vt__Q25World19_OGMG2PCameraEntity[];
extern "C" int __vt__Q25World19_OGbinary_poiEntity[];
extern "C" int __vt__Q25World20_OGConditionalEntity[];
extern "C" int __vt__Q25World20_OGCurveCameraEntity[];
extern "C" int __vt__Q25World21_OGCamera_TweakEntity[];
extern "C" int __vt__Q25World21_OGDecalEmitterEntity[];
extern "C" int __vt__Q25World21_OGDestructibleEntity[];
extern "C" int __vt__Q25World22_OGCarryableTypeEntity[];
extern "C" int __vt__Q25World24_OGCharacterAssetsEntity[];
extern "C" int __vt__Q25World24_OGCinematicPlayerEntity[];
extern "C" int __vt__Q25World26_OGUse_Property_BombEntity[];
extern "C" int __vt__Q25World26_OGUse_Property_HideEntity[];
extern "C" int __vt__Q25World26_OGUse_Property_RollEntity[];
extern "C" int __vt__Q25World27_OGUse_Property_GlideEntity[];
extern "C" int __vt__Q25World27_OGUse_Property_RepelEntity[];
extern "C" int __vt__Q25World27_OGUse_Property_SwipeEntity[];
extern "C" int __vt__Q25World27_OGcamera_param_assetEntity[];
extern "C" int __vt__Q25World28_OGExplosivePropertiesEntity[];
extern "C" int __vt__Q25World29_OGButton_Masher_WidgetEntity[];
extern "C" int __vt__Q25World29_OGGeneric_Use_PropertyEntity[];
extern "C" int __vt__Q25World29_OGUse_Property_AttractEntity[];
extern "C" int __vt__Q27xRumble15compositeEffect[];
namespace Math { extern Math::Matrix43 _matIdentity; }
namespace Math { extern Math::Matrix43 _matZero; }
extern "C" double acos(double);
namespace zCamMarkerNS { extern bool activated; }
namespace zCamChaseNS { void adjustRestMaxHOffset(float, zCamRestConfig &); }
namespace zCamFollowNS { void adjustRestMaxOffset(float, zCamRestConfig &); }
namespace zCamChaseNS { void adjustRestMaxVOffset(float, zCamRestConfig &); }
namespace zCamChaseNS { void adjustRestMinHOffset(float, zCamRestConfig &); }
namespace zCamFollowNS { void adjustRestMinOffset(float, zCamRestConfig &); }
namespace zCamChaseNS { void adjustRestMinVOffset(float, zCamRestConfig &); }
namespace zCamFollowNS { void adjustRestPosition(float, zCamRestConfig &); }
namespace zCamAimingNS { namespace tweak { extern const zCamBlendValues aimingBlendValues; } }
extern "C" unsigned int anEndCheck__17zCommonPlayerDashFP15xAnimTransitionP11xAnimSinglePv(void *, void *, void *);
extern "C" unsigned int anLandCheck__19zPlayerActionLaunchFP15xAnimTransitionP11xAnimSinglePv(void *, void *, void *);
extern "C" unsigned int anLaunchEarlyCheck__17zPlayerTrampolineFP15xAnimTransitionP11xAnimSinglePv(void *, void *, void *);
extern "C" void anSpringboardBeforeEnter__17zPlayerTrampolineFP9xAnimPlayP10xAnimStatePv(void *, void *, void *);
extern "C" void anSpringboardBeforeEnter__18zPlayerChargeboardFP9xAnimPlayP10xAnimStatePv(void *, void *, void *);
extern "C" unsigned int anWalkCheck__20zPlayerActionBeamRunFP15xAnimTransitionP11xAnimSinglePv(void *, void *, void *);
namespace  { extern xAnimTable *animTables; }
extern "C" double asin(double);
extern "C" double atan2(double, double);
extern "C" double ceil(double);
namespace  { extern xEnt *combatList[96]; }
namespace zCamFollowNS { void combineApproach(const zCamRayHelper::rayInfo &, const xVec3 &, zCamRayHelper::rayInfo &, const xVec3 &, xVec3 &); }
extern "C" double cos(double);
template<class T> inline const T &cref(const T &x) { return x; }
namespace  { extern unsigned int currentCombat; }
extern int debrisPileTypeIndex;
namespace zCamNS { extern zCamFollow defaultCam[4]; }
namespace Globals { extern float dt; }
namespace xDecal { void emit(const xDecal::emit_context &, const xMat4x3 &, int); }
namespace zCam2PlayerNS { namespace tweak { namespace spring { extern const float enable; } } }
namespace  { int envCollisionCB(xEnt *, xSweptSphere *, xEnv *); }
extern "C" double exp(double);

extern "C" double floor(double);
namespace zCamFollowNS { namespace tweak { extern const zCamBlendValues followBlendValues; } }
extern zAchievementsMgr gAchievementsMgr;
extern zBombManager gBombManager;
extern zBoneSwivelManager gBoneSwivelManager;
namespace  { extern unsigned long long gCamFlySkipTable[16]; }
extern zCamPoolBase *gCamPools[8];
namespace  { extern unsigned long long gCineSkipTable[64]; }
extern zOneLinerSystem gOneLinerSystem;
extern zWalleCheats gWalleCheats;
namespace Globals { extern Graphics::LightKit *g_EnviromentLightKit; }
extern const xVec3 g_O3;
namespace zCamChaseNS { float getCurrentDefaultDistance(float, const zCamChaseBlendValues *); }
namespace zCamFollowNS { float getCurrentDefaultDistance(const zCamRestConfig &, int); }
extern hkpWorld *ghkSimWorld;
extern zGlobals globals;
namespace  { extern bool hasMusic; }
namespace  { extern float maxXAngle; }
namespace  { extern float maxYAngle; }
extern "C" void *memset(void *, int, unsigned long);
extern unk::zCamPool mg2pCamPool;
extern void *moppHavokBuffer;
extern bool moppHavokBufferReady;
namespace zButtonMasherController { extern zButtonMasherMashChecker **objectArray; }
namespace zButtonMasherController { extern int objectCount; }
extern zCamPlayerTarget playerAimTargets[4];
extern zCamPlayerTarget playerChaseTargets[4];
extern zCamFollowTarget playerFollowTargets[4];
namespace Debug { extern Debug::QuaternionFormatter quaternionFormatter; }
extern zCamRayHelper rayHelper;
namespace UIMgr { extern bool returningToTitle; }
namespace  { extern xRumble::compositeEffect rumbleEffects[3]; }
extern AnimSequence sAnimSequence;
extern AnimViewerStates sAnimViewerStates;
extern zCamPool<zCamTargetSpline> sCamCurvePOIPool;
extern zCamPool<zCamSpline> sCamCurveRailPool;
extern int sCamTweakCount;
extern float sCamTweakDistMult[2];
extern float sCamTweakDistMultCur;
extern float sCamTweakFOV[2];
extern float sCamTweakFOVCur;
extern float sCamTweakLerp;
extern zCamTweak sCamTweakList[8];
extern float sCamTweakPitch[2];
extern float sCamTweakPitchCur;
extern float sCamTweakPivotHeight[2];
extern float sCamTweakPivotHeightCur;
extern float sCamTweakTime;
namespace  { extern xScreenFade *screenFadeStart; }
extern "C" double sin(double);
namespace zCamChaseNS { void thetaRangeClamp(float, float &, float); }
namespace zCamAimingNS { bool tryCut(const zCamBasis &, float, zCamBasis &, zCamBasis &, zCamRestConfig &); }
namespace zCamFollowNS { bool tryCut(const zCamBasis &, float, zCamBasis &, zCamBasis &, zCamRestConfig &); }
namespace  { extern zCompLogicAnimViewer *viewer; }
namespace zCamMarkerNS { extern zCamMarkerNS::zCamWidget *widget_cam; }
float xAngleClampFast(float);
void xAnimDefaultBeforeEnter(xAnimPlay *, xAnimState *, void *);
void xAnimPlaySetState(xAnimSingle *, xAnimState *, float);
void xAnimSFX_RemovePairs(xEnt *);
xAnimState *xAnimTableGetState(xAnimTable *, const char *);
xAnimState *xAnimTableNewState(xAnimTable *, const char *, unsigned int, unsigned int, float, float *, float *, float, unsigned short *, void *, void (*)(xAnimPlay *, xAnimState *, void *), void (*)(xAnimState *, xAnimSingle *, void *), void (*)(xAnimPlay *, xQuat *, xVec3 *, xVec3 *, int), unsigned long long, void *);
xAnimTransition *xAnimTableNewTransition(xAnimTable *, const char *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int, unsigned int, float, float, unsigned short, unsigned short, float, unsigned short *);
xAnimTable *xAnimTableNew(const char *, unsigned int, void *, xAnimTable **);
void xAnimVFX_RemovePairs(xEnt *);
void xBaseInit(xBase *, const xBaseAsset *);
void xBaseLoad(xBase *, xSerial *);
void xBaseReset(xBase *, xBaseAsset *);
extern "C" void xBaseSave__FP5xBaseP7xSerial(void *, void *);
void xBaseSetup(xBase *);
void xBoundUpdate(xBound *);
void xEntExit(xEnt *);
unsigned int xEntGetAnimFlags(const xEnt *);
unsigned int xGroupGetCount(xGroup *);
xBase *xGroupGetItemPtr(xGroup *, unsigned int);
void xHavok_SetWorldSize(const hkVector4 &, const hkVector4 &);
void xHierarchyBoundInit(xHierarchyBound *, const xHierarchyBoundInitData *, float, int, float);
int xHierarchyBoundSetup(xHierarchyBound *, const xHierarchyBoundInitData *, unsigned int, void *);
int xHierarchyBoundSetup(xHierarchyBound *, unsigned int, void *);
void xMat3x3Euler(xMat3x3 *, const xVec3 *);
void xMat3x3Euler(xMat3x3 *, float, float, float);
void xMat3x3GetEuler(const xMat3x3 *, xVec3 *);
float xMat3x3LookVec(xMat3x3 *, const xVec3 *);
void *xMemAlloc(Memory::GlobalHeapEnum, unsigned int, int, eMemMgrTag);
void xMemPopTemp(void *);
void *xMemPushTemp(unsigned int);
void xModelHide(xModelInstance *);
void xModelInstanceFree(xModelInstance *, bool);
void xQuatFromAxisAngle(xQuat *, const xVec3 *, float);
void xQuatFromMat(xQuat *, const xMat3x3 *);
void xQuatInit(xQuat *, float, const xVec3 *);
void xQuatMul(xQuat *, const xQuat *, const xQuat *);
void *xSTFindAsset(unsigned long long, unsigned int *);
unsigned int xStrHash(const char *);
void xSweptSphereGetResults(xSweptSphere *);
unsigned long long xUIDMgrFindUID(unsigned int);
unsigned int xUpdateCull_AlwaysTrueCB(void *, void *);
unsigned int xUpdateCull_DistanceSquaredCB(void *, void *);
void xUpdateCull_SetCB(xUpdateCullMgr *, void *, unsigned int (*)(void *, void *), void *);
extern xGlobals *xglobals;
float xrand_GenRandFloatLessThanOne();
#define xrsqrt Math::rsqrt

void zCameraCurve_EventCB(xBase *, xBase *, unsigned int, Sext::EventAny *);
void zCameraFlyEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *);
void zCameraTweakGlobal_Add(unsigned long long, float, float, float, float, float, float);
void zCameraTweakGlobal_Remove(unsigned long long);
void zCameraTweakGlobal_Reset();
void zCameraTweak_EventCB(xBase *, xBase *, unsigned int, Sext::EventAny *);
void zConditionalEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *);
unsigned int zConditional_Evaluate(_zConditional *);
unsigned int zConditional_GetCount(_zConditional *);
void zDestructible_EventCB(xBase *, xBase *, zDestructible *, unsigned int, Sext::EventAny *);
void zDestructible_Reset(zDestructible *&, xEnt *);
void zDestructible_StateProcess(xEnt *, zDestructible *, unsigned int, unsigned int, Sext::EventActionHit *, xVec3 &, int, bool);
void zDestructible_Swap(xEnt *, zDestructible *, xVec3 &, int, bool);
void zEntAnimEffectsDestroy(zEnt *);
void zEntEvent(xBase *, unsigned int, xBase *, unsigned int, Sext::EventAny *, ForceEvent);
void zEntEvent(unsigned long long, unsigned int, Sext::EventAny *);
void zEntSimpleObj_Setup(zEntSimpleObj *);
void zModuleMgr_RegisterModule(zModule *, int, const char *, enModulePriority, enModulePriority);
void zOneLinerSystemPlay(zPlayer *, zOneLinerTypes);
extern float zPlayerDodge_delay;
xBase *zSceneFindObject(unsigned long long);
void zSceneReset();
void zSceneToggleLOD(bool);
void zShrapnel_Reset();
void zSoundAsset_Unregister(zSoundAsset *);
void zStaticCameraAsset_EventCB(xBase *, xBase *, unsigned int, Sext::EventAny *);
extern const zVarEntry zVarEntryTable[62];
Graphics::Viewport *zViewportGet3DViewport(int);
int zViewportGetActiveCount();
zCam *zViewportGetCamera(int);
int zViewportGetNextPlayer(int, int);
extern int zcam_near;
#ifdef NON_MATCHING
inline char *location_asset_type_name() { return (char *)"location"; } // original: location_asset::type_name
inline char *pointer_asset_type_name() { return (char *)"Pointer"; } // original: pointer_asset::type_name
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
struct VObj_0_16_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); };
struct VObj_0_18_BF28 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual int f18(zCamTarget **); };
struct VObj_0_18_E8EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(int); };
struct VObj_0_28_100F { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual float f28(); };
struct VObj_1C_11_9883 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(xVec3 *); };
struct VObj_1C_13_005A { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual int f13(); };
struct VObj_1C_17_005A { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual int f17(); };
struct VObj_1C_25_005A { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual int f25(); };
struct VObj_1C_4_005A { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual int f4(); };
struct VObj_1C_42_7513 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(int *, float); };
struct VObj_1C_49_005A { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47(); virtual void f48(); virtual int f49(); };
struct VObj_1C_6_2C85 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual int f6(int *, int *, int *); };
struct VObj_1C_75_75F4 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47(); virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51(); virtual void f52(); virtual void f53(); virtual void f54(); virtual void f55(); virtual void f56(); virtual void f57(); virtual void f58(); virtual void f59(); virtual void f60(); virtual void f61(); virtual void f62(); virtual void f63(); virtual void f64(); virtual void f65(); virtual void f66(); virtual void f67(); virtual void f68(); virtual void f69(); virtual void f70(); virtual void f71(); virtual void f72(); virtual void f73(); virtual void f74(); virtual void f75(int *); };
struct VObj_1C_8_005A { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual int f8(); };
struct VObj_1C_99_DA87 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47(); virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51(); virtual void f52(); virtual void f53(); virtual void f54(); virtual void f55(); virtual void f56(); virtual void f57(); virtual void f58(); virtual void f59(); virtual void f60(); virtual void f61(); virtual void f62(); virtual void f63(); virtual void f64(); virtual void f65(); virtual void f66(); virtual void f67(); virtual void f68(); virtual void f69(); virtual void f70(); virtual void f71(); virtual void f72(); virtual void f73(); virtual void f74(); virtual void f75(); virtual void f76(); virtual void f77(); virtual void f78(); virtual void f79(); virtual void f80(); virtual void f81(); virtual void f82(); virtual void f83(); virtual void f84(); virtual void f85(); virtual void f86(); virtual void f87(); virtual void f88(); virtual void f89(); virtual void f90(); virtual void f91(); virtual void f92(); virtual void f93(); virtual void f94(); virtual void f95(); virtual void f96(); virtual void f97(); virtual void f98(); virtual void f99(float, float, float); };
struct VObj_4_18_7F9C { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(float, float, float, float); };
struct VObj_4_18_663C { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); };
namespace  { extern float ACCELERATION; }
namespace  { extern float AMPLITUDE; }
namespace  { extern float ANGLE_STEP_RETURN; }
extern "C" void AddScale__5xVec3FRC5xVec3RC5xVec3f(void *, void *, void *, float);
void AddToHavokSimWorld(xEnt *);
extern "C" void Assign__Q24Math7Vector2Fff(void *, float, float);
void BeamEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *);
namespace zPlayerInputNS { unsigned int GetGamePort(zPlayerInput *); }
extern "C" bool Get_defeated__7zPlayerCFv(void *);
extern "C" void Negate__5xVec3Fv(void *);
extern "C" long long OSGetTime(void);
void QuatToMat(xQuat *, xVec3 *, xVec3 *, xMat4x3 *);
namespace  { extern float RESPAWN_THRESHOLD; }
extern "C" void Scale__5xVec3Ff(void *, float);
extern "C" void SetGoal__12xSpringyVec3FRC5xVec3(void *, void *);
namespace Math { void Slerp(Math::Quaternion &, const Math::Quaternion &, const Math::Quaternion &, float); }
extern "C" void Sub__5xVec3FRC5xVec3RC5xVec3(void *, void *, void *);
namespace  { extern float ZOOM_MOVEMENT_THRESHOLD; }
extern "C" void *__amu__5xVec3Ff(void *, float);
extern "C" void *__apl__5xVec3FRC5xVec3(void *, void *);
extern "C" void *__ct__17hkpRigidBodyCinfoFv(void *);
extern "C" void *__ct__21zProjectileLaunchDataFv(void *);
extern "C" void *__ct__Q211zCam2Player12basis_traitsFRCQ211zCam2Player12basis_traits(void *, void *);
extern "C" void *__ct__Q24Math10QuaternionFffff(void *, float, float, float, float);
extern "C" void *__ct__Q38Graphics8Viewport14MoBlurSettingsFv(void *);
extern "C" int __fpclassifyf(float);
xVec3 operator-(const xVec3 &, const xVec3 &);
xVec3 operator*(const xVec3 &, float);
extern "C" void *__nw__FUl(unsigned long);
xVec3 operator+(const xVec3 &, const xVec3 &);
extern "C" int __vt__11zCam2Player[];
extern "C" int __vt__11zCollidable[];
extern "C" int __vt__13zCamPlayerPOI[];
extern "C" int __vt__13zCommonPlayer[];
extern "C" int __vt__16zCamTargetSpline[];
extern "C" int __vt__18zBreakawayPlatform[];
extern "C" int __vt__18zContextObjectBeam[];
extern "C" int __vt__26zCatapultCollisionListener[];
namespace hkpKeyFrameUtility { int applyHardKeyFrame(const hkVector4 &, const hkQuaternion &, float, hkpRigidBody *); }
extern "C" void *assign__5xVec3Ffff(void *, float, float, float);
extern "C" bool blending__4xCamCFv(void *);
extern float camCollisionBlend;
namespace zCamChaseNS { bool castConeRay(float, float, const xVec3 &, const xVec3 &, float, const xVec3 &, const xVec3 &, zCamRayHelper::rayInfo &, const zCamChaseBlendValues *); }
namespace zCamFollowNS { bool castConeRay(float, float, const xVec3 &, const xVec3 &, float, const xVec3 &, const xVec3 &, zCamRayHelper::rayInfo &); }
extern zCinematicSyncTable gCinematicSyncTables[4];
namespace  { extern zProjectileController gFoodItemParams; }
namespace  { extern zProjectileController gHealthItemParams; }
namespace  { extern zProjectileController gMissedHealthItemParams; }
extern xMat4x3 g_I3;
extern const xVec3 g_Y3;
void iBoxIsectVec(const xBox *, const xVec3 *, xIsect *);
extern "C" float length2__5xVec3CFv(void *);
extern "C" float length__5xVec3CFv(void *);
extern "C" float normalize__5xVec3Fv(void *);
namespace World { namespace WorldPrivate { extern Graphics::Scene *primaryScene; } }
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
extern float sCamPlayerTweakMountMinOffset;
namespace  { extern xScreenFade *screenFade; }
extern "C" double sqrt(double);
namespace  { extern Sext::xCamAsset static_cam_asset; }
extern "C" char *strcat(char *, const char *);
extern "C" char *strcpy(char *, const char *);
extern "C" double tan(double);
extern float tim_dist;
extern float tim_scare_val;
extern bool tim_scarer;
extern float tim_zoomOut_Dist_XZ_AmbientHuman;
extern float tim_zoomOut_Dist_XZ_OtherNPCs;
extern float tim_zoomOut_Dist_YDown_AmbientHuman;
extern float tim_zoomOut_Dist_YDown_OtherNPCs;
extern float tim_zoomOut_Dist_YUp_AmbientHuman;
extern float tim_zoomOut_Dist_YUp_OtherNPCs;
namespace UIMgr { extern unsigned int uiDisabledWhenPadMissing; }
void xAccelMove(float &, float &, float, float, float, float);
void xAnimFileEval(xAnimFile *, float, float *, unsigned int, xVec3 *, xVec3 *, xQuat *, float *);
void xAnimPlayEval(xAnimPlay *);
xAnimPlay *xAnimPoolAlloc(xMemPool *, void *, xAnimTable *, xModelInstance *);
void xBoundGetCenter(const xBound *, xVec3 *);
void xBoundGetSphere(xSphere &, const xBound &);
float xDangleClamp(float);
void xEntApplyPhysics(xEnt *, xScene *, float);
void xEntDriveInit(xEntDrive *, xEnt *);
void xEntDriveMount(xEntDrive *, xEnt *, float);
void xEntDriveUpdate(xEntDrive *, xScene *, float);
void xEntMove(xEnt *, xScene *, float);
bool xEntTurnToFace(xEnt *, const xVec3 *, float, float);
Sext::SurfaceGamePlay *xGetSurface(xEnt *, unsigned int, bool *);
void xHavok_UpdateRigidBodyMotion(hkpRigidBody *, const hkVector4 &, const hkQuaternion &, float);
void xMat3x3LMulRotX(xMat3x3 *, const xMat3x3 *, float);
void xMat3x3Mul(xMat3x3 *, const xMat3x3 *, const xMat3x3 *);
void xMat3x3RotC(xMat3x3 *, float, float, float, float);
void xMat4x3Mul(xMat4x3 *, const xMat4x3 *, const xMat4x3 *);
void xModelEval(xModelInstance *);
xModelInstance *xModelInstanceAllocReuse(void *, unsigned short, unsigned char, unsigned char *, xModelInstance *);
void xModelShow(xModelInstance *);
void xQuatDiff(xQuat *, const xQuat *, const xQuat *);
float xQuatNormalize(xQuat *, const xQuat *);
void xQuatSlerp(xQuat *, const xQuat *, const xQuat *, float);
void xQuatToMat(const xQuat *, xMat3x3 *);
xBase *xSceneResolvID(xScene *, unsigned long long);
float xSpline3_EvalArcApprox(const xSpline3 *, float, unsigned int, xVec3 *);
void xSpline3_EvalSeg(const xSpline3 *, float, unsigned int, xVec3 *);
bool xVec3Eq(const xVec3 &, const xVec3 &, float);
extern "C" void xVec3Lerp__FP5xVec3PC5xVec3PC5xVec3f(void *, void *, void *, float);
inline xVec3 xVec3Make(float x, float y, float z) { xVec3 r; r.x = x; r.y = y; r.z = z; return r; }
extern "C" void xVec3Sub__FP5xVec3PC5xVec3PC5xVec3(void *, void *, void *);
unsigned int xrand_GenRandInt32();
extern "C" float xsqrt__Ff(float);
void zCombatDamage(xEnt *, const zCombatDamageInfo &);
void zEntSimpleObjEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *);
void zEntSimpleObj_Init(zEntSimpleObj *, xEntAsset *, bool, bool);
void zEntSimpleObj_MoveUpdate(zEntSimpleObj *);
void zEntSimpleObj_Reset(zEntSimpleObj *, xScene *);
void zGustAccumulate(xEnt *, xVec3 *, float);
int zSceneInMultiplayerShootingGallery();
bool zViewportIsAnyCheating(int);
#endif

// The original unit shares one constant pool. Until every function is written, this
// file emits its constants and strings in the original order, so that the offsets
// the functions use are right. It is scaffolding, not original code.
#include "RT/Engine/WAD/WAD01_pool.inc"

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

#include "RT/Engine/Game/zModuleMgr.h"
#include "RT/Engine/Game/zAchievementsMgr.cpp"
#include "RT/Engine/Game/zBase.cpp"
#include "RT/Engine/Game/zNPCBase.h"
#include "generated/RT/Engine/Game/zBomb.cpp"
#include "NG/Source/Engine/System/Multithread.h"
#include "NG/Source/Tools/Havok/source/Physics/Collide/Agent/Query/hkpCdBodyPairCollector.inl"
#include "RT/Engine/Game/zBoneSwivelManager.h"
#include "RT/Engine/Game/zBoneSwivelManager.cpp"
#include "RT/Engine/Core/x/xVec3.h"
#include "generated/RT/Engine/Game/zBreakawayPlatform.cpp"
#include "RT/Engine/Game/zBreakawayPlatform.h"
#include "RT/Engine/Core/x/xVec3Inlines.h"
#include "generated/RT/Engine/Game/zButtonMasherWidget.cpp"
#include "generated/RT/Engine/Game/zCam.cpp"
#include "RT/Engine/Game/zPlayerContainer.h"
#include "RT/Engine/Game/zPlayer.h"
#include "RT/Engine/Core/x/xSpringy.h"
#include "generated/RT/Engine/Game/zCam2Player.cpp"
#include "RT/Engine/Core/x/xMath.h"
#include "RT/Engine/Game/zCam.h"
#include "RT/Engine/Core/x/xCam.h"
#include "generated/RT/Engine/Game/zCamAiming.cpp"
#include "RT/Engine/Game/zCamHelper.h"
#include "RT/Engine/Game/zCamDriver.h"
#include "RT/Engine/Core/x/xMathInlines.h"
#include "generated/RT/Engine/Game/zCamBinaryPOI.cpp"
#include "RT/Engine/Game/zCamPool.h"
#include "generated/RT/Engine/Game/zCamChase.cpp"
#include "NG/Source/Engine/Math/Vector.h"
#include "generated/RT/Engine/Game/zCamDriver.cpp"
#include "generated/RT/Engine/Game/zCameraCurve.cpp"
#include "RT/Engine/Game/zCameraCurve.h"
#include "RT/Engine/Game/zCamSplineCommonMix.h"
#include "RT/Engine/Game/zCameraCurveAsset.cpp"
#include "generated/RT/Engine/Game/zCameraFly.cpp"
#include "NG/Source/Engine/Entities/Blobs/CameraFlyBlobEntity.h"
#include "generated/RT/Engine/Game/zCameraTweak.cpp"
#include "generated/RT/Engine/Game/zCamFollow.cpp"
#include "generated/RT/Engine/Game/zCamFirstPerson.cpp"
#include "generated/RT/Engine/Game/zCamFixed.cpp"
#include "generated/RT/Engine/Game/zCamHelper.cpp"
#include "generated/RT/Engine/Game/zCamMarker.cpp"
#include "generated/RT/Engine/Game/zCamMG2P.cpp"
#include "generated/RT/Engine/Game/zCamPlayer.cpp"
#include "generated/RT/Engine/Game/zCamPool.cpp"
#include "generated/RT/Engine/Game/zCamSpline.cpp"
#include "RT/Engine/Game/zPlayerConstrainer.h"
#include "RT/Engine/Game/zCamSpline.h"
#include "generated/RT/Engine/Game/zCamSplineCommonMix.cpp"
#include "generated/RT/Engine/Game/zCamTail.cpp"
#include "NG/Source/Engine/Math/Quaternion.h"
#include "generated/RT/Engine/Game/zCamTargetSpline.cpp"
#include "RT/Engine/Game/zCatapult.cpp"
#include "RT/Engine/Game/zCatapult.h"
#include "RT/Engine/Game/zCarryableProperty.cpp"
#include "RT/Engine/Game/zCarryableType.cpp"
#include "RT/Engine/Game/zCharacterAsset.cpp"
#include "generated/RT/Engine/Game/zCheat.cpp"
#include "generated/RT/Engine/Game/zCheckpoint.cpp"
#include "RT/Engine/Game/zDirection.h"
#include "generated/RT/Engine/Game/zCinematic.cpp"
#include "NG/Source/Engine/Entities/Blobs/CinematicBlobEntity.h"
#include "generated/RT/Engine/Game/zCollidable.cpp"
#include "generated/RT/Engine/Game/zCombat.cpp"
#include "generated/RT/Engine/Game/zCombatSystem.cpp"
#include "generated/RT/Engine/Game/zCombo.cpp"
#include "generated/RT/Engine/Game/zCommonPlayer.cpp"
#include "RT/Engine/Game/zCommonPlayer.h"
#include "RT/Engine/Game/zPlayerAction.h"
#include "generated/RT/Engine/Game/zCommonPlayerActionPushPull.cpp"
#include "RT/Engine/Game/zCommonPlayerActionPushPull.h"
#include "RT/Engine/Game/zCommonPlayerActions.cpp"
#include "RT/Engine/Game/zCommonPlayerActions.h"
#include "RT/Engine/Game/zInteraction.h"
#include "generated/RT/Engine/Game/zCommonPlayerContextActions.cpp"
#include "RT/Engine/Game/zCommonPlayerContextActions.h"
#include "RT/Engine/Game/zCompLogicAnimViewer.cpp"
#include "generated/RT/Engine/Game/zConditional.cpp"
#include "generated/RT/Engine/Game/zContextObjectBeam.cpp"
#include "RT/Engine/Game/zContextObjectBeam.h"
#include "generated/RT/Engine/Game/zDebrisPile.cpp"
#include "RT/Engine/Game/zDebrisPile.h"
#include "generated/RT/Engine/Game/zDecal.cpp"
#include "generated/RT/Engine/Game/zDecalEmitter.cpp"
#include "generated/RT/Engine/Game/zDestructibles.cpp"
#include "RT/Engine/Game/zDirection.cpp"
#include "RT/Engine/Game/zEmbeddedStartupIcon.cpp"
#include "generated/RT/Engine/Game/zEnv.cpp"
#include "RT/Engine/Game/zEvePlayerCharacterProxyCollisionListener.cpp"
#include "RT/Engine/Game/zEventSpy.cpp"
#include "generated/RT/Engine/Game/zExplosiveObject.cpp"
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
// __dt__16zAchievementsMgrFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x80085720, size 0x314
// __dt__Q219@unnamed@WAD01_cpp@25hkBombCdBodyPairCollectorFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x80085C10, size 0x40
// __dt__Q25World45xOGSchema<Q25World24_BreakawayPlatformEntity>Fv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x8008A160, size 0x40
// __dt__11zCollidableFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x8008A280, size 0x58
// __dt__Q25World29_OGButton_Masher_WidgetEntityFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x8008A3D0, size 0x40
// __dt__Q25World29_OGButton_Masher_WidgetSchemaFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x8008EE40, size 0x31C
// TODO: __as__Q211zCam2Player12basis_traitsFRCQ211zCam2Player12basis_traits

// 0x80090EB0, size 0x2E4
// TODO: __ct__Q211zCam2Player12basis_traitsFRCQ211zCam2Player12basis_traits

// 0x80091DE0, size 0x64
// __as__9zCamBasisFRC9zCamBasis: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800946C0, size 0x58
// __dt__Q25World19_OGbinary_poiEntityFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x80094810, size 0x40
// __dt__Q25World19_OGbinary_poiSchemaFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x80094BF0, size 0x40
// __dt__11zCam2PlayerFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x80097630, size 0x4
// __ct__Q38Graphics8Viewport14MoBlurSettingsFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x80099C20, size 0x40
// __dt__Q212zCamDriverNS20zNearFarHitCollectorFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x8009ABD0, size 0x58
// __dt__Q25World20_OGCurveCameraEntityFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x8009AD20, size 0x40
// __dt__Q25World20_OGCurveCameraSchemaFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x8009ADE0, size 0x58
// __dt__Q25World19_OGFlythroughEntityFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x8009AF30, size 0x40
// __dt__Q25World19_OGFlythroughSchemaFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x8009B720, size 0x58
// __dt__Q25World21_OGCamera_TweakEntityFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x8009B870, size 0x40
// __dt__Q25World21_OGCamera_TweakSchemaFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800A2C50, size 0x58
// __dt__Q25World15_OGCameraEntityFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800A2DA0, size 0x40
// __dt__Q25World15_OGCameraSchemaFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800A2E40, size 0x58
// __dt__Q25World27_OGcamera_param_assetEntityFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800A2F90, size 0x40
// __dt__Q25World27_OGcamera_param_assetSchemaFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800A35C0, size 0x58
// __dt__Q25World19_OGMG2PCameraEntityFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800A3710, size 0x40
// __dt__Q25World19_OGMG2PCameraSchemaFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800A8C90, size 0x38
// __as__Q212zCameraCurve8FollowerFRCQ212zCameraCurve8Follower: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800A9D50, size 0x40
// __dt__17zNearHitCollectorFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800AA0B0, size 0x314
// __dt__23zNearHitSphereCollectorFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800ABDB0, size 0x58
// __dt__Q25World17_OGCatapultEntityFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800ABF00, size 0x40
// __dt__Q25World17_OGCatapultSchemaFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800AC4D0, size 0x40
// __dt__26zCatapultCollisionListenerFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800AC770, size 0x58
// __dt__Q25World29_OGGeneric_Use_PropertyEntityFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800AC8C0, size 0x40
// __dt__Q25World29_OGGeneric_Use_PropertySchemaFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800AC960, size 0x58
// __dt__Q25World29_OGUse_Property_AttractEntityFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800ACAB0, size 0x40
// __dt__Q25World29_OGUse_Property_AttractSchemaFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800ACB50, size 0x58
// __dt__Q25World27_OGUse_Property_RepelEntityFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800ACCA0, size 0x40
// __dt__Q25World27_OGUse_Property_RepelSchemaFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800ACD40, size 0x58
// __dt__Q25World27_OGUse_Property_SwipeEntityFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800ACE90, size 0x40
// __dt__Q25World27_OGUse_Property_SwipeSchemaFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800ACF30, size 0x58
// __dt__Q25World26_OGUse_Property_HideEntityFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800AD080, size 0x40
// __dt__Q25World26_OGUse_Property_HideSchemaFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800AD120, size 0x58
// __dt__Q25World27_OGUse_Property_GlideEntityFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800AD270, size 0x40
// __dt__Q25World27_OGUse_Property_GlideSchemaFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800AD310, size 0x58
// __dt__Q25World26_OGUse_Property_RollEntityFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800AD460, size 0x40
// __dt__Q25World26_OGUse_Property_RollSchemaFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800AD500, size 0x58
// __dt__Q25World26_OGUse_Property_BombEntityFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800AD650, size 0x40
// __dt__Q25World26_OGUse_Property_BombSchemaFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800AD6F0, size 0x58
// __dt__Q25World22_OGCarryableTypeEntityFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800AD840, size 0x40
// __dt__Q25World22_OGCarryableTypeSchemaFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800AD8E0, size 0x58
// __dt__Q25World24_OGCharacterAssetsEntityFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800ADA30, size 0x40
// __dt__Q25World24_OGCharacterAssetsSchemaFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800ADF90, size 0x58
// __dt__Q25World19_OGCheckpointEntityFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800AE0E0, size 0x40
// __dt__Q25World19_OGCheckpointSchemaFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800AE8C0, size 0x58
// __dt__Q25World24_OGCinematicPlayerEntityFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800AEA10, size 0x40
// __dt__Q25World24_OGCinematicPlayerSchemaFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800B06F0, size 0x40
// __dt__7zPlayerFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800B0730, size 0x40
// __dt__10zCamAimingFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800B0770, size 0x40
// __dt__15zCamFirstPersonFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800B07B0, size 0x40
// __dt__4zEntFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800C4200, size 0x40
// __dt__17zAnimViewerCameraFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800C4C60, size 0x58
// __dt__Q25World20_OGConditionalEntityFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800C4DB0, size 0x40
// __dt__Q25World20_OGConditionalSchemaFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800C5260, size 0x40
// __dt__Q25World31xOGSchema<Q25World10BeamEntity>Fv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800C53F0, size 0x40
// __dt__14zContextObjectFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800C5C90, size 0x58
// __dt__Q25World19_OGDebrisPileEntityFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800C5DE0, size 0x40
// __dt__Q25World19_OGDebrisPileSchemaFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800C67E0, size 0x58
// __dt__Q25World14_OGDecalEntityFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800C6930, size 0x40
// __dt__Q25World14_OGDecalSchemaFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800C6D50, size 0x58
// __dt__Q25World21_OGDecalEmitterEntityFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800C6EA0, size 0x40
// __dt__Q25World21_OGDecalEmitterSchemaFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800C7170, size 0x58
// __dt__Q25World21_OGDestructibleEntityFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800C72C0, size 0x40
// __dt__Q25World21_OGDestructibleSchemaFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800C87C0, size 0x58
// __dt__Q25World18_OGDirectionEntityFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800C8910, size 0x40
// __dt__Q25World18_OGDirectionSchemaFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800C8CE0, size 0x58
// __dt__Q25World12_OGEnvEntityFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800C8E30, size 0x40
// __dt__Q25World12_OGEnvSchemaFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800C9450, size 0x58
// __dt__Q25World17_OGEventSpyEntityFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800C95A0, size 0x40
// __dt__Q25World17_OGEventSpySchemaFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800C9740, size 0x40
// __dt__Q25World42xOGSchema<Q25World21ExplosiveObjectEntity>Fv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800C97E0, size 0x58
// __dt__Q25World28_OGExplosivePropertiesEntityFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800C9930, size 0x40
// __dt__Q25World28_OGExplosivePropertiesSchemaFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CA4E0, size 0x40
// __dt__13zEntSimpleObjFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CB060, size 0x58
// __dt__Q25World49xOGEntityBasic<Q25World10BeamEntity,Q24Sext4Beam>Fv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CC2C0, size 0x40
// __dt__8zCamTailFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CC940, size 0x40
// __dt__18zPlayerInteractionFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CC980, size 0x40
// __dt__19zCommonPlayerActionFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CCB00, size 0x40
// __dt__10zCamFollowFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CCF30, size 0x40
// __dt__13zCommonPlayerFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CD030, size 0x40
// __dt__Q27xRumble15compositeEffectFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CD170, size 0x40
// __dt__18zBreakawayPlatformFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CD1B0, size 0x5C
// __dt__Q25World24_BreakawayPlatformEntityFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CD210, size 0x40
// __dt__24zButtonMasherMashCheckerFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CD250, size 0x40
// __dt__11zPlayerIdleFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CD290, size 0x40
// __dt__15zPlayerSkidStopFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CD2D0, size 0x40
// __dt__11zPlayerWalkFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CD310, size 0x40
// __dt__16zPlayerWalkStartFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CD350, size 0x40
// __dt__10zPlayerRunFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CD390, size 0x40
// __dt__11zPlayerSlipFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CD3D0, size 0x40
// __dt__11zPlayerJumpFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CD410, size 0x40
// __dt__17zPlayerDoubleJumpFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CD450, size 0x40
// __dt__11zPlayerFallFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CD490, size 0x40
// __dt__11zPlayerLandFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CD4D0, size 0x40
// __dt__16zPlayerTriggeredFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CD510, size 0x40
// __dt__12zPlayerDodgeFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CD550, size 0x40
// __dt__12zPlayerLedgeFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CD590, size 0x40
// __dt__16zPlayerHitLaunchFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CD5D0, size 0x40
// __dt__15zPlayerDefeatedFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CD610, size 0x40
// __dt__18zPlayerFallToDeathFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CD650, size 0x40
// __dt__12zPlayerCheatFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CD690, size 0x40
// __dt__18zPlayerSwitchLeverFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CD6D0, size 0x40
// __dt__17zCommonPlayerDashFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CD710, size 0x40
// __dt__12zPlayerMGWinFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CD750, size 0x40
// __dt__13zPlayerMGLoseFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CD790, size 0x40
// __dt__10zCamSplineFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CD7D0, size 0x40
// __dt__10zCamPlayerFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CD810, size 0x40
// __dt__16zCamTargetSplineFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CD850, size 0x40
// __dt__13zCamPlayerPOIFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CD890, size 0x40
// __dt__9zCamChaseFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CD8D0, size 0x40
// __dt__10zCameraFlyFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CD910, size 0x40
// __dt__14zCamWorldFixedFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CD950, size 0x40
// __dt__Q212zCamMarkerNS10zCamWidgetFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CD990, size 0x40
// __dt__8zCamMG2PFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CD9D0, size 0x40
// __dt__10zDirectionFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CDA10, size 0x40
// __dt__10zCinematicFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CDA50, size 0x40
// __dt__16zExplosiveObjectFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CDA90, size 0x40
// __dt__20zPlayerActionBeamRunFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CDAD0, size 0x40
// __dt__16zPlayerPoleSwingFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CDB10, size 0x40
// __dt__17zPlayerTrampolineFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CDB50, size 0x40
// __dt__18zPlayerBoardLaunchFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CDB90, size 0x40
// __dt__18zPlayerChargeboardFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CDBD0, size 0x40
// __dt__19zPlayerActionLaunchFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CDC10, size 0x40
// __dt__22zPlayerActionPipeClimbFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CDC50, size 0x40
// __dt__27zCommonPlayerActionPushPullFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CDC90, size 0x40
// __dt__18zContextObjectBeamFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CDCD0, size 0x5C
// __dt__Q25World10BeamEntityFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CDD30, size 0x40
// __dt__11zDebrisPileFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CDD70, size 0x40
// __dt__9zEventSpyFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CDDB0, size 0x5C
// __dt__Q25World21ExplosiveObjectEntityFv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CEB00, size 0x1C
// TODO: __arraydtor$120089

// 0x800CEB20, size 0xD0
// __dt__25zCamPool<13zCamPlayerPOI>Fv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CEBF0, size 0xD0
// __dt__28zCamPool<16zCamTargetSpline>Fv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CECC0, size 0xD0
// __dt__22zCamPool<10zCamSpline>Fv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CED90, size 0xD0
// __dt__26zCamPool<14zCamWorldFixed>Fv: defined inline in a header, emitted at the end of WAD01.cpp

// 0x800CEE60, size 0xD0
// __dt__19zCamPool<8zCamMG2P>Fv: defined inline in a header, emitted at the end of WAD01.cpp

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


// Functions that only exist as inline definitions in the class. Calling them
// here makes the compiler emit them, as the original unit did.
#pragma dont_inline on
void emit_RTWAD01_0(zModule *p) { p->zModule::~zModule(); }
void emit_RTWAD01_1(System::CriticalSection *p) { p->System::CriticalSection::~CriticalSection(); }
void emit_RTWAD01_2(hkpCdBodyPairCollector *p) { p->hkpCdBodyPairCollector::~hkpCdBodyPairCollector(); }
void emit_RTWAD01_3(zBoneSwivelManager *p) { p->zBoneSwivelManager::~zBoneSwivelManager(); }
void emit_RTWAD01_4(xVec3 *p, const xVec3 &a0, const xVec3 &a1, float a2) { p->xVec3::AddScale(a0, a1, a2); }
void emit_RTWAD01_5(const xVec3 *p, const xVec3 &a0) { p->xVec3::Distance(a0); }
void emit_RTWAD01_6(xVec3 *p) { p->xVec3::Negate(); }
void emit_RTWAD01_7(const xVec3 &a0, const xVec3 &a1) { operator+(a0, a1); }
void emit_RTWAD01_8(const xVec3 &a0, const xVec3 &a1) { operator-(a0, a1); }
void emit_RTWAD01_9(const xVec3 &a0, float a1) { operator*(a0, a1); }
void emit_RTWAD01_10(xVec3 *a0, const xVec3 *a1, const xVec3 *a2, float a3) { xVec3Lerp(a0, a1, a2, a3); }
void emit_RTWAD01_11(const zPlayer *p) { p->zPlayer::Get_defeated(); }
void emit_RTWAD01_12(xSpringyVec3 *p, const xVec3 &a0) { p->xSpringyVec3::SetGoal(a0); }
void emit_RTWAD01_13(const xCam *p) { p->xCam::blending(); }
void emit_RTWAD01_14(xCam *p, xVec3 &a0, const xVec3 &a1) { xCam::coord_to_world(a0, a1); }
void emit_RTWAD01_15(zCamHelperNS *p, float a0, float a1, float a2) { zCamHelperNS::calcBlendFactor(a0, a1, a2); }
void emit_RTWAD01_16(zCamHelperNS *p, float a0, float a1, float a2) { p->zCamHelperNS::blend2(a0, a1, a2); }
void emit_RTWAD01_17(zCamHelperNS *p, float a0, float a1) { p->zCamHelperNS::calcAngleDiff(a0, a1); }
void emit_RTWAD01_18(zCamPlayerTarget *p) { p->zCamPlayerTarget::GetPlayer(); }
void emit_RTWAD01_19(zCamVelocity *p) { p->zCamVelocity::clear(); }
void emit_RTWAD01_20(zCamRayHelper *p, const xVec3 &a0, const xVec3 &a1, zCamRayHelper::rayInfo &a2) { p->zCamRayHelper::castRay(a0, a1, a2); }
void emit_RTWAD01_21(zCamDriver *p) { p->zCamDriver::~zCamDriver(); }
void emit_RTWAD01_22(zCamDriver *p, zCamBasis &a0) { zCamDriver::polar_to_cart(a0); }
void emit_RTWAD01_23(zCamDriver *p, float &a0, float a1, float a2, float a3) { zCamDriver::pc_interp1d(a0, a1, a2, a3); }
void emit_RTWAD01_24(zCamDriver *p, float &a0, float a1, float a2, float a3, float a4) { zCamDriver::blend3(a0, a1, a2, a3, a4); }
void emit_RTWAD01_25(float a0, float a1) { xmax(a0, a1); }
void emit_RTWAD01_26(float &a0, float a1, float a2) { xminfast(a0, a1, a2); }
void emit_RTWAD01_27(float &a0, float a1, float a2, float a3) { xmax3fast(a0, a1, a2, a3); }
void emit_RTWAD01_28(Math::Vector2 *p, float a0, float a1) { p->Math::Vector2::Assign(a0, a1); }
void emit_RTWAD01_29(zCamSplineCommonMix *p) { p->zCamSplineCommonMix::~zCamSplineCommonMix(); }
void emit_RTWAD01_30(World::IHackCameraFlyCallbackSink *p) { p->World::IHackCameraFlyCallbackSink::~IHackCameraFlyCallbackSink(); }
void emit_RTWAD01_31(zPlayerConstrainer::OOBExtent *p) { ::new (p) zPlayerConstrainer::OOBExtent(); }
void emit_RTWAD01_32(zCatapult *p, xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) { zCatapult::StaticHandleEvent(a0, a1, a2, a3); }
void emit_RTWAD01_33(World::IHackCinematicCallbackSink *p) { p->World::IHackCinematicCallbackSink::~IHackCinematicCallbackSink(); }
void emit_RTWAD01_34(zCommonPlayerDash *p, xAnimTransition *a0, xAnimSingle *a1, void *a2) { zCommonPlayerDash::anEndCheck(a0, a1, a2); }
void emit_RTWAD01_35(zPlayerActionBeamRun *p, xAnimTransition *a0, xAnimSingle *a1, void *a2) { zPlayerActionBeamRun::anWalkCheck(a0, a1, a2); }
void emit_RTWAD01_36(zPlayerTrampoline *p, xAnimPlay *a0, xAnimState *a1, void *a2) { zPlayerTrampoline::anSpringboardBeforeEnter(a0, a1, a2); }
void emit_RTWAD01_37(zPlayerTrampoline *p, xAnimTransition *a0, xAnimSingle *a1, void *a2) { zPlayerTrampoline::anLaunchEarlyCheck(a0, a1, a2); }
void emit_RTWAD01_38(zPlayerChargeboard *p, xAnimPlay *a0, xAnimState *a1, void *a2) { zPlayerChargeboard::anSpringboardBeforeEnter(a0, a1, a2); }
void emit_RTWAD01_39(zPlayerActionLaunch *p, xAnimTransition *a0, xAnimSingle *a1, void *a2) { zPlayerActionLaunch::anLandCheck(a0, a1, a2); }
void emit_RTWAD01_40(zEvePlayerCharacterProxyCollisionListener *p) { p->zEvePlayerCharacterProxyCollisionListener::~zEvePlayerCharacterProxyCollisionListener(); }
void emit_RTWAD01_41(hkpCharacterProxyListener *p) { p->hkpCharacterProxyListener::~hkpCharacterProxyListener(); }
void emit_RTWAD01_42(hkpCharacterProxyListener *p, const hkpRootCdPoint &a0) { p->hkpCharacterProxyListener::contactPointRemovedCallback(a0); }
void emit_RTWAD01_43(hkpCharacterProxyListener *p, hkpCharacterProxy *a0, hkpCharacterProxy *a1, const hkContactPoint &a2) { p->hkpCharacterProxyListener::characterInteractionCallback(a0, a1, a2); }
void emit_RTWAD01_44(hkpCharacterProxyListener *p, hkpCharacterProxy *a0, const hkpCharacterObjectInteractionEvent &a1, hkpCharacterObjectInteractionResult &a2) { p->hkpCharacterProxyListener::objectInteractionCallback(a0, a1, a2); }
void emit_RTWAD01_45(zCompLogicAnimViewer *p) { p->zCompLogicAnimViewer::~zCompLogicAnimViewer(); }
void emit_RTWAD01_46(zAchievementsMgr *p) { p->zAchievementsMgr::~zAchievementsMgr(); }
void emit_RTWAD01_47(hkBombCdBodyPairCollector *p) { p->hkBombCdBodyPairCollector::~hkBombCdBodyPairCollector(); }
void emit_RTWAD01_48(World::xOGSchema<World::_BreakawayPlatformEntity> *p) { p->World::xOGSchema<World::_BreakawayPlatformEntity>::~xOGSchema(); }
void emit_RTWAD01_49(zCollidable *p) { p->zCollidable::~zCollidable(); }
void emit_RTWAD01_50(World::_OGButton_Masher_WidgetEntity *p) { p->World::_OGButton_Masher_WidgetEntity::~_OGButton_Masher_WidgetEntity(); }
void emit_RTWAD01_51(World::_OGButton_Masher_WidgetSchema *p) { p->World::_OGButton_Masher_WidgetSchema::~_OGButton_Masher_WidgetSchema(); }
void emit_RTWAD01_52(zCamBasis *p, const zCamBasis *q) { *p = *q; }
void emit_RTWAD01_53(World::_OGbinary_poiEntity *p) { p->World::_OGbinary_poiEntity::~_OGbinary_poiEntity(); }
void emit_RTWAD01_54(World::_OGbinary_poiSchema *p) { p->World::_OGbinary_poiSchema::~_OGbinary_poiSchema(); }
void emit_RTWAD01_55(zCam2Player *p) { p->zCam2Player::~zCam2Player(); }
void emit_RTWAD01_56(Graphics::Viewport::MoBlurSettings *p) { new (p) Graphics::Viewport::MoBlurSettings(); }
void emit_RTWAD01_57(zCamDriverNS::zNearFarHitCollector *p) { p->zCamDriverNS::zNearFarHitCollector::~zNearFarHitCollector(); }
void emit_RTWAD01_58(World::_OGCurveCameraEntity *p) { p->World::_OGCurveCameraEntity::~_OGCurveCameraEntity(); }
void emit_RTWAD01_59(World::_OGCurveCameraSchema *p) { p->World::_OGCurveCameraSchema::~_OGCurveCameraSchema(); }
void emit_RTWAD01_60(World::_OGFlythroughEntity *p) { p->World::_OGFlythroughEntity::~_OGFlythroughEntity(); }
void emit_RTWAD01_61(World::_OGFlythroughSchema *p) { p->World::_OGFlythroughSchema::~_OGFlythroughSchema(); }
void emit_RTWAD01_62(World::_OGCamera_TweakEntity *p) { p->World::_OGCamera_TweakEntity::~_OGCamera_TweakEntity(); }
void emit_RTWAD01_63(World::_OGCamera_TweakSchema *p) { p->World::_OGCamera_TweakSchema::~_OGCamera_TweakSchema(); }
void emit_RTWAD01_64(World::_OGCameraEntity *p) { p->World::_OGCameraEntity::~_OGCameraEntity(); }
void emit_RTWAD01_65(World::_OGCameraSchema *p) { p->World::_OGCameraSchema::~_OGCameraSchema(); }
void emit_RTWAD01_66(World::_OGcamera_param_assetEntity *p) { p->World::_OGcamera_param_assetEntity::~_OGcamera_param_assetEntity(); }
void emit_RTWAD01_67(World::_OGcamera_param_assetSchema *p) { p->World::_OGcamera_param_assetSchema::~_OGcamera_param_assetSchema(); }
void emit_RTWAD01_68(World::_OGMG2PCameraEntity *p) { p->World::_OGMG2PCameraEntity::~_OGMG2PCameraEntity(); }
void emit_RTWAD01_69(World::_OGMG2PCameraSchema *p) { p->World::_OGMG2PCameraSchema::~_OGMG2PCameraSchema(); }
void emit_RTWAD01_70(zCameraCurve::Follower *p, const zCameraCurve::Follower *q) { *p = *q; }
void emit_RTWAD01_71(zNearHitCollector *p) { p->zNearHitCollector::~zNearHitCollector(); }
void emit_RTWAD01_72(zNearHitSphereCollector *p) { p->zNearHitSphereCollector::~zNearHitSphereCollector(); }
void emit_RTWAD01_73(World::_OGCatapultEntity *p) { p->World::_OGCatapultEntity::~_OGCatapultEntity(); }
void emit_RTWAD01_74(World::_OGCatapultSchema *p) { p->World::_OGCatapultSchema::~_OGCatapultSchema(); }
void emit_RTWAD01_75(zCatapultCollisionListener *p) { p->zCatapultCollisionListener::~zCatapultCollisionListener(); }
void emit_RTWAD01_76(World::_OGGeneric_Use_PropertyEntity *p) { p->World::_OGGeneric_Use_PropertyEntity::~_OGGeneric_Use_PropertyEntity(); }
void emit_RTWAD01_77(World::_OGGeneric_Use_PropertySchema *p) { p->World::_OGGeneric_Use_PropertySchema::~_OGGeneric_Use_PropertySchema(); }
void emit_RTWAD01_78(World::_OGUse_Property_AttractEntity *p) { p->World::_OGUse_Property_AttractEntity::~_OGUse_Property_AttractEntity(); }
void emit_RTWAD01_79(World::_OGUse_Property_AttractSchema *p) { p->World::_OGUse_Property_AttractSchema::~_OGUse_Property_AttractSchema(); }
void emit_RTWAD01_80(World::_OGUse_Property_RepelEntity *p) { p->World::_OGUse_Property_RepelEntity::~_OGUse_Property_RepelEntity(); }
void emit_RTWAD01_81(World::_OGUse_Property_RepelSchema *p) { p->World::_OGUse_Property_RepelSchema::~_OGUse_Property_RepelSchema(); }
void emit_RTWAD01_82(World::_OGUse_Property_SwipeEntity *p) { p->World::_OGUse_Property_SwipeEntity::~_OGUse_Property_SwipeEntity(); }
void emit_RTWAD01_83(World::_OGUse_Property_SwipeSchema *p) { p->World::_OGUse_Property_SwipeSchema::~_OGUse_Property_SwipeSchema(); }
void emit_RTWAD01_84(World::_OGUse_Property_HideEntity *p) { p->World::_OGUse_Property_HideEntity::~_OGUse_Property_HideEntity(); }
void emit_RTWAD01_85(World::_OGUse_Property_HideSchema *p) { p->World::_OGUse_Property_HideSchema::~_OGUse_Property_HideSchema(); }
void emit_RTWAD01_86(World::_OGUse_Property_GlideEntity *p) { p->World::_OGUse_Property_GlideEntity::~_OGUse_Property_GlideEntity(); }
void emit_RTWAD01_87(World::_OGUse_Property_GlideSchema *p) { p->World::_OGUse_Property_GlideSchema::~_OGUse_Property_GlideSchema(); }
void emit_RTWAD01_88(World::_OGUse_Property_RollEntity *p) { p->World::_OGUse_Property_RollEntity::~_OGUse_Property_RollEntity(); }
void emit_RTWAD01_89(World::_OGUse_Property_RollSchema *p) { p->World::_OGUse_Property_RollSchema::~_OGUse_Property_RollSchema(); }
void emit_RTWAD01_90(World::_OGUse_Property_BombEntity *p) { p->World::_OGUse_Property_BombEntity::~_OGUse_Property_BombEntity(); }
void emit_RTWAD01_91(World::_OGUse_Property_BombSchema *p) { p->World::_OGUse_Property_BombSchema::~_OGUse_Property_BombSchema(); }
void emit_RTWAD01_92(World::_OGCarryableTypeEntity *p) { p->World::_OGCarryableTypeEntity::~_OGCarryableTypeEntity(); }
void emit_RTWAD01_93(World::_OGCarryableTypeSchema *p) { p->World::_OGCarryableTypeSchema::~_OGCarryableTypeSchema(); }
void emit_RTWAD01_94(World::_OGCharacterAssetsEntity *p) { p->World::_OGCharacterAssetsEntity::~_OGCharacterAssetsEntity(); }
void emit_RTWAD01_95(World::_OGCharacterAssetsSchema *p) { p->World::_OGCharacterAssetsSchema::~_OGCharacterAssetsSchema(); }
void emit_RTWAD01_96(World::_OGCheckpointEntity *p) { p->World::_OGCheckpointEntity::~_OGCheckpointEntity(); }
void emit_RTWAD01_97(World::_OGCheckpointSchema *p) { p->World::_OGCheckpointSchema::~_OGCheckpointSchema(); }
void emit_RTWAD01_98(World::_OGCinematicPlayerEntity *p) { p->World::_OGCinematicPlayerEntity::~_OGCinematicPlayerEntity(); }
void emit_RTWAD01_99(World::_OGCinematicPlayerSchema *p) { p->World::_OGCinematicPlayerSchema::~_OGCinematicPlayerSchema(); }
void emit_RTWAD01_100(zPlayer *p) { p->zPlayer::~zPlayer(); }
void emit_RTWAD01_101(zCamAiming *p) { p->zCamAiming::~zCamAiming(); }
void emit_RTWAD01_102(zCamFirstPerson *p) { p->zCamFirstPerson::~zCamFirstPerson(); }
void emit_RTWAD01_103(zEnt *p) { p->zEnt::~zEnt(); }
void emit_RTWAD01_104(zAnimViewerCamera *p) { p->zAnimViewerCamera::~zAnimViewerCamera(); }
void emit_RTWAD01_105(World::_OGConditionalEntity *p) { p->World::_OGConditionalEntity::~_OGConditionalEntity(); }
void emit_RTWAD01_106(World::_OGConditionalSchema *p) { p->World::_OGConditionalSchema::~_OGConditionalSchema(); }
void emit_RTWAD01_107(World::xOGSchema<World::BeamEntity> *p) { p->World::xOGSchema<World::BeamEntity>::~xOGSchema(); }
void emit_RTWAD01_108(zContextObject *p) { p->zContextObject::~zContextObject(); }
void emit_RTWAD01_109(World::_OGDebrisPileEntity *p) { p->World::_OGDebrisPileEntity::~_OGDebrisPileEntity(); }
void emit_RTWAD01_110(World::_OGDebrisPileSchema *p) { p->World::_OGDebrisPileSchema::~_OGDebrisPileSchema(); }
void emit_RTWAD01_111(World::_OGDecalEntity *p) { p->World::_OGDecalEntity::~_OGDecalEntity(); }
void emit_RTWAD01_112(World::_OGDecalSchema *p) { p->World::_OGDecalSchema::~_OGDecalSchema(); }
void emit_RTWAD01_113(World::_OGDecalEmitterEntity *p) { p->World::_OGDecalEmitterEntity::~_OGDecalEmitterEntity(); }
void emit_RTWAD01_114(World::_OGDecalEmitterSchema *p) { p->World::_OGDecalEmitterSchema::~_OGDecalEmitterSchema(); }
void emit_RTWAD01_115(World::_OGDestructibleEntity *p) { p->World::_OGDestructibleEntity::~_OGDestructibleEntity(); }
void emit_RTWAD01_116(World::_OGDestructibleSchema *p) { p->World::_OGDestructibleSchema::~_OGDestructibleSchema(); }
void emit_RTWAD01_117(World::_OGDirectionEntity *p) { p->World::_OGDirectionEntity::~_OGDirectionEntity(); }
void emit_RTWAD01_118(World::_OGDirectionSchema *p) { p->World::_OGDirectionSchema::~_OGDirectionSchema(); }
void emit_RTWAD01_119(World::_OGEnvEntity *p) { p->World::_OGEnvEntity::~_OGEnvEntity(); }
void emit_RTWAD01_120(World::_OGEnvSchema *p) { p->World::_OGEnvSchema::~_OGEnvSchema(); }
void emit_RTWAD01_121(World::_OGEventSpyEntity *p) { p->World::_OGEventSpyEntity::~_OGEventSpyEntity(); }
void emit_RTWAD01_122(World::_OGEventSpySchema *p) { p->World::_OGEventSpySchema::~_OGEventSpySchema(); }
void emit_RTWAD01_123(World::xOGSchema<World::ExplosiveObjectEntity> *p) { p->World::xOGSchema<World::ExplosiveObjectEntity>::~xOGSchema(); }
void emit_RTWAD01_124(World::_OGExplosivePropertiesEntity *p) { p->World::_OGExplosivePropertiesEntity::~_OGExplosivePropertiesEntity(); }
void emit_RTWAD01_125(World::_OGExplosivePropertiesSchema *p) { p->World::_OGExplosivePropertiesSchema::~_OGExplosivePropertiesSchema(); }
void emit_RTWAD01_126(zEntSimpleObj *p) { p->zEntSimpleObj::~zEntSimpleObj(); }
void emit_RTWAD01_127(World::xOGEntityBasic<World::BeamEntity, Sext::Beam> *p) { p->World::xOGEntityBasic<World::BeamEntity, Sext::Beam>::~xOGEntityBasic(); }
void emit_RTWAD01_128(zCamTail *p) { p->zCamTail::~zCamTail(); }
void emit_RTWAD01_129(zPlayerInteraction *p) { p->zPlayerInteraction::~zPlayerInteraction(); }
void emit_RTWAD01_130(zCommonPlayerAction *p) { p->zCommonPlayerAction::~zCommonPlayerAction(); }
void emit_RTWAD01_131(zCamFollow *p) { p->zCamFollow::~zCamFollow(); }
void emit_RTWAD01_132(zCommonPlayer *p) { p->zCommonPlayer::~zCommonPlayer(); }
void emit_RTWAD01_133(xRumble::compositeEffect *p) { p->xRumble::compositeEffect::~compositeEffect(); }
void emit_RTWAD01_134(zBreakawayPlatform *p) { p->zBreakawayPlatform::~zBreakawayPlatform(); }
void emit_RTWAD01_135(World::_BreakawayPlatformEntity *p) { p->World::_BreakawayPlatformEntity::~_BreakawayPlatformEntity(); }
void emit_RTWAD01_136(zButtonMasherMashChecker *p) { p->zButtonMasherMashChecker::~zButtonMasherMashChecker(); }
void emit_RTWAD01_137(zPlayerIdle *p) { p->zPlayerIdle::~zPlayerIdle(); }
void emit_RTWAD01_138(zPlayerSkidStop *p) { p->zPlayerSkidStop::~zPlayerSkidStop(); }
void emit_RTWAD01_139(zPlayerWalk *p) { p->zPlayerWalk::~zPlayerWalk(); }
void emit_RTWAD01_140(zPlayerWalkStart *p) { p->zPlayerWalkStart::~zPlayerWalkStart(); }
void emit_RTWAD01_141(zPlayerRun *p) { p->zPlayerRun::~zPlayerRun(); }
void emit_RTWAD01_142(zPlayerSlip *p) { p->zPlayerSlip::~zPlayerSlip(); }
void emit_RTWAD01_143(zPlayerJump *p) { p->zPlayerJump::~zPlayerJump(); }
void emit_RTWAD01_144(zPlayerDoubleJump *p) { p->zPlayerDoubleJump::~zPlayerDoubleJump(); }
void emit_RTWAD01_145(zPlayerFall *p) { p->zPlayerFall::~zPlayerFall(); }
void emit_RTWAD01_146(zPlayerLand *p) { p->zPlayerLand::~zPlayerLand(); }
void emit_RTWAD01_147(zPlayerTriggered *p) { p->zPlayerTriggered::~zPlayerTriggered(); }
void emit_RTWAD01_148(zPlayerDodge *p) { p->zPlayerDodge::~zPlayerDodge(); }
void emit_RTWAD01_149(zPlayerLedge *p) { p->zPlayerLedge::~zPlayerLedge(); }
void emit_RTWAD01_150(zPlayerHitLaunch *p) { p->zPlayerHitLaunch::~zPlayerHitLaunch(); }
void emit_RTWAD01_151(zPlayerDefeated *p) { p->zPlayerDefeated::~zPlayerDefeated(); }
void emit_RTWAD01_152(zPlayerFallToDeath *p) { p->zPlayerFallToDeath::~zPlayerFallToDeath(); }
void emit_RTWAD01_153(zPlayerCheat *p) { p->zPlayerCheat::~zPlayerCheat(); }
void emit_RTWAD01_154(zPlayerSwitchLever *p) { p->zPlayerSwitchLever::~zPlayerSwitchLever(); }
void emit_RTWAD01_155(zCommonPlayerDash *p) { p->zCommonPlayerDash::~zCommonPlayerDash(); }
void emit_RTWAD01_156(zPlayerMGWin *p) { p->zPlayerMGWin::~zPlayerMGWin(); }
void emit_RTWAD01_157(zPlayerMGLose *p) { p->zPlayerMGLose::~zPlayerMGLose(); }
void emit_RTWAD01_158(zCamSpline *p) { p->zCamSpline::~zCamSpline(); }
void emit_RTWAD01_159(zCamPlayer *p) { p->zCamPlayer::~zCamPlayer(); }
void emit_RTWAD01_160(zCamTargetSpline *p) { p->zCamTargetSpline::~zCamTargetSpline(); }
void emit_RTWAD01_161(zCamPlayerPOI *p) { p->zCamPlayerPOI::~zCamPlayerPOI(); }
void emit_RTWAD01_162(zCamChase *p) { p->zCamChase::~zCamChase(); }
void emit_RTWAD01_163(zCameraFly *p) { p->zCameraFly::~zCameraFly(); }
void emit_RTWAD01_164(zCamWorldFixed *p) { p->zCamWorldFixed::~zCamWorldFixed(); }
void emit_RTWAD01_165(zCamMarkerNS::zCamWidget *p) { p->zCamMarkerNS::zCamWidget::~zCamWidget(); }
void emit_RTWAD01_166(zCamMG2P *p) { p->zCamMG2P::~zCamMG2P(); }
void emit_RTWAD01_167(zDirection *p) { p->zDirection::~zDirection(); }
void emit_RTWAD01_168(zCinematic *p) { p->zCinematic::~zCinematic(); }
void emit_RTWAD01_169(zExplosiveObject *p) { p->zExplosiveObject::~zExplosiveObject(); }
void emit_RTWAD01_170(zPlayerActionBeamRun *p) { p->zPlayerActionBeamRun::~zPlayerActionBeamRun(); }
void emit_RTWAD01_171(zPlayerPoleSwing *p) { p->zPlayerPoleSwing::~zPlayerPoleSwing(); }
void emit_RTWAD01_172(zPlayerTrampoline *p) { p->zPlayerTrampoline::~zPlayerTrampoline(); }
void emit_RTWAD01_173(zPlayerBoardLaunch *p) { p->zPlayerBoardLaunch::~zPlayerBoardLaunch(); }
void emit_RTWAD01_174(zPlayerChargeboard *p) { p->zPlayerChargeboard::~zPlayerChargeboard(); }
void emit_RTWAD01_175(zPlayerActionLaunch *p) { p->zPlayerActionLaunch::~zPlayerActionLaunch(); }
void emit_RTWAD01_176(zPlayerActionPipeClimb *p) { p->zPlayerActionPipeClimb::~zPlayerActionPipeClimb(); }
void emit_RTWAD01_177(zCommonPlayerActionPushPull *p) { p->zCommonPlayerActionPushPull::~zCommonPlayerActionPushPull(); }
void emit_RTWAD01_178(zContextObjectBeam *p) { p->zContextObjectBeam::~zContextObjectBeam(); }
void emit_RTWAD01_179(World::BeamEntity *p) { p->World::BeamEntity::~BeamEntity(); }
void emit_RTWAD01_180(zDebrisPile *p) { p->zDebrisPile::~zDebrisPile(); }
void emit_RTWAD01_181(zEventSpy *p) { p->zEventSpy::~zEventSpy(); }
void emit_RTWAD01_182(World::ExplosiveObjectEntity *p) { p->World::ExplosiveObjectEntity::~ExplosiveObjectEntity(); }
void emit_RTWAD01_183(zCamPool<zCamPlayerPOI> *p) { p->zCamPool<zCamPlayerPOI>::~zCamPool(); }
void emit_RTWAD01_184(zCamPool<zCamTargetSpline> *p) { p->zCamPool<zCamTargetSpline>::~zCamPool(); }
void emit_RTWAD01_185(zCamPool<zCamSpline> *p) { p->zCamPool<zCamSpline>::~zCamPool(); }
void emit_RTWAD01_186(zCamPool<zCamWorldFixed> *p) { p->zCamPool<zCamWorldFixed>::~zCamPool(); }
void emit_RTWAD01_187(zCamPool<zCamMG2P> *p) { p->zCamPool<zCamMG2P>::~zCamPool(); }
#pragma dont_inline reset
