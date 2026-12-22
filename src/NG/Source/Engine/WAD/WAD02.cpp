// Unity build: the original WAD02.cpp pulls the files below into one translation unit.
#define UNIT_NGWAD02
#define INLINE_DTORS
#include "walle/types.h"

// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_1_6488 { virtual void f0(); virtual void f1(float); };
namespace Video { void AddCinematic(Video::ICinematicElement *); }
namespace PerfAnalyzer { void AddPassTriangles(int, int); }
namespace Graphics { namespace SceneGraph { void AddRenderScene(Graphics::Scene *); } }
namespace Graphics { namespace SceneGraph { void AddUpdateScene(Graphics::Scene *); } }
namespace PerfAnalyzer { void AddViewTriangles(int, int); }
namespace Memory { void *AllocGlobalHeap(unsigned long, Memory::GlobalHeapEnum, eMemMgrTag, bool); }
namespace Memory { void *AllocGlobalHeap(unsigned long, Memory::GlobalHeapEnum, unsigned long, eMemMgrTag, bool); }
namespace Memory { void *AllocPhysicalMemory(int, int, Memory::PhysicalMemoryPool); }
namespace PerfAnalyzer { extern float CPUTime[6][17]; }
namespace Graphics { namespace PostRenderChannel { void Create(OSThread *, OSThread *); } }
namespace Graphics { namespace PostRenderChannel { void Destroy(); } }
namespace HomeMenu { namespace FileHandleData { void DvdCallback(long, DVDFileInfo *); } }
namespace  { void *EntityPoolAllocCB(Memory::AbstractAllocator *, unsigned long, eMemMgrTag); }
namespace GMemory { void FreeAligned(void *); }
namespace Memory { void FreePhysicalMemory(void *, int, Memory::PhysicalMemoryPool); }
namespace PerfAnalyzer { extern float GPUTime; }
namespace PerfAnalyzer { float GetCPUTime(int); }
namespace PerfAnalyzer { float GetFrameTime(); }
namespace PerfAnalyzer { float GetGPUTime(); }
namespace Memory { Memory::MemTracker *GetGlobalHeapTracker(Memory::GlobalHeapEnum); }
namespace PerfAnalyzer { float GetSFRTime(); }
namespace PerfAnalyzer { float GetSFUTime(); }
namespace Overseer { Overseer::ScadMgr *GetScadManager(); }
namespace PerfAnalyzer { float GetScaleformMS(); }
namespace PerfAnalyzer { void GetScaleformRenderMS(float &, float &, float &); }
namespace PerfAnalyzer { void GetScaleformUpdateMS(float &, float &, float &); }
namespace  { void *GlobalHeapAllocCB(Memory::AbstractAllocator *, unsigned long, eMemMgrTag); }
namespace Memory { void InitializePhysicalMemory(); }
namespace Memory { extern bool IsHeapInitialized; }
namespace OSWii { bool IsShutdownInProgress(); }
namespace  { void *RenderFrameAllocCB(Memory::AbstractAllocator *, unsigned long, eMemMgrTag); }
namespace  { void RenderFrameFreeCB(Memory::AbstractAllocator *, void *, unsigned long); }
namespace PerfAnalyzer { extern float SFRMaxTime; }
namespace PerfAnalyzer { extern float SFRMinTime; }
namespace PerfAnalyzer { extern float SFRTime; }
namespace PerfAnalyzer { extern float SFUMaxTime; }
namespace PerfAnalyzer { extern float SFUMinTime; }
namespace PerfAnalyzer { extern float SFUTime; }
extern int STEP_HKWORLD;
namespace OSWii { int SetShutdownCallback(bool (*)(void)); }
namespace OSWii { void SetSoundControlCallbacks(void (*)(void), void (*)(void)); }
namespace PerfAnalyzer { void StartTriangleCount(); }
namespace Memory { void SwapRenderFrameBuffers(); }
namespace Graphics { namespace SceneGraph { void TailDetachNode(Graphics::Node *); } }
namespace Graphics { namespace SceneGraph { void ToggleRendering(bool); } }
namespace Graphics { namespace SceneGraph { void ToggleScaleformRendering(bool); } }
namespace  { void *UpdateFrameAllocCB(Memory::AbstractAllocator *, unsigned long, eMemMgrTag); }
namespace  { void UpdateFrameFreeCB(Memory::AbstractAllocator *, void *, unsigned long); }
namespace HomeMenu { void UpdateHomeMenu(); }
void _UpdateCharacterProxyMotion(hkpCharacterProxy *, const hkVector4 &, float, hkpAllCdPointCollector *, hkpAllCdPointCollector *);
extern "C" void *__ct__Q26Memory14FixedAllocatorFiiPvPvPQ26Memory10MemTrackerb(void *, int, int, void *, void *, void *, bool);
extern "C" void *__ct__Q28Graphics13MaterialDepotFv(void *);
extern "C" void *__dt__Q26Memory14FixedAllocatorFv(void *, int);
extern "C" void *__nw__FUlPv(unsigned long, void *);
extern "C" int __vt__Q22UI11TextureFont[];
extern "C" int __vt__Q25World22StringsAssetBlobEntity[];
extern "C" int __vt__Q26System6Module[];
extern int added;
namespace World { extern World::Schema *basic3DSchema; }
namespace World { extern World::Schema *basicObjectSchema; }
namespace Graphics { namespace PostRenderChannel { extern unsigned char *buffer; } }
namespace Graphics { namespace Channel { extern unsigned char *buffer; } }
namespace World { extern World::Schema *cameraFlyBlobSchema; }
namespace World { extern World::Schema *cinematicSchema; }
namespace World { extern World::Schema *clipSchema; }
namespace World { extern World::Schema *collisionMeshBlobSchema; }
namespace Globals { extern float dt; }
namespace Domains { extern System::Module *dynaMemModule; }
namespace World { extern World::Schema *effectSchema; }
namespace  { unk::PoolArray elements; }
namespace NGStrings { char *findString(unsigned int, unsigned int *); }
namespace World { extern World::Schema *fontAssetSchema; }
namespace World { extern World::Schema *fontSchema; }
namespace PerfAnalyzer { extern float frameTime; }
namespace World { extern World::Schema *genericShaderSchema; }
extern hkpWorld *ghkSimWorld;
namespace HomeMenu { extern void (*hbmDisabledCB)(); }
namespace World { extern World::Schema *immediateGeometrySchema; }
namespace World { extern World::Schema *immediatePrototypeSchema; }
namespace World { extern World::Schema *lightKitSceneSchema; }
namespace World { extern World::Schema *lightKitSchema; }
namespace World { extern World::Schema *materialSchema; }
namespace Scaleform { extern Scaleform::MemCB_ScaleformAllocMemory memCB_scaleformAllocMemory; }
extern "C" void *memcpy(void *, const void *, unsigned long);
extern "C" void *memset(void *, int, unsigned long);
namespace World { extern World::Schema *modelInstanceSchema; }
namespace World { extern World::Schema *modelPrototypeSchema; }
namespace PerfAnalyzer { extern int numTrisBuf[3]; }
namespace PerfAnalyzer { extern int numVertsBuf[3]; }
namespace OSWii { extern void (*pauseSoundCB)(); }
namespace World { extern World::Schema *rawBlobSchema; }
namespace Memory { extern SingleBufferAllocator renderFrameAllocator; }
namespace Graphics { namespace SceneGraph { extern bool renderGameComponents; } }
namespace World { extern World::Schema *renderModeSchema; }
namespace Graphics { namespace SceneGraph { extern bool renderScaleformComponents; } }
namespace  { Util::PoolArray<Graphics::Scene *> scenesRender; }
namespace  { Util::PoolArray<Graphics::Scene *> scenesUpdate; }
extern "C" int setPosition__17hkpCharacterProxyFRC9hkVector4(void *);
namespace OSWii { extern bool (*shutdownCallback)(); }
namespace OSWii { extern bool shutdown; }
namespace World { extern World::Schema *skeletonBlobSchema; }
namespace World { extern World::Schema *skinAnimateStreamBlobSchema; }
namespace World { extern World::Schema *skinGeometrySchema; }
namespace World { extern World::Schema *staticGeometrySchema; }
extern "C" unsigned long strlen(const char *);
namespace  { unk::PoolArray tailDetachNodes; }
namespace World { extern World::Schema *textureResourceSchema; }
namespace World { extern World::Schema *triggerSchema; }
namespace World { extern World::Schema *unknownThingSchema; }
namespace OSWii { extern void (*unpauseSoundCB)(); }
namespace Memory { extern SingleBufferAllocator updateFrameAllocator; }
namespace World { extern World::Schema *vertexDeclSchema; }
int xTextAssetBinaryLookup(unsigned int *, unsigned int, int (*)(unsigned int, unsigned int), unsigned int);
int xTextAssetCompFn(unsigned int, unsigned int);
#ifdef NON_MATCHING
struct VObj_D0_16_664F { char pad[208]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual float f16(int *); };
namespace GMemory { void *Alloc(unsigned long); }
namespace Memory { extern DeptLookup DeptLookupTable[5]; }
namespace Loader { Loader::DomainDirMgr *DomainDirectoryManager(); }
namespace GMemory { void Free(void *); }
namespace Graphics { namespace Display { int GetScreenHeight(); } }
namespace Graphics { namespace Display { int GetScreenWidth(); } }
extern "C" long long OSGetTime(void);
extern "C" void OSReport(const char *, ...);
namespace PerfAnalyzer { void PauseCPUTime(int); }
namespace Memory { void *ReallocGlobalHeap(void *, unsigned long, Memory::GlobalHeapEnum, eMemMgrTag); }
namespace GMemory { void *Realloc(void *, unsigned long); }
namespace  { void RefInvert(Math::Matrix43 &, const Math::Matrix43 &, Math::HintInvertibleEnum); }
namespace Loader { void RegisterDomainUIDDirectory(Domains::MemHandle *, int); }
namespace Video { void RemoveCinematic(Video::ICinematicElement *); }
namespace Graphics { namespace SceneGraph { void RemoveRenderScene(Graphics::Scene *); } }
namespace HomeMenu { int SoundCallback(int, int); }
namespace PerfAnalyzer { void StartFrameTime(); }
namespace PerfAnalyzer { void StartGPUTime(); }
namespace Memory { extern TagLookup TagLookupTable[133]; }
extern "C" void *__ct__17GRefCountBaseImplFv(void *);
extern "C" int __vt__15GTextureWiiImpl[];
extern "C" int __vt__20NPCEvePointCollector[];
extern "C" int __vt__24NPCChargerPointCollector[];
extern "C" int __vt__32TriggerIdentifyingPointCollector[];
extern "C" int __vt__8GTexture[];
namespace hkpKeyFrameUtility { int applyHardKeyFrame(const hkVector4 &, const hkQuaternion &, float, hkpRigidBody *); }
extern "C" double asin(double);
extern "C" double atan2(double, double);
namespace NGStrings { char *findString(const char *, unsigned int *); }
namespace Memory { extern Memory::PoolManager globalHeapBlockAllocatorMain; }
namespace Memory { extern Memory::MemTracker globalHeapTrackerMain; }
namespace Memory { extern Memory::MemTracker globalHeapTrackerSecondary; }
extern "C" int hkQuadReal0000;
namespace PerfAnalyzer { extern System::Time lastFrameTime; }
namespace PerfAnalyzer { extern System::Time lastGPUTime; }
namespace PerfAnalyzer { extern System::Time lastPauseCPUTime[6]; }
extern "C" int memcmp(const void *, const void *, unsigned long);
extern void *moppHavokBuffer;
extern bool moppHavokBufferReady;
namespace World { namespace WorldPrivate { extern unk::PoolArray schemas; } }
namespace  { StartupConfig startupConfig; }
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

