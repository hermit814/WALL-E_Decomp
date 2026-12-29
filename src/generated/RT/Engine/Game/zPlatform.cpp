// 0x801671E0, size 0x4, line 163
void genericPlatRender(xEnt *a0) {
}

// 0x801671F0, size 0x18, line 172
void zPlatform_Init(void *a0, void *a1) {
    if (a0) {
        *(int *)((char *)a0 + 0x1c) = (int)__vt__9zPlatform;
    }
    zPlatform_Init((zPlatform *)a0, (xEntAsset *)a1);
}

// 0x80167210, size 0x208, line 178
void zPlatform_Init(zPlatform *plat, xEntAsset *asset) {
    xEntMotionAsset *ent_motion_asset = (xEntMotionAsset *)((char *)asset + 0x108);
    zEntInit(plat, asset, 0x49880000);
    plat->collisionOn = (unsigned int)(-(ent_motion_asset->ent_motion_flags & 128) & ~(ent_motion_asset->ent_motion_flags & 128)) >> 31;
    xOGEntityModelContext context;
    context.model = plat->model;
    World::xOGEntity::RegisterContext(&context, plat, asset->id);
    xModelInstance *t1 = plat->model;
    plat->bound.mat = &t1->Mat;
    if (t1->Anim) {
        plat->model->Anim->BoneCount = xModelGetBoneCount(t1);
    }
    plat->plat_asset = ent_motion_asset;
    plat->subType = ent_motion_asset->type;
    plat->linkArray = (LinkAsset *)((char *)asset + 0xfc);
    plat->update = zPlatform_Update;
    plat->move = zPlatform_Move;
    plat->eventFunc = zPlatformEventCB;
    plat->transl = zPlatformTranslate;
    plat->render = genericPlatRender;
    plat->am = 0;
    plat->bm = 0;
    plat->state = 0;
    plat->plat_flags = 0;
    plat->fmrt = 0;
    if (ent_motion_asset->ent_motion_flags & 2048) {
        plat->plat_flags = 0;
        plat->plat_flags |= 32;
    }
    plat->canLedgeGrab = (asset->flags >> 7) & 1;
    plat->elapsedTime = 0.0f;
    if (plat->subType == 5) {
        plat->fmrt = (zPlatFMRunTime *)xMemAlloc((Memory::GlobalHeapEnum)0, 512, 0, (eMemMgrTag)37);
    }
    xEntMotionInit(&plat->motion, plat, ent_motion_asset);
    xEntDriveInit(&plat->drv, plat);
    plat->drv.flags = 2;
    plat->destructible = 0;
    if (*(unsigned long long *)((char *)asset + 0x148) != 0 && plat->baseType == 0x49880000) {
        zDestructible_Init(*(unsigned long long *)((char *)asset + 0x148), plat->destructible, plat, (unsigned int)plat->asset->modelInstance.modelPrototypeID);
    }
    xEntReset(plat);
    plat->hasStoppedRotating = true;
    plat->hasReachedEnd = false;
    if (plat->destructible) {
        plat->collType = 2;
        plat->chkby |= 24;
    }
}

// 0x80167420, size 0x690, line 329
void zPlatform_Reset(zPlatform *plat, xScene *sc) {
    plat->baseFlags |= 1;
    if (plat->destructible) {
        if (plat->destructible->swapModel) {
            xOGEntityModelContext context;
            context.model = plat->storageModel;
            World::xOGEntity::RegisterContext(&context, plat, plat->asset->id);
            plat->flags |= 1;
            if (!(plat->baseFlags & 512)) {
                if (plat->model) {
                    xModelShow(plat->model);
                }
                if (plat->visUpdate) {
                    plat->visUpdate(plat);
                }
            }
            ((VObj_4_16_C6DC *)plat->worldEntity)->f16(0, *(unsigned int *)((char *)plat + 0x2c) >> 27 & 1);
        }
        zDestructible_Reset(plat->destructible, plat);
        if (plat->pRigidBody) {
            xHavok_SetCollisionFilterInfo(plat->pRigidBody, (E_HAVOK_COLLIDE_FILTER_LAYER)3);
        }
    }
    if (plat->model) {
        if (plat->hasModelStored) {
            plat->model = plat->storageModel;
            plat->hasModelStored = 0;
        }
        plat->bound.mat = &plat->model->Mat;
        if (!(*(unsigned int *)((char *)plat + 0x2c) >> 24 & 1)) {
            plat->flags |= 1;
            if (!(plat->baseFlags & 512)) {
                if (plat->model) {
                    xModelShow(plat->model);
                }
                if (plat->visUpdate) {
                    plat->visUpdate(plat);
                }
            }
        }
    }
    plat->num_updates = xrand_GenRandInt32() & 127;
    zEntReset(plat);
    xEntMotionReallyReset(&plat->motion, sc);
    xEntMotionReset(&plat->motion, sc);
    plat->plat_flags = 1;
    int i;
    switch (plat->subType) {
    case 2:
        plat->state = plat->motion.mech.state;
        break;
    case 5:
        {
            i = 17;
            int i1;
            for (i1 = 0; i1 < i; i1++) {
                plat->fmrt->flags = 0;
                plat->fmrt->tmrs[i1] = 0.0f;
                plat->fmrt->ttms[i1] = 0.0f;
                plat->fmrt->atms[i1] = 0.0f;
                plat->fmrt->dtms[i1] = 0.0f;
                plat->fmrt->vms[i1] = 0.0f;
                plat->fmrt->dss[i1] = 0.0f;
            }
            xModelInstance *t1 = plat->model;
            xMat3x3 normMat;
            xMat3x3Normalize(&normMat, &t1->Mat);
            xQuatFromMat(&plat->fmrt->startQuat, &normMat);
            xQuatNormalize(&plat->fmrt->startQuat, &plat->fmrt->startQuat);
            xQuatFromMat(&plat->fmrt->destQuat, &normMat);
            xQuatNormalize(&plat->fmrt->destQuat, &plat->fmrt->destQuat);
            break;
        }
    }
    if (plat->motion.type == 1) {
        plat->src = plat->motion.mp.src;
    }
    if (!(plat->plat_asset->ent_motion_flags & 128) && !plat->destructible) {
        if (plat->pRigidBody) {
            xHavok_SetCollisionFilterInfo(plat->pRigidBody, (E_HAVOK_COLLIDE_FILTER_LAYER)31);
        }
        plat->chkby = 0;
    } else {
        plat->collType = 2;
        plat->chkby |= 24;
    }
    plat->bupdate(plat, &plat->model->Mat.pos);
    plat->moving = 0;
    if (plat->plat_asset->ent_motion_flags & 2048) {
        plat->plat_flags |= 32;
    }
    ((VObj_4_20_E8EA *)plat->worldEntity)->f20(1);
}

