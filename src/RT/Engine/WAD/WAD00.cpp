// Unity build: the original WAD00.cpp pulls the files below into one translation unit.
#define UNIT_RTWAD00
#define INLINE_DTORS
#include "walle/types.h"

// ---- functions of this unit that the compiler inlined into later ones
//@ xMat3x3ScaleC__FP7xMat3x3fff
inline void xMat3x3ScaleC(xMat3x3 *m, float x, float y, float z) { xVec3Init(&m->right, x, 0.0f, 0.0f); xVec3Init(&m->up, 0.0f, y, 0.0f); xVec3Init(&m->at, 0.0f, 0.0f, z); m->flags = 0; }
//@ xMemAlloc__FQ26Memory14GlobalHeapEnumUii10eMemMgrTag
inline void *xMemAlloc(Memory::GlobalHeapEnum heapID, unsigned int size, int align, eMemMgrTag tag) {
    void *newMemory = Memory::AllocGlobalHeap(size, heapID, tag, false);
    memWatermark.allocList.PushBack((void *)((int)newMemory | heapID));
    memset(newMemory, 0, size);
    return newMemory;
}
//@ xMat4x3ScaleC__FP7xMat4x3fff
inline void xMat4x3ScaleC(xMat4x3 *m, float x, float y, float z) { xMat3x3ScaleC(m, x, y, z); m->pos = 0.0f; }


// Functions and globals defined in other units, or later in this one
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_1_663C { virtual void f0(); virtual void f1(); };
struct VObj_0_3_100F { virtual void f0(); virtual void f1(); virtual void f2(); virtual float f3(); };
struct VObj_0_6_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual int f6(); };
struct VObj_0_7_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); };
struct VObj_1C_14_005A { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual int f14(); };
namespace Memory { void *AllocGlobalHeap(unsigned long, Memory::GlobalHeapEnum, eMemMgrTag, bool); }
float ArcEvalIterate(const xSpline3 *, float, unsigned int, xVec3 *, unsigned int);
en_BIO_ASYNC_ERRCODES BFD_AsyncReadStatus(st_FILELOADINFO *);
int BFD_AsyncRead(st_FILELOADINFO *, int, void *, int, int, int);
int BFD_read(void *, int, int, tag_xFile *, void *);
int CmpTypeList(const void *, const void *);
void DeleteCB(long, NANDCommandBlock *);
int DisplayMessage(int, _tagTRCState);
void EffectSingleStop(xAnimSingle *);
namespace Sext { void FixWmlType(long, int, void *); }
namespace Memory { void FreeGlobalHeap(void *, Memory::GlobalHeapEnum); }
namespace  { void FunctionGeneratorEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *); }
namespace zPlayerInputNS { unsigned int GetGamePort(zPlayerInput *); }
namespace xOGRenderHelper { World::ModelPrototypeEntity *GetModelPrototypeEntity(xEnt *, World::ModelInstanceAsset *); }
namespace xOGRenderHelper { World::ModelPrototypeEntity *GetModelPrototypeEntity(World::ModelInstanceAsset *); }
namespace zNPC { xVec3 *GetNPCPos(zNPCBase *); }
namespace zPlayerInputNS { zPlayerInput *GetPadAtGamePort(int); }
namespace Overseer { Overseer::ScadMgr *GetScadManager(); }
int HIPLBlockRead(st_HIPLOADDATA *, void *, int, int);
int HIPLBypassRead(st_HIPLOADDATA *, void *, int, int);
namespace OSWii { bool IsShutdownInProgress(); }
extern "C" long NANDDeleteAsync(const char *, void *, void *);
void NANDEvalRetVal(int);
extern "C" int NANDGetHomeDir(char *);
extern "C" void *NANDGetUserData(void *);
extern "C" void NANDSetUserData(void *, void *);
extern "C" long long OSGetTime(void);
extern "C" void OSTicksToCalendarTime(long long, void *);
int ReadRaw(st_FILELOADINFO *, void *, int, int);
void RecurseChild(xBase *, xEntBoulder **, int &);
namespace World { void RefQuat3_DecompressStride4(float *, const short *); }
void SingleUpdate(xAnimSingle *, float);
void Swap8(char *, int);
void XOrdInsert(st_XORDEREDARRAY *, void *, int (*)(void *, void *));
int XOrdLookup(st_XORDEREDARRAY *, const void *, int (*)(const void *, void *));
st_SERIAL_CLIENTINFO *XSER_get_client(unsigned int);
st_STRAN_SCENE *XST_find_bySID(unsigned int, int);
extern "C" void __dl__FPv(void *);
extern "C" int __vt__13xCollisionEnt[];
extern "C" int __vt__18xLightEffectStrobe[];
extern "C" int __vt__19xLightEffectFlicker[];
extern "C" int __vt__6xLight[];
extern "C" int __vt__Q215xOGRenderHelper10HelperInfo[];
extern "C" int __vt__Q215xOGRenderHelper15ModelHelperInfo[];
extern "C" int __vt__Q25World14_OGCurveEntity[];
extern "C" int __vt__Q25World14_OGGroupEntity[];
extern "C" int __vt__Q25World14_OGTimerEntity[];
extern "C" int __vt__Q25World14_OGlightEntity[];
extern "C" int __vt__Q25World15_OGRumbleEntity[];
extern "C" int __vt__Q25World16_OGCounterEntity[];
extern "C" int __vt__Q25World17_OGSaveLoadEntity[];
extern "C" int __vt__Q25World18_OGMovePointEntity[];
extern "C" int __vt__Q25World19_OGScreenFadeEntity[];
extern "C" int __vt__Q25World21_OGAnimationSetEntity[];
extern "C" int __vt__Q25World21_OGUIDReferenceEntity[];
extern "C" int __vt__Q25World24_OGtransition_timeEntity[];
extern "C" int __vt__Q25World25_OGBoulderGeneratorEntity[];
extern "C" int __vt__Q25World26_OGUIDModelReferenceEntity[];
extern "C" int __vt__Q25World27_OGFunction_GeneratorEntity[];
extern "C" int __vt__Q25World27_OGRumble_Box_EmitterEntity[];
extern "C" int __vt__Q25World28_OGLight_Effect_StrobeEntity[];
extern "C" int __vt__Q25World29_OGLight_Effect_FlickerEntity[];
extern "C" int __vt__Q25World33_OGRumble_Spherical_EmitterEntity[];
extern "C" int __vt__Q27xRumble6effect[];
namespace  { xDecalEmitter *active_emitters[32]; }
namespace  { unsigned int active_emitters_size; }
extern xFFX *alist;
extern xBox all_ents_box;
extern int all_ents_box_init;
extern "C" double asin(double);
extern "C" double atan2(double, double);
extern "C" double atof(const char *);
extern "C" int atoi(const char *);
extern Memory::StaticStackAllocator binkMemAlloc;
namespace  { system_bucket buckets[1][256]; }
namespace  { int buckets_size[1]; }
namespace ScreenFade { namespace GlobalData { extern int cnt_fadesInProgress; } }
namespace  { int collBSPCount; }
extern "C" void *coll_convert__9xCamBlendCFRC4xCamR15xCamCoordSphere(void *, void *, void *);
namespace  { int compare_decals(const void *, const void *); }
extern char composed_message_text[256];
extern "C" void *convert__9xCamBlendCFRC4xCamR15xCamCoordSphere(void *, void *, void *);
extern "C" double cos(double);
template<class T> inline const T &cref(const T &x) { return x; }
namespace  { void emitter_EventCB(xBase *, xBase *, unsigned int, Sext::EventAny *); }
extern "C" double exp(double);
namespace hkMath { float fabs(float); }

namespace NGStrings { char *findString(const char *, unsigned int *); }
namespace NGStrings { char *findString(unsigned int, unsigned int *); }
extern "C" double fmod(double, double);
namespace  { int free_block_count; }
extern bool gTrcControlsDisabled;
extern _tagTRCPadInfo gTrcPad[4];
extern int gTrcPortPlayerMap[4];
extern xMat4x3 g_I3;
extern const xVec3 g_X3;
extern const xVec3 g_Y3;
extern const xVec3 g_Z3;
extern st_BINIO_XTRADATA *g_async_context;
extern bool g_bufferLock;
extern st_HIPLOADDATA g_hiploadinst[8];
extern int *g_initbitbuf;
extern unsigned int g_loadlock;
namespace xhipioNS { extern unsigned int g_loadlock; }
extern char g_localCode[5];
extern unsigned short g_localEnum;
extern SaveData g_saveData;
extern int g_serinit;
extern int g_straninit;
extern int g_tbl_clear[32];
extern int g_tbl_onbit[32];
extern tag_xFile g_xfload[8];
extern st_XSERIAL_DATA_PRIV g_xserdata;
extern st_STRAN_DATA g_xstdata;
extern int g_xutilinit;
extern zGlobals globals;
namespace  { block_info *head_free_block; }
extern "C" int hkTransformIdentity;
extern char *k_CONTROLLER_INVALID_MESSAGE;
extern char *k_CONTROLLER_MISSING_MESSAGE;
namespace  { xMemWatermark memWatermark; }
extern "C" void *memcpy(void *, const void *, unsigned long);
extern "C" void *memset(void *, int, unsigned long);
namespace  { void merge_blocks(internal_system &); }
extern char *message_text;
namespace World { extern World::ModelInstanceArticlePool modelInstanceArticlePool; }
namespace  { unsigned long long nextUID; }
namespace  { void pre_render_buckets(system_bucket *, system_bucket *, float); }
namespace World { namespace WorldPrivate { extern Graphics::Scene *primaryScene; } }
extern "C" void qsort(void *, unsigned long, unsigned long, int (*)(const void *, const void *));
extern "C" int rand(void);
extern float sGameTime;
namespace  { int sLightTotal; }
namespace  { xLight *sLight[32]; }
namespace  { zQueue__v4 sSAQueue; }
extern int sSkyCount;
extern bool sceneLoad;
namespace  { zQueue sfxPool; }
extern xFFXShakeState *shake_alist;
extern "C" double sin(double);
extern "C" int snprintf(char *, unsigned long, const char *, ...);
extern "C" int strcmp(const char *, const char *);
extern "C" int strncmp(const char *, const char *, unsigned long);
extern "C" char *strncpy(char *, const char *, unsigned long);
namespace  { float subtitleSize; }
extern xSurface *surfs;
extern xMemPool sxAnimTempStatePool;
extern xMemPool sxAnimTempTranPool;
extern xModelPool *sxModelPoolList;
extern xAssetTypeIDEntry typeList[248];
namespace xDecal { void update_conveyed_decal(decal_instance *, float); }
namespace  { zQueue vfxPool; }
void xAnimBlend(float, float, unsigned short *, float *, unsigned int, xVec3 *, xVec3 *, xQuat *, xVec3 *, xVec3 *, xQuat *, xVec3 *, xVec3 *, xQuat *);
void xAnimFileEval(xAnimFile *, float, float *, unsigned int, xVec3 *, xVec3 *, xQuat *, float *);
xAnimFile *xAnimFileNewBilinear(void **, const char *, unsigned int, unsigned int, xAnimFile **, unsigned int, unsigned int, unsigned int);
void xAnimPlayEval(xAnimPlay *);
void xAnimPlaySetState(xAnimSingle *, xAnimState *, float);
void xAnimPlaySetup(xAnimPlay *, void *, xAnimTable *, xModelInstance *);
st_FILELOADINFO *xBinioLoadCreate(const char *, int);
void xBoulderGenerator_Init(xBoulderGenerator *, xBoulderGeneratorAsset *);
xEntBoulder *xBoulderGenerator_LaunchBase(xBoulderGenerator *, int *);
void xBoxInitBoundCapsule(xBox *, const xCapsule *);
void xEntBoulder_InitNoEntInit(xEntBoulder *, xEntAsset *);
void xEntInit(xEnt *, xEntAsset *);
void xEntMPMove(xEntMotion *, xScene *, float, xEntFrame *);
void xEntMechMove(xEntMotion *, xScene *, float, xEntFrame *);
void xEntMotionReset(xEntMotion *, xScene *);
void xEntRender(xEnt *);
void xEntReset(xEnt *, const xVec3 &, const xVec3 &);
unsigned int xEntRotMove(xEntMotion *, xScene *, float, xEntFrame *);
unsigned int xEntScale(xEntMotion *, xScene *, float, xEntFrame *);
void xEntSetup(xEnt *);
unsigned int xEntSldMove(xEntMotion *, xScene *, float, xEntFrame *);
void xEntSplineMove(xEntMotion *, xScene *, float, xEntFrame *);
void xEntUpdate(xEnt *, xScene *, float);
void xFFXApplyOne(xFFX *, xEnt *, xScene *, float);
void xGroupEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *);
void xGroupSetup(xGroup *);
void xHavok_AddToSimWorld(hkpRigidBody *, hkpEntityActivation);
E_HAVOK_COLLIDE_FILTER_LAYER xHavok_GetCollisionFilterInfo(hkpRigidBody *);
void xHavok_RemoveFromSimWorld(hkpRigidBody *);
void xHavok_SetCollisionFilterInfo(hkpRigidBody *, E_HAVOK_COLLIDE_FILTER_LAYER);
void xLightInit(xBase *, xLightAsset *);
void xMat3x3Euler(xMat3x3 *, float, float, float);
float xMat3x3LookVec(xMat3x3 *, const xVec3 *);
void xMat3x3Mul(xMat3x3 *, const xMat3x3 *, const xMat3x3 *);
void xMemPoolAddElements(xMemPool *, void *, unsigned int);
void xMemPoolFree(xMemPool *, void *);
extern int xModelBucketEnabled;
extern int xModelInstStaticAlloc;
xModelInstance *xModelInstanceAllocReuse(void *, unsigned short, unsigned char, unsigned char *, xModelInstance *);
void xModelRenderSingle(xModelInstance *);
void xQuatFromMat(xQuat *, const xMat3x3 *);
void xQuatToMat(const xQuat *, xMat3x3 *);
int xSER_ord_compare(void *, void *);
int xSER_ord_test(const void *, void *);
int xSTAssetCountByType(unsigned int);
void *xSTFindAssetByType(unsigned int, int, unsigned int *);
void xSTGenerateTOC(st_STRAN_SCENE *);
void xSpline3_EvalSeg(const xSpline3 *, float, unsigned int, xVec3 *);
int xStricmp(const char *, const char *);
void xTRCPadSetStatePadPort(int, _tagTRCState);
void xUpdateCull_Swap(xUpdateCullMgr *, unsigned int, unsigned int);
unsigned int xUtil_crc_init();
int xWMLTypesTIDToPayload(int);
extern xGlobals *xglobals;
#define xrsqrt Math::rsqrt