#include "NG/Source/Engine/AssetManager/Loader/DomainDirectory.cpp"
#include "NG/Source/Engine/Graphics/Channel.cpp"
#include "NG/Source/Engine/Memory/Global.h"
#include "NG/Source/Engine/Graphics/PostRenderChannel.cpp"
#include "NG/Source/Engine/Math/Quaternion.h"
#include "NG/Source/Engine/Graphics/SceneGraph.cpp"
#include "NG/Source/Engine/Graphics/Space.cpp"
#include "NG/Source/Engine/IO/LFDevice.h"
#include "NG/Source/Engine/IO/File.h"
#include "NG/Source/Engine/IO/LFDevice.cpp"
#include "NG/Source/Engine/Math/Collide.cpp"
#include "NG/Source/Engine/Math/Math.cpp"
#include "NG/Source/Engine/Math/Matrix.cpp"
#include "NG/Source/Engine/Math/QuaternionPC.inl"
#include "NG/Source/Engine/Math/Quaternion.cpp"
#include "NG/Source/Engine/Math/MathUtil.cpp"
#include "NG/Source/Engine/Memory/FixedAllocator.cpp"
#include "NG/Source/Engine/Memory/MallocDebugWrapper.cpp"
#include "NG/Source/Engine/Memory/Memory.cpp"
#include "NG/Source/Engine/Memory/MemoryUtil.cpp"
#include "NG/Source/Engine/Memory/MemTracker.cpp"
#include "NG/Source/Engine/Memory/PoolManager.cpp"
#include "NG/Source/Engine/PerfAnalyzer/PerformanceAnalyzer.cpp"
#include "NG/Source/Engine/physics/Physics.cpp"
#include "NG/Source/Engine/physics/havok/xHavok.cpp"
#include "NG/Source/Tools/Havok/source/Common/Base/Container/Array/hkArray.inl"
#include "NG/Source/Tools/Havok/source/Common/Base/Types/Physics/hkStepInfo.h"
#include "NG/Source/Tools/Havok/source/Common/Base/Types/hkBaseTypes.h"
#include "NG/Source/Tools/Havok/source/Physics/Dynamics/World/hkpWorld.inl"
#include "NG/Source/Engine/physics/havok/HavokCollectors.cpp"
#include "NG/Source/Engine/physics/havok/HavokShapeBuilder.cpp"
#include "NG/Source/Tools/Havok/source/Physics/Collide/Shape/Compound/Tree/Mopp/hkpMoppBvTreeShape.inl"
#include "NG/Source/Engine/physics/havok/HavokConstraint.cpp"
#include "NG/Source/Engine/Scaleform/ScaleformCoord.cpp"
#include "NG/Source/Tools/Scaleform/gfx/2.0_Wii/Include/GRefCount.h"
#include "NG/Source/Tools/Scaleform/gfx/2.0_Wii/Include/GFxLoader.h"
#include "NG/Source/Engine/Util/Containers.h"
#include "NG/Source/Engine/Scaleform/ScaleformCoord.h"
#include "NG/Source/Tools/Scaleform/gfx/2.0_Wii/Include/GFxFontLib.h"
#include "NG/Source/Engine/Graphics/Node.h"
#include "NG/Source/Engine/Scaleform/SFRenderModule.cpp"
#include "NG/Source/Engine/Scaleform/SFUpdateModule.cpp"
#include "NG/Source/Engine/Scaleform/GRendererCommonImpl.cpp"
#include "NG/Source/Tools/Scaleform/gfx/2.0_Wii/Include/GRenderer.h"
#include "NG/Source/Engine/Scaleform/GRendererWiiImpl.cpp"
#include "NG/Source/Engine/System/CoreTasking.cpp"
#include "NG/Source/Engine/System/Game.cpp"
#include "NG/Source/Engine/System/Time.h"
#include "NG/Source/Engine/System/Main.cpp"
#include "NG/Source/Engine/System/Module.cpp"
#include "PowerPC_EABI_Support/Msl/Msl_C++/MSL_Common/Include/algorithm"
#include "NG/Source/Engine/Util/Sort.h"
#include "NG/Source/Engine/System/Multithread.cpp"
#include "NG/Source/Engine/System/OSWii.cpp"
#include "NG/Source/Engine/System/HomeMenu.cpp"
#include "NG/Source/Engine/System/StartupConfig.cpp"
#include "NG/Source/Engine/System/Tasking.cpp"
#include "NG/Source/Engine/System/Time.cpp"
#include "NG/Source/Engine/TestSuite/TestSuite.cpp"
#include "NG/Source/Engine/UI/Font.cpp"
#include "NG/Source/Engine/UI/Font.h"
#include "NG/Source/Engine/EngineSchema.h"
#include "NG/Source/Engine/Entities/ImmediatePrototypeEntity.h"
#include "NG/Source/Engine/UI/Text.cpp"
#include "NG/Source/Engine/UI/Strings.cpp"
#include "NG/Source/Engine/Util/Containers.cpp"
#include "NG/Source/Engine/Util/Sort.cpp"
#include "NG/Source/Engine/Util/Util.cpp"
#include "NG/Source/Engine/Video/Cinematic.cpp"
#include "NG/Source/Engine/World/Entity.cpp"
#include "NG/Source/Engine/World/Schema.cpp"
#include "NG/Source/Engine/World/World.cpp"
#include "NG/Source/Engine/Globals.cpp"
#include "RVL_SDK/include/revolution/gx/GXGeometry.h"
#include "NG/Source/Tools/Scaleform/gfx/2.0_Wii/Include/GRendererCommonImpl.h"
#include "NG/Source/Tools/Scaleform/gfx/2.0_Wii/Include/GColor.h"
#include "RVL_SDK/include/revolution/gx/GXVert.h"
#include "NG/Source/Tools/Havok/source/Common/Base/Memory/Memory/hkMemory.h"
#include "NG/Source/Tools/Scaleform/gfx/2.0_Wii/Include/GAllocator.h"

