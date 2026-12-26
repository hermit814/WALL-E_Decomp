// nw4hbm::lyt: panes, materials, animations and layouts
#ifndef NW4HBM_LYT_H
#define NW4HBM_LYT_H

typedef struct TPLHeader {
    u16 height;
    u16 width;
    u32 format;
    char *data;
    int wrapS;
    int wrapT;
    int minFilter;
    int magFilter;
    f32 LODBias;
    u8 edgeLODEnable;
    u8 minLOD;
    u8 maxLOD;
    u8 unpacked;
} TPLHeader;
typedef struct TPLClutHeader {
    u16 numEntries;
    u8 unpacked;
    u8 padding8;
    int format;
    char *data;
} TPLClutHeader;
typedef struct TPLDescriptor { TPLHeader *textureHeader; TPLClutHeader *CLUTHeader; } TPLDescriptor;
typedef struct TPLPalette { u32 versionNumber; u32 numDescriptors; TPLDescriptor *descriptorArray; } TPLPalette;
struct MEMAllocator;

extern "C" {
void *MEMAllocFromAllocator(MEMAllocator *allocator, u32 size);
void MEMFreeToAllocator(MEMAllocator *allocator, void *memBlock);
void TPLBind(TPLPalette *pal);
TPLDescriptor *TPLGet(TPLPalette *pal, u32 id);
void GXInitTexObjCI(GXTexObj *obj, void *image, u16 width, u16 height, int format, int wrapS, int wrapT, u8 mipmap, u32 tlut);
void GXInitTexObjUserData(GXTexObj *obj, void *data);
void *GXGetTexObjUserData(const GXTexObj *obj);
void GXInitTexObjWrapMode(GXTexObj *obj, int s, int t);
int GXGetTexObjWrapS(const GXTexObj *obj);
int GXGetTexObjWrapT(const GXTexObj *obj);
int GXGetTexObjFmt(const GXTexObj *obj);
u16 GXGetTexObjWidth(const GXTexObj *obj);
u16 GXGetTexObjHeight(const GXTexObj *obj);
void GXInitTexObjTlut(GXTexObj *obj, u32 tlut);
void GXInitTlutObj(GXTlutObj *obj, void *lut, int fmt, u16 n);
void GXLoadTlut(const GXTlutObj *obj, u32 tlut);
void GXSetChanMatColor(int chan, GXColor color);
void GXSetAlphaCompare(int comp0, u8 ref0, int op, int comp1, u8 ref1);
void GXSetLineWidth(u8 width, int offsets);
void GXSetTevIndirect(int tev, int ind, int fmt, int bias, int mtx, int wrapS, int wrapT, u8 addPrev, u8 utcLod, int alpha);
void GXSetIndTexMtx(int id, const f32 mtx[2][3], s8 scale);
void GXSetIndTexOrder(int stage, int coord, int map);
void GXSetIndTexCoordScale(int stage, int s, int t);
void PSMTXIdentity(Mtx m);
void PSMTXCopy(const Mtx src, Mtx dst);
void PSMTXConcat(const Mtx a, const Mtx b, Mtx ab);
void PSMTXScale(Mtx m, f32 x, f32 y, f32 z);
void PSMTXRotRad(Mtx m, char axis, f32 rad);
void PSMTXTransApply(const Mtx src, Mtx dst, f32 x, f32 y, f32 z);
}

#define MTXDegToRad(a) ((a) * 0.01745329252f)
#define PSMTXRotDeg(m, axis, deg) PSMTXRotRad(m, axis, MTXDegToRad(deg))

inline void *operator new(size_t, void *p) { return p; }
inline void *operator new[](size_t, void *p) { return p; }

namespace nw4hbm {
namespace math {

f32 SinFIdx(f32 fidx);
f32 CosFIdx(f32 fidx);

struct MTX34 {
    f32 m[3][4];
    MTX34() {}
    operator const Mtx &() const { return m; }
    operator Mtx &() { return m; }
};

inline f32 FAbs(register f32 x) {
    register f32 ax;
    asm { fabs ax, x }
    return ax;
}
inline f32 SinDeg(f32 deg) { return SinFIdx(deg * (256.0f / 360.0f)); }
inline f32 CosDeg(f32 deg) { return CosFIdx(deg * (256.0f / 360.0f)); }
inline MTX34 *MTX34Identity(MTX34 *pOut) { PSMTXIdentity(*pOut); return pOut; }
inline MTX34 *MTX34Copy(MTX34 *pOut, const MTX34 *p) { PSMTXCopy(*p, *pOut); return pOut; }
inline MTX34 *MTX34Mult(MTX34 *pOut, const MTX34 *p1, const MTX34 *p2) { PSMTXConcat(*p1, *p2, *pOut); return pOut; }
inline MTX34 *MTX34Translate(MTX34 *pOut, const VEC3 *pT, const MTX34 *pM) { PSMTXTransApply(*pM, *pOut, pT->x, pT->y, pT->z); return pOut; }

}  // namespace math

namespace ut {
namespace detail {
struct RuntimeTypeInfo {
    explicit RuntimeTypeInfo(const RuntimeTypeInfo *parent) : mParentTypeInfo(parent) {}
    bool IsDerivedFrom(const RuntimeTypeInfo *typeInfo) const {
        const RuntimeTypeInfo *self = this;
        while (self) {
            if (self == typeInfo) {
                return true;
            }
            self = self->mParentTypeInfo;
        }
        return false;
    }
    const RuntimeTypeInfo *mParentTypeInfo;
};
template <typename T> inline const RuntimeTypeInfo *GetTypeInfoFromPtr_(T *) { return &T::typeInfo; }
}  // namespace detail

template <typename To, typename From> inline To DynamicCast(From *obj) {
    const detail::RuntimeTypeInfo *typeInfoTo = detail::GetTypeInfoFromPtr_(static_cast<To>(0));
    if (obj->GetRuntimeTypeInfo()->IsDerivedFrom(typeInfoTo)) {
        return static_cast<To>(obj);
    }
    return NULL;
}
}  // namespace ut
}  // namespace nw4hbm

