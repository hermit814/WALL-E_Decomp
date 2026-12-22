// Unity build: the original WAD00.cpp pulls the files below into one translation unit.
#define UNIT_RTWAD00
#define INLINE_DTORS
#include "walle/types.h"

// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_3_100F { virtual void f0(); virtual void f1(); virtual void f2(); virtual float f3(); };
struct VObj_0_6_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual int f6(); };
struct VObj_0_7_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); };
namespace Memory { void *AllocGlobalHeap(unsigned long, Memory::GlobalHeapEnum, eMemMgrTag, bool); }
float ArcEvalIterate(const xSpline3 *, float, unsigned int, xVec3 *, unsigned int);
en_BIO_ASYNC_ERRCODES BFD_AsyncReadStatus(st_FILELOADINFO *);
int BFD_AsyncRead(st_FILELOADINFO *, int, void *, int, int, int);
int CmpTypeList(const void *, const void *);
int DisplayMessage(int, _tagTRCState);
void EffectSingleStop(xAnimSingle *);
namespace Sext { void FixWmlType(long, int, void *); }
namespace Memory { void FreeGlobalHeap(void *, Memory::GlobalHeapEnum); }
namespace  { void FunctionGeneratorEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *); }
namespace zPlayerInputNS { unsigned int GetGamePort(zPlayerInput *); }
namespace xOGRenderHelper { World::ModelPrototypeEntity *GetModelPrototypeEntity(World::ModelInstanceAsset *); }
namespace zNPC { xVec3 *GetNPCPos(zNPCBase *); }
namespace zPlayerInputNS { zPlayerInput *GetPadAtGamePort(int); }
namespace Overseer { Overseer::ScadMgr *GetScadManager(); }
int HIPLBlockRead(st_HIPLOADDATA *, void *, int, int);
int HIPLBypassRead(st_HIPLOADDATA *, void *, int, int);
namespace OSWii { bool IsShutdownInProgress(); }
void NANDEvalRetVal(int);
extern "C" int NANDGetHomeDir(char *);
extern "C" void *NANDGetUserData(void *);
extern "C" long long OSGetTime(void);
extern "C" void OSTicksToCalendarTime(long long, void *);
int ReadRaw(st_FILELOADINFO *, void *, int, int);
void Swap8(char *, int);
void XOrdInsert(st_XORDEREDARRAY *, void *, int (*)(void *, void *));
int XOrdLookup(st_XORDEREDARRAY *, const void *, int (*)(const void *, void *));
st_SERIAL_CLIENTINFO *XSER_get_client(unsigned int);
st_STRAN_SCENE *XST_find_bySID(unsigned int, int);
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
namespace hkArrayUtil { int _reserve(void *, int, int); }
namespace  { xDecalEmitter *active_emitters[32]; }
namespace  { unsigned int active_emitters_size; }
extern xFFX *alist;
extern xBox all_ents_box;
extern int all_ents_box_init;
extern "C" double asin(double);
extern "C" double atof(const char *);
extern Memory::StaticStackAllocator binkMemAlloc;
namespace ScreenFade { namespace GlobalData { extern int cnt_fadesInProgress; } }
namespace  { int collBSPCount; }
extern char composed_message_text[256];
extern "C" double cos(double);
namespace hkMath { float fabs(float); }
extern "C" inline float fabsf(float x) { return (float)__fabs(x); }
namespace NGStrings { char *findString(const char *, unsigned int *); }
namespace NGStrings { char *findString(unsigned int, unsigned int *); }
extern bool gTrcControlsDisabled;
extern _tagTRCPadInfo gTrcPad[4];
extern int gTrcPortPlayerMap[4];
extern xMat4x3 g_I3;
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
extern "C" int hkThreadMemory__s_threadMemoryInstance;
extern "C" int hkTransformIdentity;
extern char *k_CONTROLLER_INVALID_MESSAGE;
extern char *k_CONTROLLER_MISSING_MESSAGE;
namespace  { xMemWatermark memWatermark; }
extern "C" void *memcpy(void *, const void *, unsigned long);
extern "C" void *memset(void *, int, unsigned long);
extern char *message_text;
namespace World { extern World::ModelInstanceArticlePool modelInstanceArticlePool; }
namespace  { unsigned long long nextUID; }
namespace World { namespace WorldPrivate { extern Graphics::Scene *primaryScene; } }
extern "C" void qsort(void *, unsigned long, unsigned long, int (*)(const void *, const void *));
extern float sGameTime;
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
extern "C" double tan(double);
extern xAssetTypeIDEntry typeList[248];
namespace  { zQueue vfxPool; }
void xAnimBlend(float, float, unsigned short *, float *, unsigned int, xVec3 *, xVec3 *, xQuat *, xVec3 *, xVec3 *, xQuat *, xVec3 *, xVec3 *, xQuat *);
void xAnimFileEval(xAnimFile *, float, float *, unsigned int, xVec3 *, xVec3 *, xQuat *, float *);
void xAnimPlayEval(xAnimPlay *);
void xAnimPlaySetState(xAnimSingle *, xAnimState *, float);
st_FILELOADINFO *xBinioLoadCreate(const char *, int);
xEntBoulder *xBoulderGenerator_LaunchBase(xBoulderGenerator *, int *);
void xEntBoulder_InitNoEntInit(xEntBoulder *, xEntAsset *);
void xEntInit(xEnt *, xEntAsset *);
void xEntMPMove(xEntMotion *, xScene *, float, xEntFrame *);
void xEntMechMove(xEntMotion *, xScene *, float, xEntFrame *);
void xEntReset(xEnt *, const xVec3 &, const xVec3 &);
void xEntSetup(xEnt *);
void xEntSplineMove(xEntMotion *, xScene *, float, xEntFrame *);
void xFFXApplyOne(xFFX *, xEnt *, xScene *, float);
void xGroupSetup(xGroup *);
void xHavok_AddToSimWorld(hkpRigidBody *, hkpEntityActivation);
E_HAVOK_COLLIDE_FILTER_LAYER xHavok_GetCollisionFilterInfo(hkpRigidBody *);
void xHavok_RemoveFromSimWorld(hkpRigidBody *);
void xHavok_SetCollisionFilterInfo(hkpRigidBody *, E_HAVOK_COLLIDE_FILTER_LAYER);
void xMat3x3Euler(xMat3x3 *, float, float, float);
void xMat3x3Mul(xMat3x3 *, const xMat3x3 *, const xMat3x3 *);
void xMat3x3RotC(xMat3x3 *, float, float, float, float);
void xMemPoolFree(xMemPool *, void *);
extern int xModelBucketEnabled;
xModelInstance *xModelInstanceAllocReuse(void *, unsigned short, unsigned char, unsigned char *, xModelInstance *);
void xModelRenderSingle(xModelInstance *);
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
extern xGlobals *xglobals;
extern "C" int __fpclassifyf(float); inline float xrsqrt(register float x) { register float y, t, three, half; half = 0.5f; three = 3.0f; if (x <= 0.0f || __fpclassifyf(x) == 2) return x; asm { frsqrte y, x; fmuls t, y, y; fmuls y, y, half; fnmsubs t, t, x, three; fmuls y, t, y } return y; }
void zEntEventAllOfType(unsigned int, unsigned int);
void zEntEvent(xBase *, unsigned int, xBase *, unsigned int, Sext::EventAny *, ForceEvent);
int zGameIsPaused();
void zSaveLoadEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *);
xBase *zSceneFindObject(unsigned long long);
void zSceneLoad(zScene *, bool);
int zViewportGetActiveCount();
zCam *zViewportGetCamera(int);
#ifdef NON_MATCHING
struct VObj_1C_14_005A { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual int f14(); };
struct VObj_1C_14_9883 { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(xVec3 *); };
struct VObj_1C_5_005A { char pad[28]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(); };
struct VObj_20_1_663C { char pad[32]; virtual void f0(); virtual void f1(); };
struct VObj_20_4_CAE7 { char pad[32]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(unsigned int); };
void AddToHavokSimWorld(xEnt *);
int BFD_read(void *, int, int, tag_xFile *, void *);
extern Math::Vector4 BezierBasisRow0;
extern Math::Vector4 BezierBasisRow1;
extern Math::Vector4 BezierBasisRow2;
extern Math::Vector4 BezierBasisRow3;
void BoulderGen_GiveBirth(xBoulderGenerator *, int);
void EffectSingleRun(xAnimSingle *);
int GetBoulderForGenerating(xBoulderGenerator *);
namespace xOGRenderHelper { World::ModelPrototypeEntity *GetModelPrototypeEntity(xEnt *, World::ModelInstanceAsset *); }
namespace Memory { Memory::StaticStackAllocator *GetThreadStackAllocator(); }
extern "C" int NANDInit(void);
extern "C" void OSReport(const char *, ...);
void RecurseChild(xBase *, xEntBoulder **, int &);
namespace World { void RefQuat3_DecompressStride4(float *, const short *); }
void SingleUpdate(xAnimSingle *, float);
extern float TERMINAL_VELOCITY_FACTOR;
void TransitionTimeInit(xAnimSingle *, xAnimTransition *);
void XOrdSort(st_XORDEREDARRAY *, int (*)(void *, void *));
extern "C" void *__ct__Q24Math8Matrix43Fv(void *);
extern "C" void __dl__FPv(void *);
extern "C" int __fpclassifyf(float);
extern "C" int __vt__19hkpCdPointCollector[];
extern "C" int __vt__22hkpAllCdPointCollector;
extern "C" int __vt__Q28Graphics14LightPointSpot[];
namespace hkArrayUtil { int _reserveMore(void *, int); }
extern "C" double acos(double);
namespace UIMgr { extern bool alreadyPaused; }
extern "C" double atan2(double, double);
extern "C" int atoi(const char *);
namespace  { unsigned char *block_buffer; }
namespace xDecal { extern int bspTypeId; }
namespace  { int buckets_size[1]; }
extern "C" double ceil(double);
namespace  { int compare_decals(const void *, const void *); }
namespace ScreenFade { namespace GlobalData { extern xScreenFade *deathFade; } }
namespace  { decal_instance *decals; }
namespace  { int decals_used; }
namespace  { int ent_cache_size; }
extern "C" double exp(double);
extern "C" double floor(double);
extern "C" double fmod(double, double);
namespace  { int free_block_count; }
namespace  { unsigned int gDiscConfig; }
namespace  { int gRegionFlagTableSize; }
namespace  { xRegionLanguageFlagMap gRegionFlagTable[17]; }
extern xColor_tag g_CLEAR;
extern xQuat g_IQ;
extern xVec3 g_O3;
extern xVec3 g_X3;
extern xVec3 g_Y3;
extern xVec3 g_Z3;
extern st_BINIO_XTRADATA *g_async_context;
namespace  { block_info *head_free_block; }
namespace ScreenFade { namespace GlobalData { extern zScaleform *hiddenHud; } }
namespace ScreenFade { namespace GlobalData { extern zScaleform *hiddenPippers; } }
namespace  { immediate_mode_data *immediate_buffer; }
namespace xRandNS { extern int left; }
extern "C" void *memmove(void *, const void *, unsigned long);
namespace  { void merge_blocks(internal_system &); }
extern unsigned int *next;
extern unsigned short nsurfs;
namespace  { pool_list owner_groups; }
namespace Debug { extern Debug::QuaternionFormatter quaternionFormatter; }
extern "C" int rand(void);
namespace  { void refresh_decal(decal_instance &); }
namespace  { void remove_from_owner_group(decal_instance &); }
namespace  { decal_instance **render_list; }
namespace xDecal { void reset(); }
namespace UIMgr { extern bool returningToTitle; }
extern unsigned int rndseed;
namespace  { int sLightTotal; }
namespace  { xLight *sLight[32]; }
extern SkyDomeInfo sSkyList[16];
namespace  { xLight sTempLights[16]; }
namespace xDecal { void scene_enter(); }
void sendPadPressStartEvent(int);
extern "C" double sqrt(double);
extern unsigned int state[624];
extern "C" unsigned long strlen(const char *);
namespace  { float subtitleFontHeight; }
namespace  { float subtitleFontWidth; }
extern xModelPool *sxModelPoolList;
namespace  { internal_system systems[256]; }
namespace  { int systems_size; }
namespace UIMgr { extern unsigned int uiDisabledWhenPadMissing; }
namespace xDecal { void update_conveyed_decal(decal_instance *, float); }
void v3normalize(float &, xVec3 *, xVec3 *);
void xAnimPlayChooseTransition(xAnimPlay *);
void xAnimPlaySetup(xAnimPlay *, void *, xAnimTable *, xModelInstance *);
xAnimState *xAnimTableAddFileID(xAnimTable *, xAnimFile *, unsigned int, unsigned int, unsigned int);
void xBinomInit();
void xBoulderGenerator_GenBoulder(xBoulderGenerator *);
void xBoulderGenerator_GetLaunchPosition(xBoulderGenerator *, xVec3 *);
void xBoulderGenerator_Launch(xBoulderGenerator *, xVec3 *, float);
void xBoulderGenerator_Reset(xBoulderGenerator *);
void xBoundSphereFromNGModel(xBound *, const xModelInstance *);
void xBoxInitBoundCapsule(xBox *, const xCapsule *);
void xCounterEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *);
void xEntAddHittableFlag(xEnt *);
void xEntBoulderEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *);
void xEntBoulder_BUpdate(xEnt *, xVec3 *);
void xEntBoulder_FitToModel(xEntBoulder *);
void xEntBoulder_Render(xEnt *);
void xEntBoulder_Reset(xEntBoulder *, xScene *);
void xEntBoulder_Update(xEntBoulder *, xScene *, float);
void xEntDefaultBoundUpdate(xEnt *, xVec3 *);
void xEntDefaultTranslate(xEnt *, xVec3 *, xMat4x3 *);
void xEntDrivenBySetup(xEnt *);
xVec3 *xEntGetPos(const xEnt *);
void xEntHide(xEnt *);
unsigned int xEntIsVisible(const xEnt *);
void xEntMPGetNext(xEntMotion *, xMovePoint *, xScene *);
void xEntMotionSetSldData(xEntMotion *);
void xEntRender(xEnt *);
void xEntShow(xEnt *);
void xEntUpdate(xEnt *, xScene *, float);
void xEntVisibilityCullOff(xEnt *);
void xEntVisibilityCullOn(xEnt *);
void xGroupEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *);
void xLightInitTempLights();
void xMat3x3Copy(xMat3x3 *, const xMat3x3 *);
void xMat3x3GetEuler(const xMat3x3 *, xVec3 *);
float xMat3x3LookVec(xMat3x3 *, const xVec3 *);
void xMat3x3MulScale(xMat3x3 *, const xMat3x3 *, xVec3 *);
void xMat3x3RMulVec(xVec3 *, const xMat3x3 *, const xVec3 *);
void xMat3x3RotY(xMat3x3 *, float);
void xMat4x3ToLocal(xVec3 *, const xMat4x3 *, const xVec3 *);
void xMat4x3ToNGMatrix(Math::Matrix43 *, const xMat4x3 *);
void xMat4x3ToWorld(xVec3 *, const xMat4x3 *, const xVec3 *);
void xMemPoolAddElements(xMemPool *, void *, unsigned int);
bool xModelAnimCollDirty(const xModelInstance &);
void xModelAnimCollRefresh(const xModelInstance &);
extern int xModelInstStaticAlloc;
void xParticleBatchReset();
void xQuatFromMat(xQuat *, const xMat3x3 *);
void xQuatSlerp(xQuat *, const xQuat *, const xQuat *, float);
void *xSTFindAsset(unsigned long long, unsigned int *);
void xSkyDome_EmptyRender(xEnt *);
char *xStrTokBuffer(const char *, const char *, void *);
void xTRCResetPadStateToInserted(int);
void xTimerEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *);
unsigned int xUtil_crc_init();
void xVec3AddTo(xVec3 *, const xVec3 *);
void xVec3AddTo(xVec3 &, const xVec3 &);
void xVec3Copy(xVec3 *, const xVec3 *);
float xVec3Normalize(xVec3 *, const xVec3 *);
void xVec3SMulBy(xVec3 *, float);
void xVec3SMulBy(xVec3 &, float);
void xVec3SMul(xVec3 *, const xVec3 *, float);
void xVec3Sub(xVec3 &, const xVec3 &, const xVec3 &);
int xWMLTypesTIDToPayload(int);
float xcos(float);
extern int xmath_inited;
float xsin(float);
float xsqrt(float);
float xurand();
void zEntParseModelInfo(xEnt *, unsigned long long);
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
// __as__7xMat4x3FRC7xMat4x3: defined inline in the class, see the end of WAD00.cpp

