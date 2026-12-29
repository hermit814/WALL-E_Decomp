// Havok vector math for the Wii (paired singles): the inline functions of hkVector4.h, hkMatrix3.h, hkRotation.h, hkTransform.h ...
extern "C" {
double sin(double);
double cos(double);
double acos(double);
double asin(double);
}
extern "C" extern const hkQuadReal hkTransformIdentity[4];
extern "C" extern const hkQuaternion hkQuaternionIdentity;
inline const hkTransform &hkTransform::getIdentity() { return reinterpret_cast<const hkTransform &>(hkTransformIdentity); }
inline const hkQuaternion &hkQuaternion::getIdentity() { return hkQuaternionIdentity; }
struct hkVector4Util {
    static unsigned int packQuaternionIntoInt32(const hkVector4 &qin);
    static void calculatePerpendicularVector(const hkVector4 &, hkVector4 &);
    static void mulSigns4(hkVector4 &, const hkVector4 &);
    static void rotatePoints(const hkMatrix3 &, const hkVector4 *, int, hkVector4 *);
    static void rotateInversePoints(const hkRotation &, const hkVector4 *, int, hkVector4 *);
    static void transformPoints(const hkTransform &, const hkVector4 *, int, hkVector4 *);
    static void mul4xyz1Points(const hkTransform &, const hkVector4 *, int, hkVector4 *);
};
// one paired single instruction as a function
#define HK_PS2(N, I) inline __vec2x32float__ N(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { I r, a, b } return r; }
#define HK_PS3(N, I) inline __vec2x32float__ N(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { I r, a, b, c } return r; }
HK_PS2(psMul, ps_mul)
HK_PS2(psMuls0v, ps_muls0)
HK_PS2(psMerge01, ps_merge01)
HK_PS2(psMerge10, ps_merge10)
HK_PS2(psMerge11v, ps_merge11)
HK_PS3(psMadd, ps_madd)
HK_PS3(psNmsub, ps_nmsub)
HK_PS3(psMsub, ps_msub)
HK_PS3(psSel, ps_sel)
inline __vec2x32float__ psMerge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ psMerge00v(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ psMuls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline float psSum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register float r; asm { ps_sum0 r, a, b, c } return r; }
inline __vec2x32float__ psNeg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
inline __vec2x32float__ psAbs(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_abs r, a } return r; }
namespace hkMath {
int hkFloatToInt(float r);
int hkFloorToInt(float r);
float hkFloor(float r);
inline float fabs(float x) { return (float)__fabs(x); }
inline float sqrtInverse(float x) {
    float e = (float)__frsqrte(x);
    float r = (float)__fmadds((float)__fnmsubs(x, e * e, 1.0f), 0.5f * e, e);
    return (float)__fsel(r, r, 0.0);
}
inline hkBool isFinite(float r) {
    // Infinity and NaN have all bits of the exponent set
    union {
        float f;
        unsigned int u;
    } val;
    val.f = r;
    return (val.u & 0x7f800000) != 0x7f800000;
}
inline float sqrt(float x) { return (float)__fsel(x, x * sqrtInverse(x), HK_REAL_INFINITY); }
inline hkBool equal(float x, float y, float eps) { return fabs(x - y) < eps; }
inline int isNegative(float x) { return x < 0.0f ? 8 : 0; }
inline float sin(float x) { return (float)::sin(x); }
inline float cos(float x) { return (float)::cos(x); }
inline float acos(float x) {
    // a little more forgiving than the C library
    if (fabs(x) >= 1.0f) {
        if (x > 0.0f) return 0.0f;
        return HK_REAL_PI;
    }
    return (float)::acos(x);
}
inline float asin(float x) {
    // a little more forgiving than the C library
    if (fabs(x) >= 1.0f) {
        if (x > 0.0f) return HK_REAL_PI / 2.0f;
        return HK_REAL_PI / -2.0f;
    }
    return (float)::asin(x);
}
}
inline hkVector4 &hkMatrix3::getColumn(int i) { return *(hkVector4 *)((char *)&m_col0 + i * sizeof(hkVector4)); }
inline const hkVector4 &hkMatrix3::getColumn(int i) const { return *(const hkVector4 *)((const char *)&m_col0 + i * sizeof(hkVector4)); }
inline hkVector4 &hkTransform::getColumn(int i) { return m_rotation.getColumn(i); }
inline const hkVector4 &hkTransform::getColumn(int i) const { return m_rotation.getColumn(i); }
inline float &hkVector4::operator()(int i) { return ((float *)&m_quad)[i]; }
inline float hkVector4::getSimdAt(int i) const { return ((const float *)&m_quad)[i]; }
inline const float &hkVector4::operator()(int i) const { return ((const float *)&m_quad)[i]; }
inline void hkVector4::operator=(const hkVector4 &v) { m_quad.m_a = v.m_quad.m_a; m_quad.m_b = v.m_quad.m_b; }
inline void hkVector4::setAdd4(const hkVector4 &x, const hkVector4 &y) {
    __vec2x32float__ a = x.m_quad.m_a, c = y.m_quad.m_a, b = x.m_quad.m_b, d = y.m_quad.m_b;
    m_quad.m_a = a + c;
    m_quad.m_b = b + d;
}
inline void hkVector4::setSub4(const hkVector4 &x, const hkVector4 &y) {
    __vec2x32float__ a = x.m_quad.m_a, c = y.m_quad.m_a, b = x.m_quad.m_b, d = y.m_quad.m_b;
    m_quad.m_a = a - c;
    m_quad.m_b = b - d;
}
inline void hkVector4::setMul4(const hkVector4 &x, const hkVector4 &y) {
    __vec2x32float__ a = x.m_quad.m_a, c = y.m_quad.m_a, b = x.m_quad.m_b, d = y.m_quad.m_b;
    m_quad.m_a = a * c;
    m_quad.m_b = b * d;
}
inline void hkVector4::add4(const hkVector4 &y) {
    __vec2x32float__ a = y.m_quad.m_a, c = m_quad.m_a, b = y.m_quad.m_b, d = m_quad.m_b;
    m_quad.m_a = c + a;
    m_quad.m_b = d + b;
}
inline void hkVector4::sub4(const hkVector4 &y) {
    __vec2x32float__ a = y.m_quad.m_a, c = m_quad.m_a, b = y.m_quad.m_b, d = m_quad.m_b;
    m_quad.m_a = c - a;
    m_quad.m_b = d - b;
}
inline void hkVector4::mul4(const hkVector4 &y) {
    __vec2x32float__ a = y.m_quad.m_a, c = m_quad.m_a, b = y.m_quad.m_b, d = m_quad.m_b;
    m_quad.m_a = c * a;
    m_quad.m_b = d * b;
}
inline void hkVector4::mul4(const float &x) {
    register __vec2x32float__ a = m_quad.m_a, b = m_quad.m_b;
    register float f = x;
    register __vec2x32float__ ra, rb;
    asm { ps_muls0 ra, a, f; ps_muls0 rb, b, f }
    m_quad.m_a = ra;
    m_quad.m_b = rb;
}
inline void hkVector4::addMul4(const float &x, const hkVector4 &y) {
    register __vec2x32float__ k = x;
    register __vec2x32float__ a = y.m_quad.m_a, c = m_quad.m_a, b = y.m_quad.m_b, d = m_quad.m_b, ra, rb;
    asm { ps_madd ra, a, k, c } m_quad.m_a = ra; asm { ps_madd rb, b, k, d } m_quad.m_b = rb;
}
inline void hkVector4::setAddMul4(const hkVector4 &x, const hkVector4 &y, const float &z) {
    register float f = z; register __vec2x32float__ k; asm { ps_merge00 k, f, f }
    register __vec2x32float__ a = y.m_quad.m_a, c = x.m_quad.m_a, b = y.m_quad.m_b, d = x.m_quad.m_b, ra, rb;
    asm { ps_madd ra, a, k, c } m_quad.m_a = ra; asm { ps_madd rb, b, k, d } m_quad.m_b = rb;
}
inline void hkVector4::setMin4(const hkVector4 &x, const hkVector4 &y) {
    register __vec2x32float__ ra, rb, a = x.m_quad.m_a, c = y.m_quad.m_a, s, b, d, t;
    asm { ps_sub s, c, a }
    b = x.m_quad.m_b;
    d = y.m_quad.m_b;
    asm { ps_sub t, d, b; ps_sel ra, s, a, c; ps_sel rb, t, b, d }
    m_quad.m_a = ra;
    m_quad.m_b = rb;
}
inline void hkVector4::setMax4(const hkVector4 &x, const hkVector4 &y) {
    register __vec2x32float__ ra, rb, a = x.m_quad.m_a, c = y.m_quad.m_a, s, b, d, t;
    asm { ps_sub s, a, c }
    b = x.m_quad.m_b;
    d = y.m_quad.m_b;
    asm { ps_sub t, b, d; ps_sel ra, s, a, c; ps_sel rb, t, b, d }
    m_quad.m_a = ra;
    m_quad.m_b = rb;
}
inline void hkVector4::setAbs4(const hkVector4 &x) {
    register __vec2x32float__ a = x.m_quad.m_a, b = x.m_quad.m_b;
    asm { ps_abs a, a; ps_abs b, b }
    hkQuadReal &q = m_quad;
    q.m_a = a;
    q.m_b = b;
}
inline void hkVector4::setNeg3(const hkVector4 &x) {
    register __vec2x32float__ a = x.m_quad.m_a, b = x.m_quad.m_b, ra, rb;
    asm { ps_neg ra, a; ps_neg rb, b; ps_merge01 rb, rb, b }
    m_quad.m_a = ra;
    m_quad.m_b = rb;
}
inline void hkVector4::setAll(float x) {
    __vec2x32float__ k = x;
    m_quad.m_a = k;
    m_quad.m_b = k;
}
inline void hkVector4::setBroadcast(const hkVector4 &v, int i) {
    __vec2x32float__ k = v(i);
    m_quad.m_a = k;
    m_quad.m_b = k;
}
inline void hkVector4::setBroadcast3clobberW(const hkVector4 &v, int i) {
    __vec2x32float__ k = v(i);
    m_quad.m_a = k;
    m_quad.m_b = k;
}
inline void hkVector4::setAll3(float x) {
    register float f = x;
    register __vec2x32float__ k;
    asm { ps_merge00 k, f, f }
    m_quad.m_a = k;
    m_quad.m_b = k;
}
inline void hkVector4::setZero4() {
    __vec2x32float__ z = 0.0f;
    m_quad.m_a = z;
    m_quad.m_b = z;
}
inline void hkVector4::setReciprocal4(const hkVector4 &x) {
    register __vec2x32float__ a = x.m_quad.m_a, e, one = 1.0f, b = x.m_quad.m_b, h, t, u;
    asm { ps_res e, a; ps_res h, b; ps_nmsub t, e, a, one; ps_nmsub u, h, b, one; ps_madd t, t, e, e; ps_madd e, u, h, h }
    m_quad.m_a = t;
    m_quad.m_b = e;
}
inline float hkVector4::horizontalAdd3() const {
    register __vec2x32float__ a = m_quad.m_a, b = m_quad.m_b;
    register float r;
    asm { ps_add b, a, b; ps_sum0 r, b, a, a }
    return r;
}
inline float hkVector4::dot4(const hkVector4 &y) const {
    register __vec2x32float__ a = m_quad.m_a, b = y.m_quad.m_a, c = m_quad.m_b, d;
    register float r;
    asm { ps_mul a, a, b }
    d = y.m_quad.m_b;
    asm { ps_madd a, c, d, a; ps_sum0 r, a, a, a }
    return r;
}
inline float hkVector4::dot4xyz1(const hkVector4 &y) const {
    register __vec2x32float__ a, d, c, b;
    a = m_quad.m_a; b = y.m_quad.m_a; c = m_quad.m_b; d = y.m_quad.m_b;
    register float r;
    asm { ps_mul d, c, d; ps_merge01 d, d, c; ps_madd d, a, b, d; ps_sum0 r, d, d, d }
    return r;
}
inline float hkVector4::lengthInverse3() const {
    register __vec2x32float__ b, q, p;
    register float f;
    b = m_quad.m_b;
    p = m_quad.m_a;
    asm { ps_mul p, p, p; ps_madd q, b, b, p; ps_sum0 f, q, p, p }
    return hkMath::sqrtInverse(f);
}
inline void hkVector4::setCross(const hkVector4 &x, const hkVector4 &y) {
    register __vec2x32float__ k, m, a, b, p, q, c, s, v, r, u;
    a = x.m_quad.m_a;
    b = y.m_quad.m_a;
    p = x(2);
    q = y(2);
    asm {
        ps_merge10 c, b, b
        ps_muls0 r, b, a
        ps_mul s, b, p
        ps_msub u, a, c, r; ps_msub v, a, q, s
        ps_merge10 m, u, v
        ps_neg m, m
        ps_merge11 k, v, m
    }
    m_quad.m_a = k; m_quad.m_b = m;
}
inline void hkVector4::setInterpolate4(const hkVector4 &p, const hkVector4 &q, const float &x) {
    register __vec2x32float__ ra, k, a;
    register float s;
    register __vec2x32float__ t0, t1, d, rb, c, b;
    k = x;
    s = 1.0f - x;
    c = q.m_quad.m_a;
    d = q.m_quad.m_b;
    a = p.m_quad.m_a;
    b = p.m_quad.m_b;
    asm { ps_muls0 t0, a, s; ps_muls0 t1, b, s; ps_madd ra, k, c, t0; ps_madd rb, k, d, t1 }
    m_quad.m_a = ra;
    m_quad.m_b = rb;
}
inline hkVector4 &hkTransform::getTranslation() { return m_translation; }
inline const hkVector4 &hkTransform::getTranslation() const { return m_translation; }
inline hkRotation &hkTransform::getRotation() { return m_rotation; }
inline const hkRotation &hkTransform::getRotation() const { return m_rotation; }
inline hkTransform::hkTransform(const hkTransform &t) {
    hkVector4 c0 = t.getColumn(0);
    hkVector4 c1 = t.getColumn(1);
    hkVector4 c2 = t.getColumn(2);
    hkVector4 c3 = t.getColumn(3);
    getColumn(0) = c0;
    getColumn(1) = c1;
    getColumn(2) = c2;
    getColumn(3) = c3;
}
inline void hkVector4::_setTransformedPos(const hkTransform &t, const hkVector4 &v) {
    register __vec2x32float__ x, y, z, d0, d1, a0, a1, b0, b1, c0, c1, t0, t1;
    const hkVector4 &p = t.getTranslation();
    x = v.m_quad.m_a;
    z = v(2);
    asm { ps_merge11 y, x, x; ps_merge00 x, x, x }
    d0 = p.m_quad.m_a;
    d1 = p.m_quad.m_b;
    a0 = t.getRotation().getColumn(0).m_quad.m_a;
    a1 = t.getRotation().getColumn(0).m_quad.m_b;
    b0 = t.getRotation().getColumn(1).m_quad.m_a;
    b1 = t.getRotation().getColumn(1).m_quad.m_b;
    c0 = t.getRotation().getColumn(2).m_quad.m_a;
    c1 = t.getRotation().getColumn(2).m_quad.m_b;
    asm { ps_madd t0, a0, x, d0; ps_madd t1, a1, x, d1 }
    asm { ps_madd t0, b0, y, t0; ps_madd t1, b1, y, t1 }
    asm { ps_madd t0, c0, z, t0; ps_madd t1, c1, z, t1 }
    m_quad.m_a = t0;
    m_quad.m_b = t1;
}
inline void hkVector4::_setMul3(const hkMatrix3 &m, const hkVector4 &v) {
    register __vec2x32float__ x, y, z, a0, a1, b0, b1, t0, t1, c0, c1;
    x = v.m_quad.m_a;
    z = v(2);
    asm { ps_merge11 y, x, x; ps_merge00 x, x, x }
    a0 = m.getColumn(0).m_quad.m_a;
    a1 = m.getColumn(0).m_quad.m_b;
    b0 = m.getColumn(1).m_quad.m_a;
    b1 = m.getColumn(1).m_quad.m_b;
    asm { ps_muls0 t0, a0, x; ps_muls0 t1, a1, x }
    c0 = m.getColumn(2).m_quad.m_a;
    c1 = m.getColumn(2).m_quad.m_b;
    asm { ps_madd t0, b0, y, t0; ps_madd t1, b1, y, t1; ps_madd t0, c0, z, t0; ps_madd t1, c1, z, t1 }
    m_quad.m_a = t0;
    m_quad.m_b = t1;
}
inline void hkVector4::_setRotatedDir(const hkRotation &r, const hkVector4 &v) { _setMul3(r, v); }
inline void hkMatrix3::operator=(const hkMatrix3 &m) {
    m_col0 = m.getColumn(0);
    m_col1 = m.getColumn(1);
    m_col2 = m.getColumn(2);
}
inline void hkVector4::setMul4(const float &x, const hkVector4 &y) {
    register __vec2x32float__ a = y.m_quad.m_a, b = y.m_quad.m_b;
    register float f = x;
    register __vec2x32float__ ra, rb;
    asm { ps_muls0 ra, a, f; ps_muls0 rb, b, f }
    m_quad.m_a = ra;
    m_quad.m_b = rb;
}
inline void hkVector4::setXYZ(const hkVector4 &x) {
    register __vec2x32float__ b = x.m_quad.m_b, d = m_quad.m_b;
    asm { ps_merge01 b, b, d }
    m_quad.m_a = x.m_quad.m_a;
    m_quad.m_b = b;
}
inline void hkVector4::setXYZ0(const hkVector4 &x) {
    register __vec2x32float__ b = x.m_quad.m_b, z = 0.0f;
    asm { ps_merge00 b, b, z }
    m_quad.m_a = x.m_quad.m_a;
    m_quad.m_b = b;
}
inline void hkVector4::setW(const hkVector4 &x) {
    register __vec2x32float__ b = x.m_quad.m_b, d = m_quad.m_b;
    asm { ps_merge01 d, d, b }
    m_quad.m_b = d;
}
inline void hkVector4::add3clobberW(const hkVector4 &x) { add4(x); }
inline void hkVector4::sub3clobberW(const hkVector4 &x) { sub4(x); }
inline void hkVector4::addMul4(const hkVector4 &x, const hkVector4 &y) {
    register __vec2x32float__ a = x.m_quad.m_a, c = y.m_quad.m_a, e = m_quad.m_a, b = x.m_quad.m_b, d = y.m_quad.m_b, f = m_quad.m_b, ra, rb;
    asm { ps_madd ra, a, c, e; ps_madd rb, b, d, f }
    m_quad.m_a = ra;
    m_quad.m_b = rb;
}
inline void hkVector4::setAddMul4(const hkVector4 &z, const hkVector4 &x, const hkVector4 &y) {
    register __vec2x32float__ a = x.m_quad.m_a, c = y.m_quad.m_a, e = z.m_quad.m_a, b = x.m_quad.m_b, d = y.m_quad.m_b, f = z.m_quad.m_b, ra, rb;
    asm { ps_madd ra, a, c, e; ps_madd rb, b, d, f }
    m_quad.m_a = ra;
    m_quad.m_b = rb;
}
inline void hkVector4::subMul4(const float &x, const hkVector4 &y) {
    register float f = x; register __vec2x32float__ k; asm { ps_merge00 k, f, f }
    register __vec2x32float__ a = y.m_quad.m_a, c = m_quad.m_a, b = y.m_quad.m_b, d = m_quad.m_b, ra, rb;
    asm { ps_nmsub ra, a, k, c } m_quad.m_a = ra; asm { ps_nmsub rb, b, k, d } m_quad.m_b = rb;
}
inline float hkVector4::dot3(const hkVector4 &y) const {
    register __vec2x32float__ a = m_quad.m_a, b = y.m_quad.m_a, c, d;
    register float r;
    asm { ps_mul a, a, b }
    c = m_quad.m_b;
    d = y.m_quad.m_b;
    asm { ps_madd b, c, d, a; ps_sum0 r, b, a, a }
    return r;
}
inline float hkVector4::length3() const { return hkMath::sqrt(dot3(*this)); }
inline float hkVector4::length4() const { return hkMath::sqrt(dot4(*this)); }
inline float hkVector4::lengthSquared3() const { return dot3(*this); }
inline float hkVector4::lengthSquared4() const { return dot4(*this); }
inline float hkVector4::distanceTo3(const hkVector4 &p) const {
    hkVector4 d;
    d.setSub4(*this, p);
    return d.length3();
}
inline void hkVector4::fastNormalize3() { normalize3(); }
inline void hkVector4::fastNormalize3NonZero() {
    float l = lengthSquared3();
    float r = hkMath::sqrtInverse(l);
    mul4(r);
}
inline float &hkMatrix3::operator()(int row, int col) { return getColumn(col)(row); }
inline const float &hkMatrix3::operator()(int row, int col) const { return getColumn(col)(row); }
inline void hkMatrix3::setZero() {
    hkVector4 z;
    z.setZero4();
    getColumn(0) = z;
    getColumn(1) = z;
    getColumn(2) = z;
}
inline void hkMatrix3::setCols(const hkVector4 &a, const hkVector4 &b, const hkVector4 &c) {
    m_col0 = a;
    m_col1 = b;
    m_col2 = c;
}
inline void hkMatrix3::setDiagonal(float a, float b, float c) {
    setZero();
    getColumn(0)(0) = a;
    getColumn(1)(1) = b;
    getColumn(2)(2) = c;
}
inline void hkMatrix3::setIdentity() {
    setZero();
    float one = 1.0f;
    (*this)(0, 0) = one;
    (*this)(1, 1) = one;
    (*this)(2, 2) = one;
}
inline void hkTransform::setIdentity() {
    m_rotation.setIdentity();
    m_translation.setZero4();
}
inline void hkTransform::setTranslation(const hkVector4 &v) { m_translation = v; }
inline void hkTransform::setRotation(const hkRotation &r) { m_rotation = r; }
inline void hkTransform::setRotation(const hkQuaternion &q) { m_rotation.set(q); }
inline void hkTransform::set(const hkQuaternion &q, const hkVector4 &v) { m_rotation.set(q); m_translation = v; }
inline void hkVector4::set(register float x, register float y, register float z, register float w) {
    register __vec2x32float__ a, b;
    asm { ps_merge00 a, x, y }
    m_quad.m_a = a;
    asm { ps_merge00 b, z, w }
    m_quad.m_b = b;
}
#ifndef HK_DISABLE_VECTOR4_CONSTRUCTORS
inline hkVector4::hkVector4(float a, float b, float c, float d) {
    m_quad.m_a = psMerge00(a, b);
    m_quad.m_b = psMerge00(c, d);
}
#endif
inline int hkVector4::allLessThan3(const hkVector4 &a) const { return (*this)(0) < a(0) && (*this)(1) < a(1) && (*this)(2) < a(2); }
inline hkVector4Comparison hkVector4::compareEqual4(const hkVector4 &a) const {
    hkVector4Comparison ret;
    ret.m_mask = ((*this)(0) == a(0) ? hkVector4Comparison::MASK_X : hkVector4Comparison::MASK_NONE) |
                 ((*this)(1) == a(1) ? hkVector4Comparison::MASK_Y : hkVector4Comparison::MASK_NONE) |
                 ((*this)(2) == a(2) ? hkVector4Comparison::MASK_Z : hkVector4Comparison::MASK_NONE) |
                 ((*this)(3) == a(3) ? hkVector4Comparison::MASK_W : hkVector4Comparison::MASK_NONE);
    return ret;
}
inline hkVector4Comparison hkVector4::compareLessThan4(const hkVector4 &a) const {
    hkVector4Comparison ret;
    ret.m_mask = ((*this)(0) < a(0) ? hkVector4Comparison::MASK_X : hkVector4Comparison::MASK_NONE) |
                 ((*this)(1) < a(1) ? hkVector4Comparison::MASK_Y : hkVector4Comparison::MASK_NONE) |
                 ((*this)(2) < a(2) ? hkVector4Comparison::MASK_Z : hkVector4Comparison::MASK_NONE) |
                 ((*this)(3) < a(3) ? hkVector4Comparison::MASK_W : hkVector4Comparison::MASK_NONE);
    return ret;
}
inline hkVector4Comparison hkVector4::compareLessThanZero4() const {
    hkVector4Comparison ret;
    ret.m_mask = ((*this)(0) < 0.0f ? hkVector4Comparison::MASK_X : hkVector4Comparison::MASK_NONE) |
                 ((*this)(1) < 0.0f ? hkVector4Comparison::MASK_Y : hkVector4Comparison::MASK_NONE) |
                 ((*this)(2) < 0.0f ? hkVector4Comparison::MASK_Z : hkVector4Comparison::MASK_NONE) |
                 ((*this)(3) < 0.0f ? hkVector4Comparison::MASK_W : hkVector4Comparison::MASK_NONE);
    return ret;
}
inline hkVector4Comparison hkVector4::compareGreaterThan4(const hkVector4 &a) const { return a.compareLessThan4(*this); }
inline hkVector4Comparison hkVector4::compareLessThanEqual4(const hkVector4 &a) const {
    hkVector4Comparison ret;
    ret.m_mask = ((*this)(0) <= a(0) ? hkVector4Comparison::MASK_X : hkVector4Comparison::MASK_NONE) |
                 ((*this)(1) <= a(1) ? hkVector4Comparison::MASK_Y : hkVector4Comparison::MASK_NONE) |
                 ((*this)(2) <= a(2) ? hkVector4Comparison::MASK_Z : hkVector4Comparison::MASK_NONE) |
                 ((*this)(3) <= a(3) ? hkVector4Comparison::MASK_W : hkVector4Comparison::MASK_NONE);
    return ret;
}
inline void hkVector4::_setRotatedInverseDir(const hkRotation &r, const hkVector4 &v) {
    register __vec2x32float__ a0, a1, b0, b1, c0, c1, u, x, t, y, z, ra, rb;
    a0 = r.getColumn(0).m_quad.m_a;
    a1 = r.getColumn(0).m_quad.m_b;
    b0 = r.getColumn(1).m_quad.m_a;
    b1 = r.getColumn(1).m_quad.m_b;
    c0 = r.getColumn(2).m_quad.m_a;
    c1 = r.getColumn(2).m_quad.m_b;
    t = b0;
    u = c0;
    asm {
        ps_merge11 b0, a0, b0
        ps_merge00 a0, a0, t
        ps_merge00 c0, a1, b1
        ps_merge10 b1, u, u
    }
    x = v.m_quad.m_a;
    z = v(2);
    asm {
        ps_merge11 y, x, x
        ps_merge00 x, x, x
        ps_muls0 ra, a0, x
        ps_muls0 rb, u, x
        ps_madd ra, b0, y, ra
        ps_madd rb, b1, y, rb
        ps_madd ra, c0, z, ra
        ps_madd rb, c1, z, rb
    }
    m_quad.m_a = ra;
    m_quad.m_b = rb;
}
inline void hkVector4::setRotatedInverseDir(const hkRotation &r, const hkVector4 &v) { _setRotatedInverseDir(r, v); }
inline void hkVector4::_setTransformedInversePos(const hkTransform &t, const hkVector4 &v) {
    hkVector4 d;
    d.setSub4(v, t.getTranslation());
    _setRotatedInverseDir(t.getRotation(), d);
}
inline void hkVector4::_setMul4xyz1(const hkTransform &t, const hkVector4 &v) { _setTransformedPos(t, v); }
inline void hkVector4Util::transformPoints(const hkTransform &tIn, const hkVector4 *in, int n, hkVector4 *out) {
    hkTransform t(tIn);
    int i = n - 1;
    do {
        out[(unsigned int)i]._setTransformedPos(t, in[(unsigned int)i]);
    } while (--i >= 0);
}
inline void hkVector4Util::mul4xyz1Points(const hkTransform &tIn, const hkVector4 *in, int n, hkVector4 *out) {
    hkTransform t(tIn);
    int i = n - 1;
    do {
        out[(unsigned int)i]._setMul4xyz1(t, in[(unsigned int)i]);
    } while (--i >= 0);
}
inline void hkVector4Util::rotatePoints(const hkMatrix3 &tIn, const hkVector4 *in, int n, hkVector4 *out) {
    hkMatrix3 t(tIn);
    int i = n - 1;
    do {
        out[(unsigned int)i]._setMul3(t, in[(unsigned int)i]);
    } while (--i >= 0);
}
inline void hkVector4Util::rotateInversePoints(const hkRotation &tIn, const hkVector4 *in, int n, hkVector4 *out) {
    hkRotation t(tIn);
    int i = n - 1;
    do {
        out[(unsigned int)i]._setRotatedInverseDir(t, in[(unsigned int)i]);
    } while (--i >= 0);
}
inline float hkContactPoint::getDistance() const { return m_separatingNormal(3); }
inline int hkContactPoint::setDistance(float d) { m_separatingNormal(3) = d; }
inline void hkpMoppCodeGenerator::addCode(int code) {
    m_code[m_codeSize - m_pos - 1] = code;
    m_pos++;
    if (m_pos >= m_codeSize) resize();
}
inline void hkpMoppCodeGenerator::addCommand8(int code, int data) {
    addCode(data);
    addCode(code);
}
inline void hkpMoppCodeGenerator::addCommand16(int code, int data) {
    addCode(data);
    addCode(data >> 8);
    addCode(code);
}
inline void hkpMoppCodeGenerator::addCommand24(int code, int data) {
    addCode(data);
    addCode((data >> 8) & 255);
    addCode((data >> 16) & 255);
    addCode(code);
}
inline void hkpMoppCodeGenerator::addCommand32(int code, unsigned int data) {
    addCode(data);
    addCode((data >> 8) & 255);
    addCode((data >> 16) & 255);
    addCode(data >> 24);
    addCode(code);
}
inline void hkVector4::normalize3() {
    const float l = lengthSquared3();
    const float r = hkMath::sqrtInverse(l);
    mul4(r);
}
inline void hkTransform::setRows4(const hkVector4 &a, const hkVector4 &b, const hkVector4 &c, const hkVector4 &d) {
    getColumn(0).set(a(0), b(0), c(0), d(0));
    getColumn(1).set(a(1), b(1), c(1), d(1));
    getColumn(2).set(a(2), b(2), c(2), d(2));
    getColumn(3).set(a(3), b(3), c(3), d(3));
}
inline void hkVector4::setNeg4(const hkVector4 &x) {
    register __vec2x32float__ a = x.m_quad.m_a, b = x.m_quad.m_b;
    asm { ps_neg a, a; ps_neg b, b }
    m_quad.m_a = a;
    m_quad.m_b = b;
}
inline void hkQuaternion::operator=(const hkQuaternion &q) { m_vec = q.m_vec; }
inline void hkQuaternion::set(float x, float y, float z, float w) { m_vec.set(x, y, z, w); }
inline hkQuaternion::hkQuaternion(float x, float y, float z, float w) { set(x, y, z, w); }
inline hkQuaternion::hkQuaternion(const hkQuaternion &q) : m_vec(q.m_vec) {}
inline const float &hkQuaternion::operator()(int i) const { return m_vec(i); }
inline void hkQuaternion::setIdentity() { m_vec.set(0.0f, 0.0f, 0.0f, 1.0f); }
inline const hkVector4 &hkQuaternion::getImag() const { return m_vec; }
inline float hkQuaternion::getReal() const { return m_vec(3); }
inline hkBool hkpWorldObject::hasProperty(unsigned int key) const {
    for (int i = 0; i < m_properties.getSize(); i++) {
        if (m_properties[i].m_key == key) {
            return true;
        }
    }
    return false;
}
inline hkpPropertyValue hkpWorldObject::getProperty(unsigned int key) const {
    for (int i = 0; i < m_properties.getSize(); i++) {
        if (m_properties[i].m_key == key) {
            return m_properties[i].m_value;
        }
    }
    hkpPropertyValue returnVal;
    returnVal.m_data = 0;
    return returnVal;
}
inline hkpLinearCastInput::hkpLinearCastInput() {
    m_maxExtraPenetration = 1.1920929e-07f;
    m_startPointTolerance = 1.1920929e-07f;
}
inline hkpPropertyValue::hkpPropertyValue(int i) { m_data = i; }
inline int hkpPropertyValue::getInt() const { return static_cast<int>(m_data); }
inline void hkpRigidBody::setQualityType(hkpCollidableQualityType type) { m_collidable.m_broadPhaseHandle.m_objectQualityType = type; }
inline void hkpRigidBody::setLinearVelocity(const hkVector4 &newVel) {
    activate();
    m_motion.setLinearVelocity(newVel);
}
inline void hkpRigidBody::applyLinearImpulse(const hkVector4 &imp) {
    activate();
    m_motion.applyLinearImpulse(imp);
}
inline void hkpRigidBody::applyForce(float deltaTime, const hkVector4 &force) {
    activate();
    m_motion.applyForce(deltaTime, force);
}
inline void hkpEntity::setProcessContactCallbackDelay(unsigned short delay) { m_processContactCallbackDelay = delay; }
inline hkpConstraintInstance *hkpDynamicsContactMgr::getConstraintInstance() { return 0; }
inline int hkpContactProcessEvent::getEntityIndex(const hkpEntity *entity) const { return static_cast<hkpSimpleConstraintContactMgr *>(m_internalContactMgr)->m_constraint.m_entities[0] != entity; }
#ifndef HK_LIB_BODIES
inline unsigned int hkpGroupFilter::calcFilterInfo(int layer, int systemGroup, int subSystemId, int subSystemDontCollideWith) { return (unsigned int)((subSystemId << 5) | (subSystemDontCollideWith << 10) | (systemGroup << 16) | layer); }
#endif
inline void hkpEntityListener::entityShapeSetCallback(hkpEntity *entity) {
    if (entity->getWorld()) {
        entityRemovedCallback(entity);
        entityAddedCallback(entity);
    }
}
inline int hkpProcessCollisionData::getNumContactPoints() const { return (int)(m_firstFreeContactPoint.val() - &m_contactPoints[0]); }
inline int hkpContactProcessEvent::getNumExtendedUserDatas(const hkpEntity *entity) const {
    return (&static_cast<hkpSimpleConstraintContactMgr *>(m_internalContactMgr)->m_contactConstraintData.m_atom->m_numUserDatasForBodyA)[getEntityIndex(entity)];
}
inline hkpSimpleContactConstraintAtom &hkSimpleContactAtom(const hkpSimpleConstraintContactMgr *mgr) { return *mgr->m_contactConstraintData.m_atom; }
inline void hkpContactProcessEvent::getExtendedUserDatas(int contactPointIndex, const hkpEntity *entity, unsigned int *dataOut, int numDatas) const {
    const hkpSimpleContactConstraintAtom &atom = hkSimpleContactAtom(static_cast<hkpSimpleConstraintContactMgr *>(m_internalContactMgr));
    int bodyIndex = getEntityIndex(entity);
    for (int i = 0; i < numDatas; i++) {
        *dataOut++ = reinterpret_cast<const unsigned int *>(m_contactPointProperties[contactPointIndex] + 1)[(unsigned int)(bodyIndex * atom.m_numUserDatasForBodyA + i)];
    }
}
inline void hkpMotion::getPointVelocity(const hkVector4 &pos, hkVector4 &vecOut) const {
    hkVector4 relPos;
    relPos.setSub4(pos, getCenterOfMassInWorld());
    vecOut.setCross(m_angularVelocity, relPos);
    vecOut.add4(m_linearVelocity);
}
inline void hkpRigidBody::getPointVelocity(const hkVector4 &p, hkVector4 &vecOut) const { m_motion.getPointVelocity(p, vecOut); }
inline hkpAllCdPointCollector::hkpAllCdPointCollector() { reset(); }
#ifndef HK_LIB_BODIES
inline hkpCharacterProxyCinfo::hkpCharacterProxyCinfo() {
    m_position.set(0.0f, 0.0f, 0.0f, 0.0f);
    m_velocity.set(0.0f, 0.0f, 0.0f, 0.0f);
    m_dynamicFriction = 1.0f;
    m_staticFriction = 0.0f;
    m_keepContactTolerance = 0.1f;
    m_up.set(0.0f, 1.0f, 0.0f, 0.0f);
    m_extraUpStaticFriction = 0.0f;
    m_extraDownStaticFriction = 0.0f;
    m_shapePhantom = 0;
    m_keepDistance = 0.05f;
    m_contactAngleSensitivity = 10.0f;
    m_userPlanes = 4;
    m_maxCharacterSpeedForSolver = 10.0f;
    m_characterStrength = 3.40282e+38f;
    m_characterMass = 0.0f;
    m_maxSlope = 1.5707964f;
    m_penetrationRecoverySpeed = 1.0f;
    m_maxCastIterations = 10;
    m_refreshManifoldInCheckSupport = false;
}
#endif
inline int hkVector4::equals3(const hkVector4 &v, float epsilon) const {
    hkVector4 t;
    t.setSub4(*this, v);
    t.setAbs4(t);
    hkVector4 epsilonV;
    epsilonV.setAll(epsilon);
    return t.compareLessThanEqual4(epsilonV).allAreSet(hkVector4Comparison::MASK_XYZ);
}
inline hkQuadReal &hkVector4::getQuad() { return m_quad; }
inline void hkVector4Util::calculatePerpendicularVector(const hkVector4 &vectorIn, hkVector4 &biOut) {
    // the smallest element and its index
    int min = 0;
    int ok1 = 1;
    int ok2 = 2;

    float a0 = hkMath::fabs(vectorIn(0));
    float a1 = hkMath::fabs(vectorIn(1));
    float a2 = hkMath::fabs(vectorIn(2));

    if (a1 < a0) {
        ok1 = 0;
        min = 1;
        a0 = a1;
    }

    if (a2 < a0) {
        ok2 = min;
        min = 2;
    }

    biOut.setZero4();
    biOut(ok1) = vectorIn(ok2);
    biOut(ok2) = -vectorIn(ok1);
}
inline float hkQuaternion::getAngle() const { return 2.0f * hkMath::acos(hkMath::fabs(getReal())); }
// v gets the signs of the product of v and signs
inline void hkVector4Util::mulSigns4(hkVector4 &v, const hkVector4 &signs) {
    int *vi = reinterpret_cast<int *>(&v);
    const int *si = reinterpret_cast<const int *>(&signs);
    vi[0] ^= si[0] & 0x80000000;
    vi[1] ^= si[1] & 0x80000000;
    vi[2] ^= si[2] & 0x80000000;
    vi[3] ^= si[3] & 0x80000000;
}
extern "C" void hkMatrix3_setMulMat3Mat3(hkMatrix3 *that, const hkMatrix3 &aTb, const hkMatrix3 &bTc);
inline void hkMatrix3::_setMul(const hkMatrix3 &aTb, const hkMatrix3 &bTc) { hkMatrix3_setMulMat3Mat3(this, aTb, bTc); }
inline void hkMatrix3::_add(const hkMatrix3 &a) {
    getColumn(0).add4(a.getColumn(0));
    getColumn(1).add4(a.getColumn(1));
    getColumn(2).add4(a.getColumn(2));
}
inline void hkMatrix3::_sub(const hkMatrix3 &a) {
    getColumn(0).sub4(a.getColumn(0));
    getColumn(1).sub4(a.getColumn(1));
    getColumn(2).sub4(a.getColumn(2));
}
inline void hkMatrix6::setZero() {
    m_m[0][0].setZero();
    m_m[0][1].setZero();
    m_m[1][0].setZero();
    m_m[1][1].setZero();
}
inline void hkMatrix6::setIdentity() {
    m_m[0][0].setIdentity();
    m_m[0][1].setZero();
    m_m[1][0].setZero();
    m_m[1][1].setIdentity();
}
inline void hkMatrix6::setTranspose(const hkMatrix6 &in) {
    m_m[0][0].setTranspose(in.m_m[0][0]);
    m_m[0][1].setTranspose(in.m_m[1][0]);
    m_m[1][0].setTranspose(in.m_m[0][1]);
    m_m[1][1].setTranspose(in.m_m[1][1]);
}
inline void hkMatrix6::setMul(const hkMatrix6 &a, const hkMatrix6 &b) {
    for (int i = 0; i < 2; ++i) {
        for (int j = 0; j < 2; ++j) {
            hkMatrix3 m;
            m._setMul(a.m_m[i][0], b.m_m[0][j]);
            m_m[i][j]._setMul(a.m_m[i][1], b.m_m[1][j]);
            m_m[i][j]._add(m);
        }
    }
}
inline void hkMatrix6::sub(const hkMatrix6 &a) {
    m_m[0][0]._sub(a.m_m[0][0]);
    m_m[0][1]._sub(a.m_m[0][1]);
    m_m[1][0]._sub(a.m_m[1][0]);
    m_m[1][1]._sub(a.m_m[1][1]);
}
inline void hkVector8::operator=(const hkVector8 &other) {
    m_lin = other.m_lin;
    m_ang = other.m_ang;
}
inline void hkVector8::setZero8() {
    m_lin.setZero4();
    m_ang.setZero4();
}
inline void hkVector8::setSub8(const hkVector8 &a, const hkVector8 &b) {
    m_lin.setSub4(a.m_lin, b.m_lin);
    m_ang.setSub4(a.m_ang, b.m_ang);
}
inline void hkVector8::add8(const hkVector8 &a) {
    m_lin.add4(a.m_lin);
    m_ang.add4(a.m_ang);
}
inline void hkVector8::_setMul6(const hkMatrix6 &m, const hkVector8 &v) {
    // the parts of the result with the linear half of the vector
    hkVector4 lin[2];
    lin[0]._setMul3(m.m_m[0][0], v.m_lin);
    m_lin._setMul3(m.m_m[0][1], v.m_ang);
    lin[1]._setMul3(m.m_m[1][0], v.m_lin);
    m_ang._setMul3(m.m_m[1][1], v.m_ang);
    m_lin.add4(lin[0]);
    m_ang.add4(lin[1]);
}
inline void hkSphere::setRadius(float radius) { m_pos(3) = radius; }
inline float hkSphere::getRadius() const { return m_pos(3); }
struct hkpSphereUtil {
    static hkBool castRayUtil(float radius, const hkpShapeRayCastInput &input, hkpShapeRayCastOutput &results);
};
// Solves |from + t * dir| = radius for a sphere at the origin
inline hkBool hkpSphereUtil::castRayUtil(float radius, const hkpShapeRayCastInput &input, hkpShapeRayCastOutput &results) {
    hkVector4 dir;
    dir.setSub4(input.m_to, input.m_from);
    const float radius2 = radius * radius;

    // the ray goes away from the sphere
    float B = dir.dot3(input.m_from);
    if (B >= 0.0f) goto returnFalse;
    float A = dir.lengthSquared3();

    // start at the closest point to the sphere when the start is far away
    hkVector4 scaledFrom;
    float fromScaleOffset;
    if (B * B > 100.0f * (A * radius2)) {
        if (A < radius2) goto returnFalse;
        fromScaleOffset = -B;
        scaledFrom.setInterpolate4(input.m_from, input.m_to, fromScaleOffset / A);
        B = 0.0f;
    } else {
        scaledFrom = input.m_from;
        fromScaleOffset = 0.0f;
    }

    float C = scaledFrom.lengthSquared3() - radius2;
    const float BB = B * B;
    const float AC = A * C;
    float det = BB - AC;
    if (det <= 0.0f) goto returnFalse;

    float t = (-B - hkMath::sqrt(det)) + fromScaleOffset;
    if (t >= A * results.m_hitFraction) goto returnFalse;
    if (t < 0.0f) goto returnFalse;

    t /= A;
    results.m_hitFraction = t;
    results.m_normal.setInterpolate4(input.m_from, input.m_to, t);
    results.m_normal.mul4(1.0f / radius);
    results.setKey(HK_INVALID_SHAPE_KEY);
    return true;

returnFalse:
    return false;
}
