// Unity build: the original WAD02.cpp pulls the files below into one translation unit.
#include "walle/game.mch"
#define UNIT_RTWAD02
#include "walle/types_anon.h"



// Functions and globals defined in other units, or later in this one
inline char *zNPCActionAnim_Init() { return (char *)"UNKNOWN"; } // original: zNPCActionAnim::Init
inline char *zNPCFleeAction___ct() { return (char *)"FLEE"; } // original: zNPCFleeAction::__ct
inline char *zNPCIdleAction___ct() { return (char *)"IDLE"; } // original: zNPCIdleAction::__ct
inline char *zNPCOneShotAnimAction___ct() { return (char *)"IDLE"; } // original: zNPCOneShotAnimAction::__ct
struct VObj_0_0_4589 { virtual int f0(zFactory *); };
struct VObj_0_0_005A { virtual int f0(); };
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_1_663C { virtual void f0(); virtual void f1(); };
struct VObj_0_4_CAE7 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(unsigned int); };
struct VObj_C_1_663C { char pad[12]; virtual void f0(); virtual void f1(); };
struct VObj_10_11_663C { char pad[16]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); };
struct VObj_10_12_C2CA { char pad[16]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual int f12(zNPCState *, int *); };
struct VObj_10_12_5C6A { char pad[16]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(int, int *); };
struct VObj_10_13_005A { char pad[16]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual int f13(); };
struct VObj_10_16_005A { char pad[16]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual int f16(); };
struct VObj_10_17_005A { char pad[16]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual int f17(); };
struct VObj_10_17_663C { char pad[16]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); };
struct VObj_10_18_005A { char pad[16]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual int f18(); };
struct VObj_10_2_663C { char pad[16]; virtual void f0(); virtual void f1(); virtual void f2(); };
struct VObj_10_3_663C { char pad[16]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); };
struct VObj_10_4_663C { char pad[16]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); };
struct VObj_10_7_E2EA { char pad[16]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual int f7(int); };
struct VObj_14_0_663C { char pad[20]; virtual void f0(); };
struct VObj_14_1_663C { char pad[20]; virtual void f0(); virtual void f1(); };
struct VObj_14_14_005A { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual int f14(); };
struct VObj_14_2_663C { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); };
struct VObj_14_3_663C { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); };
struct VObj_14_4_663C { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); };
struct VObj_14_5_663C { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); };
struct VObj_14_6_663C { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
struct VObj_14_7_663C { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); };
struct VObj_14_8_663C { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); };
struct VObj_1C_10_005A { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual int f10(); };
struct VObj_1C_10_663C { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); };
struct VObj_1C_19_6EA4 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(zNPCEntityParams *); };
struct VObj_1C_19_E672 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(zNPCStatus *); };
struct VObj_1C_2_6D01 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(void *); };
struct VObj_1C_2_11E0 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(xBase *, xBase *, unsigned int, Sext::EventAny *); };
struct VObj_1C_20_E8EA { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(int); };
struct VObj_1C_21_663C { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); };
struct VObj_1C_23_FA39 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(const zNPCStatus *); };
struct VObj_1C_24_6488 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(float); };
struct VObj_1C_25_6488 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(float); };
struct VObj_1C_26_663C { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); };
struct VObj_1C_27_663C { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); };
struct VObj_1C_3_11E0 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(xBase *, xBase *, unsigned int, Sext::EventAny *); };
struct VObj_1C_4_7B53 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(xBase *); };
struct VObj_1C_6_005A { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual int f6(); };
struct VObj_1C_6_663C { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
struct VObj_1C_7_7B53 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(xBase *); };
struct VObj_1C_8_7B53 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(xBase *); };
struct VObj_1C_83_19A1 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47(); virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51(); virtual void f52(); virtual void f53(); virtual void f54(); virtual void f55(); virtual void f56(); virtual void f57(); virtual void f58(); virtual void f59(); virtual void f60(); virtual void f61(); virtual void f62(); virtual void f63(); virtual void f64(); virtual void f65(); virtual void f66(); virtual void f67(); virtual void f68(); virtual void f69(); virtual void f70(); virtual void f71(); virtual void f72(); virtual void f73(); virtual void f74(); virtual void f75(); virtual void f76(); virtual void f77(); virtual void f78(); virtual void f79(); virtual void f80(); virtual void f81(); virtual void f82(); virtual void f83(zNPCSteward *); };
struct VObj_1C_85_663C { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47(); virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51(); virtual void f52(); virtual void f53(); virtual void f54(); virtual void f55(); virtual void f56(); virtual void f57(); virtual void f58(); virtual void f59(); virtual void f60(); virtual void f61(); virtual void f62(); virtual void f63(); virtual void f64(); virtual void f65(); virtual void f66(); virtual void f67(); virtual void f68(); virtual void f69(); virtual void f70(); virtual void f71(); virtual void f72(); virtual void f73(); virtual void f74(); virtual void f75(); virtual void f76(); virtual void f77(); virtual void f78(); virtual void f79(); virtual void f80(); virtual void f81(); virtual void f82(); virtual void f83(); virtual void f84(); virtual void f85(); };
struct VObj_4_1_E8EA { char pad[4]; virtual void f0(); virtual void f1(int); };
struct VObj_4_1_E672 { char pad[4]; virtual void f0(); virtual void f1(zNPCStatus *); };
struct VObj_4_1_663C { char pad[4]; virtual void f0(); virtual void f1(); };
struct VObj_4_10_6488 { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(float); };
struct VObj_4_10_663C { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); };
struct VObj_4_14_005A { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual int f14(); };
struct VObj_4_15_F9FE { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual int f15(const zNPCStatus *); };
struct VObj_4_16_005A { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual int f16(); };
struct VObj_4_17_663C { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); };
struct VObj_4_2_FA39 { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(const zNPCStatus *); };
struct VObj_4_2_663C { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); };
struct VObj_4_3_663C { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); };
struct VObj_4_4_6488 { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(float); };
struct VObj_4_4_663C { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); };
struct VObj_4_5_6488 { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(float); };
struct VObj_4_5_663C { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); };
struct VObj_4_6_663C { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
struct VObj_4_7_663C { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); };
struct VObj_4_8_663C { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); };
struct VObj_4_9_EBD5 { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual int f9(xBase *, xBase *, unsigned int, Sext::EventAny *); };
struct VObj_4_9_005A { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual int f9(); };
struct VObj_28_1_663C { char pad[40]; virtual void f0(); virtual void f1(); };
struct VObj_8_0_CAE7 { char pad[8]; virtual void f0(unsigned int); };
namespace Memory { void *AllocGlobalHeap(unsigned long, Memory::GlobalHeapEnum, eMemMgrTag, bool); }
namespace zNPCEveNS { extern float CAMERA_AVOIDANCE_ANGLE; }
namespace zNPCEveNS { extern int CAM_STATE; }
namespace zJSPExtraData { void ClearGroupAssociations(); }
namespace zNPCHelper { bool CollisLineYRange(const xVec3 *, const xVec3 *, float, float, float); }
extern EGGItemFuncs EGGEmpty;
extern char ESRB[3];
void FXScriptEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *);
namespace zNPCHelper { eDistanceLinguistic FindDistanceLinguistic3(float, eDistanceLinguistic, float *); }
namespace  { void FloatingCollectibleEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *); }
namespace Memory { void FreeGlobalHeap(void *, Memory::GlobalHeapEnum); }
namespace Basic { unsigned int GetA(unsigned int); }
int GetAssetTypeIndex(unsigned int);
namespace Basic { unsigned int GetB(unsigned int); }
extern "C" float GetDistance2__10zNPCEntityFPC5xVec3(void *, void *);
namespace Basic { unsigned int GetG(unsigned int); }
namespace IO { IO::MediaMogul *GetMediaMogul(); }
namespace xOGRenderHelper { World::ModelPrototypeEntity *GetModelPrototypeEntity(World::ModelInstanceAsset *); }
namespace World { Graphics::Scene *GetPrimaryScene(); }
namespace Basic { unsigned int GetR(unsigned int); }
namespace Overseer { Overseer::ScadMgr *GetScadManager(); }
namespace Graphics { namespace Display { int GetScreenHeight(); } }
namespace Graphics { namespace Display { int GetScreenWidth(); } }
namespace zNPCHelper { float GetTanTheta2(const xVec3 *, const xVec3 *, const xVec3 *); }
namespace zNPCHelper { float GetTanThetaXZ(const xVec3 *, const xVec3 *, const xVec3 *); }
zSoundModule *GlobalGetSoundModule();
namespace  { void GustEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *); }
namespace Graphics { float HackGetMonitorAspectRatio(); }
namespace Graphics { Graphics::View *HackGetScreenView(); }
namespace Graphics { namespace ShadowMap { void InitRender(Graphics::Scene *); } }
namespace zIWallNet { bool IntersectsLine(const zWallNet *, const zWallNetPosition *, const xVec3 *, zWallNetCollis &); }
namespace zIWallNet { bool IntersectsLine(const zWallNet *, const zWallNetPosition *, const xVec3 *, float, zWallNetCollis &); }
namespace zNPCEveNS { extern float LASER_AUTO_TARGET_CUBE_TIME; }
namespace zJSPExtraData { void Load(xBase &, xDynAsset &, unsigned long); }
void LocatorEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *);
namespace EngineOG { extern Graphics::ScreenView MainScreenView; }
namespace  { void MatchPlayerSpeed(xAnimSingle *, void *, const char *); }
void MissionBeaconEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *);
void MissionEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *);
namespace EngineOG { extern float MonitorAspectRatio; }
namespace World { extern World::xOGSchema<World::NPCNGEntity<Sext::AnimViewer, 1538195659, 4294967292, 1233191684, 4294967292> > NPCAnimViewerSchema; }
namespace World { extern World::xOGSchema<World::NPCNGEntity<Sext::AxiomHuman, 3635334321, 4294967292, 1233191696, 4294967292> > NPCAxiomHumanSchema; }
namespace World { extern World::xOGSchema<World::NPCNGEntity<Sext::Charger, 2281628538, 4294967292, 1233191700, 4294967292> > NPCChargerSchema; }
namespace World { extern World::xOGSchema<World::NPCNGEntity<Sext::DetectorHuman, 3658887007, 4294967292, 1233191708, 4294967292> > NPCDetectorHumanSchema; }
namespace World { extern World::xOGSchema<World::NPCNGEntity<Sext::Eve, 1195444, 4294967292, 1233191692, 4294967292> > NPCEveSchema; }
namespace World { extern World::xOGSchema<World::NPCNGEntity<Sext::Mowbot, 490718550, 4294967292, 1233191720, 4294967292> > NPCMowbotSchema; }
namespace World { extern World::xOGSchema<World::NPCNGEntity<Sext::Puppet, 2016572344, 4294967292, 1233191712, 4294967292> > NPCPuppetSchema; }
namespace World { extern World::xOGSchema<World::NPCNGEntity<Sext::Steward, 3829201948, 4294967292, 1233191716, 4294967292> > NPCStewardSchema; }
namespace World { extern World::xOGSchema<World::NPCNGEntity<Sext::TrapProjectile, 2203609314, 4294967292, 1233191704, 4294967292> > NPCTrapProjectileSchema; }
extern unsigned int NPC_EVE_LastWalleFiredProjectileID;
void OneLinerEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *);
int OrdComp_renderPriority(void *, void *);
int OrdComp_updatePriority(void *, void *);
int OrdTest_moduleID(const void *, void *);
namespace zNPCEveNS { extern float PLAYER_LOS_AVOIDANCE_ANGLE; }
extern unsigned int PLAYER_RUMBLE_ID;
extern unsigned int SCENE_ID_MNU_INGAME;
extern unsigned int SCENE_ID_MNU_START;
extern float SECS_PER_VBLANK;
namespace zNPCEveNS { extern xVec3 STORKJUMP_OFFSET; }
extern "C" void SetDirtyDiscCallBack__Q22IO10MediaMogulFPQ22IO11OGCallbacks(void *);
extern float ShortbreadCookieJar;
namespace zJSPExtraData { void ShowAllAssociatedGroups(bool); }
namespace Graphics { void SimpleShadow_CacheInit(Graphics::ShadowSimpleCache *, World::ModelInstanceArticle *, float); }
namespace  { unsigned int SwitchChangeCB(xAnimTransition *, xAnimSingle *, void *); }
namespace  { unsigned int SwitchedOffCB(xAnimTransition *, xAnimSingle *, void *); }
namespace  { unsigned int SwitchedOnCB(xAnimTransition *, xAnimSingle *, void *); }
namespace  { unsigned int SwitchingOffCheck(xAnimTransition *, xAnimSingle *, void *); }
namespace  { unsigned int SwitchingOnCheck(xAnimTransition *, xAnimSingle *, void *); }
void TaskEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *);
namespace EngineOG { extern Graphics::MaterialDepotSpace TheCameraSpace; }
namespace EngineOG { extern Graphics::ProjectShadowView::Bucket *TheProjectShadowBucketList; }
namespace EngineOG { extern Graphics::ProjectShadowView TheProjectShadowView; }
namespace EngineOG { extern EngineOG::SceneData TheScene; }
namespace EngineOG { extern Graphics::ScreenRenderTarget TheScreenTarget; }
namespace zNPCEveNS { extern bool USE_LOCKED_OFFSET; }
extern "C" int Write__7xSerialFUc(void *, unsigned char);
extern "C" int Write__7xSerialFUi(void *, unsigned int);
extern "C" int Write__7xSerialFi(void *, int);
extern "C" int Write_b1__7xSerialFi(void *, int);
extern "C" int Write_b2__7xSerialFi(void *, int);
void XOrdAppend(st_XORDEREDARRAY *, void *);
int XOrdFind(st_XORDEREDARRAY *, const void *, int (*)(const void *, void *));
void XOrdInsert(st_XORDEREDARRAY *, void *, int (*)(void *, void *));
xBase *_ColonyCollectionMissionIterator(xBase *, zScene *, void *);
xBase *_HideMissionBeacon(xBase *, zScene *, void *);
xBase *_MissionIterator(xBase *, zScene *, void *);
xBase *_MissionLoad(xBase *, zScene *, void *);
xBase *_MissionSave(xBase *, zScene *, void *);
namespace _OGFMVReferenceNS { extern World::_OGFMVReferenceSchema _OGFMVReferenceschema; }
namespace _OGFXScriptAssetNS { extern World::_OGFXScriptAssetSchema _OGFXScriptAssetschema; }
namespace _OGFXScriptSpawnPtAssetNS { extern World::_OGFXScriptSpawnPtAssetSchema _OGFXScriptSpawnPtAssetschema; }
namespace _OGFloatingCollectibleNS { extern World::_OGFloatingCollectibleSchema _OGFloatingCollectibleschema; }
namespace _OGGradientCurveNS { extern World::_OGGradientCurveSchema _OGGradientCurveschema; }
namespace _OGGustNS { extern World::_OGGustSchema _OGGustschema; }
namespace _OGJSP_Extra_DataNS { extern World::_OGJSP_Extra_DataSchema _OGJSP_Extra_Dataschema; }
namespace _OGLaunchNS { extern World::_OGLaunchSchema _OGLaunchschema; }
namespace _OGLensFlareSpawnPtNS { extern World::_OGLensFlareSpawnPtSchema _OGLensFlareSpawnPtschema; }
namespace _OGLensFlareNS { extern World::_OGLensFlareSchema _OGLensFlareschema; }
namespace _OGLocatorNS { extern World::_OGLocatorSchema _OGLocatorschema; }
namespace _OGMarkerNS { extern World::_OGMarkerSchema _OGMarkerschema; }
namespace _OGMissionOGNS { extern World::_OGMissionOGSchema _OGMissionOGschema; }
namespace _OGNPCGroupCentipedeNS { extern World::_OGNPCGroupCentipedeSchema _OGNPCGroupCentipedeschema; }
namespace _OGNPCGroupCircleNS { extern World::_OGNPCGroupCircleSchema _OGNPCGroupCircleschema; }
namespace _OGNPCGroupSpaceInvadersNS { extern World::_OGNPCGroupSpaceInvadersSchema _OGNPCGroupSpaceInvadersschema; }
namespace _OGNPC_PerceptionNS { extern World::_OGNPC_PerceptionSchema _OGNPC_Perceptionschema; }
namespace _OGOneLinerNS { extern World::_OGOneLinerSchema _OGOneLinerschema; }
namespace _OGOptionNS { extern World::_OGOptionSchema _OGOptionschema; }
namespace _OGPartGenSpawnPtAssetNS { extern World::_OGPartGenSpawnPtAssetSchema _OGPartGenSpawnPtAssetschema; }
namespace _OGParticleSinkNS { extern World::_OGParticleSinkSchema _OGParticleSinkschema; }
namespace _OGPointerNS { extern World::_OGPointerSchema _OGPointerschema; }
namespace _OGRawAssetNS { extern World::_OGRawAssetSchema _OGRawAssetschema; }
namespace _OGSwarmMeanNS { extern World::_OGSwarmMeanSchema _OGSwarmMeanschema; }
namespace _OGSwitchLeverNS { extern World::_OGSwitchLeverSchema _OGSwitchLeverschema; }
namespace _OGTaskOGNS { extern World::_OGTaskOGSchema _OGTaskOGschema; }
namespace _OGobject_generatorNS { extern World::_OGobject_generatorSchema _OGobject_generatorschema; }
namespace _OGparticle_generatorNS { extern World::_OGparticle_generatorSchema _OGparticle_generatorschema; }
xBase *_ShowMissionBeacon(xBase *, zScene *, void *);
xBase *_TaskIterator(xBase *, zScene *, void *);
xBase *_TaskLoad(xBase *, zScene *, void *);
xBase *_TaskSave(xBase *, zScene *, void *);
extern "C" void *__ct__12zNPCSteeringFv(void *);
extern "C" void *__ct__12zSwitchLeverFP17zSwitchLeverAsset(void *, void *);
extern "C" void *__ct__16zFXScriptSpawnPtFPQ24Sext20FXScriptSpawnPtAsset(void *, void *);
extern "C" void *__ct__16zWallNetPositionFv(void *);
extern "C" void *__ct__7zLaunchFP12zLaunchAsset(void *, void *);
extern "C" void *__ct__8zNPCBaseFv(void *);
extern "C" void *__ct__Q26System4GameFv(void *);
extern "C" void __dl__FPv(void *);
extern "C" void *__dt__Q26System4GameFv(void *, int);
extern "C" int __vt__10zLensFlare[];
extern "C" int __vt__10zNPCCombat[];
extern "C" int __vt__10zNPCMowbot[];
extern "C" int __vt__10zNPCPuppet[];
extern "C" int __vt__11zNPCCharger[];
extern "C" int __vt__11zNPCSteward[];
extern "C" int __vt__12zRunEntLaser[];
extern "C" int __vt__13zNPCSwarmMean[];
extern "C" int __vt__14zMissionBeacon[];
extern "C" int __vt__14zNPCAnimViewer[];
extern "C" int __vt__14zNPCAxiomHuman[];
extern "C" int __vt__14zNPCExtraModel[];
extern "C" int __vt__14zNPCFleeAction[];
extern "C" int __vt__14zNPCIdleAction[];
extern "C" int __vt__14zNPCNoMoveLoop[];
extern "C" int __vt__14zNPCSeekAction[];
extern "C" int __vt__15zNPCEveAimState[];
extern "C" int __vt__15zNPCGroupCircle[];
extern "C" int __vt__16zNPCDamageAction[];
extern "C" int __vt__16zNPCEveMainState[];
extern "C" int __vt__16zNPCMoveToAction[];
extern "C" int __vt__16zNPCNoMoveAction[];
extern "C" int __vt__17zLensFlareSpawnPt[];
extern "C" int __vt__17zNPCFXLoopStunned[];
extern "C" int __vt__17zNPCTeleportState[];
extern "C" int __vt__18zNPCFXLoopFXScript[];
extern "C" int __vt__18zNPCGroupCentipede[];
extern "C" int __vt__18zNPCPushPopControl[];
extern "C" int __vt__18zNPCTrapProjectile[];
extern "C" int __vt__19zNPCSteeringControl[];
extern "C" int __vt__20zFloatingCollectible[];
extern "C" int __vt__20zNPCFollowEntControl[];
extern "C" int __vt__20zNPCMainStateHandler[];
extern "C" int __vt__20zNPCMowbotCleanState[];
extern "C" int __vt__20zNPCStewardMainState[];
extern "C" int __vt__21zNPCFXOneShotFXScript[];
extern "C" int __vt__21zNPCMowbotAttackState[];
extern "C" int __vt__21zNPCOneShotAnimAction[];
extern "C" int __vt__22zNPCGroupSpaceInvaders[];
extern "C" int __vt__23zNPCFollowPlayerControl[];
extern "C" int __vt__23zNPCMowbotGoToCubeState[];
extern "C" int __vt__23zNPCSteeringFleeControl[];
extern "C" int __vt__23zNPCSteeringStopControl[];
extern "C" int __vt__25zNPCEveStorkJumpIdleState[];
extern "C" int __vt__25zNPCInfoNodeMovePointSave[];
extern "C" int __vt__25zNPCSteeringMoveToControl[];
extern "C" int __vt__25zNPCSteeringNoMoveControl[];
extern "C" int __vt__26zNPCFollowNPCOnPathControl[];
extern "C" int __vt__27zNPCCombatCollisionListener[];
extern "C" int __vt__27zNPCEveAimWithFidgetControl[];
extern "C" int __vt__27zNPCTrapProjectileMainState[];
extern "C" int __vt__31zNPCSteeringFollowPlayerControl[];
extern "C" int __vt__5zGust[];
extern "C" int __vt__7zLaunch[];
extern "C" int __vt__7zModule[];
extern "C" int __vt__8OneLiner[];
extern "C" int __vt__8zLocator[];
extern "C" int __vt__8zNPCBase[];
extern "C" int __vt__8zSoundFX[];
extern "C" int __vt__9zFXScript[];
extern "C" int __vt__Q25World13_OGGustEntity[];
extern "C" int __vt__Q25World15_OGLaunchEntity[];
extern "C" int __vt__Q25World15_OGMarkerEntity[];
extern "C" int __vt__Q25World15_OGOptionEntity[];
extern "C" int __vt__Q25World15_OGTaskOGEntity[];
extern "C" int __vt__Q25World16_OGLocatorEntity[];
extern "C" int __vt__Q25World16_OGPointerEntity[];
extern "C" int __vt__Q25World17_OGOneLinerEntity[];
extern "C" int __vt__Q25World17_OGRawAssetEntity[];
extern "C" int __vt__Q25World18_OGLensFlareEntity[];
extern "C" int __vt__Q25World18_OGMissionOGEntity[];
extern "C" int __vt__Q25World18_OGSwarmMeanEntity[];
extern "C" int __vt__Q25World20_OGSwitchLeverEntity[];
extern "C" int __vt__Q25World21_OGFMVReferenceEntity[];
extern "C" int __vt__Q25World21_OGParticleSinkEntity[];
extern "C" int __vt__Q25World22_OGFXScriptAssetEntity[];
extern "C" int __vt__Q25World22_OGGradientCurveEntity[];
extern "C" int __vt__Q25World23_OGJSP_Extra_DataEntity[];
extern "C" int __vt__Q25World23_OGNPCGroupCircleEntity[];
extern "C" int __vt__Q25World23_OGNPC_PerceptionEntity[];
extern "C" int __vt__Q25World25_OGLensFlareSpawnPtEntity[];
extern "C" int __vt__Q25World25_OGobject_generatorEntity[];
extern "C" int __vt__Q25World26_OGNPCGroupCentipedeEntity[];
extern "C" int __vt__Q25World27_OGObjGenSpawnPtAssetEntity[];
extern "C" int __vt__Q25World27_OGparticle_generatorEntity[];
extern "C" int __vt__Q25World28_OGFloatingCollectibleEntity[];
extern "C" int __vt__Q25World28_OGPartGenSpawnPtAssetEntity[];
extern "C" int __vt__Q25World29_OGFXScriptSpawnPtAssetEntity[];
extern "C" int __vt__Q25World30_OGNPCGroupSpaceInvadersEntity[];
namespace Math { extern Math::Matrix43 _matIdentity; }
namespace Math { extern Math::Matrix43 _matZero; }
namespace zInteractionNS { extern xAnimTable *animTables; }
extern "C" void *assign__5xVec3Ffff(void *, float, float, float);
extern "C" double atan2(double, double);
extern "C" double atof(const char *);
extern unsigned int attractMovies[1];
namespace zMainLanguageScreenNS { extern int backgroundElementCount; }
namespace Video { extern System::Module *cinematicModule; }
namespace  { extern int collectableTypeIndex; }
namespace zObjectGeneratorNS { int compare_generator_systems_function(const void *, const void *); }
namespace  { int compare_generator_systems_function(const void *, const void *); }
extern "C" double cos(double);
namespace  { void create_generators(); }
namespace  { void create_handler_sets(); }
namespace zObjectGeneratorNS { void create_obj_handler_sets(); }
template<class T> inline const T &cref(const T &x) { return x; }
extern zFXScriptSpawnPtMgr *fxScriptSpawnPtMgr;
namespace zMainLanguageScreenNS { extern int gAcceptButton; }
namespace zMainLanguageScreenNS { extern zUIImage *gBackgroundImages; }
namespace zMainLanguageScreenNS { extern char gConsoleLanguage[8]; }
namespace zMainLanguageScreenNS { extern int gCurrentLanguage; }
namespace zMainLanguageScreenNS { extern char gDefaultLanguage[8]; }
extern zNPCFXParams gDefaultNPCFXParams;
extern zNPCSteeringGenericParams gDefaultSteeringBasicParams;
namespace EngineOG { extern EngineOG::DirtyDiscCallBack gDirtyDiscCallBack; }
namespace zMainLanguageScreenNS { extern zUIImage *gFlagUIImages; }
extern eGameMode gGameMode;
extern _GameOstrich gGameOstrich;
extern int gGameState;
namespace zMainLanguageScreenNS { extern int gLanguageCount; }
namespace zMainLanguageScreenNS { extern char gLanguages[16][8]; }
extern zNPCFXTypeInfo gNPCFXTypeInfo[12];
extern zNPCManager gNPCManager;
extern zNPCNinjaManager gNPCNinjaManager;
extern OneLinerModule gOneLinerMod;
extern zOneLinerSystem gOneLinerSystem;
namespace zMainLanguageScreenNS { extern System::Time gPrevTime; }
extern zEmbeddedStartupIcon gStartupIcon;
extern _tagGameVidMode gVidMode;
extern xMat4x3 g_I3;
extern const xVec3 g_O3;
extern int g_currDay;
extern int g_currMonth;
extern EGGItem g_eggBasket[2];
extern int g_enableGameExtras;
extern int g_flg_chEnabled;
extern int g_gameExtraFlags;
namespace ModuleDebugMetrics { extern ModuleDebugMetrics::zMODDebugMetrics *g_mod_dbgMetrics; }
namespace ModuleExample { extern ModuleExample::zMODExample *g_mod_example; }
extern GradientCurve::zModuleGradientCurve *g_mod_grad_curve;
extern zModuleParSink *g_mod_par_sink;
extern st_XORDEREDARRAY g_modlist;
extern st_XORDEREDARRAY g_modlistRenderSort;
extern st_XORDEREDARRAY g_modlistUpdateSort;
extern eGameInitState gameInitState;
extern char *gameRoot;
extern char gameScene[128];
extern unsigned int gameSceneID;
namespace  { extern zParticleGenerator **generators; }
namespace  { extern int generators_used; }
extern zGlobals globals;
extern zScaleform hbmDisallowedIcon;
extern Sext::zScaleformAsset *hbmDisallowedIconAsset;
namespace zMainLanguageScreenNS { extern bool isNorthAmericanRegion; }
extern LegalScreenInfo legalInfo;
extern EngineOG::zMainOGModule mainOGMod;
namespace Math { template<class T0> float max(float, float); }
namespace zObjectGeneratorNS { extern int max_generators; }
namespace  { extern int max_generators; }
extern "C" void *memset(void *, int, unsigned long);
extern bool mnlsDone;
extern zScaleform *mnlsScaleform;
namespace  { extern const unsigned int modelID; }
namespace  { extern xOGRenderHelper::HelperInfo *modelInstanceAssetInfo; }
namespace  { extern World::ModelInstanceAsset *modelInstanceAsset; }
extern char newGameScene[128];
extern unsigned int newGameSceneID;
extern zNPCStateTransEventFIFO notHandledEventsFifo;
extern zNPCStateTransEvent notHandledEventsFifoPool[4];
extern Type__v2 npcTypeAnimViewer;
extern zNPCRegistry npcTypeAnimViewerReg;
extern Type__v5 npcTypeAxiomHuman;
extern zNPCRegistry npcTypeAxiomHumanReg;
extern zNPCGroupType npcTypeCentipede;
extern zNPCRegistry npcTypeCentipedeReg;
extern Type__v6 npcTypeCharger;
extern zNPCRegistry npcTypeChargerReg;
extern zNPCGroupType npcTypeCircle;
extern zNPCRegistry npcTypeCircleReg;
extern Type__v4 npcTypeEve;
extern zNPCRegistry npcTypeEveReg;
extern Type__v10 npcTypeMowbot;
extern zNPCRegistry npcTypeMowbotReg;
extern Type__v7 npcTypePuppet;
extern zNPCRegistry npcTypePuppetReg;
extern zNPCGroupType npcTypeSpaceInvaders;
extern zNPCRegistry npcTypeSpaceInvadersReg;
extern Type__v8 npcTypeSteward;
extern zNPCRegistry npcTypeStewardReg;
extern Type__v3 npcTypeSwarmMean;
extern zNPCRegistry npcTypeSwarmMeanReg;
extern Type__v9 npcTypeTrapProjectile;
extern zNPCRegistry npcTypeTrapProjectileReg;
namespace tweak { extern unsigned int numLensFlareRayCasts; }
namespace zObjectGeneratorNS { extern zObjectGenerator **obj_generators; }
namespace zObjectGeneratorNS { extern int obj_generators_used; }
namespace zObjectGeneratorNS { extern zObjectSystem **object_handler_set[7]; }
namespace zObjectGeneratorNS { extern int object_handler_set_size[7]; }
extern int percentageDone;
namespace tweak { extern float pixelArea; }
namespace World { namespace WorldPrivate { extern Graphics::Scene *primaryScene; } }
namespace Debug { extern Debug::QuaternionFormatter quaternionFormatter; }
namespace  { extern bool ribbonInUse[128]; }
namespace  { extern xFXRibbon ribbonPool[128]; }
extern bool sAllowAttract;
unsigned int sAnimationErrorStateCB(xAnimTransition *, xAnimSingle *, void *);
extern float sAttractMode_timer;
extern int sCheatInputCount;
extern unsigned int sCheatPressed[16];
extern float sCheatTimer;
extern bool sConditionMadeChange;
extern int sFirstBoot;
extern xEnt *sGalleryTitle;
extern unsigned int sGameMode_DispatchTable[12];
namespace  { extern int sGustTypeIndex; }
extern int sInMenu;
namespace zJSPExtraData { extern jspGroupPair sJspGroupPairs[10]; }
namespace  { extern float sLaunchFlipLength; }
namespace  { extern int sLaunchTypeIndex; }
namespace zJSPExtraData { extern int sNumPairs; }
extern float sOneLiner_timer;
extern zNPCHitReactionTable sSwarmCombatReactionTable[3];
namespace  { extern int sSwitchLeverTypeIndex; }
extern float sTimeElapsed;
extern "C" double sin(double);
namespace Math { float sin(float); }
namespace std { template<class T0, class T1> void sort(GradientCurve::zGradientCurve::sCurvePoint *, GradientCurve::zGradientCurve::sCurvePoint *, std::detail::less<GradientCurve::zGradientCurve::sCurvePoint, GradientCurve::zGradientCurve::sCurvePoint> &); }
namespace  { void sort_generators(); }
namespace  { extern float spawnFXWaitTimer; }
extern "C" int sprintf(char *, const char *, ...);
extern zScaleform *strapScaleform;
extern "C" int strcmp(const char *, const char *);
extern "C" char *strncpy(char *, const char *, unsigned long);
extern "C" char *strtok(char *, const char *);
namespace  { extern zParticleSystem **system_handler_set[7]; }
namespace  { extern int system_handler_set_size[7]; }
namespace zObjectGeneratorNS { extern zObjectSystem **systems; }
namespace zParticleGeneratorNS { extern zParticleSystem **systems; }
extern bool tim_draw;
extern float time_current;
extern float time_last;
namespace zNPCEveNS { extern float timer; }
namespace tweak { extern float unscaledPixelArea; }
extern bool wrstDone;
float xAngleClampFast(float);
void xAnimPlayStartTransition(xAnimPlay *, xAnimTransition *);
void xAnimSFX_RemovePairs(xEnt *);
xAnimState *xAnimTableGetStateID(xAnimTable *, unsigned int);
xAnimState *xAnimTableNewState(xAnimTable *, const char *, unsigned int, unsigned int, float, float *, float *, float, unsigned short *, void *, void (*)(xAnimPlay *, xAnimState *, void *), void (*)(xAnimState *, xAnimSingle *, void *), void (*)(xAnimPlay *, xQuat *, xVec3 *, xVec3 *, int), unsigned long long, void *);
xAnimTransition *xAnimTableNewTransition(xAnimTable *, const char *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int, unsigned int, float, float, unsigned short, unsigned short, float, unsigned short *);
xAnimTable *xAnimTableNew(const char *, unsigned int, void *, xAnimTable **);
xAnimTransition *xAnimTempTransitionAlloc(const xAnimTransition *);
void xAnimVFX_RemovePairs(xEnt *);
void xBaseInit(xBase *);
void xBaseInit(xBase *, const xBaseAsset *);
extern "C" bool xBaseIsEnabled__FPC5xBase(void *);
void xBaseLoad(xBase *, xSerial *);
void xBaseReset(xBase *, xBaseAsset *);
extern "C" void xBaseSave__FP5xBaseP7xSerial(void *, void *);
void xBaseSetup(xBase *);
void xEntDriveUpdate(xEntDrive *, xScene *, float);
void xEntEndUpdate(xEnt *, xScene *, float);
void xHavok_RemoveFromSimWorldPhantom(hkpShapePhantom *);
void xHavok_RemoveFromSimWorld(hkpRigidBody *);
void xMat3x3Euler(xMat3x3 *, float, float, float);
void xMat3x3Mul(xMat3x3 *, const xMat3x3 *, const xMat3x3 *);
void xMat3x3RotY(xMat3x3 *, float);
void xMat3x3ScaleC(xMat3x3 *, float, float, float);
void *xMemAlloc(Memory::GlobalHeapEnum, unsigned int, int, eMemMgrTag);
void xModelGetBoneLocation(xVec3 &, const xModelInstance &, unsigned long);
void xModelGetBoneMat(xMat4x3 &, const xModelInstance &, unsigned long);
void xModelHide(xModelInstance *);
xModelInstance *xModelInstanceAllocReuse(void *, unsigned short, unsigned char, unsigned char *, xModelInstance *);
void xModelRemoveArticle(xModelInstance *);
void xModelRender(xModelInstance *);
void xModelSetArticle(xModelInstance *, World::ModelInstanceArticle *);
void xModelShow(xModelInstance *);
void xModelUpdate(xModelInstance *, float);
int xSTAssetCountByTypeMask(unsigned int, unsigned int);
int xSTAssetCountByType(unsigned int);
void *xSTFindAssetByType(unsigned int, int, unsigned int *);
void *xSTFindAssetByType(unsigned int, int, unsigned int *, unsigned long long &);
void *xSTFindAsset(unsigned long long, unsigned int *);
unsigned int xStrHashCat(unsigned int, const char *);
unsigned int xStrHash(const char *);
char *xStrlwr(char *);
void *xUIDMgrFindAsset(unsigned int, unsigned int *);
World::ModelInstanceAsset *xUIDMgrFindModelInstanceAsset(unsigned int);
unsigned long long xUIDMgrFindUID(unsigned int);
extern xGlobals *xglobals;
float xrand_GenRandFloatLessThanOne();
float xrand_GenRandFloat();
#define xrsqrt Math::rsqrt
void zEntEventAllOfType(xBase *, unsigned int, unsigned int, Sext::EventAny *, unsigned int);
void zEntEventAllOfType(unsigned int, unsigned int);
void zEntEvent(xBase *, unsigned int, xBase *, unsigned int, Sext::EventAny *, ForceEvent);
void zGameCheatsUpdate(float);
bool zGameCheckAllComplete(bool);
int zGameIsPaused();
extern unsigned int zHitSourceCCs[23];
namespace  { unsigned int zLaunch_AbortLaunch(xAnimTransition *, xAnimSingle *, void *); }
namespace  { void zLaunch_LaunchStateCB(xAnimState *, xAnimSingle *, void *); }
namespace  { void zLaunch_MatchGrabCB(xAnimState *, xAnimSingle *, void *); }
namespace  { void zLaunch_MatchGrabIdleCB(xAnimState *, xAnimSingle *, void *); }
namespace  { unsigned int zLaunch_PlayGrab(xAnimTransition *, xAnimSingle *, void *); }
namespace  { unsigned int zLaunch_PlayLaunch(xAnimTransition *, xAnimSingle *, void *); }
namespace  { unsigned int zLaunch_StartCB(xAnimTransition *, xAnimSingle *, void *); }
namespace  { unsigned int zLaunch_StopCB(xAnimTransition *, xAnimSingle *, void *); }
void zObjectGeneratorEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *);
void zObjectSystemsDestroy();
void zParticleGeneratorEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *);
zParticleSystem **zParticleSystemCreateAll();
void zScaleform_Init(zScaleform *, Sext::zScaleformAsset *);
xBase *zSceneFindObject(unsigned long long);
void zSceneForAllBase(xBase *(*)(xBase *, zScene *, void *), int, void *);
void zSceneObjHashtableAdd(unsigned long long, xBase *);
void zSceneSet(xBase *, int);
void zSoundAsset_Unregister(zSoundAsset *);
void zViewportAdd3DShadowCaster(Graphics::ProjectShadowView &, int);
void zViewportAttach();
zCam *zViewportGetCamera(int);
void zViewportInit(Graphics::ScreenView &);
void zViewportSetInvertCameraControlHorizontal(int, bool);
void zViewportSetInvertCameraControlVertical(int, bool);
#ifdef NON_MATCHING
inline char *zNPCMoveToAction___ct() { return (char *)"MOVE"; } // original: zNPCMoveToAction::__ct
inline char *zNPCNoMoveAction___ct() { return (char *)"IDLE"; } // original: zNPCNoMoveAction::__ct
inline char *zNPCWanderAction___ct() { return (char *)"MOVE"; } // original: zNPCWanderAction::__ct
inline char *zZeroPointFireAction___ct() { return (char *)"UID_FX_FxShare_PlayerFX_ZeroPoint_Fire"; } // original: zZeroPointFireAction::__ct
inline char *zZeroPointHoldAction___ct() { return (char *)"UID_FX_FxShare_PlayerFX_ZeroPoint_Hold"; } // original: zZeroPointHoldAction::__ct
inline char *zZeroPointPullAction___ct() { return (char *)"UID_FX_FxShare_PlayerFX_ZeroPoint_Pull"; } // original: zZeroPointPullAction::__ct
inline char *zZeroPointThrowAction___ct() { return (char *)"UID_FX_FxShare_PlayerFX_ZeroPoint_Throw"; } // original: zZeroPointThrowAction::__ct
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
struct VObj_0_18_34C7 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(hkVector4 *); };
struct VObj_0_18_CC4C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(zPlayer *); };
struct VObj_14_2_3E22 { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(zNPCBase *); };
struct VObj_14_4_3E22 { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(zNPCBase *); };
struct VObj_14_7_3E22 { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(zNPCBase *); };
struct VObj_14_8_2691 { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(zNPCBase *, int); };
struct VObj_1C_11_F2FF { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(zNPCGetsDamageInfo *); };
struct VObj_1C_14_9883 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(xVec3 *); };
struct VObj_1C_16_663C { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); };
struct VObj_1C_17_E8EA { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(int); };
struct VObj_1C_2_E012 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(int, void *, unsigned int); };
struct VObj_1C_2_CC4C { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(zPlayer *); };
struct VObj_1C_3_E012 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(int, void *, unsigned int); };
struct VObj_1C_34_6C9F { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual float f34(zCombatDamageInfo *); };
struct VObj_1C_34_AAD3 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(zCombatDamageInfo *); };
struct VObj_1C_4_663C { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); };
struct VObj_1C_47_4D16 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47(int, float); };
struct VObj_1C_48_663C { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47(); virtual void f48(); };
struct VObj_1C_5_005A { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(); };
struct VObj_1C_5_663C { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); };
struct VObj_1C_6_6488 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(float); };
struct VObj_1C_75_75F4 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47(); virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51(); virtual void f52(); virtual void f53(); virtual void f54(); virtual void f55(); virtual void f56(); virtual void f57(); virtual void f58(); virtual void f59(); virtual void f60(); virtual void f61(); virtual void f62(); virtual void f63(); virtual void f64(); virtual void f65(); virtual void f66(); virtual void f67(); virtual void f68(); virtual void f69(); virtual void f70(); virtual void f71(); virtual void f72(); virtual void f73(); virtual void f74(); virtual void f75(int *); };
struct VObj_1C_86_663C { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47(); virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51(); virtual void f52(); virtual void f53(); virtual void f54(); virtual void f55(); virtual void f56(); virtual void f57(); virtual void f58(); virtual void f59(); virtual void f60(); virtual void f61(); virtual void f62(); virtual void f63(); virtual void f64(); virtual void f65(); virtual void f66(); virtual void f67(); virtual void f68(); virtual void f69(); virtual void f70(); virtual void f71(); virtual void f72(); virtual void f73(); virtual void f74(); virtual void f75(); virtual void f76(); virtual void f77(); virtual void f78(); virtual void f79(); virtual void f80(); virtual void f81(); virtual void f82(); virtual void f83(); virtual void f84(); virtual void f85(); virtual void f86(); };
struct VObj_24_1_663C { char pad[36]; virtual void f0(); virtual void f1(); };
struct VObj_4_0_E8EA { char pad[4]; virtual void f0(int); };
struct VObj_4_0_FA39 { char pad[4]; virtual void f0(const zNPCStatus *); };
struct VObj_4_12_F394 { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(zNPCEntity **, int *, int, float); };
struct VObj_4_13_E8EA { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(int); };
struct VObj_4_14_E8EA { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(int); };
struct VObj_4_15_005A { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual int f15(); };
struct VObj_4_17_005A { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual int f17(); };
struct VObj_8_4_663C { char pad[8]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); };
namespace Memory { void *AllocGlobalHeap(unsigned long, Memory::GlobalHeapEnum, unsigned long, eMemMgrTag, bool); }
extern "C" bool CanShoot__7zNPCEveFv(void *);
extern "C" int DoneMsg__15zNPCStateResultFv(void *);
extern unsigned int FB_DEPTH;
extern unsigned int FB_XRES;
extern unsigned int FB_YRES;
void FXScriptSpawnPtEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *);
namespace zPlayerInputNS { unsigned int GetGamePort(zPlayerInput *); }
extern "C" void *GetNPCCombat__9zNPCStateFv(void *);
extern "C" void *GetNPCEntity__9zNPCStateFv(void *);
extern "C" void *GetNPCPerception__9zNPCStateFv(void *);
extern "C" void *GetOldPosition__10zNPCEntityCFv(void *);
namespace zPlayerInputNS { zPlayerInput *GetPadAtGamePort(int); }
namespace zPlayerInputNS { zPlayerInputPadMgr *GetPadManager(); }
extern "C" void *GetPosition__10zNPCEntityCFv(void *);
extern "C" int GetTypeEnum__8zNPCBaseFv(void *);
extern "C" void *GetVelocity__10zNPCEntityCFv(void *);
namespace zIWallNet { bool GetWallNetNavHandleOutsideCases(const zWallNetPosition *, const zWallNetPosition *, float, zWallNetNav &); }
namespace zIWallNet { void GetWallNetNav(const zWallNetPosition *, const zWallNetPosition *, float, zWallNetNav &); }
extern "C" void Init__14zNPCActionAnimFPCcff(void *, void *, float, float);
namespace zIWallNet { bool IntersectsSweptCircle(const zWallNet *, const zWallNetPosition *, const xVec3 *, float, float, zWallNetCollis &); }
namespace Math { void Invert(Math::Matrix43 &, const Math::Matrix43 &, Math::HintInvertibleEnum); }
namespace OSWii { bool IsShutdownInProgress(); }
extern "C" bool IsWallePlayer__7zPlayerFv(void *);
namespace zNPCEveNS { extern float LASER_AUTO_TARGET_CUBE_START_TIME; }
namespace zNPCEveNS { extern float LASER_HOLD_FIRE_DELAY; }
namespace zNPCEveNS { extern float LASER_PUTAWAY_TIME; }
namespace zNPCEveNS { extern float LASER_RAPID_FIRE_DELAY; }
extern float ONELINER_WAITTIME;
extern "C" long long OSGetTime(void);
extern unsigned int OXM_DEMO_PARAM;
void ObjSpawnPtEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *);
void PGSpawnPtEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *);
extern "C" void PSMTXConcat(void *, void *, void *);
namespace zSceneDependency { void ParseSceneDependencies(xIniFile *); }
extern "C" unsigned int SCCheckStatus(void);
extern char *SCENE_LAYER_MNUS;
extern "C" unsigned char SCGetSoundMode(void);
extern "C" void Scale__5xVec3Ff(void *, float);
extern "C" void SetDestinationEnt__14zNPCSeekActionFPC4xEnt(void *, void *);
extern "C" void Set__22zNPCSteeringVecLimiterFfff(void *, float, float, float);
namespace  { void SetupAnimTable(xEnt *, zSwitchLeverAsset *); }
namespace  { void SetupEnt(xEnt *, zSwitchLeverAsset *); }
extern "C" void Sub__5xVec3FRC5xVec3RC5xVec3(void *, void *, void *);
namespace Graphics { namespace SceneGraph { void ToggleRendering(bool); } }
namespace zNPCEveNS { extern bool USE_TELEPORT; }
extern float VBLANKS_PER_SEC;
extern "C" int WPADIsMotorEnabled(void);
void XOrdDone(st_XORDEREDARRAY *, int);
extern "C" void *__ct__12hkpRigidBodyFRC17hkpRigidBodyCinfo(void *, void *);
extern "C" void *__ct__14hkpSphereShapeFf(void *, float);
extern "C" void *__ct__15hkpCapsuleShapeFRC9hkVector4RC9hkVector4f(void *, void *, void *, float);
extern "C" void *__ct__16zShrapnelSpawnPtFPQ24Sext20ShrapnelSpawnPtAsset(void *, void *);
extern "C" void *__ct__16zWallNetPositionFRC16zWallNetPosition(void *, void *);
extern "C" void *__ct__17hkpCharacterProxyFRC22hkpCharacterProxyCinfo(void *, void *);
extern "C" void *__ct__17hkpRigidBodyCinfoFv(void *);
extern "C" void *__ct__17zDynaLightSpawnPtFPQ24Sext21DynaLightSpawnPtAsset(void *, void *);
extern "C" void *__ct__20NPCEvePointCollectorFv(void *);
extern "C" void *__ct__20zCompLogicAnimViewerFv(void *);
extern "C" void *__ct__20zNPCSteeringFlockingFv(void *);
extern "C" void *__ct__21hkpSimpleShapePhantomFPC8hkpShapeRC11hkTransformUi(void *, void *, void *, unsigned int);
extern "C" void *__ct__24NPCChargerPointCollectorFv(void *);
extern "C" void *__ct__9hkVector4Fffff(void *, float, float, float, float);
extern "C" void *__dt__16zWallNetPositionFv(void *, int);
extern "C" void *__dt__20NPCEvePointCollectorFv(void *, int);
extern "C" void *__dt__24NPCChargerPointCollectorFv(void *, int);
extern "C" bool __eq__15zNPCStateResultCFRC15zNPCStateResult(void *, void *);
namespace std { template<class T0, class T1> void __sort132(GradientCurve::zGradientCurve::sCurvePoint *, GradientCurve::zGradientCurve::sCurvePoint *, GradientCurve::zGradientCurve::sCurvePoint *, std::detail::less<GradientCurve::zGradientCurve::sCurvePoint, GradientCurve::zGradientCurve::sCurvePoint> &); }
extern "C" int __vt__10zNPCEntity[];
extern "C" int __vt__12zInteraction[];
extern "C" int __vt__12zNPCSteering[];
extern "C" int __vt__12zSwitchLever[];
extern "C" int __vt__14zNPCPerception[];
extern "C" int __vt__16zFXScriptSpawnPt[];
extern "C" int __vt__16zNPCWanderAction[];
extern "C" int __vt__18zNPCEveDamageState[];
extern "C" int __vt__18zNPCHumanMainState[];
extern "C" int __vt__19zNPCMowbotMainState[];
extern "C" int __vt__19zNPCPuppetMainState[];
extern "C" int __vt__19zTriggerInteraction[];
extern "C" int __vt__20zNPCChargerMainState[];
extern "C" int __vt__20zNPCInfoNodePathInfo[];
extern "C" int __vt__20zNPCSequencerControl[];
extern "C" int __vt__20zZeroPointFireAction[];
extern "C" int __vt__20zZeroPointHoldAction[];
extern "C" int __vt__20zZeroPointPullAction[];
extern "C" int __vt__21zZeroPointThrowAction[];
extern "C" int __vt__23zNPCFollowMPPathControl[];
extern "C" int __vt__23zObjectGeneratorSpawnPt[];
extern "C" int __vt__24zNPCMowbotCantReachState[];
extern "C" int __vt__24zNPCMowbotCleanCubeState[];
extern "C" int __vt__24zNPCStewardBombMainState[];
extern "C" int __vt__25zNPCIdleWithFidgetControl[];
extern "C" int __vt__25zNPCMowbotEngageMainState[];
extern "C" int __vt__25zNPCSteeringWanderControl[];
extern "C" int __vt__25zParticleGeneratorSpawnPt[];
extern "C" int __vt__26zNPCStewardBombChargeState[];
extern "C" int __vt__27zNPCActivePerceptionControl[];
extern "C" int __vt__28zNPCSteeringCollisionHandler[];
extern "C" int __vt__36zNPCEveFollowPlayerWithFidgetControl[];
extern "C" int __vt__6zNPCFX[];
extern "C" double acos(double);
extern char *allsoaklevels[80];
extern GECheat cheatList[4];
extern int enableAudioAnnihilator;
extern bool enableDTRMovies;
extern int enableMenuMasher;
extern int enableSuperSoaker;
extern "C" double exp(double);

