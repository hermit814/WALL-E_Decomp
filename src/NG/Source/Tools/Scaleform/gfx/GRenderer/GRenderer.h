#ifndef INC_GRENDERER_H
#define INC_GRENDERER_H

#include "GColor.h"
#include "GMatrix2D.h"
#include "GRefCount.h"
#include "GImage.h"
#include "GTypes2DF.h"

class GRenderer;

// Picture in the memory of the graphics chip; the renderer supplies the implementation
class GTexture : public GRefCountBase<GTexture> {
public:
    struct UpdateRect {
        GPoint<int> dest;
        GRect<int> src;
    };

    // Is told when the texture loses its data
    class ChangeHandler {
    public:
        enum EventType { Event_DataChange, Event_DataLost, Event_RendererReleased };

        ChangeHandler() {}
        virtual ~ChangeHandler() {}
        virtual void OnChange(GRenderer *prenderer, EventType changeType) {}
        virtual bool Recreate(GRenderer *prenderer) { return false; }
    };

    GTexture() {}
    virtual ~GTexture() {}

    virtual bool InitTexture(GImageBase *pimage, int targetWidth = 0, int targetHeight = 0) = 0;
    virtual bool InitTextureFromFile(const char *pfilename, int targetWidth = 0, int targetHeight = 0) = 0;
    virtual bool InitTexture(int width, int height, GImageBase::ImageFormat format, int mipmaps = 0, int targetWidth = 0, int targetHeight = 0) = 0;
    virtual void Update(int level, int n, const UpdateRect *prects, const GImageBase *pimage) = 0;
    virtual GRenderer *GetRenderer() const = 0;
    virtual bool IsDataValid() const = 0;
    virtual void *GetUserData() const = 0;
    virtual void SetUserData(void *hdata) = 0;
    virtual void AddChangeHandler(ChangeHandler *phandler) = 0;
    virtual void RemoveChangeHandler(ChangeHandler *phandler) = 0;
};

// The part of the screen a movie is drawn to
class GViewport {
public:
    enum { View_IsRenderTexture = 1, View_AlphaComposite = 2, View_UseScissorRect = 4 };

    int BufferWidth, BufferHeight;
    int Left, Top;
    int Width, Height;
    int ScissorLeft, ScissorTop;
    int ScissorWidth, ScissorHeight;
    Float Scale;
    Float AspectRatio;
    UInt Flags;

    GViewport() {
        BufferWidth = 0;
        BufferHeight = 0;
        Left = Top = 0;
        Width = Height = 1;
        ScissorLeft = ScissorTop = ScissorWidth = ScissorHeight = 0;
        Flags = 0;
        Scale = AspectRatio = 1.0f;
    }
    GViewport(int bufferWidth, int bufferHeight, int left, int top, int width, int height, UInt flags = 0)
        : BufferWidth(bufferWidth), BufferHeight(bufferHeight), Left(left), Top(top), Width(width), Height(height), Flags(flags) {
        ScissorLeft = ScissorTop = ScissorWidth = ScissorHeight = 0;
        Scale = AspectRatio = 1.0f;
    }
};

// Interface to the graphics hardware. The program supplies the implementation.
class GRenderer : public GRefCountBase<GRenderer> {
public:
    // Color transformation: c' = c * M[i][0] + M[i][1]
    class Cxform {
    public:
        Float M_[4][2];

        static Cxform Identity;

        Cxform();
        void Concatenate(const Cxform &c);
        GColor Transform(const GColor in) const;
        void Format(char *pbuffer) const;
        void SetIdentity();
        bool IsIdentity() const;
    };
    typedef GMatrix2D Matrix;

    class EventHandler {
    public:
        enum EventType { Event_EndFrame, Event_RendererReleased };

        EventHandler() {}
        virtual ~EventHandler() {}
        virtual void OnEvent(GRenderer *prenderer, EventType changeType) {}
    };

    enum RenderCapBits {
        Cap_Index16 = 0x00000001,
        Cap_Index32 = 0x00000002,
        Cap_FillGouraud = 0x00000100,
        Cap_FillGouraudTex = 0x00000200,
        Cap_CxformAdd = 0x00001000,
        Cap_NestedMasks = 0x00002000,
        Cap_TexNonPower2 = 0x00004000,
        // Textures have to be made again after a device reset
        Cap_CanLoseData = 0x00010000,
        // Vertices or textures must not change until the end of the frame
        Cap_KeepVertexData = 0x00020000,
        Cap_KeepTextures = 0x00040000
    };
    struct RenderCaps {
        UInt32 CapBits;
        UInt32 VertexFormats;
        UInt32 BlendModes;
        UInt32 MaxTextureSize;
    };

    enum BlendType {
        Blend_None = 0,
        Blend_Normal = 1,
        Blend_Layer = 2,
        Blend_Multiply = 3,
        Blend_Screen = 4,
        Blend_Lighten = 5,
        Blend_Darken = 6,
        Blend_Difference = 7,
        Blend_Add = 8,
        Blend_Subtract = 9,
        Blend_Invert = 10,
        Blend_Alpha = 11,
        Blend_Erase = 12,
        Blend_Overlay = 13,
        Blend_HardLight = 14
    };
    enum VertexFormat {
        Vertex_None = 0,
        Vertex_XY16i,
        Vertex_XY32f,
        Vertex_XY16iC32,
        Vertex_XY16iCF32,
        Vertex_XYUVUV32fCF32,
        Vertex_XY32fCF32,
        Vertex_XYUV32fCF32
    };
    struct VertexXY16i {
        SInt16 x, y;
    };
    struct VertexXY16iC32 {
        SInt16 x, y;
        UInt32 Color;
    };
    struct VertexXY16iCF32 {
        SInt16 x, y;
        UInt32 Color;
        UInt32 Factors;
    };
    enum IndexFormat { Index_None = 0, Index_16, Index_32 };