namespace nw4hbm {
namespace lyt {

class Pane;
class Material;
class Layout;
class DrawInfo;
class AnimTransform;
class AnimationLink;
class ResourceAccessor;
struct ResBlockSet;

struct Size {
    f32 width, height;
    Size() : width(0), height(0) {}
    Size(f32 aWidth, f32 aHeight) : width(aWidth), height(aHeight) {}
    Size(const Size &other) : width(other.width), height(other.height) {}
};
inline bool operator==(const Size &a, const Size &b) { return a.width == b.width && a.height == b.height; }

typedef math::VEC2 TexCoordQuad[4];

struct TexSRT { math::VEC2 translate; f32 rotate; math::VEC2 scale; };
struct TexCoordGen {
    u8 texGenType, texGenSrc, mtx, reserve;
    TexCoordGen() : reserve(0) { Set(1, 4, 60); }
    TexCoordGen(int aTexGenType, int aTexGenSrc, u32 aMtx) : reserve(0) { Set(aTexGenType, aTexGenSrc, aMtx); }
    void Set(int aTexGenType, int aTexGenSrc, u32 aMtx) { texGenType = (u8)aTexGenType; texGenSrc = (u8)aTexGenSrc; mtx = (u8)aMtx; }
    int GetTexGenType() const { return texGenType; }
    int GetTexGenSrc() const { return texGenSrc; }
    u32 GetTexMtx() const { return mtx; }
};

namespace detail {
template <typename T> inline bool TestBit(T bits, int pos) {
    const T mask = T(1 << pos);
    return 0 != (bits & mask);
}
template <typename T> inline void SetBit(T *pBits, int pos, bool val) {
    const T mask = T(1 << pos);
    *pBits &= ~mask;
    *pBits |= T(val) << pos;
}
template <typename T> inline T GetBits(T bits, int pos, int len) {
    const T mask = T(~(T(-1) << len));
    return T((bits >> pos) & mask);
}
}  // namespace detail

struct ChanCtrl {
    int GetColorSrc() const { return matSrcCol; }
    int GetAlphaSrc() const { return matSrcAlp; }
    u8 matSrcCol, matSrcAlp, reserve1, reserve2;
    ChanCtrl() : matSrcCol(1), matSrcAlp(1), reserve1(0), reserve2(0) {}
};
struct TevSwapMode {
    u8 swap;
    void Set(int r, int g, int b, int a) { swap = (u8)(r | (g << 2) | (b << 4) | (a << 6)); }
    int GetR() const { return detail::GetBits(swap, 0, 2); }
    int GetG() const { return detail::GetBits(swap, 2, 2); }
    int GetB() const { return detail::GetBits(swap, 4, 2); }
    int GetA() const { return detail::GetBits(swap, 6, 2); }
};
struct TevSwapModeTable {
    TevSwapMode modes[4];
    TevSwapModeTable() {
        modes[0].Set(0, 1, 2, 3);
        modes[1].Set(0, 0, 0, 3);
        modes[2].Set(1, 1, 1, 3);
        modes[3].Set(2, 2, 2, 3);
    }
};
struct AlphaCompare {
    u8 comp, op, ref0, ref1;
    AlphaCompare() : comp(0x77), op(0), ref0(0), ref1(0) {}
    int GetComp0() const { return detail::GetBits(comp, 0, 4); }
    int GetComp1() const { return detail::GetBits(comp, 4, 4); }
};
struct BlendMode {
    u8 type, srcFactor, dstFactor, op;
    BlendMode() : type(1), srcFactor(4), dstFactor(5), op(15) {}
};
struct IndirectStage {
    u8 texCoordGen, texMap, scaleS, scaleT;
    IndirectStage() : texCoordGen(0), texMap(0), scaleS(0), scaleT(0) {}
};
struct TevStageInOp {
    u8 ab, cd, op, cl;
    int GetInA() const { return detail::GetBits(ab, 0, 4); }
    int GetInB() const { return detail::GetBits(ab, 4, 4); }
    int GetInC() const { return detail::GetBits(cd, 0, 4); }
    int GetInD() const { return detail::GetBits(cd, 4, 4); }
    int GetOp() const { return detail::GetBits(op, 0, 4); }
    int GetBias() const { return detail::GetBits(op, 4, 2); }
    int GetScale() const { return detail::GetBits(op, 6, 2); }
    u8 IsClamp() const { return detail::GetBits(cl, 0, 1); }
    int GetOutReg() const { return detail::GetBits(cl, 1, 2); }
    int GetKSel() const { return detail::GetBits(cl, 3, 5); }
    void SetIn(int a, int b, int c, int d) { ab = (u8)(a | (b << 4)); cd = (u8)(c | (d << 4)); }
    void SetOp(int aOp, int bias, int scale, u8 clamp, int outReg, int kSel) { op = (u8)(aOp | (bias << 4) | (scale << 6)); cl = (u8)(clamp | (outReg << 1) | (kSel << 3)); }
};
struct TevStage {
    u8 texCoordGen, colChan, texMap, swapSel;
    TevStageInOp colIn;
    TevStageInOp alpIn;
    u8 indStage, indBiMt, indWrap, indFoAdUtAl;
    int GetTexCoordGen() const { return texCoordGen; }
    int GetColorChan() const { return colChan; }
    int GetTexMap() const { return (detail::GetBits(swapSel, 0, 1) << 8) | texMap; }
    int GetRasSwapSel() const { return detail::GetBits(swapSel, 1, 2); }
    int GetTexSwapSel() const { return detail::GetBits(swapSel, 3, 2); }
    int GetIndStage() const { return indStage; }
    int GetIndBiasSel() const { return detail::GetBits(indBiMt, 0, 3); }
    int GetIndMtxSel() const { return detail::GetBits(indBiMt, 3, 4); }
    int GetIndWrapS() const { return detail::GetBits(indWrap, 0, 3); }
    int GetIndWrapT() const { return detail::GetBits(indWrap, 3, 3); }
    int GetIndFormat() const { return detail::GetBits(indFoAdUtAl, 0, 2); }
    u8 IsIndAddPrev() const { return detail::GetBits(indFoAdUtAl, 2, 1); }
    u8 IsIndUtcLod() const { return detail::GetBits(indFoAdUtAl, 3, 1); }
    int GetIndAlphaSel() const { return detail::GetBits(indFoAdUtAl, 4, 2); }
    TevStage() {
        texCoordGen = 0xFF;
        colChan = 4;
        texMap = 0xFF;
        swapSel = 0;
        colIn.SetIn(15, 15, 15, 10);
        colIn.SetOp(0, 0, 0, 1, 0, 12);
        alpIn.SetIn(7, 7, 7, 5);
        alpIn.SetOp(0, 0, 0, 1, 0, 16);
        indStage = 0;
        indBiMt = 0;
        indWrap = 0;
        indFoAdUtAl = 0;
    }
};

namespace res {
struct BinaryFileHeader { char signature[4]; u16 byteOrder; u16 version; u32 fileSize; u16 headerSize; u16 dataBlocks; };
struct DataBlockHeader { char kind[4]; u32 size; };
typedef math::VEC2 Vec2;
typedef math::VEC3 Vec3;
struct Layout { DataBlockHeader blockHeader; u8 originType; u8 padding[3]; Size layoutSize; };
struct Font { u32 nameStrOffset; u8 type; u8 padding[3]; };
struct FontList { DataBlockHeader blockHeader; u16 fontNum; u8 padding[2]; };
struct Texture { u32 nameStrOffset; u8 type; u8 padding[3]; };
struct TextureList { DataBlockHeader blockHeader; u16 texNum; u8 padding[2]; };
struct MaterialList { DataBlockHeader blockHeader; u16 materialNum; u8 padding[2]; };
struct Group { DataBlockHeader blockHeader; char name[16]; u16 paneNum; u8 padding[2]; };
struct Pane {
    DataBlockHeader blockHeader;
    u8 flag;
    u8 basePosition;
    u8 alpha;
    u8 padding;
    char name[16];
    char userData[8];
    Vec3 translate;
    Vec3 rotate;
    Vec2 scale;
    Size size;
};
struct Picture : public Pane { u32 vtxCols[4]; u16 materialIdx; u8 texCoordNum; u8 padding[1]; };
struct Bounding : public Pane {};
struct TextBox : public Pane {
    u16 textBufBytes;
    u16 textStrBytes;
    u16 materialIdx;
    u16 fontIdx;
    u8 textPosition;
    u8 padding[3];
    u32 textStrOffset;
    u32 textCols[2];
    Size fontSize;
    f32 charSpace;
    f32 lineSpace;
};
struct MaterialResourceNum {
    u32 bits;
    u8 GetTexMapNum() const { return detail::GetBits(bits, 0, 4); }
    u8 GetTexSRTNum() const { return detail::GetBits(bits, 4, 4); }
    u8 GetTexCoordGenNum() const { return detail::GetBits(bits, 8, 4); }
    bool HasTevSwapTable() const { return detail::TestBit(bits, 12); }
    u8 GetIndTexSRTNum() const { return detail::GetBits(bits, 13, 2); }
    u8 GetIndTexStageNum() const { return detail::GetBits(bits, 15, 3); }
    u8 GetTevStageNum() const { return detail::GetBits(bits, 18, 5); }
    bool HasAlphaCompare() const { return detail::TestBit(bits, 23); }
    bool HasBlendMode() const { return detail::TestBit(bits, 24); }
    u8 GetChanCtrlNum() const { return detail::GetBits(bits, 25, 1); }
    u8 GetMatColNum() const { return detail::GetBits(bits, 27, 1); }
};
struct Material { char name[20]; GXColorS10 tevCols[3]; GXColor tevKCols[4]; MaterialResourceNum resNum; };
struct TexMap { u16 texIdx; u8 wrapS; u8 wrapT; };
struct AnimationBlock {
    DataBlockHeader blockHeader;
    u16 frameSize;
    u8 loop;
    u8 padding1[1];
    u16 fileNum;
    u16 animContNum;
    u32 animContOffsetsOffset;
};
struct AnimationContent {
    enum { ANIMATION_TYPE_PANE, ANIMATION_TYPE_MATERIAL };
    char name[20];
    u8 num;
    u8 type;
    u8 padding[2];
};
struct AnimationInfo { u32 kind; u8 num; u8 padding[3]; };
struct AnimationTarget { u8 id; u8 target; u8 curveType; u8 padding; u16 keyNum; u8 padding1[2]; u32 keysOffset; };
struct HermiteKey { f32 frame; f32 value; f32 slope; };
struct StepKey { f32 frame; u16 value; u16 padding[1]; };
}  // namespace res

struct ResBlockSet {
    const res::TextureList *pTextureList;
    const res::FontList *pFontList;
    const res::MaterialList *pMaterialList;
    ResourceAccessor *pResAccessor;
};

class ResourceAccessor {
public:
    ResourceAccessor();
    virtual ~ResourceAccessor();
    virtual void *GetResource(u32 resType, const char *name, u32 *pSize) = 0;
    virtual ut::Font *GetFont(const char *name);
};

class DrawInfo {
public:
    DrawInfo();
    virtual ~DrawInfo();
    const math::MTX34 &GetViewMtx() const { return mViewMtx; }
    void SetViewMtx(const math::MTX34 &value) { mViewMtx = value; }
    const ut::Rect GetViewRect() const { return mViewRect; }
    void SetViewRect(const ut::Rect &value) { mViewRect = value; }
    const math::VEC2 &GetLocationAdjustScale() const { return mLocationAdjustScale; }
    void SetLocationAdjustScale(const math::VEC2 &value) { mLocationAdjustScale = value; }
    f32 GetGlobalAlpha() const { return mGlobalAlpha; }
    void SetGlobalAlpha(f32 value) { mGlobalAlpha = value; }
    bool IsMultipleViewMtxOnDraw() const { return mFlag.mulViewMtx; }
    void SetMultipleViewMtxOnDraw(bool bEnable) { mFlag.mulViewMtx = bEnable; }
    bool IsInfluencedAlpha() const { return mFlag.influencedAlpha; }
    void SetInfluencedAlpha(bool bEnable) { mFlag.influencedAlpha = bEnable; }
    bool IsLocationAdjust() const { return mFlag.locationAdjust; }
    void SetLocationAdjust(bool bEnable) { mFlag.locationAdjust = bEnable; }
    bool IsInvisiblePaneCalculateMtx() const { return mFlag.invisiblePaneCalculateMtx; }
    bool IsDebugDrawMode() const { return mFlag.debugDrawMode; }
    bool IsYAxisUp() const { return mViewRect.bottom - mViewRect.top < 0.0f; }

