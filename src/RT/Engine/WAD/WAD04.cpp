// Unity build: the original WAD04.cpp pulls the files below into one translation unit.
#include "walle/game.mch"
#define UNIT_RTWAD04
#include "walle/types_anon.h"



// Functions and globals defined in other units, or later in this one
inline char *zPlayerActionWallClimbJump_GetTransitionString() { return (char *)"WallClimbJump*"; } // original: zPlayerActionWallClimbJump::GetTransitionString
inline char *zPlayerActionWallRunJump_GetTransitionString() { return (char *)"WallRunJump*"; } // original: zPlayerActionWallRunJump::GetTransitionString
inline char *zWallePlayerContextFixVendingMachine_GetTransitionString() { return (char *)"ContextFixVending*"; } // original: zWallePlayerContextFixVendingMachine::GetTransitionString
inline char *zWallePlayerContextSwitchLever_GetTransitionString() { return (char *)"ContextSwitchLever*"; } // original: zWallePlayerContextSwitchLever::GetTransitionString
inline char *zWallePlayerRegenerate_GetTransitionString() { return (char *)"Regen*"; } // original: zWallePlayerRegenerate::GetTransitionString
inline char *zWallePlayerReverse_GetTransitionString() { return (char *)"Reverse*"; } // original: zWallePlayerReverse::GetTransitionString
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
struct VObj_0_1_663C { virtual void f0(); virtual void f1(); };
struct VObj_1C_108_6488 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47(); virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51(); virtual void f52(); virtual void f53(); virtual void f54(); virtual void f55(); virtual void f56(); virtual void f57(); virtual void f58(); virtual void f59(); virtual void f60(); virtual void f61(); virtual void f62(); virtual void f63(); virtual void f64(); virtual void f65(); virtual void f66(); virtual void f67(); virtual void f68(); virtual void f69(); virtual void f70(); virtual void f71(); virtual void f72(); virtual void f73(); virtual void f74(); virtual void f75(); virtual void f76(); virtual void f77(); virtual void f78(); virtual void f79(); virtual void f80(); virtual void f81(); virtual void f82(); virtual void f83(); virtual void f84(); virtual void f85(); virtual void f86(); virtual void f87(); virtual void f88(); virtual void f89(); virtual void f90(); virtual void f91(); virtual void f92(); virtual void f93(); virtual void f94(); virtual void f95(); virtual void f96(); virtual void f97(); virtual void f98(); virtual void f99(); virtual void f100(); virtual void f101(); virtual void f102(); virtual void f103(); virtual void f104(); virtual void f105(); virtual void f106(); virtual void f107(); virtual void f108(float); };
struct VObj_1C_14_7B53 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(xBase *); };
struct VObj_1C_15_663C { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); };
struct VObj_1C_2_6D01 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(void *); };
struct VObj_1C_23_7B53 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(xBase *); };
struct VObj_1C_26_005A { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual int f26(); };
struct VObj_1C_26_663C { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); };
struct VObj_1C_29_005A { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual int f29(); };
struct VObj_1C_49_005A { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47(); virtual void f48(); virtual int f49(); };
struct VObj_1C_54_005A { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47(); virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51(); virtual void f52(); virtual void f53(); virtual int f54(); };
struct VObj_1C_6_11E0 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(xBase *, xBase *, unsigned int, Sext::EventAny *); };
struct VObj_1C_7_6488 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(float); };
struct VObj_1C_7_E8EA { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(int); };
struct VObj_1C_7_6D01 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(void *); };
struct VObj_1C_8_6488 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(float); };
struct VObj_1C_8_7B53 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(xBase *); };
struct VObj_1C_85_663C { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47(); virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51(); virtual void f52(); virtual void f53(); virtual void f54(); virtual void f55(); virtual void f56(); virtual void f57(); virtual void f58(); virtual void f59(); virtual void f60(); virtual void f61(); virtual void f62(); virtual void f63(); virtual void f64(); virtual void f65(); virtual void f66(); virtual void f67(); virtual void f68(); virtual void f69(); virtual void f70(); virtual void f71(); virtual void f72(); virtual void f73(); virtual void f74(); virtual void f75(); virtual void f76(); virtual void f77(); virtual void f78(); virtual void f79(); virtual void f80(); virtual void f81(); virtual void f82(); virtual void f83(); virtual void f84(); virtual void f85(); };
struct VObj_1C_9_005A { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual int f9(); };
struct VObj_1C_9_7B53 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(xBase *); };
struct VObj_4_21_01D2 { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual int f21(float); };
struct VObj_4_6_56C9 { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(PipeContext *); };
struct VObj_4_6_08E7 { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(World::xOGEntityContext *); };
struct VObj_4_7_663C { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); };
struct VObj_4_8_663C { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); };
struct VObj_8_18_663C { char pad[8]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); };
struct VObj_8_19_663C { char pad[8]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); };
struct VObj_8_25_663C { char pad[8]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); };
struct VObj_8_4_005A { char pad[8]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual int f4(); };
namespace Memory { void *AllocGlobalHeap(unsigned long, Memory::GlobalHeapEnum, eMemMgrTag, bool); }
namespace  { void CNGTRenderString(const xfont &, const char *, unsigned long, float, float, float, const xColor_tag &, unsigned char); }
void DLightSpawnPtEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *);
namespace zCarryableObjectNS { void EventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *); }
namespace xGameFontCache { extern int FontCacheTotal; }
namespace xGameFontCache { extern SimpleFontCache FontCache[16]; }
namespace Memory { void FreeGlobalHeap(void *, Memory::GlobalHeapEnum); }
namespace zWallePlayerStorkJumpNS { extern float GAS_TANK; }
int GetAssetTypeIndex(unsigned int);
xBase *GetMissionCompleteInfoInternal(xBase *, zScene *, void *);
namespace zPlayerInputNS { zPlayerInputPadMgr *GetPadManager(); }
namespace Overseer { Overseer::ScadMgr *GetScadManager(); }
namespace  { extern float HSCALE; }
namespace Graphics { bool HasMovie(); }
namespace zStringReference { void Init(xBase &, xDynAsset &, unsigned long); }
namespace zPlayerActionWallRunNS { extern const xVec3 JUMP_VEL; }
void LeverEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *);
namespace zWallePlayerStorkJumpNS { extern float MAX_HEIGHT; }
namespace ObjectLocator { extern int MAX_OBJ_ACTIVE_ACTIVITIES; }
namespace zWallePlayerStorkJumpNS { extern float MAX_STUCK_TIME; }
namespace zWallePlayerStorkJumpNS { extern float MAX_TIME; }
namespace ObjectLocator { extern float OBJ_RAND_SCALE; }
namespace  { extern float PL_RAND_SCALE; }
void PipeEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *);
void PointJumpEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *);
namespace Graphics { Graphics::MovieData *PopMovie(); }
namespace Globals { float ReadDT(); }
namespace xGameFontCache { void ResetCache(); }
namespace  { void ScaleformEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *); }
namespace Graphics { namespace Display { void SetSuspendAndResume(bool); } }
namespace EngineOG { extern Graphics::ScreenRenderTarget TheScreenTarget; }
namespace ChiliHack { extern _Timing Timing[8]; }
namespace Graphics { namespace SceneGraph { void ToggleRendering(bool); } }
namespace  { void UpdateWrapper(xEnt *, xScene *, float); }
namespace  { extern float VSCALE; }
namespace zViewportNS { extern Graphics::Viewport ViewportFullUI; }
namespace zWallePlayerStorkJumpNS { extern float XZ_VELOCITY; }
void ZDSP_elcb_event(xBase *, xBase *, unsigned int, Sext::EventAny *);
namespace _OGAnimListNS { extern World::_OGAnimListSchema _OGAnimListschema; }
namespace _OGTriggerPhantomNS { extern World::_OGTriggerPhantomSchema _OGTriggerPhantomschema; }
extern "C" void *__construct_new_array(void *, void *, void *, unsigned long, unsigned long);
extern "C" void *__ct__16zCarryableObjectFR21zCarryableObjectAsset(void *, void *);
extern "C" void *__ct__6xNurbsFv(void *);
extern "C" int __vt__10zScaleform[];
extern "C" int __vt__11zBombObject[];
extern "C" int __vt__12zGlideObject[];
extern "C" int __vt__13zEntSimpleObj[];
extern "C" int __vt__14TriggerPhantom[];
extern "C" int __vt__17zDynaLightSpawnPt[];
extern "C" int __vt__18zContextObjectPipe[];
extern "C" int __vt__23zContextObjectPointJump[];
extern "C" int __vt__23zContextObjectPoleSwing[];
extern "C" int __vt__6zLever[];
extern "C" int __vt__Q25World10PipeEntity[];
extern "C" int __vt__Q25World14_OGLeverEntity[];
extern "C" int __vt__Q25World15_OGUI_BoxEntity[];
extern "C" int __vt__Q25World16_OGUI_TextEntity[];
extern "C" int __vt__Q25World17_OGAnimListEntity[];
extern "C" int __vt__Q25World18_OGPointJumpEntity[];
extern "C" int __vt__Q25World19_OGDispatcherEntity[];
extern "C" int __vt__Q25World22_OGLoadingScreenEntity[];
extern "C" int __vt__Q25World23_OGTriggerPhantomEntity[];
extern "C" int __vt__Q25World24_OGScaleformPlayerEntity[];
extern "C" int __vt__Q25World24_OGStringReferenceEntity[];
extern "C" int __vt__Q25World24_OGSurfaceGamePlayEntity[];
extern "C" int __vt__Q25World30_OGDynaLightSpawnPtAssetEntity[];
extern "C" int __vt__Q25World32_OGUI_Flash_On_Screen_TextEntity[];
namespace Math { extern Math::Matrix43 _matIdentity; }
namespace Math { extern Math::Matrix43 _matZero; }
extern zParticleLocator::activity_data *activities;
namespace  { extern int activities_used; }
extern unsigned long long *aids;
extern "C" unsigned int anEndCheck__17zCommonPlayerDashFP15xAnimTransitionP11xAnimSinglePv(void *, void *, void *);
extern "C" unsigned int anExtraIdleCB__16zWallePlayerIdleFP15xAnimTransitionP11xAnimSinglePv(void *, void *, void *);
extern "C" unsigned int anLiftCubeCB__24zWallePlayerCompactTrashFP15xAnimTransitionP11xAnimSinglePv(void *, void *, void *);
namespace  { namespace  { extern xAnimTable *animTables; } }
extern int *anused;
extern char *astnames[80];
extern "C" double atan2(double, double);
extern xAnimTable **atbls;
extern "C" int atoi(const char *);
unsigned int atox(const substr &, unsigned long &);
extern "C" double cos(double);
template<class T> inline const T &cref(const T &x) { return x; }
namespace  { extern model_args def_model_args; }
namespace  { extern tex_args def_tex_args; }
extern bool disable_text_stats;
namespace Globals { extern float dt; }