extern "C" double floor(double);
extern int gConsoleLanguageCount;
extern ConsoleLanguageMapping gConsoleLanguageTable[10];
extern unsigned int gFrameCount;
extern zNGLoadingScreen gNGLoadingScreen;
extern unsigned int gSoak;
extern SaveData g_saveData;
extern unsigned int gzAsyncSceneID;
extern "C" int hkTransformIdentity;
extern float holdTmr;
unsigned int iFMVPlay(const char *, unsigned int, float, unsigned int, bool);
void iProfileClear(unsigned int);
void iSystemEnterCriticalSection();
void iSystemExit();
void iSystemLeaveCriticalSection();
void iTimeSetGame(float);
extern int noDTRMovies;
extern "C" double pow(double, double);
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
extern "C" void qsort(void *, unsigned long, unsigned long, int (*)(const void *, const void *));
extern int sShowMenuOnBoot;
namespace tweak { extern float scalingSqrt; }
namespace tweak { extern float scaling; }
bool setup_attach_fixed(zObjectLocator::activity_data &, const Sext::object_generator &, zObjectGeneratorSpawnPt &);
bool setup_attach_fixed(zParticleLocator::activity_data &, const Sext::particle_generator &, zParticleGeneratorSpawnPt &);
extern "C" int snprintf(char *, unsigned long, const char *, ...);
extern char **soaklevels;
namespace zObjectGeneratorNS { void sort_generators(); }
void sphere_damage(xEnt *, const xVec3 &, float, float, float, float, float, float, zHitSource, zHitTarget, unsigned int, const xVec3 *);
extern "C" double sqrt(double);
namespace tweak { extern float squarePixelLimit; }
extern "C" char *strcpy(char *, const char *);
extern "C" unsigned long strlen(const char *);
extern "C" double tan(double);
extern float time_elapsed;
namespace Math { extern Math::Vector4 vec4OneX; }
namespace Math { extern Math::Vector4 vec4OneY; }
namespace Math { extern Math::Vector4 vec4OneZ; }
float xAngleClamp(float);
void xAnimDefaultBeforeEnter(xAnimPlay *, xAnimState *, void *);
xAnimFile *xAnimFileNew(void *, const char *, unsigned int, xAnimFile **);
void xAnimPlaySetState(xAnimSingle *, xAnimState *, float);
xAnimPlay *xAnimPoolAlloc(xMemPool *, void *, xAnimTable *, xModelInstance *);
void xAnimTableAddFile(xAnimTable *, xAnimFile *, const char *);
xAnimState *xAnimTableGetState(xAnimTable *, const char *);
void xBoundGetCenter(const xBound *, xVec3 *);
float xDangleClamp(float);
void xDebugUpdate();
void xEntApplyPhysics(xEnt *, xScene *, float);
void xEntDefaultBoundUpdate(xEnt *, xVec3 *);
void xEntDriveInit(xEntDrive *, xEnt *);
extern "C" void *xEntGetPos__FPC4xEnt(void *);
void xEntInitForType(xEnt *);
void xEntInit(xEnt *, xEntAsset *);
void xEntMove(xEnt *, xScene *, float);
void xEntReset(xEnt *, const xVec3 &, const xVec3 &);
void xEntSetup(xEnt *);
void xHavok_AddToSimWorldPhantom(hkpShapePhantom *);
void xHavok_AddToSimWorld(hkpRigidBody *, hkpEntityActivation);
bool xHavok_SetNPCFromCharacterProxyMotion(zNPCEntity *, hkpCharacterProxy *);
void xHavok_UpdateCharacterProxyMotionCheat(hkpCharacterProxy *, const hkVector4 &);
void xHavok_UpdateCharacterProxyMotion(hkpCharacterProxy *, const hkVector4 &, float, hkpAllCdPointCollector *, hkpAllCdPointCollector *);
void xIniDestroy(xIniFile *);
float xIniGetFloat(xIniFile *, const char *, float);
int xIniGetInt(xIniFile *, const char *, int);
char *xIniGetString(xIniFile *, const char *, const char *);
char *xIniGetString(xIniFile *, const char *, const char *, int &);
xIniFile *xIniParse(char *, int);
void xMat3x3Euler(xMat3x3 *, const xVec3 *);
void xMat3x3GetScale(const xMat3x3 *, xVec3 *);
float xMat3x3LookVec5(xMat3x3 &, float, float, float, const xVec3 &);
void xMat3x3RotC(xMat3x3 *, float, float, float, float);
void xMat3x3RotX(xMat3x3 *, float);
void xMat4x3Mul(xMat4x3 *, const xMat4x3 *, const xMat4x3 *);
int xMemPopBase(int);
void xModelSetLightKit(xModelInstance *, Graphics::LightKit *, float);
float xParticleBatchRequest(int, float, int);
void xProjectedTextureShutdown();
void xQuatFromAxisAngle(xQuat *, const xVec3 *, float);
void xQuatFromMat(xQuat *, const xMat3x3 *);
float xQuatNormalize(xQuat *, const xQuat *);
void xQuatSlerp(xQuat *, const xQuat *, const xQuat *, float);
void xQuatToMat(const xQuat *, xMat3x3 *);
void xRegionSetDiscLanguage(const char *);
void *xSTFindAssetByTypeMask(unsigned int, unsigned int, int, unsigned int *);
char *xSTGetLocalizationCode();
unsigned short xSTGetLocalizationEnum();
int xSTShutdown();
int xSerialShutdown();
void xSerialWipeMainBuffer();
void xSkyDome_Setup();
unsigned int xStrTokCount(const char *, const char *, unsigned int *);
int xStricmp(const char *, const char *);
void xSubTitlesSetSize(float);
void xTRCPadDisplayMessage(int, _tagTRCState);
bool xTRCPadFindFirstPadState(int &, _tagTRCPadState);
bool xTRCPadFindFirst(int &, _tagTRCState);
int xTRCPadGetPadPort(int);
_tagTRCPadState xTRCPadGetPadStatePort(int);
void xTRCUpdate(int);
unsigned long long xUIDMgrGetUnusedUID();
void xUpdateCull_Update(xUpdateCullMgr *, unsigned int);
int xUtilShutdown();
extern "C" float xVec3Length__FPC5xVec3(void *);
void xVec3RotateOnAxis(xVec3 &, const xVec3 &, const xVec3 &, float);
extern "C" void xVec3Sub__FP5xVec3PC5xVec3PC5xVec3(void *, void *, void *);
unsigned int xrand_GenRandInt32();
void zAchievementsMgr_Shutdown();
void zBoneSwivelManager_Startup();
void zCombatDamage(xEnt *, const zCombatDamageInfo &);
void zDispatcherParseINI(xIniFile *);
void zDispatcher_Shutdown();
void zEntEventAll(xBase *, unsigned int, unsigned int, Sext::EventAny *);
extern "C" void zEntEvent__FP5xBaseP5xBaseUi(void *, void *, unsigned int);
void zEntParseModelInfo(xEnt *, unsigned long long);
void zEntSimpleObj_CustomMove(xEnt *, xScene *, float, xEntFrame *);
unsigned int zFMVPlay(const char *, unsigned int, float, unsigned int, bool);
void zGameExit();
void zGameExtras_SceneExit();
bool zGameInit(unsigned int, const char *);
UnloadSceneEnum zGameLoopBody();
void zGameLoopShutdown();
void zGameLoopStartup();
void zGameModeSwitch(eGameMode);
void zGamePauseIfPossible(ePauseState);
void zGameSetupPlayer();
bool zGameSetup();
void zGameStateSwitch(int);
bool zMainInit();
bool zMainLoopBodyFirst();
void zMainParseINIGlobals(xIniFile *);
unsigned int zMenuLoop(int, const char *&);
bool zMenuSetup();
zObjectSystem **zObjectSystemCreateAll();
void zPOWManager_Shutdown();
void zPlayerResourcesParseScenePlayerMapping(xIniFile *);
void zPlayerResourcesSetNextScene(unsigned int);
void zProjectileManager_Shutdown();
float zRandDist_Gamma_Frac(float);
float zRandDist_Gamma_Int(unsigned int);
void zRichPresenceMgr_Shutdown();
void zSceneExit(int);
unsigned int zScenePathToID(const char *);
void zSceneSaveGameIfPossible();
void zSceneSetup();
void zSceneUpdate(float);
void zSoundAsset_Fix();
void zSoundAsset_Preload_Start();
bool zSoundAsset_Preload_Step();
void zUIMgrRender();
void zUISetPauseType(Sext::ePauseType);
void zVarNewGame();
void zViewportDisableSplitScreens();
void zViewportEnableSplitScreens();
int zViewportGetActiveCount();
void zViewportReset();
void zViewportSceneEnter(zScene &);
void zViewportSceneExit();
void zViewportSetSplitScreenMode(int, eSplitScreenOrientation);
void zViewportUpdate(float);
#endif

