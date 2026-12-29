// zTriggerEntity.cpp: written by hand, 12 of 12 functions match the original (REV0).

OG_ASSET_TYPE(TriggerEnt, eBaseTypeTriggerEnt)

namespace
{
zTriggerEntityMgr gTriggerEntityMgr;
}

// size 0x68
void zTriggerEntityMgr::SceneSetup()
{
    if (numberOfTriggers)
    {
        triggers = (zTriggerEntity **)xMemAlloc(Memory::GlobalHeapMain, sizeof(zTriggerEntity *) * numberOfTriggers, 0, eMemMgrTag_EntityTrigger);
        curTrigger = 0;
    }
}

// size 0x198
void zTriggerEntityMgr::Assign(zTriggerEntity *trig)
{
    triggers[curTrigger++] = trig;
}

// size 0x58
void zTriggerEntityMgr::SceneUpdate()
{
    for (S32 i = 0; i < numberOfTriggers; i++)
        triggers[i]->Update();
}

// size 0x84
void zTriggerEntityMgr::SceneExit()
{
    for (S32 i = 0; i < numberOfTriggers; i++)
        triggers[i]->Destroy();
    numberOfTriggers = 0;
    triggers = NULL;
    curTrigger = 0;
}











// 0x801C65C0, size 0x74, line 104
void zTriggerEntity::Init(void *ent, void *asset)
{
    zTriggerEntity *trig = (zTriggerEntity *)ent;
    trig->Init((Sext::TriggerEntityAsset *)asset);
}

// size 0x84
void zTriggerEntity::Init(Sext::TriggerEntityAsset *tasset)
{
    zTriggerInit(this, (xEntAsset *)tasset);

    linkArray = &tasset->EventLinksNew;
    eventFunc = EventHandler;

    numberOfBaseStatus = threshold = 0;
    baseStatus = NULL;
    triggerEntAsset = tasset;
    numberOfEntitiesWasInside = 0;
    gTriggerEntityMgr.IncrementNumber();
}

void zTriggerEntityMgr::IncrementNumber() { numberOfTriggers++; }







