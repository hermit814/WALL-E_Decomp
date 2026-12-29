// zNPCPerception.cpp: written by hand, 27 of 27 functions match the original (REV0).

OG_ASSET_TYPE(NPC_Perception, eBaseTypeNPCPerception)

// flags of Sext::NPCPerceptionAsset::PerceptionNode
#define k_ZPERCEPTION_LINE_OF_SIGHT (1 << 0)
#define k_ZPERCEPTION_IN_NPC_WALLS (1 << 1)
#define k_ZPERCEPTION_IN_DIRECT_PATH (1 << 2)

// 0x801269A0, size 0x584, line 226
bool zNPCPerceptionTarget::zPerceptionType::CheckSpherePerception(const Sext::NPCPerceptionAsset::PerceptionNode *node)
{



    F32 checkDistance = node->Sphere.Radius;

    if (isPerceived)
    {
        checkDistance *= node->HysteresisRatio;
    }

    xVec3 targetCPos;
    GetTargetEntityCenter(targetCPos);


    F32 checkDistance2 = checkDistance * checkDistance;
    zNPCEntity *npcEnt = GetNPCEntity();
    xVec3 npcEntCenter;
    npcEnt->GetBoundCenter(npcEntCenter);
    F32 distance2 = npcEntCenter.Distance2(targetCPos);

    if (distance2 > checkDistance2)
        return false;

    const zWallNet *wallNet = GetNPCWallNet();
    if (wallNet)
    {
        if ((node->flags & k_ZPERCEPTION_IN_NPC_WALLS) && !wallNet->IsInsideWallNetXZ(targetCPos))
            return false;

        if ((node->flags & k_ZPERCEPTION_IN_DIRECT_PATH) && !IsInDirectPath(npcEnt, wallNet))
            return false;
    }

    if ((node->flags & k_ZPERCEPTION_LINE_OF_SIGHT) && !ownerTarget->GetLOSCache()->CheckLineOfSight(npcEnt, ownerTarget, false))
        return false;

    return true;
}

// 0x80126F30, size 0x5BC, line 267
bool zNPCPerceptionTarget::zPerceptionType::CheckSoundSpherePerception(const Sext::NPCPerceptionAsset::PerceptionNode *node)
{



    xEnt *targetEnt = GetTargetEntity();
    if (targetEnt->baseType != eBaseTypePlayer)
        return false;


    F32 noise = ((zCommonPlayer *)targetEnt)->GetNoiseLevel();

    if (noise < node->SoundSphere.SoundSphereDetectionNoise)
        return false;



    F32 checkDistance = node->SoundSphere.Radius;

    if (isPerceived)
    {
        checkDistance *= node->HysteresisRatio;
    }

    xVec3 targetCPos;
    GetTargetEntityCenter(targetCPos);


    F32 checkDistance2 = checkDistance * checkDistance;
    zNPCEntity *npcEnt = GetNPCEntity();
    xVec3 npcEntCenter;
    npcEnt->GetBoundCenter(npcEntCenter);
    F32 distance2 = npcEntCenter.Distance2(targetCPos);

    if (distance2 > checkDistance2)
        return false;

    const zWallNet *wallNet = GetNPCWallNet();
    if (wallNet)
    {
        if ((node->flags & k_ZPERCEPTION_IN_NPC_WALLS) && !wallNet->IsInsideWallNetXZ(targetCPos))
            return false;

        if ((node->flags & k_ZPERCEPTION_IN_DIRECT_PATH) && !IsInDirectPath(npcEnt, wallNet))
            return false;
    }

    if ((node->flags & k_ZPERCEPTION_LINE_OF_SIGHT) && !ownerTarget->GetLOSCache()->CheckLineOfSight(npcEnt, ownerTarget, false))
        return false;

    return true;
}