// 0x80006AD0, size 0x1C
// __as__5xVec3FRC5xVec3: defined inline in the class, see the end of WAD00.cpp

// 0x800194E0, size 0x40
// __dt__Q25World29xOGSchema<Q25World9BSPEntity>Fv: defined inline in the class, see the end of WAD00.cpp

// 0x8001DB30, size 0x14
// __as__5xVec2FRC5xVec2: defined inline in the class, see the end of WAD00.cpp

// 0x80023A60, size 0x3C
// __as__8xCapsuleFRC8xCapsule: defined inline in the class, see the end of WAD00.cpp

// 0x80023B30, size 0x54
// TODO: __dt__Q25World9xOGEntityFv

// 0x80023BF0, size 0x58
// TODO: __dt__Q25World24_OGtransition_timeEntityFv

// 0x80023D40, size 0x40
// __dt__Q25World24_OGtransition_timeSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x800254E0, size 0x58
// TODO: __dt__Q25World16_OGCounterEntityFv

// 0x80025630, size 0x40
// __dt__Q25World16_OGCounterSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x80032490, size 0x40
// __dt__4xEntFv: defined inline in the class, see the end of WAD00.cpp

// 0x80032680, size 0x58
// TODO: __dt__Q25World25_OGBoulderGeneratorEntityFv