// The original unit shares one constant pool. Until every function is written, this
// file emits its constants and strings in the original order, so that the offsets
// the functions use are right. It is scaffolding, not original code.
#include "RT/Engine/WAD/WAD02_pool.inc"

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

#include "generated/RT/Engine/Game/zFloatingCollectible.cpp"
#include "RT/Engine/Core/x/xBase.h"
#include "RT/Engine/Core/x/xOGRenderHelperInfo.h"
#include "NG/Source/Engine/World/World.h"
#include "RT/Engine/Game/zNPCBase.h"
#include "RT/Engine/Core/x/xEvent.h"
#include "RT/Engine/Core/x/xVec3.h"
#include "generated/RT/Engine/Game/zFMV.cpp"
#include "generated/RT/Engine/Game/zFXRibbonPool.cpp"
#include "generated/RT/Engine/Game/zFXScript.cpp"
#include "RT/Engine/Game/zParticleGenerator.h"
#include "RT/Engine/Game/zObjectGenerator.h"
#include "generated/RT/Engine/Game/zFXScriptSpawnPt.cpp"
#include "generated/RT/Engine/Game/zFXScriptSpawnPtMgr.cpp"
#include "RT/Engine/Game/zFXScriptSpawnPt.h"
#include "generated/RT/Engine/Game/zGameExtras.cpp"
#include "generated/RT/Engine/Game/zGameState.cpp"
#include "generated/RT/Engine/Game/zGradientCurve.cpp"
#include "PowerPC_EABI_Support/Msl/Msl_C++/MSL_Common/Include/algorithm"
#include "generated/RT/Engine/Game/zGust.cpp"
#include "generated/RT/Engine/Game/zHitParameters.cpp"
#include "generated/RT/Engine/Game/zInteraction.cpp"
#include "RT/Engine/Game/zInteraction.h"
#include "RT/Engine/Core/x/xMath3.h"
#include "RT/Engine/Game/zWallNetPosition.h"
#include "generated/RT/Engine/Game/zIWallNet.cpp"
#include "RT/Engine/Game/zWallNet.h"
#include "RT/Engine/Game/zWallNetCollis.h"
#include "generated/RT/Engine/Game/zJSPExtraData.cpp"
#include "generated/RT/Engine/Game/zLaser.cpp"
#include "RT/Engine/Game/zPlayer.h"
#include "RT/Engine/Game/zTarget.h"
#include "NG/Source/Tools/Havok/source/Physics/Internal/Collide/BroadPhase/hkpBroadPhaseCastCollector.h"
#include "generated/RT/Engine/Game/zLaserScanner.cpp"
#include "RT/Engine/Core/x/xVec3Inlines.h"
#include "RT/Engine/Game/zFloatingCollectible.h"
#include "generated/RT/Engine/Game/zLensFlare.cpp"
#include "NG/Source/Engine/Math/CRTMathOverride.h"
#include "NG/Source/Engine/Basic/Color.h"
#include "NG/Source/Engine/Math/Matrix.h"
#include "RT/Engine/Game/zCam.h"
#include "generated/RT/Engine/Game/zLocatorEntity.cpp"
#include "NG/Source/Engine/System/Module.h"
#include "RT/Engine/Game/zMainOGModule.cpp"
#include "NG/Source/Engine/IO/MediaIO.h"
#include "generated/RT/Engine/Game/zMain.cpp"
#include "NG/Source/Engine/IO/File.h"
#include "RT/Engine/Game/zMainLanguageScreen.cpp"
#include "generated/RT/Engine/Game/zMenu.cpp"
#include "generated/RT/Engine/Game/zMission.cpp"
#include "generated/RT/Engine/Game/zMissionBeacon.cpp"
#include "RT/Engine/Game/zModuleDebugMetrics.cpp"
#include "generated/RT/Engine/Game/zModuleExample.cpp"
#include "generated/RT/Engine/Game/zModuleGradientCurve.cpp"
#include "generated/RT/Engine/Game/zModuleMgr.cpp"
#include "RT/Engine/Game/zModuleMgr.h"
#include "RT/Engine/Game/zModuleParSink.cpp"
#include "generated/RT/Engine/Game/zNPCAnimViewer.cpp"
#include "generated/RT/Engine/Game/zNPCAxiomHuman.cpp"
#include "RT/Engine/Game/zNPCType.h"
#include "RT/Engine/Game/zNPCState.h"
#include "RT/Engine/Game/zNPCEntity.h"
#include "RT/Engine/Game/zNPCCommonStates.h"
#include "RT/Engine/Game/zNPCSteeringControls.h"
#include "RT/Engine/Game/zNPCComponent.h"
#include "generated/RT/Engine/Game/zNPCBase.cpp"
#include "RT/Engine/Game/zNPCExtraModel.h"
#include "RT/Engine/Game/zNPCCombat.h"
#include "RT/Engine/Game/zNPCSteering.h"
#include "RT/Engine/Game/zNPCPerception.h"
#include "RT/Engine/Game/zNPCInfoNode.h"
#include "generated/RT/Engine/Game/zNPCCharger.cpp"
#include "generated/RT/Engine/Game/zNPCCombat.cpp"
#include "generated/RT/Engine/Game/zNPCCommonStates.cpp"
#include "RT/Engine/Game/zCommonPlayer.h"
#include "generated/RT/Engine/Game/zNPCEntity.cpp"
#include "NG/Source/Tools/Havok/source/Physics/Collide/Shape/hkpShape.h"
#include "NG/Source/Tools/Havok/source/Common/Base/Math/Vector/Gc/hkGcVector4.inl"
#include "generated/RT/Engine/Game/zNPCEve.cpp"
#include "RT/Engine/Game/zNPCEve.h"
#include "RT/Engine/Core/x/xCam.h"
#include "RT/Engine/Game/zWallePlayer.h"
#include "generated/RT/Engine/Game/zNPCExtraModel.cpp"
#include "generated/RT/Engine/Game/zNPCFX.cpp"
#include "RT/Engine/Game/zNPCFX.h"
#include "generated/RT/Engine/Game/zNPCGenericStates.cpp"
#include "RT/Engine/Game/zNPCSteeringOld.h"
#include "RT/Engine/Game/zNPCStateMachine.h"
#include "RT/Engine/Game/zNPCGroupBase.cpp"
#include "RT/Engine/Game/zNPCGroupBase.h"
#include "generated/RT/Engine/Game/zNPCGroupCentipede.cpp"
#include "RT/Engine/Game/zNPCHelper.cpp"
#include "RT/Engine/Game/zNPCInfoNode.cpp"
#include "generated/RT/Engine/Game/zNPCManager.cpp"
#include "RT/Engine/Game/zNPCGroupType.h"
#include "generated/RT/Engine/Game/zNPCMowbot.cpp"
#include "RT/Engine/Game/zNPCDefinitions.h"
#include "generated/RT/Engine/Game/zNPCNinjaManager.cpp"
#include "generated/RT/Engine/Game/zNPCPerception.cpp"
#include "generated/RT/Engine/Game/zNPCPuppet.cpp"
#include "RT/Engine/Game/zNPCSteeringGeneric.h"
#include "generated/RT/Engine/Game/zNPCStandardStates.cpp"
#include "generated/RT/Engine/Game/zNPCState.cpp"
#include "generated/RT/Engine/Game/zNPCStateMachine.cpp"
#include "generated/RT/Engine/Game/zNPCSteering.cpp"
#include "generated/RT/Engine/Game/zNPCSteeringControls.cpp"
#include "NG/Source/Tools/Havok/source/Common/Base/Math/Matrix/hkMatrix3.inl"
#include "NG/Source/Tools/Havok/source/Common/Base/Math/Matrix/hkTransform.inl"
#include "NG/Source/Tools/Havok/source/Physics/Collide/Agent/Collidable/hkpCollidable.h"
#include "NG/Source/Tools/Havok/source/Physics/Collide/Agent/Collidable/hkpCollidable.inl"
#include "NG/Source/Tools/Havok/source/Physics/Collide/Query/Collector/PointCollector/hkpClosestCdPointCollector.inl"
#include "NG/Source/Tools/Havok/source/Physics/Dynamics/World/hkpWorld.inl"
#include "generated/RT/Engine/Game/zNPCSteeringGeneric.cpp"
#include "generated/RT/Engine/Game/zNPCSteward.cpp"
#include "generated/RT/Engine/Game/zNPCSwarmMean.cpp"
#include "generated/RT/Engine/Game/zNPCTrapProjectile.cpp"
#include "RT/Engine/Game/zNPCType.cpp"
#include "generated/RT/Engine/Game/zNPCUpdateLOD.cpp"
#include "generated/RT/Engine/Game/zNPCZeroPointStates.cpp"
#include "generated/RT/Engine/Game/zOneLiner.cpp"
#include "generated/RT/Engine/Game/zOneLinerSystem.cpp"
#include "RT/Engine/Game/zOption.cpp"
#include "RT/Engine/Game/zOtherAsset.cpp"
#include "generated/RT/Engine/Game/zParticleGenerator.cpp"
#include "generated/RT/Engine/Game/zParticleGeneratorSpawnPt.cpp"
#include "generated/RT/Engine/Game/zObjectGenerator.cpp"
#include "generated/RT/Engine/Game/zObjectGeneratorSpawnPt.cpp"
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
// __dt__Q25World28_OGFloatingCollectibleEntityFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800CFC70, size 0x40
// __dt__Q25World28_OGFloatingCollectibleSchemaFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800D6CB0, size 0x58
// __dt__Q25World21_OGFMVReferenceEntityFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800D6E00, size 0x40
// __dt__Q25World21_OGFMVReferenceSchemaFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800D75C0, size 0x58
// __dt__Q25World22_OGFXScriptAssetEntityFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800D7710, size 0x40
// __dt__Q25World22_OGFXScriptAssetSchemaFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800D7FD0, size 0x58
// __dt__Q25World29_OGFXScriptSpawnPtAssetEntityFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800D8120, size 0x40
// __dt__Q25World29_OGFXScriptSpawnPtAssetSchemaFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800DC590, size 0x40
// __dt__Q219zFXScriptSpawnPtMgr9SpawnSlotFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800DC610, size 0x154
// TODO: __ct__Q219zFXScriptSpawnPtMgr9SpawnSlotFv

