// 0x8007EB30, size 0x100, line 112
void iSphereIsectVec(const xSphere *a0, const xVec3 *a1, xIsect *a2) {
    float t1;
    float t2 = a1->x - a0->center.x;
    t1 = a1->y - a0->center.y;
    float t3 = a1->z - a0->center.z;
    float t4 = t2 * t2 + t1 * t1;
    float n2 = t1;
    float n1 = t2;
    float n3 = t3;
    a2->norm.x = n1;
    float t5 = t3 * t3 + t4;
    a2->norm.y = n2;
    a2->norm.z = n3;
    float t6 = t5 * xrsqrt(t5);
    float n4 = t6;
    float n5 = t6 - a0->r;
    a2->dist = n4;
    a2->penned = n5;
}

#ifdef NON_MATCHING
// 0x8007EC30, size 0x118, line 287. Compiles, but does not match the original code.
void iSphereInitBoundBox(xSphere *a0, const xBox *a1) {
    xVec3 r;
    float t12;
    float t1;
    float t2;
    float t3;
    float n2;
    float n3;
    float n7;
    float n1;
    float n5;
    float n8;
    float n4;
    float n6;
    float n9;
    float t4;
    float t5;
    float t6;
    float t7;
    float t8;
    float t9;
    float t10;
    float t11;
    t1 = a1->lower.y + a1->upper.y;
    t2 = t1 * 0.5f;
    t3 = a1->lower.x + a1->upper.x;
    n2 = t3;
    n3 = t3 * 0.5f;
    n7 = a1->upper.x - t3 * 0.5f;
    n1 = t1;
    n5 = t2;
    n8 = a1->upper.y - t2;
    n4 = a1->lower.z + a1->upper.z;
    n6 = (a1->lower.z + a1->upper.z) * 0.5f;
    n9 = a1->upper.z - (a1->lower.z + a1->upper.z) * 0.5f;
    a0->center.y = n1;
    t4 = a1->upper.y - t2;
    t5 = t3 * 0.5f;
    a0->center.x = n2;
    t6 = a1->lower.z + a1->upper.z;
    a0->center.x = n3;
    t7 = a1->upper.x - t5;
    t8 = t6 * 0.5f;
    a0->center.z = n4;
    t9 = t4 * t4;
    a0->center.y = n5;
    t10 = a1->upper.z - t8;
    t11 = t7 * t7 + t9;
    a0->center.z = n6;
    r.x = n7;
    t12 = t10 * t10 + t11;
    r.y = n8;
    r.z = n9;
    a0->r = t12 * xrsqrt(t12);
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