// 0x800327D0, size 0x40
// __dt__Q25World25_OGBoulderGeneratorSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x80032810, size 0x40
// __dt__Q25World34xOGSchema<Q25World13BoulderEntity>Fv: defined inline in the class, see the end of WAD00.cpp

// 0x8003EE10, size 0x58
// TODO: __dt__Q25World27_OGFunction_GeneratorEntityFv

// 0x8003EF60, size 0x40
// __dt__Q25World27_OGFunction_GeneratorSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x80043A70, size 0x58
// TODO: __dt__Q25World14_OGGroupEntityFv

// 0x80043BC0, size 0x40
// __dt__Q25World14_OGGroupSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x80045CB0, size 0x58
// TODO: __dt__Q25World14_OGlightEntityFv

// 0x80045E00, size 0x40
// __dt__Q25World14_OGlightSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x80047C10, size 0x58
// TODO: __dt__Q25World29_OGLight_Effect_FlickerEntityFv

// 0x80047D60, size 0x40
// __dt__Q25World29_OGLight_Effect_FlickerSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x80047E00, size 0x58
// TODO: __dt__Q25World28_OGLight_Effect_StrobeEntityFv

// 0x80047F50, size 0x40
// __dt__Q25World28_OGLight_Effect_StrobeSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x80047FE0, size 0x40
// __dt__16xLightEffectBaseFv: defined inline in the class, see the end of WAD00.cpp

