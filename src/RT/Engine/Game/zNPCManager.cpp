// zNPCManager.cpp: written by hand, 20 of 20 functions match the original (REV0).

zNPCManager gNPCManager;
zFactory zNPCManager::factory;

// 0x8011E290, size 0xC, line 77
zNPCManager *zNPCManager::Manager()
{

    return &gNPCManager;
}


// 0x8011E2A0, size 0xDC, line 94
void zNPCManager::ModulePrepUse()
{

    flg_skipRenders = 1;
    flg_updateWhenPaused = 1;
    flg_updateInCinematic = 1;


    for (unsigned int i = 0; i < 31; i++)
        zNPCRegistry::GetNPCType(i)->InitTypeParameters();

    for (unsigned int i = 0; i < 3; i++)
        zNPCRegistry::GetNPCGroupType(i)->InitTypeParameters();


    animTables = NULL;
}

// 0x8011E3A0, size 0xBC, line 128
void zNPCManager::ScenePrepare()
{

    for (unsigned int i = 0; i < 31; i++)
        zNPCRegistry::GetNPCType(i)->ScenePrepare();

    for (unsigned int i = 0; i < 3; i++)
        zNPCRegistry::GetNPCGroupType(i)->ScenePrepare();
}

// 0x8011E470, size 0xBC, line 139
void zNPCManager::SceneFinish()
{

    for (unsigned int i = 0; i < 31; i++)
        zNPCRegistry::GetNPCType(i)->SceneFinish();

    for (unsigned int i = 0; i < 3; i++)
        zNPCRegistry::GetNPCGroupType(i)->SceneFinish();
}

// 0x8011E550, size 0xE8, line 150
void zNPCManager::SceneInit()
{

    _SceneInitFactory();


    for (unsigned int i = 0; i < 31; i++)
        zNPCRegistry::GetNPCType(i)->SceneInit();

    for (unsigned int i = 0; i < 3; i++)
        zNPCRegistry::GetNPCGroupType(i)->SceneInit();
}

// 0x8011E660, size 0xBC, line 164
void zNPCManager::ScenePostInit()
{

    for (unsigned int i = 0; i < 31; i++)
        zNPCRegistry::GetNPCType(i)->ScenePostInit();

    for (unsigned int i = 0; i < 3; i++)
        zNPCRegistry::GetNPCGroupType(i)->ScenePostInit();
}

// 0x8011E740, size 0x134, line 175
void zNPCManager::SceneSetup()
{

    for (int i = 0; i < numberOfAllNPCGroups; i++)
    {
        zNPCGroupBase *curNPCGroup = AllNPCGroups[i];
        curNPCGroup->Setup();

        for (unsigned int i = 0; i < curNPCGroup->npcsNum; i++)
            curNPCGroup->npcs[i]->SetParentGroup(curNPCGroup);
    }


    for (unsigned int i = 0; i < 31; i++)
        zNPCRegistry::GetNPCType(i)->SceneSetup();

    for (unsigned int i = 0; i < 3; i++)
        zNPCRegistry::GetNPCGroupType(i)->SceneSetup();











}

// 0x8011E8A0, size 0xBC, line 214
void zNPCManager::ScenePostSetup()
{

    for (unsigned int i = 0; i < 31; i++)
        zNPCRegistry::GetNPCType(i)->ScenePostSetup();

    for (unsigned int i = 0; i < 3; i++)
        zNPCRegistry::GetNPCGroupType(i)->ScenePostSetup();
}

// 0x8011E980, size 0x1F4, line 225
void zNPCManager::SceneReset()
{

    for (int i = 0; i < numberOfAllNPCs; i++)
    {
        AllNPCs[i]->BaseDeactivate();
        AllNPCs[i]->BaseReset();

        NPCUpdateLODs[i].Reset(AllNPCs[i], AllNPCs[i]->GetNPCAsset());
    }


    for (int i = 0; i < numberOfAllNPCGroups; i++)
        AllNPCGroups[i]->Reset();


    for (unsigned int i = 0; i < 31; i++)
        zNPCRegistry::GetNPCType(i)->SceneReset();

    for (unsigned int i = 0; i < 3; i++)
        zNPCRegistry::GetNPCGroupType(i)->SceneReset();
}