// Functions without line information
// 0x802821AC, size 0x334
// TODO: __dt__Q26Loader14DomainDirMemCBFv

// 0x80283414, size 0x334
// TODO: __dt__Q28Graphics16SceneGraphModuleFv

// 0x80288BA0, size 0x334
// TODO: __dt__Q22IO8LFDeviceFv

// 0x80289A84, size 0x334
// TODO: __dt__Q219@unnamed@WAD02_cpp@10MathModuleFv

// 0x8028C990, size 0x334
// TODO: __dt__Q26Memory11AllocModuleFv

// 0x80291EB0, size 0x30C
// TODO: __dt__Q219@unnamed@WAD02_cpp@13PhysicsModuleFv

// 0x80292938, size 0x4EC
// TODO: __dt__10hkGeometryFv

// 0x80293480, size 0x944
// TODO: __dt__22TrianglePointCollectorFv

// 0x80295B74, size 0x30C
// TODO: __dt__11HavokModuleFv

// 0x8029A7F8, size 0x58
// TODO: __dt__24GRefCountBase<8GFxState>Fv

// 0x8029A8AC, size 0x60
// TODO: __dt__19GFxFSCommandHandlerFv

// 0x8029AA88, size 0x60
// TODO: __dt__13GFxFileOpenerFv