    math::MTX34 mViewMtx;
    ut::Rect mViewRect;
    math::VEC2 mLocationAdjustScale;
    f32 mGlobalAlpha;
    struct {
        u8 mulViewMtx : 1;
        u8 influencedAlpha : 1;
        u8 locationAdjust : 1;
        u8 invisiblePaneCalculateMtx : 1;
        u8 debugDrawMode : 1;
    } mFlag;
};

class AnimTransform {
public:
    virtual ~AnimTransform() = 0;
    virtual void SetResource(const res::AnimationBlock *pRes, ResourceAccessor *pResAccessor) = 0;
    virtual void Bind(Pane *pPane, bool bRecursive) = 0;
    virtual void Bind(Material *pMaterial) = 0;
    virtual void Animate(u32 idx, Pane *pPane) = 0;
    virtual void Animate(u32 idx, Material *pMaterial) = 0;
    AnimTransform() : mpRes(NULL), mFrame(0) {}
    u16 GetFrameSize() const;
    f32 GetFrameMax() const { return GetFrameSize(); }
    f32 GetFrame() const { return mFrame; }
    void SetFrame(f32 frame) { mFrame = frame; }

    ut::LinkListNode mLink;
    const res::AnimationBlock *mpRes;
    f32 mFrame;
};
inline AnimTransform::~AnimTransform() {}

class AnimTransformBasic : public AnimTransform {
public:
    AnimTransformBasic();
    virtual ~AnimTransformBasic();
    virtual void SetResource(const res::AnimationBlock *pRes, ResourceAccessor *pResAccessor);
    virtual void Bind(Pane *pPane, bool bRecursive);
    virtual void Bind(Material *pMaterial);
    virtual void Animate(u32 idx, Pane *pPane);
    virtual void Animate(u32 idx, Material *pMaterial);