#ifdef NON_MATCHING
// 0x80167AB0, size 0x20B4, line 516. Compiles, but does not match the original code.
void zPlatFM_Update(zPlatform *plat, xScene *a1, float dt) {
    static const unsigned int eventsFinishedTable[17] = { 0x87618597U, 0x98ef3be8U, 0xaa7cf239U, 0x881b0c38U, 0x99a8c289U, 0xab3678daU, 0xf08d55c6U, 0x21b0c17, 0x13a8c268, 0xf146dc67U, 0x2d492b8, 0x14624909, 0x9d1a2e28U, 0xb13e6748U, 0x10880a6c, 0x2215c0bd, 0x33a3770e };
    zPlatFMRunTime *fmrt = plat->fmrt;
    xMat4x3 *pmat = &plat->model->Mat;
    xMat3x3 platformRot;
    xVec3 platformScale;
    xVec3 platformLoc;
    xMat3x3 accumRot;
    xVec3 accumPos;
    xVec3 accumScale;
    xMat3x3GetScale(pmat, &platformScale);
    xMat3x3Normalize(&platformRot, (const xMat3x3 *)&pmat->right);
    platformLoc.assign(pmat->pos.x, pmat->pos.y, pmat->pos.z);
    xMat3x3GetScale(&plat->frame->accumRelMat, &accumScale);
    xEntFrame *t1 = plat->frame;
    xMat3x3Normalize(&accumRot, &t1->accumRelMat);
    int i;
    i = 0;
    accumPos.assign(plat->frame->accumRelMat.pos.x, plat->frame->accumRelMat.pos.y, plat->frame->accumRelMat.pos.z);
    float tm;
    for (; i < 17; i++) {
        if (fmrt->flags & (1 << i)) {
            xMat3x3 preR;
            xMat3x3 postR;
            tm = fmrt->tmrs[i];
            if (tm > 0.0f) {
                float t2 = fmrt->dtms[i];
                float t3 = fmrt->vms[i];
                float t4 = fmrt->ttms[i] - tm;
                if (tm > fmrt->atms[i]) {
                    if (fmrt->atms[i] > 0.0f) {
                        if (tm - dt < fmrt->atms[i]) {
                            if (t2 > 0.0f) {
                                if (tm - dt < t2) {
                                    if (tm - dt < 0.0f) {
                                        tm = 0.5f * t2 + (0.5f * (fmrt->ttms[i] - fmrt->atms[i] + t4) * (fmrt->ttms[i] - fmrt->atms[i] - t4) / (fmrt->ttms[i] - fmrt->atms[i]) + (fmrt->atms[i] - t2));
                                    } else {
                                        tm = 0.5f * (t2 + (tm - dt)) * (t2 - (tm - dt)) / t2 + (0.5f * (fmrt->ttms[i] - fmrt->atms[i] + t4) * (fmrt->ttms[i] - fmrt->atms[i] - t4) / (fmrt->ttms[i] - fmrt->atms[i]) + (fmrt->atms[i] - t2));
                                    }
                                } else {
                                    tm = 0.5f * (fmrt->ttms[i] - fmrt->atms[i] + t4) * (fmrt->ttms[i] - fmrt->atms[i] - t4) / (fmrt->ttms[i] - fmrt->atms[i]) + (fmrt->atms[i] - (tm - dt));
                                }
                            } else if (tm - dt < 0.0f) {
                                tm = 0.5f * (fmrt->ttms[i] - fmrt->atms[i] + t4) * (fmrt->ttms[i] - fmrt->atms[i] - t4) / (fmrt->ttms[i] - fmrt->atms[i]) + fmrt->atms[i];
                            } else {
                                tm = 0.5f * (fmrt->ttms[i] - fmrt->atms[i] + t4) * (fmrt->ttms[i] - fmrt->atms[i] - t4) / (fmrt->ttms[i] - fmrt->atms[i]) + (fmrt->atms[i] - (tm - dt));
                            }
                        } else {
                            tm = dt * (0.5f * dt + t4) / (fmrt->ttms[i] - fmrt->atms[i]);
                        }
                    } else if (tm - dt < 0.0f) {
                        tm = tm * (0.5f * tm + t4) / fmrt->ttms[i];
                    } else {
                        tm = dt * (0.5f * dt + t4) / fmrt->ttms[i];
                    }
                } else if (tm < t2) {
                    if (tm - dt < 0.0f) {
                        tm = 0.5f * tm * tm / t2;
                    } else {
                        tm = dt * (tm - 0.5f * dt) / t2;
                    }
                } else if (t2 > 0.0f) {
                    if (tm - dt < t2) {
                        if (tm - dt < 0.0f) {
                            tm = tm - t2 + 0.5f * t2;
                        } else {
                            tm = tm - t2 + 0.5f * (t2 + (tm - dt)) * (t2 - (tm - dt)) / t2;
                        }
                    } else {
                        tm = dt;
                    }
                } else {
                    tm = tm - dt < 0.0f ? tm : dt;
                }
                tm *= t3;
                fmrt->dss[i] = fmrt->dss[i] - tm;
                xModelInstance *t5 = plat->model;
                xEntFrame *t6 = plat->frame;
                xVec3 undoScale;
                switch (i) {
                case 0: {
                    float t7 = xinvsqrt(t5->Mat.right.dot(t5->Mat.right));
                    float t8 = t5->Mat.right.z;
                    float t9 = t5->Mat.right.x * t7;
                    float t10 = t5->Mat.right.y * t7;
                    undoScale.Scale(t5->Mat.right, t7);
                    platformLoc.assign(t9 * tm + platformLoc.x, t10 * tm + platformLoc.y, t8 * t7 * tm + platformLoc.z);
                    float t11 = xinvsqrt(t6->accumRelMat.right.dot(t6->accumRelMat.right));
                    float t12 = t6->accumRelMat.right.x * t11;
                    float t13 = t6->accumRelMat.right.y * t11;
                    float t14 = t6->accumRelMat.right.z * t11;
                    undoScale.Scale(t6->accumRelMat.right, t11);
                    accumPos.assign(t12 * tm + accumPos.x, t13 * tm + accumPos.y, t14 * tm + accumPos.z);
                    break;
                }
                case 1: {
                    float t15 = xinvsqrt(t5->Mat.up.dot(t5->Mat.up));
                    float t16 = t5->Mat.up.z;
                    float t17 = t5->Mat.up.x * t15;
                    float t18 = t5->Mat.up.y * t15;
                    undoScale.Scale(t5->Mat.up, t15);
                    platformLoc.assign(t17 * tm + platformLoc.x, t18 * tm + platformLoc.y, t16 * t15 * tm + platformLoc.z);
                    float t19 = xinvsqrt(t6->accumRelMat.up.dot(t6->accumRelMat.up));
                    float t20 = t6->accumRelMat.up.x * t19;
                    float t21 = t6->accumRelMat.up.y * t19;
                    float t22 = t6->accumRelMat.up.z * t19;
                    undoScale.Scale(t6->accumRelMat.up, t19);
                    accumPos.assign(t20 * tm + accumPos.x, t21 * tm + accumPos.y, t22 * tm + accumPos.z);
                    break;
                }
                case 2: {
                    float t23 = xinvsqrt(t5->Mat.at.dot(t5->Mat.at));
                    float t24 = t5->Mat.at.z;
                    float t25 = t5->Mat.at.x * t23;
                    float t26 = t5->Mat.at.y * t23;
                    undoScale.Scale(t5->Mat.at, t23);
                    platformLoc.assign(t25 * tm + platformLoc.x, t26 * tm + platformLoc.y, t24 * t23 * tm + platformLoc.z);
                    float t27 = xinvsqrt(t6->accumRelMat.at.dot(t6->accumRelMat.at));
                    float t28 = t6->accumRelMat.at.x * t27;
                    float t29 = t6->accumRelMat.at.y * t27;
                    float t30 = t6->accumRelMat.at.z * t27;
                    undoScale.Scale(t6->accumRelMat.at, t27);
                    accumPos.assign(t28 * tm + accumPos.x, t29 * tm + accumPos.y, t30 * tm + accumPos.z);
                    break;
                }
                case 3:
                    platformLoc.x += tm;
                    if (plat->driver) {
                        plat->driveInfo->driveMat.pos.x += tm;
                    } else {
                        accumPos.x += tm;
                    }
                    break;
                case 4:
                    platformLoc.y += tm;
                    if (plat->driver) {
                        plat->driveInfo->driveMat.pos.y += tm;
                    } else {
                        accumPos.y += tm;
                    }
                    break;
                case 5:
                    platformLoc.z += tm;
                    if (plat->driver) {
                        plat->driveInfo->driveMat.pos.z += tm;
                    } else {
                        accumPos.z += tm;
                    }
                    break;
                case 6:
                    xMat3x3RotX(&preR, tm);
                    xMat3x3Mul(&platformRot, &preR, &platformRot);
                    xMat3x3Mul(&accumRot, &preR, &accumRot);
                    break;
                case 7:
                    xMat3x3RotY(&preR, tm);
                    xMat3x3Mul(&platformRot, &preR, &platformRot);
                    xMat3x3Mul(&accumRot, &preR, &accumRot);
                    break;
                case 8:
                    xMat3x3RotZ(&preR, tm);
                    xMat3x3Mul(&platformRot, &preR, &platformRot);
                    xMat3x3Mul(&accumRot, &preR, &accumRot);
                    break;
                case 9:
                    xMat3x3RotX(&postR, tm);
                    xMat3x3Mul(&platformRot, &platformRot, &postR);
                    xMat3x3Mul(&accumRot, &accumRot, &postR);
                    break;
                case 10:
                    xMat3x3RotY(&postR, tm);
                    xMat3x3Mul(&platformRot, &platformRot, &postR);
                    xMat3x3Mul(&accumRot, &accumRot, &postR);
                    break;
                case 11:
                    xMat3x3RotZ(&postR, tm);
                    xMat3x3Mul(&platformRot, &platformRot, &postR);
                    xMat3x3Mul(&accumRot, &accumRot, &postR);
                    break;
                case 12: {
                    xQuat curQuat;
                    xQuatSlerp(&curQuat, &fmrt->destQuat, &fmrt->startQuat, fmrt->dss[i]);
                    xQuatNormalize(&curQuat, &curQuat);
                    xQuatToMat(&curQuat, &platformRot);
                    xQuatToMat(&curQuat, &accumRot);
                    break;
                }
                case 13: {
                    float t31 = (1.0f + fmrt->total_change[i] - fmrt->dss[i]) / (1.0f + fmrt->total_change[i] - fmrt->dss[i] - tm);
                    platformScale.Scale(t31);
                    accumScale.Scale(t31);
                    break;
                }
                case 14: {
                    float t32 = (1.0f + fmrt->total_change[i] - fmrt->dss[i]) / (1.0f + fmrt->total_change[i] - fmrt->dss[i] - tm);
                    platformScale.x *= t32;
                    accumScale.Scale(t32);
                    break;
                }
                case 15: {
                    float t33 = (1.0f + fmrt->total_change[i] - fmrt->dss[i]) / (1.0f + fmrt->total_change[i] - fmrt->dss[i] - tm);
                    platformScale.y *= t33;
                    accumScale.Scale(t33);
                    break;
                }
                case 16: {
                    float t34 = (1.0f + fmrt->total_change[i] - fmrt->dss[i]) / (1.0f + fmrt->total_change[i] - fmrt->dss[i] - tm);
                    platformScale.z *= t34;
                    accumScale.Scale(t34);
                    break;
                }
                }
            } else {
                switch (i) {
                case 0: {
                    float t35 = fmrt->total_change[i];
                    accumScale.AddScale(plat->model->Mat.right, t35);
                    platformLoc.AddScale(plat->model->Mat.right, t35);
                    break;
                }
                case 1: {
                    float t36 = fmrt->total_change[i];
                    platformLoc.AddScale(plat->model->Mat.up, t36);
                    accumPos.AddScale(plat->model->Mat.up, t36);
                    break;
                }
                case 2: {
                    float t37 = fmrt->total_change[i];
                    platformLoc.AddScale(plat->model->Mat.at, t37);
                    accumPos.AddScale(plat->model->Mat.at, t37);
                    break;
                }
                case 3: {
                    platformLoc.x += fmrt->total_change[i];
                    float t38 = accumPos.x + fmrt->total_change[i];
                    accumPos.x = t38;
                    break;
                }
                case 4: {
                    platformLoc.y += fmrt->total_change[i];
                    float t39 = accumPos.y + fmrt->total_change[i];
                    accumPos.y = t39;
                    break;
                }
                case 5: {
                    platformLoc.z += fmrt->total_change[i];
                    float t40 = accumPos.z + fmrt->total_change[i];
                    accumPos.z = t40;
                    break;
                }
                case 6:
                    xMat3x3RotX(&preR, fmrt->total_change[i]);
                    xMat3x3Mul(&platformRot, &preR, &platformRot);
                    xMat3x3Mul(&accumRot, &preR, &accumRot);
                    break;
                case 7:
                    xMat3x3RotY(&preR, fmrt->total_change[i]);
                    xMat3x3Mul(&platformRot, &preR, &platformRot);
                    xMat3x3Mul(&accumRot, &preR, &accumRot);
                    break;
                case 8:
                    xMat3x3RotZ(&preR, fmrt->total_change[i]);
                    xMat3x3Mul(&platformRot, &preR, &platformRot);
                    xMat3x3Mul(&accumRot, &preR, &accumRot);
                    break;
                case 9:
                    xMat3x3RotX(&postR, fmrt->total_change[i]);
                    xMat3x3Mul(&platformRot, &platformRot, &postR);
                    xMat3x3Mul(&accumRot, &accumRot, &postR);
                    break;
                case 10:
                    xMat3x3RotY(&postR, fmrt->total_change[i]);
                    xMat3x3Mul(&platformRot, &platformRot, &postR);
                    xMat3x3Mul(&accumRot, &accumRot, &postR);
                    break;
                case 11:
                    xMat3x3RotZ(&postR, fmrt->total_change[i]);
                    xMat3x3Mul(&platformRot, &platformRot, &postR);
                    xMat3x3Mul(&accumRot, &accumRot, &postR);
                    break;
                case 12: {
                    xQuat curQuat_2;
                    xQuatSlerp(&curQuat_2, &fmrt->destQuat, &fmrt->startQuat, 1.0f);
                    xQuatNormalize(&curQuat_2, &curQuat_2);
                    xQuatToMat(&curQuat_2, &platformRot);
                    xQuatToMat(&curQuat_2, &accumRot);
                    break;
                }
                case 13:
                    platformScale.Scale(1.0f + fmrt->total_change[i]);
                    accumScale.Scale(1.0f + fmrt->total_change[i]);
                    break;
                case 14:
                    platformScale.x *= 1.0f + fmrt->total_change[i];
                    accumScale.x *= 1.0f + fmrt->total_change[i];
                    break;
                case 15:
                    platformScale.y *= 1.0f + fmrt->total_change[i];
                    accumScale.y *= 1.0f + fmrt->total_change[i];
                    break;
                case 16:
                    platformScale.z *= 1.0f + fmrt->total_change[i];
                    accumScale.z *= 1.0f + fmrt->total_change[i];
                    break;
                }
            }
        }
    }
    xMat3x3ScaleC(pmat, platformScale.x, platformScale.y, platformScale.z);
    pmat->pos.assign(g_O3.x, g_O3.y, g_O3.z);
    xMat3x3Mul(pmat, pmat, &platformRot);
    pmat->pos.assign(platformLoc.x, platformLoc.y, platformLoc.z);
    float t41 = platformLoc.y;
    float t42 = platformLoc.z;
    xEntFrame *t43 = plat->frame;
    xMat3x3ScaleC(&t43->accumRelMat, accumScale.x, accumScale.y, accumScale.z);
    t43->accumRelMat.pos.assign(g_O3.x, g_O3.y, g_O3.z);
    xMat3x3Mul(&plat->frame->accumRelMat, &plat->frame->accumRelMat, &accumRot);
    plat->frame->accumRelMat.pos.assign(accumPos.x, accumPos.y, accumPos.z);
    float t44 = accumPos.y;
    float t45 = accumPos.z;
    bool finishedEvent = false;
    float tm_2;
    int v1;
    for (v1 = 0; v1 + 1 < 17; v1++) {
        if (fmrt->flags & (1 << v1)) {
            tm_2 = fmrt->tmrs[v1];
            if (tm_2 > 0.0f) {
                fmrt->tmrs[v1] = tm_2 - dt;
            }
            if (fmrt->tmrs[v1] <= 0.0f) {
                finishedEvent = true;
                fmrt->tmrs[v1] = 0.0f;
                fmrt->flags &= ~(1 << v1);
                fmrt->ttms[v1] = 0.0f;
                fmrt->atms[v1] = 0.0f;
                fmrt->dtms[v1] = 0.0f;
                fmrt->vms[v1] = 0.0f;
                fmrt->dss[v1] = 0.0f;
                unsigned int t46 = eventsFinishedTable[v1];
                zEntEvent(plat, plat, t46);
            }
        }
    }
    if (finishedEvent) {
        float rts = pmat->right.y;
        float t47 = pmat->right.x;
        float t48 = pmat->right.z;
        float ups = pmat->up.y;
        float t49 = pmat->up.x;
        float t50 = pmat->up.z;
        float t51 = pmat->at.dot(pmat->at);
        float ats = xrsqrt(t51);
        float t52 = t51 * ats;
        float t53 = pmat->pos.x;
        if (t53 < 0.0f) {
            pmat->pos.x = 0.01f * (float)(int)(t53 * 100.0f - 0.5f);
        } else {
            pmat->pos.x = 0.01f * (float)(int)(t53 * 100.0f + 0.5f);
        }
        float t54 = pmat->pos.y;
        if (t54 < 0.0f) {
            pmat->pos.y = 0.01f * (float)(int)(t54 * 100.0f - 0.5f);
        } else {
            pmat->pos.y = 0.01f * (float)(int)(t54 * 100.0f + 0.5f);
        }
        float t55 = pmat->pos.z;
        if (t55 < 0.0f) {
            pmat->pos.z = 0.01f * (float)(int)(t55 * 100.0f - 0.5f);
        } else {
            pmat->pos.z = 0.01f * (float)(int)(t55 * 100.0f + 0.5f);
        }
        float t56 = pmat->right.x;
        if (t56 < 0.0f) {
            pmat->right.x = 0.01f * (float)(int)(t56 * 100.0f - 0.5f);
        } else {
            pmat->right.x = 0.01f * (float)(int)(t56 * 100.0f + 0.5f);
        }
        float t57 = pmat->right.y;
        if (t57 < 0.0f) {
            pmat->right.y = 0.01f * (float)(int)(t57 * 100.0f - 0.5f);
        } else {
            pmat->right.y = 0.01f * (float)(int)(t57 * 100.0f + 0.5f);
        }
        float t58 = pmat->right.z;
        if (t58 < 0.0f) {
            pmat->right.z = 0.01f * (float)(int)(t58 * 100.0f - 0.5f);
        } else {
            pmat->right.z = 0.01f * (float)(int)(t58 * 100.0f + 0.5f);
        }
        float t59 = pmat->right.dot(pmat->right);
        if (fabsf(t59 - 1.0f) <= 1e-05f) {
            pmat->right.x = pmat->right.x;
        } else if (fabsf(t59) <= 1e-05f) {
            pmat->right.assign(0.0f, 1.0f, 0.0f);
        } else {
            pmat->right.normalize();
        }
        float t60 = pmat->up.x;
        if (t60 < 0.0f) {
            pmat->up.x = 0.01f * (float)(int)(t60 * 100.0f - 0.5f);
        } else {
            pmat->up.x = 0.01f * (float)(int)(t60 * 100.0f + 0.5f);
        }
        float t61 = pmat->up.y;
        if (t61 < 0.0f) {
            pmat->up.y = 0.01f * (float)(int)(t61 * 100.0f - 0.5f);
        } else {
            pmat->up.y = 0.01f * (float)(int)(t61 * 100.0f + 0.5f);
        }
        float t62 = pmat->up.z;
        if (t62 < 0.0f) {
            pmat->up.z = 0.01f * (float)(int)(t62 * 100.0f - 0.5f);
        } else {
            pmat->up.z = 0.01f * (float)(int)(t62 * 100.0f + 0.5f);
        }
        float t63 = pmat->up.dot(pmat->up);
        if (fabsf(t63 - 1.0f) <= 1e-05f) {
            pmat->up.x = pmat->up.x;
        } else if (fabsf(t63) <= 1e-05f) {
            pmat->up.assign(0.0f, 1.0f, 0.0f);
        } else {
            pmat->up.normalize();
        }
        float t64 = pmat->up.x;
        float rdotu = -pmat->right.dot(pmat->up);
        pmat->up.AddScale(pmat->right, rdotu);
        float t65 = pmat->right.y * rdotu + ((const xMat4x3 *)pmat)->up.y;
        float t66 = pmat->right.z * rdotu + ((const xMat4x3 *)pmat)->up.z;
        if (fabsf((float)t66 * (float)t66 + ((float)(pmat->right.x * rdotu + t64) * (float)(pmat->right.x * rdotu + t64) + (float)t65 * (float)t65) - 1.0f) <= 1e-05f) {
            pmat->up.x = (float)(pmat->right.x * rdotu + t64);
        } else if (fabsf((float)t66 * (float)t66 + ((float)(pmat->right.x * rdotu + t64) * (float)(pmat->right.x * rdotu + t64) + (float)t65 * (float)t65)) <= 1e-05f) {
            pmat->up.assign(0.0f, 1.0f, 0.0f);
        } else {
            pmat->up.Scale(xinvsqrt((float)t66 * (float)t66 + ((float)(pmat->right.x * rdotu + t64) * (float)(pmat->right.x * rdotu + t64) + (float)t65 * (float)t65)));
        }
        float t67 = pmat->right.x;
        pmat->right.Scale(Math::sqrt(t48 * t48 + (t47 * t47 + rts * rts)));
        float t68 = t67 * ((const xMat4x3 *)pmat)->up.y - ((const xMat4x3 *)pmat)->up.x * ((const xMat4x3 *)pmat)->right.y;
        float t69 = (((const xMat4x3 *)pmat)->right.y * ((const xMat4x3 *)pmat)->up.z - ((const xMat4x3 *)pmat)->up.y * ((const xMat4x3 *)pmat)->right.z) * t52;
        float t70 = (((const xMat4x3 *)pmat)->right.z * ((const xMat4x3 *)pmat)->up.x - ((const xMat4x3 *)pmat)->up.z * t67) * t52;
        pmat->up.Scale(Math::sqrt(t50 * t50 + (t49 * t49 + ups * ups)));
        pmat->at.assign(t69, t70, t68 * t52);
    }
}
#endif

