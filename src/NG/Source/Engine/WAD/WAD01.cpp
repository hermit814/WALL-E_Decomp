// Unity build: the original WAD01.cpp pulls the files below into one translation unit.
#define UNIT_NGWAD01
#define INLINE_DTORS
#include "walle/types.h"



// Functions and globals defined in other units, or later in this one
struct VObj_0_1_6D01 { virtual void f0(); virtual void f1(void *); };
struct VObj_0_1_663C { virtual void f0(); virtual void f1(); };
struct VObj_0_15_10AE { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual int f15(int *); };
struct VObj_0_2_663C { virtual void f0(); virtual void f1(); virtual void f2(); };
struct VObj_0_3_10AE { virtual void f0(); virtual void f1(); virtual void f2(); virtual int f3(int *); };
struct VObj_0_3_E8EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(int); };
struct VObj_0_3_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); };
struct VObj_0_4_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); };
struct VObj_0_5_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
struct VObj_0_7_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); };
struct VObj_0_8_10AE { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual int f8(int *); };
namespace Graphics { namespace SceneGraph { void AddRenderScene(Graphics::Scene *); } }
namespace Graphics { namespace SceneGraph { void AddUpdateScene(Graphics::Scene *); } }
namespace Memory { void *AllocGlobalHeap(unsigned long, Memory::GlobalHeapEnum, eMemMgrTag, bool); }
namespace Memory { void *AllocPhysicalMemory(int, int, Memory::PhysicalMemoryPool); }
namespace Graphics { void ApplyMaterialForReceivedShadow(); }
namespace Graphics { namespace SceneGraph { void AttachTemporaryNode(Graphics::Node *, void (*)(Graphics::Node *)); } }
namespace Graphics { namespace RenderState { void BeginRenderMode(); } }
namespace Graphics { namespace Display { void ClearForFMV(); } }
xVec3 ConstructxVec3(float, float, float);
namespace Math { void ConvertOBBToAABB(Math::Vector &, Math::Vector &, const Math::Vector &, const Math::Vector &, const Math::Matrix43 &); }
namespace  { void CreateDisplay(); }
namespace Graphics { namespace PostRenderChannel { void Create(OSThread *, OSThread *); } }
namespace Graphics { namespace Channel { void Create(OSThread *, OSThread *); } }
namespace Math { void Cross(Math::Vector &, const Math::Vector &, const Math::Vector &); }
extern "C" void DCFlushRange(void *, unsigned long);
extern "C" void DCInvalidateRange(void *, unsigned long);
namespace Graphics { namespace PostRenderChannel { void Destroy(); } }
namespace Graphics { namespace Channel { void Destroy(); } }
namespace IO { namespace PadNS { int DeviceSortCompare(const void *, const void *); } }
namespace IO { namespace FileNS { int DeviceSortCompare(const void *, const void *); } }
namespace Graphics { void DoMovieStartCountdown(Graphics::MovieData *); }
namespace Math { float Dot3(const Math::Vector &, const Math::Vector &); }
namespace RomFont { void DrawTextBox(int, int, int, int, const char *); }
namespace Graphics { namespace RenderState { void Flush(); } }
namespace Util { template<class T0, class T1> Graphics::Renderable3D *ForceCast(Graphics::Renderable *); }
namespace Util { template<class T0, class T1> Graphics::TextureRenderTarget *ForceCast(Graphics::RenderTarget *); }
namespace Graphics { void FrameStepBegin(); }
namespace Graphics { void FrameStepEnd(); }
namespace Memory { void FreeGlobalHeap(void *, Memory::GlobalHeapEnum); }
namespace Memory { void FreePhysicalMemory(void *, int, Memory::PhysicalMemoryPool); }
extern "C" void GXClearVtxDesc(void);
extern "C" void GXCopyDisp(void *, unsigned char);
extern "C" void GXCopyTex(void *, unsigned char);
extern "C" unsigned long GXGetTexBufferSize(unsigned short, unsigned short, unsigned long, unsigned char, unsigned char);
extern "C" void GXInitTexObj(void *, const void *, unsigned short, unsigned short, int, int, int, unsigned char);
extern "C" void GXInitTexObjLOD(void *, int, int, float, float, float, unsigned char, unsigned char, int);
extern "C" void GXInvalidateTexAll(void);
extern "C" void GXInvalidateVtxCache(void);
extern "C" void GXLoadTexMtxImm(const void *, unsigned long, int);
extern "C" void GXLoadTexObj(const void *, int);
extern "C" void GXPixModeSync(void);
extern "C" void GXSetAlphaUpdate(unsigned char);
extern "C" void GXSetArray(int, const void *, unsigned char);
extern "C" void GXSetBlendMode(int, int, int, int);
extern "C" void GXSetChanCtrl(int, unsigned char, int, int, unsigned long, int, int);
extern "C" void GXSetColorUpdate(unsigned char);
extern "C" void GXSetCopyClear(_GXColor, unsigned long);
extern "C" void GXSetNumChans(unsigned char);
extern "C" void GXSetNumTevStages(unsigned char);
extern "C" void GXSetNumTexGens(unsigned char);
extern "C" void GXSetProjection(const void *, int);
extern "C" void GXSetScissor(unsigned long, unsigned long, unsigned long, unsigned long);
extern "C" void GXSetTevAlphaIn(int, int, int, int, int);
extern "C" void GXSetTevAlphaOp(int, int, int, int, unsigned char, int);
extern "C" void GXSetTevColorIn(int, int, int, int, int);
extern "C" void GXSetTevColorOp(int, int, int, int, unsigned char, int);
extern "C" void GXSetTevOrder(int, int, int, int);
extern "C" void GXSetTevSwapModeTable(int, int, int, int, int);
extern "C" void GXSetTexCoordGen2(int, int, int, unsigned long, unsigned char, unsigned long);
extern "C" void GXSetTexCopyDst(unsigned short, unsigned short, int, unsigned char);
extern "C" void GXSetTexCopySrc(unsigned short, unsigned short, unsigned short, unsigned short);
extern "C" void GXSetViewport(float, float, float, float, float, float);
extern "C" void GXSetVtxAttrFmt(int, int, int, int, unsigned char);
extern "C" void GXSetVtxDesc(int, int);
extern "C" void GXSetZMode(unsigned char, int, unsigned char);
extern "C" void GXSetZScaleOffset(float, float);
namespace IO { IO::Pad *GetAttachedPadFromPort(unsigned int); }
extern "C" void *GetDirtyDiscCallBack__Q22IO10MediaMogulFv(void);
namespace IO { IO::MediaMogul *GetMediaMogul(); }
namespace Graphics { int GetMovieStartCountdown(Graphics::MovieData *); }
namespace Graphics { Graphics::MovieData *GetMovie(); }
namespace IO { IO::Pad *GetPadFromPort(unsigned int); }
namespace Graphics { namespace Display { _GXRenderModeObj *GetRenderModeObj(); } }
namespace Overseer { Overseer::ScadMgr *GetScadManager(); }
namespace Graphics { namespace Display { int GetScreenHeight(); } }
namespace Graphics { namespace Display { int GetScreenWidth(); } }
namespace Memory { Memory::StaticStackAllocator *GetThreadStackAllocator(); }
namespace Graphics { Graphics::DirSmapLight *HackGetDirSMapLight(Graphics::eLightIndex); }
namespace Graphics { bool HasMovie(); }
namespace Graphics { namespace SamplerState { void InvalidateCache(); } }
namespace Math { void Invert(Math::Matrix43 &, const Math::Matrix43 &, Math::HintOrthonormalEnum); }
namespace Graphics { bool IsMovieFullScreen(); }
namespace Util { template<class T0> bool IsType(unsigned int); }
namespace Util { template<class T0> bool IsType(unsigned int); }
namespace  { void LoadDefaults(int *); }
extern "C" void *MEMFindContainHeap(const void *);
extern "C" void MEMFreeToExpHeap(void *, void *);
extern "C" unsigned long MEMGetSizeForMBlockExpHeap(const void *);
namespace Math { void Max(Math::Vector &, const Math::Vector &, const Math::Vector &); }
namespace Math { void Min(Math::Vector &, const Math::Vector &, const Math::Vector &); }
namespace Math { void MulStream(const Math::Matrix43 *, Math::Matrix43 *, int); }
namespace Math { void Mul(Math::Vector &, const Math::Vector &, const Math::Matrix33 &); }
namespace Math { void Mul(Math::Vector &, const Math::Vector &, const Math::Matrix43 &); }
namespace Math { void Mul(Math::Vector &, const Math::Vector &, float); }
namespace Math { void Mul(Math::Matrix43 &, const Math::Matrix43 &, Math::MatrixOpTranslateEnum, const Math::Vector &); }
namespace Math { void Mul(Graphics::ViewMatrix &, const Math::Matrix43 &, const Graphics::ViewMatrix &); }
extern "C" long NANDClose(void *);
extern "C" long NANDRead(void *, void *, unsigned long);
extern "C" long NANDSeek(void *, long, long);
extern "C" void OSInitMutex(int);
extern "C" void OSLockMutex(int);
extern "C" void OSUnlockMutex(int);
extern "C" void OSYieldThread(void);
extern "C" void PSMTXConcat(void *, void *, void *);
extern "C" void PSMTXMultVec(void *, void *, void *);
extern "C" void PSMTXMultVecSR(void *, void *, void *);
namespace IO { namespace PadNative { void *PadMemAlloc(unsigned long); } }
namespace IO { namespace PadNative { unsigned char PadMemFree(void *); } }
namespace Graphics { Graphics::MovieData *PopMovie(); }
namespace Graphics { namespace SceneGraph { void RemoveRenderScene(Graphics::Scene *); } }
namespace Graphics { namespace SceneGraph { void RenderFrame(); } }
namespace Graphics { namespace RenderState { void SetDefaults(const Graphics::RenderState::RenderStateIDIntPair *, int, bool); } }
namespace Graphics { namespace RenderState { void SetMacro_AlphaBlendDefault(); } }
namespace Graphics { namespace RenderState { void SetMacro_AlphaBlendTransparent(bool); } }
namespace Graphics { void SetSampler(const Graphics::Effect *, const Graphics::Effect::ParamData *, const char *, Graphics::Texture *, Graphics::Renderable3D *); }
namespace Graphics { namespace Display { void SetSuspendAndResume(bool); } }
namespace Graphics { namespace Display { void SetViewport(Graphics::Viewport *); } }
namespace Graphics { void SimpleShadow_CacheInit(Graphics::ShadowSimpleCache *, World::ModelInstanceArticle *, float); }
namespace PerfAnalyzer { void StartCPUTime(int); }
namespace Graphics { void StartRenderThread(); }
namespace PerfAnalyzer { void StartTriangleCount(); }
namespace PerfAnalyzer { void StopCPUTime(int); }
namespace Graphics { void StopRenderThread(); }
namespace PerfAnalyzer { void StopTriangleCount(); }
namespace Math { void Sub(Math::Vector &, const Math::Vector &, const Math::Vector &); }
namespace Memory { void SwapRenderFrameBuffers(); }
namespace  { bool SweptSpherePlaneIntersect(float &, float &, const Math::Vector4 &, const BoundingSphere *, const Math::Vector *); }
namespace Graphics { namespace SceneGraph { void TailDetachNode(Graphics::Node *); } }
namespace RomFont { void UpdateErrorMessage(const char *); }
extern "C" void WPADControlMotor(long, unsigned long);
namespace Graphics { extern void *WiiCurrentBuffer; }
namespace Graphics { extern void *WiiFrameBuffer1; }
namespace Graphics { extern void *WiiFrameBuffer2; }
extern "C" void *__ct__Q24Math8Matrix43Fv(void *);
extern "C" void *__ct__Q26System6ThreadFv(void *);
extern "C" void __dl__FPv(void *);
extern "C" int __vt__Q22IO12MediaHandler[];
extern "C" int __vt__Q22IO15MediaHandlerLFS[];
extern "C" int __vt__Q28Graphics12Renderable3D[];
namespace Math { extern Math::Matrix43 _matIdentity; }
namespace Graphics { namespace Display { extern Graphics::Viewport *activeViewport; } }
namespace  { const Graphics::RenderState::RenderStateIDIntPair alphaBlendDefaultStates[8]; }
namespace  { const Graphics::RenderState::RenderStateIDIntPair alphaBlendTransparentStates[8]; }
extern "C" double cos(double);
template<class T> inline const T &cref(const T &x) { return x; }
namespace Graphics { extern Graphics::Texture *currentTextures[16]; }
namespace Graphics { extern System::Module *displayModule; }

