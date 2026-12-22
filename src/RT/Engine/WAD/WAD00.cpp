// Unity build: the original WAD00.cpp pulls the files below into one translation unit.
#define UNIT_RTWAD00
#define INLINE_DTORS
#include "walle/types.h"

// Functions and globals defined in other units, or later in this one
float ArcEvalIterate(const xSpline3 *, float, unsigned int, xVec3 *, unsigned int);
en_BIO_ASYNC_ERRCODES BFD_AsyncReadStatus(st_FILELOADINFO *);
int BFD_AsyncRead(st_FILELOADINFO *, int, void *, int, int, int);
namespace Memory { void FreeGlobalHeap(void *, Memory::GlobalHeapEnum); }
namespace xOGRenderHelper { World::ModelPrototypeEntity *GetModelPrototypeEntity(World::ModelInstanceAsset *); }
namespace zNPC { xVec3 *GetNPCPos(zNPCBase *); }
namespace Overseer { Overseer::ScadMgr *GetScadManager(); }
int HIPLBlockRead(st_HIPLOADDATA *, void *, int, int);
int HIPLBypassRead(st_HIPLOADDATA *, void *, int, int);
void NANDEvalRetVal(int);
int ReadRaw(st_FILELOADINFO *, void *, int, int);
void Swap8(char *, int);
st_SERIAL_CLIENTINFO *XSER_get_client(unsigned int);
st_STRAN_SCENE *XST_find_bySID(unsigned int, int);
namespace hkArrayUtil { int _reserve(void *, int, int); }
namespace  { unsigned int active_emitters_size; }
extern xFFX *alist;
extern int all_ents_box_init;
extern Memory::StaticStackAllocator binkMemAlloc;
namespace ScreenFade { namespace GlobalData { extern int cnt_fadesInProgress; } }
namespace  { int collBSPCount; }
extern char composed_message_text[256];
extern "C" double cos(double);
namespace hkMath { float fabs(float); }
namespace NGStrings { char *findString(const char *, unsigned int *); }
namespace NGStrings { char *findString(unsigned int, unsigned int *); }
extern bool gTrcControlsDisabled;
extern _tagTRCPadInfo gTrcPad[4];
extern int gTrcPortPlayerMap[4];
extern int *g_initbitbuf;
namespace xhipioNS { extern unsigned int g_loadlock; }
extern char g_localCode[5];
extern unsigned short g_localEnum;
extern SaveData g_saveData;
extern int g_serinit;
extern int g_straninit;
extern int g_tbl_clear[32];
extern int g_tbl_onbit[32];
extern st_XSERIAL_DATA_PRIV g_xserdata;
extern st_STRAN_DATA g_xstdata;
extern int g_xutilinit;
namespace  { xMemWatermark memWatermark; }
extern "C" void *memcpy(void *, const void *, unsigned long);
extern "C" void *memset(void *, int, unsigned long);
extern char *message_text;
namespace World { extern World::ModelInstanceArticlePool modelInstanceArticlePool; }
namespace World { namespace WorldPrivate { extern Graphics::Scene *primaryScene; } }
extern float sGameTime;
extern int sSkyCount;
namespace  { zQueue sfxPool; }
extern xFFXShakeState *shake_alist;
extern "C" double sin(double);
namespace  { float subtitleSize; }
extern xSurface *surfs;
extern "C" double tan(double);
namespace  { zQueue vfxPool; }
void xAnimPlayEval(xAnimPlay *);
void xEntReset(xEnt *, const xVec3 &, const xVec3 &);
void xEntSetup(xEnt *);
void xGroupSetup(xGroup *);
void xHavok_AddToSimWorld(hkpRigidBody *, hkpEntityActivation);
void xHavok_RemoveFromSimWorld(hkpRigidBody *);
void xMat3x3Euler(xMat3x3 *, float, float, float);
void xMat3x3RotC(xMat3x3 *, float, float, float, float);
extern int xModelBucketEnabled;
xModelInstance *xModelInstanceAllocReuse(void *, unsigned short, unsigned char, unsigned char *, xModelInstance *);
void xModelRenderSingle(xModelInstance *);
void xQuatToMat(const xQuat *, xMat3x3 *);
void xSpline3_EvalSeg(const xSpline3 *, float, unsigned int, xVec3 *);
void zEntEvent(xBase *, unsigned int, xBase *, unsigned int, Sext::EventAny *, ForceEvent);
int zGameIsPaused();
xBase *zSceneFindObject(unsigned long long);
zCam *zViewportGetCamera(int);
#ifdef NON_MATCHING
namespace Memory { void *AllocGlobalHeap(unsigned long, Memory::GlobalHeapEnum, eMemMgrTag, bool); }
int BFD_read(void *, int, int, tag_xFile *, void *);
namespace xOGRenderHelper { World::ModelPrototypeEntity *GetModelPrototypeEntity(xEnt *, World::ModelInstanceAsset *); }
extern float TERMINAL_VELOCITY_FACTOR;
namespace hkArrayUtil { int _reserveMore(void *, int); }
extern xBox all_ents_box;
extern "C" double exp(double);
namespace  { int free_block_count; }
extern xMat4x3 g_I3;
extern xVec3 g_X3;
extern xVec3 g_Y3;
extern xVec3 g_Z3;
extern bool g_bufferLock;
extern st_HIPLOADDATA g_hiploadinst[8];
extern tag_xFile g_xfload[8];
extern zGlobals globals;
namespace  { block_info *head_free_block; }
extern bool sceneLoad;
extern "C" int strcmp(const char *, const char *);
extern "C" char *strncpy(char *, const char *, unsigned long);
namespace  { internal_system systems[256]; }
st_FILELOADINFO *xBinioLoadCreate(const char *, int);
void xBoxInitBoundCapsule(xBox *, const xCapsule *);
void xEntMPMove(xEntMotion *, xScene *, float, xEntFrame *);
void xEntMechMove(xEntMotion *, xScene *, float, xEntFrame *);
void xEntSplineMove(xEntMotion *, xScene *, float, xEntFrame *);
void xFFXApplyOne(xFFX *, xEnt *, xScene *, float);
float xMat3x3LookVec(xMat3x3 *, const xVec3 *);
void xMat3x3Mul(xMat3x3 *, const xMat3x3 *, const xMat3x3 *);
void xQuatFromMat(xQuat *, const xMat3x3 *);
void xQuatSlerp(xQuat *, const xQuat *, const xQuat *, float);
int xSTAssetCountByType(unsigned int);
unsigned int xUtil_crc_init();
extern xGlobals *xglobals;
void zEntEventAllOfType(unsigned int, unsigned int);
void zSceneLoad(zScene *, bool);
#endif

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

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
// TODO: __as__7xMat4x3FRC7xMat4x3

