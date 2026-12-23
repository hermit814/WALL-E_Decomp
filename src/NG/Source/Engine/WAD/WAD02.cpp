// Unity build: the original WAD02.cpp pulls the files below into one translation unit.
#define UNIT_NGWAD02
#define INLINE_DTORS
#include "walle/types.h"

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
struct VObj_0_2_663C { virtual void f0(); virtual void f1(); virtual void f2(); };
struct VObj_C_40_DCF2 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(GFxMouseEvent *); };
struct VObj_C_5_005A { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(); };
struct VObj_C_8_E8EA { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(int); };
struct VObj_4_3_663C { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); };
struct VObj_4_4_663C { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); };
struct VObj_4_5_663C { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); };
extern "C" void AXSetMasterVolume(unsigned short);
namespace Video { void AddCinematic(Video::ICinematicElement *); }
namespace World { void AddEntity(World::EntityHandleBase *); }
namespace PerfAnalyzer { void AddPassTriangles(int, int); }
namespace Graphics { namespace SceneGraph { void AddRenderScene(Graphics::Scene *); } }
namespace Graphics { namespace SceneGraph { void AddUpdateScene(Graphics::Scene *); } }
namespace PerfAnalyzer { void AddViewTriangles(int, int); }
namespace GMemory { void *AllocAligned(unsigned long, unsigned long, unsigned long); }
namespace Memory { void *AllocGlobalHeap(unsigned long, Memory::GlobalHeapEnum, eMemMgrTag, bool); }
namespace Memory { void *AllocGlobalHeap(unsigned long, Memory::GlobalHeapEnum, unsigned long, eMemMgrTag, bool); }
namespace Memory { void *AllocPhysicalMemory(int, int, Memory::PhysicalMemoryPool); }
namespace GMemory { void *Alloc(unsigned long); }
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
namespace Memory { Memory::StaticStackAllocator *GetThreadStackAllocator(); }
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
namespace HomeMenu { void PollPad(); }
namespace OSWii { void PowerCallback(); }
namespace OSWii { void ProcessShutdown(); }
namespace  { void RefInvert(Math::Matrix43 &, const Math::Matrix43 &, Math::HintInvertibleEnum); }
namespace Video { void RemoveCinematic(Video::ICinematicElement *); }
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
namespace Memory { extern Memory::AbstractAllocator aaEntityPool; }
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
namespace World { namespace WorldPrivate { extern int hackTestDeactivation; } }
extern int havokAllocs[2][5];
extern int havokIndex;
extern HavokModule havokmod;
namespace HomeMenu { extern void (*hbmDisabledCB)(); }
namespace HomeMenu { extern unk::FileHandleData hbmFileInfo; }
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
namespace World { namespace WorldPrivate { extern Graphics::Scene *primaryScene; } }
namespace Debug { extern Debug::QuaternionFormatter quaternionFormatter; }
namespace hkBaseSystem { int quit(); }
namespace World { extern World::Schema *rawBlobSchema; }
namespace Scaleform { extern Scaleform::SFRenderModule rendMod; }
namespace Memory { extern SingleBufferAllocator renderFrameAllocator; }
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
namespace World { namespace WorldPrivate { extern unk::PoolArray schemas; } }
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
namespace World { extern World::Schema *staticGeometrySchema; }
namespace StringsAssetBlobNS { extern World::StringsAssetSchema stringsAssetSchema; }
extern "C" unsigned long strlen(const char *);
namespace std { template<class T0> void swap(int &, int &); }
extern Test::TestSuite testSuite;
namespace World { extern World::Schema *textureResourceSchema; }
namespace World { extern World::Schema *triggerSchema; }
namespace Graphics { namespace PostRenderChannel { extern int uniqueValue0; } }
namespace Graphics { namespace Channel { extern int uniqueValue0; } }
namespace World { extern World::Schema *unknownThingSchema; }
namespace OSWii { extern void (*unpauseSoundCB)(); }
namespace Scaleform { extern Scaleform::SFUpdateModule updMod; }
namespace Memory { extern SingleBufferAllocator updateFrameAllocator; }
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
struct VObj_C_17_C9E8 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(char *, int *); };
struct VObj_C_17_8AB3 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(char *, int *, int, int); };
struct VObj_4_6_0EE5 { char pad[4]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(Graphics::Scene *, UI::Font::Batch *); };
namespace Graphics { namespace SceneGraph { void AttachTemporaryNode(Graphics::Node *, void (*)(Graphics::Node *)); } }
namespace  { void CommitSchemas(); }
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
namespace PerfAnalyzer { void PauseCPUTime(int); }
namespace HomeMenu { void *ReadDvdFile(const char *, unsigned long *); }
namespace Memory { void *ReallocGlobalHeap(void *, unsigned long, Memory::GlobalHeapEnum, eMemMgrTag); }
namespace GMemory { void *Realloc(void *, unsigned long); }
namespace Loader { void RegisterDomainUIDDirectory(Domains::MemHandle *, int); }
namespace World { void RemoveEntity(World::EntityHandleBase *); }
namespace Graphics { namespace SceneGraph { void RemoveRenderScene(Graphics::Scene *); } }
namespace UI { void RenderText(Graphics::Scene *, const UI::RenderTextArgs &, const char *); }
extern "C" unsigned int SCCheckStatus(void);
extern "C" unsigned char SCGetLanguage(void);
namespace Math { void SafeNormalizeInternal(Math::Matrix33 &, const Math::Matrix33 &, const Math::Matrix33 &, float); }
namespace Math { void SafeNormalize(Math::Matrix43 &, const Math::Matrix43 &, const Math::Matrix33 &, float); }
extern "C" void SetBitmapText__Q216GRendererWiiImpl12GFxFillStyleFP8GTextureRCQ29GRenderer6Cxform(void *, void *, void *);
namespace Math { void Slerp(Math::Quaternion &, const Math::Quaternion &, const Math::Quaternion &, float); }
namespace PerfAnalyzer { void StartCPUTime(int); }
namespace PerfAnalyzer { void StartFrameTime(); }
namespace PerfAnalyzer { void StartGPUTime(); }
namespace PerfAnalyzer { void StopFrameTime(); }
namespace PerfAnalyzer { void StopGPUTime(); }
namespace Memory { extern TagLookup TagLookupTable[133]; }
namespace PerfAnalyzer { void UnpauseCPUTime(int); }
extern "C" long WPADProbe(long, void *);
namespace OSWii { WiiDVDError WaitForGoodDVDState(DVDFileInfo *, bool); }
extern "C" void *__ct__10GImageInfoFP6GImage(void *, void *);
extern "C" void *__ct__10GImageInfoFP8GTextureUiUi(void *, void *, unsigned int, unsigned int);
extern "C" void *__ct__11hkpBoxShapeFRC9hkVector4f(void *, void *, float);
extern "C" void *__ct__12hkpRigidBodyFRC17hkpRigidBodyCinfo(void *, void *);
extern "C" void *__ct__13hkpWorldCinfoFv(void *);
extern "C" void *__ct__14hkpSphereShapeFf(void *, float);
extern "C" void *__ct__15hkpCapsuleShapeFRC9hkVector4RC9hkVector4f(void *, void *, void *, float);
extern "C" void *__ct__16hkpCylinderShapeFRC9hkVector4RC9hkVector4ff(void *, void *, void *, float, float);
extern "C" void *__ct__17hkpRigidBodyCinfoFv(void *);
extern "C" void *__ct__22hkpHingeConstraintDataFv(void *);
extern "C" void *__ct__Q29Scaleform11CoordinatorFv(void *);
extern "C" void *__dt__17GRefCountBaseImplFv(void *, int);
extern "C" void *__dt__Q29Scaleform8ViewNodeFv(void *, int);
extern "C" int __float_nan;
extern "C" int __fpclassifyf(float);
extern "C" int __vt__16GTextureImplNode[];
extern "C" int __vt__20NPCEvePointCollector[];
extern "C" int __vt__24NPCChargerPointCollector[];
extern "C" int __vt__32TriggerIdentifyingPointCollector[];
extern "C" int __vt__Q25World6Entity[];
extern "C" int __vt__Q29Scaleform10FileOpener[];
extern "C" double acos(double);
extern "C" double asin(double);
extern "C" double atan2(double, double);
namespace Domains { extern System::Module *blobloidModule; }
namespace Graphics { extern System::Module *buildMemoryModule; }
namespace Video { extern System::Module *cinematicModule; }
namespace Basic { extern System::Module *colorModule; }
namespace IO { extern System::Module *consolePadModule; }
namespace Overseer { extern System::Module *coordinatorModule; }
namespace Domains { extern System::Module *domainModule; }
namespace Graphics { extern System::Module *effectModule; }
namespace World { extern System::Module *entityModule; }

