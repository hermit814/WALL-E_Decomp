// xMath3.cpp: written by hand, 31 of 32 functions match the original (REV0).
// Only the machine-written version matches (src/generated/RT/Engine/Core/x/xMath3.cpp):
//   xMat3x3ScaleC

// inlined everywhere, debug size 0xdc
inline void xMath3Init()
{
    iMath3Init();

    xVec3Init(&g_I3.right, g_X3.x, g_X3.y, g_X3.z);
    xVec3Init(&g_I3.up, g_Y3.x, g_Y3.y, g_Y3.z);
    xVec3Init(&g_I3.at, g_Z3.x, g_Z3.y, g_Z3.z);
    xVec3Init(&g_I3.pos, g_O3.x, g_O3.y, g_O3.z);
}

extern const xVec3 g_O3 = { 0.0f, 0.0f, 0.0f };
extern const xVec3 g_X3 = { 1.0f, 0.0f, 0.0f };
extern const xVec3 g_Y3 = { 0.0f, 1.0f, 0.0f };
extern const xVec3 g_Z3 = { 0.0f, 0.0f, 1.0f };
extern const xVec3 g_NX3 = { -1.0f, 0.0f, 0.0f };
extern const xVec3 g_NY3 = { 0.0f, -1.0f, 0.0f };
extern const xVec3 g_NZ3 = { 0.0f, 0.0f, -1.0f };
extern const xVec3 g_Onez = { 1.0f, 1.0f, 1.0f };
extern const xQuat g_IQ = { { 0.0f, 0.0f, 0.0f }, 1.0f };

// xMath3.h, line 615
inline F32 xQuatGetAngle(const xQuat *q)
{
    if (q->s > 0.99999f) {
        return 0.0f;
    }

    if (q->s < -0.99999f) {
        return 2.0f * M_PI;
    }

    return 2.0f * xacos(q->s);
}

// 0x80049870, size 0xB8, line 1797
void xBoxInitBoundCapsule(xBox *b, const xCapsule *c)
{
    if (c->start.x < c->end.x) {
        b->lower.x = c->start.x - c->r;
        b->upper.x = c->end.x + c->r;
    } else {
        b->lower.x = c->end.x - c->r;
        b->upper.x = c->start.x + c->r;
    }
    if (c->start.y < c->end.y) {
        b->lower.y = c->start.y - c->r;
        b->upper.y = c->end.y + c->r;
    } else {
        b->lower.y = c->end.y - c->r;
        b->upper.y = c->start.y + c->r;
    }
    if (c->start.z < c->end.z) {
        b->lower.z = c->start.z - c->r;
        b->upper.z = c->end.z + c->r;
    } else {
        b->lower.z = c->end.z - c->r;
        b->upper.z = c->start.z + c->r;
    }
}

// 0x80049930, size 0x54, line 1863
void xMat3x3Init(xMat3x3 *m, const xVec3 *_right, const xVec3 *_up, const xVec3 *_at)
{
    xVec3Copy(&m->right, _right);
    xVec3Copy(&m->up, _up);
    xVec3Copy(&m->at, _at);
    m->flags = 0;
}

// inlined everywhere, debug size 0xa4
static F32 xMat3x3NormalError(const xMat3x3 *m)
{
    const xVec3 *right = &m->right, *up = &m->up, *at = &m->at;

    F32 re = xVec3Dot(right, right);
    F32 ue = xVec3Dot(up, up);
    F32 ae = xVec3Dot(at, at);
    return re * re + ue * ue + ae * ae - 3.0f;
}

// 0x80049990, size 0x1A0, line 1890
void xMat3x3GetScale(const xMat3x3 *m, xVec3 *s)
{
    s->x = xsqrt(m->right.z * m->right.z + (m->right.x * m->right.x + m->right.y * m->right.y));
    s->y = xsqrt(m->up.z * m->up.z + (m->up.x * m->up.x + m->up.y * m->up.y));
    s->z = xsqrt(m->at.z * m->at.z + (m->at.x * m->at.x + m->at.y * m->at.y));
}