namespace Math { bool feq(float, float, float); }
namespace IO { extern bool g_FileSystemShuttingDown; }
namespace IO { namespace  { int g_NumOfDevicesAllocated; } }
namespace Graphics { extern Graphics::PostProcess g_PostProcess; }
namespace Graphics { extern Graphics::LightSectorManager g_lightSectorManager; }
namespace IO { namespace  { IO::Pad **g_ppAllPads; } }
namespace Graphics { extern Graphics::BuildBuffer<2, 1> g_renderBuildBuffer; }
extern int gperf_postprocess;
namespace  { Graphics::DirSmapLight hackDirSMapLight[2]; }
namespace  { bool inRenderPhase; }
namespace Math { template<class T0> int max(int, int); }
namespace IO { extern System::Module *mediaModule; }
extern IO::MediaModule mediamod;
extern "C" void *memcpy(void *, const void *, unsigned long);
extern "C" void *memset(void *, int, unsigned long);
namespace Math { template<class T0> float min(float, float); }
namespace Math { template<class T0> int min(int, int); }
namespace Graphics { extern CircularQueue movieQueue; }
namespace IO { extern System::Module *padModule; }
namespace  { unk::PoolArray pads; }
namespace Memory { extern MEMiHeapHead *physicalMEM1Handle; }
namespace Memory { extern MEMiHeapHead *physicalMEM2Handle; }
namespace  { _GXRenderModeObj *renderModeObj; }
namespace Graphics { extern System::Module *renderModule; }
namespace Graphics { extern System::Module *renderStateModule; }
namespace Graphics { extern System::CriticalSection renderThreadCriticalSection; }
namespace Graphics { extern System::Module *sceneGraphModule; }
extern "C" double sin(double);
namespace Graphics { namespace RenderState { extern int stateStackSize; } }
namespace Graphics { namespace RenderState { extern StateDelta stateStack[372]; } }
extern "C" int strcmp(const char *, const char *);
extern "C" char *strncpy(char *, const char *, unsigned long);
namespace std { template<class T0> void swap(Graphics::ShaderRefEntry &, Graphics::ShaderRefEntry &); }
namespace Test { extern System::Module *testSuiteModule; }
namespace Memory { extern int wiiMem2OverflowUsed; }
namespace IO { extern IO::SystemCacheWii wiiSystemCache; }
extern int windowHeight;
extern int windowWidth;
#define xrsqrt Math::rsqrt
#ifdef NON_MATCHING
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_1_91CC { virtual void f0(); virtual void f1(IO::PadInput *); };
struct VObj_0_18_F26B { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(Graphics::Renderable3D *); };
struct VObj_0_3_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual int f3(); };
struct VObj_0_3_9888 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(unsigned int, int, int, Graphics::View **, int, int, int); };
struct VObj_48_3_005A { char pad[72]; virtual void f0(); virtual void f1(); virtual void f2(); virtual int f3(); };
struct VObj_48_5_005A { char pad[72]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(); };
namespace Memory { void *AllocGlobalHeap(unsigned long, Memory::GlobalHeapEnum, unsigned long, eMemMgrTag, bool); }
namespace Graphics { void ApplyMaterialForReceivedShadowWithNormals(_GXColor); }
extern "C" void C_MTXFrustum(void *, float, float, float, float, float, float);
extern "C" void C_MTXOrtho(void *, float, float, float, float, float, float);
extern "C" void C_MTXPerspective(void *, float, float, float, float);
namespace RomFont { void CreateDisplay(); }
extern "C" void DCStoreRange(void *, unsigned long);
extern "C" void DCZeroRange(void *, unsigned long);
namespace RomFont { void DrawCell(int, int); }
namespace RomFont { void EndErrorMessage(); }
namespace Util { template<class T0, class T1> Graphics::Renderable3D *ForceCast(const Graphics::Renderable *); }
extern "C" void GXAdjustForOverscan(const void *, void *, unsigned short, unsigned short);
extern "C" void GXBegin(int, int, unsigned short);
extern "C" void GXCallDisplayList(const void *, unsigned long);
extern "C" void GXDrawDone(void);
extern "C" int GXEurgb60Hz480IntDf;
extern "C" void GXGetViewportv(void *);
extern "C" float GXGetYScaleFactor(unsigned short, unsigned short);
extern "C" void *GXInit(void *, unsigned long);
extern "C" void GXInitLightColor(void *, _GXColor);
extern "C" void GXInitLightPos(void *, float, float, float);
extern "C" void GXLoadLightObjImm(const void *, int);
extern "C" void GXLoadLightObjIndx(unsigned long, int);
extern "C" void GXLoadNrmMtxImm(const void *, unsigned long);
extern "C" void GXLoadPosMtxImm(const void *, unsigned long);
extern "C" int GXMpal480IntDf;
extern "C" int GXMpal480ProgSoft;
extern "C" int GXNtsc480IntDf;
extern "C" int GXNtsc480ProgSoft;
extern "C" int GXPal528IntDf;
extern "C" void GXSetAlphaCompare(int, unsigned char, int, int, unsigned char);
extern "C" void GXSetChanAmbColor(int, _GXColor);
extern "C" void GXSetChanMatColor(int, _GXColor);
extern "C" void GXSetCopyFilter(unsigned char, const void *, unsigned char, const void *);
extern "C" void GXSetCullMode(int);
extern "C" void GXSetCurrentMtx(unsigned long);
extern "C" void GXSetDispCopyDst(unsigned short, unsigned short);
extern "C" void GXSetDispCopyGamma(int);
extern "C" void GXSetDispCopySrc(unsigned short, unsigned short, unsigned short, unsigned short);
extern "C" unsigned long GXSetDispCopyYScale(float);
extern "C" void GXSetDstAlpha(unsigned char, unsigned char);
extern "C" void GXSetFog(int, float, float, float, float, _GXColor);
extern "C" void GXSetMisc(int, unsigned long);
extern "C" void GXSetPixelFmt(int, int);
extern "C" void GXSetTevColor(int, _GXColor);
extern "C" void GXSetTevKAlphaSel(int, int);
extern "C" void GXSetTevKColor(int, _GXColor);
extern "C" void GXSetTevKColorSel(int, int);
extern "C" void GXSetTevOp(int, int);
extern "C" void GXSetTevSwapMode(int, int, int);
extern "C" void GXSetViewportJitter(float, float, float, float, float, float, unsigned long);
extern "C" void GXSetZCompLoc(unsigned char);
namespace RomFont { void InitDisplay(); }
namespace RomFont { void InitFont(); }
namespace Graphics { namespace RenderState { void InvalidateCache(bool); } }
namespace Math { void Invert(Math::Matrix43 &, const Math::Matrix43 &, Math::HintOrthogonalEnum); }
extern "C" void KPADInit(void);
extern "C" void KPADSetPosParam(long, float, float);
namespace  { void MatrixOrthoOffCenter(Math::Matrix43 &, float, float, float, float, float, float); }
namespace Math { void MulInvert(Math::Vector &, const Math::Vector &, const Math::Matrix43 &, Math::HintOrthonormalEnum); }
namespace Math { void MulProjectStream(Math::Vector *, const Graphics::ViewMatrix &, int); }
namespace Math { void MulProject(Math::Vector &, const Math::Vector &, const Graphics::ViewMatrix &); }
namespace Math { void Mul(Math::Vector &, const Math::Matrix33 &, const Math::Vector &); }
namespace Math { void Mul(Math::Matrix33 &, Math::MatrixOpScaleEnum, const Math::Matrix33 &, const Math::Vector &); }
namespace Math { void Mul(Math::Matrix33 &, const Math::Matrix33 &, const Math::Matrix33 &); }
namespace Math { void Mul(Math::Matrix43 &, Math::MatrixOpScaleEnum, const Math::Matrix43 &, const Math::Vector &); }
namespace Math { void Mul(Math::Matrix43 &, const Math::Matrix43 &, const Math::Matrix33 &); }
namespace Math { void Mul(Math::Matrix43 &, const Math::Matrix43 &, const Math::Matrix43 &); }
namespace Math { void Mul(Graphics::ViewMatrix &, const Graphics::ViewMatrix &, const Math::Matrix33 &); }
namespace Math { void Mul(Graphics::ViewMatrix &, const Graphics::ViewMatrix &, const Math::Matrix43 &); }
namespace Math { void Mul(Graphics::ViewMatrix &, const Graphics::ViewMatrix &, const Graphics::ViewMatrix &); }
extern "C" long NANDCreate(const char *, unsigned char, unsigned char);
extern "C" long NANDOpen(const char *, void *, unsigned char);
extern "C" long NANDWrite(void *, const void *, unsigned long);
extern "C" unsigned short OSGetFontEncode(void);
extern "C" char *OSGetFontTexel(const char *, void *, long, long, void *);
extern "C" long long OSGetTime(void);
extern "C" unsigned long OSLoadFont(void *, void *);
extern "C" void PSMTXIdentity(void *);
extern "C" unsigned long PSMTXInvXpose(const void *, void *);
extern "C" void PSMTXScale(void *, float, float, float);
namespace IO { namespace PadNative { bool Poll(IO::PadInput &, int); } }
extern "C" void PushBack__Q24Util12PoolListBaseFv(void *);
namespace Util { void QuickSortInt(void *, int, int, int); }
namespace Util { void QuickSortUint64(void *, int, int, int); }
namespace Graphics { void RenderMovie(void (*)(Graphics::MovieData *), const char *, bool, bool, D3DRECT *, D3DRECT *, int, void *); }
extern "C" unsigned int SCCheckStatus(void);
extern "C" unsigned char SCGetProgressiveMode(void);
namespace Graphics { namespace RenderState { void SetAlphaBlend(unsigned short, int); } }
namespace Graphics { namespace RenderState { void SetAlphaTest(unsigned short, int); } }
namespace Graphics { namespace RenderState { void SetColorWrite0(unsigned short, int); } }
namespace Graphics { namespace RenderState { void SetCull(unsigned short, Graphics::RenderStateCull); } }
extern "C" void TPLBind(void *);
extern "C" void *TPLGet(void *, unsigned long);
extern "C" void TPLGetGXTexObjFromPalette(void *, void *, unsigned long);
namespace SkinPosNormTan { void Transform(Graphics::SkinOutputPosNormTan *, const void *, const Math::Matrix43 *, const Math::Matrix33 *, const Graphics::SkinSection *, int); }
namespace Math { bool TriBoxOverlap(const Math::Vector &, const Math::Vector &, const Math::Vector &, const Math::Vector &, const Math::Vector &); }
extern "C" void VIConfigure(const void *);
extern "C" void VIFlush(void);
extern "C" unsigned long VIGetDTVStatus(void);
extern "C" unsigned long VIGetNextField(void);
extern "C" unsigned long VIGetScanMode(void);
extern "C" unsigned long VIGetTvFormat(void);
extern "C" void VIInit(void);
extern "C" void VISetBlack(int);
extern "C" void VISetNextFrameBuffer(void *);
extern "C" void VIWaitForRetrace(void);
extern "C" long WPADProbe(long, void *);
extern "C" void WPADRegisterAllocator(void *, void *);
extern "C" void *WPADSetConnectCallback(long, void *);
extern "C" long WPADSetDataFormat(long, unsigned long);
extern "C" void *WPADSetExtensionCallback(long, void *);
namespace  { void *WiiFifoBuffer; }
namespace RomFont { extern void *WiiFifoBuffer; }
namespace  { GXFifoObj *WiiFifoObj; }
namespace Graphics { extern bool WiiFirstFrame; }
namespace IO { namespace PadNative { void WiimoteConnectCallback(long, long); } }
namespace IO { namespace PadNative { void WiimoteExtensionConnectCallback(long, long); } }
extern "C" void *__amu__FRQ24Math6VectorRCQ24Math6Vector(void *, void *);
extern "C" void *__ct__Q24Math6VectorFfff(void *, float, float, float);
extern "C" void *__ct__Q28Graphics10ViewMatrixFv(void *);
namespace std { template<class T0, class T1> void __sort132(Graphics::ProjectShadowView::CacheSort *, Graphics::ProjectShadowView::CacheSort *, Graphics::ProjectShadowView::CacheSort *, std::detail::less<Graphics::ProjectShadowView::CacheSort, Graphics::ProjectShadowView::CacheSort> &); }
extern "C" int __vt__Q22IO16ConsolePadDevice[];
extern "C" int __vt__Q28Graphics12SkinGeometry[];
extern "C" int __vt__Q28Graphics13ShapeGeometry[];
extern "C" int __vt__Q28Graphics19TextureRenderTarget[];
extern "C" int __vt__Q28Graphics7Texture[];
namespace Math { extern Math::Matrix43 _matZero; }
namespace std { float abs(float); }
extern "C" double ceil(double);
namespace RomFont { extern bool createdDisplay; }
namespace  { int dirtyCompoundFlags; }
namespace  { unsigned int fbSize; }
namespace RomFont { extern unsigned long fbSize; }
extern "C" double floor(double);
namespace RomFont { extern OSFontHeader *fontData; }
namespace Graphics { extern float gFloatTex[8]; }
extern unsigned int g_kitLookup;
extern int gperf_shadows;
namespace  { float hackBoxScale; }
namespace  { float hackLightDist; }
namespace Graphics { namespace LightArrayStateOp { extern unsigned char lastDynLight[8]; } }
namespace Graphics { namespace LightArrayStateOp { extern unsigned char lastIncludeAmbient; } }
namespace Graphics { namespace LightArrayStateOp { extern unsigned short lastKitScale; } }
namespace Graphics { namespace LightArrayStateOp { extern Graphics::LightKitData *lastKit[2]; } }
namespace Graphics { namespace LightArrayStateOp { extern unsigned char lastOddLight; } }
namespace Graphics { extern Graphics::MovieData movieArray[8]; }
namespace  { _GXRenderModeObj ourRenderModeObj; }
extern "C" void qsort(void *, unsigned long, unsigned long, int (*)(const void *, const void *));
namespace Debug { extern Debug::QuaternionFormatter quaternionFormatter; }
namespace Math { Math::Vector recip(const Math::Vector &); }
namespace RomFont { extern _GXRenderModeObj *renderMode; }
namespace RomFont { extern float romFontScale; }
namespace Graphics { extern unsigned char s_stepLookupPixels[512]; }
namespace Graphics { extern _GXTexObj s_stepLookupTexObj; }
namespace Graphics { extern unsigned char s_unitLookupPixels[1024]; }
namespace Graphics { extern _GXTexObj s_unitLookupTexObj; }
extern "C" int sprintf(char *, const char *, ...);
namespace  { const RenderStateIDFloatPair startupDefaultStatesf[3]; }
namespace  { const Graphics::RenderState::RenderStateIDIntPair startupDefaultStatesi[13]; }
namespace Graphics { namespace RenderState { extern unsigned int stateDefaults[92]; } }
namespace Graphics { namespace RenderState { extern int stateDeltaSize; } }
namespace Graphics { namespace RenderState { extern StateDelta stateDeltas[92]; } }
namespace  { const StateHandler stateHandlerTable[92]; }
namespace Graphics { namespace RenderState { extern StateNode stateNodes[92]; } }
extern "C" char *strcpy(char *, const char *);
extern "C" int stricmp(const char *, const char *);
extern "C" unsigned long strlen(const char *);
extern "C" char *strtok(char *, const char *);
extern "C" double tan(double);
namespace RomFont { extern char textureBuffer[288]; }
namespace Globals { extern unsigned int updateFrameNumber; }
namespace Math { extern Math::Vector2 vec2OneX; }
namespace Math { extern Math::Vector2 vec2Zero; }
namespace Math { extern Math::Vector3 vec3Zero; }
namespace Math { extern Math::Vector4 vec4OneW; }
namespace Math { extern Math::Vector4 vec4OneX; }
namespace Math { extern Math::Vector4 vec4OneY; }
namespace Math { extern Math::Vector4 vec4OneZ; }
namespace Math { extern Math::Vector4 vec4Zero; }
namespace IO { namespace PadNative { extern IO::PadNative::WiiExtensionStatus wiiExtensionStatus[4]; } }
namespace IO { namespace PadNative { extern System::Time wiiRemoteConnectTime; } }
namespace IO { extern char *wiiSystemCacheFile; }
namespace IO { namespace PadNative { extern const int wiimoteControllerDataMode[3][4]; } }
namespace IO { namespace PadNative { extern WiimoteDataMode wiimoteDataMode; } }
#endif