// 0x801274F0, size 0x5C0, line 320
bool zNPCPerceptionTarget::zPerceptionType::CheckCylinderPerception(const Sext::NPCPerceptionAsset::PerceptionNode *node)
{



    F32 cylinderR = node->Cylinder.Radius;
    F32 cylinderHUp = node->Cylinder.HeightUp;
    F32 cylinderHDown = node->Cylinder.HeightDown;


    if (isPerceived)
    {
        F32 cylinderRatio = node->HysteresisRatio;
        cylinderR *= cylinderRatio;
        cylinderHUp *= cylinderRatio;
        cylinderHDown *= cylinderRatio;
    }

    zNPCEntity *npcEnt = GetNPCEntity();
    xVec3 npcCPos;
    npcEnt->GetBoundCenter(npcCPos);
    xVec3 targetCPos;
    GetTargetEntityCenter(targetCPos);


    F32 diffY = targetCPos.y - npcCPos.y;
    if (diffY < -cylinderHDown || diffY > cylinderHUp)
        return false;


    F32 cylinderR2 = cylinderR * cylinderR;
    F32 distanceXZ2 = npcCPos.Distance2XZ(targetCPos);

    if (distanceXZ2 > cylinderR2)
        return false;

    const zWallNet *wallNet = GetNPCWallNet();
    if (wallNet)
    {
        if ((node->flags & k_ZPERCEPTION_IN_NPC_WALLS) && !wallNet->IsInsideWallNetXZ(targetCPos))
            return false;

        if ((node->flags & k_ZPERCEPTION_IN_DIRECT_PATH) && !IsInDirectPath(npcEnt, wallNet))
            return false;
    }

    if ((node->flags & k_ZPERCEPTION_LINE_OF_SIGHT) && !ownerTarget->GetLOSCache()->CheckLineOfSight(npcEnt, ownerTarget, false))
        return false;

    return true;
}

// 0x80127AB0, size 0x5E0, line 372
bool zNPCPerceptionTarget::zPerceptionType::CheckAngularSpherePerception(const Sext::NPCPerceptionAsset::PerceptionNode *node)
{



    F32 hTheta = node->AngularSphere.tanHAngle;
    F32 coneD = node->AngularSphere.Radius;


    if (isPerceived)
    {
        F32 coneRatio = node->HysteresisRatio;
        hTheta *= coneRatio;
        coneD *= coneRatio;
    }

    zNPCEntity *npcEnt = GetNPCEntity();
    xVec3 npcCPos;
    npcEnt->GetBoundCenter(npcCPos);
    xVec3 targetCPos;
    GetTargetEntityCenter(targetCPos);


    F32 coneD2 = coneD * coneD;
    F32 distance2 = npcCPos.Distance2(targetCPos);
    if (distance2 > coneD2)
        return false;



    F32 perceivedObjectTheta2 = zNPCHelper::GetTanTheta2(&npcCPos, npcEnt->GetHeading(), &targetCPos);
    if (perceivedObjectTheta2 < 0.0f)
        return false;


    F32 hTheta2 = hTheta * hTheta;

    if (perceivedObjectTheta2 > hTheta2)
        return false;

    const zWallNet *wallNet = GetNPCWallNet();
    if (wallNet)
    {
        if ((node->flags & k_ZPERCEPTION_IN_NPC_WALLS) && !wallNet->IsInsideWallNetXZ(targetCPos))
            return false;

        if ((node->flags & k_ZPERCEPTION_IN_DIRECT_PATH) && !IsInDirectPath(npcEnt, wallNet))
            return false;
    }

    if ((node->flags & k_ZPERCEPTION_LINE_OF_SIGHT) && !ownerTarget->GetLOSCache()->CheckLineOfSight(npcEnt, ownerTarget, false))
        return false;

    return true;
}

// 0x80128090, size 0x608, line 428
bool zNPCPerceptionTarget::zPerceptionType::CheckAngularCylinderPerception(const Sext::NPCPerceptionAsset::PerceptionNode *node)
{



    F32 hTheta = node->AngularCylinder.tanHAngle;
    F32 triD = node->AngularCylinder.Radius;
    F32 triHUp = node->AngularCylinder.HeightUp;
    F32 triHDown = node->AngularCylinder.HeightDown;


    if (isPerceived)
    {
        F32 triRatio = node->HysteresisRatio;
        hTheta *= triRatio;
        triD *= triRatio;
        triHUp *= triRatio;
        triHDown *= triRatio;
    }

    zNPCEntity *npcEnt = GetNPCEntity();
    xVec3 npcCPos;
    npcEnt->GetBoundCenter(npcCPos);
    xVec3 targetCPos;
    GetTargetEntityCenter(targetCPos);


    F32 diffY = targetCPos.y - npcCPos.y;
    if (diffY < -triHDown || diffY > triHUp)
        return false;


    F32 triD2 = triD * triD;
    if (npcCPos.Distance2XZ(targetCPos) > triD2)
        return false;



    F32 perceivedObjectThetaXZ = zNPCHelper::GetTanThetaXZ(&npcCPos, npcEnt->GetHeading(), &targetCPos);
    if (perceivedObjectThetaXZ < 0.0f)
        return false;


    if (perceivedObjectThetaXZ > hTheta)
        return false;

    const zWallNet *wallNet = GetNPCWallNet();
    if (wallNet)
    {
        if ((node->flags & k_ZPERCEPTION_IN_NPC_WALLS) && !wallNet->IsInsideWallNetXZ(targetCPos))
            return false;

        if ((node->flags & k_ZPERCEPTION_IN_DIRECT_PATH) && !IsInDirectPath(npcEnt, wallNet))
            return false;
    }

    if ((node->flags & k_ZPERCEPTION_LINE_OF_SIGHT) && !ownerTarget->GetLOSCache()->CheckLineOfSight(npcEnt, ownerTarget, false))
        return false;

    return true;
}

