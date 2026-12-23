// fmod_geometryi.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
extern "C" float MAX__4FMODFff(float a1, float a2);
extern "C" float MIN__4FMODFff(float a1, float a2);
extern "C" void matrixMult__4FMODFPA4_CfPC11FMOD_VECTORP11FMOD_VECTOR(void *a0, const FMOD_VECTOR *a1, FMOD_VECTOR *a2);
extern "C" int octreeLineTestCallback__Q24FMOD9GeometryIFPQ24FMOD10OctreeNodePv(void *a0, void *a1, void *a2);
extern "C" void updateSpacialData__Q24FMOD9GeometryIFv(void *self);
typedef struct xE12 { char b[12]; } xE12;
typedef struct xS12_c409 { float x0; float x4; float x8; } xS12_c409;
extern "C" float __as__11FMOD_VECTORFRC11FMOD_VECTOR(FMOD_VECTOR *, const FMOD_VECTOR *);
extern "C" void addInternalNode__Q24FMOD6OctreeFPQ24FMOD10OctreeNode(void *, void *);
extern "C" void deleteItem__Q24FMOD6OctreeFPQ24FMOD10OctreeNode(void *, void *);

extern "C" void getAABB__Q24FMOD6OctreeFPQ24FMOD9FMOD_AABB(void *, void *);
extern "C" void insertItem__Q24FMOD6OctreeFPQ24FMOD10OctreeNode(void *, void *);
extern "C" double sqrt(double);
extern "C" int testLine__Q24FMOD6OctreeFPFPQ24FMOD10OctreeNodePv_bPvRC11FMOD_VECTORRC11FMOD_VECTOR(void *, void *, void *, const FMOD_VECTOR *, const FMOD_VECTOR *);
extern "C" void updateItem__Q24FMOD6OctreeFPQ24FMOD10OctreeNode(void *, void *);
#endif

#ifdef NON_MATCHING
// 0x80679AC0, size 0x7C, FMOD::matrixMult. Compiles, but does not match the original code.
extern "C" void matrixMult__4FMODFPA4_CfPC11FMOD_VECTORP11FMOD_VECTOR(void *a0, const FMOD_VECTOR *a1, FMOD_VECTOR *a2) {
    float t1 = *(float *)((char *)a0 + 0x18) * a1->z + (*(float *)((char *)a0 + 0x10) * a1->x + *(float *)((char *)a0 + 0x14) * a1->y);
    float t2 = *(float *)((char *)a0 + 0x28) * a1->z + (*(float *)((char *)a0 + 0x20) * a1->x + *(float *)((char *)a0 + 0x24) * a1->y);
    a2->x = *(float *)((char *)a0 + 0x8) * a1->z + (*(float *)a0 * a1->x + *(float *)((char *)a0 + 0x4) * a1->y);
    a2->y = t1;
    a2->z = t2;
}
#endif