// 0x8029B2E4, size 0x58
// TODO: __dt__21GRefCountBase<5GFile>Fv

// 0x8029B33C, size 0x5C
// TODO: __dt__5GFileFv

// 0x8029D028, size 0x30C
// TODO: __dt__Q29Scaleform26MemCB_ScaleformAllocMemoryFv

// 0x8029E434, size 0x30C
// TODO: __dt__Q29Scaleform13HeapAllocatorFv

// 0x8029E740, size 0x60
// TODO: __dt__16GFxActionControlFv

// 0x8029FAE0, size 0xC
// TODO: __as__Q34Util32PoolList<PQ29Scaleform8ViewNode>8IteratorFRCQ34Util32PoolList<PQ29Scaleform8ViewNode>8Iterator

// 0x8029FB04, size 0x60
// TODO: __dt__13GFxTranslatorFv

// 0x802A01BC, size 0x30C
// TODO: __dt__Q28Graphics23ScaleformInternalEntityFv

// 0x802A1F44, size 0x60
// TODO: __dt__15GFxImageCreatorFv

// 0x802A2AF8, size 0xC
// TODO: __ct__Q34Util32PoolList<PQ29Scaleform8ViewNode>8IteratorFRCQ34Util32PoolList<PQ29Scaleform8ViewNode>8Iterator