    // Data the renderer keeps for us between two frames
    enum CachedDataType { Cached_Vertex = 1, Cached_Index, Cached_BitmapList };
    class CacheProvider;
    class CachedData {
        friend class GRenderer;
        friend class GRenderer::CacheProvider;

        GRenderer *pRenderer;
        void *hData;

    public:
        CachedData() {
            pRenderer = 0;
            hData = 0;
        }
        ~CachedData() { GASSERT(hData == 0); }
        void ReleaseData(CachedDataType type);
        void ReleaseDataByRenderer();
        void *GetRendererData() const { return hData; }
    };
    class CacheProvider {
        CachedData *pData;
        bool DiscardSharedData;

    public:
        CacheProvider(CachedData *pdata) {
            pData = pdata;
            DiscardSharedData = false;
        }
        // Data that this renderer has made
        CachedData *GetCachedData(GRenderer *prenderer) { return (prenderer && (prenderer == pData->pRenderer)) ? pData : 0; }
    };

    enum BitmapWrapMode { Wrap_Repeat, Wrap_Clamp };
    enum BitmapSampleMode { Sample_Point, Sample_Linear };
    struct FillTexture {
        GTexture *pTexture;
        Matrix TextureMatrix;
        BitmapWrapMode WrapMode;
        BitmapSampleMode SampleMode;
    };
    enum GouraudFillType {
        GFill_Color,
        GFill_1Texture,
        GFill_1TextureColor,
        GFill_2Texture,
        GFill_2TextureColor,
        GFill_3Texture
    };
    struct BitmapDesc {
        GRectF Coords;
        GRectF TextureCoords;
        GColor Color;
    };
    enum SubmitMaskMode { Mask_Clear, Mask_Increment, Mask_Decrement };

    class Stats {
    public:
        UInt Triangles;
        UInt Lines;
        UInt Primitives;
        UInt Masks;
        UInt Filters;

        Stats() { Clear(); }
        void Clear() { Triangles = Lines = Primitives = Masks = Filters = 0; }
    };

    GRenderer() {}
    virtual ~GRenderer() {}

    virtual bool GetRenderCaps(RenderCaps *pcaps) = 0;
    virtual GTexture *CreateTexture() = 0;

    virtual void BeginFrame() {}
    virtual void EndFrame() {}
    virtual void BeginDisplay(GColor backgroundColor, const GViewport &viewport, Float x0, Float x1, Float y0, Float y1) = 0;
    virtual void EndDisplay() = 0;

    virtual void SetMatrix(const Matrix &m) = 0;
    virtual void SetUserMatrix(const Matrix &m) = 0;
    virtual void SetCxform(const Cxform &cx) = 0;
    virtual void PushBlendMode(BlendType mode) = 0;
    virtual void PopBlendMode() = 0;

    virtual void SetVertexData(const void *pvertices, int numVertices, VertexFormat vf, CacheProvider *pcache = 0) = 0;
    virtual void SetIndexData(const void *pindices, int numIndices, IndexFormat idxf, CacheProvider *pcache = 0) = 0;
    virtual void ReleaseCachedData(CachedData *pdata, CachedDataType type) = 0;
    virtual void DrawIndexedTriList(int baseVertexIndex, int minVertexIndex, int numVertices, int startIndex, int triangleCount) = 0;
    virtual void DrawLineStrip(int baseVertexIndex, int lineCount) = 0;

    virtual void LineStyleDisable() = 0;
    virtual void LineStyleColor(GColor color) = 0;
    virtual void FillStyleDisable() = 0;
    virtual void FillStyleColor(GColor color) = 0;
    virtual void FillStyleBitmap(const FillTexture *pfill) = 0;
    virtual void FillStyleGouraud(GouraudFillType gfill, const FillTexture *ptexture0 = 0, const FillTexture *ptexture1 = 0, const FillTexture *ptexture2 = 0) = 0;

    virtual void DrawBitmaps(BitmapDesc *pbitmapList, int listSize, int startIndex, int count, const GTexture *pti, const Matrix &m, CacheProvider *pcache = 0) = 0;

    virtual void BeginSubmitMask(SubmitMaskMode maskMode) = 0;
    virtual void EndSubmitMask() = 0;
    virtual void DisableMask() = 0;

    virtual void GetRenderStats(Stats *pstats, bool resetStats = false) = 0;

    virtual bool AddEventHandler(EventHandler *phandler) { return false; }
    virtual void RemoveEventHandler(EventHandler *phandler) {}

    enum ResizeImageType { ResizeRgbToRgb, ResizeRgbaToRgba, ResizeRgbToRgba, ResizeGray };
    static void ResizeImage(UByte *pDst, int dstWidth, int dstHeight, int dstPitch, const UByte *pSrc, int srcWidth, int srcHeight, int srcPitch, ResizeImageType type);
};

inline void GRenderer::CachedData::ReleaseData(CachedDataType type) {
    if (pRenderer) pRenderer->ReleaseCachedData(this, type);
    pRenderer = 0;
    hData = 0;
}

// 20 twips are one pixel
template<class T> T TwipsToPixels(T x) { return x / 20; }
template<class T> T PixelsToTwips(T x) { return x * 20; }
inline GRectF TwipsToPixels(const GRectF &r) { return GRectF(TwipsToPixels(r.Left), TwipsToPixels(r.Top), TwipsToPixels(r.Right), TwipsToPixels(r.Bottom)); }

#endif
