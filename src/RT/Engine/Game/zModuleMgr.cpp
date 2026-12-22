#ifdef NON_MATCHING
// 0x800EF9B0, size 0x30, line 101. Compiles, but does not match the original code.
int OrdComp_updatePriority(void *a0, void *a1) {
    if (*(int *)((char *)a0 + 0xc) < *(int *)((char *)a1 + 0xc)) {
        return -1;
    } else {
        int t1 = *(int *)((char *)a0 + 0xc) ^ *(int *)((char *)a1 + 0xc);
        return (unsigned int)((t1 >> 1) - (t1 & *(int *)((char *)a0 + 0xc))) >> 31;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800EF9E0, size 0x30, line 114. Compiles, but does not match the original code.
int OrdComp_renderPriority(void *a0, void *a1) {
    if (*(int *)((char *)a0 + 0x10) < *(int *)((char *)a1 + 0x10)) {
        return -1;
    } else {
        int t1 = *(int *)((char *)a0 + 0x10) ^ *(int *)((char *)a1 + 0x10);
        return (unsigned int)((t1 >> 1) - (t1 & *(int *)((char *)a0 + 0x10))) >> 31;
    }
}
#endif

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

#ifdef NON_MATCHING
// 0x800EFAB0, size 0x3C, line 157. Compiles, but does not match the original code.
zModule::zModule() {
    unsigned int t1 = *(unsigned int *)this & 0x3fffffff;
    this->tag_module = 0;
    *(int *)this = (t1 | 0x3c000000) & 0xfc000000;
    this->nam_module = 0;
    this->updatePriority = (enModulePriority)1;
    this->renderPriority = (enModulePriority)1;
}
#endif

#ifdef NON_MATCHING
// 0x800EFAF0, size 0x30, line 176. Compiles, but does not match the original code.
int OrdTest_moduleID(const void *a0, void *a1) {
    int t2 = *(int *)a0;
    int t3 = *(int *)((char *)a1 + 0x4);
    if (t2 < t3) {
        return -1;
    } else {
        int t4 = t2 ^ t3;
        return (unsigned int)((t4 >> 1) - (t4 & t2)) >> 31;
    }
}
#endif

// 0x800EFB20, size 0x5C, line 189
// TODO: zModule * zModule::Mgr_FindModule(int)
//   locals: int idx

// 0x800EFB80, size 0x7C, line 201
void zModule::Mgr_ScenePrepare() {
    int t2 = g_modlistUpdateSort.cnt;
    int i = 0;
    while (i < t2) {
        ((VObj_14_1_663C *)g_modlistUpdateSort.list[i])->f1();
        i++;
    }
}

// 0x800EFC00, size 0x74, line 215
void zModule::Mgr_SceneFinish() {
    int v1;
    int t2;
    int t1;
    int i;
    t1 = g_modlistUpdateSort.cnt - 1;
    t2 = t1 << 2;
    i = t1;
    v1 = t2;
    while (i >= 0) {
        ((VObj_14_2_663C *)*(int *)((char *)g_modlistUpdateSort.list + v1))->f2();
        v1 -= 4;
        i--;
    }
}

// 0x800EFC80, size 0x7C, line 234
void zModule::Mgr_SceneInit() {
    int t2 = g_modlistUpdateSort.cnt;
    int i = 0;
    while (i < t2) {
        ((VObj_14_3_663C *)g_modlistUpdateSort.list[i])->f3();
        i++;
    }
}

// 0x800EFD00, size 0x7C, line 247
void zModule::Mgr_ScenePostInit() {
    int t2 = g_modlistUpdateSort.cnt;
    int i = 0;
    while (i < t2) {
        ((VObj_14_4_663C *)g_modlistUpdateSort.list[i])->f4();
        i++;
    }
}

// 0x800EFD80, size 0x7C, line 261
void zModule::Mgr_SceneSetup() {
    int t2 = g_modlistUpdateSort.cnt;
    int i = 0;
    while (i < t2) {
        ((VObj_14_5_663C *)g_modlistUpdateSort.list[i])->f5();
        i++;
    }
}

// 0x800EFE00, size 0x7C, line 275
void zModule::Mgr_ScenePostSetup() {
    int t2 = g_modlistUpdateSort.cnt;
    int i = 0;
    while (i < t2) {
        ((VObj_14_6_663C *)g_modlistUpdateSort.list[i])->f6();
        i++;
    }
}

// 0x800EFE80, size 0x7C, line 289
void zModule::Mgr_SceneExit() {
    int t2 = g_modlistUpdateSort.cnt;
    int i = 0;
    while (i < t2) {
        ((VObj_14_8_663C *)g_modlistUpdateSort.list[i])->f8();
        i++;
    }
}

// 0x800EFF00, size 0x7C, line 303
void zModule::Mgr_SceneReset() {
    int t2 = g_modlistUpdateSort.cnt;
    int i = 0;
    while (i < t2) {
        ((VObj_14_7_663C *)g_modlistUpdateSort.list[i])->f7();
        i++;
    }
}

// 0x800EFF80, size 0x9C, line 320
// TODO: void zModule::Mgr_Timestep(float)
//   locals: int isPaused; int num_mod; int i; zModule *mod

// 0x800F0030, size 0x9C, line 338
// TODO: void zModule::Mgr_PostPlayerTimestep(float)
//   locals: int isPaused; int num_mod; int i; zModule *mod

// 0x800F00D0, size 0x9C, line 356
// TODO: void zModule::Mgr_PostPhysicsTimestep(float)
//   locals: int isPaused; int num_mod; int i; zModule *mod
