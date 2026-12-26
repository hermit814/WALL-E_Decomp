#ifndef INC_GMATRIX2D_H
#define INC_GMATRIX2D_H

#include "GTypes2DF.h"

// Affine transformation: x' = M00 * x + M01 * y + M02, y' = M10 * x + M11 * y + M12
class GMatrix2D {
public:
    Float M_[2][3];

    static GMatrix2D Identity;

    GMatrix2D() { SetIdentity(); }
    GMatrix2D(const GMatrix2D &m) { SetMatrix(m); }
    GMatrix2D(Float v00, Float v01, Float v02, Float v10, Float v11, Float v12) { SetMatrix(v00, v01, v02, v10, v11, v12); }

    GMatrix2D &operator=(const GMatrix2D &m) {
        SetMatrix(m);
        return *this;
    }
    void SetMatrix(const GMatrix2D &m) {
        M_[0][0] = m.M_[0][0];
        M_[0][1] = m.M_[0][1];
        M_[0][2] = m.M_[0][2];
        M_[1][0] = m.M_[1][0];
        M_[1][1] = m.M_[1][1];
        M_[1][2] = m.M_[1][2];
    }
    void SetMatrix(Float v00, Float v01, Float v02, Float v10, Float v11, Float v12) {
        M_[0][0] = v00;
        M_[0][1] = v01;
        M_[0][2] = v02;
        M_[1][0] = v10;
        M_[1][1] = v11;
        M_[1][2] = v12;
    }

    void SetIdentity();
    void SetInverse(const GMatrix2D &m);
    void SetLerp(const GMatrix2D &m1, const GMatrix2D &m2, Float t);
    bool IsValid() const;

    GMatrix2D &Invert() {
        SetInverse(GMatrix2D(*this));
        return *this;
    }
    GMatrix2D GetInverse() const {
        GMatrix2D im;
        im.SetInverse(*this);
        return im;
    }

    GMatrix2D &Prepend(const GMatrix2D &m);
    GMatrix2D &Append(const GMatrix2D &m);

    void Transform(GPointF *presult, const GPointF &p) const;
    void TransformByInverse(GPointF *presult, const GPointF &p) const;
    void EncloseTransform(GRectF *pr, const GRectF &r) const;
    GPointF Transform(const GPointF &p) const {
        GPointF newp;
        Transform(&newp, p);
        return newp;
    }
    GPointF TransformByInverse(const GPointF &p) const {
        GPointF newp;
        TransformByInverse(&newp, p);
        return newp;
    }
    GRectF EncloseTransform(const GRectF &r) const {
        GRectF newr;
        EncloseTransform(&newr, r);
        return newr;
    }

    static GMatrix2D Rotation(Float angle) {
        Float cosA = cosf(angle);
        Float sinA = sinf(angle);
        return GMatrix2D(cosA, -sinA, 0, sinA, cosA, 0);
    }
    static GMatrix2D Shearing(Float sh, Float sv) { return GMatrix2D(1, tanf(sv), 0, tanf(sh), 1, 0); }
    static GMatrix2D Scaling(Float sx, Float sy) { return GMatrix2D(sx, 0, 0, 0, sy, 0); }
    static GMatrix2D Translation(Float dx, Float dy) { return GMatrix2D(1, 0, dx, 0, 1, dy); }

    GMatrix2D &AppendRotation(Float angle) { return Append(Rotation(angle)); }
    GMatrix2D &AppendTranslation(Float dx, Float dy) {
        M_[0][2] += dx;
        M_[1][2] += dy;
        return *this;
    }
    GMatrix2D &AppendScaling(Float sx, Float sy) {
        M_[0][0] *= sx;
        M_[0][1] *= sx;
        M_[0][2] *= sx;
        M_[1][0] *= sy;
        M_[1][1] *= sy;
        M_[1][2] *= sy;
        return *this;
    }
    GMatrix2D &AppendScaling(Float s) { return AppendScaling(s, s); }
    GMatrix2D &PrependScaling(Float sx, Float sy) { return Prepend(Scaling(sx, sy)); }
    GMatrix2D &PrependScaling(Float s) { return PrependScaling(s, s); }
    GMatrix2D &PrependTranslation(Float dx, Float dy) {
        M_[0][2] += M_[0][0] * dx + M_[0][1] * dy;
        M_[1][2] += M_[1][0] * dx + M_[1][1] * dy;
        return *this;
    }

    void Format(char *pbuffer) const;

    Float GetMaxScale() const;
    Float GetX() const;
    Float GetY() const;
    Double GetXScale() const;
    Double GetYScale() const;
    Double GetRotation() const;
};

inline bool operator!=(const GMatrix2D &m1, const GMatrix2D &m2) {
    return m1.M_[0][0] != m2.M_[0][0] || m1.M_[0][1] != m2.M_[0][1] || m1.M_[0][2] != m2.M_[0][2] || m1.M_[1][0] != m2.M_[1][0] || m1.M_[1][1] != m2.M_[1][1] || m1.M_[1][2] != m2.M_[1][2];
}

#endif
