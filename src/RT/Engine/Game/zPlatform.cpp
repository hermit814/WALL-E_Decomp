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

#ifdef NON_MATCHING
// 0x80167420, size 0x690, line 329. Compiles, but does not match the original code.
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
            ((VObj_4_16_C6DC *)plat->worldEntity)->f16(0, (*(unsigned int *)((char *)plat + 0x2c) >> 27) & 1);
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
        if (!((*(unsigned int *)((char *)plat + 0x2c) >> 24) & 1)) {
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
    case 5: {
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
        float t2 = t1->Mat.right.z * t1->Mat.right.z + (((const xModelInstance *)t1)->Mat.right.x * ((const xModelInstance *)t1)->Mat.right.x + t1->Mat.right.y * t1->Mat.right.y);
        xMat3x3 normMat;
        if (fabsf(t2 - 1.0f) <= 1e-05f) {
            normMat.right = t1->Mat.right;
        } else if (fabsf(t2) <= 1e-05f) {
            normMat.right.y = 1.0f;
            normMat.right.x = 0.0f;
            normMat.right.z = 0.0f;
        } else {
            float t3 = 1.0f / (t2 * xrsqrt(t2));
            normMat.right.x = t1->Mat.right.x * t3;
            normMat.right.y = t1->Mat.right.y * t3;
            normMat.right.z = t1->Mat.right.z * t3;
        }
        float t4 = t1->Mat.up.z * t1->Mat.up.z + (((const xModelInstance *)t1)->Mat.up.x * ((const xModelInstance *)t1)->Mat.up.x + t1->Mat.up.y * t1->Mat.up.y);
        if (fabsf(t4 - 1.0f) <= 1e-05f) {
            normMat.up = t1->Mat.up;
        } else if (fabsf(t4) <= 1e-05f) {
            normMat.up.y = 1.0f;
            normMat.up.x = 0.0f;
            normMat.up.z = 0.0f;
        } else {
            float t5 = 1.0f / (t4 * xrsqrt(t4));
            normMat.up.x = t1->Mat.up.x * t5;
            normMat.up.y = t1->Mat.up.y * t5;
            normMat.up.z = t1->Mat.up.z * t5;
        }
        float t6 = t1->Mat.at.z * t1->Mat.at.z + (((const xModelInstance *)t1)->Mat.at.x * ((const xModelInstance *)t1)->Mat.at.x + t1->Mat.at.y * t1->Mat.at.y);
        if (fabsf(t6 - 1.0f) <= 1e-05f) {
            normMat.at = t1->Mat.at;
        } else if (fabsf(t6) <= 1e-05f) {
            normMat.at.y = 1.0f;
            normMat.at.x = 0.0f;
            normMat.at.z = 0.0f;
        } else {
            float t7 = 1.0f / (t6 * xrsqrt(t6));
            normMat.at.x = t1->Mat.at.x * t7;
            normMat.at.y = t1->Mat.at.y * t7;
            normMat.at.z = t1->Mat.at.z * t7;
        }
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
#endif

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
    if (fabsf(pmat->right.dot(pmat->right) - 1.0f) <= 1e-05f) {
        platformRot.right.assign(pmat->right.x, pmat->right.y, pmat->right.z);
    } else if (fabsf(pmat->right.dot(pmat->right)) <= 1e-05f) {
        platformRot.right.y = 1.0f;
        platformRot.right.x = 0.0f;
        platformRot.right.z = 0.0f;
    } else {
        platformRot.right.Scale(pmat->right, 1.0f / pmat->right.length());
    }
    if (fabsf(pmat->up.dot(pmat->up) - 1.0f) <= 1e-05f) {
        platformRot.up.assign(pmat->up.x, pmat->up.y, pmat->up.z);
    } else if (fabsf(pmat->up.dot(pmat->up)) <= 1e-05f) {
        platformRot.up.y = 1.0f;
        platformRot.up.x = 0.0f;
        platformRot.up.z = 0.0f;
    } else {
        platformRot.up.Scale(pmat->up, 1.0f / pmat->up.length());
    }
    if (fabsf(pmat->at.dot(pmat->at) - 1.0f) <= 1e-05f) {
        platformRot.at.assign(pmat->at.x, pmat->at.y, pmat->at.z);
    } else if (fabsf(pmat->at.dot(pmat->at)) <= 1e-05f) {
        platformRot.at.y = 1.0f;
        platformRot.at.x = 0.0f;
        platformRot.at.z = 0.0f;
    } else {
        platformRot.at.Scale(pmat->at, 1.0f / pmat->at.length());
    }
    platformLoc.assign(pmat->pos.x, pmat->pos.y, pmat->pos.z);
    xMat3x3GetScale(&plat->frame->accumRelMat, &accumScale);
    if (fabsf(plat->frame->accumRelMat.right.dot(plat->frame->accumRelMat.right) - 1.0f) <= 1e-05f) {
        accumRot.right.assign(plat->frame->accumRelMat.right.x, plat->frame->accumRelMat.right.y, plat->frame->accumRelMat.right.z);
    } else if (fabsf(plat->frame->accumRelMat.right.dot(plat->frame->accumRelMat.right)) <= 1e-05f) {
        accumRot.right.y = 1.0f;
        accumRot.right.x = 0.0f;
        accumRot.right.z = 0.0f;
    } else {
        accumRot.right.Scale(plat->frame->accumRelMat.right, 1.0f / plat->frame->accumRelMat.right.length());
    }
    if (fabsf(plat->frame->accumRelMat.up.dot(plat->frame->accumRelMat.up) - 1.0f) <= 1e-05f) {
        accumRot.up.assign(plat->frame->accumRelMat.up.x, plat->frame->accumRelMat.up.y, plat->frame->accumRelMat.up.z);
    } else if (fabsf(plat->frame->accumRelMat.up.dot(plat->frame->accumRelMat.up)) <= 1e-05f) {
        accumRot.up.y = 1.0f;
        accumRot.up.x = 0.0f;
        accumRot.up.z = 0.0f;
    } else {
        accumRot.up.Scale(plat->frame->accumRelMat.up, 1.0f / plat->frame->accumRelMat.up.length());
    }
    if (fabsf(plat->frame->accumRelMat.at.dot(plat->frame->accumRelMat.at) - 1.0f) <= 1e-05f) {
        accumRot.at.assign(plat->frame->accumRelMat.at.x, plat->frame->accumRelMat.at.y, plat->frame->accumRelMat.at.z);
    } else if (fabsf(plat->frame->accumRelMat.at.dot(plat->frame->accumRelMat.at)) <= 1e-05f) {
        accumRot.at.y = 1.0f;
        accumRot.at.x = 0.0f;
        accumRot.at.z = 0.0f;
    } else {
        accumRot.at.Scale(plat->frame->accumRelMat.at, 1.0f / plat->frame->accumRelMat.at.length());
    }
    int i;
    i = 0;
    accumPos.assign(plat->frame->accumRelMat.pos.x, plat->frame->accumRelMat.pos.y, plat->frame->accumRelMat.pos.z);
    xMat3x3 preR;
    xMat3x3 postR;
    float tm;
    xVec3 undoScale;
    xQuat curQuat;
    xQuat curQuat_2;
    for (; i < 17; i++) {
        if (fmrt->flags & (1 << i)) {
            tm = fmrt->tmrs[i];
            if (tm > 0.0f) {
                if (tm > fmrt->atms[i]) {
                    if (fmrt->atms[i] > 0.0f) {
                        if (tm - dt < fmrt->atms[i]) {
                            if (fmrt->dtms[i] > 0.0f) {
                                if (tm - dt < fmrt->dtms[i]) {
                                    if (tm - dt < 0.0f) {
                                        tm = 0.5f * fmrt->dtms[i] + (0.5f * (fmrt->ttms[i] - fmrt->atms[i] + (fmrt->ttms[i] - tm)) * (fmrt->ttms[i] - fmrt->atms[i] - (fmrt->ttms[i] - tm)) / (fmrt->ttms[i] - fmrt->atms[i]) + (fmrt->atms[i] - fmrt->dtms[i]));
                                    } else {
                                        tm = 0.5f * (fmrt->dtms[i] + (tm - dt)) * (fmrt->dtms[i] - (tm - dt)) / fmrt->dtms[i] + (0.5f * (fmrt->ttms[i] - fmrt->atms[i] + (fmrt->ttms[i] - tm)) * (fmrt->ttms[i] - fmrt->atms[i] - (fmrt->ttms[i] - tm)) / (fmrt->ttms[i] - fmrt->atms[i]) + (fmrt->atms[i] - fmrt->dtms[i]));
                                    }
                                } else {
                                    tm = 0.5f * (fmrt->ttms[i] - fmrt->atms[i] + (fmrt->ttms[i] - tm)) * (fmrt->ttms[i] - fmrt->atms[i] - (fmrt->ttms[i] - tm)) / (fmrt->ttms[i] - fmrt->atms[i]) + (fmrt->atms[i] - (tm - dt));
                                }
                            } else if (tm - dt < 0.0f) {
                                tm = 0.5f * (fmrt->ttms[i] - fmrt->atms[i] + (fmrt->ttms[i] - tm)) * (fmrt->ttms[i] - fmrt->atms[i] - (fmrt->ttms[i] - tm)) / (fmrt->ttms[i] - fmrt->atms[i]) + fmrt->atms[i];
                            } else {
                                tm = 0.5f * (fmrt->ttms[i] - fmrt->atms[i] + (fmrt->ttms[i] - tm)) * (fmrt->ttms[i] - fmrt->atms[i] - (fmrt->ttms[i] - tm)) / (fmrt->ttms[i] - fmrt->atms[i]) + (fmrt->atms[i] - (tm - dt));
                            }
                        } else {
                            tm = dt * (0.5f * dt + (fmrt->ttms[i] - tm)) / (fmrt->ttms[i] - fmrt->atms[i]);
                        }
                    } else if (tm - dt < 0.0f) {
                        tm = tm * (0.5f * tm + (fmrt->ttms[i] - tm)) / fmrt->ttms[i];
                    } else {
                        tm = dt * (0.5f * dt + (fmrt->ttms[i] - tm)) / fmrt->ttms[i];
                    }
                } else if (tm < fmrt->dtms[i]) {
                    if (tm - dt < 0.0f) {
                        tm = 0.5f * tm * tm / fmrt->dtms[i];
                    } else {
                        tm = dt * (tm - 0.5f * dt) / fmrt->dtms[i];
                    }
                } else if (fmrt->dtms[i] > 0.0f) {
                    if (tm - dt < fmrt->dtms[i]) {
                        if (tm - dt < 0.0f) {
                            tm = tm - fmrt->dtms[i] + 0.5f * fmrt->dtms[i];
                        } else {
                            tm = tm - fmrt->dtms[i] + 0.5f * (fmrt->dtms[i] + (tm - dt)) * (fmrt->dtms[i] - (tm - dt)) / fmrt->dtms[i];
                        }
                    } else {
                        tm = dt;
                    }
                } else {
                    tm = tm - dt < 0.0f ? tm : dt;
                }
                tm *= fmrt->vms[i];
                fmrt->dss[i] = fmrt->dss[i] - tm;
                switch (i) {
                case 0:
                    undoScale.Scale(plat->model->Mat.right, 1.0f / plat->model->Mat.right.length());
                    platformLoc.assign(plat->model->Mat.right.x * (1.0f / plat->model->Mat.right.length()) * tm + platformLoc.x, plat->model->Mat.right.y * (1.0f / plat->model->Mat.right.length()) * tm + platformLoc.y, plat->model->Mat.right.z * (1.0f / plat->model->Mat.right.length()) * tm + platformLoc.z);
                    undoScale.Scale(plat->frame->accumRelMat.right, 1.0f / plat->frame->accumRelMat.right.length());
                    accumPos.assign(plat->frame->accumRelMat.right.x * (1.0f / plat->frame->accumRelMat.right.length()) * tm + accumPos.x, plat->frame->accumRelMat.right.y * (1.0f / plat->frame->accumRelMat.right.length()) * tm + accumPos.y, plat->frame->accumRelMat.right.z * (1.0f / plat->frame->accumRelMat.right.length()) * tm + accumPos.z);
                    break;
                case 1:
                    undoScale.Scale(plat->model->Mat.up, 1.0f / plat->model->Mat.up.length());
                    platformLoc.assign(plat->model->Mat.up.x * (1.0f / plat->model->Mat.up.length()) * tm + platformLoc.x, plat->model->Mat.up.y * (1.0f / plat->model->Mat.up.length()) * tm + platformLoc.y, plat->model->Mat.up.z * (1.0f / plat->model->Mat.up.length()) * tm + platformLoc.z);
                    undoScale.Scale(plat->frame->accumRelMat.up, 1.0f / plat->frame->accumRelMat.up.length());
                    accumPos.assign(plat->frame->accumRelMat.up.x * (1.0f / plat->frame->accumRelMat.up.length()) * tm + accumPos.x, plat->frame->accumRelMat.up.y * (1.0f / plat->frame->accumRelMat.up.length()) * tm + accumPos.y, plat->frame->accumRelMat.up.z * (1.0f / plat->frame->accumRelMat.up.length()) * tm + accumPos.z);
                    break;
                case 2:
                    undoScale.Scale(plat->model->Mat.at, 1.0f / plat->model->Mat.at.length());
                    platformLoc.assign(plat->model->Mat.at.x * (1.0f / plat->model->Mat.at.length()) * tm + platformLoc.x, plat->model->Mat.at.y * (1.0f / plat->model->Mat.at.length()) * tm + platformLoc.y, plat->model->Mat.at.z * (1.0f / plat->model->Mat.at.length()) * tm + platformLoc.z);
                    undoScale.Scale(plat->frame->accumRelMat.at, 1.0f / plat->frame->accumRelMat.at.length());
                    accumPos.assign(plat->frame->accumRelMat.at.x * (1.0f / plat->frame->accumRelMat.at.length()) * tm + accumPos.x, plat->frame->accumRelMat.at.y * (1.0f / plat->frame->accumRelMat.at.length()) * tm + accumPos.y, plat->frame->accumRelMat.at.z * (1.0f / plat->frame->accumRelMat.at.length()) * tm + accumPos.z);
                    break;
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
                case 12:
                    xQuatSlerp(&curQuat, &fmrt->destQuat, &fmrt->startQuat, fmrt->dss[i]);
                    xQuatNormalize(&curQuat, &curQuat);
                    xQuatToMat(&curQuat, &platformRot);
                    xQuatToMat(&curQuat, &accumRot);
                    break;
                case 13:
                    platformScale.Scale((1.0f + fmrt->total_change[i] - fmrt->dss[i]) / (1.0f + fmrt->total_change[i] - fmrt->dss[i] - tm));
                    accumScale.Scale((1.0f + fmrt->total_change[i] - fmrt->dss[i]) / (1.0f + fmrt->total_change[i] - fmrt->dss[i] - tm));
                    break;
                case 14:
                    platformScale.x *= (1.0f + fmrt->total_change[i] - fmrt->dss[i]) / (1.0f + fmrt->total_change[i] - fmrt->dss[i] - tm);
                    accumScale.Scale((1.0f + fmrt->total_change[i] - fmrt->dss[i]) / (1.0f + fmrt->total_change[i] - fmrt->dss[i] - tm));
                    break;
                case 15:
                    platformScale.y *= (1.0f + fmrt->total_change[i] - fmrt->dss[i]) / (1.0f + fmrt->total_change[i] - fmrt->dss[i] - tm);
                    accumScale.Scale((1.0f + fmrt->total_change[i] - fmrt->dss[i]) / (1.0f + fmrt->total_change[i] - fmrt->dss[i] - tm));
                    break;
                case 16:
                    platformScale.z *= (1.0f + fmrt->total_change[i] - fmrt->dss[i]) / (1.0f + fmrt->total_change[i] - fmrt->dss[i] - tm);
                    accumScale.Scale((1.0f + fmrt->total_change[i] - fmrt->dss[i]) / (1.0f + fmrt->total_change[i] - fmrt->dss[i] - tm));
                    break;
                }
            } else {
                switch (i) {
                case 0:
                    accumScale.AddScale(plat->model->Mat.right, fmrt->total_change[i]);
                    platformLoc.AddScale(plat->model->Mat.right, fmrt->total_change[i]);
                    break;
                case 1:
                    platformLoc.AddScale(plat->model->Mat.up, fmrt->total_change[i]);
                    accumPos.AddScale(plat->model->Mat.up, fmrt->total_change[i]);
                    break;
                case 2:
                    platformLoc.AddScale(plat->model->Mat.at, fmrt->total_change[i]);
                    accumPos.AddScale(plat->model->Mat.at, fmrt->total_change[i]);
                    break;
                case 3:
                    platformLoc.x += fmrt->total_change[i];
                    accumPos.x += fmrt->total_change[i];
                    break;
                case 4:
                    platformLoc.y += fmrt->total_change[i];
                    accumPos.y += fmrt->total_change[i];
                    break;
                case 5:
                    platformLoc.z += fmrt->total_change[i];
                    accumPos.z += fmrt->total_change[i];
                    break;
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
                case 12:
                    xQuatSlerp(&curQuat_2, &fmrt->destQuat, &fmrt->startQuat, 1.0f);
                    xQuatNormalize(&curQuat_2, &curQuat_2);
                    xQuatToMat(&curQuat_2, &platformRot);
                    xQuatToMat(&curQuat_2, &accumRot);
                    break;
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
    xEntFrame *t1 = plat->frame;
    xMat3x3ScaleC(&t1->accumRelMat, accumScale.x, accumScale.y, accumScale.z);
    t1->accumRelMat.pos.assign(g_O3.x, g_O3.y, g_O3.z);
    xMat3x3Mul(&plat->frame->accumRelMat, &plat->frame->accumRelMat, &accumRot);
    plat->frame->accumRelMat.pos.assign(accumPos.x, accumPos.y, accumPos.z);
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
                zEntEvent(plat, 0, plat, eventsFinishedTable[v1], 0, (ForceEvent)1);
            }
        }
    }
    if (finishedEvent) {
        float rts = pmat->right.y;
        float ups = pmat->up.y;
        float ats = xrsqrt(pmat->at.dot(pmat->at));
        if (pmat->pos.x < 0.0f) {
            pmat->pos.x = 0.01f * (float)(int)(pmat->pos.x * 100.0f - 0.5f);
        } else {
            pmat->pos.x = 0.01f * (float)(int)(pmat->pos.x * 100.0f + 0.5f);
        }
        if (pmat->pos.y < 0.0f) {
            pmat->pos.y = 0.01f * (float)(int)(pmat->pos.y * 100.0f - 0.5f);
        } else {
            pmat->pos.y = 0.01f * (float)(int)(pmat->pos.y * 100.0f + 0.5f);
        }
        if (pmat->pos.z < 0.0f) {
            pmat->pos.z = 0.01f * (float)(int)(pmat->pos.z * 100.0f - 0.5f);
        } else {
            pmat->pos.z = 0.01f * (float)(int)(pmat->pos.z * 100.0f + 0.5f);
        }
        if (pmat->right.x < 0.0f) {
            pmat->right.x = 0.01f * (float)(int)(pmat->right.x * 100.0f - 0.5f);
        } else {
            pmat->right.x = 0.01f * (float)(int)(pmat->right.x * 100.0f + 0.5f);
        }
        if (pmat->right.y < 0.0f) {
            pmat->right.y = 0.01f * (float)(int)(pmat->right.y * 100.0f - 0.5f);
        } else {
            pmat->right.y = 0.01f * (float)(int)(pmat->right.y * 100.0f + 0.5f);
        }
        if (pmat->right.z < 0.0f) {
            pmat->right.z = 0.01f * (float)(int)(pmat->right.z * 100.0f - 0.5f);
        } else {
            pmat->right.z = 0.01f * (float)(int)(pmat->right.z * 100.0f + 0.5f);
        }
        if (fabsf(pmat->right.dot(pmat->right) - 1.0f) <= 1e-05f) {
            pmat->right.x = pmat->right.x;
        } else if (fabsf(pmat->right.dot(pmat->right)) <= 1e-05f) {
            pmat->right.assign(0.0f, 1.0f, 0.0f);
        } else {
            pmat->right.normalize();
        }
        if (pmat->up.x < 0.0f) {
            pmat->up.x = 0.01f * (float)(int)(pmat->up.x * 100.0f - 0.5f);
        } else {
            pmat->up.x = 0.01f * (float)(int)(pmat->up.x * 100.0f + 0.5f);
        }
        if (pmat->up.y < 0.0f) {
            pmat->up.y = 0.01f * (float)(int)(pmat->up.y * 100.0f - 0.5f);
        } else {
            pmat->up.y = 0.01f * (float)(int)(pmat->up.y * 100.0f + 0.5f);
        }
        if (pmat->up.z < 0.0f) {
            pmat->up.z = 0.01f * (float)(int)(pmat->up.z * 100.0f - 0.5f);
        } else {
            pmat->up.z = 0.01f * (float)(int)(pmat->up.z * 100.0f + 0.5f);
        }
        if (fabsf(pmat->up.dot(pmat->up) - 1.0f) <= 1e-05f) {
            pmat->up.x = pmat->up.x;
        } else if (fabsf(pmat->up.dot(pmat->up)) <= 1e-05f) {
            pmat->up.assign(0.0f, 1.0f, 0.0f);
        } else {
            pmat->up.normalize();
        }
        float rdotu = -pmat->right.dot(pmat->up);
        pmat->up.AddScale(pmat->right, rdotu);
        if (fabsf((float)(pmat->right.z * rdotu + pmat->up.z) * (float)(pmat->right.z * rdotu + pmat->up.z) + ((float)(pmat->right.x * rdotu + pmat->up.x) * (float)(pmat->right.x * rdotu + pmat->up.x) + (float)(pmat->right.y * rdotu + pmat->up.y) * (float)(pmat->right.y * rdotu + pmat->up.y)) - 1.0f) <= 1e-05f) {
            pmat->up.x = (float)(pmat->right.x * rdotu + pmat->up.x);
        } else if (fabsf((float)(pmat->right.z * rdotu + pmat->up.z) * (float)(pmat->right.z * rdotu + pmat->up.z) + ((float)(pmat->right.x * rdotu + pmat->up.x) * (float)(pmat->right.x * rdotu + pmat->up.x) + (float)(pmat->right.y * rdotu + pmat->up.y) * (float)(pmat->right.y * rdotu + pmat->up.y))) <= 1e-05f) {
            pmat->up.assign(0.0f, 1.0f, 0.0f);
        } else {
            pmat->up.operator/=(Math::sqrt((float)(pmat->right.z * rdotu + pmat->up.z) * (float)(pmat->right.z * rdotu + pmat->up.z) + ((float)(pmat->right.x * rdotu + pmat->up.x) * (float)(pmat->right.x * rdotu + pmat->up.x) + (float)(pmat->right.y * rdotu + pmat->up.y) * (float)(pmat->right.y * rdotu + pmat->up.y))));
        }
        pmat->right.Scale(Math::sqrt(pmat->right.z * pmat->right.z + (pmat->right.x * pmat->right.x + rts * rts)));
        pmat->up.Scale(Math::sqrt(pmat->up.z * pmat->up.z + (pmat->up.x * pmat->up.x + ups * ups)));
        pmat->at.assign((pmat->right.y * pmat->up.z - pmat->up.y * pmat->right.z) * (pmat->at.dot(pmat->at) * ats), (pmat->right.z * pmat->up.x - pmat->up.z * pmat->right.x) * (pmat->at.dot(pmat->at) * ats), (pmat->right.x * pmat->up.y - pmat->up.x * pmat->right.y) * (pmat->at.dot(pmat->at) * ats));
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
            tempMat = entplat->model->Mat;
        }
        xMat3x3 *tempQuatMat = &tempMat;
        float t34 = tempMat.right.dot(tempMat.right);
        if (fabsf(t34 - 1.0f) <= 1e-05f) {
            tempMat.right.assign(tempMat.right.x, tempMat.right.y, tempMat.right.z);
        } else if (fabsf(t34) <= 1e-05f) {
            tempMat.right.y = 1.0f;
            tempMat.right.x = 0.0f;
            tempMat.right.z = 0.0f;
        } else {
            tempMat.right.normalize();
        }
        float t35 = tempMat.up.dot(tempMat.up);
        if (fabsf(t35 - 1.0f) <= 1e-05f) {
            tempMat.up.assign(tempMat.up.x, tempMat.up.y, tempMat.up.z);
        } else if (fabsf(t35) <= 1e-05f) {
            tempMat.up.y = 1.0f;
            tempMat.up.x = 0.0f;
            tempMat.up.z = 0.0f;
        } else {
            tempMat.up.normalize();
        }
        float t36 = tempMat.at.dot(tempMat.at);
        if (fabsf(t36 - 1.0f) <= 1e-05f) {
            tempMat.at.assign(tempMat.at.x, tempMat.at.y, tempMat.at.z);
        } else if (fabsf(t36) <= 1e-05f) {
            tempMat.at.y = 1.0f;
            tempMat.at.x = 0.0f;
            tempMat.at.z = 0.0f;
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

#ifdef NON_MATCHING
// 0x8016A9C0, size 0xD8, line 1526. Compiles, but does not match the original code.
void zPlatform_Shake(zPlatform *plat, float a1, float ampl, float freq) {
    xFFXShakeState *t1 = xFFXShakeAlloc();
    xFFXShakeState *ss = t1;
    if (t1) {
        xFFX *sfkt = xFFXAlloc();
        if (!sfkt) {
            xFFXShakeFree(ss);
            return;
        }
        ss->disp.x = 0.0f;
        ss->disp.y = -ampl;
        ss->disp.z = 0.0f;
        ss->dur = 1.0f;
        ss->alpha = -7.0f / 1.0f;
        ss->freq = freq;
        ss->tmr = 0.0f;
        sfkt->doEffect = xFFXShakeUpdateEnt;
        sfkt->fdata = ss;
        xFFXAddEffect(plat, sfkt);
    }
}
#endif

#ifdef NON_MATCHING
// 0x8016AAA0, size 0x1B4, line 1610. Compiles, but does not match the original code.
void zPlatformTranslate(xEnt *xent, xVec3 *dpos, xMat4x3 *dmat) {
    xEntDefaultTranslate(xent, dpos, dmat);
    xEntMotionTranslate((xEntMotion *)((char *)xent + 0xc0), dpos, dmat);
    xVec3 scale_;
    if (xent->model && !(((zPlatform *)xent)->num_updates & 127)) {
        xMat4x3 *m = &xent->model->Mat;
        xMat3x3GetScale(m, &scale_);
        xMat4x3Orthonormalize(m, m);
        float t1 = scale_.x;
        m->right.Scale(t1);
        float t2 = scale_.y;
        m->up.Scale(t2);
        float t3 = scale_.z;
        m->at.Scale(t3);
    }
    xEntFrame *t4 = xent->frame;
    if (t4 && !(((zPlatform *)xent)->num_updates & 127)) {
        xMat3x3GetScale((const xMat3x3 *)t4, &scale_);
        xMat4x3Orthonormalize((xMat4x3 *)t4, (const xMat4x3 *)t4);
        float t5 = scale_.x;
        t4->mat.right.Scale(t5);
        float t6 = scale_.y;
        t4->mat.up.Scale(t6);
        float t7 = scale_.z;
        t4->mat.at.Scale(t7);
    }
    ((zPlatform *)xent)->num_updates++;
}
#endif

#ifdef NON_MATCHING
// 0x8016AC60, size 0x490, line 1662. Compiles, but does not match the original code.
void zPlatFM_EventSetup(zPlatform *a0, const float *a1, int a2, unsigned int a3) {
    xMat3x3 normMat;
    xModelInstance *t4;
    float t5;
    float t7;
    zPlatFMRunTime *t2;
    float t9;
    float atm;
    float v3;
    float v2;
    float t6;
    float t8;
    float t10;
    float t3;
    float ds;
    float ttm;
    float v1;
    float dtm;
    float v5;
    float v4;
    t2 = a0->fmrt;
    if (a2 == 12) {
        ttm = *a1;
        ds = 1.0f;
        atm = a1[1];
        dtm = a1[2];
    } else {
        ttm = a1[1];
        ds = *a1;
        atm = a1[2];
        dtm = a1[3];
    }
    if (ttm >= -1e-05f && ttm <= 1e-05f) {
        v1 = 1e+38f;
    } else {
        v1 = ttm;
    }
    if (atm < 0.0f) {
        v3 = 0.0f;
    } else {
        if (atm > v1) {
            v2 = v1;
        } else {
            v2 = atm;
        }
        v3 = v2;
    }
    t3 = v1 - v3;
    if (dtm < 0.0f) {
        v5 = 0.0f;
    } else {
        if (dtm > t3) {
            v4 = t3;
        } else {
            v4 = dtm;
        }
        v5 = v4;
    }
    t2->tmrs[a2] = v1;
    t2->ttms[a2] = v1;
    t2->atms[a2] = t3;
    t2->dtms[a2] = v5;
    t2->vms[a2] = 2.0f * ds / (t3 + (v1 - v5));
    t2->dss[a2] = ds;
    t2->total_change[a2] = ds;
    t2->flags = t2->flags | a3;
    if (a2 == 12) {
        t4 = a0->model;
        t5 = t4->Mat.right.z * t4->Mat.right.z + (t4->Mat.right.x * t4->Mat.right.x + t4->Mat.right.y * t4->Mat.right.y);
        if (fabsf(t5 - 1.0f) <= 1e-05f) {
            normMat.right.x = t4->Mat.right.x;
            normMat.right.y = t4->Mat.right.y;
            normMat.right.z = t4->Mat.right.z;
        } else {
            if (fabsf(t5) <= 1e-05f) {
                normMat.right.y = 1.0f;
                normMat.right.x = 0.0f;
                normMat.right.z = 0.0f;
            } else {
                t6 = 1.0f / (t5 * xrsqrt(t5));
                normMat.right.x = t4->Mat.right.x * t6;
                normMat.right.y = t4->Mat.right.y * t6;
                normMat.right.z = t4->Mat.right.z * t6;
            }
        }
        t7 = t4->Mat.up.z * t4->Mat.up.z + (t4->Mat.up.x * t4->Mat.up.x + t4->Mat.up.y * t4->Mat.up.y);
        if (fabsf(t7 - 1.0f) <= 1e-05f) {
            normMat.up.x = t4->Mat.up.x;
            normMat.up.y = t4->Mat.up.y;
            normMat.up.z = t4->Mat.up.z;
        } else {
            if (fabsf(t7) <= 1e-05f) {
                normMat.up.y = 1.0f;
                normMat.up.x = 0.0f;
                normMat.up.z = 0.0f;
            } else {
                t8 = 1.0f / (t7 * xrsqrt(t7));
                normMat.up.x = t4->Mat.up.x * t8;
                normMat.up.y = t4->Mat.up.y * t8;
                normMat.up.z = t4->Mat.up.z * t8;
            }
        }
        t9 = t4->Mat.at.z * t4->Mat.at.z + (t4->Mat.at.x * t4->Mat.at.x + t4->Mat.at.y * t4->Mat.at.y);
        if (fabsf(t9 - 1.0f) <= 1e-05f) {
            normMat.at.x = t4->Mat.at.x;
            normMat.at.y = t4->Mat.at.y;
            normMat.at.z = t4->Mat.at.z;
        } else {
            if (fabsf(t9) <= 1e-05f) {
                normMat.at.y = 1.0f;
                normMat.at.x = 0.0f;
                normMat.at.z = 0.0f;
            } else {
                t10 = 1.0f / (t9 * xrsqrt(t9));
                normMat.at.x = t4->Mat.at.x * t10;
                normMat.at.y = t4->Mat.at.y * t10;
                normMat.at.z = t4->Mat.at.z * t10;
            }
        }
        xQuatFromMat(&t2->startQuat, &normMat);
        xQuatNormalize(&t2->startQuat, &t2->startQuat);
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