namespace Globals { extern System::Module *globalsModule; }
extern "C" int hkConvexShapeDefaultRadius;
namespace IO { extern System::Module *lfstreamModule; }
namespace Loader { extern System::Module *lsPoolModule; }
namespace Math { extern System::Module *mathModule; }
namespace IO { extern System::Module *mediaDeviceLFSModule; }
namespace IO { extern System::Module *mediaModule; }
extern "C" void *memmove(void *, const void *, unsigned long);
namespace World { extern World::ModelInstanceArticlePool modelInstanceArticlePool; }
namespace Loader { extern System::Module *mstQueryModule; }
namespace IO { extern System::Module *padModule; }
namespace Physics { extern System::Module *physicsModule; }
namespace Graphics { extern System::Module *primitiveModule; }
namespace Graphics { extern System::Module *renderModule; }
namespace Graphics { extern System::Module *renderStateModule; }
namespace Graphics { extern System::Module *samplerModule; }
namespace Overseer { extern System::Module *scadMgrModule; }
extern System::ModuleRegistrator sceneGraphModReg;
namespace Graphics { extern System::Module *sceneGraphModule; }
namespace Graphics { extern System::Module *sceneModule; }
namespace hkpInertiaTensorComputer { int setShapeVolumeMassProperties(const hkpShape *, float, hkpRigidBodyCinfo &); }
namespace Scaleform { extern System::Module *sfRenderModule; }
namespace Scaleform { extern System::Module *sfUpdateModule; }
extern "C" char *strcat(char *, const char *);
extern "C" int strcmp(const char *, const char *);
extern "C" char *strcpy(char *, const char *);
namespace IO { extern System::Module *systemCacheModule; }
namespace Graphics { namespace Channel { extern int uniqueValue1; } }
namespace Util { extern System::Module *utilModule; }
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
// __dt__Q26Loader14DomainDirMemCBFv: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x80283414, size 0x334
// __dt__Q28Graphics16SceneGraphModuleFv: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x80288BA0, size 0x334
// TODO: __dt__Q22IO8LFDeviceFv

