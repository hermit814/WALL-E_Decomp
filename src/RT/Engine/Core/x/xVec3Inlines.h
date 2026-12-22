#ifdef UNIT_RTWAD00
// 0x800131E0, size 0x10, line 22
void xVec3Init(xVec3 *a0, float a1, float a2, float a3) {
    a0->x = a1;
    a0->y = a2;
    a0->z = a3;
}

#ifdef NON_MATCHING
// 0x8001C720, size 0x1C, line 66. Compiles, but does not match the original code.
void xVec3Copy(xVec3 *a0, const xVec3 *a1) {
    float t1 = a1->z;
    float t2 = a1->y;
    a0->x = a1->x;
    a0->y = t2;
    a0->z = t1;
}
#endif

// 0x800184F0, size 0x34, line 124
void xVec3Add(xVec3 *a0, const xVec3 *a1, const xVec3 *a2) {
    a0->x = a1->x + a2->x;
    a0->y = a1->y + a2->y;
    a0->z = a1->z + a2->z;
}

// 0x80039310, size 0x34, line 149
void xVec3AddTo(xVec3 &a0, const xVec3 &a1) {
    a0.x = a0.x + a1.x;
    a0.y = a0.y + a1.y;
    a0.z = a0.z + a1.z;
}

// 0x8002F560, size 0x34, line 155
void xVec3AddTo(xVec3 *a0, const xVec3 *a1) {
    a0->x = a0->x + a1->x;
    a0->y = a0->y + a1->y;
    a0->z = a0->z + a1->z;
}

// 0x80037970, size 0x34, line 172
void xVec3AddScaled(xVec3 &a0, const xVec3 &a1, float a2) {
    a0.x = a1.x * a2 + a0.x;
    a0.y = a1.y * a2 + a0.y;
    a0.z = a1.z * a2 + a0.z;
}

// 0x8001D070, size 0x34, line 199
void xVec3Sub(xVec3 *a0, const xVec3 *a1, const xVec3 *a2) {
    a0->x = a1->x - a2->x;
    a0->y = a1->y - a2->y;
    a0->z = a1->z - a2->z;
}

// 0x80024AC0, size 0x34, line 203
void xVec3Sub(xVec3 &a0, const xVec3 &a1, const xVec3 &a2) {
    a0.x = a1.x - a2.x;
    a0.y = a1.y - a2.y;
    a0.z = a1.z - a2.z;
}

// 0x80018530, size 0x28, line 248
void xVec3SMul(xVec3 *a0, const xVec3 *a1, float a2) {
    a0->x = a1->x * a2;
    a0->y = a1->y * a2;
    a0->z = a1->z * a2;
}

// 0x80030110, size 0x28, line 266
void xVec3SMulBy(xVec3 *a0, float a1) {
    a0->x = a0->x * a1;
    a0->y = a0->y * a1;
    a0->z = a0->z * a1;
}

// 0x80024B00, size 0x28, line 270
void xVec3SMulBy(xVec3 &a0, float a1) {
    a0.x = a0.x * a1;
    a0.y = a0.y * a1;
    a0.z = a0.z * a1;
}

#ifdef NON_MATCHING
// 0x80024B40, size 0x40, line 291. Compiles, but does not match the original code.
void xVec3Cross(xVec3 &a0, const xVec3 &a1, const xVec3 &a2) {
    float t1 = a2.y;
    float t2 = a1.z;
    float t3 = a1.y;
    float t4 = a2.x;
    float t5 = a2.z;
    float t6 = t4 * t3;
    float t7 = a1.x;
    float t8 = t5 * t7;
    float t9 = t7 * t1 - t6;
    a0.x = t3 * t5 - t1 * t2;
    float t10 = t2 * t4 - t8;
    a0.z = t9;
    a0.y = t10;
}
#endif

// 0x8000BC20, size 0x28, line 328
float xVec3Dot(const xVec3 *a0, const xVec3 *a1) {
    return a0->z * a1->z + (a0->x * a1->x + a0->y * a1->y);
}

// 0x80024A00, size 0xB4, line 357
// TODO: float xVec3Length(const xVec3 *)

// 0x80025420, size 0x1C, line 418
float xVec3Length2(const xVec3 *a0) {
    return a0->z * a0->z + (a0->x * a0->x + a0->y * a0->y);
}

#endif

#ifdef UNIT_RTWAD01
// 0x800874A0, size 0x4C, line 633
void xVec3Lerp(xVec3 *a0, const xVec3 *a1, const xVec3 *a2, float a3) {
    float t1 = 1.0f - a3;
    a0->x = a1->x * t1 + a2->x * a3;
    a0->y = a1->y * t1 + a2->y * a3;
    a0->z = a1->z * t1 + a2->z * a3;
}

#endif

#ifdef UNIT_RTWAD02
// 0x8010FD90, size 0x34, line 184
void xVec3AddScaled(xVec3 &a0, const xVec3 &a1, const xVec3 &a2, float a3) {
    a0.x = a2.x * a3 + a1.x;
    a0.y = a2.y * a3 + a1.y;
    a0.z = a2.z * a3 + a1.z;
}

// 0x800E6BC0, size 0x108, line 646
// TODO: float xVec3NormalizeSafe(xVec3 &)
//   locals: float len_squ

#endif

#ifdef UNIT_RTWAD03
// 0x801628D0, size 0x34, line 134
void xVec3Add(xVec3 &a0, const xVec3 &a1) {
    a0.x = a0.x + a1.x;
    a0.y = a0.y + a1.y;
    a0.z = a0.z + a1.z;
}

// 0x801628A0, size 0x28, line 469
void xVec3ScaleC(xVec3 &a0, float a1) {
    a0.x = a0.x * a1;
    a0.y = a0.y * a1;
    a0.z = a0.z * a1;
}

#endif
