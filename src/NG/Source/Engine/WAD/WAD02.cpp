// Unity build: the original WAD02.cpp pulls the files below into one translation unit.
#include "walle/game.mch"
#define UNIT_NGWAD02
#include "walle/types_anon.h"

// ---- memory manager: small blocks come from pools of fixed size, everything else from the two heaps of the console
extern "C" { void OSLockMutex(int); void OSUnlockMutex(int); }
//@ Owns__Q26Memory14FixedAllocatorCFPv
inline bool Memory::FixedAllocator::Owns(void *p) const { return p >= bufferStart && p < bufferEnd; }
//@ EnterCriticalSection__Q26Memory14FixedAllocatorFv
inline void Memory::FixedAllocator::EnterCriticalSection() { if (beThreadSafe) OSLockMutex((int)&memMutex); }
//@ LeaveCriticalSection__Q26Memory14FixedAllocatorFv
inline void Memory::FixedAllocator::LeaveCriticalSection() { if (beThreadSafe) OSUnlockMutex((int)&memMutex); }
//@ Free__Q26Memory14FixedAllocatorFPv
inline void Memory::FixedAllocator::Free(void *p) {
    if (p) {
        EnterCriticalSection();
        ((FixedHeader *)p)->next = freeList;
        freeList = (FixedHeader *)p;
        LeaveCriticalSection();
    }
}
//@ Free__Q26Memory11PoolManagerFPv
inline bool Memory::PoolManager::Free(void *p) {
    if (falloc[0]->Owns(p)) falloc[0]->Free(p);
    else if (falloc[1]->Owns(p)) falloc[1]->Free(p);
    else if (falloc[2]->Owns(p)) falloc[2]->Free(p);
    else if (falloc[3]->Owns(p)) falloc[3]->Free(p);
    else return false;
    return true;
}
//@ EnterCriticalSection__Q26Memory18MallocDebugWrapperFv
inline void Memory::MallocDebugWrapper::EnterCriticalSection() { OSLockMutex((int)&memMutex); }
//@ LeaveCriticalSection__Q26Memory18MallocDebugWrapperFv
inline void Memory::MallocDebugWrapper::LeaveCriticalSection() { OSUnlockMutex((int)&memMutex); }
//@ Free__Q26Memory18MallocDebugWrapperFPv
inline void Memory::MallocDebugWrapper::Free(void *p) {
    if (p) {
        EnterCriticalSection();
        if (pool == 0) FreePhysicalMemory1(p);
        else FreePhysicalMemory2(p);
        LeaveCriticalSection();
    }
}
namespace Memory {
extern Memory::PoolManager globalHeapBlockAllocatorMain;
extern Memory::MallocDebugWrapper globalMallocAllocatorMain;
extern Memory::MallocDebugWrapper globalMallocAllocatorSecondary;
//@ FreeGlobalHeap__6MemoryFPvQ26Memory14GlobalHeapEnum
inline void FreeGlobalHeap(void *mem, Memory::GlobalHeapEnum heap) {
    if (mem) {
        if (heap == 1) globalMallocAllocatorSecondary.Free(mem);
        else if (!globalHeapBlockAllocatorMain.Free(mem)) globalMallocAllocatorMain.Free(mem);
    }
}
}
extern int gInHavokDeinit;
extern int havokAllocs[2][5];
//@ __dl__FPv
inline void operator delete(void *mem) {
    if (mem) {
        if (!gInHavokDeinit || (mem != havokAllocs[0] && mem != havokAllocs[1])) Memory::FreeGlobalHeap(mem, (Memory::GlobalHeapEnum)0);
    }
}
extern "C" void *OSGetThreadSpecific(long);
//@ GetData__Q26Memory23ThreadLocalStorageTableFi
inline void *Memory::ThreadLocalStorageTable::GetData(int userIndex) { return ((void **)OSGetThreadSpecific(1))[userIndex]; }
//@ GetInternal__Q26Memory22ThreadLocalStorageBaseFv
inline void *Memory::ThreadLocalStorageBase::GetInternal() { return table.GetData(userIndex); }
//@ GetThreadStackAllocator__6MemoryFv
inline Memory::StaticStackAllocator *Memory::GetThreadStackAllocator() { return (Memory::StaticStackAllocator *)((char *)threadLocal.GetInternal() + 8); }


// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_1_6488 { virtual void f0(); virtual void f1(float); };
struct VObj_0_1_C6DC { virtual void f0(); virtual void f1(int, int); };
struct VObj_0_1_BC27 { virtual void f0(); virtual void f1(GRenderer *, int); };
struct VObj_0_1_663C { virtual void f0(); virtual void f1(); };
struct VObj_0_16_664F { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual float f16(int *); };
struct VObj_0_16_E8EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(int); };
struct VObj_0_17_75F4 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(int *); };
struct VObj_0_18_E8EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(int); };
struct VObj_0_2_C6DC { virtual void f0(); virtual void f1(); virtual void f2(int, int); };
struct VObj_C_40_DCF2 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(GFxMouseEvent *); };
struct VObj_C_5_005A { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(); };
struct VObj_C_8_E8EA { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(int); };
extern "C" void AXSetMasterVolume(unsigned short);
namespace Video { void AddCinematic(Video::ICinematicElement *); }
namespace PerfAnalyzer { void AddPassTriangles(int, int); }
namespace Graphics { namespace SceneGraph { void AddRenderScene(Graphics::Scene *); } }
namespace Graphics { namespace SceneGraph { void AddUpdateScene(Graphics::Scene *); } }
namespace PerfAnalyzer { void AddViewTriangles(int, int); }
namespace GMemory { void *AllocAligned(unsigned long, unsigned long, unsigned long); }
namespace Memory { void *AllocGlobalHeap(unsigned long, Memory::GlobalHeapEnum, eMemMgrTag, bool); }
namespace Memory { void *AllocGlobalHeap(unsigned long, Memory::GlobalHeapEnum, unsigned long, eMemMgrTag, bool); }
namespace Memory { void *AllocPhysicalMemory(int, int, Memory::PhysicalMemoryPool); }
namespace GMemory { void *Alloc(unsigned long); }
namespace Graphics { namespace SceneGraph { void AttachTemporaryNode(Graphics::Node *, void (*)(Graphics::Node *)); } }
namespace PerfAnalyzer { extern float CPUTime[6][17]; }
namespace PerfAnalyzer { int CalcNumTris(int, int); }
namespace  { void CreateBinomTriangle(); }
namespace HomeMenu { void CreateHomeMenu(); }
namespace Graphics { namespace PostRenderChannel { void Create(OSThread *, OSThread *); } }
namespace Graphics { namespace Channel { void Create(OSThread *, OSThread *); } }
namespace Graphics { namespace PostRenderChannel { void Destroy(); } }
namespace Graphics { namespace Channel { void Destroy(); } }
namespace HomeMenu { namespace FileHandleData { void DvdCallback(long, DVDFileInfo *); } }
namespace  { void *EntityPoolAllocCB(Memory::AbstractAllocator *, unsigned long, eMemMgrTag); }
namespace  { void EntityPoolFreeCB(Memory::AbstractAllocator *, void *, unsigned long); }
namespace HomeMenu { void ExitHomeMenu(); }
namespace GMemory { void FreeAligned(void *); }
namespace Memory { void FreePhysicalMemory(void *, int, Memory::PhysicalMemoryPool); }
namespace PerfAnalyzer { extern float GPUTime; }
extern "C" void GXCopyDisp(void *, unsigned char);
extern "C" void GXDrawDone(void);
extern "C" unsigned long GXGetTexBufferSize(unsigned short, unsigned short, unsigned long, unsigned char, unsigned char);
extern "C" void GXInitTexObj(void *, const void *, unsigned short, unsigned short, int, int, int, unsigned char);
extern "C" void GXInvalidateTexAll(void);
extern "C" void GXInvalidateVtxCache(void);
extern "C" void GXSetAlphaUpdate(unsigned char);
extern "C" void GXSetClipMode(int);
extern "C" void GXSetColorUpdate(unsigned char);
extern "C" void GXSetCullMode(int);
extern "C" void GXSetCurrentMtx(unsigned long);
extern "C" void GXSetNumTevStages(unsigned char);
extern "C" void GXSetScissor(unsigned long, unsigned long, unsigned long, unsigned long);
extern "C" void GXSetTevOp(int, int);
extern "C" void GXSetTevOrder(int, int, int, int);
extern "C" void GXSetTexCoordGen2(int, int, int, unsigned long, unsigned char, unsigned long);
extern "C" void GXSetViewport(float, float, float, float, float, float);
extern "C" void GXSetViewportJitter(float, float, float, float, float, float, unsigned long);
extern "C" void GXSetZMode(unsigned char, int, unsigned char);
namespace PerfAnalyzer { float GetCPUTime(int); }
namespace PerfAnalyzer { float GetFrameTime(); }
namespace PerfAnalyzer { float GetGPUTime(); }
namespace Memory { Memory::MemTracker *GetGlobalHeapTracker(Memory::GlobalHeapEnum); }
namespace Loader { Domains::MemCallbacks *GetMemCallbacks_DomainDirectory(); }
namespace PerfAnalyzer { float GetSFRTime(); }
namespace PerfAnalyzer { float GetSFUTime(); }
namespace Overseer { Overseer::ScadMgr *GetScadManager(); }
namespace PerfAnalyzer { float GetScaleformMS(); }
namespace PerfAnalyzer { void GetScaleformRenderMS(float &, float &, float &); }
namespace PerfAnalyzer { void GetScaleformUpdateMS(float &, float &, float &); }
namespace Graphics { namespace Display { int GetScreenHeight(); } }
namespace Graphics { namespace Display { int GetScreenWidth(); } }
namespace  { void *GlobalHeapAllocCB(Memory::AbstractAllocator *, unsigned long, eMemMgrTag); }
namespace  { void GlobalHeapFreeCB(Memory::AbstractAllocator *, void *, unsigned long); }
extern "C" int HBMCalc(const void *);
extern "C" void HBMDelete(void);
extern "C" void HBMDeleteSound(void);
extern "C" void HBMDraw(void);
extern "C" int HBMGetSelectBtnNum(void);
extern "C" int HBMIsReassignedControllers(void);
extern "C" void HBMStartBlackOut(void);
extern "C" void HBMUpdateSound(void);
namespace Memory { void InitializePhysicalMemory(); }
namespace Math { void Invert(Math::Matrix43 &, const Math::Matrix43 &, Math::HintInvertibleEnum); }
namespace Memory { extern bool IsHeapInitialized; }
namespace OSWii { bool IsShutdownInProgress(); }
extern "C" void *MEMCreateExpHeapEx(void *, unsigned long, unsigned short);
extern "C" void *MEMFindContainHeap(const void *);
extern "C" void MEMFreeToExpHeap(void *, void *);
extern "C" unsigned long MEMGetSizeForMBlockExpHeap(const void *);
extern "C" unsigned short MEMSetAllocModeForExpHeap(void *, unsigned short);
namespace Math { void MulStream(const Math::Matrix43 *, Math::Matrix43 *, int); }
namespace Math { void MulStream(Math::Vector *, const Math::Matrix33 &, int); }
namespace Math { void MulStream(Math::Vector *, const Math::Matrix43 &, int); }
extern "C" int OSCreateThread(void *, void *, void *, void *, unsigned long, long, unsigned short);
extern "C" void *OSGetMEM1ArenaHi(void);
extern "C" void *OSGetMEM1ArenaLo(void);
extern "C" void *OSGetMEM2ArenaHi(void);
extern "C" void *OSGetMEM2ArenaLo(void);
extern "C" void *OSGetThreadSpecific(long);
extern "C" void OSInitCond(void *);
extern "C" void OSInitMutex(int);
extern "C" void OSLockMutex(int);
extern "C" void OSReport(const char *, ...);
extern "C" void OSRestart(unsigned long);
extern "C" long OSResumeThread(void *);
extern "C" void OSReturnToMenu(void);
extern "C" void OSShutdownSystem(void);
extern "C" void OSSignalCond(void *);
extern "C" void OSUnlockMutex(int);
extern "C" void OSWaitCond(void *, void *);
extern "C" void PSMTXConcat(void *, void *, void *);
extern "C" void PSMTXMultVec(void *, void *, void *);
extern "C" void PSMTXMultVecSR(void *, void *, void *);
namespace PerfAnalyzer { void PauseCPUTime(int); }
namespace HomeMenu { void PollPad(); }
namespace OSWii { void PowerCallback(); }
namespace OSWii { void ProcessShutdown(); }
namespace  { void RefInvert(Math::Matrix43 &, const Math::Matrix43 &, Math::HintInvertibleEnum); }
namespace  { void *RenderFrameAllocCB(Memory::AbstractAllocator *, unsigned long, eMemMgrTag); }
namespace  { void RenderFrameFreeCB(Memory::AbstractAllocator *, void *, unsigned long); }
namespace OSWii { void ResetCallback(); }
namespace OSWii { bool RestorePreviousMasterVolume(); }
namespace PerfAnalyzer { extern float SFRMaxTime; }
namespace PerfAnalyzer { extern float SFRMinTime; }
namespace PerfAnalyzer { extern float SFRTime; }
namespace PerfAnalyzer { extern float SFUMaxTime; }
namespace PerfAnalyzer { extern float SFUMinTime; }
namespace PerfAnalyzer { extern float SFUTime; }
extern int STEP_HKWORLD;
namespace OSWii { int SetShutdownCallback(bool (*)(void)); }
namespace OSWii { void SetSoundControlCallbacks(void (*)(void), void (*)(void)); }
namespace HomeMenu { int SoundCallback(int, int); }
namespace PerfAnalyzer { void StartCPUTime(int); }
namespace PerfAnalyzer { void StartFrameTime(); }
namespace PerfAnalyzer { void StartGPUTime(); }
namespace PerfAnalyzer { void StartTriangleCount(); }
namespace PerfAnalyzer { void StopTriangleCount(); }
namespace Memory { void SwapRenderFrameBuffers(); }
namespace Graphics { namespace SceneGraph { void TailDetachNode(Graphics::Node *); } }
namespace  { void *ThreadStackAllocCB(Memory::AbstractAllocator *, unsigned long, eMemMgrTag); }
namespace  { void ThreadStackFreeCB(Memory::AbstractAllocator *, void *, unsigned long); }
namespace Graphics { namespace SceneGraph { void ToggleRendering(bool); } }
namespace Graphics { namespace SceneGraph { void ToggleScaleformRendering(bool); } }
namespace  { void *UpdateFrameAllocCB(Memory::AbstractAllocator *, unsigned long, eMemMgrTag); }
namespace  { void UpdateFrameFreeCB(Memory::AbstractAllocator *, void *, unsigned long); }
namespace HomeMenu { void UpdateHomeMenu(); }
extern "C" void VIFlush(void);
extern "C" unsigned long VIGetNextField(void);
extern "C" void VISetBlack(int);
extern "C" void VISetNextFrameBuffer(void *);
extern "C" void VIWaitForRetrace(void);
namespace Graphics { extern void *WiiCurrentBuffer; }
namespace Graphics { extern bool WiiFirstFrame; }
namespace Graphics { extern void *WiiFrameBuffer1; }
namespace Graphics { extern void *WiiFrameBuffer2; }
namespace OSWii { void WiiMenuCallback(); }
void _UpdateCharacterProxyMotion(hkpCharacterProxy *, const hkVector4 &, float, hkpAllCdPointCollector *, hkpAllCdPointCollector *);
extern "C" void *__ct__14hkpGroupFilterFv(void *);
extern "C" void *__ct__17GRefCountBaseImplFv(void *);
extern "C" void *__ct__Q26Memory14FixedAllocatorFiiPvPvPQ26Memory10MemTrackerb(void *, int, int, void *, void *, void *, bool);
extern "C" void *__ct__Q28Graphics13MaterialDepotFv(void *);
extern "C" void *__dt__Q26Memory14FixedAllocatorFv(void *, int);
extern "C" void *__nw__FUlPv(unsigned long, void *);
extern "C" int __vt__15GTextureWiiImpl[];
extern "C" int __vt__8GTexture[];
extern "C" int __vt__Q22UI11TextureFont[];
extern "C" int __vt__Q22UI19FontAssetBlobEntity[];
extern "C" int __vt__Q25World22StringsAssetBlobEntity[];
extern "C" int __vt__Q26System6Module[];
extern bool _gRenderingInited;
namespace Math { extern Math::Matrix43 _matIdentity; }
namespace Math { extern Math::Matrix43 _matZero; }
namespace Memory { extern Memory::AbstractAllocator aaGlobalHeap; }
namespace Memory { extern Memory::AbstractAllocator aaRenderFrame; }
namespace Memory { extern Memory::AbstractAllocator aaThreadStack; }
namespace Memory { extern Memory::AbstractAllocator aaUpdateFrame; }
extern int added;
namespace Memory { extern System::Module *allocModule; }
namespace hkpKeyFrameUtility { int applyHardKeyFrame(const hkVector4 &, const hkQuaternion &, float, hkpRigidBody *); }
namespace World { extern World::Schema *basic3DSchema; }
namespace World { extern World::Schema *basicObjectSchema; }
namespace Math { extern int binomTriangle[528]; }
namespace Loader { extern System::Module *bootStrapModule; }
namespace Graphics { namespace PostRenderChannel { extern unsigned char *buffer; } }
namespace Graphics { namespace Channel { extern unsigned char *buffer; } }
namespace World { extern World::Schema *cameraFlyBlobSchema; }
namespace World { extern World::Schema *cinematicSchema; }
namespace World { extern World::Schema *clipSchema; }
namespace World { extern World::Schema *collisionMeshBlobSchema; }
namespace Graphics { namespace PostRenderChannel { namespace Batcher { extern bool commit; } } }
namespace Graphics { namespace Channel { namespace Batcher { extern bool commit; } } }
namespace HomeMenu { extern HBMControllerData conData; }
extern "C" double cos(double);
template<class T> inline const T &cref(const T &x) { return x; }
namespace Graphics { extern System::Module *displayModule; }
namespace Globals { extern float dt; }
namespace Domains { extern System::Module *dynaMemModule; }
namespace World { extern World::Schema *effectSchema; }
namespace  { extern Util::PoolArray<Video::ICinematicElement *> elements; }
namespace  { extern EventBinding eventBindings[60]; }
namespace IO { extern System::Module *fileModule; }
namespace NGStrings { char *findString(const char *, unsigned int *); }
namespace NGStrings { char *findString(unsigned int, unsigned int *); }
namespace World { extern World::Schema *fontAssetSchema; }
namespace World { extern World::Schema *fontSchema; }
namespace PerfAnalyzer { extern float frameTime; }
extern HavokPrimObj gCollSphere;
extern hkArray<hkpShapeShrinker::ShapeCache> gDoneShapes;
extern float gHavokCamFOV;
extern hkVector4 gHavokCamFrom;
extern hkVector4 gHavokCamTo;
extern hkVector4 gHavokCamUp;
extern int gInExit;
extern int gInHavokDeinit;
extern int gInHavokInit;
extern int gInShaderCompile;
extern float gMoppBuildingTime;
extern unsigned int gShaderThread;
extern float gShapeShrinkingTime;
extern System::CriticalSection gSimWorldCS;
extern char *gStackBuffer;
extern float gWorldResettingTime;
namespace World { extern World::Schema *genericShaderSchema; }
extern hkpWorld *ghkSimWorld;
namespace Memory { extern Memory::PoolManager globalHeapBlockAllocatorMain; }
namespace Memory { extern Memory::MemTracker globalHeapTrackerMain; }
namespace Memory { extern Memory::MemTracker globalHeapTrackerSecondary; }
namespace Memory { extern Memory::MallocDebugWrapper globalMallocAllocatorMain; }
namespace Memory { extern Memory::MallocDebugWrapper globalMallocAllocatorSecondary; }
extern hkThreadMemory *gpThreadMemory;
extern int havokAllocs[2][5];
extern int havokIndex;
extern HavokModule havokmod;
namespace HomeMenu { extern void (*hbmDisabledCB)(); }
namespace HomeMenu { extern HBMDataInfo hbmInfo; }
namespace Graphics { namespace PostRenderChannel { namespace Batcher { extern unk::Batcher *head; } } }
namespace Graphics { namespace Channel { namespace Batcher { extern unk::Batcher *head; } } }
extern "C" int hkQuadReal0000;
extern hkSingletonInitNode hkSingletonRegisterCHavokShapeBuilder;
extern hkTestEntry *hkUnitTestDatabase;
extern HomeMenu::HomeMenuModule hmMod;
namespace HomeMenu { extern int homeBtnSwitch; }
namespace HomeMenu { extern Memory::StaticStackAllocator homeMenuAllocator; }
namespace World { extern World::Schema *immediateGeometrySchema; }
namespace World { extern World::Schema *immediatePrototypeSchema; }
namespace HomeMenu { extern bool isHomeMenuActive; }
namespace  { extern Util::PoolArray<System::JobProcessor *> jobProcessors; }
namespace HomeMenu { extern long kpad_read[4]; }
namespace PerfAnalyzer { extern System::Time lastCPUTime[6]; }
namespace PerfAnalyzer { extern System::Time lastFrameTime; }
namespace PerfAnalyzer { extern System::Time lastGPUTime; }
namespace PerfAnalyzer { extern System::Time lastPauseCPUTime[6]; }
namespace PerfAnalyzer { extern System::Time lastSFRTime; }
namespace PerfAnalyzer { extern System::Time lastSFUTime; }
extern IO::LFDeviceModule lfsmod;
namespace World { extern World::Schema *lightKitSceneSchema; }
namespace World { extern World::Schema *lightKitSchema; }
namespace OSWii { extern unsigned short masterVolume; }
namespace World { extern World::Schema *materialSchema; }
namespace Loader { namespace  { extern Loader::DomainDirMemCB memCB_domDir; } }
namespace Scaleform { extern Scaleform::MemCB_ScaleformAllocMemory memCB_scaleformAllocMemory; }
extern Memory::AllocModule memallocmod;
extern "C" int memcmp(const void *, const void *, unsigned long);
extern "C" void *memcpy(void *, const void *, unsigned long);
extern "C" void *memset(void *, int, unsigned long);
namespace World { extern World::Schema *modelInstanceSchema; }
namespace World { extern World::Schema *modelPrototypeSchema; }
extern void *moppHavokBuffer;
extern bool moppHavokBufferReady;
namespace Scaleform { extern void *movieReleaseTest; }
namespace Scaleform { extern void *nearestMovieReleased; }
namespace PerfAnalyzer { extern int numTrisBuf[3]; }
namespace PerfAnalyzer { extern int numTris[3]; }
namespace PerfAnalyzer { extern int numVertsBuf[3]; }
namespace PerfAnalyzer { extern int numVerts[3]; }
namespace HomeMenu { extern _GXCullMode oldCullMode; }
namespace HomeMenu { extern unsigned long pad_type[4]; }
namespace PerfAnalyzer { extern System::Time pauseCPUTime[6]; }
namespace OSWii { extern void (*pauseSoundCB)(); }
namespace Memory { extern MEMiHeapHead *physicalMEM1Handle; }
namespace Memory { extern MEMiHeapHead *physicalMEM2Handle; }
namespace HomeMenu { extern Vec2 pos[4]; }
namespace Debug { extern Debug::QuaternionFormatter quaternionFormatter; }
namespace hkBaseSystem { int quit(); }
namespace World { extern World::Schema *rawBlobSchema; }
namespace Scaleform { extern Scaleform::SFRenderModule rendMod; }
namespace Memory { extern SingleBufferAllocator renderFrameAllocator; }
namespace  { extern unsigned char *renderFrameMem; }
namespace Graphics { namespace SceneGraph { extern bool renderGameComponents; } }
namespace World { extern World::Schema *renderModeSchema; }
namespace HomeMenu { extern _GXRenderModeObj *renderMode; }
namespace Graphics { namespace SceneGraph { extern bool renderScaleformComponents; } }
namespace OSWii { extern volatile bool restartOnShutdown; }
namespace HomeMenu { extern KPADStatus sKpads[4][16]; }
namespace Math { namespace QuickCull15 { extern Math::Vector4 s_clamp; } }
namespace Math { namespace QuickCull20 { extern Math::Vector4 s_clamp; } }
namespace Math { namespace QuickCull15 { extern Math::Vector4 s_scaleOffs; } }
namespace Math { namespace QuickCull20 { extern Math::Vector4 s_scaleOffs; } }
namespace Math { namespace QuickCull15 { extern Math::Vector4 s_unscaleOffs; } }
namespace Math { namespace QuickCull20 { extern Math::Vector4 s_unscaleOffs; } }
namespace Graphics { extern Graphics::SceneGraphModule scene; }
namespace  { extern Util::PoolArray<Graphics::Scene *> scenesRender; }
namespace  { extern Util::PoolArray<Graphics::Scene *> scenesUpdate; }
namespace World { namespace WorldPrivate { extern Util::PoolArray<World::Schema *> schemas; } }
namespace OSWii { extern bool (*shutdownCallback)(); }
namespace OSWii { extern volatile bool shutdown; }
extern "C" double sin(double);
namespace Graphics { namespace PostRenderChannel { namespace Batcher { extern int size; } } }
namespace Graphics { namespace Channel { namespace Batcher { extern int size; } } }
namespace World { extern World::Schema *skeletonBlobSchema; }
namespace World { extern World::Schema *skinAnimateStreamBlobSchema; }
namespace World { extern World::Schema *skinGeometrySchema; }
extern "C" int snprintf(char *, unsigned long, const char *, ...);
namespace HomeMenu { extern unsigned char *sound_buf; }
namespace HomeMenu { extern unsigned char *sound_data; }
namespace  { extern StartupConfig startupConfig; }
namespace World { extern World::Schema *staticGeometrySchema; }
extern "C" unsigned long strlen(const char *);
namespace std { template<class T0> void swap(int &, int &); }
namespace  { extern Util::PoolArray<Graphics::Node *> tailDetachNodes; }
namespace  { extern Util::PoolArray<TempNodeRef> tempNodes; }
namespace World { extern World::Schema *textureResourceSchema; }
namespace  { extern ThreadLocalStorage threadLocal; }
namespace World { extern World::Schema *triggerSchema; }
namespace Graphics { namespace PostRenderChannel { extern int uniqueValue0; } }
namespace Graphics { namespace Channel { extern int uniqueValue0; } }
namespace World { extern World::Schema *unknownThingSchema; }
namespace OSWii { extern void (*unpauseSoundCB)(); }
namespace Scaleform { extern Scaleform::SFUpdateModule updMod; }
namespace Memory { extern SingleBufferAllocator updateFrameAllocator; }
namespace  { extern unsigned char *updateFrameMem; }
namespace Math { extern Math::Vector2 vec2HalfX; }
namespace Math { extern Math::Vector2 vec2HalfY; }
namespace Math { extern Math::Vector2 vec2Half; }
namespace Math { extern Math::Vector2 vec2NegHalfX; }
namespace Math { extern Math::Vector2 vec2NegHalfY; }
namespace Math { extern Math::Vector2 vec2NegHalf; }
namespace Math { extern Math::Vector2 vec2NegOneX; }
namespace Math { extern Math::Vector2 vec2NegOneY; }
namespace Math { extern Math::Vector2 vec2NegOne; }
namespace Math { extern Math::Vector2 vec2OneX; }
namespace Math { extern Math::Vector2 vec2OneY; }
namespace Math { extern Math::Vector2 vec2One; }
namespace Math { extern Math::Vector2 vec2Zero; }
namespace Math { extern Math::Vector3 vec3HalfX; }
namespace Math { extern Math::Vector3 vec3HalfY; }
namespace Math { extern Math::Vector3 vec3HalfZ; }
namespace Math { extern Math::Vector3 vec3Half; }
namespace Math { extern Math::Vector3 vec3NegHalfX; }
namespace Math { extern Math::Vector3 vec3NegHalfY; }
namespace Math { extern Math::Vector3 vec3NegHalfZ; }
namespace Math { extern Math::Vector3 vec3NegHalf; }
namespace Math { extern Math::Vector3 vec3NegOneX; }
namespace Math { extern Math::Vector3 vec3NegOneY; }
namespace Math { extern Math::Vector3 vec3NegOneZ; }
namespace Math { extern Math::Vector3 vec3NegOne; }
namespace Math { extern Math::Vector3 vec3NotX; }
namespace Math { extern Math::Vector3 vec3NotY; }
namespace Math { extern Math::Vector3 vec3NotZ; }
namespace Math { extern Math::Vector3 vec3OneX; }
namespace Math { extern Math::Vector3 vec3OneY; }
namespace Math { extern Math::Vector3 vec3OneZ; }
namespace Math { extern Math::Vector3 vec3One; }
namespace Math { extern Math::Vector3 vec3Zero; }
namespace Math { extern Math::Vector4 vec4HalfW; }
namespace Math { extern Math::Vector4 vec4HalfX; }
namespace Math { extern Math::Vector4 vec4HalfY; }
namespace Math { extern Math::Vector4 vec4HalfZ; }
namespace Math { extern Math::Vector4 vec4Half; }
namespace Math { extern Math::Vector4 vec4N1N1N1P1; }
namespace Math { extern Math::Vector4 vec4NegHalfW; }
namespace Math { extern Math::Vector4 vec4NegHalfX; }
namespace Math { extern Math::Vector4 vec4NegHalfY; }
namespace Math { extern Math::Vector4 vec4NegHalfZ; }
namespace Math { extern Math::Vector4 vec4NegHalf; }
namespace Math { extern Math::Vector4 vec4NegOneW; }
namespace Math { extern Math::Vector4 vec4NegOneX; }
namespace Math { extern Math::Vector4 vec4NegOneY; }
namespace Math { extern Math::Vector4 vec4NegOneZ; }
namespace Math { extern Math::Vector4 vec4NegOne; }
namespace Math { extern Math::Vector4 vec4NotW; }
namespace Math { extern Math::Vector4 vec4NotX; }
namespace Math { extern Math::Vector4 vec4NotY; }
namespace Math { extern Math::Vector4 vec4NotZ; }
namespace Math { extern Math::Vector4 vec4OneW; }
namespace Math { extern Math::Vector4 vec4OneX; }
namespace Math { extern Math::Vector4 vec4OneY; }
namespace Math { extern Math::Vector4 vec4OneZ; }
namespace Math { extern Math::Vector4 vec4One; }
namespace Math { extern Math::Vector4 vec4Zero; }
namespace World { extern World::Schema *vertexDeclSchema; }
namespace Memory { extern int wiiMem1OverflowUsed; }
namespace Memory { extern int wiiMem2OverflowUsed; }
namespace OSWii { extern volatile bool wiiMenuOnShutdown; }
namespace World { extern System::Module *worldModule; }
namespace HomeMenu { extern long wpad_result[4]; }
int xTextAssetBinaryLookup(unsigned int *, unsigned int, int (*)(unsigned int, unsigned int), unsigned int);
int xTextAssetCompFn(unsigned int, unsigned int);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
struct VObj_0_2_10B4 { virtual void f0(); virtual void f1(); virtual void f2(float *); };
struct VObj_0_3_E2EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual int f3(int); };
struct VObj_0_3_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); };
struct VObj_C_10_E2EA { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual int f10(int); };
struct VObj_C_10_B89B { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual int f10(char *); };
struct VObj_C_11_ACEE { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(int, int, int); };
struct VObj_C_11_B4DB { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(char *, int, int); };
struct VObj_C_11_6724 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(char *, GFxValue *, int); };
struct VObj_C_11_864A { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(_GXTexObj *, int, int, int, int); };
struct VObj_C_11_2A5F { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(_GXTexObj *, int, int, int, void *); };
struct VObj_C_13_E3D8 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(int, int, int, int, int, int); };
struct VObj_C_13_A820 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(int, char *, int, int, int, int); };
struct VObj_C_13_56FE { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(int, char *, int, GFxValue *, int, int); };
struct VObj_C_17_5978 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(int, int *, int, int); };
struct VObj_C_17_7051 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(char *, int, int, int); };
struct VObj_C_17_8AB3 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(char *, int *, int, int); };
struct VObj_14_3_E8EA { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(int); };
struct VObj_4_6_0EE5 { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(Graphics::Scene *, UI::Font::Batch *); };
namespace Math { void ConvertOBBToAABB(Math::Vector &, Math::Vector &, const Math::Vector &, const Math::Vector &, const Math::Matrix43 &); }
extern "C" void DCFlushRange(void *, unsigned long);
extern "C" int DVDClose(void *);
extern "C" long DVDGetCommandBlockStatus(const void *);
extern "C" long DVDGetDriveStatus(void);
extern "C" int DVDOpen(const char *, void *);
namespace Memory { extern DeptLookup DeptLookupTable[5]; }
namespace Memory { void DestroyThreadStack(); }
namespace Loader { Loader::DomainDirMgr *DomainDirectoryManager(); }
namespace GMemory { void Free(void *); }
extern "C" void GXBegin(int, int, unsigned short);
extern "C" void GXClearVtxDesc(void);
extern "C" void GXColor4u8(unsigned char, unsigned char, unsigned char, unsigned char);
extern "C" void GXCopyTex(void *, unsigned char);
extern "C" void GXEnd(void);
extern "C" void GXInitTexObjLOD(void *, int, int, float, float, float, unsigned char, unsigned char, int);
extern "C" void GXPixModeSync(void);
extern "C" void GXPosition2f32(float, float);
extern "C" void GXPosition2s16(short, short);
extern "C" void GXSetAlphaCompare(int, unsigned char, int, int, unsigned char);
extern "C" void GXSetBlendMode(int, int, int, int);
extern "C" void GXSetDstAlpha(unsigned char, unsigned char);
extern "C" void GXSetNumTexGens(unsigned char);
extern "C" void GXSetTevAlphaIn(int, int, int, int, int);
extern "C" void GXSetTevAlphaOp(int, int, int, int, unsigned char, int);
extern "C" void GXSetTevColorIn(int, int, int, int, int);
extern "C" void GXSetTevColorOp(int, int, int, int, unsigned char, int);
extern "C" void GXSetTevKAlphaSel(int, int);
extern "C" void GXSetTexCopyDst(unsigned short, unsigned short, int, unsigned char);
extern "C" void GXSetTexCopySrc(unsigned short, unsigned short, unsigned short, unsigned short);
extern "C" void GXSetVtxDesc(int, int);
extern "C" void GXTexCoord2f32(float, float);
namespace OSWii { WiiDVDError GetDVDErrorState(DVDFileInfo *); }
namespace IO { IO::Pad *GetPadFromPort(unsigned int); }
namespace HomeMenu { void InitHomeButtonInfo(HBMDataInfo *); }
extern "C" long KPADRead(long, void *, unsigned long);
namespace Math { void MulInvert(Math::Vector &, const Math::Vector &, const Math::Matrix43 &, Math::HintOrthonormalEnum); }
extern "C" long long OSGetTime(void);
extern "C" void OSSetThreadSpecific(long, void *);
namespace Scaleform { extern char *const PLATFORM_NAME; }
namespace HomeMenu { void *ReadDvdFile(const char *, unsigned long *); }
namespace Memory { void *ReallocGlobalHeap(void *, unsigned long, Memory::GlobalHeapEnum, eMemMgrTag); }
namespace GMemory { void *Realloc(void *, unsigned long); }
namespace Loader { void RegisterDomainUIDDirectory(Domains::MemHandle *, int); }
namespace Graphics { namespace SceneGraph { void RemoveRenderScene(Graphics::Scene *); } }
namespace UI { void RenderText(Graphics::Scene *, const UI::RenderTextArgs &, const char *); }
extern "C" unsigned int SCCheckStatus(void);
extern "C" unsigned char SCGetLanguage(void);
namespace Math { void SafeNormalizeInternal(Math::Matrix33 &, const Math::Matrix33 &, const Math::Matrix33 &, float); }
namespace Math { void SafeNormalize(Math::Matrix43 &, const Math::Matrix43 &, const Math::Matrix33 &, float); }
extern "C" void SetBitmapText__Q216GRendererWiiImpl12GFxFillStyleFP8GTextureRCQ29GRenderer6Cxform(void *, void *, void *);
namespace Math { void Slerp(Math::Quaternion &, const Math::Quaternion &, const Math::Quaternion &, float); }
namespace PerfAnalyzer { void StopFrameTime(); }
namespace PerfAnalyzer { void StopGPUTime(); }
namespace Memory { extern TagLookup TagLookupTable[133]; }
namespace PerfAnalyzer { void UnpauseCPUTime(int); }
extern "C" long WPADProbe(long, void *);
namespace OSWii { WiiDVDError WaitForGoodDVDState(DVDFileInfo *, bool); }
bool _InSimWorldCharacterProxy(const hkpCharacterProxy *);
extern "C" void *__ct__10GImageInfoFP6GImage(void *, void *);
extern "C" void *__ct__10GImageInfoFP8GTextureUiUi(void *, void *, unsigned int, unsigned int);
extern "C" void *__ct__10hkStepInfoFv(void *);
extern "C" void *__ct__11hkpBoxShapeFRC9hkVector4f(void *, void *, float);
extern "C" void *__ct__12hkpRigidBodyFRC17hkpRigidBodyCinfo(void *, void *);
extern "C" void *__ct__13hkpWorldCinfoFv(void *);
extern "C" void *__ct__14SimWorldSentryFv(void *);
extern "C" void *__ct__14hkpSphereShapeFf(void *, float);
extern "C" void *__ct__15hkpCapsuleShapeFRC9hkVector4RC9hkVector4f(void *, void *, void *, float);
extern "C" void *__ct__16hkpCylinderShapeFRC9hkVector4RC9hkVector4ff(void *, void *, void *, float, float);
extern "C" void *__ct__17hkpRigidBodyCinfoFv(void *);
extern "C" void *__ct__22hkpHingeConstraintDataFv(void *);
extern "C" void *__ct__32TriggerIdentifyingPointCollectorFv(void *);
extern "C" void *__ct__6GColorFUl(void *, unsigned long);
extern "C" void *__ct__Q29Scaleform11CoordinatorFv(void *);
extern "C" void *__dt__17GRefCountBaseImplFv(void *, int);
extern "C" void *__dt__32TriggerIdentifyingPointCollectorFv(void *, int);
extern "C" void *__dt__Q29Scaleform8ViewNodeFv(void *, int);
extern "C" int __float_nan;
extern "C" int __fpclassifyf(float);
extern "C" int __vt__16GTextureImplNode[];
extern "C" int __vt__Q25World6Entity[];
extern "C" int __vt__Q29Scaleform10FileOpener[];
extern "C" double acos(double);
extern "C" double asin(double);
extern "C" double atan2(double, double);

