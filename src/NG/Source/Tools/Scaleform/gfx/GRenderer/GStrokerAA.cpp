#include "GStrokerAA.h"

void GStrokerAA::calcButtCap(const GStrokeVertexType &v0, const GStrokeVertexType &v1, Float len, const WidthsType &w, bool endFlag) {
    Float solidWidthL = endFlag ? w.solidWidthR : w.solidWidthL;
    Float solidWidthR = endFlag ? w.solidWidthL : w.solidWidthR;
    Float totalWidthL = endFlag ? w.totalWidthR : w.totalWidthL;
    Float totalWidthR = endFlag ? w.totalWidthL : w.totalWidthR;
    Float dx = (v1.y - v0.y) / len;
    Float dy = (v0.x - v1.x) / len;
    Float dxCap, dyCap;
    Float dxSolidL = dx * solidWidthL;
    Float dySolidL = dy * solidWidthL;
    Float dxSolidR = dx * solidWidthR;
    Float dySolidR = dy * solidWidthR;
    Float dxTotalL = dx * totalWidthL;
    Float dyTotalL = dy * totalWidthL;
    Float dxTotalR = dx * totalWidthR;
    Float dyTotalR = dy * totalWidthR;

    dxCap = ((dyTotalL - dySolidL) + (dyTotalR - dySolidR)) / 2;
    dyCap = ((dxSolidL - dxTotalL) + (dxSolidR - dxTotalR)) / 2;

    UInt n1 = 0, n2 = 0, n3 = 0, n4 = 0;
    bool aaFlagL = endFlag ? w.aaFlagR : w.aaFlagL;
    bool aaFlagR = endFlag ? w.aaFlagL : w.aaFlagR;

    if (w.aaFlagL || w.aaFlagR) {
        n1 = addVertex(v0.x - dxSolidL + dxCap, v0.y - dySolidL + dyCap, -1);
        n2 = w.solidFlag ? addVertex(v0.x + dxSolidR + dxCap, v0.y + dySolidR + dyCap, -1) : n1;
        n3 = aaFlagL ? addVertex(v0.x - dxTotalL + dxCap, v0.y - dyTotalL + dyCap, -1) : n1;
        n4 = aaFlagR ? addVertex(v0.x + dxTotalR + dxCap, v0.y + dyTotalR + dyCap, -1) : n2;
    }

    if (!endFlag) {
        SolidL = addVertex(v0.x - dxSolidL, v0.y - dySolidL, StyleLeft);
        TotalL = w.aaFlagL ? addVertex(v0.x - dxTotalL, v0.y - dyTotalL, -1) : SolidL;
        SolidR = w.solidFlag ? addVertex(v0.x + dxSolidR, v0.y + dySolidR, StyleRight) : SolidL;
        TotalR = w.aaFlagR ? addVertex(v0.x + dxTotalR, v0.y + dyTotalR, -1) : SolidR;
    } else {
        GAlg::SwapElements(TotalL, TotalR);
        GAlg::SwapElements(SolidL, SolidR);
    }

    if (w.aaFlagL || w.aaFlagR) {
        if (w.solidFlagL || w.solidFlagR) {
            addTriangle(n1, n2, SolidL);
            addTriangle(SolidL, n2, SolidR);
        }
    }
    if (aaFlagL) {
        addTriangle(SolidL, TotalL, n3);
        addTriangle(SolidL, n3, n1);
    }
    if (aaFlagR) {
        addTriangle(SolidR, n4, TotalR);
        addTriangle(SolidR, n2, n4);
    }
}

void GStrokerAA::calcRoundCap(const GStrokeVertexType &v0, const GStrokeVertexType &v1, Float len, const WidthsType &w, bool endFlag) {
    Float solidWidthL = endFlag ? w.solidWidthR : w.solidWidthL;
    Float solidWidthR = endFlag ? w.solidWidthL : w.solidWidthR;
    Float totalWidthL = endFlag ? w.totalWidthR : w.totalWidthL;
    Float totalWidthR = endFlag ? w.totalWidthL : w.totalWidthR;
    Float dx = (v1.y - v0.y) / len;
    Float dy = (v0.x - v1.x) / len;
    Float dxSolidL = dx * solidWidthL;
    Float dySolidL = dy * solidWidthL;
    Float dxSolidR = dx * solidWidthR;
    Float dySolidR = dy * solidWidthR;
    Float dxTotalL = dx * totalWidthL;
    Float dyTotalL = dy * totalWidthL;
    Float dxTotalR = dx * totalWidthR;
    Float dyTotalR = dy * totalWidthR;
    Float a1 = atan2f(-dyTotalL, -dxTotalL);
    Float a2 = a1 + Float(GFC_MATH_PI);
    Float da = acosf(w.totalWidth / (w.totalWidth + Tolerance * 0.25f)) * 2.0f;
    int i;
    int n = int((a2 - a1) / da) + 1;

    da = (a2 - a1) / n;
    a1 += da;
    if (endFlag) {
        SolidL = SolidR;
        TotalL = TotalR;
    } else {
        SolidL = SolidR = addVertex(v0.x - dxSolidL, v0.y - dySolidL, StyleLeft);
        TotalL = TotalR = (w.aaFlagL || w.aaFlagR) ? addVertex(v0.x - dxTotalL, v0.y - dyTotalL, -1) : SolidL;
    }

    Float xTotal = v0.x + (dxTotalR - dxTotalL) / 2;
    Float yTotal = v0.y + (dyTotalR - dyTotalL) / 2;
    Float xSolid = v0.x + (dxSolidR - dxSolidL) / 2;
    Float ySolid = v0.y + (dySolidR - dySolidL) / 2;
    for (i = 0; i < n; i++) {
        Float cs = cos(a1);
        Float sn = sin(a1);
        Float x2 = xTotal + cs * w.totalWidth;
        Float y2 = yTotal + sn * w.totalWidth;
        Float x1 = xSolid + cs * w.solidWidth;
        Float y1 = ySolid + sn * w.solidWidth;
        UInt n1 = w.solidFlag ? addVertex(x1, y1, endFlag ? StyleLeft : StyleRight) : SolidL;
        UInt n2 = (w.aaFlagL || w.aaFlagR) ? addVertex(x2, y2, -1) : n1;
        if (endFlag) {
            if (w.solidFlagL || w.solidFlagR) addTriangle(SolidL, n1, SolidR);
            if (w.aaFlagL || w.aaFlagR) {
                addTriangle(SolidL, TotalL, n2);
                addTriangle(SolidL, n2, n1);
            }
            SolidL = n1;
            TotalL = n2;
        } else {
            if (w.solidFlagL || w.solidFlagR) addTriangle(SolidL, SolidR, n1);
            if (w.aaFlagL || w.aaFlagR) {
                addTriangle(SolidR, TotalR, n2);
                addTriangle(SolidR, n2, n1);
            }
            SolidR = n1;
            TotalR = n2;
        }
        a1 += da;
    }
}

