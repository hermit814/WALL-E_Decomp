// TriggerPhantom.cpp: written by hand, 47 of 47 functions match the original (REV0).

// property keys of the Havok world objects
const unsigned int kActiveBodyPartProperty = 6666;
const unsigned int kTriggerPhantomProperty = 7777;
const unsigned int kCameraProperty = 8888;

OG_ASSET_TYPE(TriggerPhantom, eBaseTypeTriggerPhantom)

// 0x801E9C80, size 0xD8, line 218
bool CheckForActiveBodyPartProperty(hkpWorldObject *wo)
{
    if (!wo->hasProperty(kActiveBodyPartProperty))
        return true;
    if (wo->getProperty(kActiveBodyPartProperty).getInt() == 1)
        return true;
    return false;
}

// 0x801E9D60, size 0x24, line 227
void TriggerPhantom_Init(void *b, void *asset)
{









    new (b) TriggerPhantom;
    ((TriggerPhantom *)b)->Init((Sext::TriggerPhantomAsset *)asset);
}

// 0x801E9D90, size 0x7C, line 242
void TriggerPhantom_SceneExit()
{
    S32 tidx = GetAssetTypeIndex(eBaseTypeTriggerPhantom);
    TriggerPhantom *current = (TriggerPhantom *)globals.sceneCur->baseList[tidx];
    TriggerPhantom *last = current + globals.sceneCur->baseCount[tidx];
    while (current < last)
    {
        current->SceneExit();
        current++;
    }
}

