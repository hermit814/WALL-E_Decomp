// Header of the hand-written game files (src/RT, src/NG/Source/Engine). They are not part of the build yet, see
// "Hand-written game files" in README.md. The files under src/generated still use include/walle/types.h.
// Havok vector math for the Wii (paired singles): the inline functions of hkVector4.h, hkMatrix3.h, hkRotation.h, hkTransform.h ...
extern "C" extern unsigned int hkInfinity;
#define HK_REAL_INFINITY (*reinterpret_cast<const float *>(&hkInfinity))
struct hkVector4Util {
    static void rotatePoints(const hkMatrix3 &, const hkVector4 *, int, hkVector4 *);
    static void rotateInversePoints(const hkRotation &, const hkVector4 *, int, hkVector4 *);
    static void transformPoints(const hkTransform &, const hkVector4 *, int, hkVector4 *);
    static void mul4xyz1Points(const hkTransform &, const hkVector4 *, int, hkVector4 *);
};
#ifdef HK_VECTOR4_CTORS
// placement new without a class
inline void *hkPlacementNew(void *p) { return p; }
// passed by value to the constructors that finish loaded objects
struct hkFinishFlag_ { int m_finishing; };
// time base register
inline unsigned int hkGetTimeBase() { register unsigned int t; asm { mftb t, 268 } return t; }
// monitor stream commands (HK_TIMER_BEGIN, HK_TIMER_END, HK_TIMER_SPLIT_LIST ... of the original headers)
struct hkTimerCommand_ { const char *m_name; unsigned int m_time; unsigned int m_pad; };
struct hkTimerCommand2_ { const char *m_name; unsigned int m_time; const char *m_name2; unsigned int m_pad; };
struct hkMonitorStream_ { char *m_start; char *m_end; char *m_capacity; char *m_capacityMinus16; };
extern "C" hkMonitorStream_ *hkMonitorStream__m_instance;
inline hkBool hkMemoryAvailable_(hkMonitorStream_ *s) { hkBool r; r.m_bool = s->m_end < s->m_capacityMinus16; return r; }
inline bool hkIsTrue_(const hkBool &b) { return b.m_bool != 0; }
#define HK_TIMER(name) { hkMonitorStream_ *s_ = hkMonitorStream__m_instance; if (hkMemoryAvailable_(s_).m_bool) { hkTimerCommand_ *h_ = (hkTimerCommand_ *)s_->m_end; h_->m_name = name; h_->m_time = hkGetTimeBase(); s_->m_end = (char *)(h_ + 1); } }
#define HK_TIMER2(name, name2) { hkMonitorStream_ *s_ = hkMonitorStream__m_instance; if (hkMemoryAvailable_(s_).m_bool) { hkTimerCommand2_ *h_ = (hkTimerCommand2_ *)s_->m_end; h_->m_name = name; h_->m_time = hkGetTimeBase(); h_->m_name2 = name2; s_->m_end = (char *)(h_ + 1); } }
#define HK_TIMER_B(name) { hkMonitorStream_ *s_ = hkMonitorStream__m_instance; if (hkIsTrue_(hkMemoryAvailable_(s_))) { hkTimerCommand_ *h_ = (hkTimerCommand_ *)s_->m_end; h_->m_name = name; h_->m_time = hkGetTimeBase(); s_->m_end = (char *)(h_ + 1); } }
#define HK_TIMER_B2(name, name2) { hkMonitorStream_ *s_ = hkMonitorStream__m_instance; if (hkIsTrue_(hkMemoryAvailable_(s_))) { hkTimerCommand2_ *h_ = (hkTimerCommand2_ *)s_->m_end; h_->m_name = name; h_->m_time = hkGetTimeBase(); h_->m_name2 = name2; s_->m_end = (char *)(h_ + 1); } }
// stops in the debugger: single step for one instruction
inline void HK_BREAKPOINT_() { register unsigned int n, m; asm { mfmsr m; ori n, m, 0x400; mtmsr n; mtmsr m } }
#endif // game code (the library has these in lib_hk.h)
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
inline __vec2x32float__ init_ps(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ psMerge00v(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ psMuls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline float psSum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register float r; asm { ps_sum0 r, a, b, c } return r; }
inline __vec2x32float__ psNeg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
inline __vec2x32float__ psAbs(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_abs r, a } return r; }
namespace hkMath {
// fabs__6hkMathFf
inline float fabs(float x) { return (float)__fabs(x); }
// sqrtInverse__6hkMathFf
inline float sqrtInverse(float x) {
    float e = (float)__frsqrte(x);
    return (float)__fmadds((float)__fnmsubs(x, e * e, 1.0f), 0.5f * e, e);
}
// sqrt__6hkMathFf
inline float sqrt(float x) {
    float r = sqrtInverse(x);
    r = (float)__fsel(r, r, 0.0);
    return (float)__fsel(x, x * r, HK_REAL_INFINITY);
}
// equal__6hkMathFfff
inline hkBool equal(float x, float y, float eps) { return (float)__fabs(x - y) < eps; }
// isNegative__6hkMathFf
inline int isNegative(float x) { return x < 0.0f ? 8 : 0; }
}
// getColumn__9hkMatrix3Fi
inline hkVector4 &hkMatrix3::getColumn(int i) { return *(hkVector4 *)((char *)&m_col0 + i * sizeof(hkVector4)); }
// getColumn__9hkMatrix3CFi
inline const hkVector4 &hkMatrix3::getColumn(int i) const { return *(const hkVector4 *)((const char *)&m_col0 + i * sizeof(hkVector4)); }
// getColumn__11hkTransformFi
inline hkVector4 &hkTransform::getColumn(int i) { return m_rotation.getColumn(i); }
// getColumn__11hkTransformCFi
inline const hkVector4 &hkTransform::getColumn(int i) const { return m_rotation.getColumn(i); }
// __cl__9hkVector4Fi
inline float &hkVector4::operator()(int i) { return ((float *)&m_quad)[i]; }
// getSimdAt__9hkVector4CFi
inline float hkVector4::getSimdAt(int i) const { return ((const float *)&m_quad)[i]; }
// __cl__9hkVector4CFi
inline const float &hkVector4::operator()(int i) const { return ((const float *)&m_quad)[i]; }
// __as__9hkVector4FRC9hkVector4
inline void hkVector4::operator=(const hkVector4 &v) { m_quad.m_a = v.m_quad.m_a; m_quad.m_b = v.m_quad.m_b; }
// setAdd4__9hkVector4FRC9hkVector4RC9hkVector4
inline void hkVector4::setAdd4(const hkVector4 &x, const hkVector4 &y) {
    __vec2x32float__ a = x.m_quad.m_a, c = y.m_quad.m_a, b = x.m_quad.m_b, d = y.m_quad.m_b;
    m_quad.m_a = a + c;
    m_quad.m_b = b + d;
}
// setSub4__9hkVector4FRC9hkVector4RC9hkVector4
inline void hkVector4::setSub4(const hkVector4 &x, const hkVector4 &y) {
    __vec2x32float__ a = x.m_quad.m_a, c = y.m_quad.m_a, b = x.m_quad.m_b, d = y.m_quad.m_b;
    m_quad.m_a = a - c;
    m_quad.m_b = b - d;
}
// setMul4__9hkVector4FRC9hkVector4RC9hkVector4
inline void hkVector4::setMul4(const hkVector4 &x, const hkVector4 &y) {
    __vec2x32float__ a = x.m_quad.m_a, c = y.m_quad.m_a, b = x.m_quad.m_b, d = y.m_quad.m_b;
    m_quad.m_a = a * c;
    m_quad.m_b = b * d;
}
// add4__9hkVector4FRC9hkVector4
inline void hkVector4::add4(const hkVector4 &y) {
    __vec2x32float__ a = y.m_quad.m_a, c = m_quad.m_a, b = y.m_quad.m_b, d = m_quad.m_b;
    m_quad.m_a = c + a;
    m_quad.m_b = d + b;
}
// sub4__9hkVector4FRC9hkVector4
inline void hkVector4::sub4(const hkVector4 &y) {
    __vec2x32float__ a = y.m_quad.m_a, c = m_quad.m_a, b = y.m_quad.m_b, d = m_quad.m_b;
    m_quad.m_a = c - a;
    m_quad.m_b = d - b;
}
// mul4__9hkVector4FRC9hkVector4
inline void hkVector4::mul4(const hkVector4 &y) {
    __vec2x32float__ a = y.m_quad.m_a, c = m_quad.m_a, b = y.m_quad.m_b, d = m_quad.m_b;
    m_quad.m_a = c * a;
    m_quad.m_b = d * b;
}
// mul4__9hkVector4FRCf
inline void hkVector4::mul4(const float &x) {
    register __vec2x32float__ a = m_quad.m_a, b = m_quad.m_b;
    register float f = x;
    register __vec2x32float__ r, t;
    asm { ps_muls0 r, a, f }
    m_quad.m_a = r;
    asm { ps_muls0 t, b, f }
    m_quad.m_b = t;
}
// addMul4__9hkVector4FRCfRC9hkVector4
inline void hkVector4::addMul4(const float &x, const hkVector4 &y) {
    register float f = x; register __vec2x32float__ k; asm { ps_merge00 k, f, f }
    register __vec2x32float__ a = y.m_quad.m_a, c = m_quad.m_a, b = y.m_quad.m_b, d = m_quad.m_b, r0, r1;
    asm { ps_madd r0, a, k, c } m_quad.m_a = r0; asm { ps_madd r1, b, k, d } m_quad.m_b = r1;
}
// setAddMul4__9hkVector4FRC9hkVector4RC9hkVector4RCf
inline void hkVector4::setAddMul4(const hkVector4 &x, const hkVector4 &y, const float &z) {
    register float f = z; register __vec2x32float__ k; asm { ps_merge00 k, f, f }
    register __vec2x32float__ a = y.m_quad.m_a, c = x.m_quad.m_a, b = y.m_quad.m_b, d = x.m_quad.m_b, r0, r1;
    asm { ps_madd r0, a, k, c } m_quad.m_a = r0; asm { ps_madd r1, b, k, d } m_quad.m_b = r1;
}
// setMin4__9hkVector4FRC9hkVector4RC9hkVector4
inline void hkVector4::setMin4(const hkVector4 &x, const hkVector4 &y) {
    register __vec2x32float__ r0, r1, a = x.m_quad.m_a, c = y.m_quad.m_a, s, b, d, t;
    asm { ps_sub s, c, a }
    b = x.m_quad.m_b;
    d = y.m_quad.m_b;
    asm { ps_sub t, d, b; ps_sel r0, s, a, c; ps_sel r1, t, b, d }
    m_quad.m_a = r0;
    m_quad.m_b = r1;
}
// setMax4__9hkVector4FRC9hkVector4RC9hkVector4
inline void hkVector4::setMax4(const hkVector4 &x, const hkVector4 &y) {
    register __vec2x32float__ r0, r1, a = x.m_quad.m_a, c = y.m_quad.m_a, s, b, d, t;
    asm { ps_sub s, a, c }
    b = x.m_quad.m_b;
    d = y.m_quad.m_b;
    asm { ps_sub t, b, d; ps_sel r0, s, a, c; ps_sel r1, t, b, d }
    m_quad.m_a = r0;
    m_quad.m_b = r1;
}
// setAbs4__9hkVector4FRC9hkVector4
inline void hkVector4::setAbs4(const hkVector4 &x) {
    register __vec2x32float__ a = x.m_quad.m_a, b = x.m_quad.m_b;
    asm { ps_abs a, a; ps_abs b, b }
    hkQuadReal &q = m_quad;
    q.m_a = a;
    q.m_b = b;
}
// setNeg3__9hkVector4FRC9hkVector4
inline void hkVector4::setNeg3(const hkVector4 &x) {
    register __vec2x32float__ a = x.m_quad.m_a, b = x.m_quad.m_b, r0, r1;
    asm { ps_neg r0, a; ps_neg r1, b; ps_merge01 r1, r1, b }
    m_quad.m_a = r0;
    m_quad.m_b = r1;
}
// setAll__9hkVector4Ff
inline void hkVector4::setAll(float x) {
    __vec2x32float__ k = x;
    m_quad.m_a = k;
    m_quad.m_b = k;
}
// setBroadcast__9hkVector4FRC9hkVector4i
inline void hkVector4::setBroadcast(const hkVector4 &v, int i) {
    __vec2x32float__ k = v(i);
    m_quad.m_a = k;
    m_quad.m_b = k;
}
// setBroadcast3clobberW__9hkVector4FRC9hkVector4i
inline void hkVector4::setBroadcast3clobberW(const hkVector4 &v, int i) {
    __vec2x32float__ k = v(i);
    m_quad.m_a = k;
    m_quad.m_b = k;
}
// setAll3__9hkVector4Ff
inline void hkVector4::setAll3(float x) {
    register float f = x;
    register __vec2x32float__ k;
    asm { ps_merge00 k, f, f }
    m_quad.m_a = k;
    m_quad.m_b = k;
}
// setZero4__9hkVector4Fv
inline void hkVector4::setZero4() {
    __vec2x32float__ z = 0.0f;
    m_quad.m_a = z;
    m_quad.m_b = z;
}
// setReciprocal4__9hkVector4FRC9hkVector4
inline void hkVector4::setReciprocal4(const hkVector4 &x) {
    register __vec2x32float__ a = x.m_quad.m_a, e, one = 1.0f, b = x.m_quad.m_b, h, t, u;
    asm { ps_res e, a; ps_res h, b; ps_nmsub t, e, a, one; ps_nmsub u, h, b, one; ps_madd t, t, e, e; ps_madd e, u, h, h }
    m_quad.m_a = t;
    m_quad.m_b = e;
}
// horizontalAdd3__9hkVector4CFv
inline float hkVector4::horizontalAdd3() const {
    register __vec2x32float__ a = m_quad.m_a, b = m_quad.m_b;
    register float r;
    asm { ps_add b, a, b; ps_sum0 r, b, a, a }
    return r;
}
// dot4__9hkVector4CFRC9hkVector4
inline float hkVector4::dot4(const hkVector4 &y) const {
    register __vec2x32float__ a = m_quad.m_a, b = y.m_quad.m_a, c, d;
    register float r;
    asm { ps_mul a, a, b }
    c = m_quad.m_b;
    d = y.m_quad.m_b;
    asm { ps_madd a, c, d, a; ps_sum0 r, a, a, a }
    return r;
}
// dot4xyz1__9hkVector4CFRC9hkVector4
inline float hkVector4::dot4xyz1(const hkVector4 &y) const {
    register __vec2x32float__ a, d, c, b;
    a = m_quad.m_a; b = y.m_quad.m_a; c = m_quad.m_b; d = y.m_quad.m_b;
    register float r;
    asm { ps_mul d, c, d; ps_merge01 d, d, c; ps_madd d, a, b, d; ps_sum0 r, d, d, d }
    return r;
}
// lengthInverse3__9hkVector4CFv
inline float hkVector4::lengthInverse3() const {
    float r = hkMath::sqrtInverse(dot3(*this));
    return (float)__fsel(r, r, 0.0);
}
// lengthInverse4__9hkVector4CFv
inline float hkVector4::lengthInverse4() const {
    float r = hkMath::sqrtInverse(dot4(*this));
    return (float)__fsel(r, r, 0.0);
}
// setCross__9hkVector4FRC9hkVector4RC9hkVector4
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
// setInterpolate4__9hkVector4FRC9hkVector4RC9hkVector4RCf
inline void hkVector4::setInterpolate4(const hkVector4 &p, const hkVector4 &q, const float &x) {
    register __vec2x32float__ r0, k;
    register float s;
    register __vec2x32float__ r1, a, d, b, c;
    k = x;
    s = 1.0f - x;
    a = p.m_quad.m_a;
    c = q.m_quad.m_a;
    b = p.m_quad.m_b;
    d = q.m_quad.m_b;
    asm { ps_muls0 r0, a, s; ps_muls0 r1, b, s; ps_madd r0, k, c, r0; ps_madd r1, k, d, r1 }
    m_quad.m_a = r0;
    m_quad.m_b = r1;
}
// getTranslation__11hkTransformFv
inline hkVector4 &hkTransform::getTranslation() { return m_translation; }
// getTranslation__11hkTransformCFv
inline const hkVector4 &hkTransform::getTranslation() const { return m_translation; }
// getRotation__11hkTransformFv
inline hkRotation &hkTransform::getRotation() { return m_rotation; }
// getRotation__11hkTransformCFv
inline const hkRotation &hkTransform::getRotation() const { return m_rotation; }
// __ct__11hkTransformFRC11hkTransform
inline hkTransform::hkTransform(const hkTransform &t) {
    const hkVector4 c0 = t.getColumn(0);
    const hkVector4 c1 = t.getColumn(1);
    const hkVector4 c2 = t.getColumn(2);
    const hkVector4 c3 = t.getColumn(3);
    getColumn(0) = c0;
    getColumn(1) = c1;
    getColumn(2) = c2;
    getColumn(3) = c3;
}
// _setTransformedPos__9hkVector4FRC11hkTransformRC9hkVector4
inline void hkVector4::_setTransformedPos(const hkTransform &t, const hkVector4 &v) {
    const hkVector4 &p = t.getTranslation();
    register __vec2x32float__ x, y, z, d0, d1, a0, a1, b0, b1, c0, c1, t0, t1;
    x = v.m_quad.m_a;
    z = v(2);
    asm { ps_merge11 y, x, x; ps_merge00 x, x, x }
    d0 = p.m_quad.m_a;
    d1 = p.m_quad.m_b;
    a0 = t.getColumn(0).m_quad.m_a;
    a1 = t.getColumn(0).m_quad.m_b;
    b0 = t.getColumn(1).m_quad.m_a;
    b1 = t.getColumn(1).m_quad.m_b;
    c0 = t.getColumn(2).m_quad.m_a;
    c1 = t.getColumn(2).m_quad.m_b;
    asm {
        ps_madd t0, a0, x, d0
        ps_madd t1, a1, x, d1
        ps_madd t0, b0, y, t0
        ps_madd t1, b1, y, t1
        ps_madd t0, c0, z, t0
        ps_madd t1, c1, z, t1
    }
    m_quad.m_a = t0;
    m_quad.m_b = t1;
}
// _setMul3__9hkVector4FRC9hkMatrix3RC9hkVector4
inline void hkVector4::_setMul3(const hkMatrix3 &m, const hkVector4 &v) {
    register __vec2x32float__ x = v.m_quad.m_a, y, z = v(2);
    asm { ps_merge11 y, x, x; ps_merge00 x, x, x }
    register __vec2x32float__ a0 = m.getColumn(0).m_quad.m_a, a1 = m.getColumn(0).m_quad.m_b;
    register __vec2x32float__ b0 = m.getColumn(1).m_quad.m_a, b1 = m.getColumn(1).m_quad.m_b;
    register __vec2x32float__ t0, t1;
    asm { ps_muls0 t0, a0, x; ps_muls0 t1, a1, x }
    register __vec2x32float__ c0 = m.getColumn(2).m_quad.m_a, c1 = m.getColumn(2).m_quad.m_b;
    asm { ps_madd t0, b0, y, t0; ps_madd t1, b1, y, t1; ps_madd t0, c0, z, t0; ps_madd t1, c1, z, t1 }
    m_quad.m_a = t0;
    m_quad.m_b = t1;
}
// _setRotatedDir__9hkVector4FRC10hkRotationRC9hkVector4
inline void hkVector4::_setRotatedDir(const hkRotation &r, const hkVector4 &v) { _setMul3(r, v); }
// __as__9hkMatrix3FRC9hkMatrix3
inline void hkMatrix3::operator=(const hkMatrix3 &m) {
    m_col0 = m.getColumn(0);
    m_col1 = m.getColumn(1);
    m_col2 = m.getColumn(2);
}
// setMul4__9hkVector4FRCfRC9hkVector4
inline void hkVector4::setMul4(const float &x, const hkVector4 &y) {
    register __vec2x32float__ a = y.m_quad.m_a, b = y.m_quad.m_b;
    register float f = x;
    register __vec2x32float__ r, t;
    asm { ps_muls0 r, a, f }
    m_quad.m_a = r;
    asm { ps_muls0 t, b, f }
    m_quad.m_b = t;
}
// setXYZ__9hkVector4FRC9hkVector4
inline void hkVector4::setXYZ(const hkVector4 &x) {
    register __vec2x32float__ b = x.m_quad.m_b, d = m_quad.m_b;
    asm { ps_merge01 b, b, d }
    m_quad.m_a = x.m_quad.m_a;
    m_quad.m_b = b;
}
// setXYZ0__9hkVector4FRC9hkVector4
inline void hkVector4::setXYZ0(const hkVector4 &x) {
    register __vec2x32float__ b = x.m_quad.m_b, z = 0.0f;
    asm { ps_merge00 b, b, z }
    m_quad.m_a = x.m_quad.m_a;
    m_quad.m_b = b;
}
// setW__9hkVector4FRC9hkVector4
inline void hkVector4::setW(const hkVector4 &x) {
    register __vec2x32float__ b = x.m_quad.m_b, d = m_quad.m_b;
    asm { ps_merge01 d, d, b }
    m_quad.m_b = d;
}
// add3clobberW__9hkVector4FRC9hkVector4
inline void hkVector4::add3clobberW(const hkVector4 &x) { add4(x); }
// sub3clobberW__9hkVector4FRC9hkVector4
inline void hkVector4::sub3clobberW(const hkVector4 &x) { sub4(x); }
// addMul4__9hkVector4FRC9hkVector4RC9hkVector4
inline void hkVector4::addMul4(const hkVector4 &x, const hkVector4 &y) {
    register __vec2x32float__ a = x.m_quad.m_a, c = y.m_quad.m_a, e = m_quad.m_a, b = x.m_quad.m_b, d = y.m_quad.m_b, f = m_quad.m_b, r0, r1;
    asm { ps_madd r0, a, c, e; ps_madd r1, b, d, f }
    m_quad.m_a = r0;
    m_quad.m_b = r1;
}
// setAddMul4__9hkVector4FRC9hkVector4RC9hkVector4RC9hkVector4
inline void hkVector4::setAddMul4(const hkVector4 &z, const hkVector4 &x, const hkVector4 &y) {
    register __vec2x32float__ a = x.m_quad.m_a, c = y.m_quad.m_a, e = z.m_quad.m_a, b = x.m_quad.m_b, d = y.m_quad.m_b, f = z.m_quad.m_b, r0, r1;
    asm { ps_madd r0, a, c, e; ps_madd r1, b, d, f }
    m_quad.m_a = r0;
    m_quad.m_b = r1;
}
// subMul4__9hkVector4FRCfRC9hkVector4
inline void hkVector4::subMul4(const float &x, const hkVector4 &y) {
    register float f = x; register __vec2x32float__ k; asm { ps_merge00 k, f, f }
    register __vec2x32float__ a = y.m_quad.m_a, c = m_quad.m_a, b = y.m_quad.m_b, d = m_quad.m_b, r0, r1;
    asm { ps_nmsub r0, a, k, c } m_quad.m_a = r0; asm { ps_nmsub r1, b, k, d } m_quad.m_b = r1;
}
// dot3__9hkVector4CFRC9hkVector4
inline float hkVector4::dot3(const hkVector4 &y) const {
    register __vec2x32float__ a = m_quad.m_a, b = y.m_quad.m_a, c, d;
    register float r;
    asm { ps_mul a, a, b }
    c = m_quad.m_b;
    d = y.m_quad.m_b;
    asm { ps_madd b, c, d, a; ps_sum0 r, b, a, a }
    return r;
}
// length3__9hkVector4CFv
inline float hkVector4::length3() const { return hkMath::sqrt(dot3(*this)); }
// length4__9hkVector4CFv
inline float hkVector4::length4() const { return hkMath::sqrt(dot4(*this)); }
// lengthSquared3__9hkVector4CFv
inline float hkVector4::lengthSquared3() const { return dot3(*this); }
// lengthSquared4__9hkVector4CFv
inline float hkVector4::lengthSquared4() const { return dot4(*this); }
// distanceTo3__9hkVector4CFRC9hkVector4
inline float hkVector4::distanceTo3(const hkVector4 &p) const {
    hkVector4 d;
    d.setSub4(*this, p);
    return d.length3();
}
// fastNormalize3__9hkVector4Fv
inline void hkVector4::fastNormalize3() { normalize3(); }
// fastNormalize3NonZero__9hkVector4Fv
inline void hkVector4::fastNormalize3NonZero() {
    float l = lengthSquared3();
    float r = hkMath::sqrtInverse(l);
    mul4(r);
}
// __cl__9hkMatrix3Fii
inline float &hkMatrix3::operator()(int row, int col) { return getColumn(col)(row); }
// __cl__9hkMatrix3CFii
inline const float &hkMatrix3::operator()(int row, int col) const { return getColumn(col)(row); }
// setZero__9hkMatrix3Fv
inline void hkMatrix3::setZero() {
    hkVector4 z;
    z.setZero4();
    getColumn(0) = z;
    getColumn(1) = z;
    getColumn(2) = z;
}
// setCols__9hkMatrix3FRC9hkVector4RC9hkVector4RC9hkVector4
inline void hkMatrix3::setCols(const hkVector4 &a, const hkVector4 &b, const hkVector4 &c) {
    m_col0 = a;
    m_col1 = b;
    m_col2 = c;
}
// setDiagonal__9hkMatrix3Ffff
inline void hkMatrix3::setDiagonal(float a, float b, float c) {
    setZero();
    getColumn(0)(0) = a;
    getColumn(1)(1) = b;
    getColumn(2)(2) = c;
}
// setIdentity__9hkMatrix3Fv
inline void hkMatrix3::setIdentity() {
    setZero();
    float one = 1.0f;
    (*this)(0, 0) = one;
    (*this)(1, 1) = one;
    (*this)(2, 2) = one;
}
// setIdentity__11hkTransformFv
inline void hkTransform::setIdentity() {
    m_rotation.setIdentity();
    m_translation.setZero4();
}
// setTranslation__11hkTransformFRC9hkVector4
inline void hkTransform::setTranslation(const hkVector4 &v) { m_translation = v; }
// setRotation__11hkTransformFRC10hkRotation
inline void hkTransform::setRotation(const hkRotation &r) { m_rotation = r; }
// setRotation__11hkTransformFRC12hkQuaternion
inline void hkTransform::setRotation(const hkQuaternion &q) { m_rotation.set(q); }
// set__11hkTransformFRC12hkQuaternionRC9hkVector4
inline void hkTransform::set(const hkQuaternion &q, const hkVector4 &v) { m_rotation.set(q); m_translation = v; }
// set__9hkVector4Fffff
inline void hkVector4::set(float x, float y, float z, float w) {
    m_quad.m_a = init_ps(x, y);
    m_quad.m_b = init_ps(z, w);
}
// allLessThan3__9hkVector4CFRC9hkVector4
inline int hkVector4::allLessThan3(const hkVector4 &a) const { return (*this)(0) < a(0) && (*this)(1) < a(1) && (*this)(2) < a(2); }
// compareLessThan4__9hkVector4CFRC9hkVector4
inline hkVector4Comparison hkVector4::compareLessThan4(const hkVector4 &a) const {
    hkVector4Comparison r;
    r.m_mask = ((*this)(0) < a(0) ? 8 : 0) | ((*this)(1) < a(1) ? 4 : 0) | ((*this)(2) < a(2) ? 2 : 0) | ((*this)(3) < a(3) ? 1 : 0);
    return r;
}
// compareLessThanZero4__9hkVector4CFv
inline hkVector4Comparison hkVector4::compareLessThanZero4() const {
    hkVector4Comparison r;
    r.m_mask = ((*this)(0) < 0.0f ? 8 : 0) | ((*this)(1) < 0.0f ? 4 : 0) | ((*this)(2) < 0.0f ? 2 : 0) | ((*this)(3) < 0.0f ? 1 : 0);
    return r;
}
// compareGreaterThan4__9hkVector4CFRC9hkVector4
inline hkVector4Comparison hkVector4::compareGreaterThan4(const hkVector4 &a) const { return a.compareLessThan4(*this); }
// compareLessThanEqual4__9hkVector4CFRC9hkVector4
inline hkVector4Comparison hkVector4::compareLessThanEqual4(const hkVector4 &a) const {
    int y = (*this)(1) <= a(1) ? hkVector4Comparison::MASK_Y : hkVector4Comparison::MASK_NONE;
    int x = (*this)(0) <= a(0) ? hkVector4Comparison::MASK_X : hkVector4Comparison::MASK_NONE;
    int z = (*this)(2) <= a(2) ? hkVector4Comparison::MASK_Z : hkVector4Comparison::MASK_NONE;
    int w = (*this)(3) <= a(3) ? hkVector4Comparison::MASK_W : hkVector4Comparison::MASK_NONE;
    hkVector4Comparison r;
    r.m_mask = (w | y) | (z | x);
    return r;
}
// _setRotatedInverseDir__9hkVector4FRC10hkRotationRC9hkVector4
inline void hkVector4::_setRotatedInverseDir(const hkRotation &r, const hkVector4 &v) {
    register __vec2x32float__ a0, a1, b0, b1, c0, c1, u, x, t, y, z, r0, r1;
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
        ps_muls0 r0, a0, x
        ps_muls0 r1, u, x
        ps_madd r0, b0, y, r0
        ps_madd r1, b1, y, r1
        ps_madd r0, c0, z, r0
        ps_madd r1, c1, z, r1
    }
    m_quad.m_a = r0;
    m_quad.m_b = r1;
}
// setRotatedInverseDir__9hkVector4FRC10hkRotationRC9hkVector4
inline void hkVector4::setRotatedInverseDir(const hkRotation &r, const hkVector4 &v) { _setRotatedInverseDir(r, v); }
// _setTransformedInversePos__9hkVector4FRC11hkTransformRC9hkVector4
inline void hkVector4::_setTransformedInversePos(const hkTransform &t, const hkVector4 &v) {
    hkVector4 d;
    d.setSub4(v, t.getTranslation());
    _setRotatedInverseDir(t.getRotation(), d);
}
// _setMul4xyz1__9hkVector4FRC11hkTransformRC9hkVector4
inline void hkVector4::_setMul4xyz1(const hkTransform &t, const hkVector4 &v) { _setTransformedPos(t, v); }
// transformPoints__13hkVector4UtilFRC11hkTransformPC9hkVector4iP9hkVector4
inline void hkVector4Util::transformPoints(const hkTransform &tIn, const hkVector4 *in, int n, hkVector4 *out) {
    hkTransform t(tIn);
    int i = n - 1;
    do {
        out[(unsigned int)i]._setTransformedPos(t, in[(unsigned int)i]);
    } while (--i >= 0);
}
// mul4xyz1Points__13hkVector4UtilFRC11hkTransformPC9hkVector4iP9hkVector4
inline void hkVector4Util::mul4xyz1Points(const hkTransform &tIn, const hkVector4 *in, int n, hkVector4 *out) {
    hkTransform t(tIn);
    int i = n - 1;
    do {
        out[(unsigned int)i]._setMul4xyz1(t, in[(unsigned int)i]);
    } while (--i >= 0);
}
// rotatePoints__13hkVector4UtilFRC9hkMatrix3PC9hkVector4iP9hkVector4
inline void hkVector4Util::rotatePoints(const hkMatrix3 &tIn, const hkVector4 *in, int n, hkVector4 *out) {
    hkMatrix3 t;
    t.m_col0 = tIn.m_col0;
    t.m_col1 = tIn.m_col1;
    t.m_col2 = tIn.m_col2;
    int i = n - 1;
    do {
        out[(unsigned int)i]._setMul3(t, in[(unsigned int)i]);
    } while (--i >= 0);
}
// rotateInversePoints__13hkVector4UtilFRC10hkRotationPC9hkVector4iP9hkVector4
inline void hkVector4Util::rotateInversePoints(const hkRotation &tIn, const hkVector4 *in, int n, hkVector4 *out) {
    hkMatrix3 t;
    t.m_col0 = tIn.m_col0;
    t.m_col1 = tIn.m_col1;
    t.m_col2 = tIn.m_col2;
    int i = n - 1;
    do {
        out[(unsigned int)i]._setRotatedInverseDir((const hkRotation &)t, in[(unsigned int)i]);
    } while (--i >= 0);
}
// getDistance__14hkContactPointCFv
inline float hkContactPoint::getDistance() const { return m_separatingNormal(3); }
// setDistance__14hkContactPointFf
inline int hkContactPoint::setDistance(float d) { m_separatingNormal(3) = d; }
// addCode__20hkpMoppCodeGeneratorFi
inline void hkpMoppCodeGenerator::addCode(int code) {
    m_code[m_codeSize - m_pos - 1] = code;
    m_pos++;
    if (m_pos >= m_codeSize) resize();
}
// addCommand8__20hkpMoppCodeGeneratorFii
inline void hkpMoppCodeGenerator::addCommand8(int code, int data) {
    addCode(data);
    addCode(code);
}
// addCommand16__20hkpMoppCodeGeneratorFii
inline void hkpMoppCodeGenerator::addCommand16(int code, int data) {
    addCode(data);
    addCode(data >> 8);
    addCode(code);
}
// addCommand24__20hkpMoppCodeGeneratorFii
inline void hkpMoppCodeGenerator::addCommand24(int code, int data) {
    addCode(data);
    addCode((data >> 8) & 255);
    addCode((data >> 16) & 255);
    addCode(code);
}
// addCommand32__20hkpMoppCodeGeneratorFiUi
inline void hkpMoppCodeGenerator::addCommand32(int code, unsigned int data) {
    addCode(data);
    addCode((data >> 8) & 255);
    addCode((data >> 16) & 255);
    addCode(data >> 24);
    addCode(code);
}
// normalize3__9hkVector4Fv
inline void hkVector4::normalize3() {
    const float r = lengthInverse3();
    ((void)0);
    mul4(r);
}
// __as__10hkRotationFRC10hkRotation
inline hkRotation &hkRotation::operator=(const hkRotation &r) { hkMatrix3::operator=(r); return *this; }
// __as__11hkTransformFRC11hkTransform
inline hkTransform &hkTransform::operator=(const hkTransform &t) {
    m_rotation = t.m_rotation;
    m_translation = t.m_translation;
    return *this;
}
// setRows4__11hkTransformFRC9hkVector4RC9hkVector4RC9hkVector4RC9hkVector4
inline void hkTransform::setRows4(const hkVector4 &a, const hkVector4 &b, const hkVector4 &c, const hkVector4 &d) {
    getColumn(0).set(a(0), b(0), c(0), d(0));
    getColumn(1).set(a(1), b(1), c(1), d(1));
    getColumn(2).set(a(2), b(2), c(2), d(2));
    getColumn(3).set(a(3), b(3), c(3), d(3));
}
// setNeg4__9hkVector4FRC9hkVector4
inline void hkVector4::setNeg4(const hkVector4 &x) {
    register __vec2x32float__ a = x.m_quad.m_a, b = x.m_quad.m_b, r, t;
    asm { ps_neg r, a }
    m_quad.m_a = r;
    asm { ps_neg t, b }
    m_quad.m_b = t;
}
#ifndef HK_DISABLE_MATH_CONSTRUCTORS
// __ct__9hkVector4Fffff
inline hkVector4::hkVector4(float x, float y, float z, float w) {
    m_quad.m_a = init_ps(x, y);
    m_quad.m_b = init_ps(z, w);
}
// __ct__9hkVector4FRC9hkVector4
inline hkVector4::hkVector4(const hkVector4 &v) {
    m_quad.m_a = v.m_quad.m_a;
    m_quad.m_b = v.m_quad.m_b;
}
#endif
// __as__12hkQuaternionFRC12hkQuaternion
inline void hkQuaternion::operator=(const hkQuaternion &q) { m_vec = q.m_vec; }
// set__12hkQuaternionFffff
inline void hkQuaternion::set(float x, float y, float z, float w) { m_vec.set(x, y, z, w); }
// __ct__12hkQuaternionFffff
inline hkQuaternion::hkQuaternion(float x, float y, float z, float w) { m_vec.set(x, y, z, w); }
// __ct__12hkQuaternionFRC12hkQuaternion
inline hkQuaternion::hkQuaternion(const hkQuaternion &q) { m_vec = q.m_vec; }
// __cl__12hkQuaternionCFi
inline const float &hkQuaternion::operator()(int i) const { return m_vec(i); }
// setIdentity__12hkQuaternionFv
inline void hkQuaternion::setIdentity() { m_vec.set(0.0f, 0.0f, 0.0f, 1.0f); }
inline void hkVector4::normalize4() {
    float r = lengthInverse4();
    ((void)0);
    mul4(r);
}
inline void hkQuaternion::normalize() { m_vec.normalize4(); }
inline void hkQuaternion::setShortestRotation(const hkVector4 &from, const hkVector4 &to) {
    ((void)0);
    ((void)0);
    const float ROUND_OFF_LIMIT = 0.99999f;
    float dotProd = from.dot3(to);
    if (dotProd > ROUND_OFF_LIMIT) {
        setIdentity();
    } else if (dotProd < -ROUND_OFF_LIMIT) {
        setFlippedRotation(from);
    } else {
        const float c2 = 0.5f * (1.0f + dotProd);
        const float c = hkMath::sqrt(c2);
        hkVector4 rotAxis;
        rotAxis.setCross(from, to);
        float sc = 0.5f / c;
        if (dotProd < -0.999f) {
            const float correctedSine = hkMath::sqrt(c * c - dotProd);
            const float approxSine = rotAxis.length3();
            const float f = 2.0f * correctedSine * c;
            sc *= f / approxSine;
        }
        rotAxis.mul4(sc);
        rotAxis(3) = c;
        m_vec = rotAxis;
    }
}
// getImag__12hkQuaternionCFv
inline const hkVector4 &hkQuaternion::getImag() const { return m_vec; }
// getReal__12hkQuaternionCFv
inline float hkQuaternion::getReal() const { return m_vec(3); }
// getCollidable__14hkpWorldObjectCFv
inline hkpCollidable *hkpWorldObject::getCollidable() const { return (hkpCollidable *)&m_collidable; }
// getUserData__14hkpWorldObjectCFv
inline unsigned long hkpWorldObject::getUserData() const { return m_userData; }
// setUserData__14hkpWorldObjectFUl
inline void hkpWorldObject::setUserData(unsigned long data) { m_userData = data; }
// getWorld__14hkpWorldObjectCFv
inline hkpWorld *hkpWorldObject::getWorld() const { return m_world; }
// hasProperty__14hkpWorldObjectCFUi
inline hkBool hkpWorldObject::hasProperty(unsigned int key) const {
    for (int i = 0; i < m_properties.getSize(); i++) {
        if (m_properties[i].m_key == key) {
            return true;
        }
    }
    return false;
}
// getProperty__14hkpWorldObjectCFUi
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
// getOwner__13hkpCollidableCFv
inline void *hkpCollidable::getOwner() const { return const_cast<char *>(reinterpret_cast<const char *>(this)) + m_ownerOffset; }
// getType__13hkpCollidableCFv
inline int hkpCollidable::getType() const { return m_broadPhaseHandle.getType(); }
// hkGetWorldObject__FPC13hkpCollidable
inline hkpWorldObject *hkGetWorldObject(const hkpCollidable *collidable) { return reinterpret_cast<hkpWorldObject *>(collidable->getOwner()); }
// hkGetPhantom__FPC13hkpCollidable
inline hkpPhantom *hkGetPhantom(const hkpCollidable *collidable) {
    if (collidable->getType() == 2) {
        return static_cast<hkpPhantom *>(hkGetWorldObject(collidable));
    }
    return 0;
}
// hkGetRigidBody__FPC13hkpCollidable
inline hkpRigidBody *hkGetRigidBody(const hkpCollidable *collidable) {
    if (collidable->getType() == 1) {
        return static_cast<hkpRigidBody *>(hkGetWorldObject(collidable));
    }
    return 0;
}
// __ct__18hkpLinearCastInputFv
inline hkpLinearCastInput::hkpLinearCastInput() {
    m_maxExtraPenetration = 1.1920929e-07f;
    m_startPointTolerance = 1.1920929e-07f;
}
// __ct__16hkpPropertyValueFi
inline hkpPropertyValue::hkpPropertyValue(int i) { setInt(i); }
// getInt__16hkpPropertyValueCFv
inline int hkpPropertyValue::getInt() const { return static_cast<int>(m_data); }
// getMotionType__12hkpRigidBodyCFv
inline hkpMotion::MotionType hkpRigidBody::getMotionType() const { return m_motion.m_type; }
// getMass__12hkpRigidBodyCFv
inline float hkpRigidBody::getMass() const { return m_motion.getMass(); }
// getLinearVelocity__12hkpRigidBodyCFv
inline const hkVector4 &hkpRigidBody::getLinearVelocity() const { return m_motion.getLinearVelocity(); }
inline const hkVector4 &hkpRigidBody::getAngularVelocity() const { return m_motion.getAngularVelocity(); }
// getPosition__12hkpRigidBodyCFv
inline const hkVector4 &hkpRigidBody::getPosition() const { return m_motion.getPosition(); }
// getRotation__12hkpRigidBodyCFv
inline const hkQuaternion &hkpRigidBody::getRotation() const { return m_motion.getRotation(); }
// getTransform__12hkpRigidBodyCFv
inline const hkTransform &hkpRigidBody::getTransform() const { return m_motion.getTransform(); }
// getTransform__15hkpShapePhantomCFv
inline const hkTransform &hkpShapePhantom::getTransform() const { return m_motionState.getTransform(); }
// setQualityType__12hkpRigidBodyF24hkpCollidableQualityType
inline void hkpRigidBody::setQualityType(hkpCollidableQualityType type) {
    ((void)0);
    m_collidable.m_broadPhaseHandle.m_objectQualityType = type;
}
// setLinearVelocity__12hkpRigidBodyFRC9hkVector4
inline void hkpRigidBody::setLinearVelocity(const hkVector4 &newVel) {
    activate();
    m_motion.setLinearVelocity(newVel);
}
// applyLinearImpulse__12hkpRigidBodyFRC9hkVector4
inline void hkpRigidBody::applyLinearImpulse(const hkVector4 &imp) {
    activate();
    m_motion.applyLinearImpulse(imp);
}
// applyForce__12hkpRigidBodyFfRC9hkVector4
inline void hkpRigidBody::applyForce(float deltaTime, const hkVector4 &force) {
    activate();
    m_motion.applyForce(deltaTime, force);
}
// setProcessContactCallbackDelay__9hkpEntityFUs
inline void hkpEntity::setProcessContactCallbackDelay(unsigned short delay) { m_processContactCallbackDelay = delay; }
// getConstraintInstance__21hkpDynamicsContactMgrFv
inline hkpConstraintInstance *hkpDynamicsContactMgr::getConstraintInstance() { return 0; }
// getEntityIndex__22hkpContactProcessEventCFPC9hkpEntity
inline int hkpContactProcessEvent::getEntityIndex(const hkpEntity *entity) const { return static_cast<hkpSimpleConstraintContactMgr *>(m_internalContactMgr)->m_constraint.m_entities[0] != entity; }
// getFirstContactPoint__23hkpProcessCollisionDataFv
inline hkpProcessCdPoint *hkpProcessCollisionData::getFirstContactPoint() { return &m_contactPoints[0]; }
// getContactPoint__23hkpProcessCollisionDataFi
inline hkpProcessCdPoint *hkpProcessCollisionData::getContactPoint(int i) { return &m_contactPoints[i]; }
// getCollisionInput__8hkpWorldFv
inline hkpProcessCollisionInput *hkpWorld::getCollisionInput() { return m_collisionInput; }
// hasHit__26hkpClosestCdPointCollectorCFv
inline hkBool hkpClosestCdPointCollector::hasHit() const { return m_hitPoint.m_rootCollidableA != 0; }
// getHit__26hkpClosestCdPointCollectorCFv
inline hkpRootCdPoint *hkpClosestCdPointCollector::getHit() const { return (hkpRootCdPoint *)&m_hitPoint; }
// hasHit__22hkpAllCdPointCollectorCFv
inline hkBool hkpAllCdPointCollector::hasHit() const { return m_hits.getSize() > 0; }
// calcFilterInfo__14hkpGroupFilterFiiii
#ifndef HK_LIB_BODIES
inline unsigned int hkpGroupFilter::calcFilterInfo(int layer, int systemGroup, int subSystemId, int subSystemDontCollideWith) { return (unsigned int)((subSystemId << 5) | (subSystemDontCollideWith << 10) | (systemGroup << 16) | layer); }
#endif
// entityShapeSetCallback__17hkpEntityListenerFP9hkpEntity
inline void hkpEntityListener::entityShapeSetCallback(hkpEntity *entity) {
    if (entity->getWorld()) {
        entityRemovedCallback(entity);
        entityAddedCallback(entity);
    }
}
// getNumContactPoints__23hkpProcessCollisionDataCFv
inline int hkpProcessCollisionData::getNumContactPoints() const { return (int)(m_firstFreeContactPoint.val() - &m_contactPoints[0]); }
// getEntityIndex__29hkpContactPointConfirmedEventCFPC9hkpEntity
inline int hkpContactPointConfirmedEvent::getEntityIndex(const hkpEntity *entity) const { return getContactMgr()->m_constraint.m_entities[0] == entity ? 0 : 1; }
// getAtom__29hkpContactPointConfirmedEventCFv
inline const hkpSimpleContactConstraintAtom *hkpContactPointConfirmedEvent::getAtom() const { return getContactMgr()->m_contactConstraintData.m_atom; }
// getNumExtendedUserDatas__25hkpContactPointPropertiesCFPC30hkpSimpleContactConstraintAtomi
inline int hkpContactPointProperties::getNumExtendedUserDatas(const hkpSimpleContactConstraintAtom *atom, int bodyIndex) const { return (&atom->m_numUserDatasForBodyA)[bodyIndex]; }
// getNumExtendedUserDatas__29hkpContactPointConfirmedEventCFPC9hkpEntity
inline int hkpContactPointConfirmedEvent::getNumExtendedUserDatas(const hkpEntity *entity) const { return m_contactPointProperties->getNumExtendedUserDatas(getAtom(), getEntityIndex(entity)); }
// getNumExtendedUserDatas__22hkpContactProcessEventCFPC9hkpEntity
inline int hkpContactProcessEvent::getNumExtendedUserDatas(const hkpEntity *entity) const {
    return (&static_cast<hkpSimpleConstraintContactMgr *>(m_internalContactMgr)->m_contactConstraintData.m_atom->m_numUserDatasForBodyA)[getEntityIndex(entity)];
}
// getExtendedUserDatas__22hkpContactProcessEventCFiPC9hkpEntityPUii
inline hkpSimpleContactConstraintAtom &hkSimpleContactAtom(const hkpSimpleConstraintContactMgr *mgr) { return *mgr->m_contactConstraintData.m_atom; }
inline void hkpContactProcessEvent::getExtendedUserDatas(int contactPointIndex, const hkpEntity *entity, unsigned int *dataOut, int numDatas) const {
    const hkpSimpleContactConstraintAtom &atom = hkSimpleContactAtom(static_cast<hkpSimpleConstraintContactMgr *>(m_internalContactMgr));
    int bodyIndex = getEntityIndex(entity);
    for (int i = 0; i < numDatas; i++) {
        *dataOut++ = reinterpret_cast<const unsigned int *>(m_contactPointProperties[contactPointIndex] + 1)[(unsigned int)(bodyIndex * atom.m_numUserDatasForBodyA + i)];
    }
}
// getPointVelocity__12hkpRigidBodyCFRC9hkVector4R9hkVector4
inline void hkpMotion::getPointVelocity(const hkVector4 &pos, hkVector4 &vecOut) const {
    hkVector4 relPos;
    relPos.setSub4(pos, getCenterOfMassInWorld());
    vecOut.setCross(m_angularVelocity, relPos);
    vecOut.add4(m_linearVelocity);
}
inline void hkpRigidBody::getPointVelocity(const hkVector4 &p, hkVector4 &vecOut) const { m_motion.getPointVelocity(p, vecOut); }
// __ct__22hkpAllCdPointCollectorFv
inline hkpAllCdPointCollector::hkpAllCdPointCollector() { reset(); }
// __ct__22hkpCharacterProxyCinfoFv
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

inline hkContactPoint *hkpSimpleContactConstraintAtom::getContactPoints() const { return (hkContactPoint *)(this + 1); }