// 0x80289A84, size 0x334
// __dt__Q219@unnamed@WAD02_cpp@10MathModuleFv: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x8028C990, size 0x334
// __dt__Q26Memory11AllocModuleFv: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x80291EB0, size 0x30C
// __dt__Q219@unnamed@WAD02_cpp@13PhysicsModuleFv: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x80292938, size 0x4EC
// TODO: __dt__10hkGeometryFv

// 0x80293480, size 0x944
// __dt__22TrianglePointCollectorFv: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x80295B74, size 0x30C
// __dt__11HavokModuleFv: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x8029A7F8, size 0x58
// TODO: __dt__24GRefCountBase<8GFxState>Fv

// 0x8029A8AC, size 0x60
// __dt__19GFxFSCommandHandlerFv: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x8029AA88, size 0x60
// __dt__13GFxFileOpenerFv: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x8029B2E4, size 0x58
// TODO: __dt__21GRefCountBase<5GFile>Fv

// 0x8029B33C, size 0x5C
// __dt__5GFileFv: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x8029D028, size 0x30C
// __dt__Q29Scaleform26MemCB_ScaleformAllocMemoryFv: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x8029E434, size 0x30C
// __dt__Q29Scaleform13HeapAllocatorFv: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x8029E740, size 0x60
// __dt__16GFxActionControlFv: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x8029FAE0, size 0xC
// TODO: __as__Q34Util32PoolList<PQ29Scaleform8ViewNode>8IteratorFRCQ34Util32PoolList<PQ29Scaleform8ViewNode>8Iterator

// 0x8029FB04, size 0x60
// __dt__13GFxTranslatorFv: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x802A01BC, size 0x30C
// __dt__Q28Graphics23ScaleformInternalEntityFv: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x802A1F44, size 0x60
// __dt__15GFxImageCreatorFv: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x802A2AF8, size 0xC
// TODO: __ct__Q34Util32PoolList<PQ29Scaleform8ViewNode>8IteratorFRCQ34Util32PoolList<PQ29Scaleform8ViewNode>8Iterator

// 0x802A5240, size 0xC
// TODO: __ct__Q34Util36PoolList<PQ29Scaleform11SFEventNode>8IteratorFRCQ34Util36PoolList<PQ29Scaleform11SFEventNode>8Iterator