// 0x80049B30, size 0x1C4, line 1897
void xMat3x3GetEuler(const xMat3x3 *m, xVec3 *a)
{
    F32 pitch = -xasin(m->at.y);
    F32 yaw;
    F32 roll;

    if (pitch < 1.5707964f) {
        if (pitch > -1.5707964f) {
            yaw = xatan2(m->at.x, m->at.z);
            roll = xatan2(m->right.y, m->up.y);
        } else {
            yaw = xatan2(-m->up.x, m->right.x);
            roll = 0.0f;
        }
    } else {
        yaw = -xatan2(-m->up.x, m->right.x);
        roll = 0.0f;
    }

    a->x = yaw;
    a->y = pitch;
    a->z = roll;
}

// inlined everywhere, debug size 0x40
static void xMat4x3MoveLocalRight(xMat4x3 *m, float mag)
{
    m->pos.x += m->right.x * mag;
    m->pos.y += m->right.y * mag;
    m->pos.z += m->right.z * mag;
}

// inlined everywhere, debug size 0x40
static void xMat4x3MoveLocalUp(xMat4x3 *m, float mag)
{
    m->pos.x += m->up.x * mag;
    m->pos.y += m->up.y * mag;
    m->pos.z += m->up.z * mag;
}

// 0x80049D00, size 0x34, line 1948
void xMat4x3MoveLocalAt(xMat4x3 *m, float mag)
{
    m->pos.x += m->at.x * mag;
    m->pos.y += m->at.y * mag;
    m->pos.z += m->at.z * mag;
}

// inlined everywhere (text of rat xVec3Inlines.h:170)
inline void xVec3Inv(xVec3* o, const xVec3* v)
{
    o->x = -v->x, o->y = -v->y, o->z = -v->z;
}

// 0x80049D40, size 0x3E0, line 1970
// !! not matching yet, text of rat xMath3.cpp:1130
float xMat3x3LookVec(xMat3x3 *m, const xVec3 *at)
{
    xASSERT_L(2768, m);
    xASSERT_L(2769, at);

    F32 vec_len = xVec3Normalize(&m->at, at);

    xVec3Inv(&m->at, &m->at);

    if (xabs(1.0f + m->at.y) < EPSILON) {
        m->right.x = 1.0f;
        m->right.y = 0.0f;
        m->right.z = 0.0f;
        m->up.x = 0.0f;
        m->up.y = 0.0f;
        m->up.z = 1.0f;
        m->at.x = 0.0f;
        m->at.y = -1.0f;
        m->at.z = 0.0f;
        return vec_len;
    }
    if (xabs(1.0f - m->at.y) < EPSILON) {
        m->right.x = -1.0f;
        m->right.y = 0.0f;
        m->right.z = 0.0f;
        m->up.x = 0.0f;
        m->up.y = 0.0f;
        m->up.z = -1.0f;
        m->at.x = 0.0f;
        m->at.y = 1.0f;
        m->at.z = 0.0f;
        return vec_len;
    }

    if (xabs(at->z) < EPSILON && xabs(at->x) < EPSILON) {
        m->right.x = 1.0f;
        m->right.y = 0.0f;
        m->right.z = 0.0f;
        m->up.x = 0.0f;
        m->up.y = 1.0f;
        m->up.z = 0.0f;
        m->at.x = 0.0f;
        m->at.y = 0.0f;
        m->at.z = 1.0f;
        return 0.0f;
    }

    m->right.x = m->at.z;
    m->right.y = 0.0f;
    m->right.z = -m->at.x;

    xVec3Normalize(&m->right, &m->right);

    xVec3Cross(&m->up, &m->at, &m->right);

    xVec3Cross(&m->right, &m->up, &m->at);

    m->flags = 0;

    return vec_len;
}

