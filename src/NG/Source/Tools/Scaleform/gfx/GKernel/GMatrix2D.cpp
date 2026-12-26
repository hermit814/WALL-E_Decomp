#include "GMatrix2D.h"

GMatrix2D GMatrix2D::Identity;

bool GMatrix2D::IsValid() const {
    return gfinite(M_[0][0]) && gfinite(M_[0][1]) && gfinite(M_[0][2]) && gfinite(M_[1][0]) && gfinite(M_[1][1]) && gfinite(M_[1][2]);
}

void GMatrix2D::SetIdentity() {
    M_[0][0] = 1.0f;
    M_[0][1] = 0.0f;
    M_[0][2] = 0.0f;
    M_[1][0] = 0.0f;
    M_[1][1] = 1.0f;
    M_[1][2] = 0.0f;
}

// The transformation m comes first, then ours
GMatrix2D &GMatrix2D::Prepend(const GMatrix2D &m) {
    GMatrix2D t(*this);
    M_[0][0] = t.M_[0][0] * m.M_[0][0] + t.M_[0][1] * m.M_[1][0];
    M_[1][0] = t.M_[1][0] * m.M_[0][0] + t.M_[1][1] * m.M_[1][0];
    M_[0][1] = t.M_[0][0] * m.M_[0][1] + t.M_[0][1] * m.M_[1][1];
    M_[1][1] = t.M_[1][0] * m.M_[0][1] + t.M_[1][1] * m.M_[1][1];
    M_[0][2] = t.M_[0][0] * m.M_[0][2] + t.M_[0][1] * m.M_[1][2] + t.M_[0][2];
    M_[1][2] = t.M_[1][0] * m.M_[0][2] + t.M_[1][1] * m.M_[1][2] + t.M_[1][2];
    return *this;
}

// Our transformation comes first, then m
GMatrix2D &GMatrix2D::Append(const GMatrix2D &m) {
    GMatrix2D t(*this);
    M_[0][0] = m.M_[0][0] * t.M_[0][0] + m.M_[0][1] * t.M_[1][0];
    M_[1][0] = m.M_[1][0] * t.M_[0][0] + m.M_[1][1] * t.M_[1][0];
    M_[0][1] = m.M_[0][0] * t.M_[0][1] + m.M_[0][1] * t.M_[1][1];
    M_[1][1] = m.M_[1][0] * t.M_[0][1] + m.M_[1][1] * t.M_[1][1];
    M_[0][2] = m.M_[0][0] * t.M_[0][2] + m.M_[0][1] * t.M_[1][2] + m.M_[0][2];
    M_[1][2] = m.M_[1][0] * t.M_[0][2] + m.M_[1][1] * t.M_[1][2] + m.M_[1][2];
    return *this;
}

void GMatrix2D::SetLerp(const GMatrix2D &m1, const GMatrix2D &m2, Float t) {
    M_[0][0] = gflerp(m1.M_[0][0], m2.M_[0][0], t);
    M_[1][0] = gflerp(m1.M_[1][0], m2.M_[1][0], t);
    M_[0][1] = gflerp(m1.M_[0][1], m2.M_[0][1], t);
    M_[1][1] = gflerp(m1.M_[1][1], m2.M_[1][1], t);
    M_[0][2] = gflerp(m1.M_[0][2], m2.M_[0][2], t);
    M_[1][2] = gflerp(m1.M_[1][2], m2.M_[1][2], t);
}

void GMatrix2D::Format(char *pbuffer) const {
    gfc_sprintf(pbuffer, 512, "| %4.4f %4.4f %4.4f |\n| %4.4f %4.4f %4.4f |\n", M_[0][0], M_[0][1], M_[0][2] / 20.0f, M_[1][0], M_[1][1], M_[1][2] / 20.0f);
}

void GMatrix2D::Transform(GPointF *presult, const GPointF &p) const {
    presult->x = M_[0][0] * p.x + M_[0][1] * p.y + M_[0][2];
    presult->y = M_[1][0] * p.x + M_[1][1] * p.y + M_[1][2];
}

void GMatrix2D::TransformByInverse(GPointF *presult, const GPointF &p) const {
    GMatrix2D(*this).Invert().Transform(presult, p);
}

void GMatrix2D::SetInverse(const GMatrix2D &m) {
    Float det = m.M_[0][0] * m.M_[1][1] - m.M_[0][1] * m.M_[1][0];
    if (det == 0.0f) {
        // Not invertible: keep only the translation
        SetIdentity();
        M_[0][2] = -m.M_[0][2];
        M_[1][2] = -m.M_[1][2];
    } else {
        Float invDet = 1.0f / det;
        M_[0][0] = m.M_[1][1] * invDet;
        M_[1][1] = m.M_[0][0] * invDet;
        M_[0][1] = -m.M_[0][1] * invDet;
        M_[1][0] = -m.M_[1][0] * invDet;

        M_[0][2] = -(M_[0][0] * m.M_[0][2] + M_[0][1] * m.M_[1][2]);
        M_[1][2] = -(M_[1][0] * m.M_[0][2] + M_[1][1] * m.M_[1][2]);
    }
}

Float GMatrix2D::GetMaxScale() const {
    Float basis0Length2 = M_[0][0] * M_[0][0] + M_[1][0] * M_[1][0];
    Float basis1Length2 = M_[0][1] * M_[0][1] + M_[1][1] * M_[1][1];
    Float maxLength2 = std::gmax<Float>(basis0Length2, basis1Length2);
    return sqrtf(maxLength2);
}

Float GMatrix2D::GetX() const {
    return M_[0][2];
}

Float GMatrix2D::GetY() const {
    return M_[1][2];
}

Double GMatrix2D::GetXScale() const {
    return sqrt((Double)M_[0][0] * M_[0][0] + (Double)M_[1][0] * M_[1][0]);
}

Double GMatrix2D::GetYScale() const {
    return sqrt((Double)M_[1][1] * M_[1][1] + (Double)M_[0][1] * M_[0][1]);
}

Double GMatrix2D::GetRotation() const {
    return atan2(M_[1][0], M_[0][0]);
}

void GMatrix2D::EncloseTransform(GRectF *pr, const GRectF &r) const {
    GPointF p0, p1, p2, p3;
    Transform(&p0, r.TopLeft());
    Transform(&p1, r.TopRight());
    Transform(&p2, r.BottomRight());
    Transform(&p3, r.BottomLeft());
    pr->SetRect(p0, p0);
    pr->ExpandToPoint(p1);
    pr->ExpandToPoint(p2);
    pr->ExpandToPoint(p3);
}
