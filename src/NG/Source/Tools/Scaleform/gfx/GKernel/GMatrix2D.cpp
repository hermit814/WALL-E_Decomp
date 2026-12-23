// GMatrix2D.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern "C" double atan2(double, double);
unsigned long gfc_sprintf(char *, unsigned long, const char *, ...);
#ifdef NON_MATCHING
extern "C" double sqrt(double);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x805D1A40, size 0x24, line 52
void GMatrix2D::SetIdentity() {
    *(float *)this = 1.0f;
    *(float *)((char *)this + 0x4) = 0.0f;
    *(float *)((char *)this + 0x8) = 0.0f;
    *(float *)((char *)this + 0xc) = 0.0f;
    *(float *)((char *)this + 0x10) = 1.0f;
    *(float *)((char *)this + 0x14) = 0.0f;
}

#ifdef NON_MATCHING
// 0x805D1A70, size 0xEC, line 64. Compiles, but does not match the original code.
GMatrix2D &GMatrix2D::Prepend(const GMatrix2D &a0) {
    GMatrix2D t;
    float t1 = this->M_[0][0];
    float t2 = this->M_[1][0];
    float t3 = this->M_[0][1];
    float t4 = this->M_[1][1];
    float t5 = a0.M_[0][0];
    float t6 = this->M_[0][2];
    float t7 = t2 * a0.M_[0][2] + t4 * a0.M_[1][2];
    float t8 = a0.M_[0][1];
    float t9 = t6 + (t1 * a0.M_[0][2] + t3 * a0.M_[1][2]);
    float t10 = a0.M_[1][1];
    float t11 = this->M_[1][2];
    float t12 = t4 * a0.M_[1][0];
    this->M_[0][0] = t1 * t5 + t3 * a0.M_[1][0];
    float t13 = t2 * t5;
    float t14 = t11 + t7;
    this->M_[0][2] = t9;
    float t15 = t1 * t8;
    float t16 = t13 + t12;
    this->M_[1][2] = t14;
    float t17 = t3 * t10;
    float t18 = t2 * t8;
    this->M_[1][0] = t16;
    float t19 = t4 * t10;
    float t20 = t15 + t17;
    t.M_[0][0] = t1;
    float t21 = t18 + t19;
    this->M_[0][1] = t20;
    this->M_[1][1] = t21;
    t.M_[0][2] = t6;
    t.M_[0][1] = t3;
    t.M_[1][0] = t2;
    t.M_[1][1] = t4;
    t.M_[1][2] = t11;
    return *this;
}
#endif

#ifdef NON_MATCHING
// 0x805D1B60, size 0xFC, line 78. Compiles, but does not match the original code.
GMatrix2D &GMatrix2D::Append(const GMatrix2D &a0) {
    GMatrix2D t;
    float t1 = this->M_[0][2];
    float t2 = this->M_[1][2];
    float t3 = this->M_[0][0];
    float t4 = a0.M_[0][1];
    float t5 = this->M_[1][0];
    float t6 = a0.M_[1][0];
    float t7 = a0.M_[1][1];
    float t8 = this->M_[0][1];
    float t9 = this->M_[1][1];
    float t10 = t6 * t3;
    float t11 = a0.M_[1][2];
    float t12 = a0.M_[0][0] * t8;
    float t13 = t6 * t1 + t7 * t2;
    float t14 = a0.M_[0][2] + (a0.M_[0][0] * t1 + t4 * t2);
    this->M_[0][0] = a0.M_[0][0] * t3 + t4 * t5;
    float t15 = t7 * t5;
    float t16 = t11 + t13;
    this->M_[0][2] = t14;
    float t17 = t4 * t9;
    float t18 = t10 + t15;
    this->M_[1][2] = t16;
    float t19 = t6 * t8;
    float t20 = t7 * t9;
    this->M_[1][0] = t18;
    float t21 = t12 + t17;
    t.M_[0][0] = t3;
    float t22 = t19 + t20;
    this->M_[0][1] = t21;
    this->M_[1][1] = t22;
    t.M_[1][0] = t5;
    t.M_[0][1] = t8;
    t.M_[0][2] = t1;
    t.M_[1][1] = t9;
    t.M_[1][2] = t2;
    return *this;
}
#endif