void GStrokerAA::calcCap(const GStrokeVertexType &v0, const GStrokeVertexType &v1, Float len, const WidthsType &w, bool endFlag) {
    switch (endFlag ? EndLineCap : StartLineCap) {
    case ButtCap:
    case SquareCap:
        calcButtCap(v0, v1, len, w, endFlag);
        break;

    case RoundCap:
        calcRoundCap(v0, v1, len, w, endFlag);
        break;
    }
}

void GStrokerAA::calcRoundJoin(const GStrokeVertexType &v1, const WidthsType &w, const JoinParamType &jp) {
    bool overlap = jp.overlapPrev | jp.overlapThis;
    Float a1, a2, da, cs, sn;
    int i, n;

    if (jp.rightTurnThis) {
        Float xTotal = overlap ? v1.x + jp.dx1TotalR : jp.xMiterThisR;
        Float yTotal = overlap ? v1.y + jp.dy1TotalR : jp.yMiterThisR;
        Float xSolid = v1.x + (xTotal - v1.x) * w.solidCoeffR;
        Float ySolid = v1.y + (yTotal - v1.y) * w.solidCoeffR;
        UInt solidL = addVertex(v1.x - jp.dx1SolidL, v1.y - jp.dy1SolidL, StyleLeft);
        UInt totalL = w.aaFlagL ? addVertex(v1.x - jp.dx1TotalL, v1.y - jp.dy1TotalL, -1) : solidL;
        UInt solidR = w.solidFlag ? addVertex(xSolid, ySolid, StyleRight) : solidL;
        UInt totalR = w.aaFlagR ? addVertex(xTotal, yTotal, -1) : solidR;

        if (w.solidFlagL || w.solidFlagR) {
            addTriangle(SolidL, solidR, solidL);
            addTriangle(SolidL, SolidR, solidR);
        }
        if (w.aaFlagL) {
            addTriangle(TotalL, SolidL, solidL);
            addTriangle(TotalL, solidL, totalL);
        }
        if (w.aaFlagR) {
            addTriangle(SolidR, totalR, solidR);
            addTriangle(SolidR, TotalR, totalR);
        }
        SolidL = solidL;
        TotalL = totalL;
        SolidR = solidR;
        TotalR = totalR;
        if (overlap) {
            SolidR = addVertex(v1.x + jp.dx2SolidR, v1.y + jp.dy2SolidR, StyleRight);
            TotalR = w.aaFlagR ? addVertex(v1.x + jp.dx2TotalR, v1.y + jp.dy2TotalR, -1) : solidR;
        }

        if (w.totalWidthL - jp.dbTotalL > Tolerance * 0.25f / 4) {
            a1 = atan2f(-jp.dy1TotalL, -jp.dx1TotalL);
            a2 = atan2f(-jp.dy2TotalL, -jp.dx2TotalL);
            if (a1 < a2) a2 -= 2.0f * Float(GFC_MATH_PI);
            da = acosf(w.totalWidthL / (w.totalWidthL + Tolerance * 0.25f)) * 2.0f;
            n = int((a1 - a2) / da) + 1;
            da = (a1 - a2) / n;
            a1 -= da;
            for (i = 0; i < n; i++) {
                cs = cos(a1);
                sn = sin(a1);
                if (w.solidFlag) solidL = addVertex(v1.x + cs * w.solidWidthL, v1.y + sn * w.solidWidthL, StyleLeft);
                totalL = w.aaFlagL ? addVertex(v1.x + cs * w.totalWidthL, v1.y + sn * w.totalWidthL, -1) : solidL;
                if (w.solidFlagL) addTriangle(SolidR, solidL, SolidL);
                if (w.aaFlagL) {
                    addTriangle(SolidL, solidL, TotalL);
                    addTriangle(TotalL, solidL, totalL);
                }
                SolidL = solidL;
                TotalL = totalL;
                a1 -= da;
            }
        }
    } else {
        Float xTotal = overlap ? v1.x - jp.dx1TotalL : jp.xMiterThisL;
        Float yTotal = overlap ? v1.y - jp.dy1TotalL : jp.yMiterThisL;
        Float xSolid = v1.x + (xTotal - v1.x) * w.solidCoeffL;
        Float ySolid = v1.y + (yTotal - v1.y) * w.solidCoeffL;
        UInt solidR = addVertex(v1.x + jp.dx1SolidR, v1.y + jp.dy1SolidR, StyleRight);
        UInt totalR = w.aaFlagR ? addVertex(v1.x + jp.dx1TotalR, v1.y + jp.dy1TotalR, -1) : solidR;
        UInt solidL = w.solidFlag ? addVertex(xSolid, ySolid, StyleLeft) : solidR;
        UInt totalL = w.aaFlagL ? addVertex(xTotal, yTotal, -1) : solidL;

        if (w.solidFlagL || w.solidFlagR) {
            addTriangle(SolidR, solidR, solidL);
            addTriangle(SolidR, solidL, SolidL);
        }
        if (w.aaFlagR) {
            addTriangle(TotalR, solidR, SolidR);
            addTriangle(TotalR, totalR, solidR);
        }
        if (w.aaFlagL) {
            addTriangle(SolidL, solidL, totalL);
            addTriangle(SolidL, totalL, TotalL);
        }
        SolidL = solidL;
        TotalL = totalL;
        SolidR = solidR;
        TotalR = totalR;
        if (overlap) {
            SolidL = addVertex(v1.x - jp.dx2SolidL, v1.y - jp.dy2SolidL, StyleLeft);
            TotalL = w.aaFlagL ? addVertex(v1.x - jp.dx2TotalL, v1.y - jp.dy2TotalL, -1) : solidL;
        }

        if (w.totalWidthR - jp.dbTotalR > Tolerance * 0.25f / 4) {
            a1 = atan2f(jp.dy1TotalR, jp.dx1TotalR);
            a2 = atan2f(jp.dy2TotalR, jp.dx2TotalR);
            if (a1 > a2) a2 += 2.0f * Float(GFC_MATH_PI);
            da = acosf(w.totalWidthR / (w.totalWidthR + Tolerance * 0.25f)) * 2.0f;
            n = int((a2 - a1) / da) + 1;
            da = (a2 - a1) / n;
            a1 += da;
            for (i = 0; i < n; i++) {
                cs = cos(a1);
                sn = sin(a1);
                if (w.solidFlag) solidR = addVertex(v1.x + cs * w.solidWidthR, v1.y + sn * w.solidWidthR, StyleRight);
                totalR = w.aaFlagR ? addVertex(v1.x + cs * w.totalWidthR, v1.y + sn * w.totalWidthR, -1) : solidR;
                if (w.solidFlagR) addTriangle(SolidL, SolidR, solidR);
                if (w.aaFlagR) {
                    addTriangle(SolidR, TotalR, solidR);
                    addTriangle(TotalR, totalR, solidR);
                }
                SolidR = solidR;
                TotalR = totalR;
                a1 += da;
            }
        }
    }
}