// 0x8004F450, size 0x58
// TODO: __dt__Q25World18_OGMovePointEntityFv

// 0x8004F5A0, size 0x40
// __dt__Q25World18_OGMovePointSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x800563C0, size 0x58
// TODO: __dt__Q25World15_OGRumbleEntityFv

// 0x80056510, size 0x40
// __dt__Q25World15_OGRumbleSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x800565B0, size 0x58
// TODO: __dt__Q25World27_OGRumble_Box_EmitterEntityFv

// 0x80056700, size 0x40
// __dt__Q25World27_OGRumble_Box_EmitterSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x800567A0, size 0x58
// TODO: __dt__Q25World33_OGRumble_Spherical_EmitterEntityFv

// 0x800568F0, size 0x40
// __dt__Q25World33_OGRumble_Spherical_EmitterSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x80056FA0, size 0x40
// __dt__Q27xRumble11emitterBaseFv: defined inline in the class, see the end of WAD00.cpp

// 0x800585C0, size 0x58
// TODO: __dt__Q25World17_OGSaveLoadEntityFv

// 0x80058710, size 0x40
// __dt__Q25World17_OGSaveLoadSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x80058E50, size 0x40
// __dt__7zPortalFv: defined inline in the class, see the end of WAD00.cpp

// 0x80059680, size 0x58
// TODO: __dt__Q25World19_OGScreenFadeEntityFv