// 0x802A5240, size 0xC
// TODO: __ct__Q34Util36PoolList<PQ29Scaleform11SFEventNode>8IteratorFRCQ34Util36PoolList<PQ29Scaleform11SFEventNode>8Iterator

// 0x802A52F4, size 0xC
// TODO: __ct__Q34Util39PoolList<PQ29Scaleform14SFCallbackNode>8IteratorFRCQ34Util39PoolList<PQ29Scaleform14SFCallbackNode>8Iterator

// 0x802A71C4, size 0x30C
// TODO: __dt__Q29Scaleform14SFRenderModuleFv

// 0x802A7838, size 0x30C
// TODO: __dt__Q29Scaleform14SFUpdateModuleFv

// 0x802AA1B8, size 0x58
// TODO: __dt__24GRefCountBase<8GTexture>Fv

// 0x802AA210, size 0x5C
// TODO: __dt__8GTextureFv

// 0x802AA828, size 0x134
// TODO: __dt__11GTextureWiiFv

// 0x802AD484, size 0x58
// TODO: __dt__25GRefCountBase<9GRenderer>Fv

// 0x802AD538, size 0x60
// TODO: __dt__12GRendererWiiFv

// 0x802AD598, size 0x30C
// TODO: __dt__Q219@unnamed@WAD02_cpp@17CoreTaskingModuleFv