// 0x801E9E10, size 0x2C, line 255
void TriggerPhantomEventWrapper(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{
    ((TriggerPhantom *)to)->HandleEvent(from, to, toEvent, genericParams);
}

// 0x801E9E40, size 0x908, line 260
void TriggerPhantom::Init(Sext::TriggerPhantomAsset *inAsset)
{

    xBaseInit(this, inAsset);
    Asset = inAsset;
    eventFunc = TriggerPhantomEventWrapper;
    enabled = Asset->baseFlags & 1;
    switch (Asset->Type)
    {
    case 0:
    {

        xMat4x3 matrix;
        Math::Matrix43 matNg(Asset->AABBox.Transform);
        xMat4x3FromNGMatrix(&matrix, &matNg);

        xVec3 scale;
        xMat3x3GetScale(&matrix, &scale);

        Math::Vector4 posAABBox(matrix.pos.x, matrix.pos.y, matrix.pos.z, 0.0f);
        Math::Vector4 scaleAABBox(scale.x, scale.y, scale.z, 0.0f);




        hkAabb infoAABB;
        CalculateAABB(posAABBox, scaleAABBox, infoAABB);

        shape = NULL;
        collector = new AabbPhantomCollector(infoAABB, this, hkpGroupFilter::calcFilterInfo(15));

        break;
    }
    case 1:
    {
        xMat4x3 matrix;
        Math::Matrix43 matNg(Asset->Box.Transform);
        xMat4x3FromNGMatrix(&matrix, &matNg);

        xVec3 scale;
        xMat3x3GetScale(&matrix, &scale);

        matrix.right.normalize();
        matrix.up.normalize();
        matrix.at.normalize();

        hkRotation rt; rt.setIdentity();
        rt.setCols(hkVector4(matrix.right.x, matrix.right.y, matrix.right.z), hkVector4(matrix.up.x, matrix.up.y, matrix.up.z), hkVector4(matrix.at.x, matrix.at.y, matrix.at.z));



        hkTransform transform;
        transform.setRotation(rt);
        transform.setTranslation(hkVector4(matrix.pos.x, matrix.pos.y, matrix.pos.z, 1.0f));

        hkVector4 halfExtent(0.5f * scale.x, 0.5f * scale.y, 0.5f * scale.z);

        shape = new hkpBoxShape(halfExtent, 0.0f);
        collector = new SimpleShapePhantomCollector(shape, transform, this, hkpGroupFilter::calcFilterInfo(15));
        shape->removeReference();
        ((SimpleShapePhantomCollector *)collector)->type = Asset->Type;

        break;
    }
    case 2:
    {
        xMat4x3 matrix;
        Math::Matrix43 matNg(Asset->Sphere.Transform);
        xMat4x3FromNGMatrix(&matrix, &matNg);

        xVec3 scale;
        xMat3x3GetScale(&matrix, &scale);

        xVec3 *pos = &matrix.pos;
        hkVector4 trans(pos->x, pos->y, pos->z, 1.0f);

        xQuat quat;
        xMat3x3 tempMat = matrix;
        xMat3x3Normalize(&tempMat, &tempMat);
        xQuatFromMat(&quat, &tempMat);
        xQuatNormalize(&quat, &quat);

        hkTransform transform;
        transform.setRotation(hkQuaternion(quat.v.x, quat.v.y, quat.v.z, quat.s));
        transform.setTranslation(trans);

        shape = new hkpSphereShape(scale.z);
        collector = new SimpleShapePhantomCollector(shape, transform, this, hkpGroupFilter::calcFilterInfo(15));
        shape->removeReference();
        ((SimpleShapePhantomCollector *)collector)->type = Asset->Type;

        break;
    }
    case 3:
    {
        xMat4x3 matrix;
        Math::Matrix43 matNg(Asset->Capsule.Transform);
        xMat4x3FromNGMatrix(&matrix, &matNg);

        xVec3 scale;
        xMat3x3GetScale(&matrix, &scale);

        xQuat quat;
        xMat3x3 tempMat = matrix;
        xMat3x3Normalize(&tempMat, &tempMat);
        xQuatFromMat(&quat, &tempMat);
        xQuatNormalize(&quat, &quat);

        hkTransform transform;
        transform.setRotation(hkQuaternion(quat.v.x, quat.v.y, quat.v.z, quat.s));
        transform.setTranslation(hkVector4(matrix.pos.x, matrix.pos.y, matrix.pos.z, 1.0f));



        F32 capRadius = scale.x;
        F32 height = scale.y;
        hkVector4 capV0(0.0f, 0.0f, 0.0f);
        hkVector4 capV1(0.0f, height, 0.0f);

        shape = new hkpCapsuleShape(capV0, capV1, capRadius);

        collector = new SimpleShapePhantomCollector(shape, transform, this, hkpGroupFilter::calcFilterInfo(15));
        shape->removeReference();
        ((SimpleShapePhantomCollector *)collector)->type = Asset->Type;

        break;
    }
    default:
        break;
    }

    linkArray = &Asset->EventLinksNew;

    excludedEntCount = Asset->EntitiesExclude.size();
    includedEntCount = Asset->EntitiesInclude.size();

    if (excludedEntCount)
        excludedEnt = (U64 *)xMemAlloc((Memory::GlobalHeapEnum)0, excludedEntCount * sizeof(U64), 0, (eMemMgrTag)41);

    if (includedEntCount)
        includedEnt = (U64 *)xMemAlloc((Memory::GlobalHeapEnum)0, includedEntCount * sizeof(U64), 0, (eMemMgrTag)41);

    unsigned int i;
    for (i = 0; i < excludedEntCount; i++)
    {
        U64 baseID = Asset->EntitiesExclude[i].Get();


        excludedEnt[i] = baseID;
    }

    for (i = 0; i < includedEntCount; i++)
    {
        U64 baseID = Asset->EntitiesInclude[i].Get();


        includedEnt[i] = baseID;
    }

    switch (Asset->Type)
    {
    case 0:
    case 1:
    case 2:
    case 3:
    {
        xHavok_ImmediateAddToSimWorldPhantomObject(collector);

        hkpPropertyValue val(1);
        collector->addProperty(kTriggerPhantomProperty, val);

        break;
    }


    }


    penetrationCount = 0;
    for (int i = 0; i < 100; i++)
    {
        penetrationList[i] = NULL;
        weightList[i] = 0.0f;
        baseTypeList[i] = 0;
    }

    dotTargetCount = 0;
    for (int i = 0; i < 8; i++)
    {
        dotTargetList[i] = NULL;
        dotTimerList[i] = 0.0f;
    }

    prevPenetrationWeight = penetrationWeight = 0.0f;

    SetupDrivenBy();











    formSwitch = false;
    playersEnteredFlag = 0;
}

// 0x801EA840, size 0x708, line 494
void TriggerPhantom::SetupDrivenBy()
{
    driveMode = -1;
    driveInfoMat = g_I3;
    driver = NULL;

    if (linkArray && linkArray->EventLinksArray.size())
    {
        for (unsigned int i = 0; i < linkArray->EventLinksArray.size(); i++)
        {
            Sext::LinkAssetBaseNew *la = &linkArray->EventLinksArray[i];
            if (!la->disabled)
            {
                if (la->dstEvent.type == eEventDrivenby)
                {
                    xEnt *dent = (xEnt *)xSceneResolvID(globals.sceneCur, la->dstAssetID.Get());

                    if (dent)
                    {
                        EventActionDrivenBy *actionParamsLink = (EventActionDrivenBy *)la->srcEvent.v._p;
                        driveMode = actionParamsLink->param0;
                        driver = dent;

                        hkTransform trans = getTransform();
                        xMat4x3 curMat;
                        xMat3x3Init(&curMat, (xVec3 *)&trans.getColumn(0), (xVec3 *)&trans.getColumn(1), (xVec3 *)&trans.getColumn(2)); curMat.pos.assign(trans.getTranslation()(0), trans.getTranslation()(1), trans.getTranslation()(2));


                        xMat4x3 invMat;
                        if (driver->frame)
                        {
                            xMat4x3Invert(&invMat, &driver->frame->mat);
                            xMat4x3Mul(&driveInfoMat, &curMat, &invMat);
                        }
                    }
                }
            }
        }
    }
}

// 0x801EAF50, size 0x8EC, line 535
void TriggerPhantom::Update(F32 dt)
{
    UpdatePenetrations();
    if (enabled && Asset->DotDamageAmount && Asset->DotDamageFreq > 0.0f)
        DealDotDamage(dt);

    if (driver)
    {
        switch (Asset->Type)
        {
        case 0:
        {
            xMat4x3 matrix;
            Math::Matrix43 matNg(Asset->AABBox.Transform);
            xMat4x3FromNGMatrix(&matrix, &matNg);

            xVec3 scale;
            xMat3x3GetScale(&matrix, &scale);

            Math::Vector4 scaleAABBox;
            scaleAABBox = Math::Vector4(scale.x, scale.y, scale.z, 0.0f);



            xMat4x3 mat;
            xMat4x3Mul(&mat, &driveInfoMat, &driver->frame->mat);
            Math::Vector4 posAABBox(mat.pos.x, mat.pos.y, mat.pos.z, 1.0f);
            hkAabb infoAABB;
            CalculateAABB(posAABBox, scaleAABBox, infoAABB);

            AabbPhantomCollector *collector = (AabbPhantomCollector *)this->collector;

            collector->setAabb(infoAABB);
            break;
        }
        case 1:
        case 2:
        case 3:
        {
            xMat4x3 mat;
            xMat4x3Mul(&mat, &driveInfoMat, &driver->frame->mat);
            hkVector4 trans(mat.pos.x, mat.pos.y, mat.pos.z, 1.0f);

            hkTransform transform;
            transform.setTranslation(trans);

            if (driveMode)
            {
                hkRotation rot;
                mat.right.normalize();
                mat.up.normalize();
                mat.at.normalize();
                rot.setCols(hkVector4(mat.right.x, mat.right.y, mat.right.z), hkVector4(mat.up.x, mat.up.y, mat.up.z), hkVector4(mat.at.x, mat.at.y, mat.at.z));


                transform.setRotation(rot);
            }
            else
            {
                hkTransform oldTransform = getTransform();
                transform.setRotation(oldTransform.getRotation());
            }



            SimpleShapePhantomCollector *collector = (SimpleShapePhantomCollector *)this->collector;

            collector->setTransform(transform);
            break;
        }
        default:
            break;
        }
    }
}

// 0x801EB840, size 0x7F0, line 611
void TriggerPhantom::UpdatePenetrations()
{








    if (Asset->Type == 0)
    {

        for (int i = 0; i < ((AabbPhantomCollector *)collector)->getOverlappingCollidables().getSize(); i++)
        {
            hkpCollidable *c = ((AabbPhantomCollector *)collector)->getOverlappingCollidables()[i];
            if (CanPenetrate(c))
            {
                xBase *to = (xBase *)((hkpWorldObject *)c->getOwner())->getUserData();
                if (to && Notify(to))
                {
                    if (enabled)
                        ApplyTriggerPhysics(c, false);

                    c->getType();






                }
            }

        }
        ((AabbPhantomCollector *)collector)->getOverlappingCollidables().getSize();



        return;
    }


    hkpAllCdBodyPairCollector collPenetrations;
    ((SimpleShapePhantomCollector *)collector)->getPenetrations(collPenetrations, NULL);


    for (int i = 0; i < penetrationCount; i++)
    {
        bool hasLeft = true;
        if (enabled)
        {

            for (int j = 0; j < collPenetrations.getHits().getSize(); j++)
            {
                if (penetrationList[i] == collPenetrations.getHits()[j].m_rootCollidableB) hasLeft = false;
            }
        }
        if (hasLeft)
        {


            if (baseTypeList[i] == eBaseTypeProjectileAsset)
            {

                RemovePenetratingCollidableFromList(i);

                zEntEvent(this, eEventExitAny);
                if (NotifyThresholdExit(penetrationCount))
                    zEntEvent(this, eEventExitThreshold);

                if (NotifyWeightThresholdExit(penetrationWeight, prevPenetrationWeight))
                    zEntEvent(this, eEventExitWeightThreshold);

            }


            else if (baseTypeList[i] != eBaseTypePlayer)
            {

                penetrationList[i]->getType();








                hkGetWorldObject(penetrationList[i]);
                xBase *to = (xBase *)((hkpWorldObject *)penetrationList[i]->getOwner())->getUserData();

                zEntEvent(this, eEventExitAny);
                if (baseTypeList[i] != eBaseTypePOWObject && to && Notify(to))
                {
                    Listen(to, 0x83B16590);
                }
                if (NotifyThresholdExit(penetrationCount))
                    zEntEvent(this, eEventExitThreshold);

                if (NotifyWeightThresholdExit(penetrationWeight, prevPenetrationWeight))
                    zEntEvent(this, eEventExitWeightThreshold);


                RemovePenetratingCollidableFromList(i);
            }
            else if (baseTypeList[i] == eBaseTypePlayer)
            {
                hkpWorldObject *wo = hkGetWorldObject(penetrationList[i]);

                xBase *to = (xBase *)((hkpWorldObject *)penetrationList[i]->getOwner())->getUserData();

                if (IsDotTarget(to))
                    RemoveFromDotTargetList(to);


                ((zPlayer *)wo->getUserData())->ClearImpartedForce();


                penetrationList[i]->getType();









                RemovePenetratingCollidableFromList(i);

                if (to && Notify(to))
                {
                    zEntEvent(this, eEventExitAny);
                    Listen(to, 0x83B16590);

                    if (NotifyThresholdExit(penetrationCount))
                        zEntEvent(this, eEventExitThreshold);

                    if (NotifyWeightThresholdExit(penetrationWeight, prevPenetrationWeight))
                        zEntEvent(this, eEventExitWeightThreshold);

                    ((zPlayer *)to)->NotifyExitedPhantomTrig(this);

                    switch (((zPlayer *)to)->playerIndex)
                    {
                    case 0:
                        zEntEvent(this, eEventExitP1);
                        playersEnteredFlag &= ~1;
                        break;
                    case 1:
                        zEntEvent(this, eEventExitP2);
                        playersEnteredFlag &= ~2;
                        break;
                    case 2:
                        zEntEvent(this, eEventExitP3);
                        playersEnteredFlag &= ~4;
                        break;
                    case 3:
                        zEntEvent(this, eEventExitP4);
                        playersEnteredFlag &= ~8;
                        break;
                    }





                    if (playersEnteredFlag == 0)
                        zEntEvent(this, eEventExitAll);

                }

            }

        }

    }






    for (int i = 0; i < collPenetrations.getHits().getSize(); i++)
    {
        bool hasEntered = true;
        if (enabled)
        {
            for (int j = 0; j < penetrationCount; j++)
            {
                if (collPenetrations.getHits()[i].m_rootCollidableB == penetrationList[j]) hasEntered = false;
            }
        }
        else
            hasEntered = false;


        hkpWorldObject *wo = hkGetWorldObject(collPenetrations.getHits()[i].m_rootCollidableB);
        if (hasEntered && CanPenetrate(collPenetrations.getHits()[i].m_rootCollidableB) && CheckForActiveBodyPartProperty(wo))
        {




            xBase *to = (xBase *)((hkpWorldObject *)collPenetrations.getHits()[i].m_rootCollidableB->getOwner())->getUserData();
            if (to && Notify(to))
            {
                zEntEvent(this, eEventEnterAny);
                Listen(to, 0xD6BC5172);

                if (to->baseType == eBaseTypePlayer)
                {
                    switch (((zPlayer *)to)->playerIndex)
                    {
                    case 0:
                        zEntEvent(this, eEventEnterP1);
                        playersEnteredFlag |= 1;
                        break;
                    case 1:
                        zEntEvent(this, eEventEnterP2);
                        playersEnteredFlag |= 2;
                        break;
                    case 2:
                        zEntEvent(this, eEventEnterP3);
                        playersEnteredFlag |= 4;
                        break;
                    case 3:
                        zEntEvent(this, eEventEnterP4);
                        playersEnteredFlag |= 8;
                        break;
                    }






                    if (playersEnteredFlag == 15)
                    {
                        zEntEvent(this, eEventEnterAll);
                    }

                }

                ApplyTriggerPhysics(collPenetrations.getHits()[i].m_rootCollidableB, true);

                if (IsDotTarget(to))
                    AddToDotTargetList(to);


                collPenetrations.getHits()[i].m_rootCollidableB->getType();









                AddPenetratingCollidableToList(collPenetrations.getHits()[i].m_rootCollidableB);

                if (NotifyThresholdEnter(penetrationCount))
                    zEntEvent(this, eEventEnterThreshold);

                if (NotifyWeightThresholdEnter(penetrationWeight, prevPenetrationWeight))
                    zEntEvent(this, eEventEnterWeightThreshold);
            }
        }
        else if (!hasEntered && CanPenetrate(collPenetrations.getHits()[i].m_rootCollidableB))
        {
            xBase *to = (xBase *)((hkpWorldObject *)collPenetrations.getHits()[i].m_rootCollidableB->getOwner())->getUserData();
            if (to && Notify(to))
            {
                collPenetrations.getHits()[i].m_rootCollidableB->getType();








                if (enabled)
                    ApplyTriggerPhysics(collPenetrations.getHits()[i].m_rootCollidableB, false);
            }
        }
    }
}

// 0x801EC710, size 0xD0, line 902
void TriggerPhantom::AddPenetratingCollidableToList(const hkpCollidable *pColl)
{

    penetrationList[penetrationCount] = (hkpCollidable *)pColl;
    weightList[penetrationCount] = (int)getCollidableWeight(pColl);
    baseTypeList[penetrationCount] = ((xBase *)hkGetWorldObject(pColl)->getUserData())->baseType;

    prevPenetrationWeight = penetrationWeight;
    penetrationWeight += weightList[penetrationCount];

    penetrationCount++;
}

// 0x801EC7E0, size 0x58, line 915
void TriggerPhantom::RemovePenetratingCollidableFromList(int index)
{


    prevPenetrationWeight = penetrationWeight;
    penetrationWeight -= weightList[index];


    for (int i = index; i < penetrationCount - 1; i++)
    {
        penetrationList[i] = penetrationList[i + 1];
        weightList[i] = weightList[i + 1];
        baseTypeList[i] = baseTypeList[i + 1];
    }

    penetrationCount--;
}

// 0x801EC840, size 0x38, line 933
void TriggerPhantom::AddToDotTargetList(xBase *base)
{


    dotTargetList[dotTargetCount] = base;
    dotTimerList[dotTargetCount] = 0.0f;
    dotTargetCount++;
}

// 0x801EC880, size 0x80, line 942
void TriggerPhantom::RemoveFromDotTargetList(xBase *base)
{


    bool found = false;


    int i;
    for (i = 0; i < dotTargetCount && !found; i++)
    {
        if (dotTargetList[i] == base) found = true;
    }
    ((void)0); // two assertions of the debug build

    for (; i < dotTargetCount - 1; i++)
    {
        dotTargetList[i] = dotTargetList[i + 1];
        dotTimerList[i] = dotTimerList[i + 1];
    }

    dotTargetCount--;

}

// 0x801EC900, size 0x108, line 966
bool TriggerPhantom::IsDotTarget(xBase *base)
{
    if (!Notify(base))
    {
        return false;
    }

    if (Asset->DotDamageAmount == 0 || 0.0f == Asset->DotDamageFreq)
        return false;


    return base->baseType == eBaseTypePlayer;









}

// 0x801ECA10, size 0x150, line 992
void TriggerPhantom::DealDotDamage(F32 dt)
{
    for (int i = 0; i < dotTargetCount; i++)
    {
        dotTimerList[i] -= dt;
        if (dotTimerList[i] <= 0.0f)
        {
            dotTimerList[i] = Asset->DotDamageFreq;
            if (dotTargetList[i]->baseType == eBaseTypePlayer)
            {
                zCombatDamageInfo info;
                info.flags = 8;
                info.from = this;
                info.damage = Asset->DotDamageAmount;
                if (Asset->DotDrownThePlayer)
                    info.source = (zHitSource)19;
                else
                    info.source = (zHitSource)16;
                info.target = (zHitTarget)0;
                info.knockback.assign(0.0f, 0.0f, 0.0f);
                info.hitLocation.assign(0.0f, 0.0f, 0.0f);
                info.direction.assign(0.0f, 0.0f, 0.0f);

                zCombatDamage((xEnt *)dotTargetList[i], info);
            }
        }
    }
}

// 0x801ECB60, size 0xDC, line 1021
bool TriggerPhantom::CanPenetrate(const hkpCollidable *c)
{
    hkpRigidBody *rb = hkGetRigidBody(c);
    hkpPhantom *phantom = hkGetPhantom(c);

    if (phantom != NULL && !hkGetWorldObject(c)->hasProperty(kTriggerPhantomProperty))
        return true;
    return rb && !rb->isFixed();



}

// 0x801ECC40, size 0x7EC, line 1034
void TriggerPhantom::Reset()
{




    xHavok_ImmediateRemoveFromSimWorldPhantomObject(collector);

    switch (Asset->Type)
    {
    case 0:
    {

        xMat4x3 matrix;
        Math::Matrix43 matNg(Asset->AABBox.Transform);
        xMat4x3FromNGMatrix(&matrix, &matNg);

        xVec3 scale;
        xMat3x3GetScale(&matrix, &scale);

        Math::Vector4 posAABBox(matrix.pos.x, matrix.pos.y, matrix.pos.z, 0.0f);
        Math::Vector4 scaleAABBox(scale.x, scale.y, scale.z, 0.0f);




        hkAabb infoAABB;
        CalculateAABB(posAABBox, scaleAABBox, infoAABB);

        shape = NULL;
        collector = new AabbPhantomCollector(infoAABB, this, hkpGroupFilter::calcFilterInfo(15));

        break;
    }
    case 1:
    {
        xMat4x3 matrix;
        Math::Matrix43 matNg(Asset->Box.Transform);
        xMat4x3FromNGMatrix(&matrix, &matNg);

        xVec3 scale;
        xMat3x3GetScale(&matrix, &scale);

        matrix.right.normalize();
        matrix.up.normalize();
        matrix.at.normalize();

        hkRotation rt; rt.setIdentity();
        rt.setCols(hkVector4(matrix.right.x, matrix.right.y, matrix.right.z), hkVector4(matrix.up.x, matrix.up.y, matrix.up.z), hkVector4(matrix.at.x, matrix.at.y, matrix.at.z));



        hkTransform transform;
        transform.setRotation(rt);
        transform.setTranslation(hkVector4(matrix.pos.x, matrix.pos.y, matrix.pos.z, 1.0f));

        hkVector4 halfExtent(0.5f * scale.x, 0.5f * scale.y, 0.5f * scale.z);

        shape = new hkpBoxShape(halfExtent, 0.0f);
        collector = new SimpleShapePhantomCollector(shape, transform, this, hkpGroupFilter::calcFilterInfo(15));
        shape->removeReference();
        ((SimpleShapePhantomCollector *)collector)->type = Asset->Type;

        break;
    }
    case 2:
    {
        xMat4x3 matrix;
        Math::Matrix43 matNg(Asset->Sphere.Transform);
        xMat4x3FromNGMatrix(&matrix, &matNg);

        xVec3 scale;
        xMat3x3GetScale(&matrix, &scale);

        xVec3 *pos = &matrix.pos;
        hkVector4 trans(pos->x, pos->y, pos->z, 1.0f);

        xQuat quat;
        xMat3x3 tempMat = matrix;
        xMat3x3Normalize(&tempMat, &tempMat);
        xQuatFromMat(&quat, &tempMat);
        xQuatNormalize(&quat, &quat);

        hkTransform transform;
        transform.setRotation(hkQuaternion(quat.v.x, quat.v.y, quat.v.z, quat.s));
        transform.setTranslation(trans);

        shape = new hkpSphereShape(scale.z);
        collector = new SimpleShapePhantomCollector(shape, transform, this, hkpGroupFilter::calcFilterInfo(15));
        shape->removeReference();
        ((SimpleShapePhantomCollector *)collector)->type = Asset->Type;

        break;
    }
    case 3:
    {
        xMat4x3 matrix;
        Math::Matrix43 matNg(Asset->Capsule.Transform);
        xMat4x3FromNGMatrix(&matrix, &matNg);

        xVec3 scale;
        xMat3x3GetScale(&matrix, &scale);

        xQuat quat;
        xMat3x3 tempMat = matrix;
        xMat3x3Normalize(&tempMat, &tempMat);
        xQuatFromMat(&quat, &tempMat);
        xQuatNormalize(&quat, &quat);

        hkTransform transform;
        transform.setRotation(hkQuaternion(quat.v.x, quat.v.y, quat.v.z, quat.s));
        transform.setTranslation(hkVector4(matrix.pos.x, matrix.pos.y, matrix.pos.z, 1.0f));



        F32 capRadius = scale.x;
        F32 height = scale.y;
        hkVector4 capV0(0.0f, 0.0f, 0.0f);
        hkVector4 capV1(0.0f, height, 0.0f);

        shape = new hkpCapsuleShape(capV0, capV1, capRadius);

        collector = new SimpleShapePhantomCollector(shape, transform, this, hkpGroupFilter::calcFilterInfo(15));
        shape->removeReference();
        ((SimpleShapePhantomCollector *)collector)->type = Asset->Type;

        break;
    }
    default:
        break;
    }


    switch (Asset->Type)
    {
    case 0:
    case 1:
    case 2:
    case 3:
    {
        xHavok_ImmediateAddToSimWorldPhantomObject(collector);

        hkpPropertyValue val(1);
        collector->addProperty(kTriggerPhantomProperty, val);

        break;
    }


    }


    enabled = Asset->baseFlags & 1;

    penetrationCount = 0;
    for (int i = 0; i < 100; i++)
    {
        penetrationList[i] = NULL;
        weightList[i] = 0.0f;
        baseTypeList[i] = 0;
    }

    dotTargetCount = 0;
    for (int i = 0; i < 8; i++)
    {
        dotTargetList[i] = NULL;
        dotTimerList[i] = 0.0f;
    }

    prevPenetrationWeight = penetrationWeight = 0.0f;











}

// 0x801ED430, size 0x4, line 1358
void TriggerPhantom::Setup()
{

}

// 0x801ED440, size 0x39C, line 1363
hkTransform TriggerPhantom::getTransform()
{
    ((void)0);

    if (shape == NULL && Asset->Type == 0)
    {
        xMat4x3 matrix;
        Math::Matrix43 matNg(Asset->AABBox.Transform);
        xMat4x3FromNGMatrix(&matrix, &matNg);

        xVec3 scale;
        xMat3x3GetScale(&matrix, &scale);

        Math::Vector4 posAABBox(matrix.pos.x, matrix.pos.y, matrix.pos.z, 0.0f);



        hkTransform trans;
        trans.setIdentity();
        trans.setTranslation(hkVector4(posAABBox.x(), posAABBox.y(), posAABBox.z(), posAABBox.w()));
        return trans;
    }
    else
    {
        return ((SimpleShapePhantomCollector *)collector)->getTransform();
    }
}

// 0x801ED7F0, size 0x1C, line 1392
void TriggerPhantom::SceneExit()
{
    switch (Asset->Type)
    {
    case 0:
    case 1:
    case 2:
    case 3:
    {

        xHavok_ImmediateRemoveFromSimWorldPhantomObject(collector);

        break;
    }


    }
}

// 0x801ED810, size 0x200, line 1412
void TriggerPhantom::HandleEvent(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{

    switch (toEvent)
    {

    case eEventTriggerEnable:
        enabled = true;
        break;
    case eEventTriggerDisable:
        enabled = false;
        break;

    case eEventDebugReset:
    case eEventReset:
        Reset();
        break;

    case eEventDrivenby:
    {
        EventActionDrivenBy *params = (EventActionDrivenBy *)genericParams;
        xBase *toParamWidgetPtr = NULL;
        if (genericParams && params->paramWidgetAssetID.Get())
        {
            toParamWidgetPtr = zSceneFindObject(params->paramWidgetAssetID.Get());
            if (!toParamWidgetPtr)
                toParamWidgetPtr = (xBase *)xSTFindAsset(params->paramWidgetAssetID.Get(), NULL);
        }











        break;
    }
    case eEventMount:
    {
        EventActionMount *params = (EventActionMount *)genericParams;
        xBase *toParamWidgetPtr = NULL;
        if (genericParams && params->paramWidgetAssetID.Get())
        {
            toParamWidgetPtr = zSceneFindObject(params->paramWidgetAssetID.Get());
            if (!toParamWidgetPtr)
                toParamWidgetPtr = (xBase *)xSTFindAsset(params->paramWidgetAssetID.Get(), NULL);
        }











        break;
    }
    case eEventDismount:
    {
        EventActionMount *params = (EventActionMount *)genericParams;
        xBase *toParamWidgetPtr = NULL;
        if (genericParams && params->paramWidgetAssetID.Get())
        {
            toParamWidgetPtr = zSceneFindObject(params->paramWidgetAssetID.Get());
            if (!toParamWidgetPtr)
                toParamWidgetPtr = (xBase *)xSTFindAsset(params->paramWidgetAssetID.Get(), NULL);
        }
        if (toParamWidgetPtr)
        {







            driver = NULL;
            driveInfoMat = g_I3;
        }

        break;
    }


    }
}

// 0x801EDA10, size 0x9C, line 1526
void TriggerPhantom::Listen(xBase *to, unsigned int eventToListen)
{
    if (linkArray && linkArray->EventLinksArray.size())
    {
        for (unsigned int i = 0; i < linkArray->EventLinksArray.size(); i++)
        {
            const Sext::LinkAssetBaseNew &link = linkArray->EventLinksArray[i];
            if (link.srcEvent.type == eventToListen)
            {
                zEntEvent(this, eventToListen, to, link.dstEvent.type, (Sext::EventAny *)link.srcEvent.v._p, FE_NO);
            }
        }
    }
}

// 0x801EDAB0, size 0xB8, line 1542
bool TriggerPhantom::Notify(xBase *base)
{

    bool excluded = false;
    for (unsigned int i = 0; i < excludedEntCount; i++)
    {

        if (base->id == excludedEnt[i]) excluded = true;
    }

    bool included = includedEntCount == 0;
    for (unsigned int i = 0; i < includedEntCount; i++)
    {

        if (base->id == includedEnt[i]) included = true;
    }

    return !excluded && included;
}

// 0x801EDB70, size 0x89C, line 1562
void TriggerPhantom::ApplyTriggerPhysics(const hkpCollidable *c, bool firstFrame)
{
    if (!CheckForActiveBodyPartProperty(hkGetWorldObject(c)))
        return;

    hkpRigidBody *rb = hkGetRigidBody(c);
    hkpPhantom *phantom = hkGetPhantom(c);
    hkVector4 linVec;


    if (phantom)
    {
        xBase *base = (xBase *)phantom->getUserData();
        if (base->baseType == eBaseTypePlayer)
        {
            zPlayer *player = (zPlayer *)base;
            if (player->Get_context_state())
            {
                rb = player->GetRigidBody();
                phantom = NULL;
            }
        }
    }
    if (rb)
    {
        switch (Asset->Action)
        {   case 0:
            return;
        case 1:
            if (firstFrame)
            {
                ComputeVelocityInTriggerSpace(linVec);
                rb->setLinearVelocity(linVec);
            }
            break;
        case 2:
            if (firstFrame || Asset->VelocityPoint.Continuous)
            {
                ComputeVelocityToPoint(&rb->getPosition(), linVec);
                rb->setLinearVelocity(linVec);
            }
            break;
        case 3:
            if (firstFrame)
            {
                ComputeImpulseInTriggerSpace(linVec);
                rb->applyLinearImpulse(linVec);
            }
            break;
        case 4:
            if (firstFrame)
            {
                ComputeImpulseToPoint(&rb->getPosition(), linVec);
                rb->applyLinearImpulse(linVec);
            }
            break;
        case 5:
            ComputeForceTorqueInTriggerSpace(&rb->getPosition(), linVec);
            rb->applyForce(Globals::ReadDT(), linVec);
            break;
        case 6:
            ComputeForceTorqueToPoint(&rb->getPosition(), linVec);
            rb->applyForce(Globals::ReadDT(), linVec);
            break;

        }
    }
    else if (phantom)
    {
        zPlayer *player;
        zNPCEntity *npc;
        zNPCSteering *npcSteering;
        xBase *base = (xBase *)phantom->getUserData();
        xVec3 vec;
        switch (Asset->Action)
        {   case 0:
            return;
        case 1:
            if (firstFrame)
            {
                ComputeVelocityInTriggerSpace(linVec);
                vec.assign(linVec.getSimdAt(0), linVec.getSimdAt(1), linVec.getSimdAt(2));
                if (base->baseType == eBaseTypePlayer)
                {
                    player = (zPlayer *)base;
                    player->ImpartVelocity(vec);
                }
                else if (base->baseType == eBaseTypeNPCEntity)
                {
                    npc = (zNPCEntity *)base;
                    npcSteering = npc->Owner()->GetSteering();
                    if (npcSteering)
                        npcSteering->ApplyExternalVelocity(&vec);
                }
            }
            break;
        case 2:
            if (firstFrame || Asset->VelocityPoint.Continuous)
            {
                if (base->baseType == eBaseTypePlayer)
                {
                    player = (zPlayer *)base;
                    ComputeVelocityToPoint(&player->GetPhantomObject()->getTransform().getTranslation(), linVec);
                    vec.assign(linVec.getSimdAt(0), linVec.getSimdAt(1), linVec.getSimdAt(2));
                    player->ImpartVelocity(vec);
                }
                else if (base->baseType == eBaseTypeNPCEntity)
                {
                    npc = (zNPCEntity *)base;
                    ComputeVelocityToPoint(&npc->GetPhantomObject()->getTransform().getTranslation(), linVec);
                    vec.assign(linVec.getSimdAt(0), linVec.getSimdAt(1), linVec.getSimdAt(2));
                    npcSteering = npc->Owner()->GetSteering();
                    if (npcSteering)
                        npcSteering->ApplyExternalVelocity(&vec);
                }
            }
            break;
        case 3:
            if (firstFrame)
            {
                ComputeImpulseInTriggerSpace(linVec);
                vec.assign(linVec.getSimdAt(0), linVec.getSimdAt(1), linVec.getSimdAt(2));
                if (base->baseType == eBaseTypePlayer)
                {
                    player = (zPlayer *)base;
                    player->ImpartImpulse(vec);
                }
                else if (base->baseType == eBaseTypeNPCEntity)
                {
                    npc = (zNPCEntity *)base;
                    npcSteering = npc->Owner()->GetSteering();
                    if (npcSteering)
                        npcSteering->ApplyExternalImpulse(&vec);
                }
            }
            break;
        case 4:
            if (firstFrame)
            {
                if (base->baseType == eBaseTypePlayer)
                {
                    player = (zPlayer *)base;
                    ComputeImpulseToPoint(&player->GetPhantomObject()->getTransform().getTranslation(), linVec);
                    vec.assign(linVec.getSimdAt(0), linVec.getSimdAt(1), linVec.getSimdAt(2));
                    player->ImpartImpulse(vec);
                }
                else if (base->baseType == eBaseTypeNPCEntity)
                {
                    npc = (zNPCEntity *)base;
                    ComputeImpulseToPoint(&npc->GetPhantomObject()->getTransform().getTranslation(), linVec);
                    vec.assign(linVec.getSimdAt(0), linVec.getSimdAt(1), linVec.getSimdAt(2));
                    npcSteering = npc->Owner()->GetSteering();
                    if (npcSteering)
                        npcSteering->ApplyExternalImpulse(&vec);
                }
            }
            break;
        case 5:
            if (base->baseType == eBaseTypePlayer)
            {
                player = (zPlayer *)base;
                ComputeForceTorqueInTriggerSpace(&player->GetPhantomObject()->getTransform().getTranslation(), linVec);
                vec.assign(linVec.getSimdAt(0), linVec.getSimdAt(1), linVec.getSimdAt(2));
                player->ImpartForce(vec);
            }
            else if (base->baseType == eBaseTypeNPCEntity)
            {
                npc = (zNPCEntity *)base;
                ComputeForceTorqueInTriggerSpace(&npc->GetPhantomObject()->getTransform().getTranslation(), linVec);
                vec.assign(linVec.getSimdAt(0), linVec.getSimdAt(1), linVec.getSimdAt(2));
                zNPCSteering *npcSteering = npc->Owner()->GetSteering();
                if (npcSteering)
                    npcSteering->ApplyExternalForce(&vec);
            }
            break;
        case 6:
            if (base->baseType == eBaseTypePlayer)
            {
                player = (zPlayer *)base;
                ComputeForceTorqueToPoint(&player->GetPhantomObject()->getTransform().getTranslation(), linVec);
                vec.assign(linVec.getSimdAt(0), linVec.getSimdAt(1), linVec.getSimdAt(2));
                player->ImpartForce(vec);
            }
            else if (base->baseType == eBaseTypeNPCEntity)
            {
                npc = (zNPCEntity *)base;
                ComputeForceTorqueToPoint(&npc->GetPhantomObject()->getTransform().getTranslation(), linVec);
                vec.assign(linVec.getSimdAt(0), linVec.getSimdAt(1), linVec.getSimdAt(2));
                zNPCSteering *npcSteering = npc->Owner()->GetSteering();
                if (npcSteering)
                    npcSteering->ApplyExternalForce(&vec);
            }
            break;

        }
    }




}

// 0x801EE500, size 0x4FC, line 1764
void TriggerPhantom::ComputeVelocityInTriggerSpace(hkVector4 &output)
{
    output.set(Asset->VelocityTrigger.Direction.x, Asset->VelocityTrigger.Direction.y, Asset->VelocityTrigger.Direction.z);
    hkRotation rotation = getTransform().getRotation();
    output._setRotatedDir(rotation, output);
    output.normalize3();
    output.mul4(Asset->VelocityTrigger.Magnitude);
}

// 0x801EEAA0, size 0x9B8, line 1773
void TriggerPhantom::ComputeVelocityToPoint(const hkVector4 *subjectPos, hkVector4 &output)
{

    hkVector4 offset(Asset->VelocityPoint.Offset.x, Asset->VelocityPoint.Offset.y, Asset->VelocityPoint.Offset.z);
    output = getTransform().getTranslation();
    output.add4(offset);
    output.sub4(*subjectPos);


    hkRotation eulerRotations;
    eulerRotations.setIdentity();
    eulerRotations.setAxisAngle(hkVector4(1.0f, 0.0f, 0.0f), PI * (Asset->VelocityPoint.Pitch / 180.0f));
    eulerRotations.setAxisAngle(hkVector4(0.0f, 1.0f, 0.0f), PI * (Asset->VelocityPoint.Yaw / 180.0f));
    output._setRotatedDir(eulerRotations, output);

    hkRotation rotation = getTransform().getRotation();
    output._setRotatedDir(rotation, output);
    output.normalize3();
    output.mul4(Asset->VelocityPoint.Magnitude);
}

// 0x801EF490, size 0x4FC, line 1794
void TriggerPhantom::ComputeImpulseInTriggerSpace(hkVector4 &output)
{
    output.set(Asset->ImpulseTrigger.Direction.x, Asset->ImpulseTrigger.Direction.y, Asset->ImpulseTrigger.Direction.z);
    hkRotation rotation = getTransform().getRotation();
    output._setRotatedDir(rotation, output);
    output.normalize3();
    output.mul4(Asset->ImpulseTrigger.Magnitude);
}

// 0x801EF990, size 0x9B8, line 1803
void TriggerPhantom::ComputeImpulseToPoint(const hkVector4 *subjectPos, hkVector4 &output)
{

    hkVector4 offset(Asset->ImpulsePoint.Offset.x, Asset->ImpulsePoint.Offset.y, Asset->ImpulsePoint.Offset.z);
    output = getTransform().getTranslation();
    output.add4(offset);
    output.sub4(*subjectPos);


    hkRotation eulerRotations;
    eulerRotations.setIdentity();
    eulerRotations.setAxisAngle(hkVector4(1.0f, 0.0f, 0.0f), PI * (Asset->ImpulsePoint.Pitch / 180.0f));
    eulerRotations.setAxisAngle(hkVector4(0.0f, 1.0f, 0.0f), PI * (Asset->ImpulsePoint.Yaw / 180.0f));
    output._setRotatedDir(eulerRotations, output);

    hkRotation rotation = getTransform().getRotation();
    output._setRotatedDir(rotation, output);
    output.normalize3();
    output.mul4(Asset->ImpulsePoint.Magnitude);
}

// 0x801F0350, size 0x8F0, line 1824
void TriggerPhantom::ComputeForceTorqueInTriggerSpace(const hkVector4 *subjectPos, hkVector4 &output)
{

    output.set(Asset->ForceTorqueTrigger.Direction.x, Asset->ForceTorqueTrigger.Direction.y, Asset->ForceTorqueTrigger.Direction.z);
    hkRotation rotation = getTransform().getRotation();
    output._setRotatedDir(rotation, output);
    output.normalize3();
    if (Asset->ForceTorqueTrigger.FallOff)
    {

        hkVector4 subjectDisplacementFromCenter = *subjectPos;
        subjectDisplacementFromCenter.sub4(getTransform().getTranslation());
        hkVector4 fallOffVec = output;
        fallOffVec.mul4(Asset->ForceTorqueTrigger.FallOffDist);
        F32 fallOffFactor = 1.0f - fallOffVec.dot3(subjectDisplacementFromCenter) / Asset->ForceTorqueTrigger.FallOffDist;
        if (fallOffFactor < 0.0f)
            fallOffFactor = 0.0f;
        output.mul4(fallOffFactor);
    }
    output.mul4(Asset->ForceTorqueTrigger.Magnitude);
}

// 0x801F0C40, size 0x1F4, line 1846
void TriggerPhantom::ComputeForceTorqueToPoint(const hkVector4 *subjectPos, hkVector4 &output)
{
    ((void)0);
    hkVector4 offset(Asset->ForceTorquePoint.Offset.x, Asset->ForceTorquePoint.Offset.y, Asset->ForceTorquePoint.Offset.z);
    output = getTransform().getTranslation();
    output.add4(offset);
    output.sub4(*subjectPos);
    F32 subjectDistFromPoint = output.length3();
    output.normalize3();

    if (Asset->ForceTorquePoint.FallOff)
    {

        subjectDistFromPoint = subjectDistFromPoint / Asset->ForceTorquePoint.FallOffDist;
        F32 fallOffFactor = 1.0f - subjectDistFromPoint;

        if (fallOffFactor < 0.0f) fallOffFactor = 0.0f;
        output.mul4(fallOffFactor);
    }


    hkRotation eulerRotations;
    eulerRotations.setIdentity();
    eulerRotations.setAxisAngle(hkVector4(1.0f, 0.0f, 0.0f), PI * (Asset->ForceTorquePoint.Pitch / 180.0f));
    eulerRotations.setAxisAngle(hkVector4(0.0f, 1.0f, 0.0f), PI * (Asset->ForceTorquePoint.Yaw / 180.0f));
    output._setRotatedDir(eulerRotations, output);

    hkRotation rotation = getTransform().getRotation();
    output._setRotatedDir(rotation, output);
    output.mul4(Asset->ForceTorquePoint.Magnitude);
}

// 0x801F0E40, size 0xF8, line 1878
F32 TriggerPhantom::getCollidableWeight(const hkpCollidable *c)
{
    hkpRigidBody *rb = hkGetRigidBody(c);
    hkpPhantom *phantom = hkGetPhantom(c);
    if (rb)
    {
        if (rb->getMotionType() == hkpMotion::MOTION_KEYFRAMED)
        {
            xBase *base = (xBase *)rb->getUserData();
            if (base->baseType == eBaseTypeProjectileAsset)
            {
                return ((zProjectileHavok *)base)->GetOwnerProjectile()->GetMass();
            }
            else if (base->baseType == eBaseTypePlayer)
            {
                return ((zPlayer *)base)->pWeight;
            }
        }
        return rb->getMass();
    }
    else if (phantom)
    {
        xBase *base = (xBase *)phantom->getUserData();
        if (base->baseType == eBaseTypePlayer)
        {
            return ((zPlayer *)base)->pWeight;
        }
        else if (base->baseType == eBaseTypeNPCEntity)
        {
            return ((zNPCEntity *)base)->parameters->cpMass;
        }
    }
    return 0.0f;
}

// 0x801F0F40, size 0x20, line 1948
bool TriggerPhantom::NotifyThresholdEnter(unsigned int count)
{
    return Asset->Threshold <= count;
}

// 0x801F0F60, size 0x1C, line 1954
bool TriggerPhantom::NotifyThresholdExit(unsigned int count)
{
    return Asset->Threshold - 1 == count;
}

// 0x801F0F80, size 0x28, line 1959
bool TriggerPhantom::NotifyWeightThresholdEnter(F32 weight, F32 prevWeight)
{
    return Asset->WeightThreshold <= weight && prevWeight < Asset->WeightThreshold;

}

// 0x801F0FB0, size 0x28, line 1966
bool TriggerPhantom::NotifyWeightThresholdExit(F32 weight, F32 prevWeight)
{
    return weight < Asset->WeightThreshold && Asset->WeightThreshold <= prevWeight;

}

// 0x801F0FE0, size 0x84, line 1995
void TriggerPhantom::CalculateAABB(Math::Vector4 &pos, Math::Vector4 &scale, hkAabb &aabb)
{
    aabb.m_min.set(-0.5f * scale.x() + pos.x(), -0.5f * scale.y() + pos.y(), -0.5f * scale.z() + pos.z());
    aabb.m_max.set(0.5f * scale.x() + pos.x(), 0.5f * scale.y() + pos.y(), 0.5f * scale.z() + pos.z());
}

// 0x801F1070, size 0x58, line 2004
AabbPhantomCollector::AabbPhantomCollector(const hkAabb &aabb, TriggerPhantom *ptr, unsigned int collisionFilterInfo) : hkpAabbPhantom(aabb, collisionFilterInfo)
{


    owner = ptr;
    overlapCount = 0;
}

// 0x801F10D0, size 0x934, line 2012
void AabbPhantomCollector::addOverlappingCollidable(hkpCollidable *c)
{
    hkpRigidBody *rb = hkGetRigidBody(c);
    hkpPhantom *phantom = hkGetPhantom(c);
    hkpWorldObject *wo = hkGetWorldObject(c);



    if (phantom)
    {
        if (wo->hasProperty(kCameraProperty))
        {
            hkpAabbPhantom::addOverlappingCollidable(c);
            zEntEvent(owner, eEventEnterCamera);






        }
        else if (!wo->hasProperty(kTriggerPhantomProperty) && CheckForActiveBodyPartProperty(wo))
        {
            hkpAabbPhantom::addOverlappingCollidable(c);
            xBase *to = (xBase *)phantom->getUserData();
            if (to && owner->Notify(to))
            {
                if (owner->isEnabled())
                {
                    zEntEvent(owner, eEventEnterAny);
                    owner->Listen(to, 0xD6BC5172);

                    owner->ApplyTriggerPhysics(c, true);
                }

                if (owner->IsDotTarget(to))
                    owner->AddToDotTargetList(to);

            }



            if (owner->NotifyThresholdEnter(++overlapCount) && owner->isEnabled())
                zEntEvent(owner, eEventEnterThreshold);

        }





    }

    else if (rb)
    {

        if (!rb->isFixed() && CheckForActiveBodyPartProperty(wo))
        {
            hkpAabbPhantom::addOverlappingCollidable(c);
            xBase *to = (xBase *)rb->getUserData();
            if (to && owner->Notify(to))
            {
                if (owner->isEnabled())
                {
                    zEntEvent(owner, eEventEnterAny);
                    owner->Listen(to, 0xD6BC5172);

                    owner->ApplyTriggerPhysics(c, true);
                }

                if (owner->IsDotTarget(to))
                    owner->AddToDotTargetList(to);

            }



            if (owner->NotifyThresholdEnter(++overlapCount) && owner->isEnabled())
                zEntEvent(owner, eEventEnterThreshold);

        }





    }
}

// 0x801F1A10, size 0x8F4, line 2101
void AabbPhantomCollector::removeOverlappingCollidable(hkpCollidable *c)
{
    hkpRigidBody *rb = hkGetRigidBody(c);
    hkpPhantom *phantom = hkGetPhantom(c);
    hkpWorldObject *wo = hkGetWorldObject(c);








    if (phantom)
    {
        if (wo->hasProperty(kCameraProperty))
        {
            hkpAabbPhantom::removeOverlappingCollidable(c);

            zEntEvent(owner, eEventExitCamera);








        }
        else if (!wo->hasProperty(kTriggerPhantomProperty) && CheckForActiveBodyPartProperty(wo))
        {
            hkpAabbPhantom::removeOverlappingCollidable(c);
            xBase *to = (xBase *)phantom->getUserData();
            if (to && owner->Notify(to))
            {
                if (owner->isEnabled())
                {
                    zEntEvent(owner, eEventExitAny);
                    owner->Listen(to, 0x83B16590);
                }

                if (owner->IsDotTarget(to))
                    owner->RemoveFromDotTargetList(to);


                ((zPlayer *)wo->getUserData())->ClearImpartedForce();
            }





            if (owner->NotifyThresholdExit(overlapCount--) && owner->isEnabled())
                zEntEvent(owner, eEventExitThreshold);

        }





    }

    else if (rb)
    {
        if (!rb->isFixed() && CheckForActiveBodyPartProperty(wo))
        {
            hkpAabbPhantom::removeOverlappingCollidable(c);
            xBase *to = (xBase *)rb->getUserData();
            if (to && owner->Notify(to))
            {
                if (owner->isEnabled())
                {
                    zEntEvent(owner, eEventExitAny);
                    owner->Listen(to, 0x83B16590);
                }

                if (owner->IsDotTarget(to))
                    owner->RemoveFromDotTargetList(to);


                ((zPlayer *)wo->getUserData())->ClearImpartedForce();
            }




            if (owner->NotifyThresholdExit(overlapCount--) && owner->isEnabled())
                zEntEvent(owner, eEventExitThreshold);

        }






    }
}

// 0x801F2310, size 0x5C, line 2202
SimpleShapePhantomCollector::SimpleShapePhantomCollector(const hkpShape *shape, const hkTransform &transform, TriggerPhantom *ptr, unsigned int collisionFilterInfo) : hkpSimpleShapePhantom(shape, transform, collisionFilterInfo)
{


    owner = ptr;
    overlapCount = 0;
    type = 0;
}

// 0x801F2370, size 0xE8, line 2211
void SimpleShapePhantomCollector::addOverlappingCollidable(hkpCollidable *c)
{
    if (owner->CanPenetrate(c))
    {
        hkpSimpleShapePhantom::addOverlappingCollidable(c);
    }
}

// 0x801F2460, size 0x4, line 2219
void SimpleShapePhantomCollector::removeOverlappingCollidable(hkpCollidable *c)
{









    hkpSimpleShapePhantom::removeOverlappingCollidable(c);
}