void GStrokerAA::calcBevelJoin(const GStrokeVertexType &v1, const WidthsType &w, const JoinParamType &jp, LineJoinType lineJoin) {
    bool overlap = jp.overlapPrev | jp.overlapThis;
    Float solidCoeff = 0;
    Float xSolidL, ySolidL, xSolidR, ySolidR, xTotalL, yTotalL, xTotalR, yTotalR;
    Float d, x, y;

    if (jp.rightTurnThis) {
        xTotalR = overlap ? v1.x + jp.dx1TotalR : jp.xMiterThisR;
        yTotalR = overlap ? v1.y + jp.dy1TotalR : jp.yMiterThisR;
        xSolidR = v1.x + (xTotalR - v1.x) * w.solidCoeffR;
        ySolidR = v1.y + (yTotalR - v1.y) * w.solidCoeffR;
        UInt solidL, totalL, solidR, totalR;
        Float totalCoeff;

        if (lineJoin == MiterJoin) {
            d = jp.dSolidMiterL - jp.dbSolidL;
            if (d == 0) d = 1;
            Float d1 = w.solidWidthL + (w.totalLimitL - jp.dbSolidL - w.totalWidthL);
            if (d1 > d) d1 = d;
            Float d2 = w.solidLimitL - jp.dbSolidL;
            solidCoeff = (d1 + d2) / (d * 2);
            d = jp.dMiterThisL - jp.dbTotalL;
            if (d == 0) d = 1;
            totalCoeff = (w.totalLimitL - jp.dbTotalL + (w.totalWidthL + (w.solidLimitL - jp.dbTotalL) - w.solidWidthL)) / (d * 2);
            x = v1.x - jp.dx1SolidL;
            y = v1.y - jp.dy1SolidL;
            solidL = addVertex(x + (jp.xSolidMiterL - x) * solidCoeff, y + (jp.ySolidMiterL - y) * solidCoeff, StyleLeft);
        } else {
            solidL = addVertex(v1.x - jp.dx1SolidL, v1.y - jp.dy1SolidL, StyleLeft);
            d = jp.dMiterThisL - jp.dbTotalL;
            if (d == 0) d = 1;
            totalCoeff = (jp.dbSolidL + w.totalWidthL - w.solidWidthL - jp.dbTotalL) / d;
        }

        if (w.aaFlagL) {
            x = v1.x - jp.dx1TotalL;
            y = v1.y - jp.dy1TotalL;
            totalL = addVertex(x + (jp.xMiterThisL - x) * totalCoeff, y + (jp.yMiterThisL - y) * totalCoeff, -1);
        } else {
            totalL = solidL;
        }
        solidR = w.solidFlag ? addVertex(xSolidR, ySolidR, StyleRight) : solidL;
        totalR = w.aaFlagR ? addVertex(xTotalR, yTotalR, -1) : solidR;

        if (w.solidFlagL || w.solidFlagR) {
            addTriangle(SolidL, solidR, solidL);
            addTriangle(SolidL, SolidR, solidR);
        }
        if (w.aaFlagL) {
            addTriangle(TotalL, SolidL, solidL);
            addTriangle(TotalL, solidL, totalL);
        }
        if (w.aaFlagR) {
            addTriangle(SolidR, totalR, solidR);
            addTriangle(SolidR, TotalR, totalR);
        }
        SolidL = solidL;
        TotalL = totalL;
        SolidR = solidR;
        TotalR = totalR;
        if (overlap) {
            SolidR = addVertex(v1.x + jp.dx2SolidR, v1.y + jp.dy2SolidR, StyleRight);
            TotalR = w.aaFlagR ? addVertex(v1.x + jp.dx2TotalR, v1.y + jp.dy2TotalR, -1) : solidR;
        }

        if (w.totalWidthL - jp.dbTotalL > Tolerance * 0.25f / 4) {
            if (w.solidFlag) {
                if (lineJoin == MiterJoin) {
                    x = v1.x - jp.dx2SolidL;
                    y = v1.y - jp.dy2SolidL;
                    solidL = addVertex(x + (jp.xSolidMiterL - x) * solidCoeff, y + (jp.ySolidMiterL - y) * solidCoeff, StyleLeft);
                } else {
                    solidL = addVertex(v1.x - jp.dx2SolidL, v1.y - jp.dy2SolidL, StyleLeft);
                }
            }
            if (w.aaFlagL) {
                x = v1.x - jp.dx2TotalL;
                y = v1.y - jp.dy2TotalL;
                totalL = addVertex(x + (jp.xMiterThisL - x) * totalCoeff, y + (jp.yMiterThisL - y) * totalCoeff, -1);
            } else {
                totalL = solidL;
            }
            if (w.solidFlagL) addTriangle(SolidR, solidL, SolidL);
            if (w.aaFlagL) {
                addTriangle(SolidL, solidL, TotalL);
                addTriangle(TotalL, solidL, totalL);
            }
            SolidL = solidL;
            TotalL = totalL;
        }
    } else {
        xTotalL = overlap ? v1.x - jp.dx1TotalL : jp.xMiterThisL;
        yTotalL = overlap ? v1.y - jp.dy1TotalL : jp.yMiterThisL;
        xSolidL = v1.x + (xTotalL - v1.x) * w.solidCoeffL;
        ySolidL = v1.y + (yTotalL - v1.y) * w.solidCoeffL;
        UInt solidL, totalL, solidR, totalR;
        Float totalCoeff;

        if (lineJoin == MiterJoin) {
            d = jp.dSolidMiterR - jp.dbSolidR;
            if (d == 0) d = 1;
            Float d1 = w.solidWidthR + (w.totalLimitR - jp.dbSolidR - w.totalWidthR);
            if (d1 > d) d1 = d;
            Float d2 = w.solidLimitR - jp.dbSolidR;
            solidCoeff = (d1 + d2) / (d * 2);
            d = jp.dMiterThisR - jp.dbTotalR;
            if (d == 0) d = 1;
            totalCoeff = (w.totalLimitR - jp.dbTotalR + (w.totalWidthR + (w.solidLimitR - jp.dbTotalR) - w.solidWidthR)) / (d * 2);
            x = v1.x + jp.dx1SolidR;
            y = v1.y + jp.dy1SolidR;
            solidR = addVertex(x + (jp.xSolidMiterR - x) * solidCoeff, y + (jp.ySolidMiterR - y) * solidCoeff, StyleRight);
        } else {
            solidR = addVertex(v1.x + jp.dx1SolidR, v1.y + jp.dy1SolidR, StyleRight);
            d = jp.dMiterThisR - jp.dbTotalR;
            if (d == 0) d = 1;
            totalCoeff = (jp.dbSolidR + w.totalWidthR - w.solidWidthR - jp.dbTotalR) / d;
        }

        if (w.aaFlagR) {
            x = v1.x + jp.dx1TotalR;
            y = v1.y + jp.dy1TotalR;
            totalR = addVertex(x + (jp.xMiterThisR - x) * totalCoeff, y + (jp.yMiterThisR - y) * totalCoeff, -1);
        } else {
            totalR = solidR;
        }
        solidL = w.solidFlag ? addVertex(xSolidL, ySolidL, StyleLeft) : solidR;
        totalL = w.aaFlagL ? addVertex(xTotalL, yTotalL, -1) : solidL;

        if (w.solidFlagL || w.solidFlagR) {
            addTriangle(SolidR, solidR, solidL);
            addTriangle(SolidR, solidL, SolidL);
        }
        if (w.aaFlagR) {
            addTriangle(TotalR, solidR, SolidR);
            addTriangle(TotalR, totalR, solidR);
        }
        if (w.aaFlagL) {
            addTriangle(SolidL, solidL, totalL);
            addTriangle(SolidL, totalL, TotalL);
        }
        SolidL = solidL;
        TotalL = totalL;
        SolidR = solidR;
        TotalR = totalR;
        if (overlap) {
            SolidL = addVertex(v1.x - jp.dx2SolidL, v1.y - jp.dy2SolidL, StyleLeft);
            TotalL = w.aaFlagL ? addVertex(v1.x - jp.dx2TotalL, v1.y - jp.dy2TotalL, -1) : solidL;
        }

        if (w.totalWidthR - jp.dbTotalR > Tolerance * 0.25f / 4) {
            if (w.solidFlag) {
                if (lineJoin == MiterJoin) {
                    x = v1.x + jp.dx2SolidR;
                    y = v1.y + jp.dy2SolidR;
                    solidR = addVertex(x + (jp.xSolidMiterR - x) * solidCoeff, y + (jp.ySolidMiterR - y) * solidCoeff, StyleRight);
                } else {
                    solidR = addVertex(v1.x + jp.dx2SolidR, v1.y + jp.dy2SolidR, StyleRight);
                }
            }
            if (w.aaFlagR) {
                x = v1.x + jp.dx2TotalR;
                y = v1.y + jp.dy2TotalR;
                totalR = addVertex(x + (jp.xMiterThisR - x) * totalCoeff, y + (jp.yMiterThisR - y) * totalCoeff, -1);
            } else {
                totalR = solidR;
            }
            if (w.solidFlagR) addTriangle(SolidL, SolidR, solidR);
            if (w.aaFlagR) {
                addTriangle(SolidR, TotalR, solidR);
                addTriangle(TotalR, totalR, solidR);
            }
            SolidR = solidR;
            TotalR = totalR;
        }
    }
}