// 0x802ADC5C, size 0x30C
// TODO: __dt__Q36System16CoreJobProcessor4SlotFv

// 0x802AF544, size 0x30C
// TODO: __dt__Q26System16GameWindowModuleFv

// 0x802B0564, size 0x24
// TODO: __as__Q36System6Module8EventSetFRCQ36System6Module8EventSet

// 0x802B425C, size 0x30C
// TODO: __dt__Q28HomeMenu14HomeMenuModuleFv

// 0x802B54DC, size 0x30C
// TODO: __dt__Q219@unnamed@WAD02_cpp@13TaskingModuleFv

// 0x802B5FA4, size 0x30C
// TODO: __dt__Q219@unnamed@WAD02_cpp@10TimeModuleFv

// 0x802B632C, size 0x30C
// TODO: __dt__Q24Test9TestSuiteFv

// 0x802B6644, size 0x30C
// TODO: __dt__Q22UI15FontAssetSchemaFv

// 0x802B6950, size 0x30C
// TODO: __dt__Q22UI10FontSchemaFv

// 0x802B7348, size 0x324
// TODO: __dt__Q22UI19FontAssetBlobEntityFv

// 0x802B93B8, size 0x30C
// TODO: __dt__Q25World18StringsAssetSchemaFv

// 0x802B99BC, size 0x324
// TODO: __dt__Q25World22StringsAssetBlobEntityFv

// 0x802BB464, size 0x30C
// TODO: __dt__Q219@unnamed@WAD02_cpp@10UtilModuleFv

// 0x802BB778, size 0x30C
// TODO: __dt__Q219@unnamed@WAD02_cpp@15CinematicModuleFv

// 0x802BBFA0, size 0x30C
// TODO: __dt__Q219@unnamed@WAD02_cpp@12EntityModuleFv

// 0x802BC8E8, size 0x30C
// TODO: __dt__Q219@unnamed@WAD02_cpp@11WorldModuleFv

// 0x802BDEDC, size 0x30C
// TODO: __dt__Q214GlobalsPrivate13GlobalsModuleFv

// 0x802C451C, size 0x64
// TODO: __dt__Q29Scaleform18CustomImageCreatorFv

// 0x802C4580, size 0x64
// TODO: __dt__Q29Scaleform16CustomTranslatorFv

// 0x802C45E4, size 0x64
// TODO: __dt__Q29Scaleform20CustomCommandHandlerFv

// 0x802C4648, size 0x64
// TODO: __dt__14hkPoolMemoryHIFv

// 0x802C5ABC, size 0x10
// TODO: __ct__Q219@unnamed@WAD02_cpp@12EventBindingFv

// 0x802C5ADC, size 0x8
// TODO: @152@sfPlayerStateChanged__Q29Scaleform14SFRenderModuleFQ29Scaleform14eSFPlayerState

// 0x802C5AE4, size 0x8
// TODO: @152@sfPlayerStateChanged__Q29Scaleform14SFUpdateModuleFQ29Scaleform14eSFPlayerState