#ifdef NON_MATCHING
// 0x805D1C60, size 0x94, line 91. Compiles, but does not match the original code.
void GMatrix2D::SetLerp(const GMatrix2D &a0, const GMatrix2D &a1, float a2) {
    this->M_[0][0] = a0.M_[0][0] + a2 * (a1.M_[0][0] - a0.M_[0][0]);
    this->M_[1][0] = a0.M_[1][0] + a2 * (a1.M_[1][0] - a0.M_[1][0]);
    this->M_[0][1] = a0.M_[0][1] + a2 * (a1.M_[0][1] - a0.M_[0][1]);
    this->M_[1][1] = a0.M_[1][1] + a2 * (a1.M_[1][1] - a0.M_[1][1]);
    this->M_[0][2] = a0.M_[0][2] + a2 * (a1.M_[0][2] - a0.M_[0][2]);
    this->M_[1][2] = a0.M_[1][2] + a2 * (a1.M_[1][2] - a0.M_[1][2]);
}
#endif

// 0x805D1D00, size 0x40, line 102
void GMatrix2D::Format(char *a0) const {
    gfc_sprintf(a0, 512, "| %4.4f %4.4f %4.4f |\n| %4.4f %4.4f %4.4f |\n", this->M_[0][0], this->M_[0][1], this->M_[0][2] / 20.0f, this->M_[1][0], this->M_[1][1], this->M_[1][2] / 20.0f);
}

#ifdef NON_MATCHING
// 0x805D1D40, size 0x4C, line 113. Compiles, but does not match the original code.
void GMatrix2D::Transform(GPoint<float> *a0, const GPoint<float> &a1) const {
    a0->x = this->M_[0][2] + (this->M_[0][0] * a1.x + this->M_[0][1] * a1.y);
    a0->y = this->M_[1][2] + (this->M_[1][0] * a1.x + this->M_[1][1] * a1.y);
}
#endif

#ifdef NON_MATCHING
// 0x805D1D90, size 0xD0, line 132. Compiles, but does not match the original code.
void GMatrix2D::TransformByInverse(GPoint<float> *result, const GPoint<float> &p) const {
    GMatrix2D tmp2;
    tmp2.SetMatrix(*this);
    GMatrix2D tmp1;
    tmp1.SetMatrix(*this);
    tmp2.SetInverse(tmp1);
    result->x = tmp2.M_[0][2] + (tmp2.M_[0][0] * p.x + tmp2.M_[0][1] * p.y);
    result->y = tmp2.M_[1][2] + (tmp2.M_[1][0] * p.x + tmp2.M_[1][1] * p.y);
}
#endif

#ifdef NON_MATCHING
// 0x805D1E60, size 0xBC, line 139. Compiles, but does not match the original code.
void GMatrix2D::SetInverse(const GMatrix2D &a0) {
    float det = a0.M_[0][0] * a0.M_[1][1] - a0.M_[0][1] * a0.M_[1][0];
    if (0.0f == det) {
        this->M_[0][0] = 1.0f;
        this->M_[0][1] = 0.0f;
        this->M_[1][0] = 0.0f;
        this->M_[1][1] = 1.0f;
        this->M_[0][2] = -a0.M_[0][2];
        this->M_[1][2] = -a0.M_[1][2];
        return;
    }
    float invDet = 1.0f / det;
    this->M_[0][0] = a0.M_[1][1] * invDet;
    float v1;
    this->M_[1][1] = v1;
    float v2;
    this->M_[0][1] = v2;
    v1 = a0.M_[0][0] * invDet;
    v2 = -a0.M_[0][1] * invDet;
    float v3 = a0.M_[1][1] * invDet;
    invDet = -a0.M_[1][0] * invDet;
    this->M_[1][0] = invDet;
    this->M_[0][2] = -(v3 * a0.M_[0][2] + v2 * a0.M_[1][2]);
    this->M_[1][2] = -(invDet * a0.M_[0][2] + v1 * a0.M_[1][2]);
}
#endif

#ifdef NON_MATCHING
// 0x805D1F20, size 0x5C, line 185. Compiles, but does not match the original code.
float GMatrix2D::GetMaxScale() const {
    float basis0Length2 = this->M_[0][0] * this->M_[0][0] + this->M_[1][0] * this->M_[1][0];
    float basis1Length2 = this->M_[0][1] * this->M_[0][1] + this->M_[1][1] * this->M_[1][1];
    basis0Length2 = basis1Length2 < basis0Length2 ? basis0Length2 : basis1Length2;
    basis0Length2 = (float)sqrt(basis0Length2);
    return basis0Length2;
}
#endif

// 0x805D1F80, size 0x8, line 194
float GMatrix2D::GetX() const {
    return *(float *)((char *)this + 0x8);
}

// 0x805D1F90, size 0x8, line 199
float GMatrix2D::GetY() const {
    return *(float *)((char *)this + 0x14);
}

#ifdef NON_MATCHING
// 0x805D1FA0, size 0x18, line 204. Compiles, but does not match the original code.
double GMatrix2D::GetXScale() const {
    double t1 = this->M_[0][0] * this->M_[0][0] + this->M_[1][0] * this->M_[1][0];
    return sqrt(t1);
}
#endif