    void **mpFileResAry;
    AnimationLink *mAnimLinkAry;
    u16 mAnimLinkNum;
};

class AnimationLink {
public:
    AnimationLink() : mbDisable(false) { Reset(); }
    void Reset() { Set(NULL, 0); }
    void Set(AnimTransform *pAnimTrans, u16 idx) { mAnimTrans = pAnimTrans; mIdx = idx; }
    AnimTransform *GetAnimTransform() const { return mAnimTrans; }
    u16 GetIndex() const { return mIdx; }
    bool IsEnable() const { return !mbDisable; }
    void SetEnable(bool bEnable) { mbDisable = !bEnable; }

    ut::LinkListNode mLink;
    AnimTransform *mAnimTrans;
    u16 mIdx;
    bool mbDisable;
};
typedef ut::LinkList<AnimationLink, 0> AnimationLinkList;
typedef ut::LinkList<AnimTransform, 4> AnimTransformList;

class Layout {
public:
    Layout();
    virtual ~Layout();
    virtual bool Build(const void *lytResBuf, ResourceAccessor *pResAccessor);
    virtual AnimTransform *CreateAnimTransform(const void *anmResBuf, ResourceAccessor *pResAccessor);
    virtual void BindAnimation(AnimTransform *pAnimTrans);
    virtual void UnbindAnimation(AnimTransform *pAnimTrans);
    virtual void UnbindAllAnimation();
    virtual void SetAnimationEnable(AnimTransform *pAnimTrans, bool bEnable);
    virtual void CalculateMtx(const DrawInfo &drawInfo);
    virtual void Draw(const DrawInfo &drawInfo);
    virtual void Animate(u32 option);
    virtual void SetTagProcessor(ut::TagProcessorBase<wchar_t> *pTagProcessor);
    Pane *GetRootPane() const { return mpRootPane; }
    class GroupContainer *GetGroupContainer() const { return mpGroupContainer; }
    ut::Rect GetLayoutRect() const;
    static void SetAllocator(MEMAllocator *pAllocator) { mspAllocator = pAllocator; }
    static MEMAllocator *GetAllocator() { return mspAllocator; }
    static void *AllocMemory(u32 size) { return MEMAllocFromAllocator(mspAllocator, size); }
    static void FreeMemory(void *p) { MEMFreeToAllocator(mspAllocator, p); }
    static Pane *BuildPaneObj(s32 kind, const void *dataPtr, const ResBlockSet &resBlockSet);
    template <typename T> static T *CreateObject() {
        void *pMem = AllocMemory(sizeof(T));
        if (pMem) {
            return new (pMem) T();
        } else {
            return NULL;
        }
    }
    template <typename T, typename P1> static T *CreateObject(P1 p1) {
        void *pMem = AllocMemory(sizeof(T));
        if (pMem) {
            return new (pMem) T(p1);
        } else {
            return NULL;
        }
    }
    template <typename T, typename P1, typename P2> static T *CreateObject(P1 p1, P2 p2) {
        void *pMem = AllocMemory(sizeof(T));
        if (pMem) {
            return new (pMem) T(p1, p2);
        } else {
            return NULL;
        }
    }

