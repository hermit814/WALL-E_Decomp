// 0x800EF9B0, size 0x30, line 101
int OrdComp_updatePriority(void *a0, void *a1) {
    if (*(int *)((char *)a0 + 0xc) < *(int *)((char *)a1 + 0xc)) {
        return -1;
    } else {
        return *(int *)((char *)a1 + 0xc) < *(int *)((char *)a0 + 0xc);
    }
}

// 0x800EF9E0, size 0x30, line 114
int OrdComp_renderPriority(void *a0, void *a1) {
    if (*(int *)((char *)a0 + 0x10) < *(int *)((char *)a1 + 0x10)) {
        return -1;
    } else {
        return *(int *)((char *)a1 + 0x10) < *(int *)((char *)a0 + 0x10);
    }
}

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

st_XORDEREDARRAY g_modlistRenderSort;
namespace _OGParticleSinkNS { World::_OGParticleSinkSchema _OGParticleSinkschema; }
char zz_bss_240d8[8];
zModuleParSink *g_mod_par_sink;
char zz_bss_240e4[36];
bool zNPCAnimViewer::mIsPresent;
char zz_bss_24109;
char zz_bss_2410a;
char zz_bss_2410b;
zNPCEntityParams zNPCAxiomHuman::sEntParams;
bool zNPCAxiomHuman::hitPlayer;
char zz_bss_24151;
char zz_bss_24152;
char zz_bss_24153;
unsigned int zNPCAxiomHuman::knockedOverCount;
zNPCEntityParams zNPCCharger::sEntParams;
zNPCCombatParams zNPCCharger::sCombatParams;
zNPCEntityParams zNPCEve::sEntParams;
namespace zNPCEveNS { xVec3 STORKJUMP_OFFSET; }
namespace zNPCEveNS { float timer; }
namespace zNPCEveNS { int CAM_STATE; }
namespace zNPCEveNS { bool USE_LOCKED_OFFSET; }
char zz_bss_24201;
char zz_bss_24202;
char zz_bss_24203;
unsigned int NPC_EVE_LastWalleFiredProjectileID;
char zz_bss_24208[8];
zNPCFXParams gDefaultNPCFXParams;
zNPCSteeringGenericParams zGenericJumpToDestState::jumpStartEndSteeringParams;
zNPCSteeringGenericParams zGenericJumpToDestState::jumpInAirSteeringParams;
zNPCManager gNPCManager;
zFactory zNPCManager::factory;
zNPCEntityParams zNPCMowbot::sEntParams;
zNPCCombatParams zNPCMowbot::sCombatParams;
bool zNPCMowbot::hitPlayer;
char zz_bss_244ad;
char zz_bss_244ae;
char zz_bss_244af;
namespace  { float spawnFXWaitTimer; }
char zz_bss_244b4[4];
namespace World { World::xOGSchema<World::NPCNGEntity<Sext::AnimViewer, 1538195659, 4294967292, 1233191684, 4294967292> > NPCAnimViewerSchema; }
char zz_bss_244d0[8];
namespace _OGSwarmMeanNS { World::_OGSwarmMeanSchema _OGSwarmMeanschema; }
char zz_bss_244f0[8];
namespace World { World::xOGSchema<World::NPCNGEntity<Sext::Eve, 1195444, 4294967292, 1233191692, 4294967292> > NPCEveSchema; }
char zz_bss_24510[8];
namespace World { World::xOGSchema<World::NPCNGEntity<Sext::AxiomHuman, 3635334321, 4294967292, 1233191696, 4294967292> > NPCAxiomHumanSchema; }
char zz_bss_24530[8];
namespace World { World::xOGSchema<World::NPCNGEntity<Sext::Charger, 2281628538, 4294967292, 1233191700, 4294967292> > NPCChargerSchema; }
char zz_bss_24550[8];
namespace World { World::xOGSchema<World::NPCNGEntity<Sext::Puppet, 2016572344, 4294967292, 1233191712, 4294967292> > NPCPuppetSchema; }
char zz_bss_24570[8];
namespace World { World::xOGSchema<World::NPCNGEntity<Sext::Steward, 3829201948, 4294967292, 1233191716, 4294967292> > NPCStewardSchema; }
char zz_bss_24590[8];
namespace World { World::xOGSchema<World::NPCNGEntity<Sext::TrapProjectile, 2203609314, 4294967292, 1233191704, 4294967292> > NPCTrapProjectileSchema; }
char zz_bss_245b0[8];
namespace World { World::xOGSchema<World::NPCNGEntity<Sext::Mowbot, 490718550, 4294967292, 1233191720, 4294967292> > NPCMowbotSchema; }
char zz_bss_245d0[8];
namespace _OGNPCGroupCentipedeNS { World::_OGNPCGroupCentipedeSchema _OGNPCGroupCentipedeschema; }
char zz_bss_245f0[8];
namespace _OGNPCGroupCircleNS { World::_OGNPCGroupCircleSchema _OGNPCGroupCircleschema; }
char zz_bss_24610[8];
namespace _OGNPCGroupSpaceInvadersNS { World::_OGNPCGroupSpaceInvadersSchema _OGNPCGroupSpaceInvadersschema; }
char zz_bss_24630[8];
namespace World { World::xOGSchema<World::NPCNGEntity<Sext::DetectorHuman, 3658887007, 4294967292, 1233191708, 4294967292> > NPCDetectorHumanSchema; }
char zz_bss_24650[8];
zNPCNinjaManager gNPCNinjaManager;
namespace _OGNPC_PerceptionNS { World::_OGNPC_PerceptionSchema _OGNPC_Perceptionschema; }
char zz_bss_248a8[8];
zNPCEntityParams zNPCPuppet::sEntParams;
zNPCType *zNPCRegistry::npcTypes[31];