void GStrokerAA::calcButtJoin(const GStrokeVertexType &v0, const GStrokeVertexType &v1, Float len, const WidthsType &w) {
    Float dx = (v1.y - v0.y) / len;
    Float dy = (v0.x - v1.x) / len;
    JoinParamType jp;

    jp.dx1SolidL = dx * w.solidWidthL;
    jp.dy1SolidL = dy * w.solidWidthL;
    jp.dx1SolidR = dx * w.solidWidthR;
    jp.dy1SolidR = dy * w.solidWidthR;
    jp.dx1TotalL = dx * w.totalWidthL;
    jp.dy1TotalL = dy * w.totalWidthL;
    jp.dx1TotalR = dx * w.totalWidthR;
    jp.dy1TotalR = dy * w.totalWidthR;

    UInt solidL = addVertex(v1.x - jp.dx1SolidL, v1.y - jp.dy1SolidL, StyleLeft);
    UInt totalL = w.aaFlagL ? addVertex(v1.x - jp.dx1TotalL, v1.y - jp.dy1TotalL, -1) : solidL;
    UInt solidR = w.solidFlag ? addVertex(v1.x + jp.dx1SolidR, v1.y + jp.dy1SolidR, StyleRight) : solidL;
    UInt totalR = w.aaFlagR ? addVertex(v1.x + jp.dx1TotalR, v1.y + jp.dy1TotalR, -1) : solidR;

    if (w.solidFlagL || w.solidFlagR) {
        addTriangle(SolidL, solidR, solidL);
        addTriangle(SolidL, SolidR, solidR);
    }
    if (w.aaFlagL) {
        addTriangle(TotalL, SolidL, solidL);
        addTriangle(TotalL, solidL, totalL);
    }
    if (w.aaFlagR) {
        addTriangle(SolidR, totalR, solidR);
        addTriangle(SolidR, TotalR, totalR);
    }
    SolidL = solidL;
    TotalL = totalL;
    SolidR = solidR;
    TotalR = totalR;
}