#ifdef NON_MATCHING
// 0x80169B70, size 0xDE8, line 1098. Compiles, but does not match the original code.
void zPlatform_Update(xEnt *entplat, xScene *sc, float dt) {
    xEntUpdate(entplat, sc, dt);
    if (((zPlatform *)entplat)->destructible) {
        zDestructible_Update(entplat, ((zPlatform *)entplat)->destructible, sc, dt);
    }
    unsigned short state;
    int i;
    switch ((int)entplat->subType) {
    case 2: {
        state = (unsigned short)((zPlatform *)entplat)->motion.mech.state;
        if (state != ((zPlatform *)entplat)->state) {
            xEntMotionAsset *t1 = ((zPlatform *)entplat)->motion.asset;
            if (state == 2) {
                zEntEvent(entplat, 0x26e73755);
            }
            if (((zPlatform *)entplat)->state == 2) {
                zEntEvent(entplat, 0x1b6d6b98);
            } else if (state != 7) {
                if (!(t1->mech.flags & 2)) {
                    switch (state) {
                    case 0:
                    case 1:
                        zEntEvent(entplat, 0x870bb3a3);
                        break;
                    default:
                        if (state == 6) {
                            zEntEvent(entplat, 0x26e73755);
                        }
                        break;
                    }
                } else if (state == 6) {
                    zEntEvent(entplat, 0x26e73755);
                }
            } else {
                zEntEvent(entplat, 0x870bb3a3);
            }
            ((zPlatform *)entplat)->state = state;
        }
        break;
    }
    case 3: {
        if (!((((zPlatform *)entplat)->motion.ent_motion_flags >> 2) & 1)) {
            i = 0;
            xEnt *p;
            float speed;
            float v3;
            xMat4x3 *v4;
            for (; i < xglobals->players.numPlayers; i++) {
                if (entplat == xglobals->players.playerArray[i]->drv.oldDriver || entplat == xglobals->players.playerArray[i]->drv.driver) {
                    if (entplat == xglobals->players.playerArray[i]->drv.driver) {
                        v3 = xglobals->players.playerArray[i]->drv.influenceOfDriver;
                    } else {
                        v3 = xglobals->players.playerArray[i]->drv.influenceOfOldDriver;
                    }
                    p = xglobals->players.playerArray[i]->drv.driven;
                    switch ((unsigned int)((const zPlatform *)((zPlatform *)entplat))->plat_asset->spl.spline_id) {
                    case 0:
                    case 1: {
                        v4 = &entplat->model->Mat;
                        break;
                    }
                    default: {
                        v4 = (xMat4x3 *)&entplat->model->Mat.at;
                        break;
                    }
                    }
                    speed = dt * (v3 * ((zPlatform *)entplat)->plat_asset->cb.speed);
                    switch ((unsigned int)((zPlatform *)entplat)->plat_asset->spl.spline_id) {
                    case 1:
                    case 3:
                        speed *= -1.0f;
                        break;
                    }
                    if (((zPlatform *)entplat)->motion.mech.original_bound.type) {
                        speed *= -1.0f;
                    }
                    xEntFrame *t2 = p->frame;
                    t2->dpos.Scale(v4->right, speed);
                    xEntFrame *t3 = p->frame;
                    xModelInstance *t4 = p->model;
                    t4->Mat.pos.Add(t3->dpos);
                }
            }
        }
        break;
    }
    case 4: {
        i = 0;
        float dtilt;
        float s_2;
        xEnt *p_2;
        float cangle;
        float dangle;
        float mangle;
        float tangle;
        state = 0;
        for (; i < xglobals->players.numPlayers; i++) {
            zPlayer *t5 = xglobals->players.playerArray[i];
            if (entplat != t5->drv.oldDriver && entplat != t5->drv.driver) {
                if (entplat->frame->rot.axis.z != entplat->asset->ang.z + ((zPlatform *)entplat)->plat_asset->cb.speed) {
                    if (entplat->frame->rot.axis.z < entplat->asset->ang.z + ((zPlatform *)entplat)->plat_asset->cb.speed) {
                        dtilt = xmin(fabsf(0.017453292f * ((zPlatform *)entplat)->plat_asset->spl.speed * dt), entplat->asset->ang.z + ((zPlatform *)entplat)->plat_asset->cb.speed - entplat->frame->rot.axis.z);
                    } else {
                        if (!(entplat->frame->rot.axis.z > entplat->asset->ang.z + ((zPlatform *)entplat)->plat_asset->cb.speed)) {
                            ;
                        } else {
                            dangle = xmax(-(fabsf(0.017453292f * ((zPlatform *)entplat)->plat_asset->spl.speed * dt)), entplat->asset->ang.z + ((zPlatform *)entplat)->plat_asset->cb.speed - entplat->frame->rot.axis.z);
                        }
                        dtilt = dangle;
                    }
                    xVec3 framerot;
                    xMat3x3GetEuler(&entplat->model->Mat, &framerot);
                    entplat->frame->rot.axis.x = framerot.x;
                    entplat->frame->rot.axis.y = framerot.y;
                    entplat->frame->rot.axis.z += dtilt;
                    xMat3x3Euler(&entplat->model->Mat, entplat->frame->rot.axis.x, entplat->frame->rot.axis.y, entplat->frame->rot.axis.z);
                    xEntAsset *t6 = entplat->asset;
                    xModelInstance *t7 = entplat->model;
                    float t8 = t6->scale.x;
                    t7->Mat.right.Scale(t8);
                    xModelInstance *t9 = entplat->model;
                    float t10 = t6->scale.y;
                    t9->Mat.up.Scale(t10);
                    xModelInstance *t11 = entplat->model;
                    float t12 = t6->scale.z;
                    t11->Mat.at.Scale(t12);
                    ((zPlatform *)entplat)->hasStoppedRotating = state;
                } else {
                    ((zPlatform *)entplat)->hasStoppedRotating = true;
                }
            } else {
                if (entplat == t5->drv.driver) {
                    s_2 = t5->drv.influenceOfDriver;
                } else {
                    s_2 = t5->drv.influenceOfOldDriver;
                }
                p_2 = t5->drv.driven;
                float t13 = p_2->frame->mat.pos.x - entplat->model->Mat.pos.x;
                float t14 = p_2->frame->mat.pos.z - entplat->model->Mat.pos.z;
                float t15 = entplat->model->Mat.up.x;
                float t16 = entplat->model->Mat.up.y * (p_2->frame->mat.pos.y - entplat->model->Mat.pos.y);
                float t17 = entplat->model->Mat.at.x;
                float t18 = entplat->model->Mat.at.y * (p_2->frame->mat.pos.y - entplat->model->Mat.pos.y);
                float t19 = (entplat->model->Mat.right.z * t14 + (entplat->model->Mat.right.x * t13 + entplat->model->Mat.right.y * (p_2->frame->mat.pos.y - entplat->model->Mat.pos.y))) / entplat->model->Mat.right.dot(entplat->model->Mat.right);
                xVec3 lpos;
                lpos.x = t13;
                float t20 = entplat->model->Mat.up.z;
                float t21 = entplat->model->Mat.at.z;
                float t22 = ((zPlatform *)entplat)->plat_asset->spl.speed;
                float t23 = ((zPlatform *)entplat)->plat_asset->teet.maxtilt;
                lpos.assign(t19, (t20 * t14 + (t15 * t13 + t16)) / entplat->model->Mat.up.dot(entplat->model->Mat.up), (t21 * t14 + (t17 * t13 + t18)) / entplat->model->Mat.at.dot(entplat->model->Mat.at));
                float t24 = (t20 * t14 + (t15 * t13 + t16)) / entplat->model->Mat.up.dot(entplat->model->Mat.up);
                float t25 = (t21 * t14 + (t17 * t13 + t18)) / entplat->model->Mat.at.dot(entplat->model->Mat.at);
                cangle = entplat->frame->rot.axis.z;
                dangle = dt * (t19 * (-s_2 * (0.017453292f * t22)));
                mangle = fabsf(t23);
                tangle = dangle + cangle;
                tangle = fabsf(tangle) - mangle;
                if (tangle > 0.0f) {
                    if (dangle < 0.0f) {
                        dangle += tangle;
                    } else if (dangle > 0.0f) {
                        dangle -= tangle;
                    }
                }
                if (fabsf(cangle) >= mangle && !((zPlatform *)entplat)->hasReachedEnd) {
                    ((zPlatform *)entplat)->hasReachedEnd = true;
                }
                if (fabsf(dangle) > 0.0005f) {
                    ((zPlatform *)entplat)->hasStoppedRotating = state;
                    ((zPlatform *)entplat)->hasReachedEnd = state;
                } else {
                    ((zPlatform *)entplat)->hasStoppedRotating = true;
                }
                xVec3 framerot_2;
                xMat3x3GetEuler(&entplat->model->Mat, &framerot_2);
                entplat->frame->rot.axis.x = framerot_2.x;
                entplat->frame->rot.axis.y = framerot_2.y;
                entplat->frame->rot.axis.z += dangle;
                xMat3x3Euler(&entplat->model->Mat, entplat->frame->rot.axis.x, entplat->frame->rot.axis.y, entplat->frame->rot.axis.z);
                xEntAsset *t26 = entplat->asset;
                xModelInstance *t27 = entplat->model;
                float t28 = t26->scale.x;
                t27->Mat.right.Scale(t28);
                xModelInstance *t29 = entplat->model;
                float t30 = t26->scale.y;
                t29->Mat.up.Scale(t30);
                xModelInstance *t31 = entplat->model;
                float t32 = t26->scale.z;
                t31->Mat.at.Scale(t32);
            }
        }
        break;
    }
    case 5:
        if (!(((zPlatform *)entplat)->plat_flags & 2)) {
            zPlatFM_Update((zPlatform *)entplat, sc, dt);
        }
        break;
    }
    if (((zPlatform *)entplat)->motion.type == 1) {
        xMovePoint *src = ((zPlatform *)entplat)->motion.mp.src;
        if (src != ((zPlatform *)entplat)->src) {
            zEntEvent(entplat, src, 0x870bb3a3);
            ((zPlatform *)entplat)->src = src;
        }
    }
    if (!((zPlatform *)entplat)->motion.type && ((zPlatform *)entplat)->motion.spl.arrived && !((zPlatform *)entplat)->motion.spl.arrivedSent) {
        ((zPlatform *)entplat)->motion.spl.arrivedSent = true;
        zEntEvent(entplat, 0x870bb3a3);
    }
    if (entplat->model && entplat->frame) {
        xMat4x3Copy(&entplat->frame->mat, &entplat->model->Mat);
    }
    xEntFrame *t33 = entplat->frame;
    int moving;
    if (entplat->subType == 4) {
        if (t33->oldrot.axis.x == t33->rot.axis.x && t33->oldrot.axis.y == t33->rot.axis.y && t33->oldrot.axis.z == t33->rot.axis.z) {
            moving = 0;
        } else {
            moving = 1;
        }
    } else if (t33->oldmat.pos.x == t33->mat.pos.x && t33->oldmat.pos.y == t33->mat.pos.y && t33->oldmat.pos.z == t33->mat.pos.z && t33->oldrot.axis.x == t33->rot.axis.x && t33->oldrot.axis.y == t33->rot.axis.y && t33->oldrot.axis.z == t33->rot.axis.z) {
        moving = 0;
    } else {
        moving = 1;
    }
    if (moving != ((zPlatform *)entplat)->moving) {
        if (moving) {
            zEntEvent(entplat, 0xdd0e1b4c);
        } else {
            zEntEvent(entplat, 0x55976f8c);
        }
    }
    ((zPlatform *)entplat)->moving = moving;
    if (entplat->pRigidBody) {
        xMat4x3 tempMat;
        if (((const xEnt *)entplat)->model->Anim && ((const xEnt *)entplat)->model->Anim->BoneCount) {
            xModelGetBoneMat(tempMat, *((const xEnt *)entplat)->model, 0);
        } else {
            xMat4x3Copy(&tempMat, &entplat->model->Mat);
        }
        xMat3x3 *tempQuatMat = &tempMat;
        float t34 = tempMat.right.dot(tempMat.right);
        if (fabsf(t34 - 1.0f) <= 1e-05f) {
            tempMat.right.assign(tempMat.right.x, tempMat.right.y, tempMat.right.z);
        } else if (fabsf(t34) <= 1e-05f) {
            tempMat.right.assign(0.0f, 1.0f, 0.0f);
        } else {
            tempMat.right.normalize();
        }
        float t35 = tempMat.up.dot(tempMat.up);
        if (fabsf(t35 - 1.0f) <= 1e-05f) {
            tempMat.up.assign(tempMat.up.x, tempMat.up.y, tempMat.up.z);
        } else if (fabsf(t35) <= 1e-05f) {
            tempMat.up.assign(0.0f, 1.0f, 0.0f);
        } else {
            tempMat.up.normalize();
        }
        float t36 = tempMat.at.dot(tempMat.at);
        if (fabsf(t36 - 1.0f) <= 1e-05f) {
            tempMat.at.assign(tempMat.at.x, tempMat.at.y, tempMat.at.z);
        } else if (fabsf(t36) <= 1e-05f) {
            tempMat.at.assign(0.0f, 1.0f, 0.0f);
        } else {
            tempMat.at.normalize();
        }
        xQuat quat;
        xQuatFromMat(&quat, tempQuatMat);
        xQuatNormalize(&quat, &quat);
        float t37 = tempMat.pos.z;
        hkVector4 tmp2;
        tmp2.m_quad.m_a = ps_merge00(tempMat.pos.x, tempMat.pos.y);
        tmp2.m_quad.m_b = ps_merge00(t37, 0.0f);
        float t38 = quat.s;
        float t39 = quat.v.z;
        hkQuaternion tmp1;
        tmp1.m_vec.m_quad.m_a = ps_merge00(quat.v.x, quat.v.y);
        tmp1.m_vec.m_quad.m_b = ps_merge00(t39, t38);
        xHavok_UpdateRigidBodyMotion(entplat->pRigidBody, tmp2, tmp1, dt);
    }
}
#endif