// 0x8004A120, size 0x39C, line 2122
// !! not matching yet, text of rat xMath3.cpp:1266
float xMat3x3LookVec5(xMat3x3 &mat, float at_x, float at_y, float at_z, const xVec3 &hint_up)
{
    F32 mag2 = at_x * at_x + at_y * at_y + at_z * at_z;
    if (mag2 < 0.0001f * 0.0001f)
    { mat = g_I3; return 0.0f; }
    F32 mag = xsqrt(mag2), imag = 1.0f / mag;
    mat.at.assign(at_x * imag, at_y * imag, at_z * imag);

    if (xabs(mat.at.dot(hint_up)) > 0.99999f) {
        if (xabs(mat.at.y) > 0.99999f)
            mat.right.assign(0.0f, mat.at.z, -mat.at.y);
        else
            mat.right.assign(-mat.at.z, 0.0f, mat.at.x);
        mat.right.normalize();
        mat.up.cross(mat.right, mat.at);
    } else {
        mat.right.cross(hint_up, mat.at);
        mat.right.normalize();
        mat.up.cross(mat.at, mat.right);
    }

    return mag;
}

// 0x8004A4C0, size 0x10, line 2149
void xMat3x3Euler(xMat3x3 *m, const xVec3 *ypr)
{
    xMat3x3Euler(m, ypr->x, ypr->y, ypr->z);
}

// 0x8004A4D0, size 0x148, line 2154
void xMat3x3Euler(xMat3x3 *m, float yaw, float pitch, float roll)
{
    float sy = xsin(yaw);
    float cy = xcos(yaw);
    yaw = xsin(pitch);
    pitch = xcos(pitch);
    float t1 = xsin(roll);
    float cr;
    float t2 = xcos(roll);
    m->right.x = cy * t2 + t1 * (sy * yaw);
    m->right.y = pitch * t1;
    cr = cy * yaw;
    m->right.z = -sy * t2 + t1 * cr;
    m->up.x = -cy * t1 + t2 * (sy * yaw);
    m->up.y = pitch * t2;
    m->up.z = sy * t1 + t2 * cr;
    m->at.x = sy * pitch;
    m->at.y = -yaw;
    m->at.z = cy * pitch;
    m->flags = 0;
}

// 0x8004A620, size 0x190, line 2174
// !! not matching yet, text of rat xMath3.cpp:1312
void xMat3x3RotC(xMat3x3 *m, float _x, float _y, float _z, float t)
{
    if (t == 0.0f) {
        xMat3x3Identity(m);
        return;
    }
    F32 a = icos(t);
    F32 b = isin(t);
    F32 c = 1.0f - a;
    m->right.x = c * _x * _x + a;
    m->right.y = b * _z + c * _x * _y;
    m->right.z = -b * _y + c * _z * _x;
    m->up.x = -b * _z + c * _x * _y;
    m->up.y = c * _y * _y + a;
    m->up.z = b * _x + c * _y * _z;
    m->at.x = b * _y + c * _z * _x;
    m->at.y = -b * _x + c * _y * _z;
    m->at.z = c * _z * _z + a;
    m->flags = 0;
}

// 0x8004A7B0, size 0x5A8, line 2199
void xMat3x3GetRotC(const xMat3x3 *m, xVec3 *a, float *t)
{
    *t = xacos(0.5f * (m->right.x + m->up.y + m->at.z - 1.0f));

    if (xfeq0(*t)) {
        xVec3Init(a, 0.0f, 1.0f, 0.0f);
        return;
    }

    if (xabs(*t / M_PI - 1.0f) <= 0.01f) {
        *t = M_PI;

        a->x = 0.5f * (m->right.x + 1.0f);
        if (a->x > 0.0f)
            a->x = xsqrt(a->x);
        else
            a->x = 0.0f;

        a->y = 0.5f * (m->up.y + 1.0f);
        if (a->y > 0.0f)
            a->y = xsqrt(a->y);
        else
            a->y = 0.0f;

        a->z = 0.5f * (m->at.z + 1.0f);
        if (a->z > 0.0f)
            a->z = xsqrt(a->z);
        else
            a->z = 0.0f;

        bool xZero = xfeq0(a->x);
        bool yZero = xfeq0(a->y);
        bool zZero = xfeq0(a->z);
        bool xyPos = m->right.y > 0.0f;
        bool xzPos = m->right.z > 0.0f;
        bool yzPos = m->up.z > 0.0f;

        if (xZero && !yZero && !zZero) {
            if (!yzPos) a->y = -a->y;
        } else if (yZero && !zZero) {
            if (!xzPos) a->z = -a->z;
        } else if (zZero) {
            if (!xyPos) a->x = -a->x;
        }

        xVec3NormalizeSafe(*a);
    } else {
        F32 s = xsqrt(xsqr(m->at.y - m->up.z) + xsqr(m->right.z - m->at.x) + xsqr(m->up.x - m->right.y));
        if (xfeq0(s)) s = 1.0f;

        a->x = (m->at.y - m->up.z) / s;
        a->y = (m->right.z - m->at.x) / s;
        a->z = (m->up.x - m->right.y) / s;

        xVec3NormalizeSafe(*a);
    }
}