// 0x802A52F4, size 0xC
// TODO: __ct__Q34Util39PoolList<PQ29Scaleform14SFCallbackNode>8IteratorFRCQ34Util39PoolList<PQ29Scaleform14SFCallbackNode>8Iterator

// 0x802A71C4, size 0x30C
// __dt__Q29Scaleform14SFRenderModuleFv: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x802A7838, size 0x30C
// __dt__Q29Scaleform14SFUpdateModuleFv: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x802AA1B8, size 0x58
// TODO: __dt__24GRefCountBase<8GTexture>Fv

// 0x802AA210, size 0x5C
// __dt__8GTextureFv: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x802AA828, size 0x134
// TODO: __dt__11GTextureWiiFv

// 0x802AD484, size 0x58
// TODO: __dt__25GRefCountBase<9GRenderer>Fv

// 0x802AD538, size 0x60
// __dt__12GRendererWiiFv: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x802AD598, size 0x30C
// __dt__Q219@unnamed@WAD02_cpp@17CoreTaskingModuleFv: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x802ADC5C, size 0x30C
// TODO: __dt__Q36System16CoreJobProcessor4SlotFv

// 0x802AF544, size 0x30C
// __dt__Q26System16GameWindowModuleFv: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x802B0564, size 0x24
// __as__Q36System6Module8EventSetFRCQ36System6Module8EventSet: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x802B425C, size 0x30C
// __dt__Q28HomeMenu14HomeMenuModuleFv: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x802B54DC, size 0x30C
// __dt__Q219@unnamed@WAD02_cpp@13TaskingModuleFv: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x802B5FA4, size 0x30C
// __dt__Q219@unnamed@WAD02_cpp@10TimeModuleFv: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x802B632C, size 0x30C
// __dt__Q24Test9TestSuiteFv: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x802B6644, size 0x30C
// __dt__Q22UI15FontAssetSchemaFv: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x802B6950, size 0x30C
// __dt__Q22UI10FontSchemaFv: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x802B7348, size 0x324
// __dt__Q22UI19FontAssetBlobEntityFv: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x802B93B8, size 0x30C
// __dt__Q25World18StringsAssetSchemaFv: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x802B99BC, size 0x324
// __dt__Q25World22StringsAssetBlobEntityFv: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x802BB464, size 0x30C
// __dt__Q219@unnamed@WAD02_cpp@10UtilModuleFv: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x802BB778, size 0x30C
// __dt__Q219@unnamed@WAD02_cpp@15CinematicModuleFv: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x802BBFA0, size 0x30C
// __dt__Q219@unnamed@WAD02_cpp@12EntityModuleFv: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x802BC8E8, size 0x30C
// __dt__Q219@unnamed@WAD02_cpp@11WorldModuleFv: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x802BDEDC, size 0x30C
// __dt__Q214GlobalsPrivate13GlobalsModuleFv: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x802C451C, size 0x64
// __dt__Q29Scaleform18CustomImageCreatorFv: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x802C4580, size 0x64
// __dt__Q29Scaleform16CustomTranslatorFv: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x802C45E4, size 0x64
// __dt__Q29Scaleform20CustomCommandHandlerFv: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x802C4648, size 0x64
// TODO: __dt__14hkPoolMemoryHIFv

// 0x802C5ABC, size 0x10
// TODO: __ct__Q219@unnamed@WAD02_cpp@12EventBindingFv

// 0x802C5ADC, size 0x8
// TODO: @152@sfPlayerStateChanged__Q29Scaleform14SFRenderModuleFQ29Scaleform14eSFPlayerState

// 0x802C5AE4, size 0x8
// TODO: @152@sfPlayerStateChanged__Q29Scaleform14SFUpdateModuleFQ29Scaleform14eSFPlayerState