#ifdef NON_MATCHING
// 0x80679B40, size 0x220, FMOD::GeometryI::updateSpacialData. Compiles, but does not match the original code.
extern "C" void updateSpacialData__Q24FMOD9GeometryIFv(void *self) {
    FMOD_VECTOR tmp2;
    FMOD_VECTOR tmp1;
    tmp2.x = 0.5f * (*(float *)((char *)self + 0x38) + *(float *)((char *)self + 0x34));
    tmp2.y = 0.5f * (*(float *)((char *)self + 0x40) + *(float *)((char *)self + 0x3c));
    tmp2.z = 0.5f * (*(float *)((char *)self + 0x48) + *(float *)((char *)self + 0x44));
    matrixMult__4FMODFPA4_CfPC11FMOD_VECTORP11FMOD_VECTOR(((char *)self + 0x80), &tmp2, &tmp1);
    float t1 = tmp1.y;
    float t2 = tmp1.x + *(float *)((char *)self + 0x68);
    float t3 = tmp1.z;
    tmp1.x = t2;
    tmp1.y = t1 + *(float *)((char *)self + 0x6c);
    tmp1.z = t3 + *(float *)((char *)self + 0x70);
    float t4 = 0.5f * (*(float *)((char *)self + 0x38) - *(float *)((char *)self + 0x34));
    float t5 = 0.5f * (*(float *)((char *)self + 0x40) - *(float *)((char *)self + 0x3c));
    float t6 = 0.5f * (*(float *)((char *)self + 0x48) - *(float *)((char *)self + 0x44));
    float t7 = t6 * fabsf(*(float *)((char *)self + 0xa0)) + (t4 * fabsf(*(float *)((char *)self + 0x80)) + t5 * fabsf(*(float *)((char *)self + 0x90)));
    float t8 = t6 * fabsf(*(float *)((char *)self + 0xa4));
    float t9 = t4 * fabsf(*(float *)((char *)self + 0x84)) + t5 * fabsf(*(float *)((char *)self + 0x94));
    float t10 = t4 * fabsf(*(float *)((char *)self + 0x88));
    *(float *)((char *)*(void **)((char *)self + 0xe0) + 0x4) = t2 + t7;
    float t11 = t8 + t9;
    float t12 = t6 * fabsf(*(float *)((char *)self + 0xa8));
    float t13 = t10 + t5 * fabsf(*(float *)((char *)self + 0x98));
    *(float *)*(void **)((char *)self + 0xe0) = tmp1.x - t7;
    float t14 = t12 + t13;
    *(float *)((char *)*(void **)((char *)self + 0xe0) + 0xc) = tmp1.y + t11;
    *(float *)((char *)*(void **)((char *)self + 0xe0) + 0x8) = tmp1.y - t11;
    *(float *)((char *)*(void **)((char *)self + 0xe0) + 0x14) = tmp1.z + t14;
    *(float *)((char *)*(void **)((char *)self + 0xe0) + 0x10) = tmp1.z - t14;
    if (*(unsigned char *)((char *)self + 0x4c)) {
        updateItem__Q24FMOD6OctreeFPQ24FMOD10OctreeNode((void *)*(int *)((char *)*(void **)((char *)self + 0xc) + 0x8), (void *)*(int *)((char *)self + 0xe0));
    } else {
        deleteItem__Q24FMOD6OctreeFPQ24FMOD10OctreeNode((void *)*(int *)((char *)*(void **)((char *)self + 0xc) + 0x8), (void *)*(int *)((char *)self + 0xe0));
    }
}
#endif