// 0x801C6640, size 0x24, line 133
void zTriggerEntity::EventHandler(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{


    zTriggerEntity *trig = (zTriggerEntity *)to;

    switch (toEvent)
    {
    case eEventDebugReset:
    case eEventReset: trig->Reset();
        break;
    }

    zTriggerEventCB(from, to, toEvent, genericParams);
}



// 0x801C6670, size 0x544, line 151
void zTriggerEntity::Setup()
{
    threshold = triggerEntAsset->Threshold;


    numberOfBaseStatus = 0;
    for (U32 i = 0; i < triggerEntAsset->Entities.size(); i++)
    {
        U64 id = triggerEntAsset->Entities[i].Get();
        xBase *base = zSceneFindObject(id);
        if (base)
            numberOfBaseStatus += FindNumberOfChildrenRecursive(base) + 1;
    }


    baseStatus = (zTriggerEntityStatus *)xMemAlloc(Memory::GlobalHeapMain, sizeof(zTriggerEntityStatus) * numberOfBaseStatus, 0, eMemMgrTag_EntityTrigger);


    zTriggerEntityStatus *curBaseCheck = baseStatus;
    for (U32 i = 0; i < triggerEntAsset->Entities.size(); i++)
    {
        U64 id = triggerEntAsset->Entities[i].Get();
        xBase *base = zSceneFindObject(id);
        if (base)
        {
            curBaseCheck->SetBase(base);

            curBaseCheck = FillBaseCheckRecursive(base, curBaseCheck + 1);
        }
    }


    numberOfEntitiesWasInside = 0;



    hasReplyLink = false;
    hasAnyLink = false;
    hasThresholdLink = false;

    if (linkArray && linkArray->EventLinksArray.size())
    {
        for (U32 i = 0; i < linkArray->EventLinksArray.size(); i++)
        {
            Sext::LinkAssetBaseNew &link = linkArray->EventLinksArray[i];
            if (link.disabled)
                continue;


            switch (link.srcEvent.type)
            {

            case eEventEnterThreshold:
            case eEventExitThreshold:
                hasThresholdLink = true;
                break;

            case eEventEnterReply:
            case eEventExitReply:
                hasReplyLink = true;
                break;

            case eEventEnterAny:
            case eEventExitAny:
                hasAnyLink = true;
                break;
            }
        }
    }


    gTriggerEntityMgr.Assign(this);
}









// 0x801C6BE0, size 0x13C, line 233
S32 zTriggerEntity::FindNumberOfChildrenRecursive(const xBase *base)
{








    S32 numberOfChildren = zBase_GetChildrenBaseCount(base);
    S32 totalChildren = 0;
    for (S32 i = 0; i < numberOfChildren; i++)
    {
        const xBase *child = zBase_GetChildBase(base, i);
        if (child)
            totalChildren += FindNumberOfChildrenRecursive(child) + 1;
    }





    return totalChildren;
}



// 0x801C6D20, size 0x170, line 261
zTriggerEntityStatus *zTriggerEntity::FillBaseCheckRecursive(const xBase *base, zTriggerEntityStatus *nextBaseCheck)
{








    S32 numberOfChildren = zBase_GetChildrenBaseCount(base);
    for (S32 i = 0; i < numberOfChildren; i++)
    {
        xBase *child = zBase_GetChildBase(base, i);
        if (child)
        {
            nextBaseCheck->SetBase(child);


            nextBaseCheck = FillBaseCheckRecursive(child, nextBaseCheck + 1);
        }
    }





    return nextBaseCheck;
}



// 0x801C6E90, size 0x3E4, line 293
void zTriggerEntity::Update()
{
    if (driver)
        xEntMove(this, globals.sceneCur, globals.update_dt);

    else
        xEntDriveUpdate(&drive, globals.sceneCur, globals.update_dt);

    if (!xBaseIsEnabled(this)) return;


    S32 numberOfEntitiesInside = 0;




    xEntDriveUpdate(&drive, globals.sceneCur, globals.update_dt);

    for (S32 i = 0; i < numberOfBaseStatus; i++)
    {
        xBase *base = baseStatus[i].GetBase();

        xEnt *toCheck = NULL;


        if (base->baseType == eBaseTypeNPC)
        {
            zNPCBase *npcBase = (zNPCBase *)base;

            if (npcBase->IsPresent())
                toCheck = npcBase->GetEntity();
        }


        else if (xBaseIsEntity(base))
            toCheck = (xEnt *)base;


        if (toCheck)
        {











            if (PointIntersects(toCheck->bound.type == k_XBOUNDTYPE_SPHERE ? toCheck->bound.sph.center : *xEntGetPos(toCheck)))
            {
                numberOfEntitiesInside++;
                baseStatus[i].SetInside();
            }

            else baseStatus[i].SetOutside();
        }



        else baseStatus[i].SetOutside();




        if (hasReplyLink)
        {

            if (baseStatus[i].WentInside() && linkArray && linkArray->EventLinksArray.size())
            {


                for (U32 j = 0; j < linkArray->EventLinksArray.size(); j++)
                {
                    Sext::LinkAssetBaseNew &link = linkArray->EventLinksArray[j];
                    if (link.srcEvent.type == eEventEnterReply)

                        zEntEvent(this, eEventEnterReply, baseStatus[i].GetBase(), link.dstEvent.type, (Sext::EventAny *)link.dstEvent.v.Get(), FE_NO);

                }
            }




            if (baseStatus[i].WentOutside() && linkArray && linkArray->EventLinksArray.size())
            {


                for (U32 j = 0; j < linkArray->EventLinksArray.size(); j++)
                {
                    Sext::LinkAssetBaseNew &link = linkArray->EventLinksArray[j];
                    if (link.srcEvent.type == eEventExitReply)

                        zEntEvent(this, eEventExitReply, baseStatus[i].GetBase(), link.dstEvent.type, (Sext::EventAny *)link.dstEvent.v.Get(), FE_NO);

                }
            }
        }

    }





    if (hasAnyLink)
    {

        S32 diffInsideEntities = numberOfEntitiesInside - numberOfEntitiesWasInside;
        if (diffInsideEntities)
        {
            if (diffInsideEntities > 0)
            {
                for (S32 i = 0; i < diffInsideEntities; i++)

                    zEntEvent(this, eEventEnterAny);
            }
            else
            {
                diffInsideEntities -= 2 * diffInsideEntities;
                for (S32 i = 0; i < diffInsideEntities; i++)

                    zEntEvent(this, eEventExitAny);
            }
        }
    }


    if (hasThresholdLink)
    {

        if (numberOfEntitiesInside >= threshold && numberOfEntitiesWasInside < threshold)

            zEntEvent(this, eEventEnterThreshold);



        if (numberOfEntitiesInside < threshold && numberOfEntitiesWasInside >= threshold)

            zEntEvent(this, eEventExitThreshold);
    }


    numberOfEntitiesWasInside = numberOfEntitiesInside;
}

// size 0x2C
void zTriggerEntity::Destroy()
{
    threshold = 0;
    numberOfEntitiesWasInside = 0;
    numberOfBaseStatus = 0;
    baseStatus = NULL;
    triggerEntAsset = NULL;
}

// size 0xC
void zTriggerEntity::Reset() { numberOfEntitiesWasInside = 0; }