// 0x800DEA20, size 0x58
// __dt__Q25World13_OGGustEntityFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800DEB70, size 0x40
// __dt__Q25World13_OGGustSchemaFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800DFF90, size 0x58
// __dt__Q25World20_OGSwitchLeverEntityFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800E00E0, size 0x40
// __dt__Q25World20_OGSwitchLeverSchemaFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800E0180, size 0x58
// __dt__Q25World15_OGLaunchEntityFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800E02D0, size 0x40
// __dt__Q25World15_OGLaunchSchemaFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800E0A70, size 0x40
// __dt__12zInteractionFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800E1390, size 0x40
// __dt__19zTriggerInteractionFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800E4DB0, size 0x58
// __dt__Q25World23_OGJSP_Extra_DataEntityFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800E4F00, size 0x40
// __dt__Q25World23_OGJSP_Extra_DataSchemaFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800E5750, size 0x4
// __ct__10hkRotationFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800E5A00, size 0x40
// __dt__16zLaserLOSCheckerFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800E60B0, size 0x28
zLaser::zLaserLOSCombinedCollector::zLaserLOSCombinedCollector() {

}

// 0x800E60E0, size 0x40
// __dt__Q26zLaser26zLaserLOSCombinedCollectorFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800E78F0, size 0x40
// __dt__Q215zLaserScannerNS28zLaserScannerLOSHitCollectorFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800E7990, size 0x58
// __dt__Q25World18_OGLensFlareEntityFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800E7AE0, size 0x40
// __dt__Q25World18_OGLensFlareSchemaFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800E7B80, size 0x58
// __dt__Q25World25_OGLensFlareSpawnPtEntityFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800E7CD0, size 0x40
// __dt__Q25World25_OGLensFlareSpawnPtSchemaFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800E8B60, size 0x58
// __dt__Q25World16_OGLocatorEntityFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800E8CB0, size 0x40
// __dt__Q25World16_OGLocatorSchemaFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800EA680, size 0x40
// __dt__Q28EngineOG13zMainOGModuleFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800EAE60, size 0x40
// __dt__10zScaleformFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800ED830, size 0x58
// __dt__Q25World18_OGMissionOGEntityFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800ED980, size 0x40
// __dt__Q25World18_OGMissionOGSchemaFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800EDA20, size 0x58
// __dt__Q25World15_OGTaskOGEntityFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800EDB70, size 0x40
// __dt__Q25World15_OGTaskOGSchemaFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800EED40, size 0x40
// __dt__Q25World41xOGSchema<Q25World20_MissionBeaconEntity>Fv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800EF3B0, size 0x40
// __dt__Q218ModuleDebugMetrics16zMODDebugMetricsFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800EF4B0, size 0x40
// __dt__Q213ModuleExample11zMODExampleFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800EF610, size 0x58
// __dt__Q25World22_OGGradientCurveEntityFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800EF760, size 0x40
// __dt__Q25World22_OGGradientCurveSchemaFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800EF970, size 0x40
// __dt__Q213GradientCurve20zModuleGradientCurveFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800F01D0, size 0x58
// __dt__Q25World21_OGParticleSinkEntityFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800F0320, size 0x40
// __dt__Q25World21_OGParticleSinkSchemaFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x800F0360, size 0x40
// __dt__14zModuleParSinkFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80104D40, size 0xADC
// __dt__24NPCChargerPointCollectorFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80105820, size 0xADC
// __dt__20NPCEvePointCollectorFv: defined inline in a header, emitted at the end of WAD02.cpp

