// xEntBoulder.cpp: written by hand, 28 of 28 functions match the original (REV0).

// xEntBoulderAsset::flags, put together in xEntBoulderAssetSetupFlags (names of the Evil Engine repositories, other values)
#define k_XENTBOULDERASSET_HIT_BY_PLAYER (1 << 4)
#define k_XENTBOULDERASSET_HIT_BY_NPC (1 << 5)
#define k_XENTBOULDERASSET_KILL_TIMER (1 << 10)
#define k_XENTBOULDERASSET_FORCED_AXIS (1 << 11)
#define k_XENTBOULDERASSET_AXIS_RIGHT (1 << 12)
#define k_XENTBOULDERASSET_AXIS_UP (1 << 13)

OG_ASSET_TYPE(BoulderGenerator, eBaseTypeBoulderGenerator)

// 0x80032850, size 0x1B8, line 136
void xEntBoulder_FitToModel(xEntBoulder *ent)
{
    xASSERT(ent);
    xBound *ebound = &ent->bound;
    if (ent->model)
    {
        xBoundSphereFromNGModel(ebound, ent->model);

        World::ModelPrototypeEntity *proto = NULL;
        if (ent->model->modelProto)
            proto = ent->model->modelProto;
        else if (ent->model->ngModelArt)
            proto = ent->model->ngModelArt->protoEnt;
        else if (ent->model->modelInstanceAsset)
            proto = (World::ModelPrototypeEntity *)Overseer::GetScadManager()->FindEntity(ent->model->modelInstanceAsset->modelPrototypeID)->entity;

        if (proto)
        {
            World::CollisionMeshBlobEntity *collmesh = proto->collmeshBlob;
            if (collmesh)
            {
                ebound->sph.r = collmesh->triMesh.AABBExtents[0];
                ebound->sph.r = xmax(ebound->sph.r, collmesh->triMesh.AABBExtents[1]);
                ebound->sph.r = xmax(ebound->sph.r, collmesh->triMesh.AABBExtents[2]);
            }
        }
    }
    else
    {
        xVec3Copy(&ebound->sph.center, &xVec3::m_Null);
        ebound->sph.r = 0.5f;
    }
    ent->fOOSphRadius = 1.0f / ebound->sph.r;
    if (ent->basset->flags & k_XENTBOULDERASSET_FORCED_AXIS)
    {
        if (ent->basset->fSphereRadius > 0.0f)
        {
            ent->fOOSphRadius = 1.0f / ent->basset->fSphereRadius;
            ebound->sph.r = ent->basset->fSphereRadius;
        }
    }

    xVec3Copy(&ent->localCenter, &ebound->sph.center);
    xVec3AddTo(&ebound->sph.center, &ent->frame->mat.pos);
}

// 0x80032A10, size 0x4, line 193
void xEntBoulder_Render(xEnt *ent)
{
}

// 0x80032A20, size 0x50, line 197
inline void xEntBoulder_Init(xEntBoulder *ent, xEntAsset *asset)
{
    asset->baseFlags &= ~k_XBASE_IS_PERSISTENT;
    xEntInit(ent, asset);
    xEntBoulder_InitNoEntInit(ent, asset);
}

// line 197, expanded wherever it is used
void xEntBoulder_Init(void *ent, void *asset)
{
    xEntBoulder_Init((xEntBoulder *)ent, (xEntAsset *)asset);
}

// inlined everywhere, debug size 0x98
static void xEntBoulderAssetSetupFlags(xEntBoulderAsset__v2 *basset)
{
    basset->flags = 0;
    basset->flags |= basset->railRiderFlags & 0x1;
    basset->flags |= (basset->damageTo & 0x7) << 1;
    basset->flags |= (basset->damagedBy & 0x3F) << 4;
    basset->flags |= (basset->useKillTimer & 0x1) << 10;
    basset->flags |= (basset->useBoneSettings & 0x1) << 11;
    basset->flags |= (basset->boneAxis & 0x7) << 12;
}