// The original unit shares one constant pool. Until every function is written, this
// file emits its constants and strings in the original order, so that the offsets
// the functions use are right. It is scaffolding, not original code.
#include "NG/Source/Engine/WAD/WAD01_pool.inc"

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

#include "NG/Source/Engine/Graphics/Builder.cpp"
#include "NG/Source/Engine/Graphics/BuildMemory.cpp"
#include "NG/Source/Engine/Graphics/Display.cpp"
#include "NG/Source/Engine/Graphics/Viewport.h"
#include "NG/Source/Engine/Graphics/Effect.cpp"
#include "NG/Source/Engine/Math/VectorPC.inl"
#include "NG/Source/Engine/Math/Vector.h"
#include "NG/Source/Engine/Util/Containers.h"
#include "NG/Source/Engine/Graphics/Effect.h"
#include "NG/Source/Engine/Graphics/Graphics.cpp"
#include "NG/Source/Engine/Graphics/Light.cpp"
#include "NG/Source/Engine/Math/Math.h"
#include "PowerPC_EABI_Support/Msl/Msl_C/MSL_Common/Include/cmath"
#include "NG/Source/Engine/Graphics/Material.cpp"
#include "NG/Source/Engine/Graphics/MaterialDepot.cpp"
#include "PowerPC_EABI_Support/Msl/Msl_C++/MSL_Common/Include/algorithm"
#include "PowerPC_EABI_Support/Msl/Msl_C++/MSL_Common/Include/functional"
#include "NG/Source/Engine/Util/Sort.h"
#include "NG/Source/Engine/Graphics/Model.cpp"
#include "NG/Source/Engine/Math/Matrix.h"
#include "NG/Source/Engine/Graphics/ModelPrototype.cpp"
#include "NG/Source/Engine/Util/RTTID.h"
#include "NG/Source/Engine/Graphics/Movie.cpp"
#include "NG/Source/Engine/Math/CRTMathOverride.h"
#include "NG/Source/Engine/Graphics/RenderTarget.h"
#include "NG/Source/Engine/Graphics/PostProcess.cpp"
#include "NG/Source/Engine/EngineSchema.h"
#include "NG/Source/Engine/Entities/ImmediatePrototypeEntity.h"
#include "NG/Source/Engine/Graphics/RenderState.h"
#include "NG/Source/Engine/Graphics/BuildMemory.h"
#include "NG/Source/Engine/Graphics/Primitive.cpp"
#include "NG/Source/Engine/Graphics/ProjectShadow.cpp"
#include "NG/Source/Engine/Graphics/Renderable3D.h"
#include "NG/Source/Engine/Graphics/Geometry.h"
#include "NG/Source/Engine/Graphics/Display.h"
#include "NG/Source/Engine/Graphics/SamplerState.h"
#include "NG/Source/Engine/Graphics/Builders/StaticBuilder.h"
#include "NG/Source/Engine/Math/MatrixPC.inl"
#include "NG/Source/Engine/Math/Collide.h"
#include "NG/Source/Engine/Graphics/ProjectShadow.h"
#include "NG/Source/Engine/Graphics/Renderable3D.cpp"
#include "NG/Source/Engine/Graphics/RenderState.cpp"
#include "NG/Source/Engine/Graphics/RenderTarget.cpp"
#include "NG/Source/Engine/Graphics/Texture.h"
#include "NG/Source/Engine/Graphics/RomFont.cpp"
#include "NG/Source/Engine/Graphics/Sampler.cpp"
#include "NG/Source/Engine/Graphics/Scaleform.cpp"
#include "NG/Source/Engine/Graphics/Scene.cpp"
#include "NG/Source/Engine/Graphics/ShadowMapView.cpp"
#include "NG/Source/Engine/Graphics/StateOp.h"
#include "NG/Source/Engine/Memory/Global.h"
#include "NG/Source/Engine/Graphics/SimpleShadow.cpp"
#include "NG/Source/Engine/Graphics/Skeleton.cpp"
#include "NG/Source/Engine/Graphics/StateOp.cpp"
#include "NG/Source/Engine/Graphics/Renderable.h"
#include "NG/Source/Engine/Graphics/Texture.cpp"
#include "NG/Source/Engine/Graphics/VertexDecl.cpp"
#include "NG/Source/Engine/Graphics/View.cpp"
#include "NG/Source/Engine/Graphics/Viewport.cpp"
#include "NG/Source/Engine/Graphics/Builders/ShapeBuilder.cpp"
#include "NG/Source/Engine/Graphics/Builders/ShapeBuilder.h"
#include "NG/Source/Engine/Graphics/Builders/SkinBuilder.cpp"
#include "NG/Source/Engine/Graphics/Builders/SkinBuilder.h"
#include "NG/Source/Engine/Graphics/Builders/SkinBuilderWii.cpp"
#include "NG/Source/Engine/Graphics/Builders/SkinBuilderPC.inl"
#include "NG/Source/Engine/Graphics/Builders/StaticBuilder.cpp"
#include "NG/Source/Engine/Graphics/Shaders/GenericShader.cpp"
#include "NG/Source/Engine/Graphics/Util/DrawUtil.cpp"
#include "NG/Source/Engine/Graphics/Util/Transient.cpp"
#include "NG/Source/Engine/IO/ConsolePadDevice.cpp"
#include "NG/Source/Engine/IO/Pad.h"
#include "NG/Source/Engine/IO/ConsolePadDeviceNativeWii.cpp"
#include "NG/Source/Engine/IO/File.cpp"
#include "NG/Source/Engine/IO/MediaCommands.cpp"
#include "NG/Source/Engine/IO/MediaFile.cpp"
#include "NG/Source/Engine/IO/MediaIO.h"
#include "NG/Source/Engine/IO/MediaObject.h"
#include "NG/Source/Engine/IO/MediaHandlerLocalFS.cpp"
#include "NG/Source/Engine/IO/MediaIO.cpp"
#include "NG/Source/Engine/IO/MediaObject.cpp"
#include "NG/Source/Engine/IO/Network.cpp"
#include "NG/Source/Engine/IO/Pad.cpp"
#include "NG/Source/Engine/IO/SystemCache.cpp"
#include "NG/Source/Engine/IO/MediaHandlerLocalFS.h"
#include "NG/Source/Engine/Graphics/Util/DrawUtil.h"
#include "NG/Source/Engine/Graphics/Util/Transient.h"
#include "NG/Source/Engine/System/Module.h"
#include "NG/Source/Engine/Graphics/Shaders/GenericShader.h"
#include "NG/Source/Engine/Math/Quaternion.h"