#ifdef NON_MATCHING
// 0x801079F0, size 0x54. Compiles, but does not match the original code.
zLaser::zLaser() {
    *(int *)((char *)this + 0x84) = (int)__vt__12zRunEntLaser;
}
#endif

// 0x80107A50, size 0x44
zRunEntLaser::zRunEntLaser() {
}

// 0x80107AA0, size 0x40
// __dt__14zRuntimeEntityFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80107AE0, size 0x40
// __dt__12zRunEntLaserFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80107B20, size 0x40
// __dt__6zLaserFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80107B60, size 0x40
// __dt__8zNPCBaseFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80109BC0, size 0x40
// __dt__Q29zNPCEveNS22zNPCEveLOSHitCollectorFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x8011E250, size 0x40
// __dt__11zNPCManagerFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80123220, size 0x40
// __dt__21zNPCCollisionListenerFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80125940, size 0x40
// __dt__Q25World97xOGSchema<Q25World76NPCNGEntity<Q24Sext10AnimViewer,1538195659,4294967292,1233191684,4294967292>>Fv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x801259E0, size 0x58
// __dt__Q25World18_OGSwarmMeanEntityFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80125B30, size 0x40
// __dt__Q25World18_OGSwarmMeanSchemaFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80125B70, size 0x40
// __dt__Q25World86xOGSchema<Q25World65NPCNGEntity<Q24Sext3Eve,1195444,4294967292,1233191692,4294967292>>Fv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80125BB0, size 0x40
// __dt__Q25World97xOGSchema<Q25World76NPCNGEntity<Q24Sext10AxiomHuman,3635334321,4294967292,1233191696,4294967292>>Fv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80125BF0, size 0x40
// __dt__Q25World93xOGSchema<Q25World72NPCNGEntity<Q24Sext7Charger,2281628538,4294967292,1233191700,4294967292>>Fv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80125C30, size 0x40
// __dt__Q25World92xOGSchema<Q25World71NPCNGEntity<Q24Sext6Puppet,2016572344,4294967292,1233191712,4294967292>>Fv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80125C70, size 0x40
// __dt__Q25World93xOGSchema<Q25World72NPCNGEntity<Q24Sext7Steward,3829201948,4294967292,1233191716,4294967292>>Fv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80125CB0, size 0x40
// __dt__Q25World101xOGSchema<Q25World80NPCNGEntity<Q24Sext14TrapProjectile,2203609314,4294967292,1233191704,4294967292>>Fv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80125CF0, size 0x40
// __dt__Q25World91xOGSchema<Q25World70NPCNGEntity<Q24Sext6Mowbot,490718550,4294967292,1233191720,4294967292>>Fv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80125D90, size 0x58
// __dt__Q25World26_OGNPCGroupCentipedeEntityFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80125EE0, size 0x40
// __dt__Q25World26_OGNPCGroupCentipedeSchemaFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80125F80, size 0x58
// __dt__Q25World23_OGNPCGroupCircleEntityFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x801260D0, size 0x40
// __dt__Q25World23_OGNPCGroupCircleSchemaFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80126170, size 0x58
// __dt__Q25World30_OGNPCGroupSpaceInvadersEntityFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x801262C0, size 0x40
// __dt__Q25World30_OGNPCGroupSpaceInvadersSchemaFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80126300, size 0x40
// __dt__Q25World100xOGSchema<Q25World79NPCNGEntity<Q24Sext13DetectorHuman,3658887007,4294967292,1233191708,4294967292>>Fv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80126340, size 0x40
// __dt__16zNPCNinjaManagerFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80126810, size 0x58
// __dt__Q25World23_OGNPC_PerceptionEntityFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80126960, size 0x40
// __dt__Q25World23_OGNPC_PerceptionSchemaFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80129A50, size 0x40
// __dt__24zNPCPerceptionLOSCheckerFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80135720, size 0x24
// __ct__14hkContactPointFRC14hkContactPoint: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80135900, size 0x484
// __dt__43zNPCSteeringFollowPlayerClosestHitCollectorFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80140520, size 0x40
// __dt__27zNPCCombatCollisionListenerFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x8014C280, size 0x58
// __dt__Q25World17_OGOneLinerEntityFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x8014C3D0, size 0x40
// __dt__Q25World17_OGOneLinerSchemaFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x8014C780, size 0x40
// __dt__8zSoundFXFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x8014D260, size 0x40
// __dt__14OneLinerModuleFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x8014D330, size 0x58
// __dt__Q25World15_OGOptionEntityFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x8014D480, size 0x40
// __dt__Q25World15_OGOptionSchemaFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x8014DDF0, size 0x58
// __dt__Q25World16_OGPointerEntityFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x8014DF40, size 0x40
// __dt__Q25World16_OGPointerSchemaFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x8014DFE0, size 0x58
// __dt__Q25World17_OGRawAssetEntityFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x8014E130, size 0x40
// __dt__Q25World17_OGRawAssetSchemaFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x8014E1D0, size 0x58
// __dt__Q25World15_OGMarkerEntityFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x8014E320, size 0x40
// __dt__Q25World15_OGMarkerSchemaFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x8014E3C0, size 0x58
// __dt__Q25World27_OGparticle_generatorEntityFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x8014E510, size 0x40
// __dt__Q25World27_OGparticle_generatorSchemaFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x8014F390, size 0x58
// __dt__Q25World28_OGPartGenSpawnPtAssetEntityFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x8014F4E0, size 0x40
// __dt__Q25World28_OGPartGenSpawnPtAssetSchemaFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x8014F5C0, size 0x58
// __dt__Q25World25_OGobject_generatorEntityFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x8014F710, size 0x40
// __dt__Q25World25_OGobject_generatorSchemaFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x801503B0, size 0x58
// __dt__Q25World27_OGObjGenSpawnPtAssetEntityFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80150500, size 0x40
// __dt__Q25World27_OGObjGenSpawnPtAssetSchemaFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80152B80, size 0x40
// __dt__20zFloatingCollectibleFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80152BC0, size 0x40
// __dt__10zNPCEntityFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80152C00, size 0x40
// __dt__18zParticleGeneratorFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80152C40, size 0x40
// __dt__16zObjectGeneratorFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80152C80, size 0x40
// __dt__5zGustFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80152CC0, size 0x40
// __dt__12zSwitchLeverFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80152D00, size 0x68
// __dt__7zNPCEveFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80152D70, size 0x40
// __dt__16zNPCEveMainStateFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80152DB0, size 0x40
// __dt__10zLensFlareFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80152DF0, size 0x40
// __dt__17zLensFlareSpawnPtFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80152E30, size 0x40
// __dt__14zMissionBeaconFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80152E70, size 0x5C
// __dt__Q25World20_MissionBeaconEntityFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80152ED0, size 0x40
// __dt__14zNPCAnimViewerFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80152F10, size 0x40
// __dt__14zNPCAxiomHumanFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80152F50, size 0x40
// __dt__18zNPCHumanMainStateFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80152F90, size 0x40
// __dt__11zNPCChargerFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80152FD0, size 0x40
// __dt__20zNPCChargerMainStateFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80153010, size 0x40
// __dt__13zNPCGroupBaseFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80153050, size 0x40
// __dt__18zNPCGroupCentipedeFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80153090, size 0x40
// __dt__11zNPCStewardFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x801530D0, size 0x40
// __dt__10zNPCMowbotFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80153110, size 0x84
// __dt__21zNPCMowbotAttackStateFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x801531A0, size 0x84
// __dt__20zNPCMowbotCleanStateFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80153230, size 0x40
// __dt__10zNPCPuppetFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80153270, size 0x40
// __dt__13zNPCSwarmMeanFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x801532B0, size 0x40
// __dt__18zNPCTrapProjectileFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x801532F0, size 0x40
// __dt__27zNPCTrapProjectileMainStateFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80153330, size 0x54
// __dt__28zNPCSteeringCollisionHandlerFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80155180, size 0x40
// __dt__Q28EngineOG9SceneDataFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x801551C0, size 0x40
// __dt__Q28Graphics18MaterialDepotSpaceFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80155200, size 0x40
// __dt__Q28Graphics10ScreenViewFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80157C40, size 0x40
// __dt__15zNPCGroupCircleFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80157C80, size 0x40
// __dt__22zNPCGroupSpaceInvadersFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x8015BCE0, size 0x5C
// __dt__Q25World79NPCNGEntity<Q24Sext13DetectorHuman,3658887007,4294967292,1233191708,4294967292>Fv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x8015BD40, size 0x5C
// __dt__Q25World70NPCNGEntity<Q24Sext6Mowbot,490718550,4294967292,1233191720,4294967292>Fv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x8015BDA0, size 0x5C
// __dt__Q25World80NPCNGEntity<Q24Sext14TrapProjectile,2203609314,4294967292,1233191704,4294967292>Fv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x8015BE00, size 0x5C
// __dt__Q25World72NPCNGEntity<Q24Sext7Steward,3829201948,4294967292,1233191716,4294967292>Fv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x8015BE60, size 0x5C
// __dt__Q25World71NPCNGEntity<Q24Sext6Puppet,2016572344,4294967292,1233191712,4294967292>Fv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x8015BEC0, size 0x5C
// __dt__Q25World72NPCNGEntity<Q24Sext7Charger,2281628538,4294967292,1233191700,4294967292>Fv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x8015BF20, size 0x5C
// __dt__Q25World76NPCNGEntity<Q24Sext10AxiomHuman,3635334321,4294967292,1233191696,4294967292>Fv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x8015BF80, size 0x5C
// __dt__Q25World65NPCNGEntity<Q24Sext3Eve,1195444,4294967292,1233191692,4294967292>Fv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x8015BFE0, size 0x5C
// __dt__Q25World76NPCNGEntity<Q24Sext10AnimViewer,1538195659,4294967292,1233191684,4294967292>Fv: defined inline in a header, emitted at the end of WAD02.cpp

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