// 0x8011EBB0, size 0x1C0, line 249
void zNPCManager::SceneExit()
{
    for (int i = 0; i < numberOfAllNPCs; i++)
    {
        AllNPCs[i]->BaseDeactivate();
    }

    for (int i = 0; i < numberOfAllNPCs; i++)
    {
        AllNPCs[i]->BaseUninitialize();
    }

    for (int i = 0; i < numberOfAllNPCGroups; i++)
        AllNPCGroups[i]->Uninitialize();


    for (unsigned int i = 0; i < 31; i++)
        zNPCRegistry::GetNPCType(i)->SceneExit();

    for (unsigned int i = 0; i < 3; i++)
        zNPCRegistry::GetNPCGroupType(i)->SceneExit();


    _SceneExitFactory();



}

// 0x8011EDA0, size 0x114, line 289
int zNPCManager::_FindNumberOfBases()
{
    numberOfAllNPCs = 0;
    for (unsigned int i = 0; i < 31; i++)
    {
        eNPCType curNPCTypeEnum = (eNPCType)i;
        zNPCType *curNPCType = zNPCRegistry::GetNPCType(curNPCTypeEnum);


        int curNPCTypeCount = curNPCType->GetAssetCount();

        numberOfNPCs[curNPCTypeEnum] = curNPCTypeCount;
        numberOfAllNPCs += curNPCTypeCount;
    }

    numberOfAllNPCGroups = 0;
    for (unsigned int i = 0; i < 3; i++)
    {
        eNPCGroupType curNPCGroupTypeEnum = (eNPCGroupType)i;
        zNPCGroupType *curNPCGroupType = zNPCRegistry::GetNPCGroupType(curNPCGroupTypeEnum);



        int curNPCGroupTypeCount = curNPCGroupType->GetAssetCount();

        numberOfNPCGroups[curNPCGroupTypeEnum] = curNPCGroupTypeCount;
        numberOfAllNPCGroups += curNPCGroupTypeCount;
    }

    return numberOfAllNPCs + numberOfAllNPCGroups;

}