void zCamTransition_EventCB(xBase *, xBase *, unsigned int, Sext::EventAny *);
void zEntEventAllOfType(unsigned int, unsigned int);
void zEntEvent(xBase *, unsigned int, xBase *, unsigned int, Sext::EventAny *, ForceEvent);
int zGameIsPaused();
void zSaveLoadEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *);
xBase *zSceneFindObject(unsigned long long);
void zSceneLoad(zScene *, bool);
int zViewportGetActiveCount();
zCam *zViewportGetCamera(int);
#ifdef NON_MATCHING
inline char *Domains_Blobloid_GetName() { return (char *)"Unavailable"; } // original: Domains::Blobloid::GetName
inline char *iFileExists() { return (char *)"%s"; } // original: iFileExists
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
struct VObj_0_4_CAE7 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(unsigned int); };
struct VObj_0_4_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); };
struct VObj_1C_14_9883 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(xVec3 *); };
struct VObj_1C_2_C6DC { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(int, int); };
struct VObj_1C_2_31EB { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(xBase *, int); };
struct VObj_1C_4_8803 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(xLight *, float); };
struct VObj_1C_8_005A { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual int f8(); };
struct VObj_24_0_48D5 { char pad[36]; virtual void f0(World::ModelInstanceAsset *, int, int); };
struct VObj_4_10_005A { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual int f10(); };
struct VObj_4_10_663C { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); };
struct VObj_4_12_663C { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); };
extern "C" void AddScale__5xVec3FRC5xVec3f(void *, void *, float);
void AddToHavokSimWorld(xEnt *);
namespace Memory { void *AllocGlobalHeap(unsigned long, Memory::GlobalHeapEnum, unsigned long, eMemMgrTag, bool); }
xSpline3 *AllocSpline3(xVec3 *, float *, unsigned int, unsigned int, unsigned int, unsigned int);
void AnimationSoundSurfaceChange(void *, xEnt *, xAnimState *);
void AnimationVFXChange(void *, xEnt *, xAnimState *);
float ArcLength3(xCoef3 *, double, double);
void BasisBspline(float (*)[4], float *);
extern Math::Vector4 BezierBasisRow0;
extern Math::Vector4 BezierBasisRow1;
extern Math::Vector4 BezierBasisRow2;
extern Math::Vector4 BezierBasisRow3;
void BoulderGen_GiveBirth(xBoulderGenerator *, int);
xVec3 ConstructxVec3(float, float, float);
extern "C" int DVDConvertPathToEntrynum(const char *);
namespace Loader { Loader::DomainDirMgr *DomainDirectoryManager(); }
void EffectSingleRun(xAnimSingle *);
void EvalCoef3(xCoef3 *, float, unsigned int, xVec3 *);
char *FindSpawnPtName(const char *, int, int);
extern "C" void *GXGetTexObjData(const void *);
int GetBoulderForGenerating(xBoulderGenerator *);
namespace Overseer { int GetCoordinator(); }
namespace zPlayerInputNS { zPlayerInput *GetDebugPad(); }
namespace Memory { Memory::StaticStackAllocator *GetThreadStackAllocator(); }
zSoundModule *GlobalGetSoundModule();
namespace Graphics { Graphics::View *HackGetScreenView(); }
namespace Math { void Invert(Math::Matrix43 &, const Math::Matrix43 &, Math::HintInvertibleEnum); }
extern "C" void Lerp__5xVec3FRC5xVec3RC5xVec3f(void *, void *, void *, float);
bool LinkParametersMatch(unsigned int, Sext::EventAny *, const Sext::LinkAssetBaseNew *);
extern "C" int NANDInit(void);
extern "C" float NormalizeSafe__5xVec3Fv(void *);
extern "C" void OSReport(const char *, ...);
extern "C" void PSMTXConcat(void *, void *, void *);
namespace World { void RefQuat_Lerp(float *, const float *, const float *, float, bool); }
extern "C" void Scale__5xVec3FRC5xVec3f(void *, void *, float);
namespace OSWii { int SetShutdownCallback(bool (*)(void)); }
bool ShutdownCB();
extern "C" void Sub__5xVec3FRC5xVec3RC5xVec3(void *, void *, void *);
extern float TERMINAL_VELOCITY_FACTOR;
void TransitionTimeInit(xAnimSingle *, xAnimTransition *);
void XOrdSort(st_XORDEREDARRAY *, int (*)(void *, void *));
st_STRAN_SCENE *XST_lock_next();
void _ResetBody(xEnt *);
extern "C" void *__adv__5xVec3Ff(void *, float);
extern "C" void *__ami__5xVec3FRC5xVec3(void *, void *);
extern "C" void *__amu__5xVec3Ff(void *, float);
extern "C" void *__apl__5xVec3FRC5xVec3(void *, void *);
extern "C" void *__as__5xVec3Ff(void *, float);
extern "C" void *__ct__12hkQuaternionFffff(void *, float, float, float, float);
extern "C" void *__ct__12xSweptSphereFv(void *);
extern "C" void *__ct__9hkVector4Fffff(void *, float, float, float, float);
extern "C" void *__ct__Q24Math8Matrix43Fv(void *);
extern "C" int __fpclassifyf(float);
extern "C" int __vt__12xCamTimeBias[];
extern "C" int __vt__18xFunctionGenerator[];
extern "C" int __vt__19hkpCdPointCollector[];
extern "C" int __vt__20EntCollisionListener[];
extern "C" int __vt__22hkpAllCdPointCollector;
extern "C" int __vt__9xCamBlend[];
extern "C" int __vt__Q25World13BoulderEntity[];
extern "C" int __vt__Q25World18xOGEntityWithModel[];
extern "C" int __vt__Q25World20ModelInstanceArticle[];
extern "C" int __vt__Q25World9BSPEntity[];
extern "C" int __vt__Q27xRumble10boxEmitter[];
extern "C" int __vt__Q27xRumble16sphericalEmitter[];
extern "C" int __vt__Q28Graphics14LightPointSpot[];
extern "C" int __vt__Q28Graphics8LightKit[];
extern "C" int _current_locale;
hkpRigidBody *_getEntityRigidBodyCreateInfo(xEnt *);
void _xAnimTransitionListInsert(xAnimTransitionList **, xAnimTransitionList *);
bool _xCheckAnimNameInner(const char *, const char *, int, char *, int *, int *);
extern "C" double acos(double);
namespace  { void add_to_owner_group(decal_instance &, owner_group_type *); }
namespace UIMgr { extern bool alreadyPaused; }
namespace  { float arc_sphere_to_plane(const xMat4x3 &, float, float, const xVec3 &, float); }
extern "C" void *assign__5xVec3Ff(void *, float);
extern "C" void *assign__5xVec3Ffff(void *, float, float, float);
extern int binom_triangle[528];
namespace  { unsigned char *block_buffer; }
namespace  { block_info block_info_buffer[32]; }
namespace xDecal { extern int bspTypeId; }
extern "C" double ceil(double);
namespace  { void clip_decal_indexed(clip_decal_indexed_params &); }
namespace  { decal_instance *create_decal(const xDecal::emit_context &, const xMat4x3 *, owner_group_type *); }
extern "C" void *cross__5xVec3FRC5xVec3RC5xVec3(void *, void *, void *);
namespace ScreenFade { namespace GlobalData { extern xScreenFade *deathFade; } }
namespace  { decal_instance *decals; }
namespace  { bool decals_sorted; }
namespace  { int decals_used; }
extern "C" float dot__5xVec3CFRC5xVec3(void *, void *);
namespace xDecal { void emit(const xDecal::emit_context &, const xMat4x3 &, const xModelInstance *, const xMat4x3 *, bool, xEnt *); }
namespace xDecal { void emit(const xDecal::emit_context &, const xMat4x3 &, int); }
namespace xDecal { void emit_env(const xDecal::emit_context &, const xMat4x3 &); }
namespace  { int ent_cache_size; }
extern "C" double floor(double);
namespace  { unsigned int gDiscConfig; }
namespace  { int gRegionFlagTableSize; }
namespace  { xRegionLanguageFlagMap gRegionFlagTable[17]; }
extern xColor_tag g_BLACK;
extern xColor_tag g_CLEAR;
extern const xQuat g_IQ;
extern const xVec3 g_O3;
extern xColor_tag g_WHITE;
extern st_SERIAL_PERCID_SIZE *gp_xser_sizeinfo;
namespace ScreenFade { namespace GlobalData { extern zScaleform *hiddenHud; } }
namespace ScreenFade { namespace GlobalData { extern zScaleform *hiddenPippers; } }
extern "C" int hkInfinity;
extern "C" int hkQuadReal0000;
extern "C" int hkQuaternionIdentity;
unsigned int iFMVPlay(const char *, unsigned int, float, unsigned int, bool, int);
namespace  { immediate_mode_data *immediate_buffer; }
namespace  { immediate_mode_data *immediate_free; }
namespace  { int immediate_used; }
namespace  { void intersect_env(intersect_env_params &); }
namespace xRandNS { extern int left; }
extern "C" float length2__5xVec3CFv(void *);
extern "C" float length__5xVec3CFv(void *);
extern "C" void *memmove(void *, const void *, unsigned long);
extern "C" void *negate__5xVec3Fv(void *);
extern unsigned int *next;
extern unsigned short nsurfs;
namespace  { int order_current_place; }
namespace  { pool_list owner_groups; }
extern xFFX *pool;
extern "C" double pow(double, double);
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
extern unsigned int psize;
namespace Debug { extern Debug::QuaternionFormatter quaternionFormatter; }
template<class T0> float range_limit(float, float, float);
namespace  { void refresh_decal(decal_instance &); }
namespace  { void remove_from_owner_group(decal_instance &); }
namespace xDecal { void render_all(); }
namespace xDecal { void reset(); }
namespace UIMgr { extern bool returningToTitle; }
extern unsigned int rndseed;
extern xFFXRotMatchState *rot_match_alist;
extern xFFXRotMatchState *rot_match_pool;
extern unsigned int rot_match_psize;
extern float sBasisBezier[4][4];
extern float sBasisHermite[4][4];
extern World::ImmediatePrototypeEntity *sFadeEntity;
namespace  { Graphics::LightPointSpot sNGLights[32]; }
extern SkyDomeInfo sSkyList[16];
namespace  { xLight sTempLights[16]; }
extern char *saveBannerIconList[8];
namespace xDecal { void scene_enter(); }
extern const basic_rect<float> screen_bounds;
void sendPadPressStartEvent(int);
extern xFFXShakeState *shake_pool;
extern unsigned int shake_psize;
int sortAssets(const void *, const void *);
extern "C" int sprintf(char *, const char *, ...);
extern "C" double sqrt(double);
extern unsigned int state[624];
extern "C" char *strcat(char *, const char *);
extern "C" char *strcpy(char *, const char *);
extern "C" unsigned long strlen(const char *);
namespace  { float subtitleFontHeight; }
namespace  { float subtitleFontWidth; }
extern void (*sxFMVPauseSoundCB)(bool);
namespace  { internal_system systems[256]; }
namespace  { int systems_size; }
extern "C" double tan(double);
namespace  { void transform_combo_vertices(xVec3 *, const combo_vertex *, int, const xVec3 *); }
namespace UIMgr { extern unsigned int uiDisabledWhenPadMissing; }
namespace xDecal { void update(float); }
namespace  { float uvmap_uscale; }
namespace  { float uvmap_vscale; }
namespace  { float uvmap_xdelta; }
namespace  { float uvmap_ydelta; }
extern "C" void v3normalize__FRfP5xVec3P5xVec3(void *, void *, void *);
namespace  { void warp_animate_heat_shimmer(xVec2 *, xScreenWarp::warper &, const xVec2 &, float, float, float, float); }
namespace  { void warp_animate_lens(xVec2 *, xScreenWarp::warper &, const xVec2 &, float, float, float, float); }
namespace  { void warp_animate_ripple(xVec2 *, xScreenWarp::warper &, const xVec2 &, float, float, float, float); }
namespace  { void warp_animate_shockwave(xVec2 *, xScreenWarp::warper &, const xVec2 &, float, float, float, float); }
namespace  { void warp_animate_static_lens(xVec2 *, xScreenWarp::warper &, const xVec2 &, float, float, float, float); }
namespace  { void warp_animate_warble(xVec2 *, xScreenWarp::warper &, const xVec2 &, float, float, float, float); }
void xAnimPlayChooseTransition(xAnimPlay *);
void xAnimPoolCB(xMemPool *, void *);
void xAnimPoolInit(xMemPool *, unsigned int, unsigned int, unsigned int, unsigned int);
xAnimState *xAnimTableAddFileID(xAnimTable *, xAnimFile *, unsigned int, unsigned int, unsigned int);
void xBSPTurnCollisionOnOff(xBSP *, unsigned int);
void xBSPUpdateVisibilityRefGroup(xBSP *, xGroup *, bool);
void xBSPUpdateVisibility(xBSP *);
extern "C" void xBaseDisableUpdateCullBSP__FP5xBase(void *);
extern "C" void xBaseEnableUpdateCullBSP__FP5xBase(void *);
void xBinomInit();
void xBoulderGenerator_EventCB(xBase *, xBase *, unsigned int, Sext::EventAny *);
void xBoulderGenerator_GetLaunchPosition(xBoulderGenerator *, xVec3 *);
void xBoundSphereFromNGModel(xBound *, const xModelInstance *);
void xCounterEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *);
void xEntAddHittableFlag(xEnt *);
void xEntBeginUpdate(xEnt *, xScene *, float);
void xEntBoulderEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *);
void xEntBoulder_BUpdate(xEnt *, xVec3 *);
void xEntBoulder_FitToModel(xEntBoulder *);
int xEntBoulder_KilledBySurface(xEntBoulder *, xScene *, float);
void xEntBoulder_Render(xEnt *);
void xEntBoulder_Reset(xEntBoulder *, xScene *);
void xEntBoulder_Update(xEntBoulder *, xScene *, float);
void xEntDefaultBoundUpdate(xEnt *, xVec3 *);
void xEntDefaultTranslate(xEnt *, xVec3 *, xMat4x3 *);
void xEntDrivenBySetup(xEnt *);
void xEntEndUpdate(xEnt *, xScene *, float);
void xEntHide(xEnt *);
extern "C" unsigned int xEntIsEnabled__FPC4xEnt(void *);
extern "C" unsigned int xEntIsVisible__FPC4xEnt(void *);
void xEntMPGetNext(xEntMotion *, xMovePoint *, xScene *);
void xEntMotionSetSldData(xEntMotion *);
void xEntMove(xEnt *, xScene *, float);
void xEntShow(xEnt *);
extern "C" void xEntVisibilityCullOff__FP4xEnt(void *);
extern "C" void xEntVisibilityCullOn__FP4xEnt(void *);
void xHavok_BSPVisibilityChecked();
bool xHavok_GetRigidBodyDynamicData(const hkpRigidBody *, hkTransform *, hkVector4 *, hkVector4 *);
bool xHavok_TestStaticCollision(const hkpCollidable *, const hkpRigidBody *, hkArray<CollectedTriangle> &);
void xHavok_UpdateRigidBodyMotion(hkpRigidBody *, const hkVector4 &, const hkQuaternion &, float);
void xLightEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *);
void xLightInitTempLights();
void xLightOn(xLight *, bool, float);
void xLightUpdateLODFlag(xLight *);
extern "C" void xMat3x3Copy__FP7xMat3x3PC7xMat3x3(void *, void *);
void xMat3x3GetEuler(const xMat3x3 *, xVec3 *);
void xMat3x3MulScale(xMat3x3 *, const xMat3x3 *, xVec3 *);
extern "C" void xMat3x3RMulVec__FP5xVec3PC7xMat3x3PC5xVec3(void *, void *, void *);
void xMat3x3RotC(xMat3x3 *, float, float, float, float);
void xMat3x3RotY(xMat3x3 *, float);
extern "C" void xMat3x3Rot__FP7xMat3x3PC5xVec3f(void *, void *, float);
void xMat3x3Transpose(xMat3x3 *, const xMat3x3 *);
extern "C" void xMat4x3ToLocal__FP5xVec3PC7xMat4x3PC5xVec3(void *, void *, void *);
extern "C" void xMat4x3ToNGMatrix__FPQ24Math8Matrix43PC7xMat4x3(void *, void *);
extern "C" void xMat4x3ToWorld__FP5xVec3PC7xMat4x3PC5xVec3(void *, void *, void *);
extern "C" bool xModelAnimCollDirty__FRC14xModelInstance(void *);
void xModelAnimCollRefresh(const xModelInstance &);
void xParticleBatchReset();
float xQuatNormalize(xQuat *, const xQuat *);
void xQuatSlerp(xQuat *, const xQuat *, const xQuat *, float);
void xSER_init_buffers(int, st_SERIAL_PERCID_SIZE *);
void xSkyDome_EmptyRender(xEnt *);
void xSpline3_ArcInit(xSpline3 *, unsigned int);
char *xStrTokBuffer(const char *, const char *, void *);
void xSweptSpherePrepare(xSweptSphere *, const xVec3 *, const xVec3 *, float, int, unsigned int);
void xTRCResetPadStateToInserted(int);
void xTimerEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *);
unsigned int xUpdateCull_AlwaysTrueCB(void *, void *);
unsigned int xUpdateCull_DistanceSquaredCB(void *, void *);
char *xUtil_idtag2string(unsigned int, int);
extern "C" void xVec3AddTo__FP5xVec3PC5xVec3(void *, void *);
extern "C" void xVec3AddTo__FR5xVec3RC5xVec3(void *, void *);
extern "C" void xVec3Add__FP5xVec3PC5xVec3PC5xVec3(void *, void *, void *);
extern "C" void xVec3Copy__FP5xVec3PC5xVec3(void *, void *);
extern "C" void xVec3Init__FP5xVec3fff(void *, float, float, float);
extern "C" float xVec3Length__FPC5xVec3(void *);
extern "C" float xVec3Normalize__FP5xVec3PC5xVec3(void *, void *);
extern "C" void xVec3SMulBy__FP5xVec3f(void *, float);
extern "C" void xVec3SMulBy__FR5xVec3f(void *, float);
extern "C" void xVec3SMul__FP5xVec3PC5xVec3f(void *, void *, float);
extern "C" void xVec3Sub__FP5xVec3PC5xVec3PC5xVec3(void *, void *, void *);
extern "C" void xVec3Sub__FR5xVec3RC5xVec3RC5xVec3(void *, void *, void *);
extern "C" float xasin__Ff(float);
extern "C" float xcos__Ff(float);
extern int xmath_inited;
extern "C" float xsin__Ff(float);
extern "C" float xsqrt__Ff(float);
extern "C" float xtan__Ff(float);
float xurand();
void zEntEventAllOfType(xBase *, unsigned int, unsigned int, Sext::EventAny *, unsigned int);
extern "C" void zEntEvent__FP5xBaseUi(void *, unsigned int);
void zEntParseModelInfo(xEnt *, unsigned long long);
_GameOstrich zGameGetOstrich();
void zGameSetOstrich(_GameOstrich);
void zSoundAsset_Unregister(zSoundAsset *);
extern bool zSystemUIShowing;
#endif