#ifdef NON_MATCHING
// 0x80006AD0, size 0x1C. Compiles, but does not match the original code.
int xVec3::operator=(const xVec3 &a0) {
    float t1 = a0.y;
    float t2 = a0.z;
    this->x = a0.x;
    this->y = t1;
    this->z = t2;
    return (int)this;
}
#endif

// 0x800194E0, size 0x40
// TODO: __dt__Q25World29xOGSchema<Q25World9BSPEntity>Fv

#ifdef NON_MATCHING
// 0x8001DB30, size 0x14. Compiles, but does not match the original code.
int xVec2::operator=(const xVec2 &a0) {
    float t1 = a0.y;
    this->x = a0.x;
    this->y = t1;
    return (int)this;
}
#endif

// 0x80023A60, size 0x3C
// TODO: __as__8xCapsuleFRC8xCapsule

// 0x80023B30, size 0x54
// TODO: __dt__Q25World9xOGEntityFv

// 0x80023BF0, size 0x58
// TODO: __dt__Q25World24_OGtransition_timeEntityFv

// 0x80023D40, size 0x40
// TODO: __dt__Q25World24_OGtransition_timeSchemaFv

// 0x800254E0, size 0x58
// TODO: __dt__Q25World16_OGCounterEntityFv

// 0x80025630, size 0x40
// TODO: __dt__Q25World16_OGCounterSchemaFv

// 0x80032490, size 0x40
// TODO: __dt__4xEntFv

// 0x80032680, size 0x58
// TODO: __dt__Q25World25_OGBoulderGeneratorEntityFv

// 0x800327D0, size 0x40
// TODO: __dt__Q25World25_OGBoulderGeneratorSchemaFv

// 0x80032810, size 0x40
// TODO: __dt__Q25World34xOGSchema<Q25World13BoulderEntity>Fv

// 0x8003EE10, size 0x58
// TODO: __dt__Q25World27_OGFunction_GeneratorEntityFv

// 0x8003EF60, size 0x40
// TODO: __dt__Q25World27_OGFunction_GeneratorSchemaFv

// 0x80043A70, size 0x58
// TODO: __dt__Q25World14_OGGroupEntityFv

// 0x80043BC0, size 0x40
// TODO: __dt__Q25World14_OGGroupSchemaFv

// 0x80045CB0, size 0x58
// TODO: __dt__Q25World14_OGlightEntityFv

// 0x80045E00, size 0x40
// TODO: __dt__Q25World14_OGlightSchemaFv

// 0x80047C10, size 0x58
// TODO: __dt__Q25World29_OGLight_Effect_FlickerEntityFv

// 0x80047D60, size 0x40
// TODO: __dt__Q25World29_OGLight_Effect_FlickerSchemaFv