// 0x80032A70, size 0x320, line 212
void xEntBoulder_InitNoEntInit(xEntBoulder *ent, xEntAsset *asset)
{
    xASSERT(ent);
    xBound *ebound = &ent->bound;

    ent->collType = k_XENT_COLLTYPE_DYN;
    ebound->type = k_XBOUNDTYPE_SPHERE;
    ent->moreFlags |= k_MORE_FLAGS_HITTABLE;

    zEntParseModelInfo(ent, asset->modelInstance.modelPrototypeID);

    xOGEntityModelContext context;
    context.model = ent->model;
    World::xOGEntity::RegisterContext(&context, ent, asset->id);

    ent->entShadow = &ent->entShadow_embedded;
    ent->frame = (xEntFrame *)xMEMALLOC(sizeof(xEntFrame), 0, (eMemMgrTag)1, 0);
    memset(ent->frame, 0, sizeof(xEntFrame));

    xEntBoulderAsset__v2 *basset = (xEntBoulderAsset__v2 *)(asset + 1);
    xEntBoulderAssetSetupFlags(basset);
    ent->basset = basset;
    ent->eventFunc = xEntBoulderEventCB;
    ent->update = (void (*)(xEnt *, xScene *, F32))xEntBoulder_Update;
    ent->bupdate = xEntBoulder_BUpdate;
    ent->render = xEntBoulder_Render;

    xEntBoulderAsset *rawAsset = (xEntBoulderAsset *)basset;
    ent->linkArray = &rawAsset->EventLinksNew;

    if (ent->model)
        xEntBoulder_FitToModel(ent);

    if (basset->mass <= 0.0f)
        basset->mass = 1.0f;

    xEntBoulder_Reset(ent, globals.sceneCur);

    ent->lastRolling = 0;
    ent->rollingID = 0;

    ent->baseFlags |= k_XBASE_IS_ENTITY;
}

// 0x80032D90, size 0x108, line 274
void xEntBoulder_SceneExit()
{
    int typeIndex = GetAssetTypeIndex(eBaseTypeBoulder);
    xEntBoulder *current = (xEntBoulder *)globals.sceneCur->baseList[typeIndex];
    xEntBoulder *last = current + globals.sceneCur->baseCount[typeIndex];
    while (current < last)
    {
        World::xOGEntity::UnregisterContext(current->id);

        xHavok_RemoveFromSimWorld(current->pRigidBody);
        if (!current->pRigidBody || !current->pRigidBody->m_referenceCount)
            current->pRigidBody = NULL;

        current++;
    }
}

// 0x80032EA0, size 0x4, line 304
void xEntBoulder_BUpdate(xEnt *, xVec3 *)
{
}