    AnimTransformList mAnimTransList;
    Pane *mpRootPane;
    class GroupContainer *mpGroupContainer;
    Size mLayoutSize;
    u8 mOriginType;

    static MEMAllocator *mspAllocator;
};

namespace detail {

inline int GetHorizontalPosition(u8 packed) { return packed % 3; }
inline int GetVerticalPosition(u8 packed) { return packed / 3; }
inline s32 GetSignatureInt(const char *sig) { return *reinterpret_cast<const s32 *>(sig); }
template <typename T> inline const T *ConvertOffsToPtr(const void *baseAddress, unsigned int offset) {
    return reinterpret_cast<const T *>(static_cast<const u8 *>(baseAddress) + offset);
}
inline const char *GetStrTableStr(const void *pStrTable, int index) {
    const u32 *const offsets = static_cast<const u32 *>(pStrTable);
    const char *const stringPool = static_cast<const char *>(pStrTable);
    return &stringPool[offsets[index]];
}

class TexCoordAry {
public:
    TexCoordAry();
    void Free();
    void Reserve(u8 num);
    void SetSize(u8 num);
    void Copy(const void *pResTexCoord, u8 texCoordNum);
    bool IsEmpty() const { return mCap == 0; }
    u8 GetSize() const { return mNum; }
    const TexCoordQuad *GetArray() const { return mpData; }

    u8 mCap;
    u8 mNum;
    TexCoordQuad *mpData;
};

bool EqualsPaneName(const char *name1, const char *name2);
bool EqualsMaterialName(const char *name1, const char *name2);
bool TestFileHeader(const res::BinaryFileHeader &fileHeader);
bool TestFileHeader(const res::BinaryFileHeader &fileHeader, u32 testSig);
bool IsModulateVertexColor(ut::Color *vtxColors, u8 glbAlpha);
ut::Color MultipleAlpha(ut::Color col, u8 alpha);
void SetVertexFormat(bool bModulate, u8 texCoordNum);
void DrawQuad(const math::VEC2 &basePt, const Size &size, u8 texCoordNum, const TexCoordQuad *texCoords, const ut::Color *vtxColors);
void DrawQuad(const math::VEC2 &basePt, const Size &size, u8 texCoordNum, const TexCoordQuad *texCoords, const ut::Color *vtxColors, u8 alpha);
void DrawLine(const math::VEC2 &pos, const Size &size, ut::Color color);
void InitGXTexObjFromTPL(GXTexObj *to, TPLPalette *pal, u32 id);
Size GetTextureSize(Material *pMaterial, u8 texMapIdx);
AnimationLink *FindAnimationLink(AnimationLinkList *pAnimList, AnimTransform *pAnimTrans);

struct PaneBase {
    PaneBase() {}
    virtual ~PaneBase() {}
    ut::LinkListNode mLink;
};

}  // namespace detail

inline void ReverseYAxis(math::MTX34 *pMtx) {
    pMtx->m[0][1] = -pMtx->m[0][1];
    pMtx->m[1][1] = -pMtx->m[1][1];
    pMtx->m[2][1] = -pMtx->m[2][1];
}

class Pane : public detail::PaneBase {
public:
    explicit Pane(const res::Pane *pBlock);
    virtual ~Pane();
    virtual const ut::detail::RuntimeTypeInfo *GetRuntimeTypeInfo() const { return &typeInfo; }
    virtual void CalculateMtx(const DrawInfo &drawInfo);
    virtual void Draw(const DrawInfo &drawInfo);
    virtual void DrawSelf(const DrawInfo &drawInfo);
    virtual void Animate(u32 option);
    virtual void AnimateSelf(u32 option);
    virtual ut::Color GetVtxColor(u32 idx) const;
    virtual void SetVtxColor(u32 idx, ut::Color value);
    virtual u8 GetColorElement(u32 idx) const;
    virtual void SetColorElement(u32 idx, u8 value);
    virtual u8 GetVtxColorElement(u32 idx) const;
    virtual void SetVtxColorElement(u32 idx, u8 value);
    virtual Pane *FindPaneByName(const char *findName, bool bRecursive);
    virtual Material *FindMaterialByName(const char *findName, bool bRecursive);
    virtual void BindAnimation(AnimTransform *pAnimTrans, bool bRecursive);
    virtual void UnbindAnimation(AnimTransform *pAnimTrans, bool bRecursive);
    virtual void UnbindAllAnimation(bool bRecursive);
    virtual void UnbindAnimationSelf(AnimTransform *pAnimTrans);
    virtual AnimationLink *FindAnimationLink(AnimTransform *pAnimTrans);
    virtual void SetAnimationEnable(AnimTransform *pAnimTrans, bool bEnable, bool bRecursive);
    virtual Material *GetMaterial() const;
    virtual void LoadMtx(const DrawInfo &drawInfo);

