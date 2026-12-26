#include "GContainers.h"
#include "GRenderer.h"

GRenderer::Cxform GRenderer::Cxform::Identity;

GRenderer::Cxform::Cxform() {
    SetIdentity();
}

// The transformation c comes first, then ours
void GRenderer::Cxform::Concatenate(const Cxform &c) {
    M_[0][1] += M_[0][0] * c.M_[0][1];
    M_[1][1] += M_[1][0] * c.M_[1][1];
    M_[2][1] += M_[2][0] * c.M_[2][1];
    M_[3][1] += M_[3][0] * c.M_[3][1];

    M_[0][0] *= c.M_[0][0];
    M_[1][0] *= c.M_[1][0];
    M_[2][0] *= c.M_[2][0];
    M_[3][0] *= c.M_[3][0];
}

GColor GRenderer::Cxform::Transform(const GColor in) const {
    return GColor((UByte)std::gclamp<Float>(Float(in.GetRed()) * M_[0][0] + M_[0][1], 0, 255),
                  (UByte)std::gclamp<Float>(Float(in.GetGreen()) * M_[1][0] + M_[1][1], 0, 255),
                  (UByte)std::gclamp<Float>(Float(in.GetBlue()) * M_[2][0] + M_[2][1], 0, 255),
                  (UByte)std::gclamp<Float>(Float(in.GetAlpha()) * M_[3][0] + M_[3][1], 0, 255));
}

void GRenderer::Cxform::Format(char *pbuffer) const {
    gfc_sprintf(pbuffer, 512, "    *         +\n| %4.4f %4.4f|\n| %4.4f %4.4f|\n| %4.4f %4.4f|\n| %4.4f %4.4f|\n", M_[0][0], M_[0][1], M_[1][0], M_[1][1], M_[2][0], M_[2][1], M_[3][0], M_[3][1]);
}

void GRenderer::Cxform::SetIdentity() {
    M_[0][0] = 1.0f;
    M_[1][0] = 1.0f;
    M_[2][0] = 1.0f;
    M_[3][0] = 1.0f;
    M_[0][1] = 0.0f;
    M_[1][1] = 0.0f;
    M_[2][1] = 0.0f;
    M_[3][1] = 0.0f;
}

bool GRenderer::Cxform::IsIdentity() const {
    return M_[0][0] == 1.0f && M_[1][0] == 1.0f && M_[2][0] == 1.0f && M_[3][0] == 1.0f && M_[0][1] == 0.0f && M_[1][1] == 0.0f && M_[2][1] == 0.0f && M_[3][1] == 0.0f;
}

// Walks over a line without divisions
class GLinearInterpolator {
public:
    GLinearInterpolator() {}
    GLinearInterpolator(int y1, int y2, int count) : Count(count), Left((y2 - y1) / count), Rem((y2 - y1) % count), Y(y1), Mod(Rem) {
        if (Mod <= 0) {
            Mod += count;
            Rem += count;
            Left--;
        }
        Mod -= count;
    }
    void operator++() {
        Mod += Rem;
        Y += Left;
        if (Mod > 0) {
            Mod -= Count;
            Y++;
        }
    }
    int y() const { return Y; }

private:
    int Count;
    int Left;
    int Rem;
    int Y;
    int Mod;
};

typedef void (*GPixelFilterFunction)(UByte *pDst, const UByte *pSrc11, const UByte *pSrc21, const UByte *pSrc12, const UByte *pSrc22, int xFract, int yFract);

inline void GPixelFilterBilinearRGBA32(UByte *pDst, const UByte *pSrc11, const UByte *pSrc21, const UByte *pSrc12, const UByte *pSrc22, int xFract, int yFract) {
    int channel[4] = { 32768, 32768, 32768, 32768 };
    int weight = (256 - xFract) * (256 - yFract);
    channel[0] += weight * *pSrc11++;
    channel[1] += weight * *pSrc11++;
    channel[2] += weight * *pSrc11++;
    channel[3] += weight * *pSrc11++;

    weight = xFract * (256 - yFract);
    channel[0] += weight * *pSrc21++;
    channel[1] += weight * *pSrc21++;
    channel[2] += weight * *pSrc21++;
    channel[3] += weight * *pSrc21++;

    weight = (256 - xFract) * yFract;
    channel[0] += weight * *pSrc12++;
    channel[1] += weight * *pSrc12++;
    channel[2] += weight * *pSrc12++;
    channel[3] += weight * *pSrc12++;

    weight = xFract * yFract;
    channel[0] += weight * *pSrc22++;
    channel[1] += weight * *pSrc22++;
    channel[2] += weight * *pSrc22++;
    channel[3] += weight * *pSrc22++;

    *pDst++ = (UByte)(channel[0] >> 16);
    *pDst++ = (UByte)(channel[1] >> 16);
    *pDst++ = (UByte)(channel[2] >> 16);
    *pDst++ = (UByte)(channel[3] >> 16);
}