// Functions without line information
// 0x8024F9AC, size 0x40
// __dt__Q219@unnamed@WAD01_cpp@13BuilderModuleFv: defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x8024FA48, size 0x40
// __dt__Q28Graphics17BuildMemoryModuleFv: defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x8024FCCC, size 0x40
// __dt__Q219@unnamed@WAD01_cpp@13DisplayModuleFv: defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x802503B4, size 0x40
// __dt__Q219@unnamed@WAD01_cpp@12EffectModuleFv: defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x80250724, size 0x24
// __as__Q24Math7Vector4FRCQ24Math7Vector4: defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x80250DB8, size 0x44
// __as__Q28Graphics10BroadBoundFRCQ28Graphics10BroadBound: defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x80250DFC, size 0x40
// __dt__Q28Graphics12RenderModuleFv: defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x80255468, size 0x24
// __ct__Q24Math6VectorFRCQ24Math6Vector: defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x80256D64, size 0x40
// __dt__Q28Graphics15PrimitiveModuleFv: defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x80259A58, size 0x40
// __dt__Q28Graphics18ProjectShadowSpaceFv: defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x8025DF58, size 0x4
namespace {
StaticReceiverRayCaster::StaticReceiverRayCaster() {
}
}

// 0x8025DF5C, size 0x4C
// __as__Q38Graphics17ProjectShadowView10ShadowPolyFRCQ38Graphics17ProjectShadowView10ShadowPoly: defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x8026120C, size 0x40
// __dt__Q28Graphics17RenderStateModuleFv: defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x80265B28, size 0x40
// __dt__Q219@unnamed@WAD01_cpp@13SamplerModuleFv: defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x80265CC8, size 0x40
// __dt__Q219@unnamed@WAD01_cpp@11SceneModuleFv: defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x802693D8, size 0x44
// __as__Q219@unnamed@WAD01_cpp@11BoundingBoxFRCQ219@unnamed@WAD01_cpp@11BoundingBox: defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x8026D714, size 0x14
// __ct__Q24Math7Vector2FRCQ24Math7Vector2: defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x8027CDF0, size 0x40
// __dt__Q22IO22ConsolePadDeviceModuleFv: defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x8027D3A0, size 0x40
// __dt__Q22IO16ConsolePadDeviceFv: defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x8027E458, size 0x40
// __dt__Q22IO10FileModuleFv: defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x8027EDF8, size 0x40
// __dt__Q22IO14MediaModuleLFSFv: defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x8027F5AC, size 0x60
// __dt__Q22IO15MediaHandlerLFSFv: defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x8027F69C, size 0x40
// __dt__Q22IO14MediaThreadLFSFv: defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x80280190, size 0x40
// __dt__Q22IO11MediaModuleFv: defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x802805F0, size 0x40
// __dt__Q22IO13NetworkModuleFv: defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x80280638, size 0x40
// __dt__Q22IO9PadModuleFv: defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x80281498, size 0x40
// __dt__17SystemCacheModuleFv: defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x802817C8, size 0x68
// __dt__Q28Graphics11PostProcessFv: defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x80282144, size 0x4
// __ct__Q28Graphics12DirSmapLightFv: defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x80282148, size 0x40
// __dt__Q28Graphics13MaterialSpaceFv: defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x80282188, size 0x4
// __ct__Q38Graphics8Viewport13LightPointSoAFv: defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x8028218C, size 0x4
// __ct__Q38Graphics8Viewport12LightSpotSoAFv: defined inline in walle/types.h, emitted at the end of WAD01.cpp