// 0x8004AD60, size 0xAC, line 2273
void xMat3x3RotX(xMat3x3 *m, float t)
{
    float a = xcos(t);
    float b = xsin(t);
    xVec3Copy((xVec3 *)m, &g_X3);
    m->up.assign(0.0f, a, b);
    m->at.assign(0.0f, -b, a);
    m->flags = 0;
}

// 0x8004AE10, size 0xAC, line 2282
void xMat3x3RotY(xMat3x3 *m, float t)
{
    float a = xcos(t);
    float b = xsin(t);
    ((xVec3 *)m)->assign(a, 0.0f, -b);
    xVec3Copy(&m->up, &g_Y3);
    m->at.assign(b, 0.0f, a);
    m->flags = 0;
}

// 0x8004AEC0, size 0xAC, line 2291
void xMat3x3RotZ(xMat3x3 *m, float t)
{
    float a = xcos(t);
    float b = xsin(t);
    ((xVec3 *)m)->assign(a, b, 0.0f);
    m->up.assign(-b, a, 0.0f);
    xVec3Copy(&m->at, &g_Z3);
    m->flags = 0;
}

// 0x8004AF70, size 0x38, line 2300 (does not match yet)
void xMat3x3ScaleC()
{

}

// 0x8004AFB0, size 0x158, line 2307
void xMat3x3LMulRotX(xMat3x3 *o, const xMat3x3 *m, float t)
{
    float a = (float)cos(t);
    float b = (float)sin(t);
    if (o == m) {
        float n1 = a * o->up.x + b * o->at.x;
        float n2 = a * o->at.x - b * o->up.x;
        float n4 = a * o->up.y + b * o->at.y;
        float n3 = a * o->at.y - b * o->up.y;
        float n6 = a * o->up.z + b * o->at.z;
        float n5 = a * o->at.z - b * o->up.z;
        o->up.x = n1;
        o->at.x = n2;
        o->at.y = n3;
        o->up.y = n4;
        o->at.z = n5;
        o->up.z = n6;
    } else {
        float n10 = a * m->up.x + b * m->at.x;
        float n11 = a * m->at.x - b * m->up.x;
        float n9 = m->right.z;
        float n12 = a * m->up.y + b * m->at.y;
        float n8 = m->right.y;
        float n13 = a * m->at.y - b * m->up.y;
        float n7 = m->right.x;
        float n14 = a * m->up.z + b * m->at.z;
        float n15 = a * m->at.z - b * m->up.z;
        o->right.x = n7;
        o->right.y = n8;
        o->right.z = n9;
        o->up.x = n10;
        o->at.x = n11;
        o->up.y = n12;
        o->at.y = n13;
        o->up.z = n14;
        o->at.z = n15;
        o->flags = 0;
    }
}

// 0x8004B110, size 0x90, line 2469
void xMat3x3Transpose(xMat3x3 *o, const xMat3x3 *m)
{
    if (o == m) {
        xSWAPF(o->right.y, o->up.x);
        xSWAPF(o->right.z, o->at.x);
        xSWAPF(o->up.z, o->at.y);
    } else {
        o->right.x = m->right.x;
        o->right.y = m->up.x;
        o->right.z = m->at.x;
        o->up.x = m->right.y;
        o->up.y = m->up.y;
        o->up.z = m->at.y;
        o->at.x = m->right.z;
        o->at.y = m->up.z;
        o->at.z = m->at.z;
        o->flags = 0;
    }
}