// 0x80032EB0, size 0x3A0, line 344
void xEntBoulder_Update(xEntBoulder *ent, xScene *sc, F32 dt)
{
    if (!xEntIsEnabled(ent))
        return;

    if (ent->timeToLive > 0.0f)
    {
        ent->timeToLive -= dt;
        if (ent->timeToLive <= 0.0f)
        {
            zEntEvent(ent, eEventKill);
            return;
        }
    }

    if (ent->initNonCollideTime > 0.0f)
    {
        ent->initNonCollideTime -= dt;
        if (ent->initNonCollideTime <= 0.0f)
            ent->collis_chk = k_XENT_COLLTYPE_STAT | k_XENT_COLLTYPE_DYN | k_XENT_COLLTYPE_NPC | k_XENT_COLLTYPE_ENV;
    }

    xVec3 rotatedLC;
    xBound *ebound = &ent->bound;
    xMat3x3RMulVec(&rotatedLC, &ent->frame->mat, &ent->localCenter);
    xVec3Add(&ebound->sph.center, &ent->frame->mat.pos, &rotatedLC);

    xVec3 oldPos;
    xVec3Copy(&oldPos, &ebound->sph.center);

    ent->vel.y -= ent->basset->gravity * dt;

    ent->vel.AddScale(ent->instForce, 1.0f / ent->basset->mass);
    xVec3Init(&ent->instForce, 0.0f, 0.0f, 0.0f);
    ent->vel.AddScale(ent->force, dt / ent->basset->mass);
    xVec3Init(&ent->force, 0.0f, 0.0f, 0.0f);

    xVec3 sweptDisp;
    xVec3SMul(&sweptDisp, &ent->vel, dt);
    xVec3AddTo(&ebound->sph.center, &sweptDisp);

    xEntBeginUpdate(ent, sc, dt);

    ent->collType = k_XENT_COLLTYPE_PC;

    xSweptSphere sws;
    xSweptSpherePrepare(&sws, &oldPos, &ebound->sph.center, ebound->sph.r, k_XENT_COLLTYPE_PC, 0);

    ent->collType = k_XENT_COLLTYPE_DYN;

    if (xEntBoulder_KilledBySurface(ent, sc, dt))
        return;

    S32 numDepens = 0;
    xVec3 depen;

    if (numDepens)
        ebound->sph.center.AddScale(depen, 1.0f / numDepens);

    xVec3 newVel;
    xVec3Sub(&newVel, &ebound->sph.center, &oldPos);
    xVec3SMul(&newVel, &newVel, 1.0f / dt);

    F32 newMag, oldMag;
    oldMag = xVec3Length(&ent->vel);
    newMag = xVec3Length(&newVel);
    if (oldMag > ent->basset->maxVel)
        oldMag = ent->basset->maxVel;
    if (newMag > oldMag)
    {
        xVec3SMulBy(&newVel, oldMag / newMag);
        newMag = oldMag;
    }

    xVec3 depenNorm;
    F32 depenComp = 0.0f;
    if (numDepens)
    {
        xVec3Normalize(&depenNorm, &depen);
        depenComp = xVec3Dot(&ent->vel, &depenNorm);
    }

    if (!(ent->basset->flags & k_XENTBOULDERASSET_NO_BOUNCE))
    {
        if (numDepens)
        {
            if (ent->basset->bounce && (depenComp / oldMag < -1.0f + ent->basset->bounce))
            {
                F32 afterBounce = xVec3Dot(&newVel, &depenNorm);
                if (-depenComp > ent->basset->bounceDamp)
                    newVel.AddScale(depenNorm, -ent->basset->bounce * depenComp - afterBounce);
            }

            if (ent->basset->friction)
            {
                xVec3 fricComp;
                xVec3Copy(&fricComp, &ent->vel);
                fricComp.AddScale(depenNorm, -depenComp);
                newVel.AddScale(fricComp, -ent->basset->friction * dt);
            }
        }
    }

    xVec3Copy(&ent->vel, &newVel);

    if (numDepens)
    {
        if (ent->basset->flags & k_XENTBOULDERASSET_FORCED_AXIS)
        {
            xMat4x3 baseMatrix;
            if (ent->basset->uBoneIndex)
                xMat4x3Mul(&baseMatrix, &ent->model->Mat, &ent->model->Mat);
            else
                baseMatrix = ent->model->Mat;

            xVec3 vForcedRotationAxis;
            if (ent->basset->flags & k_XENTBOULDERASSET_AXIS_RIGHT)
            {
                vForcedRotationAxis = baseMatrix.right;
            }
            else if (ent->basset->flags & k_XENTBOULDERASSET_AXIS_UP)
            {
                vForcedRotationAxis = baseMatrix.up;
            }
            else
            {
                vForcedRotationAxis = baseMatrix.at;
            }
            F32 fMagnitudeAgainstAxis = xVec3Dot(&ent->vel, &vForcedRotationAxis);
            ent->vel.AddScale(vForcedRotationAxis, -fMagnitudeAgainstAxis);
        }

        xVec3 newRotVec;
        if (xVec3Length2(&depen) < 0.001f)
        {
            xVec3Init(&newRotVec, ent->vel.z, 0.0f, -ent->vel.x);
        }
        else
        {
            xVec3Cross(&newRotVec, &depen, &ent->vel);
        }

        xVec3Normalize(&newRotVec, &newRotVec);
        xVec3SMulBy(&ent->rotVec, 1.0f - ent->basset->stickiness);
        ent->rotVec.AddScale(newRotVec, ent->basset->stickiness);
        if (xVec3Normalize(&ent->rotVec, &ent->rotVec) < EPSILON)
        {
            ent->angVel = 0.0f;
        }
        else
        {
            F32 newAngVel = ent->fOOSphRadius * xVec3Length(&ent->vel);
            ent->angVel = (1.0f - ent->basset->stickiness) * ent->angVel + ent->basset->stickiness * newAngVel;
        }
    }

    if (ent->angVel > ent->basset->maxAngVel)
        ent->angVel = ent->basset->maxAngVel;
    if (ent->angVel < -ent->basset->maxAngVel)
        ent->angVel = -ent->basset->maxAngVel;

    if (ent->angVel > 0.075f || ent->angVel < -0.075f)
    {
        xMat3x3 rotM;
        xMat3x3Rot(&rotM, &ent->rotVec, ent->angVel * dt);
        xMat3x3Mul(&ent->frame->mat, &ent->frame->mat, &rotM);
    }

    xMat3x3RMulVec(&rotatedLC, &ent->frame->mat, &ent->localCenter);
    xVec3Sub(&ent->frame->mat.pos, &ebound->sph.center, &rotatedLC);

    xEntEndUpdate(ent, sc, dt);

    if (numDepens)
        ent->lastRolling = 0;
    else
        ent->lastRolling++;

    if (ent->pRigidBody)
    {
        xMat4x3 *pMat = &ent->model->Mat;
        xQuat quat;
        xQuatFromMat(&quat, pMat);
        xQuatNormalize(&quat, &quat);
        xHavok_UpdateRigidBodyMotion(ent->pRigidBody, hkVector4(pMat->pos.x, pMat->pos.y, pMat->pos.z, 0.0f), hkQuaternion(quat.v.x, quat.v.y, quat.v.z, quat.s), dt);
    }
}

// 0x80033260, size 0x8, line 662
S32 xEntBoulder_KilledBySurface(xEntBoulder *ent, xScene *, F32)
{
    return FALSE;
}

// inlined everywhere, debug size 0x68
inline void xEntBoulder_Kill(xEntBoulder *ent)
{
    if (ent)
    {
        ent->chkby = k_XENT_COLLTYPE_NONE;
        ent->penby = k_XENT_COLLTYPE_NONE;
        ent->collis_chk = 0;
        ent->collis_pen = 0;
        ent->update = NULL;
        xEntHide(ent);
        xEntDisable(ent);
    }
}

