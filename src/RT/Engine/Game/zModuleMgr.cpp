// zModuleMgr.cpp: written by hand, 17 of 17 functions match the original (REV0).

// 0x800EF9B0, size 0x30, line 101
int OrdComp_updatePriority(void *vkey, void *vitem)
{
    zModule *key = (zModule *)vkey;
    zModule *item = (zModule *)vitem;

    if (key->updatePriority < item->updatePriority)
        return -1;
    else if (key->updatePriority > item->updatePriority)
        return 1;
    return 0;
}

// 0x800EF9E0, size 0x30, line 114
int OrdComp_renderPriority(void *vkey, void *vitem)
{
    zModule *key = (zModule *)vkey;
    zModule *item = (zModule *)vitem;

    if (key->renderPriority < item->renderPriority)
        return -1;
    else if (key->renderPriority > item->renderPriority)
        return 1;
    return 0;
}

// 0x800EFA10, size 0x8C, line 128
void zModuleMgr_RegisterModule(zModule *mod, int moduleID, const char *moduleName, enModulePriority updPriority, enModulePriority rendPriority)
{
    ((void)0);

    mod->tag_module = moduleID;
    mod->nam_module = (char *)moduleName;
    mod->updatePriority = updPriority;
    mod->renderPriority = rendPriority;

    XOrdAppend(&g_modlist, mod);

    XOrdInsert(&g_modlistUpdateSort, mod, OrdComp_updatePriority);
    XOrdInsert(&g_modlistRenderSort, mod, OrdComp_renderPriority);

    mod->ModulePrepUse();
}

// 0x800EFAB0, size 0x3C, line 157
zModule::zModule()
{
    flg_skipUpdates = 0;
    flg_skipRenders = 0;
    flg_useBucketRender = 1;
    flg_useLayerRender = 1;
    flg_updateWhenPaused = 1;
    flg_updateInCinematic = 1;
    flg_notUsed = 0;
    tag_module = 0;
    nam_module = NULL;
    updatePriority = MODULE_PRIORITY_NORMAL;
    renderPriority = MODULE_PRIORITY_NORMAL;
}

// 0x800EFAF0, size 0x30, line 176
int OrdTest_moduleID(const void *vkey, void *vitem)
{
    int id = *(int *)vkey;
    zModule *item = (zModule *)vitem;

    if (id < item->tag_module)
        return -1;
    else if (id > item->tag_module)
        return 1;
    return 0;
}

// 0x800EFB20, size 0x5C, line 189
zModule *zModule::Mgr_FindModule(int moduleID)
{
    int idx = XOrdFind(&g_modlist, &moduleID, OrdTest_moduleID);

    return idx >= 0 ? (zModule *)g_modlist.list[idx] : NULL;
}

// 0x800EFB80, size 0x7C, line 201
void zModule::Mgr_ScenePrepare()
{
    int num_mod = g_modlistUpdateSort.cnt;
    for (int i = 0; i < num_mod; i++)
    {
        zModule *mod = (zModule *)g_modlistUpdateSort.list[i];
        mod->ScenePrepare();
    }
}

// 0x800EFC00, size 0x74, line 215
void zModule::Mgr_SceneFinish()
{
    int num_mod = g_modlistUpdateSort.cnt;
    for (int i = num_mod - 1; i >= 0; i--)
    {
        zModule *mod = (zModule *)g_modlistUpdateSort.list[i];
        mod->SceneFinish();
    }
}

// 0x800EFC80, size 0x7C, line 234
void zModule::Mgr_SceneInit()
{
    int num_mod = g_modlistUpdateSort.cnt;
    for (int i = 0; i < num_mod; i++)
    {
        zModule *mod = (zModule *)g_modlistUpdateSort.list[i];
        mod->SceneInit();
    }
}

// 0x800EFD00, size 0x7C, line 247
void zModule::Mgr_ScenePostInit()
{
    int num_mod = g_modlistUpdateSort.cnt;
    for (int i = 0; i < num_mod; i++)
    {
        zModule *mod = (zModule *)g_modlistUpdateSort.list[i];
        mod->ScenePostInit();
    }
}

// 0x800EFD80, size 0x7C, line 261
void zModule::Mgr_SceneSetup()
{
    int num_mod = g_modlistUpdateSort.cnt;
    for (int i = 0; i < num_mod; i++)
    {
        zModule *mod = (zModule *)g_modlistUpdateSort.list[i];
        mod->SceneSetup();
    }
}

// 0x800EFE00, size 0x7C, line 275
void zModule::Mgr_ScenePostSetup()
{
    int num_mod = g_modlistUpdateSort.cnt;
    for (int i = 0; i < num_mod; i++)
    {
        zModule *mod = (zModule *)g_modlistUpdateSort.list[i];
        mod->ScenePostSetup();
    }
}

// 0x800EFE80, size 0x7C, line 289
void zModule::Mgr_SceneExit()
{
    int num_mod = g_modlistUpdateSort.cnt;
    for (int i = 0; i < num_mod; i++)
    {
        zModule *mod = (zModule *)g_modlistUpdateSort.list[i];
        mod->SceneExit();
    }
}

// 0x800EFF00, size 0x7C, line 303
void zModule::Mgr_SceneReset()
{
    int num_mod = g_modlistUpdateSort.cnt;
    for (int i = 0; i < num_mod; i++)
    {
        zModule *mod = (zModule *)g_modlistUpdateSort.list[i];
        mod->SceneReset();
    }
}

// 0x800EFF80, size 0x9C, line 320
void zModule::Mgr_Timestep(float dt)
{
    int isPaused = zGameIsPaused();
    int num_mod = g_modlistUpdateSort.cnt;
    for (int i = 0; i < num_mod; i++)
    {
        zModule *mod = (zModule *)g_modlistUpdateSort.list[i];
        if (mod->flg_skipUpdates)
            continue;
        if (isPaused && !mod->flg_updateWhenPaused)
            continue;

        mod->Timestep(dt);
    }
}

// 0x800F0030, size 0x9C, line 338
void zModule::Mgr_PostPlayerTimestep(float dt)
{
    int isPaused = zGameIsPaused();
    int num_mod = g_modlistUpdateSort.cnt;
    for (int i = 0; i < num_mod; i++)
    {
        zModule *mod = (zModule *)g_modlistUpdateSort.list[i];
        if (mod->flg_skipUpdates)
            continue;
        if (isPaused && !mod->flg_updateWhenPaused)
            continue;

        mod->PostPlayerTimestep(dt);
    }
}

// 0x800F00D0, size 0x9C, line 356
void zModule::Mgr_PostPhysicsTimestep(float dt)
{
    int isPaused = zGameIsPaused();
    int num_mod = g_modlistUpdateSort.cnt;
    for (int i = 0; i < num_mod; i++)
    {
        zModule *mod = (zModule *)g_modlistUpdateSort.list[i];
        if (mod->flg_skipUpdates)
            continue;
        if (isPaused && !mod->flg_updateWhenPaused)
            continue;

        mod->PostPhysicsTimestep(dt);
    }
}