// 0x8011EEC0, size 0x5AC, line 323
void zNPCManager::_LoadBases()
{





    numberOfAllNPCs = 0;
    for (unsigned int i = 0; i < 31; i++)
    {
        eNPCType curNPCTypeEnum = (eNPCType)i;
        zNPCType *curNPCType = zNPCRegistry::GetNPCType(curNPCTypeEnum);


        int curNPCTypeCount = curNPCType->GetAssetCount();

        numberOfNPCs[curNPCTypeEnum] = curNPCTypeCount;
        numberOfAllNPCs += curNPCTypeCount;
    }






    numberOfAllNPCGroups = 0;
    for (unsigned int i = 0; i < 3; i++)
    {
        eNPCGroupType curNPCGroupTypeEnum = (eNPCGroupType)i;
        zNPCGroupType *curNPCGroupType = zNPCRegistry::GetNPCGroupType(curNPCGroupTypeEnum);



        int curNPCGroupTypeCount = curNPCGroupType->GetAssetCount();

        numberOfNPCGroups[curNPCGroupTypeEnum] = curNPCGroupTypeCount;
        numberOfAllNPCGroups += curNPCGroupTypeCount;
    }


    AllNPCs = numberOfAllNPCs > 0 ? (zNPCBase **)xMemAlloc(Memory::GlobalHeap, numberOfAllNPCs * sizeof(zNPCBase *), 0, eMemMgrTag_Enemy) : NULL;
    AllNPCGroups = numberOfAllNPCGroups > 0 ? (zNPCGroupBase **)xMemAlloc(Memory::GlobalHeap, numberOfAllNPCGroups * sizeof(zNPCGroupBase *), 0, eMemMgrTag_Enemy) : NULL;


    NPCUpdateLODs = (zNPCUpdateLOD *)xMemAlloc(Memory::GlobalHeap, numberOfAllNPCs * sizeof(zNPCUpdateLOD), 0, eMemMgrTag_Enemy);





    int curNPCNum = 0;
    for (unsigned int i = 0; i < 31; i++)
    {
        eNPCType curNPCTypeEnum = (eNPCType)i;
        zNPCType *curNPCType = zNPCRegistry::GetNPCType(curNPCTypeEnum);



        NPCs[curNPCTypeEnum] = numberOfNPCs[curNPCTypeEnum] > 0 ? &AllNPCs[curNPCNum] : NULL;

        for (int j = 0; j < numberOfNPCs[curNPCTypeEnum]; j++)
        {

            AllNPCs[curNPCNum] = curNPCType->AllocateNPC();


            unsigned int dynAssetSize;
            const xDynAsset *dynAsset =
                curNPCType->FindAsset(j, &dynAssetSize);


            if (dynAsset)
            {


                _LoadNPC(AllNPCs[curNPCNum], curNPCType, dynAsset, dynAssetSize);

                curNPCNum++;
            }
        }
    }


    int curNPCGroupNum = 0;
    for (unsigned int i = 0; i < 3; i++)
    {
        eNPCGroupType curNPCGroupTypeEnum = (eNPCGroupType)i;
        zNPCGroupType *curNPCGroupType = zNPCRegistry::GetNPCGroupType(curNPCGroupTypeEnum);



        NPCGroups[curNPCGroupTypeEnum] = numberOfNPCGroups[curNPCGroupTypeEnum] > 0 ? &AllNPCGroups[curNPCGroupNum] : NULL;

        for (int j = 0; j < numberOfNPCGroups[curNPCGroupTypeEnum]; j++)
        {

            AllNPCGroups[curNPCGroupNum] = curNPCGroupType->AllocateNPCGroup();


            unsigned int dynAssetSize;
            const xDynAsset *dynAsset =
                curNPCGroupType->FindAsset(j, &dynAssetSize);


            if (dynAsset)
            {


                AllNPCGroups[curNPCGroupNum]->Load(curNPCGroupType, (Sext::NPCGroupAsset *)dynAsset, dynAssetSize);

                curNPCGroupNum++;
            }
        }
    }


    for (int i = 0; i < numberOfAllNPCs; i++)
        AllNPCs[i]->BaseInitialize();

    for (int i = 0; i < numberOfAllNPCGroups; i++)
        AllNPCGroups[i]->Initialize();


    for (int i = 0; i < numberOfAllNPCs; i++)
    {
        NPCUpdateLODs[i].Reset(AllNPCs[i], AllNPCs[i]->GetNPCAsset());
    }
}

// 0x8011F480, size 0xE4, line 452
void zNPCManager::_RegisterBases(zScene *zscn, int *base_idx)
{

    for (int i = 0; i < numberOfAllNPCs; i++)
    {
        zSceneSet(AllNPCs[i], *base_idx);

        zSceneObjHashtableAdd(AllNPCs[i]->id, AllNPCs[i]);



        (*base_idx)++;
    }


    for (int i = 0; i < numberOfAllNPCGroups; i++)
    {
        zSceneSet(AllNPCGroups[i], *base_idx);

        zSceneObjHashtableAdd(AllNPCGroups[i]->id, AllNPCGroups[i]);

        (*base_idx)++;
    }
}

// 0x8011F570, size 0x74, line 501
void zNPCManager::_EventByNPCType(xBase *from, eNPCType npcType, unsigned int toEvent, Sext::EventAny *params)
{

    int numNPCs = numberOfNPCs[npcType];
    zNPCBase **npcs = NPCs[npcType];
    for (int i = 0; i < numNPCs; i++)
    {
        zEntEvent(from, 0, npcs[i], toEvent, params, FE_NO);
    }
}