// Functions that only exist as inline definitions in the class. Calling them
// here makes the compiler emit them, as the original unit did.
#pragma dont_inline on
void emit_NGWAD01_0(BuilderModule *p) { p->BuilderModule::~BuilderModule(); }
void emit_NGWAD01_1(Graphics::BuildMemoryModule *p) { p->Graphics::BuildMemoryModule::~BuildMemoryModule(); }
void emit_NGWAD01_2(DisplayModule *p) { p->DisplayModule::~DisplayModule(); }
void emit_NGWAD01_3(EffectModule *p) { p->EffectModule::~EffectModule(); }
void emit_NGWAD01_4(Math::Vector4 *p, const Math::Vector4 *q) { *p = *q; }
void emit_NGWAD01_5(Graphics::BroadBound *p, const Graphics::BroadBound *q) { *p = *q; }
void emit_NGWAD01_6(Graphics::RenderModule *p) { p->Graphics::RenderModule::~RenderModule(); }
void emit_NGWAD01_7(Math::Vector *p, const Math::Vector *q) { Math::Vector t(*q); }
void emit_NGWAD01_8(Graphics::PrimitiveModule *p) { p->Graphics::PrimitiveModule::~PrimitiveModule(); }
void emit_NGWAD01_9(Graphics::ProjectShadowSpace *p) { p->Graphics::ProjectShadowSpace::~ProjectShadowSpace(); }
void emit_NGWAD01_10(Graphics::ProjectShadowView::ShadowPoly *p, const Graphics::ProjectShadowView::ShadowPoly *q) { *p = *q; }
void emit_NGWAD01_11(Graphics::RenderStateModule *p) { p->Graphics::RenderStateModule::~RenderStateModule(); }
void emit_NGWAD01_12(SamplerModule *p) { p->SamplerModule::~SamplerModule(); }
void emit_NGWAD01_13(SceneModule *p) { p->SceneModule::~SceneModule(); }
void emit_NGWAD01_14(BoundingBox *p, const BoundingBox *q) { *p = *q; }
void emit_NGWAD01_15(Math::Vector2 *p, const Math::Vector2 *q) { Math::Vector2 t(*q); }
void emit_NGWAD01_16(IO::ConsolePadDeviceModule *p) { p->IO::ConsolePadDeviceModule::~ConsolePadDeviceModule(); }
void emit_NGWAD01_17(IO::ConsolePadDevice *p) { p->IO::ConsolePadDevice::~ConsolePadDevice(); }
void emit_NGWAD01_18(IO::FileModule *p) { p->IO::FileModule::~FileModule(); }
void emit_NGWAD01_19(IO::MediaModuleLFS *p) { p->IO::MediaModuleLFS::~MediaModuleLFS(); }
void emit_NGWAD01_20(IO::MediaHandlerLFS *p) { p->IO::MediaHandlerLFS::~MediaHandlerLFS(); }
void emit_NGWAD01_21(IO::MediaThreadLFS *p) { p->IO::MediaThreadLFS::~MediaThreadLFS(); }
void emit_NGWAD01_22(IO::MediaModule *p) { p->IO::MediaModule::~MediaModule(); }
void emit_NGWAD01_23(IO::NetworkModule *p) { p->IO::NetworkModule::~NetworkModule(); }
void emit_NGWAD01_24(IO::PadModule *p) { p->IO::PadModule::~PadModule(); }
void emit_NGWAD01_25(SystemCacheModule *p) { p->SystemCacheModule::~SystemCacheModule(); }
void emit_NGWAD01_26(Graphics::PostProcess *p) { p->Graphics::PostProcess::~PostProcess(); }
void emit_NGWAD01_27(Graphics::DirSmapLight *p) { new (p) Graphics::DirSmapLight(); }
void emit_NGWAD01_28(Graphics::MaterialSpace *p) { p->Graphics::MaterialSpace::~MaterialSpace(); }
void emit_NGWAD01_29(Graphics::Viewport::LightPointSoA *p) { new (p) Graphics::Viewport::LightPointSoA(); }
void emit_NGWAD01_30(Graphics::Viewport::LightSpotSoA *p) { new (p) Graphics::Viewport::LightSpotSoA(); }
void emit_NGWAD01_31(Graphics::ViewMatrix *p) { new (p) Graphics::ViewMatrix(); }
void emit_NGWAD01_32(Graphics::Viewport *p, float a0, float a1, float a2, float a3) { p->Graphics::Viewport::SetProjectionZ(a0, a1, a2, a3); }
void emit_NGWAD01_33(Graphics::Viewport *p, float a0, float a1) { p->Graphics::Viewport::SetProjection(a0, a1); }
void emit_NGWAD01_34(Graphics::Viewport *p, float a0, float a1, float a2, float a3) { p->Graphics::Viewport::SetPerspProjectionZ(a0, a1, a2, a3); }
void emit_NGWAD01_35(Graphics::Viewport *p, float a0) { p->Graphics::Viewport::SetFOVY(a0); }
void emit_NGWAD01_36(Graphics::Viewport *p, float a0, float a1, float a2, float a3) { p->Graphics::Viewport::SetOrthoProjection(a0, a1, a2, a3); }
void emit_NGWAD01_37(Graphics::Viewport *p, float a0, float a1) { p->Graphics::Viewport::SetDepthRange(a0, a1); }
void emit_NGWAD01_38(Graphics::Viewport *p, const Graphics::Viewport::MoBlurSettings &a0) { p->Graphics::Viewport::SetMoBlurSettings(a0); }
void emit_NGWAD01_39(Graphics::Viewport *p, float a0, float a1) { p->Graphics::Viewport::SetZPlanes(a0, a1); }
void emit_NGWAD01_40(Graphics::Viewport *p, float a0, float a1) { p->Graphics::Viewport::SetFogStartEnd(a0, a1); }
void emit_NGWAD01_41(Graphics::Viewport *p, float a0, float a1, float a2) { p->Graphics::Viewport::SetFogColor(a0, a1, a2); }
void emit_NGWAD01_42(Graphics::Viewport *p, float a0, float a1, float a2, float a3) { p->Graphics::Viewport::SetRelativeCorner(a0, a1, a2, a3); }
void emit_NGWAD01_43(Math::Vector *p) { p->Math::Vector::Left(); }
void emit_NGWAD01_44(Math::Vector *p) { p->Math::Vector::Zero(); }
void emit_NGWAD01_45(Math::Vector4 *p, float a0, float a1, float a2, float a3) { p->Math::Vector4::Assign(a0, a1, a2, a3); }
void emit_NGWAD01_46(Math::Vector &a0, const Math::Vector &a1) { __amu(a0, a1); }
void emit_NGWAD01_47(Math::Vector &a0, const Math::Vector &a1) { __apl(a0, a1); }
void emit_NGWAD01_48(Math::Vector2 *p) { new (p) Math::Vector2(); }
void emit_NGWAD01_49(const Math::Vector2 *p) { p->Math::Vector2::Length(); }
void emit_NGWAD01_50(Math::Vector3 *p) { new (p) Math::Vector3(); }
void emit_NGWAD01_51(Math::Vector4 *p) { p->Math::Vector4::OneW(); }
void emit_NGWAD01_52(const Math::Vector *p, int a0) { p->Math::Vector::operator[](a0); }
void emit_NGWAD01_53(Math::Vector *p, int a0) { p->Math::Vector::operator[](a0); }
void emit_NGWAD01_54(Math::Vector *p, float a0, float a1, float a2) { p->Math::Vector::Assign(a0, a1, a2); }
void emit_NGWAD01_55(const Math::Vector *p) { p->Math::Vector::Length(); }
void emit_NGWAD01_56(Util::StackPoolArray<int> *p) { p->Util::StackPoolArray<int>::~StackPoolArray(); }
void emit_NGWAD01_57(Util::StackPoolArray<BoundingBox> *p) { p->Util::StackPoolArray<BoundingBox>::~StackPoolArray(); }
void emit_NGWAD01_58(Math::Matrix33 *p, const Math::Vector &a0) { p->Math::Matrix33::SetCol0(a0); }
void emit_NGWAD01_59(Math::Matrix33 *p, const Math::Vector &a0) { p->Math::Matrix33::SetCol1(a0); }
void emit_NGWAD01_60(Math::Matrix33 *p, const Math::Vector &a0) { p->Math::Matrix33::SetCol2(a0); }
void emit_NGWAD01_61(Math::Matrix43 *p, const Math::Vector &a0) { p->Math::Matrix43::SetRow3(a0); }
void emit_NGWAD01_62(Graphics::RenderTarget *p) { p->Graphics::RenderTarget::~RenderTarget(); }
void emit_NGWAD01_63(Sext::VertexUV *p, float a0, float a1, float a2, float a3, float a4) { p->Sext::VertexUV::Assign(a0, a1, a2, a3, a4); }
void emit_NGWAD01_64(Graphics::Renderable3DLink *p) { p->Graphics::Renderable3DLink::Clear(); }
void emit_NGWAD01_65(const Graphics::Renderable3D *p) { p->Graphics::Renderable3D::GetRecipScale(); }
void emit_NGWAD01_66(Graphics::Renderable3DLink *p, Graphics::Renderable3D *a0) { p->Graphics::Renderable3DLink::SetLink(a0); }
void emit_NGWAD01_67(Math::CollKDTree *p, const Math::Vector &a0, unsigned int a1) { p->Math::CollKDTree::GETCOORD(a0, a1); }
void emit_NGWAD01_68(Math::CollKDTree::Branch *p, unsigned int a0) { p->Math::CollKDTree::Branch::IsLeaf(a0); }
void emit_NGWAD01_69(Math::CollKDTree::Branch *p) { p->Math::CollKDTree::Branch::GetAxis(); }
void emit_NGWAD01_70(const Math::CollKDTree *p, unsigned int a0) { p->Math::CollKDTree::GetBranchPtr(a0); }
void emit_NGWAD01_71(Graphics::ShapeBuilder *p) { p->Graphics::ShapeBuilder::~ShapeBuilder(); }
void emit_NGWAD01_72(Graphics::ShapeGeometry *p) { p->Graphics::ShapeGeometry::~ShapeGeometry(); }
void emit_NGWAD01_73(Graphics::SkinGeometry *p) { p->Graphics::SkinGeometry::~SkinGeometry(); }
void emit_NGWAD01_74(IO::PadDevice *p) { p->IO::PadDevice::~PadDevice(); }
void emit_NGWAD01_75(IO::MediaMogul *p) { p->IO::MediaMogul::GetDirtyDiscCallBack(); }
void emit_NGWAD01_76(IO::MediaHandler *p) { p->IO::MediaHandler::GetName(); }
void emit_NGWAD01_77(IO::MediaHandler *p) { p->IO::MediaHandler::~MediaHandler(); }
void emit_NGWAD01_78(IO::MediaHandlerLFS *p) { p->IO::MediaHandlerLFS::GetName(); }
void emit_NGWAD01_79(Graphics::StaticHolder *p) { p->Graphics::StaticHolder::~StaticHolder(); }
#pragma dont_inline reset
