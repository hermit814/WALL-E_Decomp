#ifdef NON_MATCHING
// 0x800183D0, size 0x120, line 22. Compiles, but does not match the original code.
void xBoundUpdate(xBound *a0) {
    unsigned char t1;
    float t3;
    float t2;
    float t6;
    float t11;
    float t10;
    xMat4x3 *t5;
    float t9;
    float t8;
    float t7;
    float t4;
    t1 = a0->type;
    if (t1 == 2) {
        t2 = (a0->box.box.lower.y + a0->box.box.upper.y) * 0.5f;
        t3 = (a0->box.box.lower.z + a0->box.box.upper.z) * 0.5f;
        a0->sph.center.x = (a0->box.box.lower.x + a0->sph.r) * 0.5f;
        a0->sph.center.y = t2;
        a0->sph.center.z = t3;
        return;
    } else {
        if (t1 != 4) {
            return;
        }
        t4 = (a0->box.box.lower.x + a0->sph.r) * 0.5f;
        t5 = a0->mat;
        t6 = a0->box.box.lower.z + a0->box.box.upper.z;
        t7 = (a0->box.box.lower.y + a0->box.box.upper.y) * 0.5f;
        a0->sph.center.x = t4;
        t8 = t6 * 0.5f;
        a0->sph.center.y = t7;
        a0->sph.center.z = t8;
        t9 = t5->at.x * t8 + (t5->right.x * t4 + t5->up.x * t7);
        t10 = t5->at.y * t8 + (t5->right.y * t4 + t5->up.y * t7);
        t11 = t5->at.z * t8 + (t5->right.z * t4 + t5->up.z * t7);
        a0->sph.center.x = t9;
        a0->sph.center.y = t10;
        a0->sph.center.z = t11;
        a0->sph.center.x = t9 + t5->pos.x;
        a0->sph.center.y = t10 + t5->pos.y;
        a0->sph.center.z = t11 + t5->pos.z;
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80018560, size 0x31C, line 64. Compiles, but does not match the original code.
void xBoundGetBox(xBox &a0, const xBound *a1) {
    if ((int)a1->type == 1) {
        float t1 = a1->sph.center.z;
        float t2 = a1->sph.r;
        float t3 = a1->sph.center.y;
        float t4 = a1->sph.center.x;
        float t5 = t3 + t2;
        float t6 = t4 + t2;
        a0.upper.z = t1 + t2;
        float t7 = t1 - t2;
        float t8 = t3 - t2;
        a0.upper.x = t6;
        float t9 = t4 - t2;
        a0.upper.y = t5;
        a0.lower.x = t9;
        a0.lower.y = t8;
        a0.lower.z = t7;
    } else {
        if ((int)a1->type == 2) {
            a0 = a1->box.box;
        } else {
            if ((int)a1->type == 4) {
                float t10 = 0.5f * (a1->box.box.lower.x + a1->sph.r);
                float t11 = 0.5f * (a1->box.box.lower.y + a1->box.box.upper.y);
                float t12 = a1->sph.r - t10;
                float t13 = 0.5f * (a1->box.box.lower.z + a1->box.box.upper.z);
                float t14 = a1->box.box.upper.y - t11;
                float t15 = a1->box.box.upper.z - t13;
                float t16 = a1->mat->at.x * t13 + (a1->mat->right.x * t10 + a1->mat->up.x * t11) + a1->mat->pos.x;
                float t17 = a1->mat->at.y * t13 + (a1->mat->right.y * t10 + a1->mat->up.y * t11) + a1->mat->pos.y;
                float t18 = a1->mat->at.z * t13 + (a1->mat->right.z * t10 + a1->mat->up.z * t11) + a1->mat->pos.z;
                float t19 = fabsf(a1->mat->right.x * t12) + fabsf(a1->mat->up.x * t14) + fabsf(a1->mat->at.x * t15);
                float t20 = fabsf(a1->mat->right.z * t12) + fabsf(a1->mat->up.z * t14);
                float t21 = fabsf(a1->mat->right.y * t12) + fabsf(a1->mat->up.y * t14) + fabsf(a1->mat->at.y * t15);
                a0.lower.x = t16 - t19;
                float t22 = t20 + fabsf(a1->mat->at.z * t15);
                float t23 = t17 - t21;
                a0.upper.x = t16 + t19;
                float t24 = t17 + t21;
                a0.lower.y = t23;
                float t25 = t18 + t22;
                a0.lower.z = t18 - t22;
                a0.upper.y = t24;
                a0.upper.z = t25;
            } else {
                if ((int)a1->type == 3) {
                    float t26 = a1->sph.r;
                    float t27 = a1->sph.center.x;
                    float t28 = a1->sph.center.y;
                    float t29 = t27 + t26;
                    float t30 = a1->box.box.upper.y;
                    float t31 = a1->sph.center.z - t26;
                    a0.upper.z = a1->sph.center.z + t26;
                    float t32 = t28 + t30;
                    a0.upper.x = t29;
                    float t33 = t28 - t30;
                    float t34 = t27 - t26;
                    a0.upper.y = t32;
                    a0.lower.x = t34;
                    a0.lower.y = t33;
                    a0.lower.z = t31;
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80018880, size 0x24C, line 204. Compiles, but does not match the original code.
void xBoundGetSphere(xSphere &o, const xBound &bound) {
    xVec3 v;
    if ((int)bound.type == 1) {
        o = bound.sph;
    } else {
        if ((int)bound.type == 2) {
            float t1 = bound.sph.center.y - bound.box.box.upper.y;
            float t2 = bound.sph.center.x - bound.sph.r;
            float t3 = t1 * t1;
            float t4 = bound.sph.center.z - bound.box.box.upper.z;
            o.center = bound.sph.center;
            o.r = (t4 * t4 + (t2 * t2 + t3)) * xrsqrt(t4 * t4 + (t2 * t2 + t3));
        } else {
            if ((int)bound.type == 4) {
                xMat4x3 *t6 = bound.mat;
                float t7 = 0.5f * (bound.box.box.upper.y - bound.box.box.lower.y);
                float t8 = t6->up.z * t6->up.z + (t6->up.x * t6->up.x + t6->up.y * t6->up.y);
                float t9 = t7 * t7;
                float t10 = t6->right.x * t6->right.x + t6->right.y * t6->right.y;
                float t11 = t6->at.y * t6->at.y;
                float t12 = 0.5f * (bound.sph.r - bound.box.box.lower.x);
                float t13 = t6->right.z;
                float t14 = bound.box.box.upper.z - bound.box.box.lower.z;
                v.y = t7;
                float t15 = t9 * t8;
                float t16 = t13 * t13 + t10;
                float t17 = 0.5f * t14;
                float t18 = t6->at.z;
                float t19 = t6->at.x * t6->at.x + t11;
                float t20 = t12 * t12;
                v.x = t12;
                float t21 = t18 * t18 + t19;
                float t22 = t17 * t17;
                v.z = t17;
                float t24 = t22 * t21 + (t20 * t16 + t15);
                o.r = t24 * xrsqrt(t24);
                o.center = bound.sph.center;
            }
        }
    }
}
#endif

// 0x80018AD0, size 0x490, line 296
// TODO: void xBoundBoxFromNGModel(xBound &, const xModelInstance *)
//   locals: World::ModelPrototypeEntity *proto; xVec3 upper; xVec3 lower; unsigned int numberOfRenderables; xVec3 upperOG;
//            xVec3 lowerOG; Math::Vector *upper; Math::Vector *lower; Graphics::BroadBound mergedBound; unsigned int i

#ifdef NON_MATCHING
// 0x80018F70, size 0x3EC, line 598. Compiles, but does not match the original code.
void xBoundSphereFromNGModel(xBound *bound, const xModelInstance *model) {
    xVec3 extent;
    xVec3 tmp1;
    xVec3 tmp2;
    xVec3 tmp3;
    xVec3 center;
    Graphics::BroadBound mergedBound;
    int t1 = *(int *)((char *)model + 0x84);
    int v6;
    if (t1) {
        v6 = t1;
    } else {
        int v5;
        if (*(int *)((char *)model + 0x7c)) {
            int t2 = *(int *)((char *)*(int *)((char *)model + 0x7c) + 0x1c);
            v5 = t2;
        } else {
            int t3 = *(int *)((char *)model + 0x80);
            int v4;
            if (t3) {
                Overseer::ScadMgr *t4 = Overseer::GetScadManager();
                int t5 = *(int *)((char *)t4->FindEntity(*(unsigned long long *)t3) + 0x4);
                v4 = t5;
            } else {
                v4 = 0;
            }
            v5 = v4;
        }
        v6 = v5;
    }
    if (!v6) {
        center.x = 0.0f;
        center.y = 0.0f;
        float t6 = center.x;
        center.z = 0.0f;
        float t7 = center.y;
        float t8 = center.z;
        *(unsigned char *)bound = 1;
        *(float *)((char *)bound + 0x4) = t6;
        *(float *)((char *)bound + 0x8) = t7;
        *(float *)((char *)bound + 0xc) = t8;
        *(float *)((char *)bound + 0x10) = 0.5f;
    } else {
        if (*(int *)((char *)v6 + 0x58)) {
            float t9 = *(float *)((char *)*(int *)((char *)v6 + 0x58) + 0x18);
            float t10 = *(float *)((char *)*(int *)((char *)v6 + 0x58) + 0x14);
            float t11 = *(float *)((char *)*(int *)((char *)v6 + 0x58) + 0x1c) * *(float *)((char *)*(int *)((char *)v6 + 0x58) + 0x1c) + *(float *)((char *)*(int *)((char *)v6 + 0x58) + 0x20) * *(float *)((char *)*(int *)((char *)v6 + 0x58) + 0x20);
            float t12 = *(float *)((char *)*(int *)((char *)v6 + 0x58) + 0x24);
            tmp3.x = *(float *)((char *)*(int *)((char *)v6 + 0x58) + 0x10);
            float t14 = t12 * t12 + t11;
            tmp3.y = t10;
            tmp3.z = t9;
            float t15 = t14 * xrsqrt(t14);
            float t16 = tmp3.x;
            float t17 = tmp3.y;
            float t20 = tmp3.z;
            *(unsigned char *)bound = 1;
            *(float *)((char *)bound + 0x4) = t16;
            *(float *)((char *)bound + 0x8) = t17;
            *(float *)((char *)bound + 0xc) = t20;
            *(float *)((char *)bound + 0x10) = t15;
        } else {
            int t21 = *(int *)((char *)model + 0x7c);
            if (t21) {
                unsigned short t22 = *(unsigned short *)((char *)t21 + 0x70);
                if (!t22) {
                    tmp2.x = 0.0f;
                    tmp2.y = 0.0f;
                    float t23 = tmp2.x;
                    tmp2.z = 0.0f;
                    float t24 = tmp2.y;
                    float t25 = tmp2.z;
                    *(unsigned char *)bound = 1;
                    *(float *)((char *)bound + 0x4) = t23;
                    *(float *)((char *)bound + 0x8) = t24;
                    *(float *)((char *)bound + 0xc) = t25;
                    *(float *)((char *)bound + 0x10) = 0.5f;
                } else {
                    int t26 = t22 - 1;
                    int t27 = *(int *)((char *)*(int *)((char *)*(int *)*(int *)((char *)t21 + 0x60) + 0x1c) + 0x14);
                    int t28 = *(int *)((char *)*(int *)((char *)*(int *)*(int *)((char *)t21 + 0x60) + 0x1c) + 0x18);
                    int t29 = *(int *)((char *)*(int *)((char *)*(int *)*(int *)((char *)t21 + 0x60) + 0x1c) + 0x1c);
                    int t30 = *(int *)((char *)*(int *)((char *)*(int *)*(int *)((char *)t21 + 0x60) + 0x1c) + 0x20);
                    int t31 = *(int *)((char *)*(int *)((char *)*(int *)*(int *)((char *)t21 + 0x60) + 0x1c) + 0x24);
                    int t32 = *(int *)((char *)*(int *)((char *)*(int *)*(int *)((char *)t21 + 0x60) + 0x1c) + 0x28);
                    int t33 = *(int *)((char *)*(int *)((char *)*(int *)*(int *)((char *)t21 + 0x60) + 0x1c) + 0x2c);
                    *((int *)&mergedBound) = *(int *)((char *)*(int *)((char *)*(int *)*(int *)((char *)t21 + 0x60) + 0x1c) + 0x10);
                    *(int *)((char *)&mergedBound + 0x4) = t27;
                    *(int *)((char *)&mergedBound + 0x8) = t28;
                    *(int *)((char *)&mergedBound + 0xc) = t29;
                    *(int *)((char *)&mergedBound + 0x10) = t30;
                    *(int *)((char *)&mergedBound + 0x14) = t31;
                    *(int *)((char *)&mergedBound + 0x18) = t32;
                    *(int *)((char *)&mergedBound + 0x1c) = t33;
                    if (t22 > 1) {
                        int v7 = 4;
                        for (int i34 = 0; i34 < t26; i34++) {
                            int t35 = *(int *)((char *)*(int *)((char *)*(int *)((char *)t21 + 0x60) + v7) + 0x1c);
                            if (*(float *)((char *)t35 + 0x10) < mergedBound.lower.data.x) {
                                mergedBound.lower.data.x = *(float *)((char *)t35 + 0x10);
                            }
                            if (*(float *)((char *)t35 + 0x14) < mergedBound.lower.data.y) {
                                mergedBound.lower.data.y = *(float *)((char *)t35 + 0x14);
                            }
                            if (*(float *)((char *)t35 + 0x18) < mergedBound.lower.data.z) {
                                mergedBound.lower.data.z = *(float *)((char *)t35 + 0x18);
                            }
                            if (*(float *)((char *)t35 + 0x20) > mergedBound.upper.data.x) {
                                mergedBound.upper.data.x = *(float *)((char *)t35 + 0x20);
                            }
                            if (*(float *)((char *)t35 + 0x24) > mergedBound.upper.data.y) {
                                mergedBound.upper.data.y = *(float *)((char *)t35 + 0x24);
                            }
                            if (*(float *)((char *)t35 + 0x28) > mergedBound.upper.data.z) {
                                mergedBound.upper.data.z = *(float *)((char *)t35 + 0x28);
                            }
                            v7 += 4;
                        }
                    }
                    float t36 = mergedBound.upper.data.z;
                    float t37 = mergedBound.upper.data.y;
                    float t38 = mergedBound.lower.data.x;
                    float t39 = mergedBound.upper.data.x;
                    float t40 = 0.5f * (mergedBound.lower.data.z + t36);
                    float t41 = 0.5f * (mergedBound.lower.data.y + t37);
                    tmp1.z = t40;
                    float t42 = t36 - t40;
                    float t43 = t38 + t39;
                    tmp1.y = t41;
                    float t44 = t37 - t41;
                    extent.z = t42;
                    float t45 = 0.5f * t43;
                    extent.y = t44;
                    tmp1.x = t45;
                    extent.x = t39 - t45;
                    float v8;
                    if (t44 > t42) {
                        v8 = t44;
                    } else {
                        v8 = t42;
                    }
                    float t46 = extent.x;
                    float v10;
                    if (t46 > v8) {
                        v10 = t46;
                    } else {
                        float v9;
                        if (extent.y > extent.z) {
                            v9 = extent.y;
                        } else {
                            v9 = extent.z;
                        }
                        v10 = v9;
                    }
                    float t47 = tmp1.x;
                    float t48 = tmp1.y;
                    float t49 = tmp1.z;
                    *(unsigned char *)bound = 1;
                    *(float *)((char *)bound + 0x4) = t47;
                    *(float *)((char *)bound + 0x8) = t48;
                    *(float *)((char *)bound + 0xc) = t49;
                    *(float *)((char *)bound + 0x10) = v10;
                }
            } else {
                *(unsigned char *)bound = 1;
                *(float *)((char *)bound + 0x4) = 0.0f;
                *(float *)((char *)bound + 0x8) = 0.0f;
                *(float *)((char *)bound + 0xc) = 0.0f;
                *(float *)((char *)bound + 0x10) = 0.5f;
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80019430, size 0x7C, line 798. Compiles, but does not match the original code.
void xBoundGetCenter(const xBound *a0, xVec3 *a1) {
    if ((int)a0->type != 1) {
        if ((int)a0->type != 2 && (int)a0->type != 4) {
            if ((int)a0->type != 3) {
                return;
            } else {
                *a1 = a0->sph.center;
                return;
            }
        } else {
            *a1 = a0->sph.center;
            return;
        }
    } else {
        *a1 = a0->sph.center;
        return;
    }
}
#endif