// 0x800597D0, size 0x40
// __dt__Q25World19_OGScreenFadeSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x8005FCB0, size 0x58
// TODO: __dt__Q25World14_OGCurveEntityFv

// 0x8005FE00, size 0x40
// __dt__Q25World14_OGCurveSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x80066E00, size 0x58
// TODO: __dt__Q25World14_OGTimerEntityFv

// 0x80066F50, size 0x40
// __dt__Q25World14_OGTimerSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x80069160, size 0x58
// TODO: __dt__Q25World21_OGUIDReferenceEntityFv

// 0x800692B0, size 0x40
// __dt__Q25World21_OGUIDReferenceSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x80069350, size 0x58
// TODO: __dt__Q25World26_OGUIDModelReferenceEntityFv

// 0x800694A0, size 0x40
// __dt__Q25World26_OGUIDModelReferenceSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x8007C980, size 0x58
// TODO: __dt__Q25World21_OGAnimationSetEntityFv

// 0x8007CAD0, size 0x40
// __dt__Q25World21_OGAnimationSetSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x800829F0, size 0x58
// TODO: __dt__Q25World18xOGEntityWithModelFv

// 0x80082DC0, size 0x40
// __dt__Q28Graphics14LightPointSpotFv: defined inline in the class, see the end of WAD00.cpp