// 0x8004B1A0, size 0x1E0, line 2512
void xMat3x3Mul(xMat3x3 *o, const xMat3x3 *a, const xMat3x3 *b)
{
    xMat3x3 temp;
    xMat3x3* tp;
    U32 usetemp = (o == a || o == b);
    if (usetemp) {
        tp = &temp;
    } else {
        tp = o;
    }
    tp->right.x = a->right.x * b->right.x + a->right.y * b->up.x + a->right.z * b->at.x;
    tp->right.y = a->right.x * b->right.y + a->right.y * b->up.y + a->right.z * b->at.y;
    tp->right.z = a->right.x * b->right.z + a->right.y * b->up.z + a->right.z * b->at.z;
    tp->up.x = a->up.x * b->right.x + a->up.y * b->up.x + a->up.z * b->at.x;
    tp->up.y = a->up.x * b->right.y + a->up.y * b->up.y + a->up.z * b->at.y;
    tp->up.z = a->up.x * b->right.z + a->up.y * b->up.z + a->up.z * b->at.z;
    tp->at.x = a->at.x * b->right.x + a->at.y * b->up.x + a->at.z * b->at.x;
    tp->at.y = a->at.x * b->right.y + a->at.y * b->up.y + a->at.z * b->at.y;
    tp->at.z = a->at.x * b->right.z + a->at.y * b->up.z + a->at.z * b->at.z;
    tp->flags = 0;

    if (usetemp) {
        xMat3x3Copy(o, tp);
    }
}

// 0x8004B380, size 0x3C8, line 2555
// !! not matching yet, text of n100f-f xMath3.cpp:497
void xMat4x3Orthonormalize(xMat4x3 *o, const xMat4x3 *m)
{
    xVec3Cross(&o->right, &o->up, &o->at);
    xVec3Normalize(&o->right, (xVec3*)o);
    xVec3Cross(&o->up, &o->at, &o->right);
    xVec3Normalize(&o->up, &o->up);
    xVec3Cross(&o->at, &o->right, &o->up);
    xVec3Normalize(&o->at, &o->at);
    xVec3Copy(&o->pos, &m->pos);
}

// 0x8004B750, size 0xC8, line 2618
void xMat4x3Mul(xMat4x3 *o, const xMat4x3 *a, const xMat4x3 *b)
{
    xMat3x3Mul(o, a, b);
    xMat4x3ToWorld(&o->pos, b, &a->pos);
}

// 0x8004B820, size 0x20, line 2672
void xQuatInit(xQuat *q, float s, const xVec3 *v)
{
    q->s = s;
    xVec3Copy(&q->v, v);
}

// inlined everywhere (text of rat xMath3.h:585)
inline void xQuatCopy(xQuat* o, const xQuat* q)
{
    o->s = q->s;
    o->v.x = q->v.x;
    o->v.y = q->v.y;
    o->v.z = q->v.z;
}

// inlined everywhere (text of rat xMath3.h:656)
inline void xQuatFlip(xQuat* o, const xQuat* q)
{
    o->s = -q->s;
    xVec3Inv(&o->v, &q->v);
}

// inlined everywhere (text of rat xMath3.h:640)
inline F32 xQuatDot(const xQuat* a, const xQuat* b)
{
    return xVec3Dot(&a->v, &b->v) + a->s * b->s;
}

// inlined everywhere (text of rat xMath3.h:645)
inline F32 xQuatLength2(const xQuat* q)
{
    return xQuatDot(q, q);
}