// 0x8016A960, size 0x58, line 1502
void zPlatform_Move(xEnt *a0, xScene *a1, float a2, xEntFrame *a3) {
    xEntMotionMove((xEntMotion *)((char *)a0 + 0xc0), a1, a2, a3);
    xEntDriveUpdate((xEntDrive *)((char *)a0 + 0x18c), a1, a2);
}

// 0x8016A9C0, size 0xD8, line 1526
static inline float zPlatform_Shake_inl1(float t3) {
    return -t3;
}
static inline float zPlatform_Shake_inl2() {
    float t4 = 1.0f;
    return t4;
}
void zPlatform_Shake(zPlatform *a0, float a1, float a2, float a3) {
    int d__ __attribute__((aligned(16)));
    xFFXShakeState *t1 = xFFXShakeAlloc();
    if (t1) {
        xFFX *t2 = xFFXAlloc();
        if (t2 == 0) {
            xFFXShakeFree(t1);
        } else {
            float t4 = zPlatform_Shake_inl2();
            float t5 = 0.0f;
            t1->disp.assign(0.0f, zPlatform_Shake_inl1(a2), t5);
            t1->dur = t4;
            t1->alpha = (0 - 7.0f) / t4;
            t1->freq = a3;
            t1->tmr = t5;
            t2->doEffect = xFFXShakeUpdateEnt;
            t2->fdata = t1;
            xFFXAddEffect(a0, t2);
        }
    }
}