// 0x80033270, size 0x48, line 721
void xEntBoulder_Setup(xEntBoulder *ent)
{
    xASSERT(ent);
    ent->asset->redMult = 1.0f;
    ent->asset->greenMult = 1.0f;
    ent->asset->blueMult = 1.0f;
    if (ent->model)
        ent->asset->seeThru = ent->model->Alpha;
    else
        ent->asset->seeThru = 1.0f;
    xEntSetup(ent);
}

// 0x800332C0, size 0xFC, line 738
void xEntBoulder_Reset(xEntBoulder *ent, xScene *)
{
    ent->initNonCollideTime = ent->basset->fInitNonCollideTime;
    ent->chkby = k_XENT_COLLTYPE_DYN | k_XENT_COLLTYPE_NPC | k_XENT_COLLTYPE_PC;
    ent->penby = k_XENT_COLLTYPE_PC;
    ent->collis_pen = 0;
    if (0.0f == ent->initNonCollideTime)
        ent->collis_chk = k_XENT_COLLTYPE_STAT | k_XENT_COLLTYPE_DYN | k_XENT_COLLTYPE_NPC | k_XENT_COLLTYPE_ENV;
    else
        ent->collis_chk = k_XENT_COLLTYPE_NPC | k_XENT_COLLTYPE_ENV;

    xEntReset(ent, ent->asset->pos, ent->asset->ang);
    xVec3Init(&ent->force, 0.0f, 0.0f, 0.0f);
    xVec3Init(&ent->instForce, 0.0f, 0.0f, 0.0f);
    xVec3Init(&ent->vel, 0.0f, 0.0f, 0.0f);
    xVec3Init(&ent->rotVec, 1.0f, 0.0f, 0.0f);
    ent->angVel = 0.0f;
    if (ent->basset->flags & k_XENTBOULDERASSET_KILL_TIMER)
        ent->timeToLive = ent->basset->killtimer;
    else
        ent->timeToLive = -1.0f;
    ent->hitpoints = ent->basset->hitpoints;
}

