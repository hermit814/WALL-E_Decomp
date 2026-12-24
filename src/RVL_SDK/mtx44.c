// mtx44.c
// Functions are listed in the order of the original object.

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef float f32;
typedef long long s64;
typedef unsigned long long u64;
typedef int BOOL;
typedef s64 OSTime;
typedef f32 Mtx44[4][4];

// Functions and globals defined in other units, or later in this one
double tan(double);

// 0x8031836C, size 0x9C
#pragma fp_contract off
void C_MTXFrustum(Mtx44 m, f32 t, f32 b, f32 l, f32 r, f32 n, f32 f) {
    f32 tmp;
    tmp = 1.0f / (r - l);
    m[0][0] = (2 * n) * tmp;
    m[0][1] = 0.0f;
    m[0][2] = (r + l) * tmp;
    m[0][3] = 0.0f;
    tmp = 1.0f / (t - b);
    m[1][0] = 0.0f;
    m[1][1] = (2 * n) * tmp;
    m[1][2] = (t + b) * tmp;
    m[1][3] = 0.0f;
    m[2][0] = 0.0f;
    m[2][1] = 0.0f;
    tmp = 1.0f / (f - n);
    m[2][2] = -(n) * tmp;
    m[2][3] = -(f * n) * tmp;
    m[3][0] = 0.0f;
    m[3][1] = 0.0f;
    m[3][2] = -1.0f;
    m[3][3] = 0.0f;
}

// 0x80318408, size 0xEC
static inline float C_MTXPerspective_inl1(float t2, float t3) {
    return 1.0f / (t2 - t3);
}
void C_MTXPerspective(void *a0, float a1, float a2, float a3, float a4) {
    float t1 = 1.0f / (float)tan(a1 * 0.5f * 0.017453292f);
    *(float *)a0 = t1 / a2;
    *(float *)((char *)a0 + 0x8) = *(float *)((char *)a0 + 0x4) = 0.0f;
    *(float *)((char *)a0 + 0x10) = *(float *)((char *)a0 + 0xc) = 0.0f;
    *(float *)((char *)a0 + 0x14) = t1;
    *(float *)((char *)a0 + 0x18) = 0.0f;
    *(float *)((char *)a0 + 0x20) = *(float *)((char *)a0 + 0x1c) = 0.0f;
    *(float *)((char *)a0 + 0x24) = 0.0f;
    *(float *)((char *)a0 + 0x28) = -a3 * C_MTXPerspective_inl1(a4, a3);
    *(float *)((char *)a0 + 0x30) = 0.0f;
    *(float *)((char *)a0 + 0x2c) = 1.0f / (a4 - a3) * -(a4 * a3);
    *(float *)((char *)a0 + 0x3c) = *(float *)((char *)a0 + 0x34) = 0.0f;
    *(float *)((char *)a0 + 0x38) = -1.0f;
}

// 0x803184F4, size 0x98
#pragma fp_contract off
void C_MTXOrtho(Mtx44 m, f32 t, f32 b, f32 l, f32 r, f32 n, f32 f) {
    f32 tmp;
    tmp = 1.0f / (r - l);
    m[0][0] = 2.0f * tmp;
    m[0][1] = 0.0f;
    m[0][2] = 0.0f;
    m[0][3] = -(r + l) * tmp;
    tmp = 1.0f / (t - b);
    m[1][0] = 0.0f;
    m[1][1] = 2.0f * tmp;
    m[1][2] = 0.0f;
    m[1][3] = -(t + b) * tmp;
    m[2][0] = 0.0f;
    m[2][1] = 0.0f;
    tmp = 1.0f / (f - n);
    m[2][2] = -(1.0f) * tmp;
    m[2][3] = -(f) * tmp;
    m[3][0] = 0.0f;
    m[3][1] = 0.0f;
    m[3][2] = 0.0f;
    m[3][3] = 1.0f;
}