// 0x80047E00, size 0x58
// TODO: __dt__Q25World28_OGLight_Effect_StrobeEntityFv

// 0x80047F50, size 0x40
// TODO: __dt__Q25World28_OGLight_Effect_StrobeSchemaFv

// 0x80047FE0, size 0x40
// TODO: __dt__16xLightEffectBaseFv

// 0x8004F450, size 0x58
// TODO: __dt__Q25World18_OGMovePointEntityFv

// 0x8004F5A0, size 0x40
// TODO: __dt__Q25World18_OGMovePointSchemaFv

// 0x800563C0, size 0x58
// TODO: __dt__Q25World15_OGRumbleEntityFv

// 0x80056510, size 0x40
// TODO: __dt__Q25World15_OGRumbleSchemaFv

// 0x800565B0, size 0x58
// TODO: __dt__Q25World27_OGRumble_Box_EmitterEntityFv

// 0x80056700, size 0x40
// TODO: __dt__Q25World27_OGRumble_Box_EmitterSchemaFv

// 0x800567A0, size 0x58
// TODO: __dt__Q25World33_OGRumble_Spherical_EmitterEntityFv

// 0x800568F0, size 0x40
// TODO: __dt__Q25World33_OGRumble_Spherical_EmitterSchemaFv

// 0x80056FA0, size 0x40
// TODO: __dt__Q27xRumble11emitterBaseFv

// 0x800585C0, size 0x58
// TODO: __dt__Q25World17_OGSaveLoadEntityFv

// 0x80058710, size 0x40
// TODO: __dt__Q25World17_OGSaveLoadSchemaFv

// 0x80058E50, size 0x40
// TODO: __dt__7zPortalFv

// 0x80059680, size 0x58
// TODO: __dt__Q25World19_OGScreenFadeEntityFv

// 0x800597D0, size 0x40
// TODO: __dt__Q25World19_OGScreenFadeSchemaFv

// 0x8005FCB0, size 0x58
// TODO: __dt__Q25World14_OGCurveEntityFv

// 0x8005FE00, size 0x40
// TODO: __dt__Q25World14_OGCurveSchemaFv

// 0x80066E00, size 0x58
// TODO: __dt__Q25World14_OGTimerEntityFv

// 0x80066F50, size 0x40
// TODO: __dt__Q25World14_OGTimerSchemaFv

// 0x80069160, size 0x58
// TODO: __dt__Q25World21_OGUIDReferenceEntityFv

// 0x800692B0, size 0x40
// TODO: __dt__Q25World21_OGUIDReferenceSchemaFv

// 0x80069350, size 0x58
// TODO: __dt__Q25World26_OGUIDModelReferenceEntityFv

// 0x800694A0, size 0x40
// TODO: __dt__Q25World26_OGUIDModelReferenceSchemaFv

// 0x8007C980, size 0x58
// TODO: __dt__Q25World21_OGAnimationSetEntityFv

// 0x8007CAD0, size 0x40
// TODO: __dt__Q25World21_OGAnimationSetSchemaFv

// 0x800829F0, size 0x58
// TODO: __dt__Q25World18xOGEntityWithModelFv

// 0x80082DC0, size 0x40
// TODO: __dt__Q28Graphics14LightPointSpotFv

// 0x80082E40, size 0x40
// TODO: __dt__Q28Graphics8LightKitFv

// 0x80082E80, size 0x40
// TODO: __dt__19xLightEffectFlickerFv

// 0x80082EC0, size 0x40
// TODO: __dt__18xLightEffectStrobeFv

// 0x80082F00, size 0x5C
// TODO: __dt__Q25World9BSPEntityFv

// 0x80082F60, size 0x40
// TODO: __dt__12xCamPathBiasFv

// 0x80082FA0, size 0x5C
// TODO: __dt__Q25World13BoulderEntityFv

// 0x80083000, size 0x40
// TODO: __dt__18xFunctionGeneratorFv

// 0x80083040, size 0x40
// TODO: __dt__19xMemoryManagerFixedFv

// 0x80083080, size 0x40
// TODO: __dt__21xMemoryManagerGeneralFv

// 0x800830C0, size 0x40
// TODO: __dt__21xMemoryManagerMarkSetFv

// 0x80083100, size 0x40
// TODO: __dt__Q27xRumble6effectFv

// 0x80083140, size 0x40
// TODO: __dt__Q27xRumble10boxEmitterFv

// 0x80083180, size 0x40
// TODO: __dt__Q27xRumble16sphericalEmitterFv

// 0x800831C0, size 0x40
// TODO: __dt__Q27xRumble21FreezableObjectEffectFv

// 0x80083F00, size 0x10
// TODO: __ct__6xLightFv

// 0x80083F10, size 0x40
// TODO: __dt__6xLightFv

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

