// 0x8007EB30, size 0x100, line 112
static inline float iSphereIsectVec_inl1(float p38) {
    return xrsqrt(p38);
}
static inline float iSphereIsectVec_inl2(const xVec3 *p1043) {
    return p1043->x;
}
static inline const xVec3 *iSphereIsectVec_inl3(const xSphere *p1103) {
    return &p1103->center;
}
static inline void iSphereIsectVec_inl4(float p2886, xIsect *p2887, float p2888) {
    float p1860 = (double)p2886;
    p2887->dist = p2888;
    p2887->penned = p1860;
}
void iSphereIsectVec(const xSphere *a0, const xVec3 *a1, xIsect *const a2) {
    const xVec3 *const  p881 = iSphereIsectVec_inl3(a0);
    float p2869 = a1->y - p881->y;
    float p1332 = p2869;
    float p880 = p1332;
    float t1 = p880;
    float p442 = (float)a1->x;
    float t2 = p442 - iSphereIsectVec_inl2(p881);
    float t3 = a1->z - p881->z;
    float t4 = t2 * t2 + t1 * t1;
    float n1 = t2;
    float p882 = p1332;
    float t5 = t3 * t3 + (t2 * t2 + t1 * t1);
    xVec3 *p1777 = &a2->norm;
    p1777->x = t2;
    xVec3 *p1497 = p1777;
    p1497->y = p880;
    p1497->z = t3;
    const float t6 = t5 * iSphereIsectVec_inl1(t5);
    iSphereIsectVec_inl4(t6 - a0->r, a2, t6);
}

// 0x8007EC30, size 0x118, line 287
static inline float iSphereInitBoundBox_inl1() {
    float p416;
    return p416;
}
static inline xVec3 *iSphereInitBoundBox_inl2(xSphere *const &p2119) {
    return &p2119->center;
}
static inline void iSphereInitBoundBox_inl3(xSphere *p2489) {
    p2489->center *= 0.5f;
}
void iSphereInitBoundBox(xSphere *const s, const xBox *const a1) {
    xVec3 *const p1728 = iSphereInitBoundBox_inl2(s);
    float p416 = iSphereInitBoundBox_inl1();
    const xVec3 *p2336 = &a1->lower;
    xVec3Add(p1728, p2336, &a1->upper);
    xSphere *p1035;
    xSphere *p1923 = s;
    xVec3 r;
    iSphereInitBoundBox_inl3(s);
    xVec3Sub(&r, &a1->upper, &p1923->center);
    p1923->r = (float)(float)(p416 = xsqrt(r.length2()));
    float p1478 = 0.5f;
}

#ifdef NON_MATCHING
// 0x8007ED50, size 0x12C, line 466. Compiles, but does not match the original code.
void iCylinderIsectVec(const xCylinder *a0, const xVec3 *a1, xIsect *a2) {
int d__ __attribute__((aligned(16))); (void)d__;
    if (a1->y >= a0->center.y - a0->h && a1->y <= a0->center.y + a0->h) {
        float t2 = a0->center.z - a1->z;
        float t3 = a0->center.x - a1->x;
        float t4 = t3 * t3 + t2 * t2;
        if (t4 * xrsqrt(t4) <= a0->r) {
            a2->penned = -1.0f;
        } else {
            a2->penned = 1.0f;
        }
    } else {
        a2->penned = 1.0f;
    }
}
#endif

// 0x8007EE80, size 0x8C, line 792
void iBoxIsectVec(const xBox *a0, const xVec3 *a1, xIsect *a2) {
    if (a1->x >= a0->lower.x && a1->x <= a0->upper.x && a1->y >= a0->lower.y && a1->y <= a0->upper.y && a1->z >= a0->lower.z && a1->z <= a0->upper.z) {
        a2->penned = -1.0f;
        return;
    } else {
        a2->penned = 1.0f;
        return;
    }
}