extern "C" int hkConvexShapeDefaultRadius;
extern "C" void *memmove(void *, const void *, unsigned long);
namespace World { extern World::ModelInstanceArticlePool modelInstanceArticlePool; }
namespace hkpInertiaTensorComputer { int setShapeVolumeMassProperties(const hkpShape *, float, hkpRigidBodyCinfo &); }
extern "C" char *strcat(char *, const char *);
extern "C" int strcmp(const char *, const char *);
extern "C" char *strcpy(char *, const char *);
namespace Graphics { namespace Channel { extern int uniqueValue1; } }
bool xTagParserKludgeHasTags(const char *);
char *xTagParserKludgeParse(const char *, char *, unsigned long);
#define xrsqrt Math::rsqrt
#endif

// The original unit shares one constant pool. Until every function is written, this
// file emits its constants and strings in the original order, so that the offsets
// the functions use are right. It is scaffolding, not original code.
#include "NG/Source/Engine/WAD/WAD02_pool.inc"

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

#include "generated/NG/Source/Engine/AssetManager/Loader/DomainDirectory.cpp"
#include "NG/Source/Engine/Graphics/Channel.cpp"
#include "NG/Source/Engine/Memory/Global.h"
#include "NG/Source/Engine/Graphics/PostRenderChannel.cpp"
#include "NG/Source/Engine/Math/Quaternion.h"
#include "generated/NG/Source/Engine/Graphics/SceneGraph.cpp"
#include "generated/NG/Source/Engine/Graphics/Space.cpp"
#include "NG/Source/Engine/IO/LFDevice.h"
#include "NG/Source/Engine/IO/File.h"
#include "generated/NG/Source/Engine/IO/LFDevice.cpp"
#include "generated/NG/Source/Engine/Math/Collide.cpp"
#include "NG/Source/Engine/Math/Math.cpp"
#include "generated/NG/Source/Engine/Math/Matrix.cpp"
#include "NG/Source/Engine/Math/QuaternionPC.inl"
#include "NG/Source/Engine/Math/Quaternion.cpp"
#include "generated/NG/Source/Engine/Math/MathUtil.cpp"
#include "generated/NG/Source/Engine/Memory/FixedAllocator.cpp"
#include "generated/NG/Source/Engine/Memory/MallocDebugWrapper.cpp"
#include "generated/NG/Source/Engine/Memory/Memory.cpp"
#include "generated/NG/Source/Engine/Memory/MemoryUtil.cpp"
#include "generated/NG/Source/Engine/Memory/MemTracker.cpp"
#include "generated/NG/Source/Engine/Memory/PoolManager.cpp"
#include "generated/NG/Source/Engine/PerfAnalyzer/PerformanceAnalyzer.cpp"
#include "NG/Source/Engine/physics/Physics.cpp"
#include "generated/NG/Source/Engine/physics/havok/xHavok.cpp"
#include "NG/Source/Tools/Havok/source/Common/Base/Container/Array/hkArray.inl"
#include "NG/Source/Tools/Havok/source/Common/Base/Types/Physics/hkStepInfo.h"
#include "NG/Source/Tools/Havok/source/Common/Base/Types/hkBaseTypes.h"
#include "NG/Source/Tools/Havok/source/Physics/Dynamics/World/hkpWorld.inl"
#include "generated/NG/Source/Engine/physics/havok/HavokCollectors.cpp"
#include "NG/Source/Engine/physics/havok/HavokShapeBuilder.cpp"
#include "NG/Source/Tools/Havok/source/Physics/Collide/Shape/Compound/Tree/Mopp/hkpMoppBvTreeShape.inl"
#include "NG/Source/Engine/physics/havok/HavokConstraint.cpp"
#include "generated/NG/Source/Engine/Scaleform/ScaleformCoord.cpp"
#include "NG/Source/Tools/Scaleform/gfx/2.0_Wii/Include/GRefCount.h"
#include "NG/Source/Tools/Scaleform/gfx/2.0_Wii/Include/GFxLoader.h"
#include "NG/Source/Engine/Util/Containers.h"
#include "NG/Source/Engine/Scaleform/ScaleformCoord.h"
#include "NG/Source/Tools/Scaleform/gfx/2.0_Wii/Include/GFxFontLib.h"
#include "NG/Source/Engine/Graphics/Node.h"
#include "generated/NG/Source/Engine/Scaleform/SFRenderModule.cpp"
#include "generated/NG/Source/Engine/Scaleform/SFUpdateModule.cpp"
#include "generated/NG/Source/Engine/Scaleform/GRendererCommonImpl.cpp"
#include "NG/Source/Tools/Scaleform/gfx/2.0_Wii/Include/GRenderer.h"
#include "generated/NG/Source/Engine/Scaleform/GRendererWiiImpl.cpp"
#include "generated/NG/Source/Engine/System/CoreTasking.cpp"
#include "generated/NG/Source/Engine/System/Game.cpp"
#include "NG/Source/Engine/System/Time.h"
#include "NG/Source/Engine/System/Main.cpp"
#include "generated/NG/Source/Engine/System/Module.cpp"
#include "PowerPC_EABI_Support/Msl/Msl_C++/MSL_Common/Include/algorithm"
#include "NG/Source/Engine/Util/Sort.h"
#include "generated/NG/Source/Engine/System/Multithread.cpp"
#include "generated/NG/Source/Engine/System/OSWii.cpp"
#include "generated/NG/Source/Engine/System/HomeMenu.cpp"
#include "NG/Source/Engine/System/StartupConfig.cpp"
#include "generated/NG/Source/Engine/System/Tasking.cpp"
#include "NG/Source/Engine/System/Time.cpp"
#include "NG/Source/Engine/TestSuite/TestSuite.cpp"
#include "generated/NG/Source/Engine/UI/Font.cpp"
#include "NG/Source/Engine/UI/Font.h"
#include "NG/Source/Engine/EngineSchema.h"
#include "NG/Source/Engine/Entities/ImmediatePrototypeEntity.h"
#include "generated/NG/Source/Engine/UI/Text.cpp"
#include "generated/NG/Source/Engine/UI/Strings.cpp"
#include "generated/NG/Source/Engine/Util/Containers.cpp"
#include "generated/NG/Source/Engine/Util/Sort.cpp"
#include "NG/Source/Engine/Util/Util.cpp"
#include "generated/NG/Source/Engine/Video/Cinematic.cpp"
#include "NG/Source/Engine/World/Entity.cpp"
#include "NG/Source/Engine/World/Schema.cpp"
#include "generated/NG/Source/Engine/World/World.cpp"
#include "NG/Source/Engine/Globals.cpp"
#include "RVL_SDK/include/revolution/gx/GXGeometry.h"
#include "NG/Source/Tools/Scaleform/gfx/2.0_Wii/Include/GRendererCommonImpl.h"
#include "NG/Source/Tools/Scaleform/gfx/2.0_Wii/Include/GColor.h"
#include "RVL_SDK/include/revolution/gx/GXVert.h"
#include "NG/Source/Tools/Havok/source/Common/Base/Memory/Memory/hkMemory.h"
#include "NG/Source/Tools/Scaleform/gfx/2.0_Wii/Include/GAllocator.h"