// Functions that only exist as inline definitions in the class. Calling them
// here makes the compiler emit them, as the original unit did.
#pragma dont_inline on
void emit_NGWAD02_0(Loader::DomainDirMemCB *p) { p->Loader::DomainDirMemCB::~DomainDirMemCB(); }
void emit_NGWAD02_1(Graphics::SceneGraphModule *p) { p->Graphics::SceneGraphModule::~SceneGraphModule(); }
void emit_NGWAD02_2(MathModule *p) { p->MathModule::~MathModule(); }
void emit_NGWAD02_3(Memory::AllocModule *p) { p->Memory::AllocModule::~AllocModule(); }
void emit_NGWAD02_4(PhysicsModule *p) { p->PhysicsModule::~PhysicsModule(); }
void emit_NGWAD02_5(TrianglePointCollector *p) { p->TrianglePointCollector::~TrianglePointCollector(); }
void emit_NGWAD02_6(HavokModule *p) { p->HavokModule::~HavokModule(); }
void emit_NGWAD02_7(GFxFSCommandHandler *p) { p->GFxFSCommandHandler::~GFxFSCommandHandler(); }
void emit_NGWAD02_8(GFxFileOpener *p) { p->GFxFileOpener::~GFxFileOpener(); }
void emit_NGWAD02_9(GFile *p) { p->GFile::~GFile(); }
void emit_NGWAD02_10(Scaleform::MemCB_ScaleformAllocMemory *p) { p->Scaleform::MemCB_ScaleformAllocMemory::~MemCB_ScaleformAllocMemory(); }
void emit_NGWAD02_11(Scaleform::HeapAllocator *p) { p->Scaleform::HeapAllocator::~HeapAllocator(); }
void emit_NGWAD02_12(GFxActionControl *p) { p->GFxActionControl::~GFxActionControl(); }
void emit_NGWAD02_13(GFxTranslator *p) { p->GFxTranslator::~GFxTranslator(); }
void emit_NGWAD02_14(Graphics::ScaleformInternalEntity *p) { p->Graphics::ScaleformInternalEntity::~ScaleformInternalEntity(); }
void emit_NGWAD02_15(GFxImageCreator *p) { p->GFxImageCreator::~GFxImageCreator(); }
void emit_NGWAD02_16(Scaleform::SFRenderModule *p) { p->Scaleform::SFRenderModule::~SFRenderModule(); }
void emit_NGWAD02_17(Scaleform::SFUpdateModule *p) { p->Scaleform::SFUpdateModule::~SFUpdateModule(); }
void emit_NGWAD02_18(GTexture *p) { p->GTexture::~GTexture(); }
void emit_NGWAD02_19(GRendererWii *p) { p->GRendererWii::~GRendererWii(); }
void emit_NGWAD02_20(CoreTaskingModule *p) { p->CoreTaskingModule::~CoreTaskingModule(); }
void emit_NGWAD02_21(System::GameWindowModule *p) { p->System::GameWindowModule::~GameWindowModule(); }
void emit_NGWAD02_22(System::Module::EventSet *p, const System::Module::EventSet *q) { *p = *q; }
void emit_NGWAD02_23(HomeMenu::HomeMenuModule *p) { p->HomeMenu::HomeMenuModule::~HomeMenuModule(); }
void emit_NGWAD02_24(TaskingModule *p) { p->TaskingModule::~TaskingModule(); }
void emit_NGWAD02_25(TimeModule *p) { p->TimeModule::~TimeModule(); }
void emit_NGWAD02_26(Test::TestSuite *p) { p->Test::TestSuite::~TestSuite(); }
void emit_NGWAD02_27(UI::FontAssetSchema *p) { p->UI::FontAssetSchema::~FontAssetSchema(); }
void emit_NGWAD02_28(UI::FontSchema *p) { p->UI::FontSchema::~FontSchema(); }
void emit_NGWAD02_29(UI::FontAssetBlobEntity *p) { p->UI::FontAssetBlobEntity::~FontAssetBlobEntity(); }
void emit_NGWAD02_30(World::StringsAssetSchema *p) { p->World::StringsAssetSchema::~StringsAssetSchema(); }
void emit_NGWAD02_31(World::StringsAssetBlobEntity *p) { p->World::StringsAssetBlobEntity::~StringsAssetBlobEntity(); }
void emit_NGWAD02_32(UtilModule *p) { p->UtilModule::~UtilModule(); }
void emit_NGWAD02_33(CinematicModule *p) { p->CinematicModule::~CinematicModule(); }
void emit_NGWAD02_34(EntityModule *p) { p->EntityModule::~EntityModule(); }
void emit_NGWAD02_35(WorldModule *p) { p->WorldModule::~WorldModule(); }
void emit_NGWAD02_36(GlobalsPrivate::GlobalsModule *p) { p->GlobalsPrivate::GlobalsModule::~GlobalsModule(); }
void emit_NGWAD02_37(Scaleform::CustomImageCreator *p) { p->Scaleform::CustomImageCreator::~CustomImageCreator(); }
void emit_NGWAD02_38(Scaleform::CustomTranslator *p) { p->Scaleform::CustomTranslator::~CustomTranslator(); }
void emit_NGWAD02_39(Scaleform::CustomCommandHandler *p) { p->Scaleform::CustomCommandHandler::~CustomCommandHandler(); }
void emit_NGWAD02_40(Debug::QuaternionFormatter *p) { p->Debug::QuaternionFormatter::~QuaternionFormatter(); }
void emit_NGWAD02_41(long a0, DVDFileInfo *a1) { IO::LFDevice::FileHandleData::DvdCallback(a0, a1); }
void emit_NGWAD02_42(IO::LFDeviceFactory *p) { p->IO::LFDeviceFactory::~LFDeviceFactory(); }
void emit_NGWAD02_43(IO::LFDeviceModule *p) { p->IO::LFDeviceModule::~LFDeviceModule(); }
void emit_NGWAD02_44(IO::FileDeviceFactory *p) { p->IO::FileDeviceFactory::~FileDeviceFactory(); }
void emit_NGWAD02_45(SimWorldSentry *p) { new (p) SimWorldSentry(); }
void emit_NGWAD02_46(hkArray<hkVector4> *p) { p->hkArray<hkVector4>::~hkArray(); }
void emit_NGWAD02_47(hkArray<hkpShapeShrinker::ShapeCache> *p) { p->hkArray<hkpShapeShrinker::ShapeCache>::~hkArray(); }
void emit_NGWAD02_48(hkStepInfo *p) { new (p) hkStepInfo(); }
void emit_NGWAD02_49(GRefCountBaseImpl *p, unsigned int a0) { p->GRefCountBaseImpl::Release(a0); }
void emit_NGWAD02_50(GPtr<GFxRenderConfig> *p) { p->GPtr<GFxRenderConfig>::~GPtr(); }
void emit_NGWAD02_51(GPtr<Scaleform::FileOpener> *p) { p->GPtr<Scaleform::FileOpener>::~GPtr(); }
void emit_NGWAD02_52(GPtr<Scaleform::CustomCommandHandler> *p) { p->GPtr<Scaleform::CustomCommandHandler>::~GPtr(); }
void emit_NGWAD02_53(GPtr<Scaleform::CustomTranslator> *p) { p->GPtr<Scaleform::CustomTranslator>::~GPtr(); }
void emit_NGWAD02_54(GPtr<GFxFontMap> *p) { p->GPtr<GFxFontMap>::~GPtr(); }
void emit_NGWAD02_55(GPtr<GRendererWii> *p) { p->GPtr<GRendererWii>::~GPtr(); }
void emit_NGWAD02_56(GPtr<Scaleform::CustomImageCreator> *p) { p->GPtr<Scaleform::CustomImageCreator>::~GPtr(); }
void emit_NGWAD02_57(GPtr<GFxFontLib> *p) { p->GPtr<GFxFontLib>::~GPtr(); }
void emit_NGWAD02_58(GPtr<GFxMovieView> *p) { p->GPtr<GFxMovieView>::~GPtr(); }
void emit_NGWAD02_59(GFxState *p) { p->GFxState::~GFxState(); }
void emit_NGWAD02_60(const Util::PoolListBase *p) { p->Util::PoolListBase::Empty(); }
void emit_NGWAD02_61(Graphics::Node *p) { p->Graphics::Node::Detach(); }
void emit_NGWAD02_62(GRenderer *p) { p->GRenderer::~GRenderer(); }
void emit_NGWAD02_63(GRendererWiiImpl::GFxFillStyle *p, GTexture *a0, const GRenderer::Cxform &a1) { p->GRendererWiiImpl::GFxFillStyle::SetBitmapText(a0, a1); }
void emit_NGWAD02_64(System::JobProcessor *p) { p->System::JobProcessor::~JobProcessor(); }
void emit_NGWAD02_65(FontModule *p) { p->FontModule::~FontModule(); }
void emit_NGWAD02_66(UI::Font *p) { p->UI::Font::~Font(); }
void emit_NGWAD02_67(Sext::ImmediateVertex *p, float a0, float a1, float a2, unsigned int a3, float a4, float a5) { p->Sext::ImmediateVertex::Assign(a0, a1, a2, a3, a4, a5); }
void emit_NGWAD02_68(Util::PoolListBase *p) { p->Util::PoolListBase::PopFront(); }
void emit_NGWAD02_69(Util::PoolListBase *p) { p->Util::PoolListBase::PushBack(); }
#pragma dont_inline reset
