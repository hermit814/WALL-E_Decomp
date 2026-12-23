#ifdef NON_MATCHING
// 0x8007EB30, size 0x100, line 112. Compiles, but does not match the original code.
void iSphereIsectVec(const xSphere *a0, const xVec3 *a1, xIsect *a2) {
    float t1 = a1->y - a0->center.y;
    float t2 = a1->x - a0->center.x;
    float t3 = a1->z - a0->center.z;
    a2->norm.x = t2;
    float t4 = t3 * t3 + (t2 * t2 + t1 * t1);
    a2->norm.y = t1;
    a2->norm.z = t3;
    float t5 = t4 * xrsqrt(t4);
    a2->dist = t5;
    a2->penned = t5 - a0->r;
}
#endif

#ifdef NON_MATCHING
// 0x8007EC30, size 0x118, line 287. Compiles, but does not match the original code.
void iSphereInitBoundBox(xSphere *s, const xBox *a1) {
    s->center.y = a1->lower.y + a1->upper.y;
    s->center.x = a1->lower.x + a1->upper.x;
    s->center.assign((a1->lower.x + a1->upper.x) * 0.5f, (a1->lower.y + a1->upper.y) * 0.5f, (a1->lower.z + a1->upper.z) * 0.5f);
    s->center.z = a1->lower.z + a1->upper.z;
    float t1 = (a1->lower.z + a1->upper.z) * 0.5f;
    xVec3 r;
    r.assign(a1->upper.x - s->center.x, a1->upper.y - (a1->lower.y + a1->upper.y) * 0.5f, a1->upper.z - t1);
    s->r = Math::sqrt((a1->upper.z - t1) * (a1->upper.z - t1) + ((a1->upper.x - s->center.x) * (a1->upper.x - s->center.x) + (a1->upper.y - (a1->lower.y + a1->upper.y) * 0.5f) * (a1->upper.y - (a1->lower.y + a1->upper.y) * 0.5f)));
}
#endif

#ifdef NON_MATCHING
// 0x8007ED50, size 0x12C, line 466. Compiles, but does not match the original code.
void iCylinderIsectVec(const xCylinder *a0, const xVec3 *a1, xIsect *a2) {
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