#ifdef NON_MATCHING
// 0x80679D60, size 0x270, FMOD::GeometryI::octreeLineTestCallback. Compiles, but does not match the original code.
extern "C" int octreeLineTestCallback__Q24FMOD9GeometryIFPQ24FMOD10OctreeNodePv(void *a0, void *a1, void *a2) {
    float t1 = *(float *)((char *)a0 + 0x84) * *(float *)((char *)a1 + 0x8) + (*(float *)((char *)a0 + 0x7c) * *(float *)a1 + *(float *)((char *)a0 + 0x80) * *(float *)((char *)a1 + 0x4)) - *(float *)((char *)a0 + 0x78);
    float t2 = *(float *)((char *)a0 + 0x84) * *(float *)((char *)a1 + 0x14) + (*(float *)((char *)a0 + 0x7c) * *(float *)((char *)a1 + 0xc) + *(float *)((char *)a0 + 0x80) * *(float *)((char *)a1 + 0x10)) - *(float *)((char *)a0 + 0x78);
    if (t1 >= 0.0f && t2 >= 0.0f) {
        return 1;
    } else {
        if (t1 <= 0.0f && t2 <= 0.0f) {
            return 1;
        } else {
            if (t1 > 0.0f && !(*(int *)((char *)a0 + 0x90) & 0x10000)) {
                return 1;
            } else {
                unsigned short t3 = (unsigned short)*(int *)((char *)a0 + 0x90);
                float t4 = t1 / (t1 - t2);
                float t5 = (float)(*(float *)a1 + t4 * (*(float *)((char *)a1 + 0xc) - *(float *)a1));
                float t6 = (float)(*(float *)((char *)a1 + 0x4) + t4 * (*(float *)((char *)a1 + 0x10) - *(float *)((char *)a1 + 0x4)));
                float t7 = (float)(*(float *)((char *)a1 + 0x8) + t4 * (*(float *)((char *)a1 + 0x14) - *(float *)((char *)a1 + 0x8)));
                if (t3 > 0) {
                    int v1 = 0;
                    for (int i8 = 0; i8 < t3; i8++) {
                        int t9 = v1 + 1;
                        int v2 = 0;
                        if (t9 < t3) {
                            v2 = t9;
                        }
                        float t10 = ((xS12_c409 *)((char *)a0 + 0x94))[v2].x0 - ((xS12_c409 *)((char *)a0 + 0x94))[v1].x0;
                        float t11 = ((xS12_c409 *)((char *)a0 + 0x94))[v2].x4 - ((xS12_c409 *)((char *)a0 + 0x94))[v1].x4;
                        float t12 = ((xS12_c409 *)((char *)a0 + 0x94))[v2].x8 - ((xS12_c409 *)((char *)a0 + 0x94))[v1].x8;
                        if ((t10 * *(float *)((char *)a0 + 0x80) - t11 * *(float *)((char *)a0 + 0x7c)) * (t7 - ((xS12_c409 *)((char *)a0 + 0x94))[v1].x8) + ((t11 * *(float *)((char *)a0 + 0x84) - t12 * *(float *)((char *)a0 + 0x80)) * (t5 - ((xS12_c409 *)((char *)a0 + 0x94))[v1].x0) + (t12 * *(float *)((char *)a0 + 0x7c) - t10 * *(float *)((char *)a0 + 0x84)) * (t6 - ((xS12_c409 *)((char *)a0 + 0x94))[v1].x4)) > 0.0f) {
                            break;
                        }
                        v1++;
                    }
                    if (v1 != t3) {
                        return 1;
                    }
                    float t13 = *(float *)((char *)a1 + 0x1c);
                    float t14 = *(float *)((char *)a1 + 0x18) * (1.0f - *(float *)((char *)a0 + 0x88));
                    *(float *)((char *)a1 + 0x18) = t14;
                    float t15 = t13 * (1.0f - *(float *)((char *)a0 + 0x8c));
                    *(float *)((char *)a1 + 0x1c) = t15;
                    if (t14 < 0.05f && t15 < 0.05f) {
                        return 0;
                    }
                    return 1;
                } else {
                    if (0 == t3) {
                        float t16 = *(float *)((char *)a1 + 0x1c);
                        float t17 = *(float *)((char *)a1 + 0x18) * (1.0f - *(float *)((char *)a0 + 0x88));
                        *(float *)((char *)a1 + 0x18) = t17;
                        float t18 = t16 * (1.0f - *(float *)((char *)a0 + 0x8c));
                        *(float *)((char *)a1 + 0x1c) = t18;
                        if (t17 < 0.05f && t18 < 0.05f) {
                            return 0;
                        }
                        return 1;
                    }
                    return 1;
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80679FD0, size 0x34C, FMOD::GeometryI::flush. Compiles, but does not match the original code.
extern "C" int flush__Q24FMOD9GeometryIFv(void *a0) {
    void *v1 = *(void **)((char *)a0 + 0x30);
    *(int *)((char *)a0 + 0x30) = 0;
    while (v1) {
        void *t1 = *(void **)((char *)v1 + 0x38);
        *(int *)((char *)v1 + 0x38) = 0;
        float v2 = 0.0f;
        float v3 = 0.0f;
        float v4 = 0.0f;
        int i;
        for (i = 0; i < (unsigned short)*(int *)((char *)v1 + 0x90) - 2; i++) {
            v2 += (*(float *)((char *)&((xE12 *)((char *)v1 + 0x94))[i] + 0xc) - *(float *)((char *)v1 + 0x94)) * (*(float *)((char *)&((xE12 *)((char *)v1 + 0x94))[i] + 0x1c) - *(float *)((char *)v1 + 0x98)) - (*(float *)((char *)&((xE12 *)((char *)v1 + 0x94))[i] + 0x10) - *(float *)((char *)v1 + 0x98)) * (*(float *)((char *)&((xE12 *)((char *)v1 + 0x94))[i] + 0x18) - *(float *)((char *)v1 + 0x94));
            v3 += (*(float *)((char *)&((xE12 *)((char *)v1 + 0x94))[i] + 0x14) - *(float *)((char *)v1 + 0x9c)) * (*(float *)((char *)&((xE12 *)((char *)v1 + 0x94))[i] + 0x18) - *(float *)((char *)v1 + 0x94)) - (*(float *)((char *)&((xE12 *)((char *)v1 + 0x94))[i] + 0xc) - *(float *)((char *)v1 + 0x94)) * (*(float *)((char *)&((xE12 *)((char *)v1 + 0x94))[i] + 0x20) - *(float *)((char *)v1 + 0x9c));
            v4 += (*(float *)((char *)&((xE12 *)((char *)v1 + 0x94))[i] + 0x10) - *(float *)((char *)v1 + 0x98)) * (*(float *)((char *)&((xE12 *)((char *)v1 + 0x94))[i] + 0x20) - *(float *)((char *)v1 + 0x9c)) - (*(float *)((char *)&((xE12 *)((char *)v1 + 0x94))[i] + 0x14) - *(float *)((char *)v1 + 0x9c)) * (*(float *)((char *)&((xE12 *)((char *)v1 + 0x94))[i] + 0x1c) - *(float *)((char *)v1 + 0x98));
        }
        float t2 = (float)sqrt(v2 * v2 + (v4 * v4 + v3 * v3));
        float v5;
        float v6;
        float v7;
        if (t2 > 0.0f) {
            *(int *)((char *)v1 + 0x90) &= 0xfffdffff;
            v5 = v4 / t2;
            v6 = v2 / t2;
            v7 = v3 / t2;
        } else {
            *(int *)((char *)v1 + 0x90) |= 0x20000;
            v5 = v4;
            v6 = v2;
            v7 = v3;
        }
        *(float *)((char *)v1 + 0x7c) = v5;
        *(float *)((char *)v1 + 0x80) = v7;
        *(float *)((char *)v1 + 0x84) = v6;
        *(float *)((char *)v1 + 0x78) = *(float *)((char *)v1 + 0x9c) * (float)(double)v6 + (*(float *)((char *)v1 + 0x94) * (float)(double)v5 + *(float *)((char *)v1 + 0x98) * (float)(double)v7);
        addInternalNode__Q24FMOD6OctreeFPQ24FMOD10OctreeNode((void *)((char *)a0 + 0xe4), (void *)((char *)v1 + 0x3c));
        *(float *)v1 = *(float *)((char *)v1 + 0x94);
        *(float *)((char *)v1 + 0x4) = *(float *)((char *)v1 + 0x94);
        *(float *)((char *)v1 + 0x8) = *(float *)((char *)v1 + 0x98);
        *(float *)((char *)v1 + 0xc) = *(float *)((char *)v1 + 0x98);
        *(float *)((char *)v1 + 0x10) = *(float *)((char *)v1 + 0x9c);
        *(float *)((char *)v1 + 0x14) = *(float *)((char *)v1 + 0x9c);
        int v9 = 12;
        for (int v8 = 1; v8 < (unsigned short)*(int *)((char *)v1 + 0x90); v8++) {
            float t3 = *(float *)((char *)v1 + 0x4);
            float t4 = *(float *)((char *)((char *)v1 + 0x94) + v9);
            *(float *)((char *)v1 + 0x4) = MAX__4FMODFff(t3, t4);
            float t5 = *(float *)v1;
            float t6 = *(float *)((char *)((char *)v1 + 0x94) + v9);
            *(float *)v1 = MIN__4FMODFff(t5, t6);
            float t7 = *(float *)((char *)v1 + 0xc);
            float t8 = *(float *)((char *)((char *)v1 + 0x94) + v9 + 0x4);
            *(float *)((char *)v1 + 0xc) = MAX__4FMODFff(t7, t8);
            float t9 = *(float *)((char *)v1 + 0x8);
            float t10 = *(float *)((char *)((char *)v1 + 0x94) + v9 + 0x4);
            *(float *)((char *)v1 + 0x8) = MIN__4FMODFff(t9, t10);
            float t11 = *(float *)((char *)v1 + 0x14);
            float t12 = *(float *)((char *)((char *)v1 + 0x94) + v9 + 0x8);
            *(float *)((char *)v1 + 0x14) = MAX__4FMODFff(t11, t12);
            float t13 = *(float *)((char *)v1 + 0x10);
            float t14 = *(float *)((char *)((char *)v1 + 0x94) + v9 + 0x8);
            *(float *)((char *)v1 + 0x10) = MIN__4FMODFff(t13, t14);
            v9 += 12;
        }
        float t15 = *(float *)((char *)v1 + 0x4) - *(float *)v1;
        float t16 = *(float *)((char *)v1 + 0xc) - *(float *)((char *)v1 + 0x8);
        float v10;
        if (t15 > t16) {
            v10 = t15;
        } else {
            v10 = t16;
        }
        float t17 = *(float *)((char *)v1 + 0x14) - *(float *)((char *)v1 + 0x10);
        float v11;
        if (v10 > t17) {
            v11 = v10;
        } else {
            v11 = t17;
        }
        *(float *)v1 -= v11 * 0.01f;
        *(float *)((char *)v1 + 0x4) += v11 * 0.01f;
        *(float *)((char *)v1 + 0x8) -= v11 * 0.01f;
        *(float *)((char *)v1 + 0xc) += v11 * 0.01f;
        *(float *)((char *)v1 + 0x10) -= v11 * 0.01f;
        *(float *)((char *)v1 + 0x14) += v11 * 0.01f;
        if (!(*(int *)((char *)v1 + 0x90) & 0x20000)) {
            insertItem__Q24FMOD6OctreeFPQ24FMOD10OctreeNode((void *)((char *)a0 + 0xe4), v1);
        }
        v1 = t1;
    }
    getAABB__Q24FMOD6OctreeFPQ24FMOD9FMOD_AABB((void *)((char *)a0 + 0xe4), (void *)((char *)a0 + 0x34));
    updateSpacialData__Q24FMOD9GeometryIFv(a0);
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8067A340, size 0x134, FMOD::GeometryI::lineTest. Compiles, but does not match the original code.
extern "C" int lineTest__Q24FMOD9GeometryIFPQ34FMOD9GeometryI12LineTestData(void *a0, void *a1) {
    FMOD_VECTOR tmp4;
    FMOD_VECTOR tmp3;
    FMOD_VECTOR tmp2;
    FMOD_VECTOR tmp1;
    *(int *)((char *)&tmp4 + 0x4) = *(int *)((char *)a1 + 0x4);
    *((int *)&tmp4) = *(int *)a1;
    *(int *)((char *)&tmp4 + 0x8) = *(int *)((char *)a1 + 0x8);
    *(int *)((char *)&tmp3 + 0x4) = *(int *)((char *)a1 + 0x10);
    *((int *)&tmp3) = *(int *)((char *)a1 + 0xc);
    *(int *)((char *)&tmp3 + 0x8) = *(int *)((char *)a1 + 0x14);
    *((int *)&tmp2) = *(int *)a1;
    *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)a1 + 0x4);
    *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)a1 + 0x8);
    tmp2.x -= *(float *)((char *)a0 + 0x68);
    tmp2.y -= *(float *)((char *)a0 + 0x6c);
    *((int *)&tmp1) = *(int *)((char *)a1 + 0xc);
    *(int *)((char *)&tmp1 + 0x4) = *(int *)((char *)a1 + 0x10);
    *(int *)((char *)&tmp1 + 0x8) = *(int *)((char *)a1 + 0x14);
    tmp2.z -= *(float *)((char *)a0 + 0x70);
    tmp1.x -= *(float *)((char *)a0 + 0x68);
    tmp1.y -= *(float *)((char *)a0 + 0x6c);
    tmp1.z -= *(float *)((char *)a0 + 0x70);
    matrixMult__4FMODFPA4_CfPC11FMOD_VECTORP11FMOD_VECTOR((void *)((char *)a0 + 0xb0), &tmp2, (FMOD_VECTOR *)a1);
    matrixMult__4FMODFPA4_CfPC11FMOD_VECTORP11FMOD_VECTOR((void *)((char *)a0 + 0xb0), &tmp1, (FMOD_VECTOR *)((char *)a1 + 0xc));
    int t1 = testLine__Q24FMOD6OctreeFPFPQ24FMOD10OctreeNodePv_bPvRC11FMOD_VECTORRC11FMOD_VECTOR((void *)((char *)a0 + 0xe4), (void *)octreeLineTestCallback__Q24FMOD9GeometryIFPQ24FMOD10OctreeNodePv, a1, (const FMOD_VECTOR *)a1, (const FMOD_VECTOR *)((char *)a1 + 0xc));
    __as__11FMOD_VECTORFRC11FMOD_VECTOR((FMOD_VECTOR *)a1, &tmp4);
    __as__11FMOD_VECTORFRC11FMOD_VECTOR((FMOD_VECTOR *)((char *)a1 + 0xc), &tmp3);
    *(int *)((char *)a1 + 0x20) = 0;
    return t1;
}
#endif

// 0x8067A6F0, size 0x10, FMOD::MIN
extern "C" float MIN__4FMODFff(float a1, float a2) {
    if (a1 < a2) {
        return a1;
    }
    return a2;
}

// 0x8067A700, size 0x10, FMOD::MAX
extern "C" float MAX__4FMODFff(float a1, float a2) {
    if (a1 > a2) {
        return a1;
    }
    return a2;
}