// Functions without line information
// 0x802821AC, size 0x334
// __dt__Q26Loader14DomainDirMemCBFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80283414, size 0x334
// __dt__Q28Graphics16SceneGraphModuleFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80288BA0, size 0x334
// TODO: __dt__Q22IO8LFDeviceFv

// 0x80289A84, size 0x334
// __dt__Q219@unnamed@WAD02_cpp@10MathModuleFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x8028C990, size 0x334
// __dt__Q26Memory11AllocModuleFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80291EB0, size 0x30C
// __dt__Q219@unnamed@WAD02_cpp@13PhysicsModuleFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80292938, size 0x4EC
// __dt__10hkGeometryFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80293480, size 0x944
// __dt__22TrianglePointCollectorFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x80295B74, size 0x30C
// __dt__11HavokModuleFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x8029A7F8, size 0x58
// TODO: __dt__24GRefCountBase<8GFxState>Fv

// 0x8029A8AC, size 0x60
// __dt__19GFxFSCommandHandlerFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x8029AA88, size 0x60
// __dt__13GFxFileOpenerFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x8029B2E4, size 0x58
// TODO: __dt__21GRefCountBase<5GFile>Fv

// 0x8029B33C, size 0x5C
// __dt__5GFileFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x8029D028, size 0x30C
// __dt__Q29Scaleform26MemCB_ScaleformAllocMemoryFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x8029E434, size 0x30C
// __dt__Q29Scaleform13HeapAllocatorFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x8029E740, size 0x60
// __dt__16GFxActionControlFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x8029FAE0, size 0xC
// __as__Q34Util32PoolList<PQ29Scaleform8ViewNode>8IteratorFRCQ34Util32PoolList<PQ29Scaleform8ViewNode>8Iterator: defined inline in a header, emitted at the end of WAD02.cpp