// 0x80082E40, size 0x40
// __dt__Q28Graphics8LightKitFv: defined inline in the class, see the end of WAD00.cpp

// 0x80082E80, size 0x40
// __dt__19xLightEffectFlickerFv: defined inline in the class, see the end of WAD00.cpp

// 0x80082EC0, size 0x40
// __dt__18xLightEffectStrobeFv: defined inline in the class, see the end of WAD00.cpp

// 0x80082F00, size 0x5C
// TODO: __dt__Q25World9BSPEntityFv

// 0x80082F60, size 0x40
// __dt__12xCamPathBiasFv: defined inline in the class, see the end of WAD00.cpp

// 0x80082FA0, size 0x5C
// TODO: __dt__Q25World13BoulderEntityFv

// 0x80083000, size 0x40
// __dt__18xFunctionGeneratorFv: defined inline in the class, see the end of WAD00.cpp

// 0x80083040, size 0x40
// __dt__19xMemoryManagerFixedFv: defined inline in the class, see the end of WAD00.cpp

// 0x80083080, size 0x40
// __dt__21xMemoryManagerGeneralFv: defined inline in the class, see the end of WAD00.cpp

// 0x800830C0, size 0x40
// __dt__21xMemoryManagerMarkSetFv: defined inline in the class, see the end of WAD00.cpp

// 0x80083100, size 0x40
// __dt__Q27xRumble6effectFv: defined inline in the class, see the end of WAD00.cpp

// 0x80083140, size 0x40
// __dt__Q27xRumble10boxEmitterFv: defined inline in the class, see the end of WAD00.cpp

// 0x80083180, size 0x40
// __dt__Q27xRumble16sphericalEmitterFv: defined inline in the class, see the end of WAD00.cpp

// 0x800831C0, size 0x40
// __dt__Q27xRumble21FreezableObjectEffectFv: defined inline in the class, see the end of WAD00.cpp

// 0x80083F00, size 0x10
xLight::xLight() {
}