// Instances of templates
// 0x800E7EF0, size 0x10, line 72
template<> float Math::max<float>(float a0, float a1) {
    if (a0 > a1) {
        return a0;
    }
    return a1;
}

// 0x80155240, size 0x58, line 45
template<> zNPCBase *zNPCType::sAllocateNPC<zNPCAnimViewer>() {
    void *t1 = xMemAlloc((Memory::GlobalHeapEnum)0, 128, 0, (eMemMgrTag)16);
    if (t1) {
        __ct__8zNPCBaseFv(t1);
        *(int *)((char *)t1 + 0x1c) = (int)__vt__14zNPCAnimViewer;
    }
    return (zNPCBase *)t1;
}

// 0x801552A0, size 0x6C, line 45
template<> zNPCBase *zNPCType::sAllocateNPC<zNPCSwarmMean>() {
    void *t1 = xMemAlloc((Memory::GlobalHeapEnum)0, 1984, 0, (eMemMgrTag)16);
    if (t1) {
        __ct__8zNPCBaseFv(t1);
        *(int *)((char *)t1 + 0x1c) = (int)__vt__13zNPCSwarmMean;
        *(int *)((char *)t1 + 0x77c) = 0;
        *(unsigned char *)((char *)t1 + 0x7b8) = 0;
        *(unsigned char *)((char *)t1 + 0x7b9) = 0;
        *(int *)((char *)t1 + 0x7b4) = 0;
    }
    return (zNPCBase *)t1;
}

// 0x801553A0, size 0x58, line 45
template<> zNPCBase *zNPCType::sAllocateNPC<zNPCAxiomHuman>() {
    void *t1 = xMemAlloc((Memory::GlobalHeapEnum)0, 128, 0, (eMemMgrTag)16);
    if (t1) {
        __ct__8zNPCBaseFv(t1);
        *(int *)((char *)t1 + 0x1c) = (int)__vt__14zNPCAxiomHuman;
    }
    return (zNPCBase *)t1;
}

// 0x80155400, size 0x58, line 45
template<> zNPCBase *zNPCType::sAllocateNPC<zNPCCharger>() {
    void *t1 = xMemAlloc((Memory::GlobalHeapEnum)0, 128, 0, (eMemMgrTag)16);
    if (t1) {
        __ct__8zNPCBaseFv(t1);
        *(int *)((char *)t1 + 0x1c) = (int)__vt__11zNPCCharger;
    }
    return (zNPCBase *)t1;
}

// 0x80155460, size 0x58, line 45
template<> zNPCBase *zNPCType::sAllocateNPC<zNPCPuppet>() {
    void *t1 = xMemAlloc((Memory::GlobalHeapEnum)0, 128, 0, (eMemMgrTag)16);
    if (t1) {
        __ct__8zNPCBaseFv(t1);
        *(int *)((char *)t1 + 0x1c) = (int)__vt__10zNPCPuppet;
    }
    return (zNPCBase *)t1;
}

// 0x801554C0, size 0x58, line 45
template<> zNPCBase *zNPCType::sAllocateNPC<zNPCSteward>() {
    void *t1 = xMemAlloc((Memory::GlobalHeapEnum)0, 136, 0, (eMemMgrTag)16);
    if (t1) {
        __ct__8zNPCBaseFv(t1);
        *(int *)((char *)t1 + 0x1c) = (int)__vt__11zNPCSteward;
    }
    return (zNPCBase *)t1;
}

// 0x80155520, size 0x58, line 45
template<> zNPCBase *zNPCType::sAllocateNPC<zNPCTrapProjectile>() {
    void *t1 = xMemAlloc((Memory::GlobalHeapEnum)0, 144, 0, (eMemMgrTag)16);
    if (t1) {
        __ct__8zNPCBaseFv(t1);
        *(int *)((char *)t1 + 0x1c) = (int)__vt__18zNPCTrapProjectile;
    }
    return (zNPCBase *)t1;
}

// 0x80155580, size 0x58, line 45
template<> zNPCBase *zNPCType::sAllocateNPC<zNPCMowbot>() {
    void *t1 = xMemAlloc((Memory::GlobalHeapEnum)0, 128, 0, (eMemMgrTag)16);
    if (t1) {
        __ct__8zNPCBaseFv(t1);
        *(int *)((char *)t1 + 0x1c) = (int)__vt__10zNPCMowbot;
    }
    return (zNPCBase *)t1;
}

// 0x800F3540, size 0x128, line 79
template<> zNPCOneShotAnimAction *zNPCState::Create<zNPCOneShotAnimAction>(const char *a0) {
    void *t1 = zNPCManager::factory.AllocMem(104, (eFactoryMemType)1);
    void *v1 = t1;
    if (!t1) {
        v1 = 0;
    } else if (t1) {
        *(int *)((char *)t1 + 0x8) = 0;
        *(unsigned char *)((char *)t1 + 0x14) = 0;
        *(int *)((char *)t1 + 0x10) = (int)__vt__21zNPCOneShotAnimAction;
        *(int *)((char *)t1 + 0x40) = (int)__vt__19zNPCSteeringControl;
        *(int *)((char *)t1 + 0x30) = 0;
        *(int *)((char *)t1 + 0x18) = 0;
        *(int *)((char *)t1 + 0x1c) = 0;
        *(int *)((char *)t1 + 0x20) = 1;
        *(float *)((char *)t1 + 0x34) = 8.0f;
        *(unsigned char *)((char *)t1 + 0x38) |= 224;
        *(int *)((char *)t1 + 0x40) = (int)__vt__23zNPCSteeringStopControl;
        *(float *)((char *)t1 + 0x44) = 10.0f;
        *(float *)((char *)t1 + 0x54) = 0.2f;
        *(float *)((char *)t1 + 0x58) = 0.0f;
        *(unsigned char *)((char *)t1 + 0x64) = 0;
        *(unsigned char *)((char *)t1 + 0x65) = 1;
        *(const char **)((char *)t1 + 0x48) = zNPCOneShotAnimAction___ct();
        *(int *)((char *)v1 + 0x4c) = xStrHash(zNPCOneShotAnimAction___ct());
        *(float *)((char *)v1 + 0x54) = 0.2f;
        *(float *)((char *)v1 + 0x58) = 0.0f;
        *(int *)((char *)v1 + 0x50) = 0;
        *(int *)((char *)v1 + 0x20) = 0;
    }
    ((VObj_10_3_663C *)v1)->f3();
    return (zNPCOneShotAnimAction *)v1;
}

// 0x800F8390, size 0x20C, line 79
template<> zNPCSeekAction *zNPCState::Create<zNPCSeekAction>(const char *a0) {
    zNPCSeekAction *v1 = zNPCCreate<zNPCSeekAction>();
    return v1;
}

// 0x80123000, size 0x220, line 79
template<> zNPCMowbotCleanState *zNPCState::Create<zNPCMowbotCleanState>(const char *a0) {
    zNPCMowbotCleanState *v1 = zNPCCreate<zNPCMowbotCleanState>();
    return v1;
}

// 0x801555E0, size 0x5C, line 32
template<> zNPCGroupBase *zNPCGroupType::sAllocateNPCGroup<zNPCGroupCentipede>() {
    void *t1 = xMemAlloc((Memory::GlobalHeapEnum)0, 88, 0, (eMemMgrTag)16);
    if (t1) {
        *(int *)((char *)t1 + 0x20) = 0;
        *(int *)((char *)t1 + 0x24) = 0;
        *(int *)((char *)t1 + 0x1c) = (int)__vt__18zNPCGroupCentipede;
        *(float *)((char *)t1 + 0x48) = -1.0f;
    }
    return (zNPCGroupBase *)t1;
}

// 0x80155640, size 0x50, line 32
template<> zNPCGroupBase *zNPCGroupType::sAllocateNPCGroup<zNPCGroupCircle>() {
    void *t1 = xMemAlloc((Memory::GlobalHeapEnum)0, 48, 0, (eMemMgrTag)16);
    if (t1) {
        *(int *)((char *)t1 + 0x20) = 0;
        *(int *)((char *)t1 + 0x24) = 0;
        *(int *)((char *)t1 + 0x1c) = (int)__vt__15zNPCGroupCircle;
    }
    return (zNPCGroupBase *)t1;
}

// 0x80155690, size 0x50, line 32
template<> zNPCGroupBase *zNPCGroupType::sAllocateNPCGroup<zNPCGroupSpaceInvaders>() {
    void *t1 = xMemAlloc((Memory::GlobalHeapEnum)0, 48, 0, (eMemMgrTag)16);
    if (t1) {
        *(int *)((char *)t1 + 0x20) = 0;
        *(int *)((char *)t1 + 0x24) = 0;
        *(int *)((char *)t1 + 0x1c) = (int)__vt__22zNPCGroupSpaceInvaders;
    }
    return (zNPCGroupBase *)t1;
}