// 0x801286A0, size 0x370, line 490
bool zNPCPerceptionTarget::zPerceptionType::CheckInNPCWallsPerception(const Sext::NPCPerceptionAsset::PerceptionNode *node)
{


    const zWallNet *wallNet = GetNPCWallNet();
    if (!wallNet)
        return false;


    F32 wallNetHUp = node->InNPCWalls.HeightUp;
    F32 wallNetHDown = node->InNPCWalls.HeightDown;


    if (isPerceived)
    {
        F32 wallNetRatio = node->HysteresisRatio;
        wallNetHUp *= wallNetRatio;
        wallNetHDown *= wallNetRatio;
    }

    zNPCEntity *npcEnt = GetNPCEntity();
    xVec3 npcCPos;
    npcEnt->GetBoundCenter(npcCPos);
    xVec3 targetCPos;
    GetTargetEntityCenter(targetCPos);


    F32 diffY = targetCPos.y - npcCPos.y;
    if (diffY < -wallNetHDown || diffY > wallNetHUp)
        return false;


    return wallNet->IsInsideWallNetXZ(targetCPos);
}

// 0x80128A10, size 0x214, line 525
bool zNPCPerceptionTarget::zLOSCache::CheckLineOfSight(const zNPCEntity *npcEnt, zNPCPerceptionTarget *target, bool forceUpdate)
{




    bool needsUpdate = true;
    if (forceUpdate)
    {
        needsUpdate = true;
    }
    else
    {

        if (LOSTimer < 0.0f)
            needsUpdate = true;
    }

    if (!needsUpdate)
    {

        return isInLOS;
    }



    LOSTimer = 0.5f;

    xVec3 npcCPos;
    npcEnt->GetBoundCenter(npcCPos);



    xEnt *targetEnt = target->GetTargetEntity();
    if (targetEnt->baseType == eBaseTypePlayer)
    {
        xVec3 targetCPos;
        target->GetTargetEntityCenter(targetCPos);


        if (zNPCPerception::CheckLineOfSight(&npcCPos, &targetCPos, npcEnt, targetEnt))
        {
            isInLOS = true;
            return true;
        }


        zPlayer *player = (zPlayer *)targetEnt;
        int playerExtraSpheres = player->numExtraSpheres;
        for (int i = 0; i < playerExtraSpheres; i++)
        {
            if (zNPCPerception::CheckLineOfSight(&npcCPos, &player->extraSpheres[i].center, npcEnt, targetEnt))
            {
                isInLOS = true; return true;
            }
        }


        xVec3 bonePos;
        xModelGetBoneLocation(bonePos, *targetEnt->model, 3);

        if (zNPCPerception::CheckLineOfSight(&npcCPos, &bonePos, npcEnt, targetEnt))
        {
            isInLOS = true;
            return true;
        }


        isInLOS = false;
        return false;
    }

    xVec3 targetCPos;
    target->GetTargetEntityCenter(targetCPos);
    isInLOS = zNPCPerception::CheckLineOfSight(&npcCPos, &targetCPos, npcEnt, targetEnt);
    return isInLOS;

}

// 0x80128C30, size 0x220, line 714
void zNPCPerception::Attached(const zNPCStatus *npcStatus)
{
    if (!perceptionAsset)
    {
        SetAssetAuto(owner->GetNPCAsset());
    }




    int perceptionTypesNum = perceptionAsset->PerceptionTypes.size();
    for (int curTypeNum = 0; curTypeNum < perceptionTypesNum; curTypeNum++)
    {
        PerceptionType *curType = &perceptionAsset->PerceptionTypes[curTypeNum];
        int perceptionNodesNum = curType->PerceptionNodes.size();
        for (int curNodeNum = 0; curNodeNum < perceptionNodesNum; curNodeNum++)
        {
            Sext::NPCPerceptionAsset::PerceptionNode *curNode = &curType->PerceptionNodes[curNodeNum];
            switch (curNode->Shape)
            {
            case 3:
                curNode->AngularSphere.tanHAngle = itan(DEG2RAD(0.5f * curNode->AngularSphere.Angle));
                break;
            case 4:
                curNode->AngularCylinder.tanHAngle = itan(DEG2RAD(0.5f * curNode->AngularCylinder.Angle));
                break;
            }
        }
    }



    for (U32 i = 0; i < 4; i++)
    {
        if (targets[i].IsEnabled())
            targets[i].Setup(perceptionAsset, this);
    }
}