void GStrokerAA::calcMiterJoin(const GStrokeVertexType &v1, const WidthsType &w, JoinParamType &jp, LineJoinType lineJoin) {
    bool overlap = jp.overlapPrev | jp.overlapThis;
    Float xSolidL, ySolidL, xSolidR, ySolidR, xTotalL, yTotalL, xTotalR, yTotalR;

    if (jp.rightTurnThis) {
        xTotalL = jp.xMiterThisL;
        yTotalL = jp.yMiterThisL;
        xSolidL = v1.x + (xTotalL - v1.x) * w.solidCoeffL;
        ySolidL = v1.y + (yTotalL - v1.y) * w.solidCoeffL;
        if (jp.dMiterThisL > w.totalLimitL) {
            switch (lineJoin) {
            case MiterJoin:
            case MiterBevelJoin:
                calcBevelJoin(v1, w, jp, lineJoin);
                return;

            case MiterRoundJoin:
                calcRoundJoin(v1, w, jp);
                return;
            }
        }
        xTotalR = overlap ? v1.x + jp.dx1TotalR : jp.xMiterThisR;
        yTotalR = overlap ? v1.y + jp.dy1TotalR : jp.yMiterThisR;
        xSolidR = v1.x + (xTotalR - v1.x) * w.solidCoeffR;
        ySolidR = v1.y + (yTotalR - v1.y) * w.solidCoeffR;
    } else {
        xTotalR = jp.xMiterThisR;
        yTotalR = jp.yMiterThisR;
        xSolidR = v1.x + (xTotalR - v1.x) * w.solidCoeffR;
        ySolidR = v1.y + (yTotalR - v1.y) * w.solidCoeffR;
        if (jp.dMiterThisR > w.totalLimitR) {
            switch (lineJoin) {
            case MiterJoin:
            case MiterBevelJoin:
                calcBevelJoin(v1, w, jp, lineJoin);
                return;

            case MiterRoundJoin:
                calcRoundJoin(v1, w, jp);
                return;
            }
        }
        xTotalL = overlap ? v1.x - jp.dx1TotalL : jp.xMiterThisL;
        yTotalL = overlap ? v1.y - jp.dy1TotalL : jp.yMiterThisL;
        xSolidL = v1.x + (xTotalL - v1.x) * w.solidCoeffL;
        ySolidL = v1.y + (yTotalL - v1.y) * w.solidCoeffL;
    }

    UInt solidL = addVertex(xSolidL, ySolidL, StyleLeft);
    UInt totalL = w.aaFlagL ? addVertex(xTotalL, yTotalL, -1) : solidL;
    UInt solidR = w.solidFlag ? addVertex(xSolidR, ySolidR, StyleRight) : solidL;
    UInt totalR = w.aaFlagR ? addVertex(xTotalR, yTotalR, -1) : solidR;

    if (w.solidFlagL || w.solidFlagR) {
        addTriangle(SolidL, solidR, solidL);
        addTriangle(SolidL, SolidR, solidR);
    }
    if (w.aaFlagL) {
        addTriangle(TotalL, SolidL, solidL);
        addTriangle(TotalL, solidL, totalL);
    }
    if (w.aaFlagR) {
        addTriangle(SolidR, totalR, solidR);
        addTriangle(SolidR, TotalR, totalR);
    }
    SolidL = solidL;
    TotalL = totalL;
    SolidR = solidR;
    TotalR = totalR;

    if (overlap) {
        if (jp.rightTurnThis) {
            SolidR = addVertex(v1.x + jp.dx2SolidR, v1.y + jp.dy2SolidR, StyleRight);
            TotalR = w.aaFlagR ? addVertex(v1.x + jp.dx2TotalR, v1.y + jp.dy2TotalR, -1) : solidR;
        } else {
            SolidL = addVertex(v1.x - jp.dx2SolidL, v1.y - jp.dy2SolidL, StyleLeft);
            TotalL = w.aaFlagL ? addVertex(v1.x - jp.dx2TotalL, v1.y - jp.dy2TotalL, -1) : solidL;
        }
    }
}

bool GStrokerAA::MitersIntersect(Float ax, Float ay, Float bx, Float by, Float cx, Float cy, Float dx, Float dy, Float epsilon) {
    Float nua = (ay - cy) * (dx - cx) - (ax - cx) * (dy - cy);
    Float nub = (bx - ax) * (ay - cy) - (by - ay) * (ax - cx);
    Float den = (bx - ax) * (dy - cy) - (by - ay) * (dx - cx);
    if (fabsf(den) < epsilon) return true;
    Float ua = nua / den;
    Float ub = nub / den;
    return ua >= 0 && ua <= 1 && ub >= 0 && ub <= 1;
}