// 0x8016AAA0, size 0x1B4, line 1610
static inline void Fix__(xMat4x3 *m) {
 xVec3 scale;
 xMat3x3GetScale((const xMat3x3 *)m, &scale);
 xMat4x3Orthonormalize(m, m);
 m->right.Scale(scale.x);
 m->up.Scale(scale.y);
 m->at.Scale(scale.z);
}
void zPlatformTranslate(xEnt *xent, xVec3 *dpos, xMat4x3 *dmat) {
 xEntDefaultTranslate(xent, dpos, dmat);
 xEntMotionTranslate((xEntMotion *)((char *)xent + 0xc0), dpos, dmat);
 if (xent->model && !(((zPlatform *)xent)->num_updates & 127)) {
  Fix__(&xent->model->Mat);
 }
 if (xent->frame && !(((zPlatform *)xent)->num_updates & 127)) {
  Fix__(&xent->frame->mat);
 }
 ((zPlatform *)xent)->num_updates++;
}

#ifdef NON_MATCHING
// 0x8016AC60, size 0x490, line 1662. Compiles, but does not match the original code.
void zPlatFM_EventSetup(zPlatform *a0, const float *a1, int a2, unsigned int a3) {
    zPlatFMRunTime *fmrt = a0->fmrt;
    float dtm;
    float atm;
    float ttm;
    float ds;
    if (a2 == 12) {
        ds = 1.0f;
        ttm = *a1;
        atm = a1[1];
        dtm = a1[2];
    } else {
        ds = *a1;
        ttm = a1[1];
        atm = a1[2];
        dtm = a1[3];
    }
    if (ttm >= -1e-05f && ttm <= 1e-05f) {
        ttm = 1e+38f;
    }
    if (atm < 0.0f) {
        atm = 0.0f;
    } else if (atm > ttm) {
        atm = ttm;
    }
    float t1 = ttm - atm;
    if (dtm < 0.0f) {
        dtm = 0.0f;
    } else if (dtm > t1) {
        dtm = t1;
    }
    fmrt->tmrs[a2] = ttm;
    fmrt->ttms[a2] = ttm;
    fmrt->atms[a2] = t1;
    fmrt->dtms[a2] = dtm;
    fmrt->vms[a2] = 2.0f * ds / (t1 + (ttm - dtm));
    fmrt->dss[a2] = ds;
    fmrt->total_change[a2] = ds;
    fmrt->flags |= a3;
    if (a2 == 12) {
        xModelInstance *t2 = a0->model;
        xMat3x3 normMat;
        xMat3x3Normalize(&normMat, &t2->Mat);
        xQuatFromMat(&fmrt->startQuat, &normMat);
        xQuatNormalize(&fmrt->startQuat, &fmrt->startQuat);
    }
}
#endif

// 0x8016B0F0, size 0x1FC8, line 1744
// TODO: void zPlatformEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: zPlatform *plat; float tp[4]; void *lightkitMem; World::LightKitAsset *lightkitAsset; bool sentByDestructable;
//            EventActionDestructableFlag *params; Sext::EventActionHit *params; EventActionPlatformMotion *params; xVec3 l
//           ocation; xBase *toParamWidgetPtr; EventActionTransToAbsoluteDirection *params; EventActionRotSetOrientation *p
//           arams; xMat3x3 rotMat; float roll; float pitch; float yaw; zPlatFMRunTime *fmrt; EventActionRotGotoOrientation
//            *params; float delta_angle; float current_angle; float desired_angle; EventActionScale *params; xVec3 savePos
//           ; EventActionChangeSpeed *params; EventActionAccelerate *params; EventActionSetSkyDome *params; EventActionMou
//           nt *params; float mt; EventActionOneFloat *params; FloatAndVoid dist; EventActionShrapnel *params; EventAction
//           SetShadowCastDepth *params