// The original unit shares one constant pool. Until every function is written, this
// file emits its constants and strings in the original order, so that the offsets
// the functions use are right. It is scaffolding, not original code.
#include "RT/Engine/WAD/WAD00_pool.inc"

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

#include "NG/Source/Engine/Debug/Formatter.h"
#include "NG/Source/Engine/Graphics/Renderable.h"
#include "RT/Engine/Core/x/xMath3.h"
#include "RT/Engine/Core/x/xVec3.h"
#include "NG/Source/Tools/Havok/source/Physics/Dynamics/World/hkpWorldObject.inl"
#include "NG/Source/Tools/Havok/source/Common/Base/Math/Vector/hkVector4.h"
#include "RT/Engine/Core/x/xMathInlines.h"
#include "NG/Source/Tools/Havok/source/Common/Base/Math/Vector/Gc/hkGcVector4.inl"
#include "NG/Source/Tools/Havok/source/Physics/Collide/Query/CastUtil/hkpLinearCastInput.h"
#include "NG/Source/Tools/Havok/source/Physics/Collide/Query/Collector/PointCollector/hkpAllCdPointCollector.inl"
#include "NG/Source/Tools/Havok/source/Physics/Collide/Agent/Query/hkpCdPointCollector.inl"
#include "NG/Source/Tools/Havok/source/Common/Base/Types/hkBaseTypes.h"
#include "NG/Source/Tools/Havok/source/Common/Base/Container/Array/hkArray.inl"
#include "NG/Source/Tools/Havok/source/Physics/Collide/Agent/Collidable/hkpCollidable.h"
#include "NG/Source/Tools/Havok/source/Common/Base/Types/Physics/ContactPoint/hkContactPoint.inl"
#include "NG/Source/Tools/Havok/source/Common/Base/Object/hkReferencedObject.h"
#include "NG/Source/Tools/Havok/source/Common/Base/Object/hkBaseObject.h"
#include "RT/Engine/Core/x/xHavokInterface.cpp"
#include "NG/Source/Tools/Havok/source/Physics/Collide/Shape/Query/hkpRayHitCollector.h"
#include "NG/Source/Tools/Havok/source/Physics/Collide/Query/Collector/RayCollector/hkpAllRayHitCollector.inl"
#include "NG/Source/Engine/Entities/ModelInstanceArticle.h"
#include "NG/Source/Engine/Entities/ModelPrototypeEntity.h"
#include "NG/Source/Engine/Entities/Blobs/CMeshBlobEntity.h"
#include "PowerPC_EABI_Support/Msl/Msl_C/PPC_EABI/Include/math_ppc.h"
#include "NG/Source/Tools/Havok/source/Physics/Collide/Shape/hkpShape.inl"
#include "NG/Source/Tools/Havok/source/Common/Base/Object/hkSingleton.h"
#include "NG/Source/Tools/Havok/source/Physics/Dynamics/Entity/hkpRigidBody.inl"
#include "RT/Engine/Core/x/xVec3Inlines.h"
#include "RT/Engine/Core/x/containers.cpp"
#include "NG/Source/Engine/Math/Matrix.h"
#include "RT/Engine/Core/x/iCameraNG.cpp"
#include "RT/Engine/Core/x/xAnim.cpp"
#include "RT/Engine/Core/x/xRand.h"
#include "RT/Engine/Core/x/xEnt.h"
#include "RT/Engine/Core/x/xAnimEffects.cpp"
#include "NG/Source/Shared/WML/IntrinsicDataTypes.h"
#include "RT/Engine/Core/x/xAssetTypeIDs.cpp"
#include "RT/Engine/Core/x/xBase.cpp"
#include "RT/Engine/Core/x/xbinio.cpp"
#include "RT/Engine/Core/x/xBound.cpp"
#include "NG/Source/Engine/World/Schema.h"
#include "RT/Engine/Core/x/xBSP.cpp"
#include "RT/Engine/Core/x/xBase.h"
#include "RT/Engine/Core/x/xOGEntityWithModel.h"
#include "NG/Source/Tools/Havok/source/Common/Base/Math/Matrix/hkTransform.inl"
#include "NG/Source/Tools/Havok/source/Common/Base/Math/Matrix/hkTransform.h"
#include "NG/Source/Tools/Havok/source/Physics/Dynamics/Entity/hkpEntity.h"
#include "NG/Source/Tools/Havok/source/Common/Base/Object/hkReferencedObject.inl"
#include "NG/Source/Engine/Memory/Global.h"
#include "RT/Engine/Core/x/xCam.cpp"
#include "RT/Engine/Core/x/xCam.h"
#include "NG/Source/Tools/Havok/source/Physics/Dynamics/Common/hkpProperty.inl"
#include "RT/Engine/Core/x/xMath.h"
#include "RT/Engine/Core/x/xCamSupport.cpp"
#include "NG/Source/Engine/World/Entity.h"
#include "RT/Engine/Core/x/xCamTransition.cpp"
#include "RT/Engine/Core/x/xEvent.h"
#include "RT/Engine/Core/x/xCollideSweptSphere.h"
#include "RT/Engine/Core/x/xCollideSweptSphere.cpp"
#include "RT/Engine/Core/x/xCounter.cpp"
#include "RT/Engine/Core/x/xDebug.cpp"
#include "RT/Engine/Core/x/xDebugTweak.cpp"
#include "RT/Engine/Core/x/xDecal.cpp"
#include "NG/Source/Engine/physics/havok/xHavok.h"
#include "NG/Source/Tools/Havok/source/Common/Base/Math/Quaternion/hkQuaternion.inl"
#include "NG/Source/Engine/Entities/ImmediatePrototypeEntity.h"
#include "NG/Source/Engine/Graphics/Node.h"
#include "NG/Source/Engine/Graphics/Geometry.h"
#include "NG/Source/Engine/EngineSchema.h"
#include "NG/Source/Engine/Graphics/Renderable3D.h"
#include "RT/Engine/Core/x/xEnt.cpp"
#include "RT/Engine/Core/x/xEntBoulder.cpp"
#include "RT/Engine/Game/zDirection.h"
#include "RT/Engine/Game/zNPC.h"
#include "RT/Engine/Core/x/xMovePoint.h"
#include "RT/Engine/Core/x/xEntCollisionListener.cpp"
#include "NG/Source/Tools/Havok/source/Physics/Dynamics/Collide/hkpDynamicsContactMgr.h"
#include "NG/Source/Tools/Havok/source/Physics/Dynamics/Collide/hkpCollisionListener.h"
#include "NG/Source/Tools/Havok/source/Physics/Dynamics/Entity/hkpEntityListener.h"
#include "NG/Source/Tools/Havok/source/Common/Base/Container/Array/hkArray.h"
#include "RT/Engine/Core/x/xEntCollisionListener.h"
#include "NG/Source/Tools/Havok/source/Physics/Dynamics/Collide/hkpCollisionListener.inl"
#include "NG/Source/Tools/Havok/source/Physics/Collide/Agent/hkpProcessCollisionData.inl"
#include "NG/Source/Engine/Entities/Blobs/CMeshBlobAsset.h"
#include "RT/Engine/Game/zSoundPhysics.h"
#include "NG/Source/Tools/Havok/source/Common/Base/Math/Functions/Gc/hkGcMathFuncs.inl"
#include "NG/Source/Tools/Havok/source/Physics/Dynamics/Entity/hkpEntity.inl"
#include "RT/Engine/Core/x/xEntDrive.cpp"
#include "RT/Engine/Core/x/xModel.h"
#include "RT/Engine/Core/x/xEntMotion.cpp"
#include "RT/Engine/Core/x/xEvent.cpp"
#include "RT/Engine/Core/x/xFFX.cpp"
#include "RT/Engine/Core/x/xFMV.cpp"
#include "RT/Engine/Core/x/xFunctionGenerator.cpp"
#include "RT/Engine/Core/x/xFX.cpp"
#include "RT/Engine/Core/x/xGroup.cpp"
#include "RT/Engine/Core/x/xHierarchyBound.cpp"
#include "RT/Engine/Core/x/xhipio.cpp"
#include "RT/Engine/Core/x/xIni.cpp"
#include "RT/Engine/Core/x/xLight.cpp"
#include "NG/Source/Engine/Graphics/Light.h"
#include "RT/Engine/Core/x/xLightEffect.cpp"
#include "RT/Engine/Core/x/xMath.cpp"
#include "RT/Engine/Core/x/xMath3.cpp"
#include "RT/Engine/Core/x/xMemMgr.cpp"
#include "RT/Engine/Core/x/xMemoryManager.cpp"
#include "RT/Engine/Core/x/xMemoryManagerFixed.cpp"
#include "RT/Engine/Core/x/xMemoryManagerGeneral.cpp"
#include "RT/Engine/Core/x/xMemoryManagerMarkSet.cpp"
#include "RT/Engine/Core/x/xModel.cpp"
#include "RT/Engine/Core/x/xModelBlur.cpp"
#include "RT/Engine/Core/x/xMovePoint.cpp"
#include "RT/Engine/Core/x/xOGRenderHelperInfo.cpp"
#include "RT/Engine/Core/x/xOneLiner.cpp"
#include "RT/Engine/Core/x/xordarray.cpp"
#include "RT/Engine/Core/x/xParabola.cpp"
#include "RT/Engine/Core/x/xUtil.h"
#include "RT/Engine/Core/x/xParticleBatch.cpp"
#include "PowerPC_EABI_Support/Msl/Msl_C++/MSL_Common/Include/algorithm"
#include "RT/Engine/Core/x/xPartition.cpp"
#include "RT/Engine/Core/x/xProjectedTexture.cpp"
#include "RT/Engine/Core/x/xRand.cpp"
#include "RT/Engine/Core/x/xRegionSupport.cpp"
#include "RT/Engine/Core/x/xRumbleEmitter.cpp"
#include "RT/Engine/Game/zPlayer.h"
#include "RT/Engine/Core/x/xRumbleEmitter.h"
#include "RT/Engine/Core/x/xRumbleManager.cpp"
#include "RT/Engine/Core/x/xSaveLoad.cpp"
#include "RT/Engine/Core/x/xScene.cpp"
#include "RT/Engine/Core/x/xScreenFade.cpp"
#include "RT/Engine/Core/x/xScreenWarp.cpp"
#include "RT/Engine/Core/x/xserializer.cpp"
#include "RT/Engine/Core/x/xSkyDome.cpp"
#include "RT/Engine/Core/x/xSpline.cpp"
#include "RT/Engine/Core/x/xSplineAsset.cpp"
#include "RT/Engine/Core/x/xSpringy.cpp"
#include "RT/Engine/Core/x/xstransvc.cpp"
#include "RT/Engine/Core/x/xString.cpp"
#include "RT/Engine/Core/x/xSubTitles.cpp"
#include "RT/Engine/Core/x/xSurface.cpp"
#include "RT/Engine/Core/x/xTagParser.cpp"
#include "RT/Engine/Core/x/xTextAsset.cpp"
#include "RT/Engine/Core/x/xTextDepot.cpp"
#include "RT/Engine/Core/x/xTextureManager.cpp"
#include "RT/Engine/Core/x/xTimer.cpp"
#include "RT/Engine/Core/x/xTRC.cpp"
#include "RT/Engine/Core/x/xTRC.h"
#include "RT/Engine/Core/x/xUIDMgr.cpp"
#include "RT/Engine/Core/x/xUpdateCull.cpp"
#include "RT/Engine/Core/x/xutil.cpp"
#include "RT/Engine/Core/x/xWMLTypes.cpp"
#include "RT/Engine/Schema/GameSchema.h"
#include "RT/Engine/Schema/GameEvents.h"
#include "RT/Engine/Schema/DynAssets.h"
#include "NG/Source/Shared/Assets/ComboAnimBlobAsset.h"
#include "RT/Engine/Core/x/Animate/AnimSetup.cpp"
#include "RT/Engine/Core/Wii/Env.cpp"
#include "RT/Engine/Core/Wii/iFMV.cpp"
#include "NG/Source/Engine/System/Module.h"
#include "RT/Engine/Core/Wii/iMath3.cpp"
#include "RT/Engine/Core/Wii/iSystem.cpp"
#include "RT/Engine/Core/Wii/iTime.cpp"
#include "RT/Engine/Core/Wii/iUserProfile.cpp"
#include "RT/Engine/Core/Wii/SaveData.cpp"
#include "NG/Source/Engine/World/EntityClass.h"
#include "RT/Engine/Core/x/xOGEntity.h"
#include "RT/Engine/Core/x/xMemoryManager.h"
#include "NG/Source/Engine/Util/Containers.h"
#include "RT/Engine/Core/x/xOGRenderHelperInfo.h"
#include "NG/Source/Engine/World/Article.h"
#include "NG/Source/Engine/Math/Quaternion.h"