    typedef ut::LinkList<Pane, 4> PaneList;
    void Init();
    void AppendChild(Pane *pChild);
    ut::Rect GetPaneRect(const DrawInfo &drawInfo) const;
    void AddAnimationLink(AnimationLink *pAnimationLink);
    math::VEC2 GetVtxPos() const;
    Pane *GetParent() const { return mpParent; }
    PaneList &GetChildList() { return mChildList; }
    const math::VEC3 &GetTranslate() const { return mTranslate; }
    void SetTranslate(const math::VEC3 &value) { mTranslate = value; }
    void SetTranslate(const math::VEC2 &value) { SetTranslate(math::VEC3(value.x, value.y, 0.0f)); }
    void SetRotate(const math::VEC3 &value) { mRotate = value; }
    void SetSRTElement(u32 idx, f32 value) { f32 *srtAry = reinterpret_cast<f32 *>(&mTranslate); srtAry[idx] = value; }
    bool IsVisible() const { return detail::TestBit(mFlag, 0); }
    bool IsInfluencedAlpha() const { return detail::TestBit(mFlag, 1); }
    bool IsLocationAdjust() const { return detail::TestBit(mFlag, 2); }
    void SetVisible(bool bVisible) { detail::SetBit(&mFlag, 0, bVisible); }
    bool IsUserAllocated() const { return mbUserAllocated; }
    const Size &GetSize() const { return mSize; }
    void SetScale(const math::VEC2 &value) { mScale = value; }
    const math::MTX34 &GetGlobalMtx() const { return mGlbMtx; }
    const char *GetName() const { return mName; }

    Pane *mpParent;
    PaneList mChildList;
    AnimationLinkList mAnimList;
    Material *mpMaterial;
    math::VEC3 mTranslate;
    math::VEC3 mRotate;
    math::VEC2 mScale;
    Size mSize;
    math::MTX34 mMtx;
    math::MTX34 mGlbMtx;
    char mName[16];
    char mUserData[8];

    u8 mBasePosition;
    u8 mAlpha;
    u8 mGlbAlpha;
    u8 mFlag;
    bool mbUserAllocated;
    u8 mPadding[3];

    static const ut::detail::RuntimeTypeInfo typeInfo;
};
typedef Pane::PaneList PaneList;

class Bounding : public Pane {
public:
    Bounding(const res::Bounding *pBlock, const ResBlockSet &resBlockSet);
    virtual ~Bounding();
    virtual void DrawSelf(const DrawInfo &drawInfo);
    virtual const ut::detail::RuntimeTypeInfo *GetRuntimeTypeInfo() const { return &typeInfo; }
    static const ut::detail::RuntimeTypeInfo typeInfo;
};

class Picture : public Pane {
public:
    Picture(const res::Picture *pBlock, const ResBlockSet &resBlockSet);
    virtual ~Picture();
    virtual void Append(TPLPalette *pTplPal);
    virtual void Append(const GXTexObj &texObj);
    virtual void DrawSelf(const DrawInfo &drawInfo);
    virtual ut::Color GetVtxColor(u32 idx) const;
    virtual void SetVtxColor(u32 idx, ut::Color value);
    virtual u8 GetVtxColorElement(u32 idx) const;
    virtual void SetVtxColorElement(u32 idx, u8 value);
    virtual const ut::detail::RuntimeTypeInfo *GetRuntimeTypeInfo() const { return &typeInfo; }
    void Init(u8 texNum);
    void ReserveTexCoord(u8 num) { mTexCoordAry.Reserve(num); }
    void SetTexCoordNum(u8 num) { mTexCoordAry.SetSize(num); }

    ut::Color mVtxColors[4];
    detail::TexCoordAry mTexCoordAry;