void GStrokerAA::calcJoinParam(const GStrokeVertexType &v0, const GStrokeVertexType &v1, const GStrokeVertexType &v2, const WidthsType &w, JoinParamType &jp) {
    jp.dx1SolidL = jp.dx2SolidL;
    jp.dy1SolidL = jp.dy2SolidL;
    jp.dx1SolidR = jp.dx2SolidR;
    jp.dy1SolidR = jp.dy2SolidR;
    jp.dx1TotalL = jp.dx2TotalL;
    jp.dy1TotalL = jp.dy2TotalL;
    jp.dx1TotalR = jp.dx2TotalR;
    jp.dy1TotalR = jp.dy2TotalR;

    jp.dx2SolidL = jp.dx3SolidL;
    jp.dy2SolidL = jp.dy3SolidL;
    jp.dx2SolidR = jp.dx3SolidR;
    jp.dy2SolidR = jp.dy3SolidR;
    jp.dx2TotalL = jp.dx3TotalL;
    jp.dy2TotalL = jp.dy3TotalL;
    jp.dx2TotalR = jp.dx3TotalR;
    jp.dy2TotalR = jp.dy3TotalR;

    Float dx = (v2.y - v1.y) / v1.dist;
    Float dy = (v1.x - v2.x) / v1.dist;
    jp.dx3SolidL = dx * w.solidWidthL;
    jp.dy3SolidL = dy * w.solidWidthL;
    jp.dx3SolidR = dx * w.solidWidthR;
    jp.dy3SolidR = dy * w.solidWidthR;
    jp.dx3TotalL = dx * w.totalWidthL;
    jp.dy3TotalL = dy * w.totalWidthL;
    jp.dx3TotalR = dx * w.totalWidthR;
    jp.dy3TotalR = dy * w.totalWidthR;

    jp.xMiterPrevL = jp.xMiterThisL;
    jp.yMiterPrevL = jp.yMiterThisL;
    jp.xMiterPrevR = jp.xMiterThisR;
    jp.yMiterPrevR = jp.yMiterThisR;
    jp.dMiterPrevL = jp.dMiterThisL;
    jp.dMiterPrevR = jp.dMiterThisR;

    jp.xMiterThisL = jp.xMiterNextL;
    jp.yMiterThisL = jp.yMiterNextL;
    jp.xMiterThisR = jp.xMiterNextR;
    jp.yMiterThisR = jp.yMiterNextR;
    jp.dMiterThisL = jp.dMiterNextL;
    jp.dMiterThisR = jp.dMiterNextR;

    jp.badMiterPrevL = jp.badMiterThisL;
    jp.badMiterPrevR = jp.badMiterThisR;
    jp.badMiterThisL = jp.badMiterNextL;
    jp.badMiterThisR = jp.badMiterNextR;

    bool calcMiter = true;
    Float epsilon = (v1.dist + v2.dist) * GFC_INTERSECTION_EPSILON;

    if (w.rightSideCalc) {
        dx = (jp.dx1TotalR + jp.dx2TotalR) / 2;
        dy = (jp.dy1TotalR + jp.dy2TotalR) / 2;
        jp.dbTotalR = sqrtf(dx * dx + dy * dy);
        jp.dbSolidR = jp.dbTotalR * w.solidCoeffR;
        jp.dbTotalL = jp.dbTotalR * w.widthCoeff;
        jp.dbSolidL = jp.dbTotalL * w.solidCoeffL;
        if (GMath2D::CalcIntersection(v0.x + jp.dx2TotalR, v0.y + jp.dy2TotalR, v1.x + jp.dx2TotalR, v1.y + jp.dy2TotalR, v1.x + jp.dx3TotalR, v1.y + jp.dy3TotalR, v2.x + jp.dx3TotalR, v2.y + jp.dy3TotalR, &jp.xMiterNextR, &jp.yMiterNextR, epsilon)) {
            jp.dMiterNextR = GMath2D::CalcDistance(v1.x, v1.y, jp.xMiterNextR, jp.yMiterNextR);
            jp.dMiterNextL = jp.dMiterNextR * w.widthCoeff;
            jp.xMiterNextL = v1.x - (jp.xMiterNextR - v1.x) * w.widthCoeff;
            jp.yMiterNextL = v1.y - (jp.yMiterNextR - v1.y) * w.widthCoeff;
            jp.badMiterNextL = jp.badMiterNextR = false;
            calcMiter = false;
        }
    } else {
        dx = (jp.dx1TotalL + jp.dx2TotalL) / 2;
        dy = (jp.dy1TotalL + jp.dy2TotalL) / 2;
        jp.dbTotalL = sqrtf(dx * dx + dy * dy);
        jp.dbSolidL = jp.dbTotalL * w.solidCoeffL;
        jp.dbTotalR = jp.dbTotalL * w.widthCoeff;
        jp.dbSolidR = jp.dbTotalR * w.solidCoeffR;
        if (GMath2D::CalcIntersection(v0.x - jp.dx2TotalL, v0.y - jp.dy2TotalL, v1.x - jp.dx2TotalL, v1.y - jp.dy2TotalL, v1.x - jp.dx3TotalL, v1.y - jp.dy3TotalL, v2.x - jp.dx3TotalL, v2.y - jp.dy3TotalL, &jp.xMiterNextL, &jp.yMiterNextL, epsilon)) {
            jp.dMiterNextL = GMath2D::CalcDistance(v1.x, v1.y, jp.xMiterNextL, jp.yMiterNextL);
            jp.dMiterNextR = jp.dMiterNextL * w.widthCoeff;
            jp.xMiterNextR = v1.x - (jp.xMiterNextL - v1.x) * w.widthCoeff;
            jp.yMiterNextR = v1.y - (jp.yMiterNextL - v1.y) * w.widthCoeff;
            jp.badMiterNextL = jp.badMiterNextR = false;
            calcMiter = false;
        }
    }

    jp.rightTurnPrev = jp.rightTurnThis;
    jp.rightTurnThis = jp.rightTurnNext;
    jp.rightTurnNext = GMath2D::CrossProduct(v0, v1, v2) > 0;

    if (calcMiter) {
        // The lines are parallel
        Float x2 = w.rightSideCalc ? v1.x + jp.dx2TotalR : v1.x - jp.dx2TotalL;
        Float y2 = w.rightSideCalc ? v1.y + jp.dy2TotalR : v1.y - jp.dy2TotalL;
        if ((GMath2D::CrossProduct(v0.x, v0.y, v1.x, v1.y, x2, y2) < 0) == (GMath2D::CrossProduct(v1.x, v1.y, v2.x, v2.y, x2, y2) < 0)) {
            jp.xMiterNextL = v1.x - jp.dx2TotalL;
            jp.yMiterNextL = v1.y - jp.dy2TotalL;
            jp.dMiterNextL = w.totalLimitL;
            jp.xMiterNextR = v1.x + jp.dx2TotalR;
            jp.yMiterNextR = v1.y + jp.dy2TotalR;
            jp.dMiterNextR = w.totalLimitR;
            jp.badMiterNextL = jp.badMiterNextR = false;
        } else {
            dx = v1.x - (v0.x + v2.x) / 2;
            dy = v1.y - (v0.y + v2.y) / 2;
            if (jp.rightTurnNext) {
                jp.xMiterNextR = v1.x + jp.dx2TotalR;
                jp.yMiterNextR = v1.y + jp.dy2TotalR;
                jp.dMiterNextR = w.totalLimitR;
                jp.badMiterNextR = true;
                jp.xMiterNextL = v1.x + dx * 1024.0f;
                jp.yMiterNextL = v1.y + dy * 1024.0f;
                jp.dMiterNextL = GMath2D::CalcDistance(v1.x, v1.y, jp.xMiterNextL, jp.yMiterNextL);
                jp.badMiterNextL = false;
            } else {
                jp.xMiterNextL = v1.x - jp.dx2TotalL;
                jp.yMiterNextL = v1.y - jp.dy2TotalL;
                jp.dMiterNextL = w.totalLimitL;
                jp.badMiterNextL = true;
                jp.xMiterNextR = v1.x + dx * 1024.0f;
                jp.yMiterNextR = v1.y + dy * 1024.0f;
                jp.dMiterNextR = GMath2D::CalcDistance(v1.x, v1.y, jp.xMiterNextR, jp.yMiterNextR);
                jp.badMiterNextR = false;
            }
        }
    }

    jp.overlapPrev = jp.overlapThis;
    jp.overlapThis = jp.rightTurnThis ? jp.badMiterThisR : jp.badMiterThisL;
    if (!jp.overlapThis) {
        jp.overlapThis = MitersIntersect(jp.xMiterThisL, jp.yMiterThisL, jp.xMiterThisR, jp.yMiterThisR, jp.xMiterNextL, jp.yMiterNextL, jp.xMiterNextR, jp.yMiterNextR, epsilon);
    }

    jp.xSolidMiterL = v0.x + (jp.xMiterThisL - v0.x) * w.solidCoeffL;
    jp.ySolidMiterL = v0.y + (jp.yMiterThisL - v0.y) * w.solidCoeffL;
    jp.xSolidMiterR = v0.x + (jp.xMiterThisR - v0.x) * w.solidCoeffR;
    jp.ySolidMiterR = v0.y + (jp.yMiterThisR - v0.y) * w.solidCoeffR;
    jp.dSolidMiterL = jp.dMiterThisL * w.solidCoeffL;
    jp.dSolidMiterR = jp.dMiterThisR * w.solidCoeffR;
}