// 0x8004B840, size 0x2FC, line 2687
// !! not matching yet, text of rat xMath3.cpp:1561
void xQuatFromMat(xQuat *q, const xMat3x3 *m)
{
    F32* mp = (F32*)m;
    F32* qvp = (F32*)q;
    F32 tr = m->right.x + m->up.y + m->at.z;
    F32 root;
    static S32 nxt[3] = { 1, 2, 0 };
    if (xMATH3_CHECKS && xMat3x3NormalError(m) > 0.001f) {
        xOutWarn("MATH", "xQuatFromMat: input matrix not normal.\n");
    }
    if (tr > 0.0f) {
        root = xsqrt(1.0f + tr);
        q->s = 0.5f * root;
        root = 0.5f / root;
        q->v.x = root * (m->up.z - m->at.y);
        q->v.y = root * (m->at.x - m->right.z);
        q->v.z = root * (m->right.y - m->up.x);
    } else {
        S32 i = 0;
        if (mp[5] > mp[0]) {
            i = 1;
        }
        if (mp[10] > mp[i * 5]) {
            i = 2;
        }
        S32 j = nxt[i];
        S32 k = nxt[j];
        root = xsqrt(1.0f + (mp[i * 5] - mp[j * 5] - mp[k * 5]));
        if (xabs(root) < EPSILON) {
            xQuatCopy(q, &g_IQ);
            return;
        }
        qvp[i] = 0.5f * root;
        root = 0.5f / root;
        q->s = root * (mp[j * 4 + k] - mp[k * 4 + j] );
        qvp[j] = root * (mp[i * 4 + j] + mp[j * 4 + i] );
        qvp[k] = root * (mp[i * 4 + k] + mp[k * 4 + i] );

        if (q->s < 0.0f) {
            xQuatFlip(q, q);
        }
    }

    if (xMATH3_CHECKS && !xeq(xQuatLength2(q), 1.0f, 0.001f)) {
        xOutWarn("MATH", "xQuatFromMat: quat not normal:\n\t");
    }
}

// 0x8004BB40, size 0x108, line 2752
void xQuatFromAxisAngleC(xQuat *q, float ax, float ay, float az, float t)
{
    if (t == 0.0f) {
        xQuatCopy(q, &g_IQ);
    } else {
        F32 t_2 = 0.5f * t;
        F32 st_2 = isin(t_2);
        q->s = icos(t_2);
        xVec3Init(&q->v, ax, ay, az); xVec3SMulBy(&q->v, st_2);
    }
}

// 0x8004BC50, size 0xD8, line 2775
// !! not matching yet, text of rat xMath3.cpp:1613
void xQuatFromAxisAngle(xQuat *q, const xVec3 *a, float t)
{
    if (t == 0.0f) {
        xQuatCopy(q, &g_IQ);
    } else {
        F32 t_2 = 0.5f * t;
        F32 st_2 = isin(t_2);
        q->s = icos(t_2);
        xVec3SMul(&q->v, a, st_2);

        if (xMATH3_CHECKS && !xeq(xQuatLength2(q), 1.0f, 0.001f)) {
            xOutWarn("MATH", "xQuatFromAxisAngle: quat not normal:\n\t");
        }
    }
}

// 0x8004BD30, size 0xB0, line 2797
void xQuatToMat(const xQuat *q, xMat3x3 *m)
{
    float tx = 2.0f * q->v.x;
    float ty = 2.0f * q->v.y;
    float tz = 2.0f * q->v.z;
    float tsx = tx * q->s;
    float tsy = ty * q->s;
    float tsz = tz * q->s;
    float txx = tx * q->v.x;
    float txy = ty * q->v.x;
    float txz = tz * q->v.x;
    float tyy = ty * q->v.y;
    float tyz = tz * q->v.y;
    float tzz = tz * q->v.z;
    m->right.x = 1.0f - tyy - tzz;
    m->right.y = txy + tsz;
    m->right.z = txz - tsy;
    m->up.x = txy - tsz;
    m->up.y = 1.0f - tzz - txx;
    m->up.z = tyz + tsx;
    m->at.x = txz + tsy;
    m->at.y = tyz - tsx;
    m->at.z = 1.0f - txx - tyy;
    m->flags = 0;
}

// inlined everywhere (text of rat xMath3.h:634)
inline void xQuatSMul(xQuat* o, const xQuat* q, F32 s)
{
    o->s = q->s * s;
    xVec3SMul(&o->v, &q->v, s);
}

// 0x8004BDE0, size 0x188, line 2856
// !! not matching yet, text of rat xMath3.cpp:1673
float xQuatNormalize(xQuat *o, const xQuat *q)
{
    F32 one_len, len, len2 = xQuatLength2(q);
    if (len2 == 1.0f) {
        if (o != q) {
            xQuatCopy(o, q);
        }
        return 1.0f;
    }
    if (len2 == 0.0f) {
        if (o != q) {
            xQuatCopy(o, &g_IQ);
        }
        return 0.0f;
    }
    len = xsqrt(len2);
    one_len = 1.0f / len;
    xQuatSMul(o, q, one_len);
    return len;
}