    static const ut::detail::RuntimeTypeInfo typeInfo;
};

class TextBox : public Pane {
public:
    enum { TEXTCOLOR_TOP, TEXTCOLOR_BOTTOM, TEXTCOLOR_MAX };
    TextBox(const res::TextBox *pBlock, const ResBlockSet &resBlockSet);
    virtual ~TextBox();
    virtual void DrawSelf(const DrawInfo &drawInfo);
    virtual ut::Color GetVtxColor(u32 idx) const;
    virtual void SetVtxColor(u32 idx, ut::Color value);
    virtual u8 GetVtxColorElement(u32 idx) const;
    virtual void SetVtxColorElement(u32 idx, u8 value);
    virtual void AllocStringBuffer(u16 len);
    virtual void FreeStringBuffer();
    virtual u16 SetString(const wchar_t *str, u16 dstIdx);
    virtual u16 SetString(const wchar_t *str, u16 dstIdx, u16 strLen);
    virtual const ut::detail::RuntimeTypeInfo *GetRuntimeTypeInfo() const { return &typeInfo; }
    void Init(u16 allocStrLen);
    ut::Color GetTextColor(u32 type) const;
    void SetTextColor(u32 type, ut::Color value);
    void SetFont(const ut::Font *pFont);
    void SetFontSize(const Size &fontSize) { mFontSize = fontSize; }
    void SetTagProcessor(ut::TagProcessorBase<wchar_t> *pTagProcessor) { mpTagProcessor = pTagProcessor; }
    ut::Rect GetTextDrawRect(ut::TextWriterBase<wchar_t> *pWriter) const;
    f32 GetTextMagH() const;
    f32 GetTextMagV() const;
    u8 GetTextPositionH() const;
    u8 GetTextPositionV() const;
    void SetTextPositionH(u8 pos);
    void SetTextPositionV(u8 pos);
    u16 GetStringBufferLength() const;

    wchar_t *mTextBuf;
    ut::Color mTextColors[TEXTCOLOR_MAX];
    const ut::Font *mpFont;
    Size mFontSize;
    f32 mLineSpace;
    f32 mCharSpace;
    ut::TagProcessorBase<wchar_t> *mpTagProcessor;
    u16 mTextBufBytes;
    u16 mTextLen;
    u8 mTextPosition;
    struct { u8 allocFont : 1; } mBits;

    static const ut::detail::RuntimeTypeInfo typeInfo;
};

struct WindowFrameSize { f32 l, r, t, b; };
struct InflationLRTB { f32 l, r, t, b; };

namespace res {
struct Window : public Pane { InflationLRTB inflation; u8 frameNum; u8 padding[3]; u32 contentOffset; u32 frameOffsetTableOffset; };
struct WindowContent { u32 vtxCols[4]; u16 materialIdx; u8 texCoordNum; u8 padding[1]; };
struct WindowFrame { u16 materialIdx; u8 textureFlip; u8 padding[1]; };
}  // namespace res

class Window : public Pane {
public:
    struct Frame { u8 textureFlip; Material *pMaterial; };
    struct Content { ut::Color vtxColors[4]; detail::TexCoordAry texCoordAry; };

    Window(const res::Window *pBlock, const ResBlockSet &resBlockSet);
    virtual ~Window();
    virtual Material *FindMaterialByName(const char *findName, bool bRecursive);
    virtual AnimationLink *FindAnimationLink(AnimTransform *pAnimTrans);
    virtual void SetAnimationEnable(AnimTransform *pAnimTrans, bool bEnable, bool bRecursive);
    virtual ut::Color GetVtxColor(u32 idx) const;
    virtual void SetVtxColor(u32 idx, ut::Color value);
    virtual u8 GetVtxColorElement(u32 idx) const;
    virtual void SetVtxColorElement(u32 idx, u8 value);
    virtual void DrawSelf(const DrawInfo &drawInfo);
    virtual void AnimateSelf(u32 option);
    virtual void UnbindAnimationSelf(AnimTransform *pAnimTrans);
    virtual Material *GetContentMaterial() const;
    virtual Material *GetFrameMaterial(u32 frameIdx) const;
    virtual void DrawContent(const math::VEC2 &basePt, const WindowFrameSize &frameSize, u8 alpha);
    virtual void DrawFrame(const math::VEC2 &basePt, const Frame &frame, const WindowFrameSize &frameSize, u8 alpha);
    virtual void DrawFrame4(const math::VEC2 &basePt, const Frame *frames, const WindowFrameSize &frameSize, u8 alpha);
    virtual void DrawFrame8(const math::VEC2 &basePt, const Frame *frames, const WindowFrameSize &frameSize, u8 alpha);
    virtual const ut::detail::RuntimeTypeInfo *GetRuntimeTypeInfo() const { return &typeInfo; }
    WindowFrameSize GetFrameSize(u8 frameNum, const Frame *frames);
    void ReserveTexCoord(u8 num) { mContent.texCoordAry.Reserve(num); }

    InflationLRTB mContentInflation;
    Content mContent;
    Frame *mFrames;
    u8 mFrameNum;

    static const ut::detail::RuntimeTypeInfo typeInfo;
};

class Material {
public:
    Material(const res::Material *pRes, const ResBlockSet &resBlockSet);
    virtual ~Material();
    virtual bool SetupGX(bool bModVtxCol, u8 alpha);
    virtual void BindAnimation(AnimTransform *pAnimTrans);
    virtual void UnbindAnimation(AnimTransform *pAnimTrans);
    virtual void UnbindAllAnimation();
    virtual void Animate();
    virtual AnimationLink *FindAnimationLink(AnimTransform *pAnimTrans);
    virtual void SetAnimationEnable(AnimTransform *pAnimTrans, bool bEnable);