inline void GPixelFilterBilinearRGB24(UByte *pDst, const UByte *pSrc11, const UByte *pSrc21, const UByte *pSrc12, const UByte *pSrc22, int xFract, int yFract) {
    int channel[3] = { 32768, 32768, 32768 };
    int weight = (256 - xFract) * (256 - yFract);
    channel[0] += weight * *pSrc11++;
    channel[1] += weight * *pSrc11++;
    channel[2] += weight * *pSrc11++;

    weight = xFract * (256 - yFract);
    channel[0] += weight * *pSrc21++;
    channel[1] += weight * *pSrc21++;
    channel[2] += weight * *pSrc21++;

    weight = (256 - xFract) * yFract;
    channel[0] += weight * *pSrc12++;
    channel[1] += weight * *pSrc12++;
    channel[2] += weight * *pSrc12++;

    weight = xFract * yFract;
    channel[0] += weight * *pSrc22++;
    channel[1] += weight * *pSrc22++;
    channel[2] += weight * *pSrc22++;

    *pDst++ = (UByte)(channel[0] >> 16);
    *pDst++ = (UByte)(channel[1] >> 16);
    *pDst++ = (UByte)(channel[2] >> 16);
}

inline void GPixelFilterBilinearRGBtoRGBA32(UByte *pDst, const UByte *pSrc11, const UByte *pSrc21, const UByte *pSrc12, const UByte *pSrc22, int xFract, int yFract) {
    GPixelFilterBilinearRGB24(pDst, pSrc11, pSrc21, pSrc12, pSrc22, xFract, yFract);
    pDst[3] = 255;
}

inline void GPixelFilterBilinearGray8(UByte *pDst, const UByte *pSrc11, const UByte *pSrc21, const UByte *pSrc12, const UByte *pSrc22, int xFract, int yFract) {
    *pDst = (UByte)(((*pSrc11 * (256 - xFract) + *pSrc21 * xFract) * (256 - yFract) + (*pSrc22 * xFract + *pSrc12 * (256 - xFract)) * yFract + 32768) >> 16);
}

template<class PixelFilter> void GImageResizeFilter2x2(UByte *pDst, int dstWidth, int dstHeight, int dstPitch, int dstBpp, const UByte *pSrc, int srcWidth, int srcHeight, int srcPitch, int srcBpp, PixelFilter filter) {
    GPodVector<int> srcCoordX;
    int x, y;

    srcCoordX.allocate(dstWidth, 0);
    int start = (srcWidth << 7) / dstWidth;
    GLinearInterpolator ix(start, start + (srcWidth << 8), dstWidth);
    for (x = 0; x < dstWidth; ++x) {
        srcCoordX[x] = ix.y() - 128;
        ++ix;
    }

    start = (srcHeight << 7) / dstHeight;
    GLinearInterpolator iy(start, start + (srcHeight << 8), dstHeight);
    UByte *pDst2 = pDst;
    for (y = 0; y < dstHeight; ++y) {
        int yFract = iy.y() - 128;
        int yInt = yFract >> 8;
        yFract &= 0xFF;

        const UByte *pSrcRow1 = (yInt < 0) ? pSrc : pSrc + srcPitch * yInt;
        ++yInt;
        if (yInt >= srcHeight) yInt = srcHeight - 1;
        const UByte *pSrcRow2 = pSrc + srcPitch * yInt;

        UByte *pDst3 = pDst2;
        int xInt, xFract, x1, x2;

        // The left edge
        for (x = 0; x < dstWidth; ++x) {
            xFract = srcCoordX[x];
            xInt = xFract >> 8;
            if (xInt >= 0) break;
            filter(pDst3, pSrcRow1, pSrcRow1, pSrcRow2, pSrcRow2, xFract & 0xFF, yFract);
            pDst3 += dstBpp;
        }

        int srcWidth1 = srcWidth - 1;
        for (; x < dstWidth; ++x) {
            xFract = srcCoordX[x];
            xInt = xFract >> 8;
            if (xInt >= srcWidth1) break;
            x1 = xInt * srcBpp;
            x2 = (xInt + 1) * srcBpp;
            filter(pDst3, pSrcRow1 + x1, pSrcRow1 + x2, pSrcRow2 + x1, pSrcRow2 + x2, xFract & 0xFF, yFract);
            pDst3 += dstBpp;
        }

        // The right edge
        pSrcRow1 += srcWidth1 * srcBpp;
        pSrcRow2 += srcWidth1 * srcBpp;
        for (; x < dstWidth; ++x) {
            xFract = srcCoordX[x];
            filter(pDst3, pSrcRow1, pSrcRow1, pSrcRow2, pSrcRow2, xFract & 0xFF, yFract);
            pDst3 += dstBpp;
        }
        ++iy;
        pDst2 += dstPitch;
    }
}

void GRenderer::ResizeImage(UByte *pDst, int dstWidth, int dstHeight, int dstPitch, const UByte *pSrc, int srcWidth, int srcHeight, int srcPitch, ResizeImageType type) {
    switch (type) {
    case ResizeRgbToRgb:
        GImageResizeFilter2x2(pDst, dstWidth, dstHeight, dstPitch, 3, pSrc, srcWidth, srcHeight, srcPitch, 3, GPixelFilterBilinearRGB24);
        break;
    case ResizeRgbaToRgba:
        GImageResizeFilter2x2(pDst, dstWidth, dstHeight, dstPitch, 4, pSrc, srcWidth, srcHeight, srcPitch, 4, GPixelFilterBilinearRGBA32);
        break;
    case ResizeRgbToRgba:
        GImageResizeFilter2x2(pDst, dstWidth, dstHeight, dstPitch, 4, pSrc, srcWidth, srcHeight, srcPitch, 3, GPixelFilterBilinearRGBtoRGBA32);
        break;
    case ResizeGray:
        GImageResizeFilter2x2(pDst, dstWidth, dstHeight, dstPitch, 1, pSrc, srcWidth, srcHeight, srcPitch, 1, GPixelFilterBilinearGray8);
        break;
    }
}
