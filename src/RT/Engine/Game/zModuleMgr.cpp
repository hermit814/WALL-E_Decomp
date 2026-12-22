// 0x800EF9B0, size 0x30, line 101
// TODO: int OrdComp_updatePriority(void *, void *)

// 0x800EF9E0, size 0x30, line 114
// TODO: int OrdComp_renderPriority(void *, void *)

// 0x800EFA10, size 0x8C, line 128
void zModuleMgr_RegisterModule(zModule *a0, int a1, const char *a2, enModulePriority a3, enModulePriority a4) {
    a0->tag_module = a1;
    a0->nam_module = (char *)a2;
    a0->updatePriority = a3;
    a0->renderPriority = a4;
    XOrdAppend(&g_modlist, a0);
    XOrdInsert(&g_modlistUpdateSort, a0, OrdComp_updatePriority);
    XOrdInsert(&g_modlistRenderSort, a0, OrdComp_renderPriority);
    a0->ModulePrepUse();
}

// 0x800EFAB0, size 0x3C, line 157
// TODO: zModule::zModule()

// 0x800EFAF0, size 0x30, line 176
// TODO: int OrdTest_moduleID(const void *, void *)
//   locals: int id

// 0x800EFB20, size 0x5C, line 189
// TODO: zModule * zModule::Mgr_FindModule(int)
//   locals: int idx

// 0x800EFB80, size 0x7C, line 201
// TODO: void zModule::Mgr_ScenePrepare()
//   locals: int num_mod; int i

// 0x800EFC00, size 0x74, line 215
// TODO: void zModule::Mgr_SceneFinish()
//   locals: int i

// 0x800EFC80, size 0x7C, line 234
// TODO: void zModule::Mgr_SceneInit()
//   locals: int num_mod; int i

// 0x800EFD00, size 0x7C, line 247
// TODO: void zModule::Mgr_ScenePostInit()
//   locals: int num_mod; int i

// 0x800EFD80, size 0x7C, line 261
// TODO: void zModule::Mgr_SceneSetup()
//   locals: int num_mod; int i

// 0x800EFE00, size 0x7C, line 275
// TODO: void zModule::Mgr_ScenePostSetup()
//   locals: int num_mod; int i

// 0x800EFE80, size 0x7C, line 289
// TODO: void zModule::Mgr_SceneExit()
//   locals: int num_mod; int i

// 0x800EFF00, size 0x7C, line 303
// TODO: void zModule::Mgr_SceneReset()
//   locals: int num_mod; int i

// 0x800EFF80, size 0x9C, line 320
// TODO: void zModule::Mgr_Timestep(float)
//   locals: int isPaused; int num_mod; int i; zModule *mod

// 0x800F0030, size 0x9C, line 338
// TODO: void zModule::Mgr_PostPlayerTimestep(float)
//   locals: int isPaused; int num_mod; int i; zModule *mod

// 0x800F00D0, size 0x9C, line 356
// TODO: void zModule::Mgr_PostPhysicsTimestep(float)
//   locals: int isPaused; int num_mod; int i; zModule *mod