// 0x8011F5F0, size 0xBC, line 537
bool zNPCManager::_IsNPCInsideCylinderByType(eNPCType npcType, xVec3 *pos, float radius, float yUp, float yDown)
{

    int numNPCs = numberOfNPCs[npcType];
    zNPCBase **npcs = NPCs[npcType];

    for (int i = 0; i < numNPCs; i++)
    {
        zNPCEntity *npcEntity = npcs[i]->GetEntity();
        if (npcEntity)
        {

            float npcDist2XZ = npcEntity->GetDistance2XZ(pos);
            if (npcDist2XZ >= radius * radius)
                continue;

            float npcDistY = npcEntity->GetPosition()->y - pos->y;
            if (npcDistY >= yUp)
                continue;

            if (npcDistY <= -yDown)
                continue;

            return true;
        }
    }
    return false;
}

// 0x8011F6B0, size 0x8, line 567
unsigned int sAnimationErrorStateCB(xAnimTransition *tran, xAnimSingle *anim, void *object)
{

    return 0;
}

// 0x8011F6C0, size 0x1B0, line 574
xAnimTable *zNPCManager::_CreateAnimTable(Sext::AnimationSet::eAnimSetType animSetType, U64 animSetID)
{


    zNPCType *npcType = zNPCRegistry::GetNPCTypeFromAnimSetType(animSetType);



    xAnimTable *table = xAnimTableNew("NPC", 0, NULL, NULL);

    if (npcType)
        npcType->CreateAnimTable(table);


    xAnimTableNewState(table, "ERROR", 0, 0, 1.0f, NULL, NULL, 0.0f, NULL, NULL, NULL, NULL, NULL, 0, NULL);
    xAnimTableNewTransition(table, "*", "ERROR", NULL, NULL, sAnimationErrorStateCB, 16, 0, 0.0f, 0.0f, 0, 0, 0.1f, NULL);

    _AddAnimTable(table, animSetID);
    return table;
}

// 0x8011F880, size 0x4, line 596
void zNPCManager::_DestroyAnimTable(Sext::AnimationSet::eAnimSetType animSetType, U64 animSetID)
{
    _RemoveAnimTable(animSetID);
}

// 0x8011F890, size 0xAC, line 634
bool zNPCManager::_RemoveAnimTable(U64 animSetID)
{

    xAnimTable *prevTable = NULL;
    for (xAnimTable *curTable = animTables; curTable; curTable = curTable->Next)
    {

        if (curTable->UserContext && *(U64 *)curTable->UserContext == animSetID)
        {
            delete (U64 *)curTable->UserContext;
            curTable->UserContext = NULL;


            if (prevTable)
                prevTable->Next = curTable->Next;
            else
                animTables = curTable->Next;
            return true;
        }
        prevTable = curTable;
    }


    return false;
}

// 0x8011F940, size 0x5B8, line 693
void zNPCManager::Timestep(F32 dt)
{


    for (int i = 0; i < numberOfAllNPCGroups; i++)
        AllNPCGroups[i]->Update(dt);


    for (int i = 0; i < numberOfAllNPCs; i++)
    {











        zNPCUpdateLODResult lodResult = NPCUpdateLODs[i].CheckLOD();
        switch (lodResult.result)
        {
        case 0:
            AllNPCs[i]->BaseUpdate(dt);
            break;



        case 2:
            if (lodResult.callActivate)
            {

                if (!AllNPCs[i]->IsActivated() && !AllNPCs[i]->BaseActivate())
                {

                    AllNPCs[i]->BaseDeactivate();
                    break;
                }
            }



            if (lodResult.callResume)
                AllNPCs[i]->BaseResumed();



            if (lodResult.callUpdate)
                AllNPCs[i]->BaseUpdate(dt);



            if (lodResult.callPause)
                AllNPCs[i]->BasePaused();



            if (lodResult.callDeactivate)
                AllNPCs[i]->BaseDeactivate();
            break;
        }
    }





    _SceneRender();
}
