// zPlatform.cpp: written by hand, 11 of 11 functions match the original (REV0).

#define ZPLATFM_NUMEVENTS 17
// 0x801671E0, size 0x4, line 163
void genericPlatRender(xEnt *ent)
{

}

// inlined everywhere, debug size 0x4
static void zPlatform_ScenePrepare()
{
}

// 0x801671F0, size 0x18, line 172
void zPlatform_Init(void *mem, void *asset)
{
    zPlatform *plat = new (mem) zPlatform;
    zPlatform_Init(plat, (xEntAsset *)asset);
}

// 0x80167210, size 0x208, line 178
void zPlatform_Init(zPlatform *plat, xEntAsset *asset)
{






    xEntMotionAsset *ent_motion_asset = (xEntMotionAsset *)((char *)asset + 0x108);



    zEntInit(plat, asset, 0x49880000);


    plat->collisionOn = (unsigned int)(-(ent_motion_asset->ent_motion_flags & 128) & ~(ent_motion_asset->ent_motion_flags & 128)) >> 31;
    xOGEntityModelContext context;
    context.model = plat->model;
    World::xOGEntity::RegisterContext(&context, plat, asset->id);
    xModelInstance *model2 = plat->model;


    plat->bound.mat = &model2->Mat;
    if (model2->Anim) {
        plat->model->Anim->BoneCount = xModelGetBoneCount(model2);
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

// expanded in zSceneSetup, debug size 0x8C
void zPlatform_Setup(zPlatform *plat, xScene *sc)
{
    zEntSetup(plat);
    xEntMotionSetup(&plat->motion, sc);
    sRumbleBreakaway = (xRumble::effect *)zSceneFindObject(xUIDMgrFindUID(xStrHash("RUMBLE_COLLAPSE_PLATFORM_WARN")));
    if (!(plat->motion.asset->ent_motion_flags & k_XENTMOTION_STOPPED))
        zEntEvent(plat, plat, eEventRun);
}

// inlined everywhere, debug size 0x108
static void zPlatform_Save(zPlatform *ent, xSerial *s)
{
    zEntSave(ent, s);

    xASSERT_L(332, ent);
    xASSERT_L(333, s);
}

// inlined everywhere, debug size 0x108
static void zPlatform_Load(zPlatform *ent, xSerial *s)
{
    zEntLoad(ent, s);

    xASSERT_L(351, ent);
    xASSERT_L(352, s);
}

// inlined everywhere, debug size 0x4
static void zPlatform_ReReset(zPlatform *plat, xScene *sc)
{
}

// 0x80167420, size 0x690, line 329
void zPlatform_Reset(zPlatform *plat, xScene *sc)
{


    xBaseEnable(plat);

    if (plat->destructible)
    {
        if (plat->destructible->swapModel)
        {   xOGEntityModelContext context; context.model = plat->storageModel;
            World::xOGEntity::RegisterContext(&context, plat, plat->asset->id);

            xEntShow(plat);
            eShadow castShadow = plat->flags & 0x8 ? eCastShadow : eDontCastShadow;
            ((World::xOGEntityWithModel *)plat->worldEntity)->SwapRenderModel(NULL, castShadow); }

        zDestructible_Reset(plat->destructible, plat);


        if (plat->pRigidBody)
        {
            xHavok_SetCollisionFilterInfo(plat->pRigidBody, (E_HAVOK_COLLIDE_FILTER_LAYER)3);
        }
    }


    if (plat->model)
    {
        if (plat->hasModelStored)
        {
            plat->model = plat->storageModel;
            plat->hasModelStored = 0;
        }

        plat->bound.mat = &plat->model->Mat;
        if (!(plat->flags & 0x1))
        {
            xEntShow(plat);
        }
    }


    plat->num_updates = xrand_GenRandInt32() & 127;

    zEntReset(plat);







    xEntMotionReallyReset(&plat->motion, sc);
    xEntMotionReset(&plat->motion, sc);


    plat->plat_flags = k_ZPLATFORM_ON;
    S32 i;

    switch (plat->subType)
    {
    case ePlatformTypeMech:

        plat->state = plat->motion.mech.state;
        break;

    case ePlatformTypeFM:
        for (i = 0; i < ZPLATFM_NUMEVENTS; i++)
        {
            plat->fmrt->flags = 0;
            plat->fmrt->tmrs[i] = 0.0f;
            plat->fmrt->ttms[i] = 0.0f;
            plat->fmrt->atms[i] = 0.0f;
            plat->fmrt->dtms[i] = 0.0f;
            plat->fmrt->vms[i] = 0.0f;
            plat->fmrt->dss[i] = 0.0f;
        }
        {


            xMat4x3 *pmat = &plat->model->Mat;
            xMat3x3 normMat;
            xMat3x3Normalize(&normMat, pmat);

            xQuatFromMat(&plat->fmrt->startQuat, &normMat);
            xQuatNormalize(&plat->fmrt->startQuat, &plat->fmrt->startQuat);
            xQuatFromMat(&plat->fmrt->destQuat, &normMat);
            xQuatNormalize(&plat->fmrt->destQuat, &plat->fmrt->destQuat);
        }
        break;
    }

    if (plat->motion.type == k_XENTMOTIONTYPE_MP)
    {
        plat->src = plat->motion.mp.src;
    }




    if (!(plat->plat_asset->ent_motion_flags & 0x80) && !plat->destructible)
    {

        if (plat->pRigidBody)
            xHavok_SetCollisionFilterInfo(plat->pRigidBody, (E_HAVOK_COLLIDE_FILTER_LAYER)31);

        plat->chkby = 0;
    }
    else

    {   plat->collType = 2; plat->chkby |= 0x18; }

    plat->bupdate(plat, &plat->model->Mat.pos);

    plat->moving = FALSE;

    if (plat->plat_asset->ent_motion_flags & 0x800)
        plat->plat_flags |= 0x20;

    ((World::xOGEntityWithModel *)plat->worldEntity)->ResetColorMultiplier(true);











}

// size 0xB4
void zPlatform_SceneExit()
{
    int typeIndex = GetAssetTypeIndex(eBaseTypePlatform);
    zPlatform *current = (zPlatform *)globals.sceneCur->baseList[typeIndex];
    zPlatform *last = current + globals.sceneCur->baseCount[typeIndex];
    for (; current < last; current++)
    {
        World::xOGEntity::UnregisterContext(current->asset->id);
        if (current->destructible)
            zDestructible_SceneExit(current->destructible, current);
        zEntAnimEffectsDestroy(current);
        xEntExit(current);
    }
}

// inlined everywhere (text of rat xMath3.h:552)
inline void xMat4x3Scale(xMat4x3* m, const xVec3* s)
{
    xMat4x3ScaleC(m, s->x, s->y, s->z);
}

// 0x80167AB0, size 0x20B4, line 516
static void zPlatFM_Update(zPlatform *plat, xScene *sc, F32 dt)
{
    static const U32 eventsFinishedTable[ZPLATFM_NUMEVENTS] = {
        eEventTranslLocalXDone,
        eEventTranslLocalYDone,
        eEventTranslLocalZDone,
        eEventTranslWorldXDone,
        eEventTranslWorldYDone,
        eEventTranslWorldZDone,
        eEventRotLocalXDone,
        eEventRotLocalYDone,
        eEventRotLocalZDone,
        eEventRotWorldXDone,
        eEventRotWorldYDone,
        eEventRotWorldZDone,
        eEventRotGotoOrientationDone,
        eEventScaleDone,
        eEventScaleXDone,
        eEventScaleYDone,
        eEventScaleZDone
    };




    zPlatFMRunTime *fmrt = plat->fmrt;


    xMat4x3 *pmat = &plat->model->Mat;
    xMat3x3 platformRot;
    xVec3 platformScale;
    xVec3 platformLoc;

    xMat3x3 accumRot;
    xVec3 accumPos;
    xVec3 accumScale;


    xMat3x3GetScale(pmat, &platformScale);
    xMat3x3Normalize(&platformRot, pmat);
    platformLoc = pmat->pos;

    xMat3x3GetScale(&plat->frame->accumRelMat, &accumScale);
    xMat3x3Normalize(&accumRot, &plat->frame->accumRelMat);
    accumPos = plat->frame->accumRelMat.pos;

    S32 i;
    for (i = 0; i < ZPLATFM_NUMEVENTS; i++)
    {
        if (fmrt->flags & (1 << i))
        {

            xMat3x3 preR, postR;

            F32 tm = fmrt->tmrs[i];
            ((void)0);
            if (tm > 0.0f) {
                F32 ttm = fmrt->ttms[i];
                F32 atm = fmrt->atms[i];
                F32 dtm = fmrt->dtms[i];
                F32 vm = fmrt->vms[i];
                F32 ds = 0.0f;
                F32 etm = ttm - tm;











                if (tm > atm)
                {
                    if (atm > 0.0f)
                    {
                        if (tm - dt < atm)
                        {
                            if (dtm > 0.0f)
                            {
                                if (tm - dt < dtm)
                                {
                                    if (tm - dt < 0.0f)
                                    {

                                        F32 p = ttm - atm;
                                        F32 cfacc = 0.5f * (p + etm) * (p - etm) / p;

                                        F32 cfcs = atm - dtm;

                                        F32 cfdec = 0.5f * dtm;

                                        ds = cfacc + cfcs + cfdec;

                                    }
                                    else
                                    {
                                        F32 p = ttm - atm;
                                        F32 cfacc = 0.5f * (p + etm) * (p - etm) / p;

                                        F32 cfcs = atm - dtm;

                                        F32 cfdec = 0.5f * (dtm + (tm - dt)) * (dtm - (tm - dt)) / dtm;

                                        ds = cfacc + cfcs + cfdec;
                                    }

                                }
                                else
                                {
                                    F32 p = ttm - atm;
                                    F32 cfacc = 0.5f * (p + etm) * (p - etm) / p;

                                    F32 cfcs = atm - (tm - dt);

                                    ds = cfacc + cfcs;
                                }

                            }
                            else
                            {
                                if (tm - dt < 0.0f)
                                {

                                    F32 p = ttm - atm;
                                    F32 cfacc = 0.5f * (p + etm) * (p - etm) / p;

                                    F32 cfcs = atm;

                                    ds = cfacc + cfcs;

                                }
                                else
                                {
                                    F32 p = ttm - atm;
                                    F32 cfacc = 0.5f * (p + etm) * (p - etm) / p;

                                    F32 cfcs = atm - (tm - dt);

                                    ds = cfacc + cfcs;
                                }
                            }

                        }
                        else
                        {
                            F32 p = ttm - atm;
                            ds = dt * (etm + 0.5f * dt) / p;
                        }
                    }
                    else
                    {   if (tm - dt < 0.0f)
                            ds = tm * (0.5f * tm + etm) / ttm;
                        else

                            ds = dt * (etm + 0.5f * dt) / ttm;
                    }
                }
                else if (tm < dtm)
                {
                    if (tm - dt < 0.0f)
                    {

                        ds = 0.5f * tm * tm / dtm;
                    }
                    else
                    {
                        ds = dt * (tm - 0.5f * dt) / dtm;
                    }
                }
                else
                {   if (dtm > 0.0f)
                    {
                        if (tm - dt < dtm)
                        {
                            if (tm - dt < 0.0f)
                            {

                                F32 cfcs = tm - dtm;

                                F32 cfdec = 0.5f * dtm;

                                ds = cfcs + cfdec;

                            }
                            else
                            {
                                F32 cfcs = tm - dtm;

                                F32 cfdec = 0.5f * (dtm + (tm - dt)) * (dtm - (tm - dt)) / dtm;

                                ds = cfcs + cfdec;
                            }

                        }
                        else
                            ds = dt;

                    }
                    else
                    {




                        ds = tm - dt < 0.0f ? tm : dt;
                    }
                }


                ds *= vm;
                fmrt->dss[i] -= ds;


                xMat4x3 *pmat = &plat->model->Mat;
                xMat4x3 *pAccum = &plat->frame->accumRelMat;
                xVec3 undoScale;


                switch (i)
                {
                case 0:
                    undoScale.Scale(pmat->right, 1.0f / pmat->right.length());
                    platformLoc.AddScale(undoScale, ds);

                    undoScale.Scale(pAccum->right, 1.0f / pAccum->right.length());
                    accumPos.AddScale(undoScale, ds);
                    break;
                case 1:
                    undoScale.Scale(pmat->up, 1.0f / pmat->up.length());
                    platformLoc.AddScale(undoScale, ds);

                    undoScale.Scale(pAccum->up, 1.0f / pAccum->up.length());
                    accumPos.AddScale(undoScale, ds);
                    break;
                case 2:
                    undoScale.Scale(pmat->at, 1.0f / pmat->at.length());
                    platformLoc.AddScale(undoScale, ds);

                    undoScale.Scale(pAccum->at, 1.0f / pAccum->at.length());
                    accumPos.AddScale(undoScale, ds);
                    break;
                case 3:
                    platformLoc.x += ds;
                    if (plat->driver)
                        plat->driveInfo->driveMat.pos.x += ds;
                    else
                        accumPos.x += ds;
                    break;
                case 4:
                    platformLoc.y += ds;
                    if (plat->driver)
                        plat->driveInfo->driveMat.pos.y += ds;
                    else
                        accumPos.y += ds;
                    break;
                case 5:
                    platformLoc.z += ds;
                    if (plat->driver)
                        plat->driveInfo->driveMat.pos.z += ds;
                    else
                        accumPos.z += ds;
                    break;
                case 6:
                    xMat3x3RotX(&preR, ds);
                    xMat3x3Mul(&platformRot, &preR, &platformRot);
                    xMat3x3Mul(&accumRot, &preR, &accumRot);
                    break;
                case 7:
                    xMat3x3RotY(&preR, ds);
                    xMat3x3Mul(&platformRot, &preR, &platformRot);
                    xMat3x3Mul(&accumRot, &preR, &accumRot);
                    break;
                case 8:
                    xMat3x3RotZ(&preR, ds);
                    xMat3x3Mul(&platformRot, &preR, &platformRot);
                    xMat3x3Mul(&accumRot, &preR, &accumRot);
                    break;
                case 9:
                    xMat3x3RotX(&postR, ds);
                    xMat3x3Mul(&platformRot, &platformRot, &postR);
                    xMat3x3Mul(&accumRot, &accumRot, &postR);
                    break;
                case 10:
                    xMat3x3RotY(&postR, ds);
                    xMat3x3Mul(&platformRot, &platformRot, &postR);
                    xMat3x3Mul(&accumRot, &accumRot, &postR);
                    break;
                case 11:
                    xMat3x3RotZ(&postR, ds);
                    xMat3x3Mul(&platformRot, &platformRot, &postR);
                    xMat3x3Mul(&accumRot, &accumRot, &postR);
                    break;
                case 12:
                {
                    xQuat curQuat;



                    xQuatSlerp(&curQuat, &fmrt->destQuat, &fmrt->startQuat, fmrt->dss[i]);
                    xQuatNormalize(&curQuat, &curQuat);


                    xQuatToMat(&curQuat, &platformRot);
                    xQuatToMat(&curQuat, &accumRot);

                    break; }
                case 13:

                {   F32 scale_adjust = (1.0f + fmrt->total_change[i] - fmrt->dss[i]) / (1.0f + fmrt->total_change[i] - fmrt->dss[i] - ds);
                    platformScale *= scale_adjust;
                    accumScale *= scale_adjust;

                    break; }
                case 14:

                {   F32 scale_adjust = (1.0f + fmrt->total_change[i] - fmrt->dss[i]) / (1.0f + fmrt->total_change[i] - fmrt->dss[i] - ds);
                    platformScale.x *= scale_adjust;
                    accumScale *= scale_adjust;

                    break; }
                case 15:

                {   F32 scale_adjust = (1.0f + fmrt->total_change[i] - fmrt->dss[i]) / (1.0f + fmrt->total_change[i] - fmrt->dss[i] - ds);
                    platformScale.y *= scale_adjust;
                    accumScale *= scale_adjust;

                    break; }
                case 16:

                {   F32 scale_adjust = (1.0f + fmrt->total_change[i] - fmrt->dss[i]) / (1.0f + fmrt->total_change[i] - fmrt->dss[i] - ds);
                    platformScale.z *= scale_adjust;
                    accumScale *= scale_adjust;



                    break; }
                } }
            else {

                xMat4x3 *pmat = &plat->model->Mat;


                switch (i)
                {

                case 0: xVec3AddScaled(&platformLoc, &pmat->right, fmrt->total_change[i]);
                    xVec3AddScaled(&accumScale, &pmat->right, fmrt->total_change[i]);
                    break;

                case 1: xVec3AddScaled(&platformLoc, &pmat->up, fmrt->total_change[i]);
                    xVec3AddScaled(&accumPos, &pmat->up, fmrt->total_change[i]);
                    break;

                case 2: xVec3AddScaled(&platformLoc, &pmat->at, fmrt->total_change[i]);
                    xVec3AddScaled(&accumPos, &pmat->at, fmrt->total_change[i]);
                    break;

                case 3: platformLoc.x += fmrt->total_change[i];
                    accumPos.x += fmrt->total_change[i];
                    break;

                case 4: platformLoc.y += fmrt->total_change[i];
                    accumPos.y += fmrt->total_change[i];
                    break;

                case 5: platformLoc.z += fmrt->total_change[i];
                    accumPos.z += fmrt->total_change[i];
                    break;


                case 6: xMat3x3RotX(&preR, fmrt->total_change[i]);
                    xMat3x3Mul(&platformRot, &preR, &platformRot);
                    xMat3x3Mul(&accumRot, &preR, &accumRot);

                    break;


                case 7: xMat3x3RotY(&preR, fmrt->total_change[i]);
                    xMat3x3Mul(&platformRot, &preR, &platformRot);
                    xMat3x3Mul(&accumRot, &preR, &accumRot);

                    break;


                case 8: xMat3x3RotZ(&preR, fmrt->total_change[i]);
                    xMat3x3Mul(&platformRot, &preR, &platformRot);
                    xMat3x3Mul(&accumRot, &preR, &accumRot);

                    break;


                case 9: xMat3x3RotX(&postR, fmrt->total_change[i]);
                    xMat3x3Mul(&platformRot, &platformRot, &postR);
                    xMat3x3Mul(&accumRot, &accumRot, &postR);

                    break;


                case 10: xMat3x3RotY(&postR, fmrt->total_change[i]);
                    xMat3x3Mul(&platformRot, &platformRot, &postR);
                    xMat3x3Mul(&accumRot, &accumRot, &postR);

                    break;


                case 11: xMat3x3RotZ(&postR, fmrt->total_change[i]);
                    xMat3x3Mul(&platformRot, &platformRot, &postR);
                    xMat3x3Mul(&accumRot, &accumRot, &postR);

                    break;
                case 12:
                {
                    xQuat curQuat;



                    xQuatSlerp(&curQuat, &fmrt->destQuat, &fmrt->startQuat, 1.0f);
                    xQuatNormalize(&curQuat, &curQuat);


                    xQuatToMat(&curQuat, &platformRot);
                    xQuatToMat(&curQuat, &accumRot);

                    break; }


                case 13: platformScale *= 1.0f + fmrt->total_change[i];
                    accumScale *= 1.0f + fmrt->total_change[i];

                    break;


                case 14: platformScale.x *= 1.0f + fmrt->total_change[i];
                    accumScale.x *= 1.0f + fmrt->total_change[i];

                    break;


                case 15: platformScale.y *= 1.0f + fmrt->total_change[i];
                    accumScale.y *= 1.0f + fmrt->total_change[i];

                    break;


                case 16: platformScale.z *= 1.0f + fmrt->total_change[i];
                    accumScale.z *= 1.0f + fmrt->total_change[i];
                    break;
                }
            }
        }

    }





    xMat4x3Scale(pmat, &platformScale);
    xMat3x3Mul(pmat, pmat, &platformRot);

    pmat->pos = platformLoc;

    xMat4x3Scale(&plat->frame->accumRelMat, &accumScale);
    xMat3x3Mul(&plat->frame->accumRelMat, &plat->frame->accumRelMat, &accumRot);
    plat->frame->accumRelMat.pos = accumPos;






    bool finishedEvent = false;
    for (i = 0; i < ZPLATFM_NUMEVENTS; i++)
    {
        if (fmrt->flags & (1 << i))
        {
            F32 tm = fmrt->tmrs[i];
            ((void)0);
            if (tm > 0.0f)
                fmrt->tmrs[i] -= dt;

            if (fmrt->tmrs[i] <= 0.0f) {
                finishedEvent = true;
                fmrt->tmrs[i] = 0.0f;





                ((void)0);

                fmrt->flags &= ~(1 << i);
                fmrt->ttms[i] = 0.0f;
                fmrt->atms[i] = 0.0f;
                fmrt->dtms[i] = 0.0f;
                fmrt->vms[i] = 0.0f;
                fmrt->dss[i] = 0.0f;


                zEntEvent(plat, 0, plat, eventsFinishedTable[i], NULL, FE_NO);
            }
        }
    }

    if (finishedEvent)
    {
        F32 rts = v3length(&pmat->right);
        F32 ups = v3length(&pmat->up);
        F32 ats = v3length(&pmat->at);

        F32 len;
        v3quantize(&pmat->pos, &pmat->pos, 0.01f);
        v3quantize(&pmat->right, &pmat->right, 0.01f);

        v3normalize(len, &pmat->right, &pmat->right);
        v3quantize(&pmat->up, &pmat->up, 0.01f);
        v3normalize(len, &pmat->up, &pmat->up);
        F32 rdotu = -v3dot(&pmat->right, &pmat->up);
        v3maddto(&pmat->up, &pmat->right, rdotu);
        v3normalize(len, &pmat->up, &pmat->up);
        ((void)0);
        v3cross(&pmat->at, &pmat->right, &pmat->up);

        v3smulby(&pmat->right, rts);
        v3smulby(&pmat->up, ups);
        v3smulby(&pmat->at, ats);
    }
}


// inlined everywhere (text of rat xBound.h:59)
inline xVec3* xBoundCenter(const xBound* b)
{ return (xVec3*)&b->sph.center; }

// inlined everywhere (text of rat xVec3Inlines.h:170)
inline void xVec3Inv(xVec3* o, const xVec3* v)
{
    o->x = -v->x, o->y = -v->y, o->z = -v->z;
}

// 0x80169B70, size 0xDE8, line 1098
void zPlatform_Update(xEnt *entplat, xScene *sc, F32 dt)
{
    zPlatform *plat = (zPlatform *)entplat;











    xEntUpdate(entplat, sc, dt);

    if (plat->destructible)
    {
        zDestructible_Update(plat, plat->destructible, sc, dt);
    }

    U16 state;
    S32 i;

    switch (plat->subType)
    {
    case ePlatformTypeMech:

        state = plat->motion.mech.state;

        if (state != plat->state)
        {
            xEntMotionMechData *mkasst = &plat->motion.asset->mech;


            if (state == k_XENTMECHSTATE_WAIT_RETURN)
            {
                zEntEvent(plat, eEventArriveHalfway);
            }


            if (plat->state == k_XENTMECHSTATE_WAIT_RETURN)
            {
                zEntEvent(plat, eEventStartMovingHalfway);
            }








            else if (state == k_XENTMECHSTATE_UNDONE || (!(mkasst->flags & k_XENTMOTIONMECH_ONCE) && (state == k_XENTMECHSTATE_SLIDE_FORTH || state == k_XENTMECHSTATE_ROT_FORTH)))
            {

                zEntEvent(plat, eEventArrive);
            }

            else if (state == k_XENTMECHSTATE_DONE)
            {
                zEntEvent(plat, eEventArriveHalfway);
            }

            plat->state = state;
        }

        break;


    case ePlatformTypeConvBelt:
        if (!xEntMotionIsStopped(&plat->motion))
        {
            for (i = 0; i < CURPLAYERS.size(); i++)
            {
                xEntDrive *drv = CURPLAYERS[i]->GetDrive();

                if (plat == drv->oldDriver || plat == drv->driver)
                {

                    F32 s = plat == drv->driver ? drv->influenceOfDriver : drv->influenceOfOldDriver;
                    xEnt *p = drv->driven;




                    xVec3 *axis;
                    if (plat->plat_asset->cb.axis == 0 || plat->plat_asset->cb.axis == 1)

                        axis = &xModelGetFrame(plat->model)->right;
                    else
                        axis = &xModelGetFrame(plat->model)->at;

                    F32 speed = dt * (s * plat->plat_asset->cb.speed);
                    if (plat->plat_asset->cb.axis == 1 || plat->plat_asset->cb.axis == 3)

                        speed *= -1.0f;
                    if (plat->motion.conv.reverse)
                        speed *= -1.0f;

                    xVec3SMul(p->frame->setDpos(), axis, speed);





                    xVec3AddTo(&p->model->Mat.pos, p->frame->getDpos());

                } }
        } break;











    case ePlatformTypeTeeter:
        for (i = 0; i < CURPLAYERS.size(); i++)
        {
            xEntDrive *drv = CURPLAYERS[i]->GetDrive();

            if (plat != drv->oldDriver && plat != drv->driver)
            {
                F32 ctilt = plat->frame->rot.axis.z;
                F32 itilt = plat->asset->ang.z + plat->plat_asset->teet.itilt;
                F32 dtilt = xabs(DEG2RAD(plat->plat_asset->teet.invmass) * dt);

                if (ctilt != itilt)
                {
                    if (ctilt < itilt)
                    {
                        dtilt = MIN(dtilt, itilt - ctilt);
                    }


                    else if (ctilt > itilt)
                    {
                        dtilt = MAX(-dtilt, itilt - ctilt);
                    }




                    xVec3 framerot;
                    xMat3x3GetEuler(&plat->model->Mat, &framerot);
                    plat->frame->rot.axis.x = framerot.x;
                    plat->frame->rot.axis.y = framerot.y;
                    plat->frame->rot.axis.z += dtilt;
                    xMat3x3Euler(&plat->model->Mat, plat->frame->rot.axis.x, plat->frame->rot.axis.y, plat->frame->rot.axis.z);






                    xVec3 *scale = &plat->asset->scale;
                    xVec3SMulBy(&plat->model->Mat.right, scale->x);
                    xVec3SMulBy(&plat->model->Mat.up, scale->y);
                    xVec3SMulBy(&plat->model->Mat.at, scale->z);










                    plat->hasStoppedRotating = false;

                }
                else
                {






                    plat->hasStoppedRotating = true;
                }
            }
            else
            {

                F32 s = plat == drv->driver ? drv->influenceOfDriver : drv->influenceOfOldDriver;
                xEnt *p = drv->driven;


                xVec3 lpos;
                F32 cangle;
                F32 dangle;
                F32 mangle;
                F32 eangle;
                F32 tangle;

                xMat4x3ToLocal(&lpos, xModelGetFrame(plat->model), &p->frame->mat.pos);

                cangle = plat->frame->rot.axis.z;



                dangle = dt * (lpos.x * (-s * DEG2RAD(plat->plat_asset->teet.invmass)));
                mangle = xabs(plat->plat_asset->teet.maxtilt);
                eangle = dangle + cangle;
                tangle = xabs(eangle) - mangle;






                if (tangle > 0.0f)
                {
                    if (dangle < 0.0f)
                    {
                        dangle += tangle;
                    }


                    else if (dangle > 0.0f)
                    {
                        dangle -= tangle;
                    }
                }



                if (xabs(cangle) >= mangle && !plat->hasReachedEnd)
                {






                    plat->hasReachedEnd = true;
                }

                if (xabs(dangle) > 0.0005f)
                {









                    plat->hasStoppedRotating = false;
                    plat->hasReachedEnd = false;
                }
                else
                {






                    plat->hasStoppedRotating = true;
                }






                xVec3 framerot;
                xMat3x3GetEuler(&plat->model->Mat, &framerot);
                plat->frame->rot.axis.x = framerot.x;
                plat->frame->rot.axis.y = framerot.y;
                plat->frame->rot.axis.z += dangle;
                xMat3x3Euler(&plat->model->Mat, plat->frame->rot.axis.x, plat->frame->rot.axis.y, plat->frame->rot.axis.z);






                xVec3 *scale = &plat->asset->scale;
                xVec3SMulBy(&plat->model->Mat.right, scale->x);
                xVec3SMulBy(&plat->model->Mat.up, scale->y);
                xVec3SMulBy(&plat->model->Mat.at, scale->z);
            }






        }
        break;

    case ePlatformTypeFM:
        if (!(plat->plat_flags & k_ZPLATFORM_FM_STOPPED))
        {
            zPlatFM_Update(plat, sc, dt);
        }
        break;
    }

    if (plat->motion.type == k_XENTMOTIONTYPE_MP)
    {
        xMovePoint *src = plat->motion.mp.src;
        if (src != plat->src)
        {
            zEntEvent(plat, src, eEventArrive);
            plat->src = src;
        }
    }

    if (plat->motion.type == k_XENTMOTIONTYPE_SPLINE)
    {
        if (plat->motion.spl.arrived && !plat->motion.spl.arrivedSent)
        {
            plat->motion.spl.arrivedSent = true;
            zEntEvent(plat, eEventArrive);
        }
    }



    if (plat->model && plat->frame)
    {
        plat->frame->mat = plat->model->Mat;
    }

    S32 moving;
    xVec3 *opos = &plat->frame->oldmat.pos;
    xVec3 *pos = &plat->frame->mat.pos;
    xVec3 *orot = &plat->frame->oldrot.axis;
    xVec3 *rot = &plat->frame->rot.axis;
    if (plat->subType == ePlatformTypeTeeter)
    {
        if (orot->x != rot->x || orot->y != rot->y || orot->z != rot->z)
        {
            moving = TRUE;
        }
        else
        {
            moving = FALSE;
        }

    }


    else if (opos->x != pos->x || opos->y != pos->y || opos->z != pos->z || orot->x != rot->x || orot->y != rot->y || orot->z != rot->z)
    {
        moving = TRUE;
    }
    else
    {
        moving = FALSE;
    }


    if (moving != plat->moving)
    {
        if (moving)
        {
            zEntEvent(plat, eEventStartMoving);
        }
        else
        {
            zEntEvent(plat, eEventStopMoving);
        }
    }
    plat->moving = moving;

    if (plat->pRigidBody)
    {
        xMat4x3 tempMat;
        if (plat->model->Anim && plat->model->Anim->BoneCount)
        {



            xModelGetBoneMat(tempMat, *plat->model, 0); }
        else
        {

            tempMat = plat->model->Mat; }


        xMat3x3 *tempQuatMat = &tempMat;
        xMat3x3Normalize(tempQuatMat, tempQuatMat);
        xQuat quat;
        xQuatFromMat(&quat, tempQuatMat);
        xQuatNormalize(&quat, &quat);
        xHavok_UpdateRigidBodyMotion(plat->pRigidBody, hkVector4(tempMat.pos.x, tempMat.pos.y, tempMat.pos.z, 0.0f), hkQuaternion(quat.v.x, quat.v.y, quat.v.z, quat.s), dt);
    }

}

// 0x8016A960, size 0x58, line 1502
void zPlatform_Move(xEnt *entplat, xScene *s, float dt, xEntFrame *frame)
{
    zPlatform* plat = (zPlatform*)entplat;
    xVALIDATE_L(1993, plat->baseType == eBaseTypePlatform);

    xEntMotionMove(&plat->motion, s, dt, frame);
    xEntDriveUpdate(&plat->drv, s, dt);
}

// 0x8016A9C0, size 0xD8, line 1526
void zPlatform_Shake(zPlatform *plat, float a1, float ampl, float freq)
{
    xFFXShakeState* ss = xFFXShakeAlloc();
    if (ss) {
        xFFX* sfkt = xFFXAlloc();
        if (!sfkt) {
            xFFXShakeFree(ss);
            return;
        }
        ss->disp.x = 0.0f;
        ss->disp.y = -ampl;
        ss->disp.z = 0.0f;
        ss->dur = 1.0f;
        ss->alpha = -7.0f / ss->dur;
        ss->freq = freq;
        ss->tmr = 0.0f;
        sfkt->doEffect = xFFXShakeUpdateEnt;
        sfkt->fdata = ss;

        xFFXAddEffect(plat, sfkt);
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
// 0x8016AAA0, size 0x1B4, line 1610
void zPlatformTranslate(xEnt *xent, xVec3 *dpos, xMat4x3 *dmat)
{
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

// 0x8016AC60, size 0x490, line 1662
void zPlatFM_EventSetup(zPlatform *plat, const F32 *toParam, S32 idx, U32 mask)
{
    zPlatFMRunTime *fmrt = plat->fmrt;











    F32 ds, ttm, atm, dtm;


    if (idx == 12)
    {
        ds = 1.0f;
        ttm = toParam[0];
        atm = toParam[1];
        dtm = toParam[2]; }
    else
    {

        ds = toParam[0];
        ttm = toParam[1];
        atm = toParam[2];
        dtm = toParam[3]; }


    if (ttm >= -0.00001f)
    {

        if (ttm <= 0.00001f) ttm = HUGE; }


    if (atm < 0.0f) atm = 0.0f; else if (atm > ttm) atm = ttm;
    atm = ttm - atm;

    if (dtm < 0.0f) dtm = 0.0f; else if (dtm > atm) dtm = atm;

    fmrt->tmrs[idx] = ttm;
    fmrt->ttms[idx] = ttm;
    fmrt->atms[idx] = atm;
    fmrt->dtms[idx] = dtm;
    fmrt->vms[idx] = 2.0f * ds / (ttm - dtm + atm);
    fmrt->dss[idx] = ds;
    fmrt->total_change[idx] = ds;

    fmrt->flags |= mask;


    if (idx == 12)
    {




        xMat3x3 normMat;
        xMat3x3Normalize(&normMat, &plat->model->Mat);

        xQuatFromMat(&fmrt->startQuat, &normMat);
        xQuatNormalize(&fmrt->startQuat, &fmrt->startQuat);
    }

}

// 0x8016B0F0, size 0x1FC8, line 1744
void zPlatformEventCB(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{

    zPlatform *plat = (zPlatform *)to;
    F32 tp[4];
    void *lightkitMem;
    World::LightKitAsset *lightkitAsset;



    if (plat->destructible)
    {

        bool sentByDestructable = false;
        if (toEvent == eEventCollisionOff || toEvent == eEventInvisible || toEvent == eEventDisable || toEvent == eEventDestroy)
        {

            EventActionDestructableFlag *params = (EventActionDestructableFlag *)genericParams;

            if (params) sentByDestructable = params->sentByDestructable; }

        if (toEvent == eEventHit)
        {
            Sext::EventActionHit *params = (Sext::EventActionHit *)genericParams;

            if (params) sentByDestructable = params->SentByDestructable; }

        if (!sentByDestructable)
        {
            zDestructible_EventCB(to, from, plat->destructible, toEvent, genericParams);
            eShadow castShadow = plat->flags & 0x8 ? eCastShadow : eDontCastShadow;

            if (plat->destructible->pendingSwapModel)
            {
                if (plat->destructible->swapModel)
                {
                    ((World::xOGEntityWithModel *)plat->worldEntity)->SwapRenderModel(plat->destructible->modelInstanceSwap, castShadow);
                }
                else
                {
                    ((World::xOGEntityWithModel *)plat->worldEntity)->SwapRenderModel(NULL, castShadow);

                    plat->destructible->swapModel = true;
                }
                plat->destructible->pendingSwapModel = false;
            } } }



    switch (toEvent)
    {
    case eEventOn:
        if (!(plat->plat_flags & k_ZPLATFORM_ON))
            plat->plat_flags |= k_ZPLATFORM_ON;








        break;

    case eEventOff:
        if (plat->plat_flags & k_ZPLATFORM_ON)
            plat->plat_flags &= ~k_ZPLATFORM_ON;

        break;

    case eEventToggle:
        if (plat->plat_flags & k_ZPLATFORM_ON)
        {   plat->plat_flags &= ~k_ZPLATFORM_ON;
            break; }
        plat->plat_flags |= k_ZPLATFORM_ON;

        break;











    case eEventRun:

        if (plat->subType == ePlatformTypeFM)
        {   plat->plat_flags &= (U16)~k_ZPLATFORM_FM_STOPPED;
            break;
        }
        if (plat->subType == ePlatformTypeMech && (plat->motion.mech.state == k_XENTMECHSTATE_DONE || plat->motion.mech.state == k_XENTMECHSTATE_UNDONE))








        {
            xEntMotionReset(&plat->motion, globals.sceneCur);
        }


        xEntMotionRun(&plat->motion);
        break;
    case eEventDestroy:

        if (plat->driveInfo)
            plat->driveInfo->flags &= ~k_XENTDRIVEINFO_ON;
        // no break
    case eEventStop:
        if (plat->subType == ePlatformTypeFM)
        {   plat->plat_flags |= k_ZPLATFORM_FM_STOPPED;
            break;
        }
        xEntMotionStop(&plat->motion);
        break;
    case eEventTranslLocalX:
    {
        EventActionPlatformMotion *params = (EventActionPlatformMotion *)genericParams;

        if (plat->subType == ePlatformTypeFM)
        {   tp[0] = params->param0;
            tp[1] = params->param1;
            tp[2] = params->param2;
            tp[3] = params->param3;
            zPlatFM_EventSetup(plat, tp, 0, 0x1);
        }

        break; }

    case eEventTranslLocalY:
    {
        EventActionPlatformMotion *params = (EventActionPlatformMotion *)genericParams;
        if (plat->subType == ePlatformTypeFM)
        {   tp[0] = params->param0;
            tp[1] = params->param1;
            tp[2] = params->param2;
            tp[3] = params->param3;
            zPlatFM_EventSetup(plat, tp, 1, 0x2);
        }

        break; }

    case eEventTranslLocalZ:
    {
        EventActionPlatformMotion *params = (EventActionPlatformMotion *)genericParams;
        if (plat->subType == ePlatformTypeFM)
        {   tp[0] = params->param0;
            tp[1] = params->param1;
            tp[2] = params->param2;
            tp[3] = params->param3;
            zPlatFM_EventSetup(plat, tp, 2, 0x4);
        }

        break; }

    case eEventTranslWorldX:
    {
        EventActionPlatformMotion *params = (EventActionPlatformMotion *)genericParams;
        if (plat->subType == ePlatformTypeFM)
        {   tp[0] = params->param0;
            tp[1] = params->param1;
            tp[2] = params->param2;
            tp[3] = params->param3;
            zPlatFM_EventSetup(plat, tp, 3, 0x8);
        }

        break; }

    case eEventTranslWorldY:
    {
        EventActionPlatformMotion *params = (EventActionPlatformMotion *)genericParams;
        if (plat->subType == ePlatformTypeFM)
        {   tp[0] = params->param0;
            tp[1] = params->param1;
            tp[2] = params->param2;
            tp[3] = params->param3;
            zPlatFM_EventSetup(plat, tp, 4, 0x10);
        }

        break; }

    case eEventTranslWorldZ:
    {
        EventActionPlatformMotion *params = (EventActionPlatformMotion *)genericParams;
        if (plat->subType == ePlatformTypeFM)
        {   tp[0] = params->param0;
            tp[1] = params->param1;
            tp[2] = params->param2;
            tp[3] = params->param3;
            zPlatFM_EventSetup(plat, tp, 5, 0x20);
        }

        break; }

    case eEventTransToAbsoluteX:
    {
        EventActionPlatformMotion *params = (EventActionPlatformMotion *)genericParams;
        if (plat->subType == ePlatformTypeFM)
        {   tp[0] = params->param0 - plat->model->Mat.pos.x;
            tp[1] = params->param1;
            tp[2] = params->param2;
            tp[3] = params->param3;
            zPlatFM_EventSetup(plat, tp, 3, 0x8);
        }

        break; }

    case eEventTransToAbsoluteY:
    {
        EventActionPlatformMotion *params = (EventActionPlatformMotion *)genericParams;
        if (plat->subType == ePlatformTypeFM)
        {   tp[0] = params->param0 - plat->model->Mat.pos.y;
            tp[1] = params->param1;
            tp[2] = params->param2;
            tp[3] = params->param3;
            zPlatFM_EventSetup(plat, tp, 4, 0x10);
        }

        break; }

    case eEventTransToAbsoluteZ:
    {
        EventActionPlatformMotion *params = (EventActionPlatformMotion *)genericParams;
        if (plat->subType == ePlatformTypeFM)
        {   tp[0] = params->param0 - plat->model->Mat.pos.z;
            tp[1] = params->param1;
            tp[2] = params->param2;
            tp[3] = params->param3;
            zPlatFM_EventSetup(plat, tp, 5, 0x20);
        }

        break; }

    case eEventTransToAbsoluteDirection:

        if (plat->subType == ePlatformTypeFM)
        {
            EventActionTransToAbsoluteDirection *params = (EventActionTransToAbsoluteDirection *)genericParams;
            xBase *toParamWidgetPtr = NULL;
            if (params && params->paramWidgetAssetID.Get() != 0)
                toParamWidgetPtr = zSceneFindObject(params->paramWidgetAssetID.Get());


            xVec3 location;
            ((zDirection *)toParamWidgetPtr)->GetLocation(&location);

            tp[0] = location.x - plat->model->Mat.pos.x;
            tp[1] = params->param1;
            tp[2] = params->param2;
            tp[3] = params->param3;
            zPlatFM_EventSetup(plat, tp, 3, 0x8);

            tp[0] = location.y - plat->model->Mat.pos.y;
            tp[1] = params->param1;
            tp[2] = params->param2;
            tp[3] = params->param3;
            zPlatFM_EventSetup(plat, tp, 4, 0x10);

            tp[0] = location.z - plat->model->Mat.pos.z;
            tp[1] = params->param1;
            tp[2] = params->param2;
            tp[3] = params->param3;
            zPlatFM_EventSetup(plat, tp, 5, 0x20);
        }

        break;

    case eEventRotLocalX:
    {
        EventActionPlatformMotion *params = (EventActionPlatformMotion *)genericParams;
        if (plat->subType == ePlatformTypeFM)
        {   tp[0] = DEG2RAD(params->param0);
            tp[1] = params->param1;
            tp[2] = params->param2;
            tp[3] = params->param3;
            zPlatFM_EventSetup(plat, tp, 6, 0x40);
        }

        break; }

    case eEventRotLocalY:
    {
        EventActionPlatformMotion *params = (EventActionPlatformMotion *)genericParams;
        if (plat->subType == ePlatformTypeFM)
        {   tp[0] = DEG2RAD(params->param0);
            tp[1] = params->param1;
            tp[2] = params->param2;
            tp[3] = params->param3;
            zPlatFM_EventSetup(plat, tp, 7, 0x80);
        }

        break; }

    case eEventRotLocalZ:
    {
        EventActionPlatformMotion *params = (EventActionPlatformMotion *)genericParams;
        if (plat->subType == ePlatformTypeFM)
        {   tp[0] = DEG2RAD(params->param0);
            tp[1] = params->param1;
            tp[2] = params->param2;
            tp[3] = params->param3;
            zPlatFM_EventSetup(plat, tp, 8, 0x100);
        }

        break; }

    case eEventRotWorldX:
    {
        EventActionPlatformMotion *params = (EventActionPlatformMotion *)genericParams;
        if (plat->subType == ePlatformTypeFM)
        {   tp[0] = DEG2RAD(params->param0);
            tp[1] = params->param1;
            tp[2] = params->param2;
            tp[3] = params->param3;
            zPlatFM_EventSetup(plat, tp, 9, 0x200);
        }

        break; }

    case eEventRotWorldY:
    {
        EventActionPlatformMotion *params = (EventActionPlatformMotion *)genericParams;
        if (plat->subType == ePlatformTypeFM)
        {   tp[0] = DEG2RAD(params->param0);
            tp[1] = params->param1;
            tp[2] = params->param2;
            tp[3] = params->param3;
            zPlatFM_EventSetup(plat, tp, 10, 0x400);
        }

        break; }

    case eEventRotWorldZ:
    {
        EventActionPlatformMotion *params = (EventActionPlatformMotion *)genericParams;
        if (plat->subType == ePlatformTypeFM)
        {   tp[0] = DEG2RAD(params->param0);
            tp[1] = params->param1;
            tp[2] = params->param2;
            tp[3] = params->param3;
            zPlatFM_EventSetup(plat, tp, 11, 0x800);
        }

        break; }

    case eEventRotSetOrientation:
    {
        EventActionRotSetOrientation *params = (EventActionRotSetOrientation *)genericParams;
        if (plat->subType == ePlatformTypeFM)
        {   zPlatFMRunTime *fmrt = plat->fmrt;


            F32 yaw = DEG2RAD(params->param0);
            F32 pitch = DEG2RAD(params->param1);
            F32 roll = DEG2RAD(params->param2);


            xMat3x3 rotMat;
            xMat3x3Euler(&rotMat, yaw, pitch, roll);
            xMat3x3Normalize(&rotMat, &rotMat);


            xQuatFromMat(&fmrt->destQuat, &rotMat);
            xQuatNormalize(&fmrt->destQuat, &fmrt->destQuat);
        }

        break; }

    case eEventRotGotoOrientation: {


        EventActionRotGotoOrientation *params = (EventActionRotGotoOrientation *)genericParams; if (plat->subType == ePlatformTypeFM)
        {   tp[0] = params->param0;
            tp[1] = params->param1;
            tp[2] = params->param2;
            tp[3] = 0.0f;
            zPlatFM_EventSetup(plat, tp, 12, 0x1000);
        }

        break; }

    case eEventRotToAbsoluteX:
    {
        EventActionPlatformMotion *params = (EventActionPlatformMotion *)genericParams;
        if (plat->subType == ePlatformTypeFM)
        {
            F32 desired_angle = xAngleClampFast(DEG2RAD(params->param0));


            F32 current_angle = xatan2(plat->model->Mat.up.z, plat->model->Mat.up.y);


            F32 delta_angle = xAngleClampFast(desired_angle - current_angle);



            if (delta_angle > PI)
                delta_angle -= 2.0f * PI;


            tp[0] = delta_angle;
            tp[1] = params->param1;
            tp[2] = params->param2;
            tp[3] = params->param3;


            zPlatFM_EventSetup(plat, tp, 9, 0x200);
        }

        break; }

    case eEventRotToAbsoluteY:
    {
        EventActionPlatformMotion *params = (EventActionPlatformMotion *)genericParams;
        if (plat->subType == ePlatformTypeFM)
        {
            F32 desired_angle = xAngleClampFast(DEG2RAD(params->param0));


            F32 current_angle = xatan2(plat->model->Mat.at.x, plat->model->Mat.at.z);


            F32 delta_angle = xAngleClampFast(desired_angle - current_angle);



            if (delta_angle > PI)
                delta_angle -= 2.0f * PI;


            tp[0] = delta_angle;
            tp[1] = params->param1;
            tp[2] = params->param2;
            tp[3] = params->param3;


            zPlatFM_EventSetup(plat, tp, 10, 0x400);
        }

        break; }

    case eEventRotToAbsoluteZ:
    {
        EventActionPlatformMotion *params = (EventActionPlatformMotion *)genericParams;
        if (plat->subType == ePlatformTypeFM)
        {
            F32 desired_angle = xAngleClampFast(DEG2RAD(params->param0));


            F32 current_angle = xatan2(plat->model->Mat.right.y, plat->model->Mat.right.x);


            F32 delta_angle = xAngleClampFast(desired_angle - current_angle);



            if (delta_angle > PI)
                delta_angle -= 2.0f * PI;


            tp[0] = delta_angle;
            tp[1] = params->param1;
            tp[2] = params->param2;
            tp[3] = params->param3;


            zPlatFM_EventSetup(plat, tp, 11, 0x800);
        }

        break; }

    case eEventScale:
    {
        EventActionScale *params = (EventActionScale *)genericParams;
        if (plat->subType == ePlatformTypeFM)
        {   tp[0] = params->param0 - 1.0f;
            tp[1] = params->param1;
            tp[2] = params->param2;
            tp[3] = params->param3;
            zPlatFM_EventSetup(plat, tp, 13, 0x2000);
        }

        break; }

    case eEventScaleX:
    {
        EventActionScale *params = (EventActionScale *)genericParams;
        if (plat->subType == ePlatformTypeFM)
        {   tp[0] = params->param0 - 1.0f;
            tp[1] = params->param1;
            tp[2] = params->param2;
            tp[3] = params->param3;
            zPlatFM_EventSetup(plat, tp, 14, 0x4000);
        }

        break; }

    case eEventScaleY:
    {
        EventActionScale *params = (EventActionScale *)genericParams;
        if (plat->subType == ePlatformTypeFM)
        {   tp[0] = params->param0 - 1.0f;
            tp[1] = params->param1;
            tp[2] = params->param2;
            tp[3] = params->param3;
            zPlatFM_EventSetup(plat, tp, 15, 0x8000);
        }

        break; }

    case eEventScaleZ:
    {
        EventActionScale *params = (EventActionScale *)genericParams;
        if (plat->subType == ePlatformTypeFM)
        {   tp[0] = params->param0 - 1.0f;
            tp[1] = params->param1;
            tp[2] = params->param2;
            tp[3] = params->param3;
            zPlatFM_EventSetup(plat, tp, 16, 0x10000);
        }

        break; }

    case eEventForward:

        if (plat->subType == ePlatformTypeMech)
            xEntMechForward(&plat->motion);

        break;

    case eEventReverse:
        xEntMotionReverse(&plat->motion);
        break;

    case eEventReset:
    case eEventDebugReset:
        zPlatform_Reset(plat, globals.sceneCur);
        break;
    case eEventResetInPlace:

    {   xVec3 savePos = plat->frame->mat.pos;
        zPlatform_Reset(plat, globals.sceneCur);
        plat->frame->mat.pos = savePos;
        plat->frame->oldmat.pos = savePos;
        plat->model->Mat.pos = savePos;
        break; }

    case eEventVisible:
    case eEventFastVisible:
        xEntShow(plat);
        break;

    case eEventInvisible:
    case eEventFastInvisible:
        xEntHide(plat);
        break;

    case eEventCollision_Visible_On:
        xEntShow(plat);
        // no break
    case eEventCollisionOn:
        if (!plat->collisionOn)
        {   plat->collisionOn = 1;
            AddToHavokSimWorld(plat); }

        if (!plat->pRigidBody)
        {



            plat->collisionOn = 0;
            break;
        }

        xHavok_SetCollisionFilterInfo(plat->pRigidBody, (E_HAVOK_COLLIDE_FILTER_LAYER)3);

        plat->chkby = 0x18;
        plat->bupdate(plat, &plat->model->Mat.pos);
        break;

    case eEventCollision_Visible_Off:
        xEntHide(plat); // no break
    case eEventCollisionOff:
        if (plat->pRigidBody)
            xHavok_SetCollisionFilterInfo(plat->pRigidBody, (E_HAVOK_COLLIDE_FILTER_LAYER)31);

        plat->chkby = 0;
        break;

    case eEventCollisionReset:
        if (!(plat->plat_asset->ent_motion_flags & 0x80))
        {
            if (plat->pRigidBody)
                xHavok_SetCollisionFilterInfo(plat->pRigidBody, (E_HAVOK_COLLIDE_FILTER_LAYER)31);

            plat->chkby = 0;
        }
        else { plat->collType = 2; plat->chkby |= 0x18; }

        plat->bupdate(plat, &plat->model->Mat.pos);
        break;









    case eEventAnimPlay:
    case eEventAnimPlayLoop:
    case eEventAnimStop:
    case eEventAnimPause:
    case eEventAnimResume:
    case eEventAnimTogglePause:
    case eEventAnimPlayRandom:
    case eEventAnimPlayMaybe:
        zEntAnimEvent(plat, toEvent, genericParams);

        break;

    case eEventSetSpeed:



        xEntMotionSetSpeed(&plat->motion, ((EventActionChangeSpeed *)genericParams)->param0);

        break;
    case eEventIncreaseSpeed:
    {   EventActionChangeSpeed *params = (EventActionChangeSpeed *)genericParams;

        xEntMotionSetSpeed(&plat->motion, params->param0 + xEntMotionGetSpeed(&plat->motion));

        break; }

    case eEventDecreaseSpeed:
    {   EventActionChangeSpeed *params = (EventActionChangeSpeed *)genericParams;

        xEntMotionSetSpeed(&plat->motion, xEntMotionGetSpeed(&plat->motion) - params->param0);

        break; }

    case eEventAccelerate:
    {   EventActionAccelerate *params = (EventActionAccelerate *)genericParams;

        xEntMotionAccelerate(&plat->motion, params->param0, params->param1);

        break; }

    case eEventSetSkyDome:
    {   EventActionSetSkyDome *params = (EventActionSetSkyDome *)genericParams;

        xSkyDome_AddEntity(plat, params->param0, params->param1, params->param2, params->param3);

        break; }

    case eEventMount:
    {
        EventActionMount *params = (EventActionMount *)genericParams;

        xBase *toParamWidgetPtr = NULL;
        if (params && params->paramWidgetAssetID.Get() != 0)
        {
            toParamWidgetPtr = zSceneFindObject(params->paramWidgetAssetID.Get());

            if (!toParamWidgetPtr) toParamWidgetPtr = (xBase *)xSTFindAsset(params->paramWidgetAssetID.Get(), NULL); }

        if (toParamWidgetPtr)
        {   F32 mt = EPSILON;
            if (params->param0)
                mt = params->param0;

            xEntDriveMount(&plat->drv, (xEnt *)toParamWidgetPtr, mt);
        }

        break; }

    case eEventDismount:
    {
        EventActionMount *params = (EventActionMount *)genericParams;
        xBase *toParamWidgetPtr = NULL;
        if (params && params->paramWidgetAssetID.Get() != 0)
        {
            toParamWidgetPtr = zSceneFindObject(params->paramWidgetAssetID.Get());

            if (!toParamWidgetPtr) toParamWidgetPtr = (xBase *)xSTFindAsset(params->paramWidgetAssetID.Get(), NULL); }

        if (toParamWidgetPtr)
        {   F32 mt = EPSILON;
            if (params->param0)
                mt = params->param0;

            xEntDriveDismount(&plat->drv, mt);
        }

        break; }

    case eEventSetUpdateDistance:
    {   EventActionOneFloat *params = (EventActionOneFloat *)genericParams;

        if (globals.updateMgr)
        {   if (params->param0 <= 0.0f)
            {   xUpdateCull_SetCB(globals.updateMgr, plat, xUpdateCull_AlwaysTrueCB, NULL);
                break; }
            FloatAndVoid dist;
            dist.f = xsqr(params->param0);
            xUpdateCull_SetCB(globals.updateMgr, plat, xUpdateCull_DistanceSquaredCB, dist.v);
        }


        break; }

    case eEventLaunchShrapnel:
    {
        EventActionShrapnel *params = (EventActionShrapnel *)genericParams; xBase *toParamWidgetPtr = NULL;

        if (params && params->paramWidgetAssetID.Get() != 0)
        {
            toParamWidgetPtr = zSceneFindObject(params->paramWidgetAssetID.Get());
            if (!toParamWidgetPtr)
                toParamWidgetPtr = (xBase *)xSTFindAsset(params->paramWidgetAssetID.Get(), NULL); }

        // the shrapnel is not launched any more








        break; }

    case eEventSetLightKit:



        lightkitAsset = (World::LightKitAsset *)xSTFindAsset(((EventActionLightKit *)genericParams)->paramWidgetAssetID.Get(), NULL);
        if (!plat->model->lightkit)
        {
            lightkitMem = xMemAlloc((Memory::GlobalHeapEnum)0, sizeof(Graphics::LightKit), 0, eMemMgrTag_Light);
            plat->model->lightkit = new (lightkitMem) Graphics::LightKit();
            plat->model->lightkit->Create(*lightkitAsset);
        }
        else

            plat->model->lightkit->Create(*lightkitAsset);

        xModelSetLightKit(plat->model, plat->model->lightkit, 1.0f);

        break;











    case eEventDrivenbyOn:
        plat->drv.flags |= 0x1;
        plat->driveInfo->flags |= k_XENTDRIVEINFO_ON;
        break;
    case eEventDrivenbyOff:
        plat->drv.flags &= ~0x1;
        plat->driveInfo->flags &= ~k_XENTDRIVEINFO_ON;
        break;

    case eEventConveyorReverse:
        if (plat->subType == ePlatformTypeConvBelt)

            plat->motion.conv.reverse = !plat->motion.conv.reverse;

        break;

    case eEventSceneBegin:


        if (plat->destructible)
            zDestructible_RegisterFX(plat->destructible);



        break;

    case eEventUVAnimStart:

        plat->model->renderCustomizerMask |= 0x4A900000;
        break;

    case eEventUVAnimStop:
        plat->model->renderCustomizerMask &= ~0x4A900000;
        break;

    case eEventTextureAnimStart:
        plat->model->renderCustomizerMask |= 0x4AA00000;
        break;

    case eEventTextureAnimStop:
        plat->model->renderCustomizerMask &= ~0x4AA00000;
        break;

    case eEventOutLineOff:
        xModelInstanceSetOutlineAlpha(plat->model, 0.0f);
        break;

    case eEventOutLineOn:
        xModelInstanceSetOutlineAlpha(plat->model, 1.0f);
        break;

    case eEventSetShadowCastDepth:
    {   EventActionSetShadowCastDepth *params = (EventActionSetShadowCastDepth *)genericParams;


        if (((const EventActionSetShadowCastDepth *)params)->param0 > 0.0f)
            xModelInstanceSetShadowCastDepth(plat->model, params->param0);

        break; }

    case eEventPhysicsActivate: if (plat->pRigidBody && !plat->pRigidBody->isActive())
            plat->pRigidBody->activate();
        break;

    case eEventPhysicsDeactivate: if (plat->pRigidBody && plat->pRigidBody->isActive())
            plat->pRigidBody->deactivate();
        break;


    }
}