// Functions without line information
// 0x80006740, size 0x94
// __as__7xMat4x3FRC7xMat4x3: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80006AD0, size 0x1C
// __as__5xVec3FRC5xVec3: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800194E0, size 0x40
// __dt__Q25World29xOGSchema<Q25World9BSPEntity>Fv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x8001DB30, size 0x14
// __as__5xVec2FRC5xVec2: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80023A60, size 0x3C
// __as__8xCapsuleFRC8xCapsule: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80023B30, size 0x54
// __dt__Q25World9xOGEntityFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80023BF0, size 0x58
// __dt__Q25World24_OGtransition_timeEntityFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80023D40, size 0x40
// __dt__Q25World24_OGtransition_timeSchemaFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800254E0, size 0x58
// __dt__Q25World16_OGCounterEntityFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80025630, size 0x40
// __dt__Q25World16_OGCounterSchemaFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80032490, size 0x40
// __dt__4xEntFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80032680, size 0x58
// __dt__Q25World25_OGBoulderGeneratorEntityFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800327D0, size 0x40
// __dt__Q25World25_OGBoulderGeneratorSchemaFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80032810, size 0x40
// __dt__Q25World34xOGSchema<Q25World13BoulderEntity>Fv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x8003EE10, size 0x58
// __dt__Q25World27_OGFunction_GeneratorEntityFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x8003EF60, size 0x40
// __dt__Q25World27_OGFunction_GeneratorSchemaFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80043A70, size 0x58
// __dt__Q25World14_OGGroupEntityFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80043BC0, size 0x40
// __dt__Q25World14_OGGroupSchemaFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80045CB0, size 0x58
// __dt__Q25World14_OGlightEntityFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80045E00, size 0x40
// __dt__Q25World14_OGlightSchemaFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80047C10, size 0x58
// __dt__Q25World29_OGLight_Effect_FlickerEntityFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80047D60, size 0x40
// __dt__Q25World29_OGLight_Effect_FlickerSchemaFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80047E00, size 0x58
// __dt__Q25World28_OGLight_Effect_StrobeEntityFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80047F50, size 0x40
// __dt__Q25World28_OGLight_Effect_StrobeSchemaFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80047FE0, size 0x40
// __dt__16xLightEffectBaseFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x8004F450, size 0x58
// __dt__Q25World18_OGMovePointEntityFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x8004F5A0, size 0x40
// __dt__Q25World18_OGMovePointSchemaFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800563C0, size 0x58
// __dt__Q25World15_OGRumbleEntityFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80056510, size 0x40
// __dt__Q25World15_OGRumbleSchemaFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800565B0, size 0x58
// __dt__Q25World27_OGRumble_Box_EmitterEntityFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80056700, size 0x40
// __dt__Q25World27_OGRumble_Box_EmitterSchemaFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800567A0, size 0x58
// __dt__Q25World33_OGRumble_Spherical_EmitterEntityFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800568F0, size 0x40
// __dt__Q25World33_OGRumble_Spherical_EmitterSchemaFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80056FA0, size 0x40
// __dt__Q27xRumble11emitterBaseFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800585C0, size 0x58
// __dt__Q25World17_OGSaveLoadEntityFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80058710, size 0x40
// __dt__Q25World17_OGSaveLoadSchemaFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80058E50, size 0x40
// __dt__7zPortalFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80059680, size 0x58
// __dt__Q25World19_OGScreenFadeEntityFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800597D0, size 0x40
// __dt__Q25World19_OGScreenFadeSchemaFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x8005FCB0, size 0x58
// __dt__Q25World14_OGCurveEntityFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x8005FE00, size 0x40
// __dt__Q25World14_OGCurveSchemaFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80066E00, size 0x58
// __dt__Q25World14_OGTimerEntityFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80066F50, size 0x40
// __dt__Q25World14_OGTimerSchemaFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80069160, size 0x58
// __dt__Q25World21_OGUIDReferenceEntityFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800692B0, size 0x40
// __dt__Q25World21_OGUIDReferenceSchemaFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80069350, size 0x58
// __dt__Q25World26_OGUIDModelReferenceEntityFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800694A0, size 0x40
// __dt__Q25World26_OGUIDModelReferenceSchemaFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x8007C980, size 0x58
// __dt__Q25World21_OGAnimationSetEntityFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x8007CAD0, size 0x40
// __dt__Q25World21_OGAnimationSetSchemaFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800829F0, size 0x58
// __dt__Q25World18xOGEntityWithModelFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80082DC0, size 0x40
// __dt__Q28Graphics14LightPointSpotFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80082E40, size 0x40
// __dt__Q28Graphics8LightKitFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80082E80, size 0x40
// __dt__19xLightEffectFlickerFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80082EC0, size 0x40
// __dt__18xLightEffectStrobeFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80082F00, size 0x5C
// __dt__Q25World9BSPEntityFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80082F60, size 0x40
// __dt__12xCamPathBiasFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80082FA0, size 0x5C
// __dt__Q25World13BoulderEntityFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80083000, size 0x40
// __dt__18xFunctionGeneratorFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80083040, size 0x40
// __dt__19xMemoryManagerFixedFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80083080, size 0x40
// __dt__21xMemoryManagerGeneralFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800830C0, size 0x40
// __dt__21xMemoryManagerMarkSetFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80083100, size 0x40
// __dt__Q27xRumble6effectFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80083140, size 0x40
// __dt__Q27xRumble10boxEmitterFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80083180, size 0x40
// __dt__Q27xRumble16sphericalEmitterFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800831C0, size 0x40
// __dt__Q27xRumble21FreezableObjectEffectFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80083F00, size 0x10
xLight::xLight() {
}

// 0x80083F10, size 0x40
// __dt__6xLightFv: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80083F50, size 0x1C
// TODO: __arraydtor$138278

// 0x80083FA0, size 0x1C
// TODO: __arraydtor$138284

// 0x80083FC0, size 0xB8
// TODO: __dt__Q219@unnamed@WAD00_cpp@13xMemWatermarkFv

// 0x80084550, size 0x8
// TODO: @4@entityDeletedCallback__20EntCollisionListenerFP9hkpEntity

// 0x80084560, size 0x8
// TODO: @4@entityRemovedCallback__20EntCollisionListenerFP9hkpEntity

// 0x80084570, size 0x8
// TODO: @4@__dt__20EntCollisionListenerFv


