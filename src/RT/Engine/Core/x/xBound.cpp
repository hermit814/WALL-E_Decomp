#ifdef NON_MATCHING
// 0x800183D0, size 0x120, line 22. Compiles, but does not match the original code.
void xBoundUpdate(xBound *a0) {
    if (a0->type == 2) {
        a0->sph.center.x = (a0->box.box.lower.x + a0->sph.r) * 0.5f;
        a0->sph.center.y = (a0->box.box.lower.y + a0->box.box.upper.y) * 0.5f;
        a0->sph.center.z = (a0->box.box.lower.z + a0->box.box.upper.z) * 0.5f;
        return;
    }
    if (a0->type != 4) {
        return;
    }
    a0->sph.center.x = (a0->box.box.lower.x + a0->sph.r) * 0.5f;
    a0->sph.center.y = (a0->box.box.lower.y + a0->box.box.upper.y) * 0.5f;
    a0->sph.center.z = (a0->box.box.lower.z + a0->box.box.upper.z) * 0.5f;
    float t1 = a0->mat->at.x * ((a0->box.box.lower.z + a0->box.box.upper.z) * 0.5f) + (a0->mat->right.x * ((a0->box.box.lower.x + a0->sph.r) * 0.5f) + a0->mat->up.x * ((a0->box.box.lower.y + a0->box.box.upper.y) * 0.5f));
    float t2 = a0->mat->at.y * ((a0->box.box.lower.z + a0->box.box.upper.z) * 0.5f) + (a0->mat->right.y * ((a0->box.box.lower.x + a0->sph.r) * 0.5f) + a0->mat->up.y * ((a0->box.box.lower.y + a0->box.box.upper.y) * 0.5f));
    float t3 = a0->mat->at.z * ((a0->box.box.lower.z + a0->box.box.upper.z) * 0.5f) + (a0->mat->right.z * ((a0->box.box.lower.x + a0->sph.r) * 0.5f) + a0->mat->up.z * ((a0->box.box.lower.y + a0->box.box.upper.y) * 0.5f));
    a0->sph.center.x = t1;
    a0->sph.center.y = t2;
    a0->sph.center.z = t3;
    a0->sph.center.x = t1 + a0->mat->pos.x;
    a0->sph.center.y = t2 + a0->mat->pos.y;
    a0->sph.center.z = t3 + a0->mat->pos.z;
}
#endif