// 0x80128E50, size 0x68, line 753
void zNPCPerception::AllAttached()
{
    const Sext::NPCAsset *npcAsset = owner->GetNPCAsset();
    npcWallNet = NULL;
    if (npcAsset->WallNet.Get())
    {
        xBase *base = zSceneFindObject(npcAsset->WallNet.Get());
        if (base && base->baseType == eBaseTypeWallNet)
            npcWallNet = (zWallNet *)base;
    }
}

// 0x80128EC0, size 0x1C, line 778
void zNPCPerception::Detached(zNPCStatus *npcStatus)
{
    perceptionAsset = NULL;
    for (U32 i = 0; i < 4; i++)
        targets[i].DisableTarget();
}

// 0x80128EE0, size 0xCC, line 788
void zNPCPerception::PostUpdate(F32 dt)
{

    if (!perceptionAsset)
        return;


    for (U32 i = 0; i < 4; i++)
    {
        targets[i].PostUpdate(dt);
    }
}

// 0x80128FB0, size 0x108, line 801
bool zNPCPerception::SystemEvent(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{

    switch (toEvent)
    {
    case eEventSwitchWallNet:
    {
        EventActionSwitchWallNet *params = (EventActionSwitchWallNet *)genericParams;
        xBase *to_param_widget = NULL;
        if (params && params->paramWidgetAssetID.Get())
        {
            to_param_widget = zSceneFindObject(params->paramWidgetAssetID.Get());

            if (!to_param_widget) to_param_widget = (xBase *)xSTFindAsset(params->paramWidgetAssetID.Get(), NULL);
        }
        if (!to_param_widget || to_param_widget->baseType != eBaseTypeWallNet)
        {

            return true;
        }





        npcWallNet = (zWallNet *)to_param_widget;
        return false;
    }

    case eEventNPCPerceptionAlways:
        status = Always;
        return false;


    case eEventNPCPerceptionNever:
        status = Never;
        return false;


    case eEventNPCPerceptionNormal:
        status = Normal;
        return false;
    }

    return false;
}

// 0x801290C0, size 0x14, line 848
bool zNPCPerception::AreTargetsPerceived(Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType type, bool anded)
{
    return AreTargetsPerceived(targetBitMask, type, anded);
}

// 0x801290E0, size 0x25C, line 853
bool zNPCPerception::AreTargetsPerceived(U32 targetBitMask, Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType type, bool anded)
{
    U32 curTargetToCheck, count;
    count = 0;


    while (targetBitMask)
    {
        curTargetToCheck = targetBitMask & 1;
        if (curTargetToCheck)
        {
            curTargetToCheck = (curTargetToCheck << count) - 1;
            if (status == Normal)
            {
                bool perceived = targets[curTargetToCheck].IsPerceived(type);
                if (anded && !perceived)
                    return false;
                if (!anded && perceived)
                    return true;
            }
            else
            {
                if (!anded && status == Always)
                    return true;
                if (anded && status != Always)
                    return false;
            }
        }
        targetBitMask >>= 1;
        count++;
    }

    return anded;
}

// 0x80129340, size 0x7C, line 894
xEnt *zNPCPerception::GetTargetClosestMatching(Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType type, bool whenPerceived)
{
    int res = GetTargetIndexClosestMatching(type, whenPerceived);

    GetTargetIndexClosestMatching(type, whenPerceived);

    return res < 0 ? NULL : GetTarget(res);
}

// 0x801293C0, size 0x148, line 904
int zNPCPerception::GetTargetIndexClosestMatching(Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType type, bool whenPerceived)
{

    int index = 0;
    int closestTargetIndex = -1;
    bool foundOne = false;
    xVec3 npcPosition, targetVector;
    F32 smallDistSq, tempDistSq;

    owner->GetPosition(npcPosition);

    do
    {
        xEnt *targetEnt = GetTarget(index);
        if (targetEnt && (type == Sext::NPCPerceptionAsset::PerceptionType::END_eENUM ||
            whenPerceived == AreTargetsPerceived(1 << index, type, false)))
        {
            targetVector.Sub(*xEntGetPos(targetEnt), npcPosition);
            tempDistSq = targetVector.length2();
            if (!foundOne || smallDistSq > tempDistSq)
            {
                foundOne = true; smallDistSq = tempDistSq;
                closestTargetIndex = index;
            }
        }
        index++;
    } while (index < 4);

    return closestTargetIndex;
}

// 0x80129510, size 0x148, line 939
F32 zNPCPerception::GetTargetDistanceSqClosestMatching(Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType type, bool whenPerceived)
{

    int index = 0;
    bool foundOne = false;
    xVec3 npcPosition, targetVector;
    F32 smallDistSq = FLT_MAX, tempDistSq;

    owner->GetPosition(npcPosition);

    do
    {
        xEnt *targetEnt = GetTarget(index);
        if (targetEnt && (type == Sext::NPCPerceptionAsset::PerceptionType::END_eENUM ||
            whenPerceived == AreTargetsPerceived(1 << index, type, false)))
        {
            targetVector.Sub(*xEntGetPos(targetEnt), npcPosition);
            tempDistSq = targetVector.length2();
            if (!foundOne || smallDistSq > tempDistSq)
            {
                foundOne = true; smallDistSq = tempDistSq;
            }
        }
        index++;
    } while (index < 4);

    return smallDistSq;
}

// 0x80129660, size 0x50, line 972
xEnt *zNPCPerception::GetTargetClosest()
{
    int res = GetTargetIndexClosest();

    return res < 0 ? NULL : GetTarget(res);
}

// 0x801296B0, size 0x224, line 985
eTargetBearing zNPCPerception::GetTargetBearing(U32 targetIndex, F32 sideStartDot, F32 backStartDot)
{



    xVec3 targetCPos;
    targets[targetIndex].GetTargetEntityCenter(targetCPos);



    const xMat4x3 *npcMat = GetNPCEntity()->GetFrameMat();
    xVec3 targetDiff;
    targetDiff.Sub(targetCPos, npcMat->pos);
    targetDiff.y = 0.0f;
    F32 targetDiffL = targetDiff.length();
    if (targetDiffL < EPSILON)
        return eTargetBearing_AtFront;

    targetDiff.Scale(1.0f / targetDiffL);

    F32 bearingDot = npcMat->at.dot(targetDiff);
    if (bearingDot > sideStartDot)
        return eTargetBearing_AtFront;

    if (bearingDot < backStartDot)
        return eTargetBearing_AtBack;


    const xVec3 *left = GetNPCEntity()->GetLeft();
    F32 sideDot = left->dot(targetDiff);

    return sideDot >= 0.0f ? eTargetBearing_AtLeft : eTargetBearing_AtRight;


}

// inlined everywhere
void zNPCPerception::GetTargetDirection(U32 targetIndex, xVec3 &targetDir)
{
    xVec3 targetCPos;
    targets[targetIndex].GetTargetEntityCenter(targetCPos);

    targetDir.Sub(targetCPos, *GetNPCEntity()->GetPosition());
    targetDir.y = 0.0f;
    F32 targetDirL = targetDir.length();
    if (targetDirL < EPSILON)
        targetDir = xVec3::m_UnitAxisZ;
    else
        targetDir.Scale(1.0f / targetDirL);
}

// 0x80150A80, size 0x10C, line 1051
void zNPCPerceptionLOSChecker::addRayHit(const hkpCdBody &cdBody, const hkpShapeRayCastCollectorOutput &hitInfo)
{

    xBase *base = NULL;

    const hkpCollidable *collidable = cdBody.getRootCollidable();
    hkpWorldObject *worldObject = hkGetWorldObject(collidable);
    hkpRigidBody *body = hkGetRigidBody(collidable);
    hkpPhantom *phantom = hkGetPhantom(collidable);


    if (worldObject->hasProperty(7777))
        return;

    if (body)
        base = (xBase *)body->getUserData();

    else if (phantom)
        base = (xBase *)phantom->getUserData();
    if (!base)
    {
        hitIt = true;
        m_earlyOutHitFraction = 0.0f;
        return;
    }

    if (base == ignoreStart || base == ignoreEnd)
    {

        return;
    }

    hitIt = true;
    m_earlyOutHitFraction = 0.0f;
}

// 0x801298E0, size 0x168, line 1090
bool zNPCPerception::CheckLineOfSight(const xVec3 *startPos, const xVec3 *endPos, const zNPCEntity *ignoreStart, const xEnt *ignoreEnd)
{





    zNPCPerceptionLOSChecker losChecker(ignoreStart, ignoreEnd);

    HK_TIMER_BEGIN("CheckLineOfSight", HK_NULL);
    xHavok_TestRayInSimWorld(hkVector4(startPos->x, startPos->y, startPos->z, 0.0f), hkVector4(endPos->x, endPos->y, endPos->z, 0.0f), losChecker, 13, NULL);


    HK_TIMER_END();

    return !losChecker.HitIt();
}