    struct BitGXNums {
        u32 texMap : 4;
        u32 texSRT : 4;
        u32 texCoordGen : 4;
        u32 indSRT : 2;
        u32 indStage : 3;
        u32 tevSwap : 1;
        u32 tevStage : 5;
        u32 chanCtrl : 1;
        u32 matCol : 1;
        u32 alpComp : 1;
        u32 blendMode : 1;
    };

    void Init();
    void ReserveGXMem(u8 texMapNum, u8 texSRTNum, u8 texCoordGenNum, u8 tevStageNum, bool allocTevSwap, u8 indStageNum, u8 indSRTNum,
                      bool allocChanCtrl, bool allocMatCol, bool allocAlpComp, bool allocBlendMode);
    TexSRT *GetTexSRTAry();
    TexCoordGen *GetTexCoordGenAry();
    TexSRT *GetIndTexSRTAry();
    GXTexObj *GetTexMapAry();
    ChanCtrl *GetChanCtrlAry();
    ut::Color *GetMatColAry();
    TevSwapModeTable *GetTevSwapAry();
    AlphaCompare *GetAlphaComparePtr();
    BlendMode *GetBlendModePtr();
    IndirectStage *GetIndTexStageAry();
    TevStage *GetTevStageAry();
    void SetTextureNum(u8 num);
    void SetTexCoordGenNum(u8 num);
    void SetIndStageNum(u8 num);
    void SetTevStageNum(u8 num);
    void GetTexture(GXTexObj *pTexObj, u8 texMapIdx) { *pTexObj = GetTexMapAry()[texMapIdx]; }
    u8 GetMatColNum() const { return mGXMemNum.matCol; }
    void SetTexture(u8 texMapIdx, TPLPalette *pTplRes);
    void SetTextureNoWrap(u8 texMapIdx, TPLPalette *pTplRes);
    void SetTexture(u8 texMapIdx, const GXTexObj &texObj);
    void SetColorElement(u32 colorType, s16 value);
    void AddAnimationLink(AnimationLink *pAnimationLink);
    const char *GetName() const { return mName; }
    u8 GetTextureCap() const { return mGXMemCap.texMap; }
    u8 GetTextureNum() const { return mGXMemNum.texMap; }
    u8 GetTexSRTCap() const { return mGXMemCap.texSRT; }
    u8 GetTexCoordGenCap() const { return mGXMemCap.texCoordGen; }
    u8 GetTexCoordGenNum() const { return mGXMemNum.texCoordGen; }
    bool IsChanCtrlCap() const { return mGXMemCap.chanCtrl; }
    bool IsMatColCap() const { return mGXMemCap.matCol; }
    bool IsTevSwapCap() const { return mGXMemCap.tevSwap; }
    bool IsAlphaCompareCap() const { return mGXMemCap.alpComp; }
    bool IsBlendModeCap() const { return mGXMemCap.blendMode; }
    u8 GetIndTexSRTCap() const { return mGXMemCap.indSRT; }
    void SetTexSRTElement(u32 texSRTIdx, u32 eleIdx, f32 value) { f32 *srtAry = reinterpret_cast<f32 *>(&GetTexSRTAry()[texSRTIdx]); srtAry[eleIdx] = value; }
    void SetIndTexSRTElement(u32 texSRTIdx, u32 eleIdx, f32 value) { f32 *srtAry = reinterpret_cast<f32 *>(&GetIndTexSRTAry()[texSRTIdx]); srtAry[eleIdx] = value; }
    void SetTexCoordGen(u32 idx, TexCoordGen value) { GetTexCoordGenAry()[idx] = value; }
    bool IsUserAllocated() const { return mbUserAllocated; }
    GXColorS10 GetTevColor(u32 idx) const { return mTevCols[idx]; }

    char mName[20];
    AnimationLinkList mAnimList;
    GXColorS10 mTevCols[3];
    ut::Color mTevKCols[4];
    BitGXNums mGXMemCap;
    BitGXNums mGXMemNum;
    bool mbUserAllocated;
    void *mpGXMem;
};

struct PaneLink {
    ut::LinkListNode mLink;
    Pane *mTarget;
};

class Group {
public:
    Group(const res::Group *pResGroup, Pane *pRootPane);
    virtual ~Group();
    void AppendPane(Pane *pPane);
    const char *GetName() const { return mName; }
    ut::LinkList<PaneLink, 0> &GetPaneList() { return mPaneLinkList; }
    bool IsUserAllocated() const { return mbUserAllocated; }
    void Init();

    ut::LinkListNode mLink;
    ut::LinkList<PaneLink, 0> mPaneLinkList;
    char mName[16];
    bool mbUserAllocated;
    u8 mPadding[3];
};

typedef ut::LinkList<PaneLink, 0> PaneLinkList;
typedef ut::LinkList<Group, 4> GroupList;

class GroupContainer {
public:
    GroupContainer() {}
    ~GroupContainer();
    void AppendGroup(Group *pGroup);
    Group *FindGroupByName(const char *findName);
    GroupList mGroupList;
};

}  // namespace lyt
}  // namespace nw4hbm

#endif