#ifdef NON_MATCHING
// 0x80018560, size 0x31C, line 64. Compiles, but does not match the original code.
void xBoundGetBox(xBox &a0, const xBound *a1) {
    float t24;
    float t23;
    float t21;
    float t20;
    float t18;
    float t19;
    float t15;
    unsigned char t1;
    float t5;
    float t9;
    float t33;
    float t4;
    float t12;
    float t35;
    float t3;
    float t16;
    float t28;
    float t34;
    float t2;
    float t14;
    float t29;
    float t32;
    xMat4x3 *t10;
    float t27;
    float t31;
    float t8;
    float t30;
    float t7;
    float t22;
    float t6;
    float t17;
    float t13;
    float t26;
    float t25;
    float t11;
    float n1;
    float n3;
    float n2;
    float n6;
    float n5;
    float n4;
    float n7;
    float n8;
    float n9;
    float n11;
    float n10;
    float n12;
    float n13;
    float n14;
    float n18;
    float n15;
    float n17;
    float n16;
    t1 = a1->type;
    if ((int)t1 == 1) {
        t2 = a1->sph.center.z;
        t3 = a1->sph.r;
        t4 = a1->sph.center.y;
        t5 = a1->sph.center.x;
        n1 = t2 + t3;
        n3 = t4 + t3;
        n2 = t5 + t3;
        n6 = t2 - t3;
        n5 = t4 - t3;
        n4 = t5 - t3;
        a0.upper.z = n1;
        a0.upper.x = n2;
        a0.upper.y = n3;
        a0.lower.x = n4;
        a0.lower.y = n5;
        a0.lower.z = n6;
    } else {
        if ((int)t1 == 2) {
            a0 = a1->box.box;
        } else {
            if ((int)t1 == 4) {
                t6 = a1->sph.r;
                t7 = a1->box.box.upper.y;
                t8 = a1->box.box.upper.z;
                t9 = 0.5f * (a1->box.box.lower.x + t6);
                t10 = a1->mat;
                t11 = 0.5f * (a1->box.box.lower.y + t7);
                t12 = t10->up.x;
                t13 = t10->up.y;
                t14 = t6 - t9;
                t15 = 0.5f * (a1->box.box.lower.z + t8);
                t16 = t7 - t11;
                t17 = t10->up.z;
                t18 = t10->right.y;
                t19 = t10->right.x;
                t20 = t10->right.z;
                t21 = t10->at.x;
                t22 = t8 - t15;
                t23 = t10->at.y;
                t24 = t10->at.z;
                t25 = t21 * t15 + (t19 * t9 + t12 * t11) + t10->pos.x;
                t26 = t23 * t15 + (t18 * t9 + t13 * t11) + t10->pos.y;
                t27 = t24 * t15 + (t20 * t9 + t17 * t11) + t10->pos.z;
                t28 = fabsf(t19 * t14) + fabsf(t12 * t16) + fabsf(t21 * t22);
                t29 = fabsf(t18 * t14) + fabsf(t13 * t16) + fabsf(t23 * t22);
                n7 = t25 - t28;
                n8 = t25 + t28;
                n9 = t26 - t29;
                n11 = t26 + t29;
                n10 = t27 - (fabsf(t20 * t14) + fabsf(t17 * t16) + fabsf(t24 * t22));
                n12 = t27 + (fabsf(t20 * t14) + fabsf(t17 * t16) + fabsf(t24 * t22));
                a0.lower.x = n7;
                t30 = fabsf(t20 * t14) + fabsf(t17 * t16) + fabsf(t24 * t22);
                a0.upper.x = n8;
                a0.lower.y = n9;
                a0.lower.z = n10;
                a0.upper.y = n11;
                a0.upper.z = n12;
            } else {
                if ((int)t1 == 3) {
                    t31 = a1->sph.center.z;
                    t32 = a1->sph.r;
                    t33 = a1->sph.center.x;
                    t34 = a1->sph.center.y;
                    t35 = a1->box.box.upper.y;
                    n13 = t31 + t32;
                    n14 = t33 + t32;
                    n18 = t31 - t32;
                    n15 = t34 + t35;
                    n17 = t34 - t35;
                    n16 = t33 - t32;
                    a0.upper.z = n13;
                    a0.upper.x = n14;
                    a0.upper.y = n15;
                    a0.lower.x = n16;
                    a0.lower.y = n17;
                    a0.lower.z = n18;
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80018880, size 0x24C, line 204. Compiles, but does not match the original code.
void xBoundGetSphere(xSphere &o, const xBound &bound) {
    switch (bound.type) {
    case 1:
        xVec3Copy((xVec3 *)&o, (const xVec3 *)&bound.sph);
        o.r = bound.sph.r;
        break;
    case 2:
        xVec3Copy((xVec3 *)&o, (const xVec3 *)&bound.sph);
        v3dist(o.r, (xVec3 *)&bound.sph.r, (xVec3 *)&bound.sph);
        break;
    case 4: {
        xMat4x3 *mat = bound.mat;
        xVec3 v;
        v.y = 0.5f * (bound.box.box.upper.y - bound.box.box.lower.y);
        v.x = 0.5f * (bound.sph.r - bound.box.box.lower.x);
        v.z = 0.5f * (bound.box.box.upper.z - bound.box.box.lower.z);
        float r2 = 0.5f * (bound.box.box.upper.z - bound.box.box.lower.z) * (0.5f * (bound.box.box.upper.z - bound.box.box.lower.z)) * mat->at.dot(mat->at) + (0.5f * (bound.sph.r - bound.box.box.lower.x) * (0.5f * (bound.sph.r - bound.box.box.lower.x)) * ((xVec3 *)mat)->dot(*(const xVec3 *)mat) + 0.5f * (bound.box.box.upper.y - bound.box.box.lower.y) * (0.5f * (bound.box.box.upper.y - bound.box.box.lower.y)) * mat->up.dot(mat->up));
        o.r = Math::sqrt(r2);
        xVec3Copy((xVec3 *)&o, (const xVec3 *)&bound.sph);
        break;
    }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80018AD0, size 0x490, line 296. Compiles, but does not match the original code.
void xBoundBoxFromNGModel(xBound &bound, const xModelInstance *model) {
    World::ModelPrototypeEntity *proto = 0;
    if (model->modelProto) {
        proto = model->modelProto;
    } else if (model->ngModelArt) {
        proto = model->ngModelArt->protoEnt;
    } else {
        World::ModelInstanceAsset *t1 = model->modelInstanceAsset;
        if (t1) {
            Overseer::ScadMgr *t2 = Overseer::GetScadManager();
            proto = (World::ModelPrototypeEntity *)t2->FindEntity(t1->modelPrototypeID)->entity;
        }
    }
    if (!proto) {
        xVec3 lower = { -0.5f, -0.5f, -0.5f };
        xVec3 upper;
        float t3 = 0.5f * (upper.x + lower.x);
        float t4 = lower.z;
        float t5 = upper.y + lower.y;
        float t6 = upper.z;
        bound.type = 2;
        bound.box.box.lower = lower;
        bound.box.box.upper = upper;
        bound.sph.center.x = t3;
        bound.sph.center.y = 0.5f * t5;
        bound.sph.center.z = 0.5f * (t6 + t4);
        return;
    }
    if (proto->collmeshBlob) {
        xVec3 lower_2;
        xVec3 upper_2;
        lower_2.x = proto->collmeshBlob->triMesh.AABBCenter[0] - proto->collmeshBlob->triMesh.AABBExtents[0];
        float t7 = proto->collmeshBlob->triMesh.AABBCenter[1] - proto->collmeshBlob->triMesh.AABBExtents[1];
        lower_2.y = t7;
        float t8 = proto->collmeshBlob->triMesh.AABBCenter[2] - proto->collmeshBlob->triMesh.AABBExtents[2];
        lower_2.z = t8;
        float t9 = proto->collmeshBlob->triMesh.AABBCenter[0] + proto->collmeshBlob->triMesh.AABBExtents[0];
        upper_2.x = t9;
        float t10 = proto->collmeshBlob->triMesh.AABBCenter[1] + proto->collmeshBlob->triMesh.AABBExtents[1];
        upper_2.y = t10;
        float t11 = proto->collmeshBlob->triMesh.AABBCenter[2] + proto->collmeshBlob->triMesh.AABBExtents[2];
        upper_2.z = t11;
        float t12 = t9 + (proto->collmeshBlob->triMesh.AABBCenter[0] - proto->collmeshBlob->triMesh.AABBExtents[0]);
        bound.type = 2;
        bound.box.box.lower = lower_2;
        bound.box.box.upper = upper_2;
        bound.sph.center.x = 0.5f * t12;
        bound.sph.center.y = 0.5f * (t10 + t7);
        bound.sph.center.z = 0.5f * (t11 + t8);
        return;
    }
    if (model->ngModelArt) {
        unsigned int numberOfRenderables = model->ngModelArt->model.renderableCount;
        if (!numberOfRenderables) {
            xVec3 lower_3 = { -0.5f, -0.5f, -0.5f };
            xVec3 upper_3;
            float t13 = 0.5f * (upper_3.x + lower_3.x);
            float t14 = lower_3.z;
            float t15 = upper_3.y + lower_3.y;
            float t16 = upper_3.z;
            bound.type = 2;
            bound.box.box.lower = lower_3;
            bound.box.box.upper = upper_3;
            bound.sph.center.x = t13;
            bound.sph.center.y = 0.5f * t15;
            bound.sph.center.z = 0.5f * (t16 + t14);
            return;
        }
        Graphics::BroadBound mergedBound;
        mergedBound = (*((const World::ModelInstanceArticle *)model->ngModelArt)->model.renderables)->geom->bbound;
        unsigned int i;
        for (i = 0; i < numberOfRenderables - 1; i++) {
            int t17 = *(int *)((char *)*(int *)((char *)model->ngModelArt->model.renderables + (i * 4 + 4)) + 0x1c);
            if (*(float *)((char *)t17 + 0x10) < mergedBound.lower.data.x) {
                mergedBound.lower.data.x = *(float *)((char *)t17 + 0x10);
            }
            if (*(float *)((char *)t17 + 0x14) < mergedBound.lower.data.y) {
                mergedBound.lower.data.y = *(float *)((char *)t17 + 0x14);
            }
            if (*(float *)((char *)t17 + 0x18) < mergedBound.lower.data.z) {
                mergedBound.lower.data.z = *(float *)((char *)t17 + 0x18);
            }
            if (*(float *)((char *)t17 + 0x20) > mergedBound.upper.data.x) {
                mergedBound.upper.data.x = *(float *)((char *)t17 + 0x20);
            }
            if (*(float *)((char *)t17 + 0x24) > mergedBound.upper.data.y) {
                mergedBound.upper.data.y = *(float *)((char *)t17 + 0x24);
            }
            if (*(float *)((char *)t17 + 0x28) > mergedBound.upper.data.z) {
                mergedBound.upper.data.z = *(float *)((char *)t17 + 0x28);
            }
        }
        xVec3 lowerOG;
        xVec3 upperOG;
        lowerOG.x = mergedBound.lower.data.x;
        lowerOG.y = mergedBound.lower.data.y;
        lowerOG.z = mergedBound.lower.data.z;
        upperOG.x = mergedBound.upper.data.x;
        upperOG.y = mergedBound.upper.data.y;
        upperOG.z = mergedBound.upper.data.z;
        float t18 = 0.5f * (mergedBound.upper.data.y + mergedBound.lower.data.y);
        float t19 = 0.5f * (mergedBound.upper.data.z + mergedBound.lower.data.z);
        float t20 = 0.5f * (mergedBound.upper.data.x + mergedBound.lower.data.x);
        bound.type = 2;
        bound.box.box.lower = lowerOG;
        bound.box.box.upper = upperOG;
        bound.sph.center.x = t20;
        bound.sph.center.y = t18;
        bound.sph.center.z = t19;
        return;
    }
    xVec3 lower_5 = { -0.5f, -0.5f, -0.5f };
    xVec3 upper_5;
    float t21 = 0.5f * (upper_5.x + lower_5.x);
    float t22 = lower_5.z;
    float t23 = upper_5.y + lower_5.y;
    float t24 = upper_5.z;
    bound.type = 2;
    bound.box.box.lower = lower_5;
    bound.box.box.upper = upper_5;
    bound.sph.center.x = t21;
    bound.sph.center.y = 0.5f * t23;
    bound.sph.center.z = 0.5f * (t24 + t22);
}
#endif

#ifdef NON_MATCHING
// 0x80018F70, size 0x3EC, line 598. Compiles, but does not match the original code.
void xBoundSphereFromNGModel(xBound *bound, const xModelInstance *model) {
    World::ModelPrototypeEntity *proto = 0;
    if (model->modelProto) {
        proto = model->modelProto;
    } else if (model->ngModelArt) {
        proto = model->ngModelArt->protoEnt;
    } else {
        World::ModelInstanceAsset *t1 = model->modelInstanceAsset;
        if (t1) {
            Overseer::ScadMgr *t2 = Overseer::GetScadManager();
            proto = (World::ModelPrototypeEntity *)t2->FindEntity(t1->modelPrototypeID)->entity;
        }
    }
    if (!proto) {
        xVec3 center;
        center.x = 0.0f;
        center.y = 0.0f;
        center.z = 0.0f;
        bound->type = 1;
        bound->sph.center = center;
        bound->sph.r = 0.5f;
        return;
    }
    if (proto->collmeshBlob) {
        float t3 = proto->collmeshBlob->triMesh.AABBCenter[2];
        float t4 = proto->collmeshBlob->triMesh.AABBCenter[1];
        xVec3 center_2;
        center_2.x = proto->collmeshBlob->triMesh.AABBCenter[0];
        center_2.y = t4;
        center_2.z = t3;
        float t5 = proto->collmeshBlob->triMesh.AABBExtents[0] * proto->collmeshBlob->triMesh.AABBExtents[0] + proto->collmeshBlob->triMesh.AABBExtents[1] * proto->collmeshBlob->triMesh.AABBExtents[1];
        float t6 = proto->collmeshBlob->triMesh.AABBExtents[2];
        float r2 = t6 * t6 + t5;
        bound->type = 1;
        bound->sph.center = center_2;
        bound->sph.r = r2 * xrsqrt(r2);
        return;
    }
    if (model->ngModelArt) {
        unsigned int numberOfRenderables = model->ngModelArt->model.renderableCount;
        if (!numberOfRenderables) {
            xVec3 center_3;
            center_3.x = 0.0f;
            center_3.y = 0.0f;
            center_3.z = 0.0f;
            bound->type = 1;
            bound->sph.center = center_3;
            bound->sph.r = 0.5f;
            return;
        }
        Graphics::BroadBound mergedBound;
        mergedBound = (*((const World::ModelInstanceArticle *)model->ngModelArt)->model.renderables)->geom->bbound;
        unsigned int i;
        for (i = 0; i < numberOfRenderables - 1; i++) {
            int t7 = *(int *)((char *)*(int *)((char *)model->ngModelArt->model.renderables + (i * 4 + 4)) + 0x1c);
            if (*(float *)((char *)t7 + 0x10) < mergedBound.lower.data.x) {
                mergedBound.lower.data.x = *(float *)((char *)t7 + 0x10);
            }
            if (*(float *)((char *)t7 + 0x14) < mergedBound.lower.data.y) {
                mergedBound.lower.data.y = *(float *)((char *)t7 + 0x14);
            }
            if (*(float *)((char *)t7 + 0x18) < mergedBound.lower.data.z) {
                mergedBound.lower.data.z = *(float *)((char *)t7 + 0x18);
            }
            if (*(float *)((char *)t7 + 0x20) > mergedBound.upper.data.x) {
                mergedBound.upper.data.x = *(float *)((char *)t7 + 0x20);
            }
            if (*(float *)((char *)t7 + 0x24) > mergedBound.upper.data.y) {
                mergedBound.upper.data.y = *(float *)((char *)t7 + 0x24);
            }
            if (*(float *)((char *)t7 + 0x28) > mergedBound.upper.data.z) {
                mergedBound.upper.data.z = *(float *)((char *)t7 + 0x28);
            }
        }
        xVec3 center_4;
        xVec3 extent;
        center_4.x = 0.5f * (mergedBound.lower.data.x + mergedBound.upper.data.x);
        extent.x = mergedBound.upper.data.x - center_4.x;
        center_4.y = 0.5f * (mergedBound.lower.data.y + mergedBound.upper.data.y);
        extent.y = mergedBound.upper.data.y - center_4.y;
        center_4.z = 0.5f * (mergedBound.lower.data.z + mergedBound.upper.data.z);
        extent.z = mergedBound.upper.data.z - center_4.z;
        float v1;
        if (mergedBound.upper.data.y - center_4.y > extent.z) {
            v1 = extent.y;
        } else {
            v1 = extent.z;
        }
        float v2;
        if (extent.x > v1) {
            v2 = extent.x;
        } else {
            float r = extent.z;
            if (extent.y > r) {
                v2 = extent.y;
            } else {
                v2 = r;
            }
        }
        bound->type = 1;
        bound->sph.center = center_4;
        bound->sph.r = v2;
        return;
    }
    xVec3 center_5;
    center_5.x = 0.0f;
    center_5.y = 0.0f;
    center_5.z = 0.0f;
    bound->type = 1;
    bound->sph.center = center_5;
    bound->sph.r = 0.5f;
}
#endif

// 0x80019430, size 0x7C, line 798
void xBoundGetCenter(const xBound *a0, xVec3 *a1) {
    switch (a0->type) {
    default:
        return;
    case 1: {
        *a1 = a0->sph.center;
        return;
    }
    case 2:
    case 4: {
        *a1 = a0->sph.center;
        return;
    }
    case 3: {
        *a1 = a0->sph.center;
        return;
    }
    }
}