// 0x80083F10, size 0x40
// __dt__6xLightFv: defined inline in the class, see the end of WAD00.cpp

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
void emit_RTWAD00_2(xMat4x3 *p, const xMat4x3 *q) { *p = *q; }
void emit_RTWAD00_3(xVec3 *p, const xVec3 *q) { *p = *q; }
void emit_RTWAD00_4(World::xOGSchema<World::BSPEntity> *p) { p->World::xOGSchema<World::BSPEntity>::~xOGSchema(); }
void emit_RTWAD00_5(xVec2 *p, const xVec2 *q) { *p = *q; }
void emit_RTWAD00_6(xCapsule *p, const xCapsule *q) { *p = *q; }
void emit_RTWAD00_7(World::_OGtransition_timeSchema *p) { p->World::_OGtransition_timeSchema::~_OGtransition_timeSchema(); }
void emit_RTWAD00_8(World::_OGCounterSchema *p) { p->World::_OGCounterSchema::~_OGCounterSchema(); }
void emit_RTWAD00_9(xEnt *p) { p->xEnt::~xEnt(); }
void emit_RTWAD00_10(World::_OGBoulderGeneratorSchema *p) { p->World::_OGBoulderGeneratorSchema::~_OGBoulderGeneratorSchema(); }
void emit_RTWAD00_11(World::xOGSchema<World::BoulderEntity> *p) { p->World::xOGSchema<World::BoulderEntity>::~xOGSchema(); }
void emit_RTWAD00_12(World::_OGFunction_GeneratorSchema *p) { p->World::_OGFunction_GeneratorSchema::~_OGFunction_GeneratorSchema(); }
void emit_RTWAD00_13(World::_OGGroupSchema *p) { p->World::_OGGroupSchema::~_OGGroupSchema(); }
void emit_RTWAD00_14(World::_OGlightSchema *p) { p->World::_OGlightSchema::~_OGlightSchema(); }
void emit_RTWAD00_15(World::_OGLight_Effect_FlickerSchema *p) { p->World::_OGLight_Effect_FlickerSchema::~_OGLight_Effect_FlickerSchema(); }
void emit_RTWAD00_16(World::_OGLight_Effect_StrobeSchema *p) { p->World::_OGLight_Effect_StrobeSchema::~_OGLight_Effect_StrobeSchema(); }
void emit_RTWAD00_17(xLightEffectBase *p) { p->xLightEffectBase::~xLightEffectBase(); }
void emit_RTWAD00_18(World::_OGMovePointSchema *p) { p->World::_OGMovePointSchema::~_OGMovePointSchema(); }
void emit_RTWAD00_19(World::_OGRumbleSchema *p) { p->World::_OGRumbleSchema::~_OGRumbleSchema(); }
void emit_RTWAD00_20(World::_OGRumble_Box_EmitterSchema *p) { p->World::_OGRumble_Box_EmitterSchema::~_OGRumble_Box_EmitterSchema(); }
void emit_RTWAD00_21(World::_OGRumble_Spherical_EmitterSchema *p) { p->World::_OGRumble_Spherical_EmitterSchema::~_OGRumble_Spherical_EmitterSchema(); }
void emit_RTWAD00_22(xRumble::emitterBase *p) { p->xRumble::emitterBase::~emitterBase(); }
void emit_RTWAD00_23(World::_OGSaveLoadSchema *p) { p->World::_OGSaveLoadSchema::~_OGSaveLoadSchema(); }
void emit_RTWAD00_24(zPortal *p) { p->zPortal::~zPortal(); }
void emit_RTWAD00_25(World::_OGScreenFadeSchema *p) { p->World::_OGScreenFadeSchema::~_OGScreenFadeSchema(); }
void emit_RTWAD00_26(World::_OGCurveSchema *p) { p->World::_OGCurveSchema::~_OGCurveSchema(); }
void emit_RTWAD00_27(World::_OGTimerSchema *p) { p->World::_OGTimerSchema::~_OGTimerSchema(); }
void emit_RTWAD00_28(World::_OGUIDReferenceSchema *p) { p->World::_OGUIDReferenceSchema::~_OGUIDReferenceSchema(); }
void emit_RTWAD00_29(World::_OGUIDModelReferenceSchema *p) { p->World::_OGUIDModelReferenceSchema::~_OGUIDModelReferenceSchema(); }
void emit_RTWAD00_30(World::_OGAnimationSetSchema *p) { p->World::_OGAnimationSetSchema::~_OGAnimationSetSchema(); }
void emit_RTWAD00_31(Graphics::LightPointSpot *p) { p->Graphics::LightPointSpot::~LightPointSpot(); }
void emit_RTWAD00_32(Graphics::LightKit *p) { p->Graphics::LightKit::~LightKit(); }
void emit_RTWAD00_33(xLightEffectFlicker *p) { p->xLightEffectFlicker::~xLightEffectFlicker(); }
void emit_RTWAD00_34(xLightEffectStrobe *p) { p->xLightEffectStrobe::~xLightEffectStrobe(); }
void emit_RTWAD00_35(xCamPathBias *p) { p->xCamPathBias::~xCamPathBias(); }
void emit_RTWAD00_36(xFunctionGenerator *p) { p->xFunctionGenerator::~xFunctionGenerator(); }
void emit_RTWAD00_37(xMemoryManagerFixed *p) { p->xMemoryManagerFixed::~xMemoryManagerFixed(); }
void emit_RTWAD00_38(xMemoryManagerGeneral *p) { p->xMemoryManagerGeneral::~xMemoryManagerGeneral(); }
void emit_RTWAD00_39(xMemoryManagerMarkSet *p) { p->xMemoryManagerMarkSet::~xMemoryManagerMarkSet(); }
void emit_RTWAD00_40(xRumble::effect *p) { p->xRumble::effect::~effect(); }
void emit_RTWAD00_41(xRumble::boxEmitter *p) { p->xRumble::boxEmitter::~boxEmitter(); }
void emit_RTWAD00_42(xRumble::sphericalEmitter *p) { p->xRumble::sphericalEmitter::~sphericalEmitter(); }
void emit_RTWAD00_43(xRumble::FreezableObjectEffect *p) { p->xRumble::FreezableObjectEffect::~FreezableObjectEffect(); }
void emit_RTWAD00_44(xLight *p) { p->xLight::~xLight(); }
void emit_RTWAD00_45(hkBaseObject *p) { p->hkBaseObject::~hkBaseObject(); }
void emit_RTWAD00_46(hkpRayHitCollector *p) { p->hkpRayHitCollector::~hkpRayHitCollector(); }
void emit_RTWAD00_47(World::ModelInstanceArticle *p) { p->World::ModelInstanceArticle::~ModelInstanceArticle(); }
void emit_RTWAD00_48(World::Schema *p) { p->World::Schema::~Schema(); }
void emit_RTWAD00_49(xBase *p) { p->xBase::~xBase(); }
void emit_RTWAD00_50(Memory::StackAllocator *p) { p->Memory::StackAllocator::~StackAllocator(); }
void emit_RTWAD00_51(xCam *p) { p->xCam::~xCam(); }
void emit_RTWAD00_52(xCamBias *p) { p->xCamBias::~xCamBias(); }
void emit_RTWAD00_53(xCamTimeBias *p) { p->xCamTimeBias::~xCamTimeBias(); }
void emit_RTWAD00_54(xCamBlend *p) { p->xCamBlend::~xCamBlend(); }
void emit_RTWAD00_55(xCamDebug *p) { p->xCamDebug::~xCamDebug(); }
void emit_RTWAD00_56(World::ImmediateContext<Sext::ImmediateVertex> *p) { p->World::ImmediateContext<Sext::ImmediateVertex>::~ImmediateContext(); }
void emit_RTWAD00_57(Graphics::Node *p) { p->Graphics::Node::~Node(); }
void emit_RTWAD00_58(Graphics::Geometry *p) { p->Graphics::Geometry::~Geometry(); }
void emit_RTWAD00_59(Graphics::Renderable3D *p) { p->Graphics::Renderable3D::~Renderable3D(); }
void emit_RTWAD00_60(hkpCollisionListener *p) { p->hkpCollisionListener::~hkpCollisionListener(); }
void emit_RTWAD00_61(hkpEntityListener *p) { p->hkpEntityListener::~hkpEntityListener(); }
void emit_RTWAD00_62(EntCollisionListener *p) { p->EntCollisionListener::~EntCollisionListener(); }
void emit_RTWAD00_63(xMemoryManager *p) { p->xMemoryManager::~xMemoryManager(); }
void emit_RTWAD00_64(World::Article *p) { p->World::Article::~Article(); }
#pragma dont_inline reset