// 0x800333C0, size 0xA00, line 785
void xEntBoulderEventCB(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{
    xASSERT(to);
    xEntBoulder *s = (xEntBoulder *)to;
    xASSERT(s->baseType == eBaseTypeBoulder);

    World::LightKitAsset *lightkitAsset;

    switch (toEvent)
    {
    case eEventVisible:
    case eEventFastVisible:
        xEntShow(s);
        break;
    case eEventInvisible:
    case eEventFastInvisible:
        xEntHide(s);
        break;
    case eEventCollisionOn:
        s->chkby |= k_XENT_COLLTYPE_PC;
        break;
    case eEventCollisionOff:
        s->chkby &= (U8)~k_XENT_COLLTYPE_PC;
        break;
    case eEventCollisionReset:
        s->chkby = k_XENT_COLLTYPE_DYN | k_XENT_COLLTYPE_NPC | k_XENT_COLLTYPE_PC;
        break;
    case eEventCollision_Visible_On:
        s->chkby |= k_XENT_COLLTYPE_PC;
        xEntShow(s);
        break;
    case eEventCollision_Visible_Off:
        s->chkby &= (U8)~k_XENT_COLLTYPE_PC;
        xEntHide(s);
        break;
    case eEventReset:
    case eEventDebugReset:
        xEntBoulder_Reset(s, globals.sceneCur);
        if (xEntIsVisible(s))
            s->update = (void (*)(xEnt *, xScene *, F32))xEntBoulder_Update;
        break;
    case eEventHit:
        if (s->update)
        {
            if (from->baseType == eBaseTypePlayer && !(s->basset->flags & k_XENTBOULDERASSET_HIT_BY_PLAYER))
            {
            }
            else if (from && from->baseType == eBaseTypeNPC && !(s->basset->flags & k_XENTBOULDERASSET_HIT_BY_NPC))
            {
            }
            else
            {
                s->hitpoints--;
                if (s->hitpoints <= 0)
                    zEntEvent(s, eEventKill);
            }
        }
        break;
    case eEventKill:
        xEntBoulder_Kill(s);
        break;
    case eEventSetUpdateDistance:
        if (globals.updateMgr)
        {
            EventActionOneFloat *params = (EventActionOneFloat *)genericParams;
            if (params->param0 <= 0.0f)
            {
                xUpdateCull_SetCB(globals.updateMgr, s, xUpdateCull_AlwaysTrueCB, NULL);
            }
            else
            {
                FloatAndVoid dist;
                dist.f = xsqr(params->param0);
                xUpdateCull_SetCB(globals.updateMgr, s, xUpdateCull_DistanceSquaredCB, dist.v);
            }
        }
        break;
    case eEventSetLightKit:
        lightkitAsset = (World::LightKitAsset *)xSTFindAsset(((EventActionLightKit *)genericParams)->paramWidgetAssetID.Get(), NULL);
        if (!s->model->lightkit)
        {
            s->model->lightkit = new (xMEMALLOC(sizeof(Graphics::LightKit), 0, eMemMgrTag_Light, 0)) Graphics::LightKit();
            s->model->lightkit->Create(*lightkitAsset);
        }
        else
        {
            s->model->lightkit->Create(*lightkitAsset);
        }
        xModelSetLightKit(s->model, s->model->lightkit, 1.0f);
        break;
    default:
        break;
    }
}

static void RecurseChild(xBase *child, xEntBoulder **boulList, S32 &currBoul);

// inlined everywhere, debug size 0x114
static S32 RecurseLinks(LinkAsset *link, xEntBoulder **boulList)
{
    S32 numInList = 0;

    for (U32 i = 0; i < link->EventLinksArray.size(); i++)
    {
        const Sext::LinkAssetBaseNew *currLink = &link->EventLinksArray[i];
        xASSERT(currLink);
        if (currLink->dstEvent.type != eEventConnectToChild)
            continue;
        xBase *mychild = zSceneFindObject(currLink->dstAssetID.Get());
        xASSERT(mychild);
        if (mychild)
            RecurseChild(mychild, boulList, numInList);
    }

    return numInList;
}

// 0x80033DC0, size 0x128, line 938
static void RecurseChild(xBase *child, xEntBoulder **boulList, S32 &currBoul)
{
    U32 i, cnt;
    xGroup *grp;
    switch (child->baseType)
    {
    case eBaseTypeBoulder:
        if (boulList)
            boulList[currBoul] = (xEntBoulder *)child;
        currBoul++;
        break;
    case eBaseTypeGroup:
        grp = (xGroup *)child;
        cnt = xGroupGetCount(grp);
        for (i = 0; i < cnt; i++)
        {
            xBase *grpitem = xGroupGetItemPtr(grp, i);
            xASSERT(grpitem);
            if (grpitem)
            {
                if (grpitem->baseType == eBaseTypeBoulder)
                {
                    if (boulList)
                        boulList[currBoul] = (xEntBoulder *)grpitem;
                    currBoul++;
                }
                else if (grpitem->baseType == eBaseTypeGroup)
                    RecurseChild(grpitem, boulList, currBoul);
            }
        }
        break;
    }
}

// 0x80033EF0, size 0x4, line 971
void xBoulderGenerator_Init(xBase &data, xDynAsset &asset, size_t asset_size)
{
    xBoulderGenerator_Init((xBoulderGenerator *)&data, (xBoulderGeneratorAsset *)&asset);
}

// 0x80033F00, size 0x708, line 976
void xBoulderGenerator_Init(xBoulderGenerator *bg, xBoulderGeneratorAsset *asset)
{
    xBaseInit(bg, asset);

    bg->eventFunc = xBoulderGenerator_EventCB;
    bg->bgasset = asset;

    bg->linkArray = (LinkAsset *)(bg->bgasset + 1);

    bg->objectPtr = zSceneFindObject(asset->object);
    if (bg->objectPtr && bg->objectPtr->baseType == eBaseTypeDirection)
        bg->isDirection = true;
    else
        bg->isDirection = false;

    bg->numBoulders = RecurseLinks(bg->linkArray, NULL);
    bg->nextBoulder = bg->numBoulders;

    U32 listSize = bg->numBoulders * sizeof(xEntBoulder *);
    bg->boulderList = (xEntBoulder **)xMEMALLOC(listSize + bg->numBoulders * sizeof(S32), 0, (eMemMgrTag)37, 0);
    bg->boulderAges = (S32 *)&bg->boulderList[bg->numBoulders];

    S32 boulCount = RecurseLinks(bg->linkArray, bg->boulderList);
    xASSERT(boulCount == bg->numBoulders);

    bg->initaxis.y = bg->bgasset->rotation.x;
    bg->initaxis.x = bg->bgasset->rotation.y;
    bg->initaxis.z = bg->bgasset->rotation.z;
    bg->angvel = DEG2RAD(xVec3Normalize(&bg->initaxis, &bg->initaxis));
    xVec3SMul(&bg->initvel, &bg->bgasset->initdir, bg->bgasset->initspeed);
    bg->lengthOfInitVel = bg->bgasset->initspeed;
    if (bg->lengthOfInitVel > EPSILON)
    {
        bg->perp1.x = bg->initvel.z - bg->initvel.y;
        bg->perp1.y = bg->initvel.x - bg->initvel.z;
        bg->perp1.z = bg->initvel.y - bg->initvel.x;
        xVec3Normalize(&bg->perp1, &bg->perp1);
        xVec3Cross(&bg->perp2, &bg->initvel, &bg->perp1);
        xVec3SMulBy(&bg->perp1, bg->lengthOfInitVel);
    }

    xBoulderGenerator_Reset(bg);
}

// 0x80034610, size 0x13C, line 1032
void xBoulderGenerator_Reset(xBoulderGenerator *bg)
{
    for (S32 i = 0; i < bg->numBoulders; i++)
    {
        xEntBoulder_Kill(bg->boulderList[i]);
        bg->boulderAges[i] = 0;
    }
}

// 0x80034750, size 0x48, line 1039
static void BoulderGen_GiveBirth(xBoulderGenerator *bg, S32 indx)
{
    for (S32 i = 0; i < bg->numBoulders; i++)
        bg->boulderAges[i]++;
    bg->boulderAges[indx] = 1;
}

// 0x800347A0, size 0x2C8, line 1046
static S32 GetBoulderForGenerating(xBoulderGenerator *bg)
{
    S32 i = 0, j;
    S32 oldestCulled = -1;
    S32 minAge = bg->numBoulders >> 1;
    S32 numList = bg->numBoulders;
    for (j = 0; j < numList; j++)
    {
        i = j + bg->nextBoulder;
        if (i >= numList)
            i -= numList;
        if (!xEntIsVisible(bg->boulderList[i]))
            break;
        if (bg->boulderAges[i] >= minAge)
        {
            if (oldestCulled < 0)
            {
                oldestCulled = i;
            }
            else if (bg->boulderList[oldestCulled]->isCulled)
            {
                if (bg->boulderList[i]->isCulled && bg->boulderAges[oldestCulled] < bg->boulderAges[i])
                    oldestCulled = i;
            }
            else if (bg->boulderList[i]->isCulled || bg->boulderAges[oldestCulled] < bg->boulderAges[i])
            {
                oldestCulled = i;
            }
        }
    }
    if (j == numList)
    {
        if (oldestCulled < 0)
        {
            i = (numList - 1) * xurand();
            if (i >= numList)
                i = numList - 1;
        }
        else
        {
            i = oldestCulled;
        }
    }
    bg->nextBoulder = i + 1;
    if (bg->nextBoulder >= numList)
        bg->nextBoulder = 0;
    return i;
}

// 0x80034A70, size 0x594, line 1089
xEntBoulder *xBoulderGenerator_LaunchBase(xBoulderGenerator *bg, S32 *outIndex)
{
    S32 i = GetBoulderForGenerating(bg);
    xEntBoulder *b = bg->boulderList[i];
    if (b != bg->objectPtr || !xEntIsVisible(b))
    {
        xEntBoulder_Reset(b, globals.sceneCur);
        b->update = (void (*)(xEnt *, xScene *, F32))xEntBoulder_Update;

        xEnt *genEnt = (xEnt *)bg->objectPtr;

        xVec3 launchPosition;
        xBoulderGenerator_GetLaunchPosition(bg, &launchPosition);
        if (bg->isDirection)
        {
            xVec3Copy(&b->frame->mat.pos, &launchPosition);
        }
        else
        {
            xVec3Copy(&b->frame->mat.pos, &launchPosition);
            if (b->asset->modelInstance.modelPrototypeID == genEnt->asset->modelInstance.modelPrototypeID)
            {
                xMat3x3Copy(&b->frame->mat, &genEnt->model->Mat);
                xMat3x3Copy(&b->model->Mat, &genEnt->model->Mat);
            }
        }
        if ((bg->bgasset->flags & k_XBOULDERGENERATORASSET_LOCAL_SPACE) && !bg->isDirection)
        {
            xVec3 worldOffset;
            xMat3x3RMulVec(&worldOffset, &genEnt->model->Mat, &bg->bgasset->offset);
            xVec3AddTo(&b->frame->mat.pos, &worldOffset);
        }
        else
        {
            xVec3AddTo(&b->frame->mat.pos, &bg->bgasset->offset);
        }

        xVec3Copy(&b->rotVec, &bg->initaxis);
        if ((bg->bgasset->flags & k_XBOULDERGENERATORASSET_LOCAL_SPACE) && !bg->isDirection)
        {
            xMat3x3RMulVec(&b->rotVec, &genEnt->model->Mat, &b->rotVec);
            xVec3Normalize(&b->rotVec, &b->rotVec);
        }
        b->angVel = bg->angvel;
    }

    *outIndex = i;

    xEntEnable(b);
    xEntShow(b);

    return b;
}

// 0x80035010, size 0x118, line 1150
void xBoulderGenerator_Launch(xBoulderGenerator *bg, xVec3 *pnt, F32 t)
{
    S32 i;
    xEntBoulder *b = xBoulderGenerator_LaunchBase(bg, &i);

    xASSERT(t != 0.0f);
    if (0.0f == t)
        t = 2.0f;
    F32 invTime = 1.0f / t;
    b->vel.x = invTime * (pnt->x - b->frame->mat.pos.x);
    b->vel.z = invTime * (pnt->z - b->frame->mat.pos.z);
    b->vel.y = invTime * (pnt->y - b->frame->mat.pos.y) + 0.5f * (b->basset->gravity * t);

    BoulderGen_GiveBirth(bg, i);
}

// 0x80035130, size 0x44, line 1180
void xBoulderGenerator_GetLaunchPosition(xBoulderGenerator *bg, xVec3 *launchPosition)
{
    if (bg->isDirection)
    {
        zDirection *dir = (zDirection *)bg->objectPtr;
        dir->GetLocation(launchPosition);
    }
    else
    {
        xEnt *genEnt = (xEnt *)bg->objectPtr;
        xVec3Copy(launchPosition, &genEnt->model->Mat.pos);
    }
}

// 0x800351A0, size 0x4DC, line 1195
void xBoulderGenerator_EventCB(xBase *, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{
    xASSERT(to);
    xBoulderGenerator *bg = (xBoulderGenerator *)to;
    xASSERT(bg->baseType == eBaseTypeBoulderGenerator);
    EventActionLegacy *params = (EventActionLegacy *)genericParams;
    xBase *toParamWidgetPtr = NULL;
    if (params && params->paramWidgetAssetID.Get() != 0)
    {
        toParamWidgetPtr = zSceneFindObject(params->paramWidgetAssetID.Get());
        if (!toParamWidgetPtr)
            toParamWidgetPtr = (xBase *)xSTFindAsset(params->paramWidgetAssetID.Get(), NULL);
    }

    xVec3 pnt;
    switch (toEvent)
    {
    case eEventGenerateBoulder:
        xBoulderGenerator_GenBoulder(bg);
        break;
    case eEventLaunchBoulderAtWidget:
        switch (toParamWidgetPtr->baseType)
        {
        case eBaseTypePlayer:
        case eBaseTypePlatform:
        case eBaseTypeStatic:
        case eBaseTypeBoulder:
            xVec3Copy(&pnt, xEntGetPos((xEnt *)toParamWidgetPtr));
            if (params->param1)
            {
                pnt.x += params->param1 * (2.0f * (xurand() - 0.5f));
                pnt.y += params->param1 * (2.0f * (xurand() - 0.5f));
                pnt.z += params->param1 * (2.0f * (xurand() - 0.5f));
            }
            xBoulderGenerator_Launch(bg, &pnt, params->param0);
            break;
        case eBaseTypeNPC:
        {
            xVec3 *npcPos = zNPC::GetNPCPos((zNPCBase *)toParamWidgetPtr);
            if (npcPos)
            {
                pnt = *npcPos;
                if (params->param1)
                {
                    pnt.x += params->param1 * (2.0f * (xurand() - 0.5f));
                    pnt.y += params->param1 * (2.0f * (xurand() - 0.5f));
                    pnt.z += params->param1 * (2.0f * (xurand() - 0.5f));
                }
                xBoulderGenerator_Launch(bg, &pnt, params->param0);
            }
            break;
        }
        case eBaseTypeDirection:
            ((zDirection *)toParamWidgetPtr)->GetLocation(&pnt);
            if (params->param1)
            {
                pnt.x += params->param1 * (2.0f * (xurand() - 0.5f));
                pnt.y += params->param1 * (2.0f * (xurand() - 0.5f));
                pnt.z += params->param1 * (2.0f * (xurand() - 0.5f));
            }
            xBoulderGenerator_Launch(bg, &pnt, params->param0);
            break;
        case eBaseTypeMovePoint:
            xVec3Copy(&pnt, ((xMovePoint *)toParamWidgetPtr)->GetPos());
            if (params->param1)
            {
                pnt.x += params->param1 * (2.0f * (xurand() - 0.5f));
                pnt.y += params->param1 * (2.0f * (xurand() - 0.5f));
                pnt.z += params->param1 * (2.0f * (xurand() - 0.5f));
            }
            xBoulderGenerator_Launch(bg, &pnt, params->param0);
            break;
        }
        break;
    case eEventLaunchBoulderAtPoint:
        pnt.x = params->param0;
        pnt.y = params->param1;
        pnt.z = params->param2;
        xBoulderGenerator_Launch(bg, &pnt, params->param3);
        break;
    case eEventLaunchBoulderAtPlayer:
        xVec3Copy(&pnt, &((xEnt *)toParamWidgetPtr)->model->Mat.pos);
        pnt.AddScale(*((xEnt *)toParamWidgetPtr)->frame->getDpos(), params->param0 * params->param1 / globals.update_dt);
        if (params->param2)
        {
            pnt.x += params->param2 * (2.0f * (xurand() - 0.5f));
            pnt.y += params->param2 * (2.0f * (xurand() - 0.5f));
            pnt.z += params->param2 * (2.0f * (xurand() - 0.5f));
        }
        xBoulderGenerator_Launch(bg, &pnt, params->param0);
        break;
    case eEventDebugReset:
    case eEventReset:
        xBoulderGenerator_Reset((xBoulderGenerator *)to);
        break;
    default:
        break;
    }
}

// 0x800356B0, size 0x44C, line 1309
void xBoulderGenerator_GenBoulder(xBoulderGenerator *bg)
{
    S32 i = GetBoulderForGenerating(bg);
    xEntBoulder *b = bg->boulderList[i];
    xEnt *genEnt = (xEnt *)bg->objectPtr;

    if (b != genEnt || !xEntIsVisible(b))
    {
        xEntBoulder_Reset(b, globals.sceneCur);

        b->update = (void (*)(xEnt *, xScene *, F32))xEntBoulder_Update;

        xVec3 launchPosition;
        xBoulderGenerator_GetLaunchPosition(bg, &launchPosition);
        if (bg->isDirection)
        {
            xVec3Copy(&b->frame->mat.pos, &launchPosition);
        }
        else
        {
            xVec3Copy(&b->frame->mat.pos, &launchPosition);
            if (b->asset->modelInstance.modelPrototypeID == genEnt->asset->modelInstance.modelPrototypeID)
            {
                xMat3x3Copy(&b->frame->mat, &genEnt->model->Mat);
                xMat3x3Copy(&b->model->Mat, &genEnt->model->Mat);
            }
        }
        if ((bg->bgasset->flags & k_XBOULDERGENERATORASSET_LOCAL_SPACE) && !bg->isDirection)
        {
            xVec3 worldOffset;
            xMat3x3RMulVec(&worldOffset, &genEnt->model->Mat, &bg->bgasset->offset);
            xVec3AddTo(&b->frame->mat.pos, &worldOffset);
        }
        else
        {
            xVec3AddTo(&b->frame->mat.pos, &bg->bgasset->offset);
        }

        if (bg->bgasset->offsetRand)
        {
            b->frame->mat.pos.x += bg->bgasset->offsetRand * (2.0f * (xurand() - 0.5f));
            b->frame->mat.pos.y += bg->bgasset->offsetRand * (2.0f * (xurand() - 0.5f));
            b->frame->mat.pos.z += bg->bgasset->offsetRand * (2.0f * (xurand() - 0.5f));
        }

        xVec3Copy(&b->rotVec, &bg->initaxis);
        if ((bg->bgasset->flags & k_XBOULDERGENERATORASSET_LOCAL_SPACE) && !bg->isDirection)
        {
            xMat3x3RMulVec(&b->rotVec, &genEnt->model->Mat, &b->rotVec);
            xVec3Normalize(&b->rotVec, &b->rotVec);
        }
        b->angVel = bg->angvel;
    }

    if (bg->lengthOfInitVel > EPSILON && bg->bgasset->velAngleRand > EPSILON)
    {
        F32 p1c = xurand() - 0.5f;
        F32 p2c = xurand() - 0.5f;
        F32 nf = 1.0f / xsqrt(xsqr(p1c) + xsqr(p2c));
        if (nf < EPSILON)
        {
            p1c = 1.0f;
            p2c = 0.0f;
        }
        else
        {
            p1c *= nf;
            p2c *= nf;
        }

        xVec3 perpRand;
        xVec3SMul(&perpRand, &bg->perp1, p1c);
        perpRand.AddScale(bg->perp2, p2c);
        F32 randAng = bg->bgasset->velAngleRand * (xurand() - 0.5f);
        randAng = DEG2RAD(randAng);
        p1c = xcos(randAng);
        p2c = xsin(randAng);
        xVec3SMul(&b->vel, &bg->initvel, p1c);
        b->vel.AddScale(perpRand, p2c);
    }
    else
    {
        xVec3Copy(&b->vel, &bg->initvel);
    }

    if (bg->bgasset->velMagRand > EPSILON)
    {
        if (bg->lengthOfInitVel > EPSILON)
        {
            F32 sclMag = bg->bgasset->velMagRand * xurand() + 1.0f;
            xVec3SMulBy(&b->vel, sclMag);
        }
        else
        {
            b->vel.x = bg->bgasset->velMagRand * (2.0f * (xurand() - 0.5f));
            b->vel.y = bg->bgasset->velMagRand * (2.0f * (xurand() - 0.5f));
            b->vel.z = bg->bgasset->velMagRand * (2.0f * (xurand() - 0.5f));
        }
    }

    if ((bg->bgasset->flags & k_XBOULDERGENERATORASSET_LOCAL_SPACE) && !bg->isDirection)
        xMat3x3RMulVec(&b->vel, &genEnt->model->Mat, &b->vel);

    BoulderGen_GiveBirth(bg, i);
}
