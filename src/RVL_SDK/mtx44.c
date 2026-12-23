// mtx44.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
double tan(double);

#ifdef NON_MATCHING
// 0x8031836C, size 0x9C. Compiles, but does not match the original code.
void C_MTXFrustum(void *a0, float a1, float a2, float a3, float a4, float a5, float a6) {
    *(float *)a0 = 2.0f * a5 * (1.0f / (a4 - a3));
    *(float *)((char *)a0 + 0x4) = 0.0f;
    *(float *)((char *)a0 + 0x8) = 1.0f / (a4 - a3) * (a4 + a3);
    *(float *)((char *)a0 + 0xc) = 0.0f;
    *(float *)((char *)a0 + 0x10) = 0.0f;
    *(float *)((char *)a0 + 0x14) = 2.0f * a5 * (1.0f / (a1 - a2));
    *(float *)((char *)a0 + 0x18) = 1.0f / (a1 - a2) * (a1 + a2);
    *(float *)((char *)a0 + 0x1c) = 0.0f;
    *(float *)((char *)a0 + 0x20) = 0.0f;
    *(float *)((char *)a0 + 0x24) = 0.0f;
    *(float *)((char *)a0 + 0x28) = -a5 * (1.0f / (a6 - a5));
    *(float *)((char *)a0 + 0x2c) = 1.0f / (a6 - a5) * -(a6 * a5);
    *(float *)((char *)a0 + 0x30) = 0.0f;
    *(float *)((char *)a0 + 0x34) = 0.0f;
    *(float *)((char *)a0 + 0x38) = -1.0f;
    *(float *)((char *)a0 + 0x3c) = 0.0f;
}
#endif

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

#ifdef NON_MATCHING
// 0x803184F4, size 0x98. Compiles, but does not match the original code.
void C_MTXOrtho(void *a0, float a1, float a2, float a3, float a4, float a5, float a6) {
    *(float *)((char *)a0 + 0x4) = 0.0f;
    *(float *)((char *)a0 + 0x8) = 0.0f;
    *(float *)((char *)a0 + 0x10) = 0.0f;
    *(float *)((char *)a0 + 0x18) = 0.0f;
    *(float *)((char *)a0 + 0x20) = 0.0f;
    *(float *)((char *)a0 + 0x24) = 0.0f;
    ((xVec3 *)((char *)a0 + 0x30))->assign(0.0f);
    *(float *)a0 = 2.0f * (1.0f / (a4 - a3));
    *(float *)((char *)a0 + 0xc) = 1.0f / (a4 - a3) * -(a4 + a3);
    *(float *)((char *)a0 + 0x14) = 2.0f * (1.0f / (a1 - a2));
    *(float *)((char *)a0 + 0x1c) = 1.0f / (a1 - a2) * -(a1 + a2);
    *(float *)((char *)a0 + 0x28) = -1.0f * (1.0f / (a6 - a5));
    *(float *)((char *)a0 + 0x2c) = -a6 * (1.0f / (a6 - a5));
    *(float *)((char *)a0 + 0x3c) = 1.0f;
}
#endif