// 0x8029FB04, size 0x60
// __dt__13GFxTranslatorFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x802A01BC, size 0x30C
// __dt__Q28Graphics23ScaleformInternalEntityFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x802A1F44, size 0x60
// __dt__15GFxImageCreatorFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x802A2AF8, size 0xC
// __ct__Q34Util32PoolList<PQ29Scaleform8ViewNode>8IteratorFRCQ34Util32PoolList<PQ29Scaleform8ViewNode>8Iterator: defined inline in a header, emitted at the end of WAD02.cpp

// 0x802A5240, size 0xC
// __ct__Q34Util36PoolList<PQ29Scaleform11SFEventNode>8IteratorFRCQ34Util36PoolList<PQ29Scaleform11SFEventNode>8Iterator: defined inline in a header, emitted at the end of WAD02.cpp

// 0x802A52F4, size 0xC
// __ct__Q34Util39PoolList<PQ29Scaleform14SFCallbackNode>8IteratorFRCQ34Util39PoolList<PQ29Scaleform14SFCallbackNode>8Iterator: defined inline in a header, emitted at the end of WAD02.cpp

// 0x802A71C4, size 0x30C
// __dt__Q29Scaleform14SFRenderModuleFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x802A7838, size 0x30C
// __dt__Q29Scaleform14SFUpdateModuleFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x802AA1B8, size 0x58
// TODO: __dt__24GRefCountBase<8GTexture>Fv