// inlined everywhere, debug size 0x28
static void xQuatConj(xQuat *o, const xQuat *q)
{
    o->s = q->s;
    xVec3Inv(&o->v, &q->v);
}

// inlined everywhere (text of rat xMath3.h:628)
inline void xQuatAdd(xQuat* o, const xQuat* a, const xQuat* b)
{
    o->s = a->s + b->s;
    xVec3Add(&o->v, &a->v, &b->v);
}

// 0x8004BF70, size 0x2E4, line 2896
// !! not matching yet, text of rat xMath3.cpp:1701
void xQuatSlerp(xQuat *o, const xQuat *a, const xQuat *b, float t)
{
    F32 asph, bsph, one_sintheta, theta, abdot;
    if (xMATH3_CHECKS && !xeq(xQuatLength2(a), 1.0f, 0.0001f)) {
        xOutWarn("MATH", "xQuatSlerp: a not normal:\n\t");
    }

    if (xMATH3_CHECKS && !xeq(xQuatLength2(b), 1.0f, 0.0001f)) {
        xOutWarn("MATH", "xQuatSlerp: b not normal:\n\t");
    }

    if (xMATH3_CHECKS && (t < 0.0f || t > 1.0f)) {
        xOutWarn("MATH", "xQuatSlerp: t phunked: %f\n", t);
        t = CLAMP(t, 0.0f, 1.0f);
    }

    xQuat aerp, berp, b2;
    abdot = xQuatDot(a, b);

    if (abdot < 0.0f) {
        abdot = -abdot;
        b2.v.x = -b->v.x, b2.v.y = -b->v.y, b2.v.z = -b->v.z, b2.s = -b->s;
        b = &b2;
    }

    if (abdot >= 0.999f) {
        asph = 1.0f - t;
        bsph = t;
    } else {
        theta = xacos(abdot);
        one_sintheta = 1.0f / isin(theta);
        asph = one_sintheta * isin((1.0f - t) * theta);
        bsph = one_sintheta * isin(t * theta);
    }

    xQuatSMul(&aerp, a, asph);
    xQuatSMul(&berp, b, bsph);
    xQuatAdd(o, &aerp, &berp);

    xQuatNormalize(o, o);

    if (xMATH3_CHECKS && !xeq(xQuatLength2(o), 1.0f, 0.0001f)) {
        xOutWarn("MATH", "xQuatSlerp: o not normal:\n\t");
    }
}

// 0x8004C260, size 0x1C8, line 2971
// !! not matching yet, text of rat xMath3.cpp:1747
void xQuatMul(xQuat *o, const xQuat *a, const xQuat *b)
{
    if (xMATH3_CHECKS && !xeq(xQuatLength2(a), 1.0f, 0.0001f)) {
        xOutWarn("MATH", "xQuatMul: a not normal:\n\t");
    }

    if (xMATH3_CHECKS && !xeq(xQuatLength2(b), 1.0f, 0.0001f)) {
        xOutWarn("MATH", "xQuatMul: b not normal:\n\t");
    }

    F32 _s = a->s * b->s - a->v.x * b->v.x - a->v.y * b->v.y - a->v.z * b->v.z;
    F32 _x = a->s * b->v.x + a->v.x * b->s + a->v.y * b->v.z - a->v.z * b->v.y;
    F32 _y = a->s * b->v.y + a->v.y * b->s + a->v.z * b->v.x - a->v.x * b->v.z;
    F32 _z = a->s * b->v.z + a->v.z * b->s + a->v.x * b->v.y - a->v.y * b->v.x;
    o->v.x = _x;
    o->v.y = _y;
    o->v.z = _z;
    o->s = _s;
    xQuatNormalize(o, o);

    if (xMATH3_CHECKS && !xeq(xQuatLength2(o), 1.0f, 0.0001f)) {
        xOutWarn("MATH", "xQuatMul: o not normal:\n\t");
    }
}