void GStrokerAA::calcInitialJoinParam(const GStrokeVertexType &v0, const GStrokeVertexType &v1, const WidthsType &w, JoinParamType &jp) {
    Float dx = (v1.y - v0.y) / v0.dist;
    Float dy = (v0.x - v1.x) / v0.dist;

    jp.dx3SolidL = dx * w.solidWidthL;
    jp.dy3SolidL = dy * w.solidWidthL;
    jp.dx3SolidR = dx * w.solidWidthR;
    jp.dy3SolidR = dy * w.solidWidthR;
    jp.dx3TotalL = dx * w.totalWidthL;
    jp.dy3TotalL = dy * w.totalWidthL;
    jp.dx3TotalR = dx * w.totalWidthR;
    jp.dy3TotalR = dy * w.totalWidthR;
    jp.xMiterNextL = v0.x - jp.dx3TotalL;
    jp.yMiterNextL = v0.y - jp.dy3TotalL;
    jp.xMiterNextR = v0.x + jp.dx3TotalR;
    jp.yMiterNextR = v0.y + jp.dy3TotalR;
    jp.dMiterNextL = w.totalWidthL;
    jp.dMiterNextR = w.totalWidthR;
    jp.overlapThis = false;
    jp.rightTurnNext = false;
    jp.badMiterNextL = jp.badMiterNextR = false;
}

void GStrokerAA::calcJoin(const GStrokeVertexType &v0, const GStrokeVertexType &v1, const GStrokeVertexType &v2, const WidthsType &w, JoinParamType &jp) {
    calcJoinParam(v0, v1, v2, w, jp);
    switch (LineJoin) {
    case MiterJoin:
    case MiterBevelJoin:
    case MiterRoundJoin:
        calcMiterJoin(v0, w, jp, LineJoin);
        break;

    case RoundJoin:
        calcRoundJoin(v0, w, jp);
        break;

    case BevelJoin:
        calcBevelJoin(v0, w, jp, BevelJoin);
        break;
    }
}

void GStrokerAA::calcWidths(WidthsType &w) const {
    w.solidWidthL = WidthLeft;
    w.solidWidthR = WidthRight;
    if (w.solidWidthL < 0) w.solidWidthL = 0;
    if (w.solidWidthR < 0) w.solidWidthR = 0;
    w.totalWidthL = w.solidWidthL + AaWidthLeft;
    w.totalWidthR = w.solidWidthR + AaWidthRight;
    w.solidCoeffL = (w.totalWidthL == 0) ? 1 : w.solidWidthL / w.totalWidthL;
    w.solidCoeffR = (w.totalWidthR == 0) ? 1 : w.solidWidthR / w.totalWidthR;
    w.solidLimitL = MiterLimit * w.solidWidthL;
    w.solidLimitR = MiterLimit * w.solidWidthR;
    w.totalLimitL = MiterLimit * w.totalWidthL;
    w.totalLimitR = MiterLimit * w.totalWidthR;
    w.totalWidth = (w.totalWidthL + w.totalWidthR) / 2;
    w.solidWidth = (w.solidWidthL + w.solidWidthR) / 2;
    w.solidFlagL = w.solidWidthL > 0;
    w.solidFlagR = w.solidWidthR > 0;
    w.aaFlagL = AaWidthLeft > 0;
    w.aaFlagR = AaWidthRight > 0;
    w.solidFlag = w.solidFlagL || w.solidFlagR || StyleLeft != StyleRight;
    w.rightSideCalc = w.totalWidthR > w.totalWidthL;
    w.widthCoeff = w.rightSideCalc ? w.totalWidthL / w.totalWidthR : w.totalWidthR / w.totalWidthL;
}