// 0x802AA210, size 0x5C
// __dt__8GTextureFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x802AA828, size 0x134
// TODO: __dt__11GTextureWiiFv

// 0x802AD484, size 0x58
// TODO: __dt__25GRefCountBase<9GRenderer>Fv

// 0x802AD538, size 0x60
// __dt__12GRendererWiiFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x802AD598, size 0x30C
// __dt__Q219@unnamed@WAD02_cpp@17CoreTaskingModuleFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x802ADC5C, size 0x30C
// TODO: __dt__Q36System16CoreJobProcessor4SlotFv

// 0x802AF544, size 0x30C
// __dt__Q26System16GameWindowModuleFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x802B0564, size 0x24
// __as__Q36System6Module8EventSetFRCQ36System6Module8EventSet: defined inline in a header, emitted at the end of WAD02.cpp

// 0x802B425C, size 0x30C
// __dt__Q28HomeMenu14HomeMenuModuleFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x802B54DC, size 0x30C
// __dt__Q219@unnamed@WAD02_cpp@13TaskingModuleFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x802B5FA4, size 0x30C
// __dt__Q219@unnamed@WAD02_cpp@10TimeModuleFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x802B632C, size 0x30C
// __dt__Q24Test9TestSuiteFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x802B6644, size 0x30C
// __dt__Q22UI15FontAssetSchemaFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x802B6950, size 0x30C
// __dt__Q22UI10FontSchemaFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x802B7348, size 0x324
// __dt__Q22UI19FontAssetBlobEntityFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x802B93B8, size 0x30C
// __dt__Q25World18StringsAssetSchemaFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x802B99BC, size 0x324
// __dt__Q25World22StringsAssetBlobEntityFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x802BB464, size 0x30C
// __dt__Q219@unnamed@WAD02_cpp@10UtilModuleFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x802BB778, size 0x30C
// __dt__Q219@unnamed@WAD02_cpp@15CinematicModuleFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x802BBFA0, size 0x30C
// __dt__Q219@unnamed@WAD02_cpp@12EntityModuleFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x802BC8E8, size 0x30C
// __dt__Q219@unnamed@WAD02_cpp@11WorldModuleFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x802BDEDC, size 0x30C
// __dt__Q214GlobalsPrivate13GlobalsModuleFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x802C451C, size 0x64
// __dt__Q29Scaleform18CustomImageCreatorFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x802C4580, size 0x64
// __dt__Q29Scaleform16CustomTranslatorFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x802C45E4, size 0x64
// __dt__Q29Scaleform20CustomCommandHandlerFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x802C4648, size 0x64
// __dt__14hkPoolMemoryHIFv: defined inline in a header, emitted at the end of WAD02.cpp

// 0x802C5ABC, size 0x10
namespace {
EventBinding::EventBinding() {

}
}

// 0x802C5ADC, size 0x8
// TODO: @152@sfPlayerStateChanged__Q29Scaleform14SFRenderModuleFQ29Scaleform14eSFPlayerState

// 0x802C5AE4, size 0x8
// TODO: @152@sfPlayerStateChanged__Q29Scaleform14SFUpdateModuleFQ29Scaleform14eSFPlayerState


// Instances of templates
// 0x802A43CC, size 0x394, line 867
template<> void Delete<Memory::GlobalHeapEnum, Scaleform::SFCallbackNode>(const Memory::GlobalHeapEnum &a0, Scaleform::SFCallbackNode *v) {
    Memory::GlobalHeapEnum heap = a0;
    operator delete(v, heap);
}

// 0x802B00D8, size 0x14, line 2234
template<> void std::swap<int>(int &a0, int &a1) {
    int tmp = a0;
    a0 = a1;
    a1 = tmp;
}