// Functions that only exist as inline definitions in the class. Calling them
// here makes the compiler emit them, as the original unit did.
#pragma dont_inline on
void emit_RTWAD02_0(const xBase *a0) { xBaseIsEnabled(a0); }
void emit_RTWAD02_1(zNPCBase *p) { p->zNPCBase::GetTypeEnum(); }
void emit_RTWAD02_2(xBase *a0, xBase *a1, unsigned int a2) { zEntEvent(a0, a1, a2); }
void emit_RTWAD02_3(const xVec3 *p, const xVec3 &a0) { p->xVec3::DistanceXZ(a0); }
void emit_RTWAD02_4(zParticleSystem *p) { p->zParticleSystem::~zParticleSystem(); }
void emit_RTWAD02_5(zObjectSystem *p) { p->zObjectSystem::~zObjectSystem(); }
void emit_RTWAD02_6(zFXScriptSpawnPt *p) { p->zFXScriptSpawnPt::~zFXScriptSpawnPt(); }
void emit_RTWAD02_7(const zWallNet *p, int a0) { p->zWallNet::GetTriangle(a0); }
void emit_RTWAD02_8(zWallNetCollis *p) { p->zWallNetCollis::SetNoCollision(); }
void emit_RTWAD02_9(zPlayer *p) { p->zPlayer::IsWallePlayer(); }
void emit_RTWAD02_10(hkpBroadPhaseCastCollector *p) { p->hkpBroadPhaseCastCollector::~hkpBroadPhaseCastCollector(); }
void emit_RTWAD02_11(xVec3 &a0, const xVec3 &a1, const xVec3 &a2, float a3) { xVec3AddScaled(a0, a1, a2, a3); }
void emit_RTWAD02_12(xVec3 &a0) { xVec3NormalizeSafe(a0); }
void emit_RTWAD02_13(Math::Matrix43 *p, float a0, float a1, float a2) { p->Math::Matrix43::SetPos(a0, a1, a2); }
void emit_RTWAD02_14(const zCam *p) { p->zCam::IsFPSCamera(); }
void emit_RTWAD02_15(const zCam *p) { p->zCam::IsAimingCamera(); }
void emit_RTWAD02_16(System::Module *p) { p->System::Module::~Module(); }
void emit_RTWAD02_17(IO::MediaMogul *p, IO::OGCallbacks *a0) { IO::MediaMogul::SetDirtyDiscCallBack(a0); }
void emit_RTWAD02_18(zNPCStateResult *p) { p->zNPCStateResult::DoneMsg(); }
void emit_RTWAD02_19(const zNPCStateResult *p, const zNPCStateResult &a0) { p->zNPCStateResult::operator==(a0); }
void emit_RTWAD02_20(zNPCState *p) { p->zNPCState::GetNPCEntity(); }
void emit_RTWAD02_21(zNPCState *p) { p->zNPCState::GetNPCPerception(); }
void emit_RTWAD02_22(zNPCState *p) { p->zNPCState::GetNPCCombat(); }
void emit_RTWAD02_23(const zNPCEntity *p) { p->zNPCEntity::GetPosition(); }
void emit_RTWAD02_24(const zNPCEntity *p) { p->zNPCEntity::GetOldPosition(); }
void emit_RTWAD02_25(const zNPCEntity *p) { p->zNPCEntity::GetVelocity(); }
void emit_RTWAD02_26(zNPCEntity *p, const xVec3 *a0) { p->zNPCEntity::GetDistance2(a0); }
void emit_RTWAD02_27(const zNPCEntity *p) { p->zNPCEntity::GetBoundRadiusXZ(); }
void emit_RTWAD02_28(zNPCActionAnim *p, const char *a0, float a1, float a2) { p->zNPCActionAnim::Init(a0, a1, a2); }
void emit_RTWAD02_29(zNPCSeekAction *p, const xEnt *a0) { p->zNPCSeekAction::SetDestinationEnt(a0); }
void emit_RTWAD02_30(zNPCSteeringVecLimiter *p, float a0, float a1, float a2) { p->zNPCSteeringVecLimiter::Set(a0, a1, a2); }
void emit_RTWAD02_31(zNPCSteeringControl *p) { p->zNPCSteeringControl::NPCEntity(); }
void emit_RTWAD02_32(hkpShape *p, unsigned long a0) { hkpShape::operator new(a0); }
void emit_RTWAD02_33(const hkVector4 *p) { p->hkVector4::lengthSquared3(); }
void emit_RTWAD02_34(zNPCEve *p) { p->zNPCEve::CanShoot(); }
void emit_RTWAD02_35(hkMatrix3 *p, const hkVector4 &a0, const hkVector4 &a1, const hkVector4 &a2) { p->hkMatrix3::setCols(a0, a1, a2); }
void emit_RTWAD02_36(hkMatrix3 *p) { p->hkMatrix3::setIdentity(); }
void emit_RTWAD02_37(hkTransform *p, const hkVector4 &a0) { p->hkTransform::setTranslation(a0); }
void emit_RTWAD02_38(hkTransform *p, const hkRotation &a0) { p->hkTransform::setRotation(a0); }
void emit_RTWAD02_39(hkpCollidable *p, unsigned long a0) { hkpCollidable::operator new(a0); }
void emit_RTWAD02_40(hkpCollidable *p, const hkpShape *a0, const hkTransform *a1, int a2) { ::new (p) hkpCollidable(a0, a1, a2); }
void emit_RTWAD02_41(hkpCollidable *p) { p->hkpCollidable::~hkpCollidable(); }
void emit_RTWAD02_42(hkpClosestCdPointCollector *p) { p->hkpClosestCdPointCollector::~hkpClosestCdPointCollector(); }
void emit_RTWAD02_43(const hkpClosestCdPointCollector *p) { p->hkpClosestCdPointCollector::hasHit(); }
void emit_RTWAD02_44(const hkpClosestCdPointCollector *p) { p->hkpClosestCdPointCollector::getHit(); }
void emit_RTWAD02_45(hkpWorld *p) { p->hkpWorld::getCollisionInput(); }
void emit_RTWAD02_46(zLocator *p) { p->zLocator::~zLocator(); }
void emit_RTWAD02_47(zObjectGeneratorSpawnPt *p) { p->zObjectGeneratorSpawnPt::~zObjectGeneratorSpawnPt(); }
void emit_RTWAD02_48(zParticleGeneratorSpawnPt *p) { p->zParticleGeneratorSpawnPt::~zParticleGeneratorSpawnPt(); }
void emit_RTWAD02_49(zFXScript *p) { p->zFXScript::~zFXScript(); }
void emit_RTWAD02_50(hkpCharacterProxyListener *p, const hkArray<hkpRootCdPoint> &a0, hkpSimplexSolverInput &a1) { p->hkpCharacterProxyListener::processConstraintsCallback(a0, a1); }
void emit_RTWAD02_51(hkpCharacterProxyListener *p, const hkpRootCdPoint &a0) { p->hkpCharacterProxyListener::contactPointAddedCallback(a0); }
void emit_RTWAD02_52(Graphics::View *p) { p->Graphics::View::~View(); }
void emit_RTWAD02_53(Graphics::Scene *p) { p->Graphics::Scene::~Scene(); }
void emit_RTWAD02_54(Graphics::Space *p) { p->Graphics::Space::~Space(); }
void emit_RTWAD02_55(World::_OGFloatingCollectibleEntity *p) { p->World::_OGFloatingCollectibleEntity::~_OGFloatingCollectibleEntity(); }
void emit_RTWAD02_56(World::_OGFloatingCollectibleSchema *p) { p->World::_OGFloatingCollectibleSchema::~_OGFloatingCollectibleSchema(); }
void emit_RTWAD02_57(World::_OGFMVReferenceEntity *p) { p->World::_OGFMVReferenceEntity::~_OGFMVReferenceEntity(); }
void emit_RTWAD02_58(World::_OGFMVReferenceSchema *p) { p->World::_OGFMVReferenceSchema::~_OGFMVReferenceSchema(); }
void emit_RTWAD02_59(World::_OGFXScriptAssetEntity *p) { p->World::_OGFXScriptAssetEntity::~_OGFXScriptAssetEntity(); }
void emit_RTWAD02_60(World::_OGFXScriptAssetSchema *p) { p->World::_OGFXScriptAssetSchema::~_OGFXScriptAssetSchema(); }
void emit_RTWAD02_61(World::_OGFXScriptSpawnPtAssetEntity *p) { p->World::_OGFXScriptSpawnPtAssetEntity::~_OGFXScriptSpawnPtAssetEntity(); }
void emit_RTWAD02_62(World::_OGFXScriptSpawnPtAssetSchema *p) { p->World::_OGFXScriptSpawnPtAssetSchema::~_OGFXScriptSpawnPtAssetSchema(); }
void emit_RTWAD02_63(zFXScriptSpawnPtMgr::SpawnSlot *p) { p->zFXScriptSpawnPtMgr::SpawnSlot::~SpawnSlot(); }
void emit_RTWAD02_64(World::_OGGustEntity *p) { p->World::_OGGustEntity::~_OGGustEntity(); }
void emit_RTWAD02_65(World::_OGGustSchema *p) { p->World::_OGGustSchema::~_OGGustSchema(); }
void emit_RTWAD02_66(World::_OGSwitchLeverEntity *p) { p->World::_OGSwitchLeverEntity::~_OGSwitchLeverEntity(); }
void emit_RTWAD02_67(World::_OGSwitchLeverSchema *p) { p->World::_OGSwitchLeverSchema::~_OGSwitchLeverSchema(); }
void emit_RTWAD02_68(World::_OGLaunchEntity *p) { p->World::_OGLaunchEntity::~_OGLaunchEntity(); }
void emit_RTWAD02_69(World::_OGLaunchSchema *p) { p->World::_OGLaunchSchema::~_OGLaunchSchema(); }
void emit_RTWAD02_70(zInteraction *p) { p->zInteraction::~zInteraction(); }
void emit_RTWAD02_71(zTriggerInteraction *p) { p->zTriggerInteraction::~zTriggerInteraction(); }
void emit_RTWAD02_72(World::_OGJSP_Extra_DataEntity *p) { p->World::_OGJSP_Extra_DataEntity::~_OGJSP_Extra_DataEntity(); }
void emit_RTWAD02_73(World::_OGJSP_Extra_DataSchema *p) { p->World::_OGJSP_Extra_DataSchema::~_OGJSP_Extra_DataSchema(); }
void emit_RTWAD02_74(hkRotation *p) { ::new (p) hkRotation(); }
void emit_RTWAD02_75(zLaserLOSChecker *p) { p->zLaserLOSChecker::~zLaserLOSChecker(); }
void emit_RTWAD02_76(zLaser::zLaserLOSCombinedCollector *p) { p->zLaser::zLaserLOSCombinedCollector::~zLaserLOSCombinedCollector(); }
void emit_RTWAD02_77(zLaserScannerNS::zLaserScannerLOSHitCollector *p) { p->zLaserScannerNS::zLaserScannerLOSHitCollector::~zLaserScannerLOSHitCollector(); }
void emit_RTWAD02_78(World::_OGLensFlareEntity *p) { p->World::_OGLensFlareEntity::~_OGLensFlareEntity(); }
void emit_RTWAD02_79(World::_OGLensFlareSchema *p) { p->World::_OGLensFlareSchema::~_OGLensFlareSchema(); }
void emit_RTWAD02_80(World::_OGLensFlareSpawnPtEntity *p) { p->World::_OGLensFlareSpawnPtEntity::~_OGLensFlareSpawnPtEntity(); }
void emit_RTWAD02_81(World::_OGLensFlareSpawnPtSchema *p) { p->World::_OGLensFlareSpawnPtSchema::~_OGLensFlareSpawnPtSchema(); }
void emit_RTWAD02_82(World::_OGLocatorEntity *p) { p->World::_OGLocatorEntity::~_OGLocatorEntity(); }
void emit_RTWAD02_83(World::_OGLocatorSchema *p) { p->World::_OGLocatorSchema::~_OGLocatorSchema(); }
void emit_RTWAD02_84(EngineOG::zMainOGModule *p) { p->EngineOG::zMainOGModule::~zMainOGModule(); }
void emit_RTWAD02_85(zScaleform *p) { p->zScaleform::~zScaleform(); }
void emit_RTWAD02_86(World::_OGMissionOGEntity *p) { p->World::_OGMissionOGEntity::~_OGMissionOGEntity(); }
void emit_RTWAD02_87(World::_OGMissionOGSchema *p) { p->World::_OGMissionOGSchema::~_OGMissionOGSchema(); }
void emit_RTWAD02_88(World::_OGTaskOGEntity *p) { p->World::_OGTaskOGEntity::~_OGTaskOGEntity(); }
void emit_RTWAD02_89(World::_OGTaskOGSchema *p) { p->World::_OGTaskOGSchema::~_OGTaskOGSchema(); }
void emit_RTWAD02_90(World::xOGSchema<World::_MissionBeaconEntity> *p) { p->World::xOGSchema<World::_MissionBeaconEntity>::~xOGSchema(); }
void emit_RTWAD02_91(ModuleDebugMetrics::zMODDebugMetrics *p) { p->ModuleDebugMetrics::zMODDebugMetrics::~zMODDebugMetrics(); }
void emit_RTWAD02_92(ModuleExample::zMODExample *p) { p->ModuleExample::zMODExample::~zMODExample(); }
void emit_RTWAD02_93(World::_OGGradientCurveEntity *p) { p->World::_OGGradientCurveEntity::~_OGGradientCurveEntity(); }
void emit_RTWAD02_94(World::_OGGradientCurveSchema *p) { p->World::_OGGradientCurveSchema::~_OGGradientCurveSchema(); }
void emit_RTWAD02_95(GradientCurve::zModuleGradientCurve *p) { p->GradientCurve::zModuleGradientCurve::~zModuleGradientCurve(); }
void emit_RTWAD02_96(World::_OGParticleSinkEntity *p) { p->World::_OGParticleSinkEntity::~_OGParticleSinkEntity(); }
void emit_RTWAD02_97(World::_OGParticleSinkSchema *p) { p->World::_OGParticleSinkSchema::~_OGParticleSinkSchema(); }
void emit_RTWAD02_98(zModuleParSink *p) { p->zModuleParSink::~zModuleParSink(); }
void emit_RTWAD02_99(NPCChargerPointCollector *p) { p->NPCChargerPointCollector::~NPCChargerPointCollector(); }
void emit_RTWAD02_100(NPCEvePointCollector *p) { p->NPCEvePointCollector::~NPCEvePointCollector(); }
void emit_RTWAD02_101(zRuntimeEntity *p) { p->zRuntimeEntity::~zRuntimeEntity(); }
void emit_RTWAD02_102(zRunEntLaser *p) { p->zRunEntLaser::~zRunEntLaser(); }
void emit_RTWAD02_103(zLaser *p) { p->zLaser::~zLaser(); }
void emit_RTWAD02_104(zNPCBase *p) { p->zNPCBase::~zNPCBase(); }
void emit_RTWAD02_105(zNPCEveNS::zNPCEveLOSHitCollector *p) { p->zNPCEveNS::zNPCEveLOSHitCollector::~zNPCEveLOSHitCollector(); }
void emit_RTWAD02_106(zNPCManager *p) { p->zNPCManager::~zNPCManager(); }
void emit_RTWAD02_107(zNPCCollisionListener *p) { p->zNPCCollisionListener::~zNPCCollisionListener(); }
void emit_RTWAD02_108(World::xOGSchema<World::NPCNGEntity<Sext::AnimViewer, 1538195659, 4294967292, 1233191684, 4294967292> > *p) { p->World::xOGSchema<World::NPCNGEntity<Sext::AnimViewer, 1538195659, 4294967292, 1233191684, 4294967292> >::~xOGSchema(); }
void emit_RTWAD02_109(World::_OGSwarmMeanEntity *p) { p->World::_OGSwarmMeanEntity::~_OGSwarmMeanEntity(); }
void emit_RTWAD02_110(World::_OGSwarmMeanSchema *p) { p->World::_OGSwarmMeanSchema::~_OGSwarmMeanSchema(); }
void emit_RTWAD02_111(World::xOGSchema<World::NPCNGEntity<Sext::Eve, 1195444, 4294967292, 1233191692, 4294967292> > *p) { p->World::xOGSchema<World::NPCNGEntity<Sext::Eve, 1195444, 4294967292, 1233191692, 4294967292> >::~xOGSchema(); }
void emit_RTWAD02_112(World::xOGSchema<World::NPCNGEntity<Sext::AxiomHuman, 3635334321, 4294967292, 1233191696, 4294967292> > *p) { p->World::xOGSchema<World::NPCNGEntity<Sext::AxiomHuman, 3635334321, 4294967292, 1233191696, 4294967292> >::~xOGSchema(); }
void emit_RTWAD02_113(World::xOGSchema<World::NPCNGEntity<Sext::Charger, 2281628538, 4294967292, 1233191700, 4294967292> > *p) { p->World::xOGSchema<World::NPCNGEntity<Sext::Charger, 2281628538, 4294967292, 1233191700, 4294967292> >::~xOGSchema(); }
void emit_RTWAD02_114(World::xOGSchema<World::NPCNGEntity<Sext::Puppet, 2016572344, 4294967292, 1233191712, 4294967292> > *p) { p->World::xOGSchema<World::NPCNGEntity<Sext::Puppet, 2016572344, 4294967292, 1233191712, 4294967292> >::~xOGSchema(); }
void emit_RTWAD02_115(World::xOGSchema<World::NPCNGEntity<Sext::Steward, 3829201948, 4294967292, 1233191716, 4294967292> > *p) { p->World::xOGSchema<World::NPCNGEntity<Sext::Steward, 3829201948, 4294967292, 1233191716, 4294967292> >::~xOGSchema(); }
void emit_RTWAD02_116(World::xOGSchema<World::NPCNGEntity<Sext::TrapProjectile, 2203609314, 4294967292, 1233191704, 4294967292> > *p) { p->World::xOGSchema<World::NPCNGEntity<Sext::TrapProjectile, 2203609314, 4294967292, 1233191704, 4294967292> >::~xOGSchema(); }
void emit_RTWAD02_117(World::xOGSchema<World::NPCNGEntity<Sext::Mowbot, 490718550, 4294967292, 1233191720, 4294967292> > *p) { p->World::xOGSchema<World::NPCNGEntity<Sext::Mowbot, 490718550, 4294967292, 1233191720, 4294967292> >::~xOGSchema(); }
void emit_RTWAD02_118(World::_OGNPCGroupCentipedeEntity *p) { p->World::_OGNPCGroupCentipedeEntity::~_OGNPCGroupCentipedeEntity(); }
void emit_RTWAD02_119(World::_OGNPCGroupCentipedeSchema *p) { p->World::_OGNPCGroupCentipedeSchema::~_OGNPCGroupCentipedeSchema(); }
void emit_RTWAD02_120(World::_OGNPCGroupCircleEntity *p) { p->World::_OGNPCGroupCircleEntity::~_OGNPCGroupCircleEntity(); }
void emit_RTWAD02_121(World::_OGNPCGroupCircleSchema *p) { p->World::_OGNPCGroupCircleSchema::~_OGNPCGroupCircleSchema(); }
void emit_RTWAD02_122(World::_OGNPCGroupSpaceInvadersEntity *p) { p->World::_OGNPCGroupSpaceInvadersEntity::~_OGNPCGroupSpaceInvadersEntity(); }
void emit_RTWAD02_123(World::_OGNPCGroupSpaceInvadersSchema *p) { p->World::_OGNPCGroupSpaceInvadersSchema::~_OGNPCGroupSpaceInvadersSchema(); }
void emit_RTWAD02_124(World::xOGSchema<World::NPCNGEntity<Sext::DetectorHuman, 3658887007, 4294967292, 1233191708, 4294967292> > *p) { p->World::xOGSchema<World::NPCNGEntity<Sext::DetectorHuman, 3658887007, 4294967292, 1233191708, 4294967292> >::~xOGSchema(); }
void emit_RTWAD02_125(zNPCNinjaManager *p) { p->zNPCNinjaManager::~zNPCNinjaManager(); }
void emit_RTWAD02_126(World::_OGNPC_PerceptionEntity *p) { p->World::_OGNPC_PerceptionEntity::~_OGNPC_PerceptionEntity(); }
void emit_RTWAD02_127(World::_OGNPC_PerceptionSchema *p) { p->World::_OGNPC_PerceptionSchema::~_OGNPC_PerceptionSchema(); }
void emit_RTWAD02_128(zNPCPerceptionLOSChecker *p) { p->zNPCPerceptionLOSChecker::~zNPCPerceptionLOSChecker(); }
void emit_RTWAD02_129(hkContactPoint *p, const hkContactPoint &a0) { ::new (p) hkContactPoint(a0); }
void emit_RTWAD02_130(zNPCSteeringFollowPlayerClosestHitCollector *p) { p->zNPCSteeringFollowPlayerClosestHitCollector::~zNPCSteeringFollowPlayerClosestHitCollector(); }
void emit_RTWAD02_131(zNPCCombatCollisionListener *p) { p->zNPCCombatCollisionListener::~zNPCCombatCollisionListener(); }
void emit_RTWAD02_132(World::_OGOneLinerEntity *p) { p->World::_OGOneLinerEntity::~_OGOneLinerEntity(); }
void emit_RTWAD02_133(World::_OGOneLinerSchema *p) { p->World::_OGOneLinerSchema::~_OGOneLinerSchema(); }
void emit_RTWAD02_134(zSoundFX *p) { p->zSoundFX::~zSoundFX(); }
void emit_RTWAD02_135(OneLinerModule *p) { p->OneLinerModule::~OneLinerModule(); }
void emit_RTWAD02_136(World::_OGOptionEntity *p) { p->World::_OGOptionEntity::~_OGOptionEntity(); }
void emit_RTWAD02_137(World::_OGOptionSchema *p) { p->World::_OGOptionSchema::~_OGOptionSchema(); }
void emit_RTWAD02_138(World::_OGPointerEntity *p) { p->World::_OGPointerEntity::~_OGPointerEntity(); }
void emit_RTWAD02_139(World::_OGPointerSchema *p) { p->World::_OGPointerSchema::~_OGPointerSchema(); }
void emit_RTWAD02_140(World::_OGRawAssetEntity *p) { p->World::_OGRawAssetEntity::~_OGRawAssetEntity(); }
void emit_RTWAD02_141(World::_OGRawAssetSchema *p) { p->World::_OGRawAssetSchema::~_OGRawAssetSchema(); }
void emit_RTWAD02_142(World::_OGMarkerEntity *p) { p->World::_OGMarkerEntity::~_OGMarkerEntity(); }
void emit_RTWAD02_143(World::_OGMarkerSchema *p) { p->World::_OGMarkerSchema::~_OGMarkerSchema(); }
void emit_RTWAD02_144(World::_OGparticle_generatorEntity *p) { p->World::_OGparticle_generatorEntity::~_OGparticle_generatorEntity(); }
void emit_RTWAD02_145(World::_OGparticle_generatorSchema *p) { p->World::_OGparticle_generatorSchema::~_OGparticle_generatorSchema(); }
void emit_RTWAD02_146(World::_OGPartGenSpawnPtAssetEntity *p) { p->World::_OGPartGenSpawnPtAssetEntity::~_OGPartGenSpawnPtAssetEntity(); }
void emit_RTWAD02_147(World::_OGPartGenSpawnPtAssetSchema *p) { p->World::_OGPartGenSpawnPtAssetSchema::~_OGPartGenSpawnPtAssetSchema(); }
void emit_RTWAD02_148(World::_OGobject_generatorEntity *p) { p->World::_OGobject_generatorEntity::~_OGobject_generatorEntity(); }
void emit_RTWAD02_149(World::_OGobject_generatorSchema *p) { p->World::_OGobject_generatorSchema::~_OGobject_generatorSchema(); }
void emit_RTWAD02_150(World::_OGObjGenSpawnPtAssetEntity *p) { p->World::_OGObjGenSpawnPtAssetEntity::~_OGObjGenSpawnPtAssetEntity(); }
void emit_RTWAD02_151(World::_OGObjGenSpawnPtAssetSchema *p) { p->World::_OGObjGenSpawnPtAssetSchema::~_OGObjGenSpawnPtAssetSchema(); }
void emit_RTWAD02_152(zFloatingCollectible *p) { p->zFloatingCollectible::~zFloatingCollectible(); }
void emit_RTWAD02_153(zNPCEntity *p) { p->zNPCEntity::~zNPCEntity(); }
void emit_RTWAD02_154(zParticleGenerator *p) { p->zParticleGenerator::~zParticleGenerator(); }
void emit_RTWAD02_155(zObjectGenerator *p) { p->zObjectGenerator::~zObjectGenerator(); }
void emit_RTWAD02_156(zGust *p) { p->zGust::~zGust(); }
void emit_RTWAD02_157(zSwitchLever *p) { p->zSwitchLever::~zSwitchLever(); }
void emit_RTWAD02_158(zNPCEve *p) { p->zNPCEve::~zNPCEve(); }
void emit_RTWAD02_159(zNPCEveMainState *p) { p->zNPCEveMainState::~zNPCEveMainState(); }
void emit_RTWAD02_160(zLensFlare *p) { p->zLensFlare::~zLensFlare(); }
void emit_RTWAD02_161(zLensFlareSpawnPt *p) { p->zLensFlareSpawnPt::~zLensFlareSpawnPt(); }
void emit_RTWAD02_162(zMissionBeacon *p) { p->zMissionBeacon::~zMissionBeacon(); }
void emit_RTWAD02_163(World::_MissionBeaconEntity *p) { p->World::_MissionBeaconEntity::~_MissionBeaconEntity(); }
void emit_RTWAD02_164(zNPCAnimViewer *p) { p->zNPCAnimViewer::~zNPCAnimViewer(); }
void emit_RTWAD02_165(zNPCAxiomHuman *p) { p->zNPCAxiomHuman::~zNPCAxiomHuman(); }
void emit_RTWAD02_166(zNPCHumanMainState *p) { p->zNPCHumanMainState::~zNPCHumanMainState(); }
void emit_RTWAD02_167(zNPCCharger *p) { p->zNPCCharger::~zNPCCharger(); }
void emit_RTWAD02_168(zNPCChargerMainState *p) { p->zNPCChargerMainState::~zNPCChargerMainState(); }
void emit_RTWAD02_169(zNPCGroupBase *p) { p->zNPCGroupBase::~zNPCGroupBase(); }
void emit_RTWAD02_170(zNPCGroupCentipede *p) { p->zNPCGroupCentipede::~zNPCGroupCentipede(); }
void emit_RTWAD02_171(zNPCSteward *p) { p->zNPCSteward::~zNPCSteward(); }
void emit_RTWAD02_172(zNPCMowbot *p) { p->zNPCMowbot::~zNPCMowbot(); }
void emit_RTWAD02_173(zNPCMowbotAttackState *p) { p->zNPCMowbotAttackState::~zNPCMowbotAttackState(); }
void emit_RTWAD02_174(zNPCMowbotCleanState *p) { p->zNPCMowbotCleanState::~zNPCMowbotCleanState(); }
void emit_RTWAD02_175(zNPCPuppet *p) { p->zNPCPuppet::~zNPCPuppet(); }
void emit_RTWAD02_176(zNPCSwarmMean *p) { p->zNPCSwarmMean::~zNPCSwarmMean(); }
void emit_RTWAD02_177(zNPCTrapProjectile *p) { p->zNPCTrapProjectile::~zNPCTrapProjectile(); }
void emit_RTWAD02_178(zNPCTrapProjectileMainState *p) { p->zNPCTrapProjectileMainState::~zNPCTrapProjectileMainState(); }
void emit_RTWAD02_179(zNPCSteeringCollisionHandler *p) { p->zNPCSteeringCollisionHandler::~zNPCSteeringCollisionHandler(); }
void emit_RTWAD02_180(EngineOG::SceneData *p) { p->EngineOG::SceneData::~SceneData(); }
void emit_RTWAD02_181(Graphics::MaterialDepotSpace *p) { p->Graphics::MaterialDepotSpace::~MaterialDepotSpace(); }
void emit_RTWAD02_182(Graphics::ScreenView *p) { p->Graphics::ScreenView::~ScreenView(); }
void emit_RTWAD02_183(zNPCGroupCircle *p) { p->zNPCGroupCircle::~zNPCGroupCircle(); }
void emit_RTWAD02_184(zNPCGroupSpaceInvaders *p) { p->zNPCGroupSpaceInvaders::~zNPCGroupSpaceInvaders(); }
void emit_RTWAD02_185(World::NPCNGEntity<Sext::DetectorHuman, 3658887007, 4294967292, 1233191708, 4294967292> *p) { p->World::NPCNGEntity<Sext::DetectorHuman, 3658887007, 4294967292, 1233191708, 4294967292>::~NPCNGEntity(); }
void emit_RTWAD02_186(World::NPCNGEntity<Sext::Mowbot, 490718550, 4294967292, 1233191720, 4294967292> *p) { p->World::NPCNGEntity<Sext::Mowbot, 490718550, 4294967292, 1233191720, 4294967292>::~NPCNGEntity(); }
void emit_RTWAD02_187(World::NPCNGEntity<Sext::TrapProjectile, 2203609314, 4294967292, 1233191704, 4294967292> *p) { p->World::NPCNGEntity<Sext::TrapProjectile, 2203609314, 4294967292, 1233191704, 4294967292>::~NPCNGEntity(); }
void emit_RTWAD02_188(World::NPCNGEntity<Sext::Steward, 3829201948, 4294967292, 1233191716, 4294967292> *p) { p->World::NPCNGEntity<Sext::Steward, 3829201948, 4294967292, 1233191716, 4294967292>::~NPCNGEntity(); }
void emit_RTWAD02_189(World::NPCNGEntity<Sext::Puppet, 2016572344, 4294967292, 1233191712, 4294967292> *p) { p->World::NPCNGEntity<Sext::Puppet, 2016572344, 4294967292, 1233191712, 4294967292>::~NPCNGEntity(); }
void emit_RTWAD02_190(World::NPCNGEntity<Sext::Charger, 2281628538, 4294967292, 1233191700, 4294967292> *p) { p->World::NPCNGEntity<Sext::Charger, 2281628538, 4294967292, 1233191700, 4294967292>::~NPCNGEntity(); }
void emit_RTWAD02_191(World::NPCNGEntity<Sext::AxiomHuman, 3635334321, 4294967292, 1233191696, 4294967292> *p) { p->World::NPCNGEntity<Sext::AxiomHuman, 3635334321, 4294967292, 1233191696, 4294967292>::~NPCNGEntity(); }
void emit_RTWAD02_192(World::NPCNGEntity<Sext::Eve, 1195444, 4294967292, 1233191692, 4294967292> *p) { p->World::NPCNGEntity<Sext::Eve, 1195444, 4294967292, 1233191692, 4294967292>::~NPCNGEntity(); }
void emit_RTWAD02_193(World::NPCNGEntity<Sext::AnimViewer, 1538195659, 4294967292, 1233191684, 4294967292> *p) { p->World::NPCNGEntity<Sext::AnimViewer, 1538195659, 4294967292, 1233191684, 4294967292>::~NPCNGEntity(); }
#pragma dont_inline reset