// Functions that only exist as inline definitions in the class. Calling them
// here makes the compiler emit them, as the original unit did.
#pragma dont_inline on
void emit_RTWAD00_0(Debug::Formatter *p) { p->Debug::Formatter::~Formatter(); }
void emit_RTWAD00_1(Graphics::Renderable *p) { p->Graphics::Renderable::~Renderable(); }
void emit_RTWAD00_2(Graphics::Renderable *p, Graphics::Viewport::VisibilityMask a0) { p->Graphics::Renderable::SetViewportVisibleMask(a0); }
void emit_RTWAD00_3(Graphics::Renderable *p, float a0) { p->Graphics::Renderable::SetColorMulAlpha(a0); }
void emit_RTWAD00_4(xMat3x3 *a0, const xMat3x3 *a1) { xMat3x3Copy(a0, a1); }
void emit_RTWAD00_5(xMat3x3 *a0, const xMat3x3 *a1) { xMat3x3Normalize(a0, a1); }
void emit_RTWAD00_6(xMat3x3 *a0) { xMat3x3Identity(a0); }
void emit_RTWAD00_7(xMat3x3 *a0, const xVec3 *a1, float a2) { xMat3x3Rot(a0, a1, a2); }
void emit_RTWAD00_8(xVec3 *a0, const xMat3x3 *a1, const xVec3 *a2) { xMat3x3RMulVec(a0, a1, a2); }
void emit_RTWAD00_9(xMat4x3 *a0, const xMat4x3 *a1) { xMat4x3Copy(a0, a1); }
void emit_RTWAD00_10(Math::Matrix43 *a0, const xMat4x3 *a1) { xMat4x3ToNGMatrix(a0, a1); }
void emit_RTWAD00_11(xMat4x3 *a0, const Math::Matrix43 *a1) { xMat4x3FromNGMatrix(a0, a1); }
void emit_RTWAD00_12(xMat4x3 *p, const xMat4x3 *q) { *p = *q; }
void emit_RTWAD00_13(xVec3 *p, const xVec3 *q) { *p = *q; }
void emit_RTWAD00_14(World::xOGSchema<World::BSPEntity> *p) { p->World::xOGSchema<World::BSPEntity>::~xOGSchema(); }
void emit_RTWAD00_15(xVec2 *p, const xVec2 *q) { *p = *q; }
void emit_RTWAD00_16(xCapsule *p, const xCapsule *q) { *p = *q; }
void emit_RTWAD00_17(World::xOGEntity *p) { p->World::xOGEntity::~xOGEntity(); }
void emit_RTWAD00_18(World::_OGtransition_timeEntity *p) { p->World::_OGtransition_timeEntity::~_OGtransition_timeEntity(); }
void emit_RTWAD00_19(World::_OGtransition_timeSchema *p) { p->World::_OGtransition_timeSchema::~_OGtransition_timeSchema(); }
void emit_RTWAD00_20(World::_OGCounterEntity *p) { p->World::_OGCounterEntity::~_OGCounterEntity(); }
void emit_RTWAD00_21(World::_OGCounterSchema *p) { p->World::_OGCounterSchema::~_OGCounterSchema(); }
void emit_RTWAD00_22(xEnt *p) { p->xEnt::~xEnt(); }
void emit_RTWAD00_23(World::_OGBoulderGeneratorEntity *p) { p->World::_OGBoulderGeneratorEntity::~_OGBoulderGeneratorEntity(); }
void emit_RTWAD00_24(World::_OGBoulderGeneratorSchema *p) { p->World::_OGBoulderGeneratorSchema::~_OGBoulderGeneratorSchema(); }
void emit_RTWAD00_25(World::xOGSchema<World::BoulderEntity> *p) { p->World::xOGSchema<World::BoulderEntity>::~xOGSchema(); }
void emit_RTWAD00_26(World::_OGFunction_GeneratorEntity *p) { p->World::_OGFunction_GeneratorEntity::~_OGFunction_GeneratorEntity(); }
void emit_RTWAD00_27(World::_OGFunction_GeneratorSchema *p) { p->World::_OGFunction_GeneratorSchema::~_OGFunction_GeneratorSchema(); }
void emit_RTWAD00_28(World::_OGGroupEntity *p) { p->World::_OGGroupEntity::~_OGGroupEntity(); }
void emit_RTWAD00_29(World::_OGGroupSchema *p) { p->World::_OGGroupSchema::~_OGGroupSchema(); }
void emit_RTWAD00_30(World::_OGlightEntity *p) { p->World::_OGlightEntity::~_OGlightEntity(); }
void emit_RTWAD00_31(World::_OGlightSchema *p) { p->World::_OGlightSchema::~_OGlightSchema(); }
void emit_RTWAD00_32(World::_OGLight_Effect_FlickerEntity *p) { p->World::_OGLight_Effect_FlickerEntity::~_OGLight_Effect_FlickerEntity(); }
void emit_RTWAD00_33(World::_OGLight_Effect_FlickerSchema *p) { p->World::_OGLight_Effect_FlickerSchema::~_OGLight_Effect_FlickerSchema(); }
void emit_RTWAD00_34(World::_OGLight_Effect_StrobeEntity *p) { p->World::_OGLight_Effect_StrobeEntity::~_OGLight_Effect_StrobeEntity(); }
void emit_RTWAD00_35(World::_OGLight_Effect_StrobeSchema *p) { p->World::_OGLight_Effect_StrobeSchema::~_OGLight_Effect_StrobeSchema(); }
void emit_RTWAD00_36(xLightEffectBase *p) { p->xLightEffectBase::~xLightEffectBase(); }
void emit_RTWAD00_37(World::_OGMovePointEntity *p) { p->World::_OGMovePointEntity::~_OGMovePointEntity(); }
void emit_RTWAD00_38(World::_OGMovePointSchema *p) { p->World::_OGMovePointSchema::~_OGMovePointSchema(); }
void emit_RTWAD00_39(World::_OGRumbleEntity *p) { p->World::_OGRumbleEntity::~_OGRumbleEntity(); }
void emit_RTWAD00_40(World::_OGRumbleSchema *p) { p->World::_OGRumbleSchema::~_OGRumbleSchema(); }
void emit_RTWAD00_41(World::_OGRumble_Box_EmitterEntity *p) { p->World::_OGRumble_Box_EmitterEntity::~_OGRumble_Box_EmitterEntity(); }
void emit_RTWAD00_42(World::_OGRumble_Box_EmitterSchema *p) { p->World::_OGRumble_Box_EmitterSchema::~_OGRumble_Box_EmitterSchema(); }
void emit_RTWAD00_43(World::_OGRumble_Spherical_EmitterEntity *p) { p->World::_OGRumble_Spherical_EmitterEntity::~_OGRumble_Spherical_EmitterEntity(); }
void emit_RTWAD00_44(World::_OGRumble_Spherical_EmitterSchema *p) { p->World::_OGRumble_Spherical_EmitterSchema::~_OGRumble_Spherical_EmitterSchema(); }
void emit_RTWAD00_45(xRumble::emitterBase *p) { p->xRumble::emitterBase::~emitterBase(); }
void emit_RTWAD00_46(World::_OGSaveLoadEntity *p) { p->World::_OGSaveLoadEntity::~_OGSaveLoadEntity(); }
void emit_RTWAD00_47(World::_OGSaveLoadSchema *p) { p->World::_OGSaveLoadSchema::~_OGSaveLoadSchema(); }
void emit_RTWAD00_48(zPortal *p) { p->zPortal::~zPortal(); }
void emit_RTWAD00_49(World::_OGScreenFadeEntity *p) { p->World::_OGScreenFadeEntity::~_OGScreenFadeEntity(); }
void emit_RTWAD00_50(World::_OGScreenFadeSchema *p) { p->World::_OGScreenFadeSchema::~_OGScreenFadeSchema(); }
void emit_RTWAD00_51(World::_OGCurveEntity *p) { p->World::_OGCurveEntity::~_OGCurveEntity(); }
void emit_RTWAD00_52(World::_OGCurveSchema *p) { p->World::_OGCurveSchema::~_OGCurveSchema(); }
void emit_RTWAD00_53(World::_OGTimerEntity *p) { p->World::_OGTimerEntity::~_OGTimerEntity(); }
void emit_RTWAD00_54(World::_OGTimerSchema *p) { p->World::_OGTimerSchema::~_OGTimerSchema(); }
void emit_RTWAD00_55(World::_OGUIDReferenceEntity *p) { p->World::_OGUIDReferenceEntity::~_OGUIDReferenceEntity(); }
void emit_RTWAD00_56(World::_OGUIDReferenceSchema *p) { p->World::_OGUIDReferenceSchema::~_OGUIDReferenceSchema(); }
void emit_RTWAD00_57(World::_OGUIDModelReferenceEntity *p) { p->World::_OGUIDModelReferenceEntity::~_OGUIDModelReferenceEntity(); }
void emit_RTWAD00_58(World::_OGUIDModelReferenceSchema *p) { p->World::_OGUIDModelReferenceSchema::~_OGUIDModelReferenceSchema(); }
void emit_RTWAD00_59(World::_OGAnimationSetEntity *p) { p->World::_OGAnimationSetEntity::~_OGAnimationSetEntity(); }
void emit_RTWAD00_60(World::_OGAnimationSetSchema *p) { p->World::_OGAnimationSetSchema::~_OGAnimationSetSchema(); }
void emit_RTWAD00_61(World::xOGEntityWithModel *p) { p->World::xOGEntityWithModel::~xOGEntityWithModel(); }
void emit_RTWAD00_62(Graphics::LightPointSpot *p) { p->Graphics::LightPointSpot::~LightPointSpot(); }
void emit_RTWAD00_63(Graphics::LightKit *p) { p->Graphics::LightKit::~LightKit(); }
void emit_RTWAD00_64(xLightEffectFlicker *p) { p->xLightEffectFlicker::~xLightEffectFlicker(); }
void emit_RTWAD00_65(xLightEffectStrobe *p) { p->xLightEffectStrobe::~xLightEffectStrobe(); }
void emit_RTWAD00_66(World::BSPEntity *p) { p->World::BSPEntity::~BSPEntity(); }
void emit_RTWAD00_67(xCamPathBias *p) { p->xCamPathBias::~xCamPathBias(); }
void emit_RTWAD00_68(World::BoulderEntity *p) { p->World::BoulderEntity::~BoulderEntity(); }
void emit_RTWAD00_69(xFunctionGenerator *p) { p->xFunctionGenerator::~xFunctionGenerator(); }
void emit_RTWAD00_70(xMemoryManagerFixed *p) { p->xMemoryManagerFixed::~xMemoryManagerFixed(); }
void emit_RTWAD00_71(xMemoryManagerGeneral *p) { p->xMemoryManagerGeneral::~xMemoryManagerGeneral(); }
void emit_RTWAD00_72(xMemoryManagerMarkSet *p) { p->xMemoryManagerMarkSet::~xMemoryManagerMarkSet(); }
void emit_RTWAD00_73(xRumble::effect *p) { p->xRumble::effect::~effect(); }
void emit_RTWAD00_74(xRumble::boxEmitter *p) { p->xRumble::boxEmitter::~boxEmitter(); }
void emit_RTWAD00_75(xRumble::sphericalEmitter *p) { p->xRumble::sphericalEmitter::~sphericalEmitter(); }
void emit_RTWAD00_76(xRumble::FreezableObjectEffect *p) { p->xRumble::FreezableObjectEffect::~FreezableObjectEffect(); }
void emit_RTWAD00_77(xLight *p) { p->xLight::~xLight(); }
void emit_RTWAD00_78(xVec3 *p, float a0, float a1, float a2) { p->xVec3::assign(a0, a1, a2); }
void emit_RTWAD00_79(xVec3 *p, float a0) { p->xVec3::assign(a0); }
void emit_RTWAD00_80(xVec3 *p, const xVec3 &a0) { p->xVec3::operator+=(a0); }
void emit_RTWAD00_81(xVec3 *p, const xVec3 &a0) { p->xVec3::operator-=(a0); }
void emit_RTWAD00_82(xVec3 *p, float a0) { p->xVec3::operator*=(a0); }
void emit_RTWAD00_83(xVec3 *p, float a0) { p->xVec3::operator/=(a0); }
void emit_RTWAD00_84(xVec3 *p, float a0) { p->xVec3::operator=(a0); }
void emit_RTWAD00_85(const xVec3 *p, const xVec3 &a0) { p->xVec3::dot(a0); }
void emit_RTWAD00_86(const xVec3 *p) { p->xVec3::length(); }
void emit_RTWAD00_87(const xVec3 *p) { p->xVec3::length2(); }
void emit_RTWAD00_88(xVec3 *p) { p->xVec3::negate(); }
void emit_RTWAD00_89(xVec3 *p) { p->xVec3::normalize(); }
void emit_RTWAD00_90(float &a0, xVec3 *a1, xVec3 *a2) { v3normalize(a0, a1, a2); }
void emit_RTWAD00_91(xVec3 *a0, const xVec3 *a1) { xVec3Normalize(a0, a1); }
void emit_RTWAD00_92(xVec3 *p, const xVec3 &a0, float a1) { p->xVec3::AddScale(a0, a1); }
void emit_RTWAD00_93(xVec3 *p, const xVec3 &a0, const xVec3 &a1) { p->xVec3::Sub(a0, a1); }
void emit_RTWAD00_94(xVec3 *p, const xVec3 &a0, const xVec3 &a1) { p->xVec3::Add(a0, a1); }
void emit_RTWAD00_95(xVec3 *p, float a0) { p->xVec3::Scale(a0); }
void emit_RTWAD00_96(xVec3 *p, const xVec3 &a0, float a1) { p->xVec3::Scale(a0, a1); }
void emit_RTWAD00_97(xVec3 *p, const xVec3 &a0, const xVec3 &a1, float a2) { p->xVec3::Lerp(a0, a1, a2); }
void emit_RTWAD00_98(const hkpWorldObject *p, unsigned int a0) { p->hkpWorldObject::hasProperty(a0); }
void emit_RTWAD00_99(hkVector4 *p) { new (p) hkVector4(); }
void emit_RTWAD00_100(float a0) { xsqrt(a0); }
void emit_RTWAD00_101(float a0) { xcos(a0); }
void emit_RTWAD00_102(float a0) { xsin(a0); }
void emit_RTWAD00_103(float a0) { xtan(a0); }
void emit_RTWAD00_104(float a0) { xasin(a0); }
void emit_RTWAD00_105(hkVector4 *p, const hkVector4 &a0) { p->hkVector4::operator=(a0); }
void emit_RTWAD00_106(hkVector4 *p, int a0) { p->hkVector4::operator()(a0); }
void emit_RTWAD00_107(const hkVector4 *p, int a0) { p->hkVector4::operator()(a0); }
void emit_RTWAD00_108(const hkVector4 *p, int a0) { p->hkVector4::getSimdAt(a0); }
void emit_RTWAD00_109(hkpAllCdPointCollector *p) { p->hkpAllCdPointCollector::~hkpAllCdPointCollector(); }
void emit_RTWAD00_110(hkpCdPointCollector *p) { p->hkpCdPointCollector::~hkpCdPointCollector(); }
void emit_RTWAD00_111(hkBool *p, bool a0) { p->hkBool::operator=(a0); }
void emit_RTWAD00_112(hkArray<hkpRootCdPoint> *p, int a0) { p->hkArray<hkpRootCdPoint>::operator[](a0); }
void emit_RTWAD00_113(hkArray<hkpRigidBody *> *p, int a0) { p->hkArray<hkpRigidBody *>::operator[](a0); }
void emit_RTWAD00_114(hkArray<hkpConvexShape *> *p, int a0) { p->hkArray<hkpConvexShape *>::operator[](a0); }
void emit_RTWAD00_115(hkArray<hkpShape *> *p, int a0) { p->hkArray<hkpShape *>::operator[](a0); }
void emit_RTWAD00_116(hkArray<hkTransform> *p, int a0) { p->hkArray<hkTransform>::operator[](a0); }
void emit_RTWAD00_117(hkArray<int> *p, int a0) { p->hkArray<int>::operator[](a0); }
void emit_RTWAD00_118(hkArray<xMat4x3> *p, int a0) { p->hkArray<xMat4x3>::operator[](a0); }
void emit_RTWAD00_119(hkArray<World::CollisionMeshBlobEntity *> *p, int a0) { p->hkArray<World::CollisionMeshBlobEntity *>::operator[](a0); }
void emit_RTWAD00_120(hkArray<unsigned int> *p, int a0) { p->hkArray<unsigned int>::operator[](a0); }
void emit_RTWAD00_121(const hkArray<hkpRootCdPoint> *p) { p->hkArray<hkpRootCdPoint>::getSize(); }
void emit_RTWAD00_122(const hkArray<hkpRigidBody *> *p) { p->hkArray<hkpRigidBody *>::getSize(); }
void emit_RTWAD00_123(const hkArray<hkpConvexShape *> *p) { p->hkArray<hkpConvexShape *>::getSize(); }
void emit_RTWAD00_124(const hkArray<hkpShape *> *p) { p->hkArray<hkpShape *>::getSize(); }
void emit_RTWAD00_125(const hkArray<hkpConvexShape *> *p) { p->hkArray<hkpConvexShape *>::isEmpty(); }
void emit_RTWAD00_126(const hkArray<hkpShape *> *p) { p->hkArray<hkpShape *>::isEmpty(); }
void emit_RTWAD00_127(hkArray<int> *p) { p->hkArray<int>::clear(); }
void emit_RTWAD00_128(hkArray<hkpConvexShape *> *p) { p->hkArray<hkpConvexShape *>::clear(); }
void emit_RTWAD00_129(hkArray<hkTransform> *p) { p->hkArray<hkTransform>::clear(); }
void emit_RTWAD00_130(hkArray<hkpShape *> *p) { p->hkArray<hkpShape *>::clear(); }
void emit_RTWAD00_131(hkArray<World::CollisionMeshBlobEntity *> *p) { p->hkArray<World::CollisionMeshBlobEntity *>::clear(); }
void emit_RTWAD00_132(hkArray<xMat4x3> *p) { p->hkArray<xMat4x3>::clear(); }
void emit_RTWAD00_133(hkArray<hkpRigidBody *> *p) { p->hkArray<hkpRigidBody *>::clear(); }
void emit_RTWAD00_134(hkArray<hkpConvexShape *> *p, int a0) { new (p) hkArray<hkpConvexShape *>(a0); }
void emit_RTWAD00_135(hkArray<hkTransform> *p, int a0) { new (p) hkArray<hkTransform>(a0); }
void emit_RTWAD00_136(hkArray<int> *p, int a0) { new (p) hkArray<int>(a0); }
void emit_RTWAD00_137(hkArray<hkpShape *> *p, int a0) { new (p) hkArray<hkpShape *>(a0); }
void emit_RTWAD00_138(hkArray<World::CollisionMeshBlobEntity *> *p, int a0) { new (p) hkArray<World::CollisionMeshBlobEntity *>(a0); }
void emit_RTWAD00_139(hkArray<xMat4x3> *p, int a0) { new (p) hkArray<xMat4x3>(a0); }
void emit_RTWAD00_140(hkArray<hkpRigidBody *> *p, int a0) { new (p) hkArray<hkpRigidBody *>(a0); }
void emit_RTWAD00_141(hkArray<hkpRigidBody *> *p) { p->hkArray<hkpRigidBody *>::~hkArray(); }
void emit_RTWAD00_142(hkArray<hkTransform> *p) { p->hkArray<hkTransform>::~hkArray(); }
void emit_RTWAD00_143(hkArray<int> *p) { p->hkArray<int>::~hkArray(); }
void emit_RTWAD00_144(hkArray<hkpConvexShape *> *p) { p->hkArray<hkpConvexShape *>::~hkArray(); }
void emit_RTWAD00_145(hkArray<hkpShape *> *p) { p->hkArray<hkpShape *>::~hkArray(); }
void emit_RTWAD00_146(hkArray<World::CollisionMeshBlobEntity *> *p) { p->hkArray<World::CollisionMeshBlobEntity *>::~hkArray(); }
void emit_RTWAD00_147(hkArray<xMat4x3> *p) { p->hkArray<xMat4x3>::~hkArray(); }
void emit_RTWAD00_148(hkArray<CollectedTriangle> *p) { p->hkArray<CollectedTriangle>::~hkArray(); }
void emit_RTWAD00_149(hkArray<unsigned int> *p) { p->hkArray<unsigned int>::~hkArray(); }
void emit_RTWAD00_150(hkArray<hkpRigidBody *> *p, hkpRigidBody *const &a0) { p->hkArray<hkpRigidBody *>::pushBack(a0); }
void emit_RTWAD00_151(hkArray<int> *p, const int &a0) { p->hkArray<int>::pushBack(a0); }
void emit_RTWAD00_152(hkArray<hkpConvexShape *> *p, hkpConvexShape *const &a0) { p->hkArray<hkpConvexShape *>::pushBack(a0); }
void emit_RTWAD00_153(hkArray<hkpShape *> *p, hkpShape *const &a0) { p->hkArray<hkpShape *>::pushBack(a0); }
void emit_RTWAD00_154(hkArray<World::CollisionMeshBlobEntity *> *p, World::CollisionMeshBlobEntity *const &a0) { p->hkArray<World::CollisionMeshBlobEntity *>::pushBack(a0); }
void emit_RTWAD00_155(hkArray<xMat4x3> *p, const xMat4x3 &a0) { p->hkArray<xMat4x3>::pushBack(a0); }
void emit_RTWAD00_156(hkArray<unsigned int> *p, int a0) { p->hkArray<unsigned int>::setSize(a0); }
void emit_RTWAD00_157(hkInplaceArray<unsigned int, 8> *p, int a0) { new (p) hkInplaceArray<unsigned int, 8>(a0); }
void emit_RTWAD00_158(hkArray<unsigned int> *p) { p->hkArray<unsigned int>::begin(); }
void emit_RTWAD00_159(const hkpCollidable *p) { p->hkpCollidable::getOwner(); }
void emit_RTWAD00_160(const hkContactPoint *p) { p->hkContactPoint::getDistance(); }
void emit_RTWAD00_161(hkReferencedObject *p) { p->hkReferencedObject::~hkReferencedObject(); }
void emit_RTWAD00_162(hkBaseObject *p) { p->hkBaseObject::~hkBaseObject(); }
void emit_RTWAD00_163(hkpRayHitCollector *p) { p->hkpRayHitCollector::~hkpRayHitCollector(); }
void emit_RTWAD00_164(hkpAllRayHitCollector *p) { p->hkpAllRayHitCollector::~hkpAllRayHitCollector(); }
void emit_RTWAD00_165(World::ModelInstanceArticle *p) { p->World::ModelInstanceArticle::~ModelInstanceArticle(); }
void emit_RTWAD00_166(const hkpCollidable *a0) { hkGetRigidBody(a0); }
void emit_RTWAD00_167(xVec3 *a0, float a1, float a2, float a3) { xVec3Init(a0, a1, a2, a3); }
void emit_RTWAD00_168(xVec3 *a0, const xVec3 *a1) { xVec3Copy(a0, a1); }
void emit_RTWAD00_169(xVec3 *a0, const xVec3 *a1, const xVec3 *a2) { xVec3Add(a0, a1, a2); }
void emit_RTWAD00_170(xVec3 &a0, const xVec3 &a1) { xVec3AddTo(a0, a1); }
void emit_RTWAD00_171(xVec3 *a0, const xVec3 *a1) { xVec3AddTo(a0, a1); }
void emit_RTWAD00_172(xVec3 &a0, const xVec3 &a1, float a2) { xVec3AddScaled(a0, a1, a2); }
void emit_RTWAD00_173(xVec3 *a0, const xVec3 *a1, const xVec3 *a2) { xVec3Sub(a0, a1, a2); }
void emit_RTWAD00_174(xVec3 &a0, const xVec3 &a1, const xVec3 &a2) { xVec3Sub(a0, a1, a2); }
void emit_RTWAD00_175(xVec3 *a0, const xVec3 *a1, float a2) { xVec3SMul(a0, a1, a2); }
void emit_RTWAD00_176(xVec3 *a0, float a1) { xVec3SMulBy(a0, a1); }
void emit_RTWAD00_177(xVec3 &a0, float a1) { xVec3SMulBy(a0, a1); }
void emit_RTWAD00_178(const xVec3 *a0, const xVec3 *a1) { xVec3Dot(a0, a1); }
void emit_RTWAD00_179(const xVec3 *a0) { xVec3Length(a0); }
void emit_RTWAD00_180(const xVec3 *a0) { xVec3Length2(a0); }
void emit_RTWAD00_181(Math::Matrix43 *p) { new (p) Math::Matrix43(); }
void emit_RTWAD00_182(const xEnt *a0) { xEntGetCenter(a0); }
void emit_RTWAD00_183(const xEnt *a0) { xEntGetPos(a0); }
void emit_RTWAD00_184(const xEnt *a0) { xEntGetFrame(a0); }
void emit_RTWAD00_185(const xEnt *a0) { xEntIsEnabled(a0); }
void emit_RTWAD00_186(xEnt *a0) { xEntVisibilityCullOn(a0); }
void emit_RTWAD00_187(xEnt *a0) { xEntVisibilityCullOff(a0); }
void emit_RTWAD00_188(const xEnt *a0) { xEntIsVisible(a0); }
void emit_RTWAD00_189(xBase *a0, xSerial *a1) { xBaseSave(a0, a1); }
void emit_RTWAD00_190(World::Schema *p) { p->World::Schema::~Schema(); }
void emit_RTWAD00_191(xBase *p) { p->xBase::~xBase(); }
void emit_RTWAD00_192(xBase *a0) { xBaseEnableUpdateCullBSP(a0); }
void emit_RTWAD00_193(xBase *a0) { xBaseDisableUpdateCullBSP(a0); }
void emit_RTWAD00_194(const xBase *a0) { xBaseIsEntity(a0); }
void emit_RTWAD00_195(World::xOGEntityWithModel *p) { p->World::xOGEntityWithModel::NonVirtualDestroy(); }
void emit_RTWAD00_196(Memory::ThreadStackMarkSentry *p) { p->Memory::ThreadStackMarkSentry::~ThreadStackMarkSentry(); }
void emit_RTWAD00_197(Memory::StackAllocator *p) { p->Memory::StackAllocator::~StackAllocator(); }
void emit_RTWAD00_198(xCam *p) { p->xCam::~xCam(); }
void emit_RTWAD00_199(xCamBias *p) { p->xCamBias::~xCamBias(); }
void emit_RTWAD00_200(xCamTimeBias *p) { p->xCamTimeBias::~xCamTimeBias(); }
void emit_RTWAD00_201(xCamBlend *p) { p->xCamBlend::~xCamBlend(); }
void emit_RTWAD00_202(xCamDebug *p) { p->xCamDebug::~xCamDebug(); }
void emit_RTWAD00_203(xCam *p, float &a0, float a1, float a2, float a3) { p->xCam::blend(a0, a1, a2, a3); }
void emit_RTWAD00_204(const xCamBlend *p, const xCam &a0, xCamCoordSphere &a1) { p->xCamBlend::convert(a0, a1); }
void emit_RTWAD00_205(const xCamBlend *p, const xCam &a0, xCamCoordSphere &a1) { p->xCamBlend::coll_convert(a0, a1); }
void emit_RTWAD00_206(const hkpPropertyValue *p) { p->hkpPropertyValue::getInt(); }
void emit_RTWAD00_207(World::Entity *p) { p->World::Entity::~Entity(); }
void emit_RTWAD00_208(xBase *a0, unsigned int a1) { zEntEvent(a0, a1); }
void emit_RTWAD00_209(HavokPrimObj *p) { p->HavokPrimObj::~HavokPrimObj(); }
void emit_RTWAD00_210(World::ImmediateContext<Sext::ImmediateVertex> *p) { p->World::ImmediateContext<Sext::ImmediateVertex>::~ImmediateContext(); }
void emit_RTWAD00_211(Graphics::Node *p) { p->Graphics::Node::~Node(); }
void emit_RTWAD00_212(Graphics::Geometry *p) { p->Graphics::Geometry::~Geometry(); }
void emit_RTWAD00_213(Sext::DecalVertex *p, float a0, float a1, float a2, unsigned int a3, float a4, float a5, float a6, float a7, float a8, float a9, float a10, float a11) { p->Sext::DecalVertex::Assign(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11); }
void emit_RTWAD00_214(Graphics::Renderable3D *p) { p->Graphics::Renderable3D::~Renderable3D(); }
void emit_RTWAD00_215(Graphics::Renderable3D *p, const Graphics::LightKitData *a0, unsigned char a1) { p->Graphics::Renderable3D::SetLightKit(a0, a1); }
void emit_RTWAD00_216(Graphics::Renderable3D *p, unsigned int a0) { p->Graphics::Renderable3D::SetProjectShadowFlag(a0); }
void emit_RTWAD00_217(hkpCollisionListener *p) { p->hkpCollisionListener::~hkpCollisionListener(); }
void emit_RTWAD00_218(hkpEntityListener *p) { p->hkpEntityListener::~hkpEntityListener(); }
void emit_RTWAD00_219(hkInplaceArray<unsigned int, 8> *p) { p->hkInplaceArray<unsigned int, 8>::~hkInplaceArray(); }
void emit_RTWAD00_220(EntCollisionListener *p) { p->EntCollisionListener::~EntCollisionListener(); }
void emit_RTWAD00_221(const hkpContactProcessEvent *p, const hkpEntity *a0) { p->hkpContactProcessEvent::getEntityIndex(a0); }
void emit_RTWAD00_222(const hkpContactProcessEvent *p, const hkpEntity *a0) { p->hkpContactProcessEvent::getNumExtendedUserDatas(a0); }
void emit_RTWAD00_223(const hkpProcessCollisionData *p) { p->hkpProcessCollisionData::getNumContactPoints(); }
void emit_RTWAD00_224(hkpProcessCollisionData *p, int a0) { p->hkpProcessCollisionData::getContactPoint(a0); }
void emit_RTWAD00_225(TriangleInfo::FixedPoint_2_14 *p) { p->TriangleInfo::FixedPoint_2_14::Get(); }
void emit_RTWAD00_226(const xModelInstance &a0) { xModelAnimCollDirty(a0); }
void emit_RTWAD00_227(Graphics::LightPointSpot *p, float a0) { p->Graphics::LightPointSpot::SetRadius(a0); }
void emit_RTWAD00_228(xMat3x3 *a0, float a1, float a2, float a3) { xMat3x3ScaleC(a0, a1, a2, a3); }
void emit_RTWAD00_229(Memory::GlobalHeapEnum a0, unsigned int a1, int a2, eMemMgrTag a3) { xMemAlloc(a0, a1, a2, a3); }
void emit_RTWAD00_230(xSerial *p, int a0) { p->xSerial::Write_b1(a0); }
void emit_RTWAD00_231(xSerial *p, int a0) { p->xSerial::Write_b2(a0); }
void emit_RTWAD00_232(xSerial *p, char a0) { p->xSerial::Write(a0); }
void emit_RTWAD00_233(xSerial *p, unsigned char a0) { p->xSerial::Write(a0); }
void emit_RTWAD00_234(xSerial *p, int a0) { p->xSerial::Write(a0); }
void emit_RTWAD00_235(xSerial *p, unsigned int a0) { p->xSerial::Write(a0); }
void emit_RTWAD00_236(xSerial *p, float a0) { p->xSerial::Write(a0); }
void emit_RTWAD00_237(Sext::SoundSourcesPhysics *p, long a0) { p->Sext::SoundSourcesPhysics::Fix(a0); }
void emit_RTWAD00_238(Sext::SoundNamed *p, long a0) { p->Sext::SoundNamed::Fix(a0); }
void emit_RTWAD00_239(Sext::zSoundsNamedAsset *p, long a0) { p->Sext::zSoundsNamedAsset::Fix(a0); }
void emit_RTWAD00_240(Sext::OneLinerAsset *p, long a0) { p->Sext::OneLinerAsset::Fix(a0); }
void emit_RTWAD00_241(Sext::PhysicsDataStruct *p, long a0) { p->Sext::PhysicsDataStruct::Fix(a0); }
void emit_RTWAD00_242(Sext::DestructibleAsset *p, long a0) { p->Sext::DestructibleAsset::Fix(a0); }
void emit_RTWAD00_243(Sext::Decal *p, long a0) { p->Sext::Decal::Fix(a0); }
void emit_RTWAD00_244(Sext::DecalEmitter *p, long a0) { p->Sext::DecalEmitter::Fix(a0); }
void emit_RTWAD00_245(Sext::RibbonEmitter *p, long a0) { p->Sext::RibbonEmitter::Fix(a0); }
void emit_RTWAD00_246(Sext::FXScriptAsset *p, long a0) { p->Sext::FXScriptAsset::Fix(a0); }
void emit_RTWAD00_247(Sext::Locator *p, long a0) { p->Sext::Locator::Fix(a0); }
void emit_RTWAD00_248(Sext::FXScriptSpawnPtAsset *p, long a0) { p->Sext::FXScriptSpawnPtAsset::Fix(a0); }
void emit_RTWAD00_249(Sext::AnimList *p, long a0) { p->Sext::AnimList::Fix(a0); }
void emit_RTWAD00_250(Sext::BSP *p, long a0) { p->Sext::BSP::Fix(a0); }
void emit_RTWAD00_251(Sext::xCamAsset *p, long a0) { p->Sext::xCamAsset::Fix(a0); }
void emit_RTWAD00_252(Sext::zMG2PCamAsset *p, long a0) { p->Sext::zMG2PCamAsset::Fix(a0); }
void emit_RTWAD00_253(Sext::CurveCamera *p, long a0) { p->Sext::CurveCamera::Fix(a0); }
void emit_RTWAD00_254(Sext::zCondAsset *p, long a0) { p->Sext::zCondAsset::Fix(a0); }
void emit_RTWAD00_255(Sext::xCounterAsset *p, long a0) { p->Sext::xCounterAsset::Fix(a0); }
void emit_RTWAD00_256(Sext::Curve *p, long a0) { p->Sext::Curve::Fix(a0); }
void emit_RTWAD00_257(Sext::RaftingBeads *p, long a0) { p->Sext::RaftingBeads::Fix(a0); }
void emit_RTWAD00_258(Sext::zSaveLoadAsset *p, long a0) { p->Sext::zSaveLoadAsset::Fix(a0); }
void emit_RTWAD00_259(Sext::zDispatcherAsset *p, long a0) { p->Sext::zDispatcherAsset::Fix(a0); }
void emit_RTWAD00_260(Sext::xEnvAsset *p, long a0) { p->Sext::xEnvAsset::Fix(a0); }
void emit_RTWAD00_261(Sext::xGroupAsset *p, long a0) { p->Sext::xGroupAsset::Fix(a0); }
void emit_RTWAD00_262(Sext::xMovePointAsset *p, long a0) { p->Sext::xMovePointAsset::Fix(a0); }
void emit_RTWAD00_263(Sext::xEntPlayerAsset *p, long a0) { p->Sext::xEntPlayerAsset::Fix(a0); }
void emit_RTWAD00_264(Sext::ProjectileAsset *p, long a0) { p->Sext::ProjectileAsset::Fix(a0); }
void emit_RTWAD00_265(Sext::RuntimeEntityAsset *p, long a0) { p->Sext::RuntimeEntityAsset::Fix(a0); }
void emit_RTWAD00_266(Sext::Script *p, long a0) { p->Sext::Script::Fix(a0); }
void emit_RTWAD00_267(Sext::xSimpleObjAsset *p, long a0) { p->Sext::xSimpleObjAsset::Fix(a0); }
void emit_RTWAD00_268(Sext::xTimerAsset *p, long a0) { p->Sext::xTimerAsset::Fix(a0); }
void emit_RTWAD00_269(Sext::TriggerPhantomAsset *p, long a0) { p->Sext::TriggerPhantomAsset::Fix(a0); }
void emit_RTWAD00_270(Sext::TriggerOGBase *p, long a0) { p->Sext::TriggerOGBase::Fix(a0); }
void emit_RTWAD00_271(Sext::zTriggerAsset *p, long a0) { p->Sext::zTriggerAsset::Fix(a0); }
void emit_RTWAD00_272(Sext::TriggerEntityAsset *p, long a0) { p->Sext::TriggerEntityAsset::Fix(a0); }
void emit_RTWAD00_273(Sext::UIDModelReference *p, long a0) { p->Sext::UIDModelReference::Fix(a0); }
void emit_RTWAD00_274(Sext::SurfaceGamePlay *p, long a0) { p->Sext::SurfaceGamePlay::Fix(a0); }
void emit_RTWAD00_275(Sext::zDirectionAsset *p, long a0) { p->Sext::zDirectionAsset::Fix(a0); }
void emit_RTWAD00_276(Sext::zMissionBeaconAsset *p, long a0) { p->Sext::zMissionBeaconAsset::Fix(a0); }
void emit_RTWAD00_277(Sext::zContextObjectPointJumpAsset *p, long a0) { p->Sext::zContextObjectPointJumpAsset::Fix(a0); }
void emit_RTWAD00_278(Sext::zContextObjectPipeAsset *p, long a0) { p->Sext::zContextObjectPipeAsset::Fix(a0); }
void emit_RTWAD00_279(Sext::zTunnelCurveAsset *p, long a0) { p->Sext::zTunnelCurveAsset::Fix(a0); }
void emit_RTWAD00_280(Sext::xPortalAsset *p, long a0) { p->Sext::xPortalAsset::Fix(a0); }
void emit_RTWAD00_281(Sext::zScenePackageAsset *p, long a0) { p->Sext::zScenePackageAsset::Fix(a0); }
void emit_RTWAD00_282(Sext::EventArrayElement *p, long a0) { p->Sext::EventArrayElement::Fix(a0); }
void emit_RTWAD00_283(Sext::zEventSpyAsset *p, long a0) { p->Sext::zEventSpyAsset::Fix(a0); }
void emit_RTWAD00_284(Sext::zPolygonalVolumeAsset *p, long a0) { p->Sext::zPolygonalVolumeAsset::Fix(a0); }
void emit_RTWAD00_285(Sext::zGustAsset *p, long a0) { p->Sext::zGustAsset::Fix(a0); }
void emit_RTWAD00_286(Sext::zFloatingCollectibleAsset *p, long a0) { p->Sext::zFloatingCollectibleAsset::Fix(a0); }
void emit_RTWAD00_287(Sext::zBreakawayPlatformAsset *p, long a0) { p->Sext::zBreakawayPlatformAsset::Fix(a0); }
void emit_RTWAD00_288(Sext::ParticleSink *p, long a0) { p->Sext::ParticleSink::Fix(a0); }
void emit_RTWAD00_289(Sext::zTortureChamberAsset *p, long a0) { p->Sext::zTortureChamberAsset::Fix(a0); }
void emit_RTWAD00_290(Sext::GradientCurve *p, long a0) { p->Sext::GradientCurve::Fix(a0); }
void emit_RTWAD00_291(Sext::zPOWObjectAsset *p, long a0) { p->Sext::zPOWObjectAsset::Fix(a0); }
void emit_RTWAD00_292(Sext::zPOWGroupAsset *p, long a0) { p->Sext::zPOWGroupAsset::Fix(a0); }
void emit_RTWAD00_293(Sext::LensFlare *p, long a0) { p->Sext::LensFlare::Fix(a0); }
void emit_RTWAD00_294(Sext::zBeaconAsset *p, long a0) { p->Sext::zBeaconAsset::Fix(a0); }
void emit_RTWAD00_295(Sext::ExplosiveObject *p, long a0) { p->Sext::ExplosiveObject::Fix(a0); }
void emit_RTWAD00_296(Sext::AnimPackage *p, long a0) { p->Sext::AnimPackage::Fix(a0); }
void emit_RTWAD00_297(Sext::Ledge *p, long a0) { p->Sext::Ledge::Fix(a0); }
void emit_RTWAD00_298(Sext::LedgeGrab *p, long a0) { p->Sext::LedgeGrab::Fix(a0); }
void emit_RTWAD00_299(Sext::RussellDanglePoint *p, long a0) { p->Sext::RussellDanglePoint::Fix(a0); }
void emit_RTWAD00_300(Sext::CarlLedgeHoist *p, long a0) { p->Sext::CarlLedgeHoist::Fix(a0); }
void emit_RTWAD00_301(Sext::PushPull *p, long a0) { p->Sext::PushPull::Fix(a0); }
void emit_RTWAD00_302(Sext::RenderedPhysicsModelAsset *p, long a0) { p->Sext::RenderedPhysicsModelAsset::Fix(a0); }
void emit_RTWAD00_303(Sext::zBugSpawnerAsset *p, long a0) { p->Sext::zBugSpawnerAsset::Fix(a0); }
void emit_RTWAD00_304(Sext::PlayerAnimSeq *p, long a0) { p->Sext::PlayerAnimSeq::Fix(a0); }
void emit_RTWAD00_305(Sext::EventActionTextboxSetString *p, long a0) { p->Sext::EventActionTextboxSetString::Fix(a0); }
void emit_RTWAD00_306(Sext::EventActionInvokeMultiplayerASFunc *p, long a0) { p->Sext::EventActionInvokeMultiplayerASFunc::Fix(a0); }
void emit_RTWAD00_307(Sext::EventActionInvokeASFunc *p, long a0) { p->Sext::EventActionInvokeASFunc::Fix(a0); }
void emit_RTWAD00_308(Sext::PlaySoundByName *p, long a0) { p->Sext::PlaySoundByName::Fix(a0); }
void emit_RTWAD00_309(Sext::StopSoundByName *p, long a0) { p->Sext::StopSoundByName::Fix(a0); }
void emit_RTWAD00_310(Sext::TextboxSetString *p, long a0) { p->Sext::TextboxSetString::Fix(a0); }
void emit_RTWAD00_311(Sext::InvokeMultiplayerASFunc *p, long a0) { p->Sext::InvokeMultiplayerASFunc::Fix(a0); }
void emit_RTWAD00_312(Sext::InvokeASFunc *p, long a0) { p->Sext::InvokeASFunc::Fix(a0); }
void emit_RTWAD00_313(Sext::SetASVariable *p, long a0) { p->Sext::SetASVariable::Fix(a0); }
void emit_RTWAD00_314(Sext::xEntAsset *p, long a0) { p->Sext::xEntAsset::Fix(a0); }
void emit_RTWAD00_315(Sext::Pointer *p, long a0) { p->Sext::Pointer::Fix(a0); }
void emit_RTWAD00_316(Sext::Button_Masher_Widget *p, long a0) { p->Sext::Button_Masher_Widget::Fix(a0); }
void emit_RTWAD00_317(Sext::camera_param_asset *p, long a0) { p->Sext::camera_param_asset::Fix(a0); }
void emit_RTWAD00_318(Sext::Camera_Tweak *p, long a0) { p->Sext::Camera_Tweak::Fix(a0); }
void emit_RTWAD00_319(Sext::text_box *p, long a0) { p->Sext::text_box::Fix(a0); }
void emit_RTWAD00_320(Sext::BoulderGenerator *p, long a0) { p->Sext::BoulderGenerator::Fix(a0); }
void emit_RTWAD00_321(Sext::RubbleGenerator *p, long a0) { p->Sext::RubbleGenerator::Fix(a0); }
void emit_RTWAD00_322(Sext::SwitchLever *p, long a0) { p->Sext::SwitchLever::Fix(a0); }
void emit_RTWAD00_323(Sext::Launch *p, long a0) { p->Sext::Launch::Fix(a0); }
void emit_RTWAD00_324(Sext::Player_Location_Platform_Connector *p, long a0) { p->Sext::Player_Location_Platform_Connector::Fix(a0); }
void emit_RTWAD00_325(Sext::Reference *p, long a0) { p->Sext::Reference::Fix(a0); }
void emit_RTWAD00_326(Sext::StringReference *p, long a0) { p->Sext::StringReference::Fix(a0); }
void emit_RTWAD00_327(Sext::Function_Generator *p, long a0) { p->Sext::Function_Generator::Fix(a0); }
void emit_RTWAD00_328(Sext::zTaskAsset *p, long a0) { p->Sext::zTaskAsset::Fix(a0); }
void emit_RTWAD00_329(Sext::zMissionAsset *p, long a0) { p->Sext::zMissionAsset::Fix(a0); }
void emit_RTWAD00_330(Sext::UI_Text *p, long a0) { p->Sext::UI_Text::Fix(a0); }
void emit_RTWAD00_331(Sext::UI_User_String *p, long a0) { p->Sext::UI_User_String::Fix(a0); }
void emit_RTWAD00_332(Sext::UI_Model *p, long a0) { p->Sext::UI_Model::Fix(a0); }
void emit_RTWAD00_333(Sext::UI_Box *p, long a0) { p->Sext::UI_Box::Fix(a0); }
void emit_RTWAD00_334(Sext::UI_Controller *p, long a0) { p->Sext::UI_Controller::Fix(a0); }
void emit_RTWAD00_335(Sext::zScaleformAsset *p, long a0) { p->Sext::zScaleformAsset::Fix(a0); }
void emit_RTWAD00_336(Sext::UI_Motion *p, long a0) { p->Sext::UI_Motion::Fix(a0); }
void emit_RTWAD00_337(Sext::UI_Group *p, long a0) { p->Sext::UI_Group::Fix(a0); }
void emit_RTWAD00_338(Sext::Conversation *p, long a0) { p->Sext::Conversation::Fix(a0); }
void emit_RTWAD00_339(Sext::Rumble *p, long a0) { p->Sext::Rumble::Fix(a0); }
void emit_RTWAD00_340(Sext::Rumble_Box_Emitter *p, long a0) { p->Sext::Rumble_Box_Emitter::Fix(a0); }
void emit_RTWAD00_341(Sext::Rumble_Spherical_Emitter *p, long a0) { p->Sext::Rumble_Spherical_Emitter::Fix(a0); }
void emit_RTWAD00_342(Sext::Lens_Flare_Params *p, long a0) { p->Sext::Lens_Flare_Params::Fix(a0); }
void emit_RTWAD00_343(Sext::Lens_Flare_Source *p, long a0) { p->Sext::Lens_Flare_Source::Fix(a0); }
void emit_RTWAD00_344(Sext::Lens_Flare_Element *p, long a0) { p->Sext::Lens_Flare_Element::Fix(a0); }
void emit_RTWAD00_345(Sext::ScreenFade *p, long a0) { p->Sext::ScreenFade::Fix(a0); }
void emit_RTWAD00_346(Sext::ShrapnelAssetDef *p, long a0) { p->Sext::ShrapnelAssetDef::Fix(a0); }
void emit_RTWAD00_347(Sext::object_generator *p, long a0) { p->Sext::object_generator::Fix(a0); }
void emit_RTWAD00_348(Sext::LightAsset *p, long a0) { p->Sext::LightAsset::Fix(a0); }
void emit_RTWAD00_349(Sext::Light_Effect_Flicker *p, long a0) { p->Sext::Light_Effect_Flicker::Fix(a0); }
void emit_RTWAD00_350(Sext::Light_Effect_Strobe *p, long a0) { p->Sext::Light_Effect_Strobe::Fix(a0); }
void emit_RTWAD00_351(Sext::JSP_Extra_Data *p, long a0) { p->Sext::JSP_Extra_Data::Fix(a0); }
void emit_RTWAD00_352(Sext::NPCPerceptionAsset *p, long a0) { p->Sext::NPCPerceptionAsset::Fix(a0); }
void emit_RTWAD00_353(Sext::NPCGroupAsset *p, long a0) { p->Sext::NPCGroupAsset::Fix(a0); }
void emit_RTWAD00_354(Sext::NPCGroupCentipede *p, long a0) { p->Sext::NPCGroupCentipede::Fix(a0); }
void emit_RTWAD00_355(Sext::NPCGroupCircle *p, long a0) { p->Sext::NPCGroupCircle::Fix(a0); }
void emit_RTWAD00_356(Sext::NPCGroupSpaceInvaders *p, long a0) { p->Sext::NPCGroupSpaceInvaders::Fix(a0); }
void emit_RTWAD00_357(Sext::NPCAsset *p, long a0) { p->Sext::NPCAsset::Fix(a0); }
void emit_RTWAD00_358(Sext::Eve *p, long a0) { p->Sext::Eve::Fix(a0); }
void emit_RTWAD00_359(Sext::AxiomHuman *p, long a0) { p->Sext::AxiomHuman::Fix(a0); }
void emit_RTWAD00_360(Sext::AnimViewer *p, long a0) { p->Sext::AnimViewer::Fix(a0); }
void emit_RTWAD00_361(Sext::Charger *p, long a0) { p->Sext::Charger::Fix(a0); }
void emit_RTWAD00_362(Sext::Mowbot *p, long a0) { p->Sext::Mowbot::Fix(a0); }
void emit_RTWAD00_363(Sext::Steward *p, long a0) { p->Sext::Steward::Fix(a0); }
void emit_RTWAD00_364(Sext::TrapProjectile *p, long a0) { p->Sext::TrapProjectile::Fix(a0); }
void emit_RTWAD00_365(Sext::Puppet *p, long a0) { p->Sext::Puppet::Fix(a0); }
void emit_RTWAD00_366(Sext::Scene *p, long a0) { p->Sext::Scene::Fix(a0); }
void emit_RTWAD00_367(Sext::transition_time *p, long a0) { p->Sext::transition_time::Fix(a0); }
void emit_RTWAD00_368(Sext::binary_poi *p, long a0) { p->Sext::binary_poi::Fix(a0); }
void emit_RTWAD00_369(Sext::zCheckpointAsset *p, long a0) { p->Sext::zCheckpointAsset::Fix(a0); }
void emit_RTWAD00_370(Sext::Tightrope *p, long a0) { p->Sext::Tightrope::Fix(a0); }
void emit_RTWAD00_371(Sext::Beam *p, long a0) { p->Sext::Beam::Fix(a0); }
void emit_RTWAD00_372(Sext::Pole_Swing *p, long a0) { p->Sext::Pole_Swing::Fix(a0); }
void emit_RTWAD00_373(Sext::Springboard *p, long a0) { p->Sext::Springboard::Fix(a0); }
void emit_RTWAD00_374(Sext::Climbable_Rope *p, long a0) { p->Sext::Climbable_Rope::Fix(a0); }
void emit_RTWAD00_375(Sext::Pushable_Object *p, long a0) { p->Sext::Pushable_Object::Fix(a0); }
void emit_RTWAD00_376(Sext::Carryable_Object *p, long a0) { p->Sext::Carryable_Object::Fix(a0); }
void emit_RTWAD00_377(Sext::Generic_Use_Property *p, long a0) { p->Sext::Generic_Use_Property::Fix(a0); }
void emit_RTWAD00_378(Sext::Use_Property_Attract *p, long a0) { p->Sext::Use_Property_Attract::Fix(a0); }
void emit_RTWAD00_379(Sext::Use_Property_Repel *p, long a0) { p->Sext::Use_Property_Repel::Fix(a0); }
void emit_RTWAD00_380(Sext::Use_Property_Swipe *p, long a0) { p->Sext::Use_Property_Swipe::Fix(a0); }
void emit_RTWAD00_381(Sext::Use_Property_Hide *p, long a0) { p->Sext::Use_Property_Hide::Fix(a0); }
void emit_RTWAD00_382(Sext::Use_Property_Glide *p, long a0) { p->Sext::Use_Property_Glide::Fix(a0); }
void emit_RTWAD00_383(Sext::Use_Property_Roll *p, long a0) { p->Sext::Use_Property_Roll::Fix(a0); }
void emit_RTWAD00_384(Sext::Use_Property_Bomb *p, long a0) { p->Sext::Use_Property_Bomb::Fix(a0); }
void emit_RTWAD00_385(Sext::CarryableType *p, long a0) { p->Sext::CarryableType::Fix(a0); }
void emit_RTWAD00_386(Sext::Cooking_Station_Node *p, long a0) { p->Sext::Cooking_Station_Node::Fix(a0); }
void emit_RTWAD00_387(Sext::MGD_Link *p, long a0) { p->Sext::MGD_Link::Fix(a0); }
void emit_RTWAD00_388(Sext::Pour_Widget *p, long a0) { p->Sext::Pour_Widget::Fix(a0); }
void emit_RTWAD00_389(Sext::Twiddler *p, long a0) { p->Sext::Twiddler::Fix(a0); }
void emit_RTWAD00_390(Sext::Analog_Deflection *p, long a0) { p->Sext::Analog_Deflection::Fix(a0); }
void emit_RTWAD00_391(Sext::Analog_Direction *p, long a0) { p->Sext::Analog_Direction::Fix(a0); }
void emit_RTWAD00_392(Sext::Ribbon *p, long a0) { p->Sext::Ribbon::Fix(a0); }
void emit_RTWAD00_393(Sext::Option *p, long a0) { p->Sext::Option::Fix(a0); }
void emit_RTWAD00_394(Sext::FMVReference *p, long a0) { p->Sext::FMVReference::Fix(a0); }
void emit_RTWAD00_395(Sext::ExplosiveProperties *p, long a0) { p->Sext::ExplosiveProperties::Fix(a0); }
void emit_RTWAD00_396(Sext::Catapult *p, long a0) { p->Sext::Catapult::Fix(a0); }
void emit_RTWAD00_397(Sext::zUIFlashOnScreenTextAsset *p, long a0) { p->Sext::zUIFlashOnScreenTextAsset::Fix(a0); }
void emit_RTWAD00_398(xMemoryManager *p) { p->xMemoryManager::~xMemoryManager(); }
void emit_RTWAD00_399(World::Article *p) { p->World::Article::~Article(); }
#pragma dont_inline reset