// 0x800EFAB0, size 0x3C, line 157
zModule::zModule() {
    this->flg_skipUpdates = 0;
    this->flg_skipRenders = 0;
    this->flg_useBucketRender = 1;
    this->flg_useLayerRender = 1;
    this->flg_updateWhenPaused = 1;
    this->flg_updateInCinematic = 1;
    this->flg_notUsed = 0;
    this->tag_module = 0;
    this->nam_module = 0;
    this->updatePriority = (enModulePriority)1;
    this->renderPriority = (enModulePriority)1;
}

// 0x800EFAF0, size 0x30, line 176
int OrdTest_moduleID(const void *a0, void *a1) {
    int id = *(int *)a0;
    if (id < *(int *)((char *)a1 + 0x4)) {
        return -1;
    }
    return *(int *)((char *)a1 + 0x4) < id;
}

// 0x800EFB20, size 0x5C, line 189
zModule *zModule::Mgr_FindModule(int moduleID) {
    int tmp1;
    tmp1 = moduleID;
    int t1 = XOrdFind(&g_modlist, &tmp1, OrdTest_moduleID);
    if (t1 >= 0) {
        return (zModule *)g_modlist.list[t1];
    }
    return 0;
}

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
void zModule::Mgr_Timestep(float dt) {
    int t1 = zGameIsPaused();
    int num_mod = g_modlistUpdateSort.cnt;
    int i = 0;
    zModule *mod;
    for (; i < num_mod; i++) {
        mod = (zModule *)g_modlistUpdateSort.list[i];
        if (!((int)*(unsigned int *)mod >> 31)) {
            if (!t1 || (int)((*(unsigned int *)mod & 0xc000000) << 4) >> 31) {
                mod->Timestep(dt);
            }
        }
    }
}

// 0x800F0030, size 0x9C, line 338
static inline unsigned int Mgr_PostPlayerTimestep_inl1(int t2) {
    int t1;
    return t2;
}
void zModule::Mgr_PostPlayerTimestep(float dt) {
    int t1 = Mgr_PostPlayerTimestep_inl1(zGameIsPaused());
    int num_mod = g_modlistUpdateSort.cnt;
    int i = 0;
    zModule *mod;
    for (; i < num_mod; i++) {
        mod = (zModule *)g_modlistUpdateSort.list[i];
        if (!((int)*(unsigned int *)mod >> 31)) {
            if (!t1 || (int)((*(unsigned int *)mod & 0xc000000) << 4) >> 31) {
                mod->PostPlayerTimestep(dt);
            }
        }
    }
}

// 0x800F00D0, size 0x9C, line 356
void zModule::Mgr_PostPhysicsTimestep(float dt) {
    int t1 = zGameIsPaused();
    int num_mod = g_modlistUpdateSort.cnt;
    int i = 0;
    zModule *mod;
    for (; i < num_mod; i++) {
        mod = (zModule *)g_modlistUpdateSort.list[i];
        if (false == (int)*(unsigned int *)mod >> 31) {
            if (!t1 || (int)((*(unsigned int *)mod & 0xc000000) << 4) >> 31) {
                mod->PostPhysicsTimestep(dt);
            }
        }
    }
}
