// zPOWManager.cpp: written by hand, 8 of 8 functions match the original (REV0).

zPOWManager gPOWManager;
zFactory zPOWManager::factory;

namespace zPOWManagerNS
{
int POWGroupTID;
}

// inlined everywhere, size 0x78
void zPOWManager::SceneInitFactory()
{
    const U32 size = 0x20000;
    factory.Initialize(xMemAlloc(Memory::GlobalHeap, size, 0, (eMemMgrTag)46), size, NULL);
    zPOWManagerNS::POWGroupTID = GetAssetTypeIndex(eBaseTypePOWGroup);
}

// inlined everywhere, size 0x28
void zPOWManager::SceneExitFactory()
{
    factory.Deinitialize();
}

// 0x80182030, size 0x28, line 72
void zPOWManager_Startup()
{
    zModuleMgr_RegisterModule(&gPOWManager, 'POWM', "POW Manager", MODULE_PRIORITY_NORMAL, MODULE_PRIORITY_NORMAL);
}

// 0x80182060, size 0x4, line 78
void zPOWManager_Shutdown()
{

}

// 0x80182070, size 0x88, line 116
void zPOWManager::ScenePrepare()
{
    water1 = NULL;
    water2 = NULL;
    water3 = NULL;


    SceneInitFactory();

    SceneReset();

}

// 0x80182100, size 0x16C, line 130
void zPOWManager::SceneSetup()
{


    water1 = (xEnt *)zSceneFindObject(0x3200002257ULL);
    water2 = (xEnt *)zSceneFindObject(0x32000024C3ULL);
    water3 = (xEnt *)zSceneFindObject(0x32000024C6ULL);
}

// 0x80182270, size 0x4, line 140
void zPOWManager::SceneReset()
{

}

// 0x80182280, size 0x4, line 151
void zPOWManager::SceneInit()
{



}

// 0x80182290, size 0x88, line 159
void zPOWManager::SceneExit()
{











    zPOWGroup *current = (zPOWGroup *)globals.sceneCur->baseList[zPOWManagerNS::POWGroupTID];
    zPOWGroup *last = current + globals.sceneCur->baseCount[zPOWManagerNS::POWGroupTID];
    while (current < last)
    {
        current->SceneExit();
        current++;
    }

    SceneExitFactory();
}

// 0x80182320, size 0x4, line 197
void zPOWManager::Timestep(F32 dt)
{
}