// Functions that only exist as inline definitions in the class. Calling them
// here makes the compiler emit them, as the original unit did.
#pragma dont_inline on
void emit_NGWAD02_0(const Memory::GlobalHeapEnum &a0, char *a1, unsigned long a2) { DeleteArray<Memory::GlobalHeapEnum, char>(a0, a1, a2); }
void emit_NGWAD02_1(const Memory::GlobalHeapEnum &a0, Util::PoolList<Scaleform::ScaleformListener *>::NodeType *a1, unsigned long a2) { DeleteArray<Memory::GlobalHeapEnum, Util::PoolList<Scaleform::ScaleformListener *>::NodeType>(a0, a1, a2); }
void emit_NGWAD02_2(const Memory::GlobalHeapEnum &a0, Util::PoolList<Scaleform::ViewNode *>::NodeType *a1, unsigned long a2) { DeleteArray<Memory::GlobalHeapEnum, Util::PoolList<Scaleform::ViewNode *>::NodeType>(a0, a1, a2); }
void emit_NGWAD02_3(const Memory::GlobalHeapEnum &a0, Util::PoolList<Scaleform::TextureNode *>::NodeType *a1, unsigned long a2) { DeleteArray<Memory::GlobalHeapEnum, Util::PoolList<Scaleform::TextureNode *>::NodeType>(a0, a1, a2); }
void emit_NGWAD02_4(const Memory::GlobalHeapEnum &a0, Util::PoolList<Scaleform::MovieNode *>::NodeType *a1, unsigned long a2) { DeleteArray<Memory::GlobalHeapEnum, Util::PoolList<Scaleform::MovieNode *>::NodeType>(a0, a1, a2); }
void emit_NGWAD02_5(const Memory::ThreadStackEnum &a0, Math::Vector4 *a1, unsigned long a2) { DeleteArray<Memory::ThreadStackEnum, Math::Vector4>(a0, a1, a2); }
void emit_NGWAD02_6(const Memory::GlobalHeapEnum &a0, eMemMgrTag a1, unsigned long a2) { NewArray<System::Module *, Memory::GlobalHeapEnum>(a0, a1, a2); }
void emit_NGWAD02_7(const Memory::ThreadStackEnum &a0, eMemMgrTag a1, unsigned long a2) { NewArray<Math::Vector4, Memory::ThreadStackEnum>(a0, a1, a2); }
void emit_NGWAD02_8(Debug::QuaternionFormatter *p) { p->Debug::QuaternionFormatter::~QuaternionFormatter(); }
void emit_NGWAD02_9(IO::LFDevice::FileHandleData *p, long a0, DVDFileInfo *a1) { p->IO::LFDevice::FileHandleData::DvdCallback(a0, a1); }
void emit_NGWAD02_10(IO::LFDeviceFactory *p) { p->IO::LFDeviceFactory::~LFDeviceFactory(); }
void emit_NGWAD02_11(IO::LFDeviceModule *p) { p->IO::LFDeviceModule::~LFDeviceModule(); }
void emit_NGWAD02_12(IO::FileDeviceFactory *p) { p->IO::FileDeviceFactory::~FileDeviceFactory(); }
void emit_NGWAD02_13() { Memory::GetThreadStackAllocator(); }
void emit_NGWAD02_14(SimWorldSentry *p) { ::new (p) SimWorldSentry(); }
void emit_NGWAD02_15(hkArray<hkVector4> *p) { p->hkArray<hkVector4>::~hkArray(); }
void emit_NGWAD02_16(hkArray<hkpShapeShrinker::ShapeCache> *p) { p->hkArray<hkpShapeShrinker::ShapeCache>::~hkArray(); }
void emit_NGWAD02_17(hkStepInfo *p) { ::new (p) hkStepInfo(); }
void emit_NGWAD02_18(hkPadSpu<float> *p, float a0) { p->hkPadSpu<float>::operator=(a0); }
void emit_NGWAD02_19(const hkpMoppBvTreeShape *p) { p->hkpMoppBvTreeShape::getContainer(); }
void emit_NGWAD02_20(GRefCountBaseImpl *p, unsigned int a0) { p->GRefCountBaseImpl::Release(a0); }
void emit_NGWAD02_21(GPtr<GFxRenderConfig> *p) { p->GPtr<GFxRenderConfig>::~GPtr(); }
void emit_NGWAD02_22(GPtr<Scaleform::FileOpener> *p) { p->GPtr<Scaleform::FileOpener>::~GPtr(); }
void emit_NGWAD02_23(GPtr<Scaleform::CustomCommandHandler> *p) { p->GPtr<Scaleform::CustomCommandHandler>::~GPtr(); }
void emit_NGWAD02_24(GPtr<Scaleform::CustomTranslator> *p) { p->GPtr<Scaleform::CustomTranslator>::~GPtr(); }
void emit_NGWAD02_25(GPtr<GFxFontMap> *p) { p->GPtr<GFxFontMap>::~GPtr(); }
void emit_NGWAD02_26(GPtr<GRendererWii> *p) { p->GPtr<GRendererWii>::~GPtr(); }
void emit_NGWAD02_27(GPtr<Scaleform::CustomImageCreator> *p) { p->GPtr<Scaleform::CustomImageCreator>::~GPtr(); }
void emit_NGWAD02_28(GPtr<GFxFontLib> *p) { p->GPtr<GFxFontLib>::~GPtr(); }
void emit_NGWAD02_29(GPtr<GFxMovieView> *p) { p->GPtr<GFxMovieView>::~GPtr(); }
void emit_NGWAD02_30(GFxState *p) { p->GFxState::~GFxState(); }
void emit_NGWAD02_31(Util::PoolArray<System::Module *> *p, System::Module **a0, int a1) { p->Util::PoolArray<System::Module *>::SetPool(a0, a1); }
void emit_NGWAD02_32(Util::PoolArray<Util::NodeList<System::Module::Hook> > *p, Util::NodeList<System::Module::Hook> *a0, int a1) { p->Util::PoolArray<Util::NodeList<System::Module::Hook> >::SetPool(a0, a1); }
void emit_NGWAD02_33(void **v_) { const Util::PoolArray<ModuleReference> * p = (const Util::PoolArray<ModuleReference> *)v_[0]; p->Util::PoolArray<ModuleReference>::GetPool(); }
void emit_NGWAD02_34(const Util::PoolArray<int> *p) { p->Util::PoolArray<int>::GetPool(); }
void emit_NGWAD02_35(const Util::PoolArray<int *> *p) { p->Util::PoolArray<int *>::GetPool(); }
void emit_NGWAD02_36(Util::PoolArray<System::Module *> *p, int a0) { p->Util::PoolArray<System::Module *>::operator[](a0); }
void emit_NGWAD02_37(void **v_) { Util::PoolArray<ModuleReference> * p = (Util::PoolArray<ModuleReference> *)v_[0]; int a0 = *(int *)v_[1]; p->Util::PoolArray<ModuleReference>::operator[](a0); }
void emit_NGWAD02_38(void **v_) { Util::PoolArray<ModuleRelationList> * p = (Util::PoolArray<ModuleRelationList> *)v_[0]; int a0 = *(int *)v_[1]; p->Util::PoolArray<ModuleRelationList>::operator[](a0); }
void emit_NGWAD02_39(Util::PoolArray<int> *p, int a0) { p->Util::PoolArray<int>::operator[](a0); }
void emit_NGWAD02_40(Util::PoolArray<int *> *p, int a0) { p->Util::PoolArray<int *>::operator[](a0); }
void emit_NGWAD02_41(const Util::PoolArray<System::Module *> *p, int a0) { p->Util::PoolArray<System::Module *>::operator[](a0); }
void emit_NGWAD02_42(void **v_) { Util::PoolArray<ModuleRelationList> * p = (Util::PoolArray<ModuleRelationList> *)v_[0]; p->Util::PoolArray<ModuleRelationList>::Back(); }
void emit_NGWAD02_43(void **v_) { Util::PoolArray<ModuleReference> * p = (Util::PoolArray<ModuleReference> *)v_[0]; p->Util::PoolArray<ModuleReference>::Begin(); }
void emit_NGWAD02_44(void **v_) { Util::PoolArray<ModuleReference> * p = (Util::PoolArray<ModuleReference> *)v_[0]; p->Util::PoolArray<ModuleReference>::End(); }
void emit_NGWAD02_45(const Util::PoolArray<System::Module *> *p) { p->Util::PoolArray<System::Module *>::Size(); }
void emit_NGWAD02_46(void **v_) { const Util::PoolArray<ModuleRelationList> * p = (const Util::PoolArray<ModuleRelationList> *)v_[0]; p->Util::PoolArray<ModuleRelationList>::Size(); }
void emit_NGWAD02_47(const Util::PoolArray<int> *p) { p->Util::PoolArray<int>::MaxSize(); }
void emit_NGWAD02_48(const Util::PoolArray<System::Module *> *p) { p->Util::PoolArray<System::Module *>::Empty(); }
void emit_NGWAD02_49(void **v_) { const Util::PoolArray<ModuleRelationList> * p = (const Util::PoolArray<ModuleRelationList> *)v_[0]; p->Util::PoolArray<ModuleRelationList>::Empty(); }
void emit_NGWAD02_50(Util::PoolArray<System::Module *> *p, int a0) { p->Util::PoolArray<System::Module *>::Resize(a0); }
void emit_NGWAD02_51(void **v_) { Util::PoolArray<ModuleReference> * p = (Util::PoolArray<ModuleReference> *)v_[0]; int a0 = *(int *)v_[1]; p->Util::PoolArray<ModuleReference>::Resize(a0); }
void emit_NGWAD02_52(Util::PoolArray<int> *p, int a0) { p->Util::PoolArray<int>::Resize(a0); }
void emit_NGWAD02_53(Util::PoolArray<int *> *p, int a0) { p->Util::PoolArray<int *>::Resize(a0); }
void emit_NGWAD02_54(Util::PoolArray<Util::NodeList<System::Module::Hook> > *p, int a0) { p->Util::PoolArray<Util::NodeList<System::Module::Hook> >::Resize(a0); }
void emit_NGWAD02_55(void **v_) { Util::PoolArray<ModuleRelationList> * p = (Util::PoolArray<ModuleRelationList> *)v_[0]; p->Util::PoolArray<ModuleRelationList>::Clear(); }
void emit_NGWAD02_56(void **v_) { Util::PoolArray<ModuleRelationList> * p = (Util::PoolArray<ModuleRelationList> *)v_[0]; p->Util::PoolArray<ModuleRelationList>::PushBack(); }
void emit_NGWAD02_57(void **v_) { Util::StackPoolArray<ModuleReference> * p = (Util::StackPoolArray<ModuleReference> *)v_[0]; int a0 = *(int *)v_[1]; ::new (p) Util::StackPoolArray<ModuleReference>(a0); }
void emit_NGWAD02_58(void **v_) { Util::StackPoolArray<ModuleRelationList> * p = (Util::StackPoolArray<ModuleRelationList> *)v_[0]; int a0 = *(int *)v_[1]; ::new (p) Util::StackPoolArray<ModuleRelationList>(a0); }
void emit_NGWAD02_59(Util::StackPoolArray<int> *p, int a0) { ::new (p) Util::StackPoolArray<int>(a0); }
void emit_NGWAD02_60(Util::StackPoolArray<int *> *p, int a0) { ::new (p) Util::StackPoolArray<int *>(a0); }
void emit_NGWAD02_61(void **v_) { Util::StackPoolArray<ModuleReference> * p = (Util::StackPoolArray<ModuleReference> *)v_[0]; p->Util::StackPoolArray<ModuleReference>::~StackPoolArray(); }
void emit_NGWAD02_62(void **v_) { Util::StackPoolArray<ModuleRelationList> * p = (Util::StackPoolArray<ModuleRelationList> *)v_[0]; p->Util::StackPoolArray<ModuleRelationList>::~StackPoolArray(); }
void emit_NGWAD02_63(Util::StackPoolArray<int *> *p) { p->Util::StackPoolArray<int *>::~StackPoolArray(); }
void emit_NGWAD02_64(const Util::PoolListBase *p) { p->Util::PoolListBase::Empty(); }
void emit_NGWAD02_65(const Util::PoolList<Scaleform::ViewNode *>::ConstIterator *p, const Util::PoolList<Scaleform::ViewNode *>::ConstIterator &a0) { p->Util::PoolList<Scaleform::ViewNode *>::ConstIterator::operator!=(a0); }
void emit_NGWAD02_66(const Util::PoolList<Scaleform::SFEventNode *>::ConstIterator *p, const Util::PoolList<Scaleform::SFEventNode *>::ConstIterator &a0) { p->Util::PoolList<Scaleform::SFEventNode *>::ConstIterator::operator!=(a0); }
void emit_NGWAD02_67(const Util::PoolList<Scaleform::SFCallbackNode *>::ConstIterator *p, const Util::PoolList<Scaleform::SFCallbackNode *>::ConstIterator &a0) { p->Util::PoolList<Scaleform::SFCallbackNode *>::ConstIterator::operator!=(a0); }
void emit_NGWAD02_68(Util::PoolList<Scaleform::ViewNode *>::Iterator *p) { p->Util::PoolList<Scaleform::ViewNode *>::Iterator::operator++(); }
void emit_NGWAD02_69(Util::PoolList<Scaleform::SFEventNode *>::Iterator *p) { p->Util::PoolList<Scaleform::SFEventNode *>::Iterator::operator++(); }
void emit_NGWAD02_70(Util::PoolList<Scaleform::SFCallbackNode *>::Iterator *p) { p->Util::PoolList<Scaleform::SFCallbackNode *>::Iterator::operator++(); }
void emit_NGWAD02_71(const Util::PoolList<Scaleform::ViewNode *>::Iterator *p) { p->Util::PoolList<Scaleform::ViewNode *>::Iterator::operator*(); }
void emit_NGWAD02_72(const Util::PoolList<Scaleform::SFEventNode *>::Iterator *p) { p->Util::PoolList<Scaleform::SFEventNode *>::Iterator::operator*(); }
void emit_NGWAD02_73(const Util::PoolList<Scaleform::SFCallbackNode *>::Iterator *p) { p->Util::PoolList<Scaleform::SFCallbackNode *>::Iterator::operator*(); }
void emit_NGWAD02_74(const Util::PoolList<Scaleform::MovieNode *> *p) { p->Util::PoolList<Scaleform::MovieNode *>::GetPool(); }
void emit_NGWAD02_75(const Util::PoolList<Scaleform::TextureNode *> *p) { p->Util::PoolList<Scaleform::TextureNode *>::GetPool(); }
void emit_NGWAD02_76(const Util::PoolList<Scaleform::ViewNode *> *p) { p->Util::PoolList<Scaleform::ViewNode *>::GetPool(); }
void emit_NGWAD02_77(const Util::PoolList<Scaleform::ScaleformListener *> *p) { p->Util::PoolList<Scaleform::ScaleformListener *>::GetPool(); }
void emit_NGWAD02_78(const Util::PoolList<Scaleform::SFEventNode *> *p) { p->Util::PoolList<Scaleform::SFEventNode *>::GetPool(); }
void emit_NGWAD02_79(const Util::PoolList<Scaleform::SFCallbackNode *> *p) { p->Util::PoolList<Scaleform::SFCallbackNode *>::GetPool(); }
void emit_NGWAD02_80(Util::PoolList<Scaleform::ViewNode *> *p) { p->Util::PoolList<Scaleform::ViewNode *>::Begin(); }
void emit_NGWAD02_81(Util::PoolList<Scaleform::SFEventNode *> *p) { p->Util::PoolList<Scaleform::SFEventNode *>::Begin(); }
void emit_NGWAD02_82(Util::PoolList<Scaleform::SFCallbackNode *> *p) { p->Util::PoolList<Scaleform::SFCallbackNode *>::Begin(); }
void emit_NGWAD02_83(Util::PoolList<Scaleform::ViewNode *> *p) { p->Util::PoolList<Scaleform::ViewNode *>::End(); }
void emit_NGWAD02_84(Util::PoolList<Scaleform::SFEventNode *> *p) { p->Util::PoolList<Scaleform::SFEventNode *>::End(); }
void emit_NGWAD02_85(Util::PoolList<Scaleform::SFCallbackNode *> *p) { p->Util::PoolList<Scaleform::SFCallbackNode *>::End(); }
void emit_NGWAD02_86(void **v_) { Util::PoolAllocator<ModuleRelationNode> * p = (Util::PoolAllocator<ModuleRelationNode> *)v_[0]; p->Util::PoolAllocator<ModuleRelationNode>::Alloc(); }
void emit_NGWAD02_87(Graphics::Node *p) { p->Graphics::Node::Detach(); }
void emit_NGWAD02_88(GRenderer *p) { p->GRenderer::~GRenderer(); }
void emit_NGWAD02_89(GRendererWiiImpl::GFxFillStyle *p, GTexture *a0, const GRenderer::Cxform &a1) { p->GRendererWiiImpl::GFxFillStyle::SetBitmapText(a0, a1); }
void emit_NGWAD02_90(System::Time *p) { ::new (p) System::Time(); }
void emit_NGWAD02_91(System::JobProcessor *p) { p->System::JobProcessor::~JobProcessor(); }
void emit_NGWAD02_92(FontModule *p) { p->FontModule::~FontModule(); }
void emit_NGWAD02_93(UI::Font *p) { p->UI::Font::~Font(); }
void emit_NGWAD02_94(Sext::ImmediateVertex *p, float a0, float a1, float a2, unsigned int a3, float a4, float a5) { p->Sext::ImmediateVertex::Assign(a0, a1, a2, a3, a4, a5); }
void emit_NGWAD02_95(Util::PoolListBase *p) { p->Util::PoolListBase::PopFront(); }
void emit_NGWAD02_96(Util::PoolListBase *p) { p->Util::PoolListBase::PushBack(); }
void emit_NGWAD02_97(Loader::DomainDirMemCB *p) { p->Loader::DomainDirMemCB::~DomainDirMemCB(); }
void emit_NGWAD02_98(Graphics::SceneGraphModule *p) { p->Graphics::SceneGraphModule::~SceneGraphModule(); }
void emit_NGWAD02_99(MathModule *p) { p->MathModule::~MathModule(); }
void emit_NGWAD02_100(Memory::AllocModule *p) { p->Memory::AllocModule::~AllocModule(); }
void emit_NGWAD02_101(PhysicsModule *p) { p->PhysicsModule::~PhysicsModule(); }
void emit_NGWAD02_102(hkGeometry *p) { p->hkGeometry::~hkGeometry(); }
void emit_NGWAD02_103(TrianglePointCollector *p) { p->TrianglePointCollector::~TrianglePointCollector(); }
void emit_NGWAD02_104(HavokModule *p) { p->HavokModule::~HavokModule(); }
void emit_NGWAD02_105(GFxFSCommandHandler *p) { p->GFxFSCommandHandler::~GFxFSCommandHandler(); }
void emit_NGWAD02_106(GFxFileOpener *p) { p->GFxFileOpener::~GFxFileOpener(); }
void emit_NGWAD02_107(GFile *p) { p->GFile::~GFile(); }
void emit_NGWAD02_108(Scaleform::MemCB_ScaleformAllocMemory *p) { p->Scaleform::MemCB_ScaleformAllocMemory::~MemCB_ScaleformAllocMemory(); }
void emit_NGWAD02_109(Scaleform::HeapAllocator *p) { p->Scaleform::HeapAllocator::~HeapAllocator(); }
void emit_NGWAD02_110(GFxActionControl *p) { p->GFxActionControl::~GFxActionControl(); }
void emit_NGWAD02_111(Util::PoolList<Scaleform::ViewNode *>::Iterator *p, const Util::PoolList<Scaleform::ViewNode *>::Iterator &a0) { p->Util::PoolList<Scaleform::ViewNode *>::Iterator::operator=(a0); }
void emit_NGWAD02_112(GFxTranslator *p) { p->GFxTranslator::~GFxTranslator(); }
void emit_NGWAD02_113(Graphics::ScaleformInternalEntity *p) { p->Graphics::ScaleformInternalEntity::~ScaleformInternalEntity(); }
void emit_NGWAD02_114(GFxImageCreator *p) { p->GFxImageCreator::~GFxImageCreator(); }
void emit_NGWAD02_115(Util::PoolList<Scaleform::ViewNode *>::Iterator *p, const Util::PoolList<Scaleform::ViewNode *>::Iterator &a0) { ::new (p) Util::PoolList<Scaleform::ViewNode *>::Iterator(a0); }
void emit_NGWAD02_116(Util::PoolList<Scaleform::SFEventNode *>::Iterator *p, const Util::PoolList<Scaleform::SFEventNode *>::Iterator &a0) { ::new (p) Util::PoolList<Scaleform::SFEventNode *>::Iterator(a0); }
void emit_NGWAD02_117(Util::PoolList<Scaleform::SFCallbackNode *>::Iterator *p, const Util::PoolList<Scaleform::SFCallbackNode *>::Iterator &a0) { ::new (p) Util::PoolList<Scaleform::SFCallbackNode *>::Iterator(a0); }
void emit_NGWAD02_118(Scaleform::SFRenderModule *p) { p->Scaleform::SFRenderModule::~SFRenderModule(); }
void emit_NGWAD02_119(Scaleform::SFUpdateModule *p) { p->Scaleform::SFUpdateModule::~SFUpdateModule(); }
void emit_NGWAD02_120(GTexture *p) { p->GTexture::~GTexture(); }
void emit_NGWAD02_121(GRendererWii *p) { p->GRendererWii::~GRendererWii(); }
void emit_NGWAD02_122(CoreTaskingModule *p) { p->CoreTaskingModule::~CoreTaskingModule(); }
void emit_NGWAD02_123(System::GameWindowModule *p) { p->System::GameWindowModule::~GameWindowModule(); }
void emit_NGWAD02_124(System::Module::EventSet *p, const System::Module::EventSet *q) { *p = *q; }
void emit_NGWAD02_125(HomeMenu::HomeMenuModule *p) { p->HomeMenu::HomeMenuModule::~HomeMenuModule(); }
void emit_NGWAD02_126(TaskingModule *p) { p->TaskingModule::~TaskingModule(); }
void emit_NGWAD02_127(TimeModule *p) { p->TimeModule::~TimeModule(); }
void emit_NGWAD02_128(Test::TestSuite *p) { p->Test::TestSuite::~TestSuite(); }
void emit_NGWAD02_129(UI::FontAssetSchema *p) { p->UI::FontAssetSchema::~FontAssetSchema(); }
void emit_NGWAD02_130(UI::FontSchema *p) { p->UI::FontSchema::~FontSchema(); }
void emit_NGWAD02_131(UI::FontAssetBlobEntity *p) { p->UI::FontAssetBlobEntity::~FontAssetBlobEntity(); }
void emit_NGWAD02_132(World::StringsAssetSchema *p) { p->World::StringsAssetSchema::~StringsAssetSchema(); }
void emit_NGWAD02_133(World::StringsAssetBlobEntity *p) { p->World::StringsAssetBlobEntity::~StringsAssetBlobEntity(); }
void emit_NGWAD02_134(UtilModule *p) { p->UtilModule::~UtilModule(); }
void emit_NGWAD02_135(CinematicModule *p) { p->CinematicModule::~CinematicModule(); }
void emit_NGWAD02_136(EntityModule *p) { p->EntityModule::~EntityModule(); }
void emit_NGWAD02_137(WorldModule *p) { p->WorldModule::~WorldModule(); }
void emit_NGWAD02_138(GlobalsPrivate::GlobalsModule *p) { p->GlobalsPrivate::GlobalsModule::~GlobalsModule(); }
void emit_NGWAD02_139(Scaleform::CustomImageCreator *p) { p->Scaleform::CustomImageCreator::~CustomImageCreator(); }
void emit_NGWAD02_140(Scaleform::CustomTranslator *p) { p->Scaleform::CustomTranslator::~CustomTranslator(); }
void emit_NGWAD02_141(Scaleform::CustomCommandHandler *p) { p->Scaleform::CustomCommandHandler::~CustomCommandHandler(); }
void emit_NGWAD02_142(hkPoolMemoryHI *p) { p->hkPoolMemoryHI::~hkPoolMemoryHI(); }
#pragma dont_inline reset