void GStrokerAA::tessellate() {
    // The first triangles of a closed path use the last vertices
    enum { LastSolidL = -4, LastSolidR = -3, LastTotalL = -2, LastTotalR = -1 };
    UInt i;

    SolidL = UInt(LastSolidL);
    SolidR = UInt(LastSolidR);
    TotalL = UInt(LastTotalL);
    TotalR = UInt(LastTotalR);

    WidthsType w;
    calcWidths(w);
    JoinParamType jp;

    if (Path.IsClosed()) {
        if (Path.GetNumVertices() < 3) return;
        calcJoinParam(Path.GetVertex(Path.GetNumVertices() - 2), Path.GetVertex(Path.GetNumVertices() - 1), Path.GetVertex(0), w, jp);
        calcJoinParam(Path.GetVertex(Path.GetNumVertices() - 1), Path.GetVertex(0), Path.GetVertex(1), w, jp);
        UInt n = Triangles.size();
        for (i = 0; i < Path.GetNumVertices(); i++) {
            calcJoin(Path.GetVertex(i), Path.GetVertexForw(i + 1), Path.GetVertexForw(i + 2), w, jp);
        }
        for (i = 0; i < 6 && n + i < Triangles.size(); i++) {
            TriangleType &tri = Triangles[n + i];
            if (tri.v1 == UInt(LastSolidL)) tri.v1 = SolidL;
            if (tri.v1 == UInt(LastSolidR)) tri.v1 = SolidR;
            if (tri.v1 == UInt(LastTotalL)) tri.v1 = TotalL;
            if (tri.v1 == UInt(LastTotalR)) tri.v1 = TotalR;
            if (tri.v2 == UInt(LastSolidL)) tri.v2 = SolidL;
            if (tri.v2 == UInt(LastSolidR)) tri.v2 = SolidR;
            if (tri.v2 == UInt(LastTotalL)) tri.v2 = TotalL;
            if (tri.v2 == UInt(LastTotalR)) tri.v2 = TotalR;
            if (tri.v3 == UInt(LastSolidL)) tri.v3 = SolidL;
            if (tri.v3 == UInt(LastSolidR)) tri.v3 = SolidR;
            if (tri.v3 == UInt(LastTotalL)) tri.v3 = TotalL;
            if (tri.v3 == UInt(LastTotalR)) tri.v3 = TotalR;
        }
    } else {
        if (Path.GetNumVertices() < 2) return;

        // Square caps with soft edges: just make the path longer
        Float width = (WidthLeft + WidthRight) / 2;
        if (StartLineCap == SquareCap) {
            GStrokeVertexType &v0 = Path.GetVertex(0);
            const GStrokeVertexType &v1 = Path.GetVertex(1);
            v0.x = v0.x - (v1.x - v0.x) * width / v0.dist;
            v0.y = v0.y - (v1.y - v0.y) * width / v0.dist;
            v0.dist += width;
        }
        if (EndLineCap == SquareCap) {
            GStrokeVertexType &v0 = Path.GetVertex(Path.GetNumVertices() - 2);
            GStrokeVertexType &v1 = Path.GetVertex(Path.GetNumVertices() - 1);
            v1.x = v1.x + (v1.x - v0.x) * width / v0.dist;
            v1.y = v1.y + (v1.y - v0.y) * width / v0.dist;
            v0.dist += width;
        }

        calcCap(Path.GetVertex(0), Path.GetVertex(1), Path.GetVertex(0).dist, w, false);
        if (Path.GetNumVertices() > 2) {
            calcInitialJoinParam(Path.GetVertex(0), Path.GetVertex(1), w, jp);
            calcJoinParam(Path.GetVertex(0), Path.GetVertex(1), Path.GetVertex(2), w, jp);
            UInt n = Path.GetNumVertices() - 2;
            for (i = 1; i < n; i++) {
                calcJoin(Path.GetVertex(i), Path.GetVertex(i + 1), Path.GetVertex(i + 2), w, jp);
            }

            // An imaginary vertex goes on straight at the end
            const GStrokeVertexType &p0 = Path.GetVertex(n);
            const GStrokeVertexType &p1 = Path.GetVertex(n + 1);
            GStrokeVertexType v2;
            v2.x = p1.x * 2 - p0.x;
            v2.y = p1.y * 2 - p0.y;
            v2.dist = p0.dist;
            calcJoin(Path.GetVertex(i), Path.GetVertex(i + 1), v2, w, jp);
        }
        calcButtJoin(Path.GetVertex(Path.GetNumVertices() - 2), Path.GetVertex(Path.GetNumVertices() - 1), Path.GetVertex(Path.GetNumVertices() - 2).dist, w);
        calcCap(Path.GetVertex(Path.GetNumVertices() - 1), Path.GetVertex(Path.GetNumVertices() - 2), Path.GetVertex(Path.GetNumVertices() - 2).dist, w, true);
    }
}

void GStrokerAA::Tessellate(const GCompoundShape &cs, int lineStyle) {
    UInt i, j;

    RemoveAll();
    for (i = 0; i < cs.GetNumPaths(); i++) {
        const GCompoundShape::SPath &path = cs.GetPath(i);
        if (lineStyle >= 0 && path.GetLineStyle() != lineStyle) continue;
        if (path.GetNumVertices() == 0) continue;

        // Does the path go on where the last one ended?
        bool sequential = false;
        UInt n = Path.GetNumVertices();
        if (n) {
            const GStrokeVertexType &v0 = Path.GetVertex(n - 1);
            GPointType v = path.GetVertex(0);
            if (GMath2D::CalcDistance(v0, v) <= GFC_COINCIDENT_EPSILON) sequential = true;
        }

        if (sequential) {
            for (j = 1; j < path.GetNumVertices(); j++) {
                const GPointType &v = path.GetVertex(j);
                Path.AddVertex(GStrokeVertexType(v.x, v.y));
            }
        } else {
            if (n) {
                Path.ClosePath(false);
                tessellate();
                Path.RemoveAll();
            }
            for (j = 0; j < path.GetNumVertices(); j++) {
                const GPointType &v = path.GetVertex(j);
                Path.AddVertex(GStrokeVertexType(v.x, v.y));
            }
        }
    }
    if (Path.GetNumVertices() > 1) {
        Path.ClosePath(false);
        tessellate();
    }
}