#ifdef NON_MATCHING
// 0x805D1FC0, size 0x18, line 209. Compiles, but does not match the original code.
double GMatrix2D::GetYScale() const {
    double t1 = this->M_[1][1] * this->M_[1][1] + this->M_[0][1] * this->M_[0][1];
    return sqrt(t1);
}
#endif

// 0x805D1FE0, size 0xC, line 214
double GMatrix2D::GetRotation() const {
    float t1 = *(float *)((char *)this + 0xc);
    float t2 = *(float *)this;
    return atan2(t1, t2);
}

#ifdef NON_MATCHING
// 0x805D1FF0, size 0x250, line 222. Compiles, but does not match the original code.
void GMatrix2D::EncloseTransform(GRect<float> *a0, const GRect<float> &a1) const {
    GPoint<float> p3;
    GPoint<float> p2;
    GPoint<float> p1;
    GPoint<float> p0;
    float t1 = this->M_[0][0] * a1.Left;
    float t2 = this->M_[0][0] * a1.Right;
    float t3 = this->M_[1][0] * a1.Right;
    float t4 = this->M_[0][1] * a1.Top;
    float t5 = this->M_[0][2];
    float t6 = this->M_[1][1] * a1.Top;
    float t7 = this->M_[1][2];
    float t8 = this->M_[1][0] * a1.Left;
    float t9 = this->M_[0][1] * a1.Bottom;
    float t10 = t5 + (t1 + t4);
    float t11 = t2 + t4;
    float t12 = t7 + (t3 + t6);
    float t13 = this->M_[1][1] * a1.Bottom;
    p0.x = t10;
    float t14 = t5 + t11;
    float t15 = t2 + t9;
    p1.y = t12;
    float t16 = t3 + t13;
    float t17 = t8 + t6;
    p1.x = t14;
    float t18 = t8 + t13;
    float t19 = t7 + t17;
    float t20 = t5 + t15;
    float t21 = t7 + t16;
    float t22 = t5 + (t1 + t9);
    p0.y = t19;
    float t23 = t7 + t18;
    p2.x = t20;
    p2.y = t21;
    p3.x = t22;
    p3.y = t23;
    a0->Left = t10;
    a0->Top = t19;
    a0->Right = t10;
    a0->Bottom = t19;
    float v1;
    if (t10 < t14) {
        v1 = t10;
    } else {
        v1 = t14;
    }
    float t24 = a0->Top;
    a0->Left = v1;
    float v2;
    if (t24 < t12) {
        v2 = t24;
    } else {
        v2 = t12;
    }
    float t25 = a0->Right;
    a0->Top = v2;
    float v3;
    if (t14 < t25) {
        v3 = t25;
    } else {
        v3 = t14;
    }
    float t26 = a0->Bottom;
    a0->Right = v3;
    float v4;
    if (t12 < t26) {
        v4 = t26;
    } else {
        v4 = t12;
    }
    float t27 = p2.x;
    float t28 = a0->Left;
    a0->Bottom = v4;
    float t29 = p2.y;
    float v5;
    if (t28 < t27) {
        v5 = t28;
    } else {
        v5 = t27;
    }
    float t30 = a0->Top;
    a0->Left = v5;
    float v6;
    if (t30 < t29) {
        v6 = t30;
    } else {
        v6 = t29;
    }
    float t31 = a0->Right;
    a0->Top = v6;
    float v7;
    if (t27 < t31) {
        v7 = t31;
    } else {
        v7 = t27;
    }
    float t32 = a0->Bottom;
    a0->Right = v7;
    float v8;
    if (t29 < t32) {
        v8 = t32;
    } else {
        v8 = t29;
    }
    float t33 = p3.x;
    float t34 = a0->Left;
    a0->Bottom = v8;
    float t35 = p3.y;
    float v9;
    if (t34 < t33) {
        v9 = t34;
    } else {
        v9 = t33;
    }
    float t36 = a0->Top;
    a0->Left = v9;
    float v10;
    if (t36 < t35) {
        v10 = t36;
    } else {
        v10 = t35;
    }
    float t37 = a0->Right;
    a0->Top = v10;
    float v11;
    if (t33 < t37) {
        v11 = t37;
    } else {
        v11 = t33;
    }
    float t38 = a0->Bottom;
    a0->Right = v11;
    float v12;
    if (t35 < t38) {
        v12 = t38;
    } else {
        v12 = t35;
    }
    a0->Bottom = v12;
}
#endif

// 0x805D2240, size 0x2C, TODO: __sinit_\GMatrix2D_cpp