namespace  { extern xtextbox::tag_type *format_tags; }
namespace  { extern xtextbox::tag_type format_tags_buffer[2][128]; }
namespace  { extern unsigned long format_tags_size; }
extern eGameMode gGameMode;
extern zNGLoadingScreen gNGLoadingScreen;
extern xTextDepot gTextDepot;
extern zWalleCheats gWalleCheats;
extern unsigned int g_HackIngredientUIDs[36];
extern xMat4x3 g_I3;
extern const xVec3 g_X3;
extern unsigned int g_hash_xentanim[5];
extern int g_hiphopReloadHIP;
extern SaveData g_saveData;
extern st_ZDISPATCH_DEPOT g_zdsp_depot;
extern int g_zdsp_init;
void get_offset_box(xVec3 &, volume_data &);
void get_offset_box_edge(xVec3 &, volume_data &);
void get_offset_capsule(xVec3 &, volume_data &);
void get_offset_capsule_edge(xVec3 &, volume_data &);
void get_offset_circle(xVec3 &, volume_data &);
void get_offset_circle_cylinder(xVec3 &, volume_data &);
void get_offset_circle_edge(xVec3 &, volume_data &);
void get_offset_curve(xVec3 &, volume_data &);
void get_offset_curve_edge(xVec3 &, volume_data &);
void get_offset_cylinder(xVec3 &, volume_data &);
void get_offset_cylinder_edge(xVec3 &, volume_data &);
void get_offset_line(xVec3 &, volume_data &);
void get_offset_point(xVec3 &, volume_data &);
void get_offset_sphere(xVec3 &, volume_data &);
void get_offset_sphere_edge(xVec3 &, volume_data &);
extern hkpWorld *ghkSimWorld;
extern zGlobals globals;
namespace HomeMenu { extern System::Module *homeMenuModule; }
void iFMV_Stop();
bool iIsUserLoggedIn(int);
void iSphereInitBoundBox(xSphere *, const xBox *);
int icompare(const substr &, const substr &);
namespace  { extern bool isCJK; }
namespace zDispatcherNS { extern LevelType levels[30]; }
namespace zDispatcherNS { extern short maxLevel; }
extern "C" void *memset(void *, int, unsigned long);
namespace zGameNS { extern int missionTID; }
extern void *moppHavokBuffer;
extern bool moppHavokBufferReady;
extern int nals;
namespace ObjectLocator { extern zObjectLocator::activity_data *obj_activities; }
namespace ObjectLocator { extern int obj_activities_used; }
void obj_get_offset_box(xVec3 &, ObjectLocator::obj_volume_data &);
void obj_get_offset_box_edge(xVec3 &, ObjectLocator::obj_volume_data &);
void obj_get_offset_capsule(xVec3 &, ObjectLocator::obj_volume_data &);
void obj_get_offset_capsule_edge(xVec3 &, ObjectLocator::obj_volume_data &);
void obj_get_offset_circle(xVec3 &, ObjectLocator::obj_volume_data &);
void obj_get_offset_circle_cylinder(xVec3 &, ObjectLocator::obj_volume_data &);
void obj_get_offset_circle_edge(xVec3 &, ObjectLocator::obj_volume_data &);
void obj_get_offset_curve(xVec3 &, ObjectLocator::obj_volume_data &);
void obj_get_offset_curve_edge(xVec3 &, ObjectLocator::obj_volume_data &);
void obj_get_offset_cylinder(xVec3 &, ObjectLocator::obj_volume_data &);
void obj_get_offset_cylinder_edge(xVec3 &, ObjectLocator::obj_volume_data &);
void obj_get_offset_line(xVec3 &, ObjectLocator::obj_volume_data &);
void obj_get_offset_point(xVec3 &, ObjectLocator::obj_volume_data &);
void obj_get_offset_sphere(xVec3 &, ObjectLocator::obj_volume_data &);
void obj_get_offset_sphere_edge(xVec3 &, ObjectLocator::obj_volume_data &);
namespace  { void parse_tag_counter(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
namespace  { void parse_tag_depot(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
namespace  { void parse_tag_font(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
namespace  { void parse_tag_insert(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
namespace  { void parse_tag_insert_hash(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
namespace  { void parse_tag_page_break(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
namespace  { void parse_tag_pop(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
namespace  { void parse_tag_tab(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
namespace  { void parse_tag_word_break(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
namespace Debug { extern Debug::QuaternionFormatter quaternionFormatter; }
namespace  { void render_tag_model(const xtextbox::jot &, const xtextbox &, float, float); }
namespace  { void reset_tag_all(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
namespace  { void reset_tag_alpha(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
namespace  { void reset_tag_blue(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
namespace  { void reset_tag_color(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
namespace  { void reset_tag_font(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
namespace  { void reset_tag_green(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
namespace  { void reset_tag_height(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
namespace  { void reset_tag_left_indent(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
namespace  { void reset_tag_model(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
namespace  { void reset_tag_red(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
namespace  { void reset_tag_right_indent(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
namespace  { void reset_tag_salpha(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
namespace  { void reset_tag_sblue(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
namespace  { void reset_tag_sgreen(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
namespace  { void reset_tag_sred(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
namespace  { void reset_tag_tab_stop(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
namespace  { void reset_tag_tex(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
namespace  { void reset_tag_width(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
namespace  { void reset_tag_wrap(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
namespace  { void reset_tag_xjustify(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
namespace  { void reset_tag_xspace(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
namespace  { void reset_tag_yjustify(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
namespace  { void reset_tag_yspace(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
extern unsigned int sSimpleCustomCount;
extern xEnt **sSimpleCustomList;
extern "C" double sin(double);
namespace zViewportNS { extern int splitscreenCount; }
namespace zViewportNS { extern bool splitscreenDisabled; }
namespace zViewportNS { extern int splitscreenOrientation; }
extern "C" int sprintf(char *, const char *, ...);
extern "C" int strcmp(const char *, const char *);
extern "C" int stricmp(const char *, const char *);
extern "C" unsigned long strlen(const char *);
extern "C" long long strtoll(const char *, void *, int);
namespace  { extern int typeIndexBeam; }
namespace  { extern int typeIndexClimbableRope; }
namespace  { extern int typeIndexPipe; }
namespace  { extern int typeIndexPointJump; }
namespace  { extern int typeIndexPoleSwing; }
namespace  { extern int typeIndexTightrope; }
void update_attach_entity(zObjectLocator::activity_data &, float);
void update_attach_entity(zParticleLocator::activity_data &, float);
void update_attach_entity_bone(zObjectLocator::activity_data &, float);
void update_attach_entity_bone(zParticleLocator::activity_data &, float);
namespace  { void update_tag_alpha(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_blue(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_color(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_font(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_green(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_height(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_left_indent(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_red(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_reset_all(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_reset_alpha(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_reset_blue(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_reset_color(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_reset_font(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_reset_green(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_reset_height(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_reset_left_indent(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_reset_red(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_reset_right_indent(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_reset_salpha(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_reset_sblue(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_reset_sgreen(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_reset_sred(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_reset_tab_stop(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_reset_width(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_reset_wrap(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_reset_xjustify(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_reset_xspace(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_reset_yjustify(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_reset_yspace(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_right_indent(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_salpha(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_sblue(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_sgreen(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_sred(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_tab_stop(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_width(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_wrap(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_xjustify(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_xspace(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_yjustify(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace  { void update_tag_yspace(const xtextbox::jot &, xtextbox &, const xtextbox &); }
namespace zViewportNS { extern zViewport viewports[4]; }
float xAngleClampFast(float);
void xAnimDefaultBeforeEnter(xAnimPlay *, xAnimState *, void *);
void xAnimPlayEval(xAnimPlay *);
void xAnimPlaySetState(xAnimSingle *, xAnimState *, float);
void xAnimPlayStartTransition(xAnimPlay *, xAnimTransition *);
void xAnimPlayUpdate(xAnimPlay *, float);
xAnimState *xAnimTableGetStateID(xAnimTable *, unsigned int);
xAnimState *xAnimTableGetState(xAnimTable *, const char *);
xAnimState *xAnimTableNewState(xAnimTable *, const char *, unsigned int, unsigned int, float, float *, float *, float, unsigned short *, void *, void (*)(xAnimPlay *, xAnimState *, void *), void (*)(xAnimState *, xAnimSingle *, void *), void (*)(xAnimPlay *, xQuat *, xVec3 *, xVec3 *, int), unsigned long long, void *);
xAnimTransition *xAnimTableNewTransition(xAnimTable *, const char *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int, unsigned int, float, float, unsigned short, unsigned short, float, unsigned short *);
xAnimTable *xAnimTableNew(const char *, unsigned int, void *, xAnimTable **);
xAnimTransition *xAnimTempTransitionAlloc(const xAnimTransition *);
void xBaseInit(xBase *, const xBaseAsset *);
void xBaseLoad(xBase *, xSerial *);
void xBaseReset(xBase *, xBaseAsset *);
extern "C" void xBaseSave__FP5xBaseP7xSerial(void *, void *);
void xEntExit(xEnt *);
unsigned int xEntGetAnimFlags(const xEnt *);
void xEntInit(xEnt *, xEntAsset *);
xModelInstance *xEntLoadModel(xEnt *);
void xEntLoad(xEnt *, xSerial *);
void xEntReset(xEnt *);
void xEntSave(xEnt *, xSerial *);
void xEntUpdate(xEnt *, xScene *, float);
void xHavok_ImmediateRemoveFromSimWorldPhantomObject(hkpPhantom *);
xLight *xLightCreateTempInternal(xLightAsset *, xVec3 *);
void xLightDestroyTempInternal(xLight *);
void xLightSetPos(xLight *, const xVec3 &);
void xMat3x3Euler(xMat3x3 *, const xVec3 *);
float xMat3x3LookVec(xMat3x3 *, const xVec3 *);
void xMat4x3MoveLocalAt(xMat4x3 *, float);
void xMat4x3Mul(xMat4x3 *, const xMat4x3 *, const xMat4x3 *);
void *xMemAlloc(Memory::GlobalHeapEnum, unsigned int, int, eMemMgrTag);
void xModelGetBoneMat(xMat4x3 &, const xModelInstance &, unsigned long);
void xModelRender(xModelInstance *);
float xQuatNormalize(xQuat *, const xQuat *);
void xQuatSlerp(xQuat *, const xQuat *, const xQuat *, float);
void xQuatToMat(const xQuat *, xMat3x3 *);
int xSTAssetCountByType(unsigned int);
char *xSTAssetName(unsigned long long);
void *xSTFindAssetByType(unsigned int, int, unsigned int *);
void *xSTFindAsset(unsigned long long, unsigned int *);
char *xSTGetLocalizationCode();
unsigned short xSTGetLocalizationEnum();
unsigned int xStrHash(const char *);
unsigned int xStrHash(const char *, unsigned long);
float xStrParseFloat(const char *);
char *xStrupr(char *);
void xTRCUpdate(int);
char *xTextFindString(unsigned int, unsigned int *);
unsigned long long xUIDMgrFindUID(unsigned int);
int xUtil_yesno(float);
inline xVec3 xVec3Make(float x, float y, float z) { xVec3 r; r.x = x; r.y = y; r.z = z; return r; }
extern xGlobals *xglobals;
float xrand_GenRandFloatLessThanOne();
unsigned int xrand_GenRandInt32();
#define xrsqrt Math::rsqrt
void zCombatDamage(xEnt *, const zCombatDamageInfo &);
void zCommonPlayerActionsAirTransitions(zPlayerActionManager *, xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *));
void zCommonPlayerActionsNormalTransitions(zPlayerActionManager *, xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int);
void zDestructible_SceneExit(zDestructible *&, xEnt *);
void zDestructible_Update(xEnt *, zDestructible *, xScene *, float);
void zEntAnimEventCore(xModelInstance *, xAnimTable *, unsigned int, Sext::EventAny *, xEnt *);
void zEntAnimEvent_AutoAnim(zEnt *, unsigned int, Sext::EventAny *);
void zEntEvent(xBase *, unsigned int, xBase *, unsigned int, Sext::EventAny *, ForceEvent);
void zEntEvent(unsigned long long, unsigned int, Sext::EventAny *);
void zEntSimpleObjEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *);
void zEntSimpleObj_Init(zEntSimpleObj *, xEntAsset *, bool, bool);
void zGameExtras_SceneExit();
_GameOstrich zGameGetOstrich();
int zGameModeGet();
void zGameModeSwitch(eGameMode);
unsigned int zGamePercentComplete();
void zGameResetPlayerToSceneStart();
void zGameScreenTransitionUpdate(float, char *, unsigned char *);
void zGameStateSwitch(int);
int zMenuIsFirstBoot();
int zMenuRunning();
void zPlayerReset(zEnt *);
unsigned long long zPlayerResourcesGetCharacterAssetID(unsigned int, unsigned int);
void zSceneExit(int);
xBase *zSceneFindObject(unsigned long long);
void zSceneForAllBase(xBase *(*)(xBase *, zScene *, void *), int, void *);
int zSceneInAllMultiplayer();
void zSceneReset();
void zSoundAsset_Unregister(zSoundAsset *);
void zUIFlashOnScreenText_StaticHandleEvent(xBase *, xBase *, unsigned int, Sext::EventAny *);
Sext::ePauseType zUIGetPauseType();
void zUIGroupEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *);
void zUIMgrSetScreenLetterBox(bool);
void zUISetCustomSignalHandler(void (*)(zUI *, unsigned long long, unsigned int, Sext::EventAny *, void *), void *);
void zUISetPauseType(Sext::ePauseType);
void zUI_Init(zUI *, Sext::zUI *);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
struct VObj_1C_4_005A { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual int f4(); };
struct VObj_1C_6_2C85 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual int f6(int *, int *, int *); };
struct VObj_1C_9_B5E0 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(zScene *); };
struct VObj_4_10_005A { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual int f10(); };
struct VObj_4_17_D819 { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(xEntFrame *); };
struct VObj_4_21_6488 { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(float); };
struct VObj_4_6_ECE1 { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(xOGEntityModelContext *); };
extern "C" void AddScale__5xVec3FRC5xVec3f(void *, void *, float);
void AddToHavokSimWorld(xEnt *);
extern "C" void Add__5xVec3FRC5xVec3(void *, void *);
extern "C" void Add__5xVec3FRC5xVec3RC5xVec3(void *, void *, void *);
unsigned int AlwaysConditional(xAnimTransition *, xAnimSingle *, void *);
namespace zWallePlayerStorkJumpNS { extern float BEGIN_THRUST_BURN_SCALE; }
namespace zWallePlayerStorkJumpNS { extern bool BRAKE_ON; }
namespace  { int CNGTGetBound(const xfont &, const char *, unsigned long); }
namespace  { UI::Font *CNGTGetFont(unsigned long long); }
int CmpSimpleMgr(const void *, const void *);
namespace zNPCHelper { bool CollisLineYRange(const xVec3 *, const xVec3 *, float, float, float); }
xVec3 ConstructxVec3(float, float, float);
extern const zContextObjectPriority DEFAULT_LOW_PRIORITY;
namespace zWallePlayerStorkJumpNS { extern float EXIT_SURFACE_ANGLE; }
extern float EXTRA_ATTRACTOR_FORCE;
extern float EXTRA_ATTRACTOR_FORCE_MODIFIER_CLOSE;
extern float EXTRA_ATTRACTOR_FORCE_MODIFIER_FAR;
extern float EXTRA_ATTRACTOR_RANGE;
namespace  { extern const xVec3 FOOT_POS; }
namespace xOGRenderHelper { World::ModelPrototypeEntity *GetModelPrototypeEntity(xEnt *, World::ModelInstanceAsset *); }
namespace xOGRenderHelper { World::ModelPrototypeEntity *GetModelPrototypeEntity(World::ModelInstanceAsset *); }
namespace zPlayerInputNS { zPlayerInput *GetPadAtGamePort(int); }
namespace Graphics { namespace Display { int GetScreenHeight(); } }
namespace Graphics { namespace Display { int GetScreenWidth(); } }
zSoundModule *GlobalGetSoundModule();
namespace  { extern const xVec3 HAND_POS; }
namespace zWallePlayerStorkJumpNS { extern float HOP_GRAVITY; }
namespace zWallePlayerStorkJumpNS { extern float INIT_HOP_VEL; }
namespace zIWallNet { bool IntersectsLine(const zWallNet *, const zWallNetPosition *, const xVec3 *, float, zWallNetCollis &); }
namespace OSWii { bool IsShutdownInProgress(); }
namespace  { extern const xVec3 JUMP_VEL; }
namespace zWallePlayerStorkJumpNS { extern float LAND_HARD_VEL_THRESHOLD; }
namespace zWallePlayerStorkJumpNS { extern float LIFT_OFF_THRESHOLD; }
extern xVec3 LocalFeeler[3];
namespace zWallePlayerStorkJumpNS { extern float MAX_HEIGHT_FULL_STICK; }
namespace  { extern float MAX_RAY_DISTANCE; }
extern "C" long long OSGetTime(void);
namespace zWallePlayerStorkJumpNS { extern float PITCH_BLEND_SPEED; }
extern "C" void PSMTXMultVecSR(void *, void *, void *);
namespace UI { void RenderText(Graphics::Scene *, const UI::RenderTextArgs &, const char *); }
namespace zWallePlayerStorkJumpNS { extern float START_THRUST_DELAY; }
extern float STEERING_SIMPLE_MOTION_PERIOD;
extern float STEERING_SIMPLE_MOTION_R;
namespace zWallePlayerStorkJumpNS { extern float STORKJUMP_GRAVITY; }
namespace zWallePlayerStorkJumpNS { extern float STUCK_VEL_THRESHOLD; }
extern "C" void Scale__5xVec3FRC5xVec3f(void *, void *, float);
extern "C" void Scale__5xVec3Ff(void *, float);
namespace zJSPExtraData { void ShowAllAssociatedGroups(bool); }
extern "C" void Sub__5xVec3FRC5xVec3RC5xVec3(void *, void *, void *);
namespace zWallePlayerStorkJumpNS { extern float THRUST; }
void VisUpdateSimpleMgr(xEnt *);
namespace  { extern float WAIT_BEFORE_RETURN; }
namespace zWallePlayerStorkJumpNS { extern float XZ_BURN_RATE; }
extern "C" int __vt__16zCarryableObject[];
extern "C" int __vt__4zEnt[];
extern "C" int __vt__7zUIText[];
extern "C" int __vt__Q25World18xOGEntityWithModel[];
extern "C" int __vt__Q25World20ModelInstanceArticle[];
extern "C" int __vt__Q25World21CarryableObjectEntity[];
extern "C" double acos(double);
extern Sext::AnimList *animListAsset[512];
namespace  { namespace AttractRepelEffect { extern zSoundFX *arSoundFX; } }
extern "C" void *assign__5xVec3Ff(void *, float);
extern xColor_tag black;
namespace zGameNS { extern int carryableObjectTID; }
extern "C" double ceil(double);
namespace  { unsigned int clear_oldest_layout(bool); }
namespace zDispatcherNS { extern short currentPointer; }
namespace zDispatcherNS { extern short currentTask; }
namespace zDispatcherNS { extern short currentWorld; }
extern "C" float dot__5xVec3CFRC5xVec3(void *, void *);
extern "C" double exp(double);
namespace zGameNS { extern int floatingCollectibleTID; }
extern "C" double floor(double);
extern zNPCSteeringFlockingParams gDefaultFlockingParams;
extern int gGameState;
extern bool gInSceneResetOrInit;
extern bool gInSceneSetup;
extern unsigned int gLevelChanged;
extern zOneLinerSystem gOneLinerSystem;
extern float gRealTimeElapsed;
extern unsigned int gSceneFrameCount;
extern xColor_tag g_BLACK;
extern xColor_tag g_WHITE;
extern int g_hiphopForcePortal;
namespace  { extern eGameSetupState gameSetupState; }
void get_offset_model_vert(xVec3 &, volume_data &);
void iBoxIsectVec(const xBox *, const xVec3 *, xIsect *);
void iSystemEnterCriticalSection();
void iSystemLeaveCriticalSection();
void iTimeGameAdvance(float);
int imemcmp(const void *, const void *, unsigned long);
extern "C" float length2__5xVec3CFv(void *);
extern int numResets;
extern int ostrich_delay;
namespace  { char *parse_next_tag_jot(xtextbox::jot &, const xtextbox &, const xtextbox &, const char *, unsigned long); }
namespace  { char *parse_next_text_jot(xtextbox::jot &, const xtextbox &, const xtextbox &, const char *, unsigned long); }
namespace  { unsigned long parse_split_tag(xtextbox::split_tag &); }
namespace  { void parse_tag_nbsp(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
namespace  { void parse_tag_newline(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
namespace  { void parse_tag_open_curly(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
namespace  { void parse_tag_timer(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
namespace  { void parse_tag_wrap(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
namespace  { void parse_tag_xjustify(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
namespace  { void parse_tag_yjustify(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &); }
namespace zGameNS { extern int pipeTID; }
namespace zGameNS { extern int pointJumpTID; }
namespace World { namespace WorldPrivate { extern Graphics::Scene *primaryScene; } }
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
extern "C" void qsort(void *, unsigned long, unsigned long, int (*)(const void *, const void *));
extern xColor_tag sFadeColor;
extern unsigned int sMgrCount;
extern zSimpleMgr *sMgrList;
extern unsigned long long sPlayerMarkerStartID[4];
extern unsigned int sPlayerMarkerStartTotal;
extern const basic_rect<float> screen_bounds;
namespace zGameNS { extern int simpleObjectTID; }
namespace zGameNS { extern int soundEntityTID; }
extern "C" char *strcpy(char *, const char *);
extern "C" char *strncpy(char *, const char *, unsigned long);
extern "C" double tan(double);
namespace zGameNS { extern int tightropeTID; }
namespace zGameNS { extern int triggerTID; }
namespace  { namespace  { extern int triggerTypeIndex; } }
namespace zDispatcherNS { extern WorldType worlds[20]; }
xAnimFile *xAnimFileNew(void *, const char *, unsigned int, xAnimFile **);
xAnimPlay *xAnimPoolAlloc(xMemPool *, void *, xAnimTable *, xModelInstance *);
void xAnimTableAddFile(xAnimTable *, xAnimFile *, const char *);
void xBoundGetBox(xBox &, const xBound *);
void xEntDefaultBoundUpdate(xEnt *, xVec3 *);
void xEntDriveReset(xEntDrive *);
void xEntInitForType(xEnt *);
void xEntSetup(xEnt *);
void xHavok_SetCollisionFilterInfo(hkpRigidBody *, E_HAVOK_COLLIDE_FILTER_LAYER);
char *xIniGetString(xIniFile *, const char *, const char *);
void xMat3x3Euler(xMat3x3 *, float, float, float);
void xMat3x3GetScale(const xMat3x3 *, xVec3 *);
extern "C" float xMat3x3LookVec5__FR7xMat3x3RC5xVec3RC5xVec3(void *, void *, void *);
float xMat3x3LookVec5(xMat3x3 &, float, float, float, const xVec3 &);
void xMat3x3RotC(xMat3x3 *, float, float, float, float);
extern "C" void xMat4x3ToLocal__FP5xVec3PC7xMat4x3PC5xVec3(void *, void *, void *);
void xModelEval(xModelInstance *);
unsigned long xModelGetBoneCount(const xModelInstance *);
void xModelHide(xModelInstance *);
void xModelShow(xModelInstance *);
extern "C" unsigned int xQuatEquals__FPC5xQuatPC5xQuat(void *, void *);
void xQuatFromMat(xQuat *, const xMat3x3 *);
int xSTGetAssetInfoByType(unsigned int, int, PKRAssetTOCInfo *);
void xSceneAddEnt(xScene *, xEnt *);
xBase *xSceneResolvID(xScene *, unsigned long long);
void xSkyDome_Setup();
char *xStrTok(char *, const char *, char **);
void xSweptSpherePrepare(xSweptSphere &, const xVec3 &, const xVec3 &, float, float, int, unsigned int);
bool xTRCPadFindFirstPadState(int &, _tagTRCPadState);
int xTRCPadGetPadPort(int);
_tagTRCState xTRCPadGetStateIdx(int);
bool xTRCPadIsControlsDisabled();
char *xTextFindString(const char *, unsigned int *);
void xUpdateCull_Update(xUpdateCullMgr *, unsigned int);
void xprintf(const char *, ...);
float xrand_GenRandFloat();
extern "C" float xsqrt__Ff(float);
void zDestructible_Init(unsigned long long, zDestructible *&, xEnt *, unsigned int);
xBase *zDispatcher_preScenePrepare(xBase *, zScene *, void *);
void zEntAnimEffectsCreate(zEnt *, Sext::AnimList *, unsigned long long);
void zEntInit(zEnt *, xEntAsset *, unsigned int);
void zEntReset(zEnt *);
void zEntSimpleObj_Move(xEnt *, xScene *, float, xEntFrame *);
void zEntSimpleObj_Render(xEnt *);
void zEntSimpleObj_Reset(zEntSimpleObj *, xScene *);
void zEntSimpleObj_Update(zEntSimpleObj *, xScene *, float);
void zEntUpdate(zEnt *, zScene *, float);
void zFXRibbonPoolInit();
void zGameExtras_SceneInit();
void zGameInitPlayer(unsigned int);
bool zGameInit_Guts(unsigned int, const char *);
void zMainSetNextScene(unsigned int, const char *);
void zPlayerResourcesSetPlayerCharacterAsset(unsigned int, int);
int zSceneInMultiplayerTanks();
bool zSceneInit(unsigned int, int, const char *);
void zSceneLoad(zScene *, bool);
void zSceneSetup();
void zSceneStartLoadingScreen();
void zSceneStoreCheckPoint(unsigned long long);
void zSceneSwitch(int, bool, int);
void zSetPortal(const char *);
void zSoundAsset_Fix();
void zSoundAsset_Preload_Start();
bool zSoundAsset_Preload_Step();
float zUIGetTimer();
bool zViewportWorldToScreen(int, const xVec3 &, xVec2 &);
#endif

// The original unit shares one constant pool. Until every function is written, this
// file emits its constants and strings in the original order, so that the offsets
// the functions use are right. It is scaffolding, not original code.
#include "RT/Engine/WAD/WAD04_pool.inc"

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

#include "generated/RT/Engine/Core/x/xOGEntity.cpp"
#include "generated/RT/Engine/Core/x/xGameFont.cpp"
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
#include "generated/RT/Engine/Game/TriggerPhantom.cpp"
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
#include "generated/RT/Engine/Game/zAnimList.cpp"
#include "generated/RT/Engine/Game/zCarryableObject.cpp"
#include "RT/Engine/Game/zCarryableObject.h"
#include "RT/Engine/Core/x/xMath3.h"
#include "NG/Source/Engine/Graphics/Renderable.h"
#include "generated/RT/Engine/Game/zContextObject.cpp"
#include "generated/RT/Engine/Game/zContextObjectPipe.cpp"
#include "RT/Engine/Game/zContextObjectPipe.h"
#include "RT/Engine/Game/zContextObjectPointJump.cpp"
#include "RT/Engine/Game/zContextObjectPointJump.h"
#include "generated/RT/Engine/Game/zContextObjectPoleSwing.cpp"
#include "generated/RT/Engine/Game/zDynaLightSpawnPt.cpp"
#include "generated/RT/Engine/Game/zEnt.cpp"
#include "generated/RT/Engine/Game/zEntSimpleObj.cpp"
#include "generated/RT/Engine/Game/zDispatcher.cpp"
#include "generated/RT/Engine/Game/zNPCSteeringFlocking.cpp"
#include "RT/Engine/Core/x/xSpringy.h"
#include "generated/RT/Engine/Game/zGame.cpp"
#include "generated/RT/Engine/Game/zNGLoadingScreen.cpp"
#include "RT/Engine/Game/zNGLoadingScreen.h"
#include "RT/Engine/Schema/DynAssets.h"
#include "RT/Engine/Game/zUI.h"
#include "RT/Engine/Core/x/xRand.h"
#include "generated/RT/Engine/Game/zObjectLocator.cpp"
#include "generated/RT/Engine/Game/zParticleLocator.cpp"
#include "generated/RT/Engine/Game/zPlayerActionWallRun.cpp"
#include "RT/Engine/Game/zPlayerActionWallRun.h"
#include "RT/Engine/Game/zCommonPlayerActions.h"
#include "generated/RT/Engine/Game/zTarget.cpp"
#include "generated/RT/Engine/Game/zUIBox.cpp"
#include "generated/RT/Engine/Game/zUIText.cpp"
#include "generated/RT/Engine/Game/zUIFlashOnScreenText.cpp"
#include "generated/RT/Engine/Game/zViewport.cpp"
#include "NG/Source/Engine/Graphics/Viewport.h"
#include "RT/Engine/Game/zWallePlayerActions.cpp"
#include "RT/Engine/Game/zWallePlayerActions.h"
#include "generated/RT/Engine/Game/zScaleform.cpp"
#include "generated/RT/Engine/Game/zLever.cpp"
#include "generated/RT/Engine/Game/zPlayerActionWallClimb.cpp"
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
// __as__Q26System4TimeFRCQ26System4Time: defined inline in a header, emitted at the end of WAD04.cpp

// 0x801E8940, size 0x4
// __ct__Q28Graphics7SamplerFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x801E8950, size 0x1C
// __as__Q28Graphics7SamplerFRCQ28Graphics7Sampler: defined inline in a header, emitted at the end of WAD04.cpp

// 0x801E9AF0, size 0x58
// __dt__Q25World23_OGTriggerPhantomEntityFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x801E9C40, size 0x40
// __dt__Q25World23_OGTriggerPhantomSchemaFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x801EEA00, size 0x34
// __ct__10hkRotationFRC10hkRotation: defined inline in a header, emitted at the end of WAD04.cpp

// 0x801F24D0, size 0x58
// __dt__Q25World17_OGAnimListEntityFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x801F2620, size 0x40
// __dt__Q25World17_OGAnimListSchemaFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x801F2BC0, size 0x40
// __dt__Q25World42xOGSchema<Q25World21CarryableObjectEntity>Fv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x801F2F30, size 0x40
// __dt__16zCarryableObjectFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x801F7CE0, size 0x40
// __dt__Q25World31xOGSchema<Q25World10PipeEntity>Fv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x801F8FF0, size 0x58
// __dt__Q25World18_OGPointJumpEntityFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x801F9140, size 0x40
// __dt__Q25World18_OGPointJumpSchemaFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x801F9B60, size 0x58
// __dt__Q25World30_OGDynaLightSpawnPtAssetEntityFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x801F9CB0, size 0x40
// __dt__Q25World30_OGDynaLightSpawnPtAssetSchemaFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x801FBD90, size 0x40
// __dt__Q25World39xOGSchema<Q25World18SimpleObjectEntity>Fv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x801FE210, size 0x58
// __dt__Q25World19_OGDispatcherEntityFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x801FE360, size 0x40
// __dt__Q25World19_OGDispatcherSchemaFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x80205990, size 0x58
// __dt__Q25World22_OGLoadingScreenEntityFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x80205AE0, size 0x40
// __dt__Q25World22_OGLoadingScreenSchemaFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8020ECD0, size 0x58
// __dt__Q25World15_OGUI_BoxEntityFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8020EE20, size 0x40
// __dt__Q25World15_OGUI_BoxSchemaFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8020F2A0, size 0x58
// __dt__Q25World16_OGUI_TextEntityFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8020F3F0, size 0x40
// __dt__Q25World16_OGUI_TextSchemaFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8020F490, size 0x58
// __dt__Q25World24_OGStringReferenceEntityFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8020F5E0, size 0x40
// __dt__Q25World24_OGStringReferenceSchemaFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x80210460, size 0x58
// __dt__Q25World32_OGUI_Flash_On_Screen_TextEntityFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x802105B0, size 0x40
// __dt__Q25World32_OGUI_Flash_On_Screen_TextSchemaFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x80221390, size 0x58
// __dt__Q25World24_OGScaleformPlayerEntityFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x802214E0, size 0x40
// __dt__Q25World24_OGScaleformPlayerSchemaFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x80227A30, size 0x58
// __dt__Q25World14_OGLeverEntityFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x80227B80, size 0x40
// __dt__Q25World14_OGLeverSchemaFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x80228BF0, size 0x58
// __dt__Q25World24_OGSurfaceGamePlayEntityFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x80228D40, size 0x40
// __dt__Q25World24_OGSurfaceGamePlaySchemaFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022A760, size 0x58
// __dt__Q25World69xOGEntityBasic<Q25World10PipeEntity,Q24Sext23zContextObjectPipeAsset>Fv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022A8A0, size 0x68
// __dt__27SimpleShapePhantomCollectorFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022A910, size 0x68
// __dt__20AabbPhantomCollectorFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022A980, size 0x40
// __dt__14TriggerPhantomFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022A9C0, size 0x40
// __dt__12zGlideObjectFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022AA00, size 0x40
// __dt__11zBombObjectFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022AA40, size 0x5C
// __dt__Q25World21CarryableObjectEntityFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022AAA0, size 0x40
// __dt__23zContextObjectPoleSwingFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022AAE0, size 0x40
// __dt__23zContextObjectPointJumpFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022AB20, size 0x40
// __dt__18zContextObjectPipeFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022AB60, size 0x5C
// __dt__Q25World10PipeEntityFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022ABC0, size 0x5C
// __dt__Q25World18SimpleObjectEntityFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022AC20, size 0x68
// __dt__6zUIBoxFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022AC90, size 0x40
// __dt__20zPlayerActionWallRunFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022ACD0, size 0x40
// __dt__24zPlayerActionWallRunJumpFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022AD10, size 0x40
// __dt__16zWallePlayerIdleFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022AD50, size 0x40
// __dt__16zWallePlayerWalkFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022AD90, size 0x40
// __dt__15zWallePlayerRunFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022ADD0, size 0x40
// __dt__16zWallePlayerDashFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022AE10, size 0x40
// __dt__20zWallePlayerSkidStopFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022AE50, size 0x40
// __dt__16zWallePlayerSlipFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022AE90, size 0x40
// __dt__21zWallePlayerWalkStartFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022AED0, size 0x40
// __dt__16zWallePlayerJumpFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022AF10, size 0x40
// __dt__16zWallePlayerFallFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022AF50, size 0x40
// __dt__16zWallePlayerLandFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022AF90, size 0x40
// __dt__21zWallePlayerHitLaunchFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022AFD0, size 0x40
// __dt__20zWallePlayerShootGunFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022B010, size 0x40
// __dt__21zWallePlayerThrowCubeFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022B050, size 0x40
// __dt__22zWallePlayerSwitchCubeFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022B090, size 0x40
// __dt__24zWallePlayerZeroPointHitFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022B0D0, size 0x40
// __dt__27zWallePlayerZeroPointLaunchFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022B110, size 0x40
// __dt__25zWallePlayerZeroPointLandFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022B150, size 0x40
// __dt__20zWallePlayerIntoCubeFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022B190, size 0x40
// __dt__24zWallePlayerCompactTrashFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022B1D0, size 0x40
// __dt__19zWallePlayerReverseFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022B210, size 0x40
// __dt__21zWallePlayerStorkJumpFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022B250, size 0x40
// __dt__20zWallePlayerDefeatedFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022B290, size 0x40
// __dt__30zWallePlayerContextSwitchLeverFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022B2D0, size 0x40
// __dt__36zWallePlayerContextFixVendingMachineFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022B310, size 0x40
// __dt__31zWallePlayerContextOverHeadGrabFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022B350, size 0x40
// __dt__29zWallePlayerContextPickUpCubeFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022B390, size 0x40
// __dt__22zWallePlayerRegenerateFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022B3D0, size 0x40
// __dt__18zWallePlayerMGLoseFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022B410, size 0x40
// __dt__17zWallePlayerCheatFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022B450, size 0x40
// __dt__23zLeverCollisionListenerFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022B490, size 0x40
// __dt__6zLeverFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022B4D0, size 0x40
// __dt__22zPlayerActionWallClimbFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022B510, size 0x40
// __dt__26zPlayerActionWallClimbJumpFv: defined inline in a header, emitted at the end of WAD04.cpp

// 0x8022BD40, size 0x10
namespace {
tl_cache_entry::tl_cache_entry() {

}
}

// 0x8022BD50, size 0x40
// __dt__9zViewportFv: defined inline in a header, emitted at the end of WAD04.cpp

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


// Instances of templates
// 0x801F5DB0, size 0x24, line 28
static inline void SetEffectParam_inl1(Graphics::Effect::ParamData *q0__h1, unsigned short a0_h1, const Math::Vector3 &a1_h1) {
    *(int *)&q0__h1[a0_h1] = *(int *)&a1_h1;
    *(int *)((char *)&q0__h1[a0_h1] + 0x4) = *(int *)((char *)&a1_h1 + 0x4);
    *(int *)((char *)&q0__h1[a0_h1] + 0x8) = *(int *)((char *)&a1_h1 + 0x8);
}
template<> void Graphics::Renderable::SetEffectParam<Math::Vector3>(unsigned short a0, const Math::Vector3 &a1) {
    SetEffectParam_inl1(this->paramData, a0, a1);
}


// Functions that only exist as inline definitions in the class. Calling them
// here makes the compiler emit them, as the original unit did.
#pragma dont_inline on
void emit_RTWAD04_0(const System::Time *p) { p->System::Time::GetSeconds(); }
void emit_RTWAD04_1(World::ImmediatePrototypeEntity *p, int a0) { p->World::ImmediatePrototypeEntity::GetImmediateGeometry(a0); }
void emit_RTWAD04_2(const World::ImmediateGeometryEntity *p) { p->World::ImmediateGeometryEntity::GetMaterial(); }
void emit_RTWAD04_3(const Graphics::Effect::ParamData *p, unsigned short a0) { p->Get<Graphics::Sampler>(a0); }
void emit_RTWAD04_4(Graphics::Sampler *p, Graphics::Texture *a0) { p->Graphics::Sampler::SetTexture(a0); }
void emit_RTWAD04_5(World::TextureResourceEntity *p) { p->World::TextureResourceEntity::GetTexture(); }
void emit_RTWAD04_6(ImmediateRenderUIImage *p) { p->ImmediateRenderUIImage::Valid(); }
void emit_RTWAD04_7(const World::EntityHandleBase *p) { p->World::EntityHandleBase::GetGoodie(); }
void emit_RTWAD04_8(Math::Vector4 *p, float a0, float a1, float a2, float a3) { ::new (p) Math::Vector4(a0, a1, a2, a3); }
void emit_RTWAD04_9(hkAabb *p) { ::new (p) hkAabb(); }
void emit_RTWAD04_10(const hkTransform *p) { p->hkTransform::getTranslation(); }
void emit_RTWAD04_11(hkTransform *p, const hkQuaternion &a0) { p->hkTransform::setRotation(a0); }
void emit_RTWAD04_12(Sext::TriggerPhantomAsset::__EntitiesInclude__ *p, unsigned int a0) { p->Sext::TriggerPhantomAsset::__EntitiesInclude__::operator[](a0); }
void emit_RTWAD04_13(Sext::TriggerPhantomAsset::__EntitiesExclude__ *p, unsigned int a0) { p->Sext::TriggerPhantomAsset::__EntitiesExclude__::operator[](a0); }
void emit_RTWAD04_14(const hkpCollidable *p) { p->hkpCollidable::getType(); }
void emit_RTWAD04_15(hkpAllCdBodyPairCollector *p) { ::new (p) hkpAllCdBodyPairCollector(); }
void emit_RTWAD04_16(hkpAllCdBodyPairCollector *p) { p->hkpAllCdBodyPairCollector::~hkpAllCdBodyPairCollector(); }
void emit_RTWAD04_17(const hkpAllCdBodyPairCollector *p) { p->hkpAllCdBodyPairCollector::getHits(); }
void emit_RTWAD04_18(const hkpCollidable *a0) { hkGetWorldObject(a0); }
void emit_RTWAD04_19(zPlayer *p) { p->zPlayer::ClearImpartedForce(); }
void emit_RTWAD04_20(const hkArray<hkpRootCdBodyPair> *p, int a0) { p->hkArray<hkpRootCdBodyPair>::operator[](a0); }
void emit_RTWAD04_21(const hkArray<hkpRootCdBodyPair> *p) { p->hkArray<hkpRootCdBodyPair>::getSize(); }
void emit_RTWAD04_22(const hkpShapePhantom *p) { p->hkpShapePhantom::getTransform(); }
void emit_RTWAD04_23(hkpRigidBody *p, const hkVector4 &a0) { p->hkpRigidBody::applyLinearImpulse(a0); }
void emit_RTWAD04_24(zNPCSteering *p, const xVec3 *a0) { p->zNPCSteering::ApplyExternalVelocity(a0); }
void emit_RTWAD04_25(hkVector4 *p, const hkVector4 &a0) { p->hkVector4::sub4(a0); }
void emit_RTWAD04_26(hkVector4 *p, const hkRotation &a0, const hkVector4 &a1) { p->hkVector4::_setRotatedDir(a0, a1); }
void emit_RTWAD04_27(xMat3x3 &a0, const xVec3 &a1, const xVec3 &a2) { xMat3x3LookVec5(a0, a1, a2); }
void emit_RTWAD04_28(const xQuat *a0, const xQuat *a1) { xQuatEquals(a0, a1); }
void emit_RTWAD04_29(const zNGLoadingScreen *p) { p->zNGLoadingScreen::IsActive(); }
void emit_RTWAD04_30(Sext::LoadingScreen::__elements__ *p, unsigned int a0) { p->Sext::LoadingScreen::__elements__::operator[](a0); }
void emit_RTWAD04_31(const zUI *p) { p->zUI::Render(); }
void emit_RTWAD04_32(zUI *p, float a0) { p->zUI::Update(a0); }
void emit_RTWAD04_33(unsigned int a0) { xrand_RandomChoice(a0); }
void emit_RTWAD04_34(Graphics::Viewport *p) { p->Graphics::Viewport::~Viewport(); }
void emit_RTWAD04_35(zWallePlayerIdle *p, xAnimTransition *a0, xAnimSingle *a1, void *a2) { zWallePlayerIdle::anExtraIdleCB(a0, a1, a2); }
void emit_RTWAD04_36(zWallePlayerCompactTrash *p, xAnimTransition *a0, xAnimSingle *a1, void *a2) { zWallePlayerCompactTrash::anLiftCubeCB(a0, a1, a2); }
void emit_RTWAD04_37(zDynaLightSpawnPt *p) { p->zDynaLightSpawnPt::~zDynaLightSpawnPt(); }
void emit_RTWAD04_38(hkpPhantom *p) { p->hkpPhantom::updateShapeCollectionFilter(); }
void emit_RTWAD04_39(hkpAabbPhantom *p) { p->hkpAabbPhantom::getMotionState(); }
void emit_RTWAD04_40(System::Time *p, const System::Time &a0) { p->System::Time::operator=(a0); }
void emit_RTWAD04_41(Graphics::Sampler *p) { new (p) Graphics::Sampler(); }
void emit_RTWAD04_42(Graphics::Sampler *p, const Graphics::Sampler *q) { *p = *q; }
void emit_RTWAD04_43(World::_OGTriggerPhantomEntity *p) { p->World::_OGTriggerPhantomEntity::~_OGTriggerPhantomEntity(); }
void emit_RTWAD04_44(World::_OGTriggerPhantomSchema *p) { p->World::_OGTriggerPhantomSchema::~_OGTriggerPhantomSchema(); }
void emit_RTWAD04_45(hkRotation *p, const hkRotation &a0) { ::new (p) hkRotation(a0); }
void emit_RTWAD04_46(World::_OGAnimListEntity *p) { p->World::_OGAnimListEntity::~_OGAnimListEntity(); }
void emit_RTWAD04_47(World::_OGAnimListSchema *p) { p->World::_OGAnimListSchema::~_OGAnimListSchema(); }
void emit_RTWAD04_48(World::xOGSchema<World::CarryableObjectEntity> *p) { p->World::xOGSchema<World::CarryableObjectEntity>::~xOGSchema(); }
void emit_RTWAD04_49(zCarryableObject *p) { p->zCarryableObject::~zCarryableObject(); }
void emit_RTWAD04_50(World::xOGSchema<World::PipeEntity> *p) { p->World::xOGSchema<World::PipeEntity>::~xOGSchema(); }
void emit_RTWAD04_51(World::_OGPointJumpEntity *p) { p->World::_OGPointJumpEntity::~_OGPointJumpEntity(); }
void emit_RTWAD04_52(World::_OGPointJumpSchema *p) { p->World::_OGPointJumpSchema::~_OGPointJumpSchema(); }
void emit_RTWAD04_53(World::_OGDynaLightSpawnPtAssetEntity *p) { p->World::_OGDynaLightSpawnPtAssetEntity::~_OGDynaLightSpawnPtAssetEntity(); }
void emit_RTWAD04_54(World::_OGDynaLightSpawnPtAssetSchema *p) { p->World::_OGDynaLightSpawnPtAssetSchema::~_OGDynaLightSpawnPtAssetSchema(); }
void emit_RTWAD04_55(World::xOGSchema<World::SimpleObjectEntity> *p) { p->World::xOGSchema<World::SimpleObjectEntity>::~xOGSchema(); }
void emit_RTWAD04_56(World::_OGDispatcherEntity *p) { p->World::_OGDispatcherEntity::~_OGDispatcherEntity(); }
void emit_RTWAD04_57(World::_OGDispatcherSchema *p) { p->World::_OGDispatcherSchema::~_OGDispatcherSchema(); }
void emit_RTWAD04_58(World::_OGLoadingScreenEntity *p) { p->World::_OGLoadingScreenEntity::~_OGLoadingScreenEntity(); }
void emit_RTWAD04_59(World::_OGLoadingScreenSchema *p) { p->World::_OGLoadingScreenSchema::~_OGLoadingScreenSchema(); }
void emit_RTWAD04_60(World::_OGUI_BoxEntity *p) { p->World::_OGUI_BoxEntity::~_OGUI_BoxEntity(); }
void emit_RTWAD04_61(World::_OGUI_BoxSchema *p) { p->World::_OGUI_BoxSchema::~_OGUI_BoxSchema(); }
void emit_RTWAD04_62(World::_OGUI_TextEntity *p) { p->World::_OGUI_TextEntity::~_OGUI_TextEntity(); }
void emit_RTWAD04_63(World::_OGUI_TextSchema *p) { p->World::_OGUI_TextSchema::~_OGUI_TextSchema(); }
void emit_RTWAD04_64(World::_OGStringReferenceEntity *p) { p->World::_OGStringReferenceEntity::~_OGStringReferenceEntity(); }
void emit_RTWAD04_65(World::_OGStringReferenceSchema *p) { p->World::_OGStringReferenceSchema::~_OGStringReferenceSchema(); }
void emit_RTWAD04_66(World::_OGUI_Flash_On_Screen_TextEntity *p) { p->World::_OGUI_Flash_On_Screen_TextEntity::~_OGUI_Flash_On_Screen_TextEntity(); }
void emit_RTWAD04_67(World::_OGUI_Flash_On_Screen_TextSchema *p) { p->World::_OGUI_Flash_On_Screen_TextSchema::~_OGUI_Flash_On_Screen_TextSchema(); }
void emit_RTWAD04_68(World::_OGScaleformPlayerEntity *p) { p->World::_OGScaleformPlayerEntity::~_OGScaleformPlayerEntity(); }
void emit_RTWAD04_69(World::_OGScaleformPlayerSchema *p) { p->World::_OGScaleformPlayerSchema::~_OGScaleformPlayerSchema(); }
void emit_RTWAD04_70(World::_OGLeverEntity *p) { p->World::_OGLeverEntity::~_OGLeverEntity(); }
void emit_RTWAD04_71(World::_OGLeverSchema *p) { p->World::_OGLeverSchema::~_OGLeverSchema(); }
void emit_RTWAD04_72(World::_OGSurfaceGamePlayEntity *p) { p->World::_OGSurfaceGamePlayEntity::~_OGSurfaceGamePlayEntity(); }
void emit_RTWAD04_73(World::_OGSurfaceGamePlaySchema *p) { p->World::_OGSurfaceGamePlaySchema::~_OGSurfaceGamePlaySchema(); }
void emit_RTWAD04_74(World::xOGEntityBasic<World::PipeEntity, Sext::zContextObjectPipeAsset> *p) { p->World::xOGEntityBasic<World::PipeEntity, Sext::zContextObjectPipeAsset>::~xOGEntityBasic(); }
void emit_RTWAD04_75(SimpleShapePhantomCollector *p) { p->SimpleShapePhantomCollector::~SimpleShapePhantomCollector(); }
void emit_RTWAD04_76(AabbPhantomCollector *p) { p->AabbPhantomCollector::~AabbPhantomCollector(); }
void emit_RTWAD04_77(TriggerPhantom *p) { p->TriggerPhantom::~TriggerPhantom(); }
void emit_RTWAD04_78(zGlideObject *p) { p->zGlideObject::~zGlideObject(); }
void emit_RTWAD04_79(zBombObject *p) { p->zBombObject::~zBombObject(); }
void emit_RTWAD04_80(World::CarryableObjectEntity *p) { p->World::CarryableObjectEntity::~CarryableObjectEntity(); }
void emit_RTWAD04_81(zContextObjectPoleSwing *p) { p->zContextObjectPoleSwing::~zContextObjectPoleSwing(); }
void emit_RTWAD04_82(zContextObjectPointJump *p) { p->zContextObjectPointJump::~zContextObjectPointJump(); }
void emit_RTWAD04_83(zContextObjectPipe *p) { p->zContextObjectPipe::~zContextObjectPipe(); }
void emit_RTWAD04_84(World::PipeEntity *p) { p->World::PipeEntity::~PipeEntity(); }
void emit_RTWAD04_85(World::SimpleObjectEntity *p) { p->World::SimpleObjectEntity::~SimpleObjectEntity(); }
void emit_RTWAD04_86(zUIBox *p) { p->zUIBox::~zUIBox(); }
void emit_RTWAD04_87(zPlayerActionWallRun *p) { p->zPlayerActionWallRun::~zPlayerActionWallRun(); }
void emit_RTWAD04_88(zPlayerActionWallRunJump *p) { p->zPlayerActionWallRunJump::~zPlayerActionWallRunJump(); }
void emit_RTWAD04_89(zWallePlayerIdle *p) { p->zWallePlayerIdle::~zWallePlayerIdle(); }
void emit_RTWAD04_90(zWallePlayerWalk *p) { p->zWallePlayerWalk::~zWallePlayerWalk(); }
void emit_RTWAD04_91(zWallePlayerRun *p) { p->zWallePlayerRun::~zWallePlayerRun(); }
void emit_RTWAD04_92(zWallePlayerDash *p) { p->zWallePlayerDash::~zWallePlayerDash(); }
void emit_RTWAD04_93(zWallePlayerSkidStop *p) { p->zWallePlayerSkidStop::~zWallePlayerSkidStop(); }
void emit_RTWAD04_94(zWallePlayerSlip *p) { p->zWallePlayerSlip::~zWallePlayerSlip(); }
void emit_RTWAD04_95(zWallePlayerWalkStart *p) { p->zWallePlayerWalkStart::~zWallePlayerWalkStart(); }
void emit_RTWAD04_96(zWallePlayerJump *p) { p->zWallePlayerJump::~zWallePlayerJump(); }
void emit_RTWAD04_97(zWallePlayerFall *p) { p->zWallePlayerFall::~zWallePlayerFall(); }
void emit_RTWAD04_98(zWallePlayerLand *p) { p->zWallePlayerLand::~zWallePlayerLand(); }
void emit_RTWAD04_99(zWallePlayerHitLaunch *p) { p->zWallePlayerHitLaunch::~zWallePlayerHitLaunch(); }
void emit_RTWAD04_100(zWallePlayerShootGun *p) { p->zWallePlayerShootGun::~zWallePlayerShootGun(); }
void emit_RTWAD04_101(zWallePlayerThrowCube *p) { p->zWallePlayerThrowCube::~zWallePlayerThrowCube(); }
void emit_RTWAD04_102(zWallePlayerSwitchCube *p) { p->zWallePlayerSwitchCube::~zWallePlayerSwitchCube(); }
void emit_RTWAD04_103(zWallePlayerZeroPointHit *p) { p->zWallePlayerZeroPointHit::~zWallePlayerZeroPointHit(); }
void emit_RTWAD04_104(zWallePlayerZeroPointLaunch *p) { p->zWallePlayerZeroPointLaunch::~zWallePlayerZeroPointLaunch(); }
void emit_RTWAD04_105(zWallePlayerZeroPointLand *p) { p->zWallePlayerZeroPointLand::~zWallePlayerZeroPointLand(); }
void emit_RTWAD04_106(zWallePlayerIntoCube *p) { p->zWallePlayerIntoCube::~zWallePlayerIntoCube(); }
void emit_RTWAD04_107(zWallePlayerCompactTrash *p) { p->zWallePlayerCompactTrash::~zWallePlayerCompactTrash(); }
void emit_RTWAD04_108(zWallePlayerReverse *p) { p->zWallePlayerReverse::~zWallePlayerReverse(); }
void emit_RTWAD04_109(zWallePlayerStorkJump *p) { p->zWallePlayerStorkJump::~zWallePlayerStorkJump(); }
void emit_RTWAD04_110(zWallePlayerDefeated *p) { p->zWallePlayerDefeated::~zWallePlayerDefeated(); }
void emit_RTWAD04_111(zWallePlayerContextSwitchLever *p) { p->zWallePlayerContextSwitchLever::~zWallePlayerContextSwitchLever(); }
void emit_RTWAD04_112(zWallePlayerContextFixVendingMachine *p) { p->zWallePlayerContextFixVendingMachine::~zWallePlayerContextFixVendingMachine(); }
void emit_RTWAD04_113(zWallePlayerContextOverHeadGrab *p) { p->zWallePlayerContextOverHeadGrab::~zWallePlayerContextOverHeadGrab(); }
void emit_RTWAD04_114(zWallePlayerContextPickUpCube *p) { p->zWallePlayerContextPickUpCube::~zWallePlayerContextPickUpCube(); }
void emit_RTWAD04_115(zWallePlayerRegenerate *p) { p->zWallePlayerRegenerate::~zWallePlayerRegenerate(); }
void emit_RTWAD04_116(zWallePlayerMGLose *p) { p->zWallePlayerMGLose::~zWallePlayerMGLose(); }
void emit_RTWAD04_117(zWallePlayerCheat *p) { p->zWallePlayerCheat::~zWallePlayerCheat(); }
void emit_RTWAD04_118(zLeverCollisionListener *p) { p->zLeverCollisionListener::~zLeverCollisionListener(); }
void emit_RTWAD04_119(zLever *p) { p->zLever::~zLever(); }
void emit_RTWAD04_120(zPlayerActionWallClimb *p) { p->zPlayerActionWallClimb::~zPlayerActionWallClimb(); }
void emit_RTWAD04_121(zPlayerActionWallClimbJump *p) { p->zPlayerActionWallClimbJump::~zPlayerActionWallClimbJump(); }
void emit_RTWAD04_122(zViewport *p) { p->zViewport::~zViewport(); }
#pragma dont_inline reset