// 0x8004C430, size 0x220, line 3013
// !! not matching yet, text of tssm-dw xMath3.cpp:114
void xQuatDiff(xQuat *o, const xQuat *a, const xQuat *b)
{
    xQuatConj(o, a);
    xQuatMul(o, o, b);

    if (o->s < 0.0f) {
        xQuatFlip(o, o);
    }
}

// 0x8004C650, size 0x2B8, line 3136
static inline bool xVec3Rotate_inl1(const xVec3 *p19, float p24, float p21, xVec3 *p22, xMat3x3 &p23, const xVec3 *p20) {
    int v2;
    if (p24 >= 0.9999f) {
        v2 = 1;
    } else {
        xVec3 tmp1;
        float v4;
        float p1111;
        float p1403;
        float t2;
        tmp1.x = p19->y * p20->z - p20->y * p19->z;
        tmp1.y = p19->z * p20->x - p20->z * p19->x;
        tmp1.z = p19->x * p20->y - p20->x * p19->y;
        p1403 = tmp1.dot(tmp1);
        if (fabsf(p1403 - 1) <= 1e-05f) {
            xVec3Init(&tmp1, tmp1.x, tmp1.y, p19->x * p20->y - (float)(p20->x * p19->y));
        } else if (fabsf(p1403) <= 1e-05f) {
            xVec3Init(&tmp1, 0.0f, 1.0f, 0.0f);
        } else {
            tmp1.normalize();
        }
        float v3 = p24;
        if (p24 > 1.0f) {
            v3 = 1.0f;
        }
        if (v3 < -1.0f) {
            v3 = -1.0f;
        }
        p1111 = (float)acos(v3);
        v4 = p1111;
        if (v4 > p21) {
            v4 = p21;
        }
        xMat3x3Rot(&p23, &tmp1, v4);
        v2 = 0;
    }
    if (v2 != 0) {
        p22->x = p19->x;
        p22->y = p19->y;
        p22->z = p19->z;
        return true;
    }
    xMat3x3RMulVec(p22, &p23, p19);
    return 0;
}
static inline bool xVec3Rotate_inl2(const xVec3 *p178, const xVec3 *p179, const float p180, xVec3 *p181) {
    xMat3x3 rotation_;
    float t1;
    return xVec3Rotate_inl1(p178, p178->dot(*p179), (float)p180, p181, rotation_, p179);
}
// 0x8004C650, size 0x2B8, line 3136
bool xVec3Rotate(xVec3 *o, const xVec3 *a, const xVec3 *b, float l)
{
    return xVec3Rotate_inl2(a, b, l, o);
}

// inlined everywhere, debug size 0xd8
static bool xVec3Rotate(xMat3x3 *o, const xVec3 *a, const xVec3 *b, float l)
{
    F32 dot = xVec3Dot(a, b);
    if (dot >= 0.9999f) {
        return true;
    }

    xVec3 axis;
    xVec3Cross(&axis, a, b);
    xVec3Normalize(&axis, &axis);

    F32 angle = xacos(dot);
    if (angle > l) {
        angle = l;
    }

    xMat3x3Rot(o, &axis, angle);

    return false;
}

// 0x8004C910, size 0x154, line 3172
// !! not matching yet, text of rat xMath3.cpp:1797
void xVec3RotateOnAxis(xVec3 &o, const xVec3 &v, const xVec3 &axis, float theta)
{
    xVec3 temp;
    F32 cosTheta = icos(theta);
    xVec3SMul(temp, v, cosTheta);
    xVec3 axisCrossV;
    xVec3Cross(axisCrossV, axis, v);
    temp.AddScale(axisCrossV, isin(theta));
    o.AddScale(temp, axis, (1.0f - cosTheta) * axis.dot(v));
}

// 0x8004CA70, size 0x80, line 3376
bool xVec3Eq(const xVec3 &a, const xVec3 &b, float tol)
{
    const F32 *fa = (const F32*)&a, *fb = (const F32*)&b;
    for (S32 i = 0; i < 3; i++) {
        if (!xeq(fa[i], fb[i], tol))
            return false;
    }
    return true;
}
