#ifdef NON_MATCHING
// 0x80182030, size 0x28, line 72. Compiles, but does not match the original code.
void zPOWManager_Startup() {
    zModuleMgr_RegisterModule(&gPOWManager, 0x504f574d, "IdleGunOut" + 1109, (enModulePriority)1, (enModulePriority)1);
}
#endif

// 0x80182060, size 0x4, line 78
void zPOWManager_Shutdown() {
}

// 0x80182070, size 0x88, line 116
void zPOWManager::ScenePrepare() {
    this->water1 = 0;
    this->water2 = 0;
    this->water3 = 0;
    zPOWManager::factory.Initialize(xMemAlloc((Memory::GlobalHeapEnum)0, 0x20000, 0, (eMemMgrTag)46), 0x20000, 0);
    zPOWManagerNS::POWGroupTID = GetAssetTypeIndex(0x49b70000);
    this->SceneReset();
}

// 0x80182100, size 0x16C, line 130
// TODO: void zPOWManager::SceneSetup()

// 0x80182270, size 0x4, line 140
void zPOWManager::SceneReset() {
}

// 0x80182280, size 0x4, line 151
void zPOWManager::SceneInit() {
}

// 0x80182290, size 0x88, line 159
// TODO: void zPOWManager::SceneExit()
//   locals: zPOWGroup *current; zPOWGroup *last

// 0x80182320, size 0x4, line 197
void zPOWManager::Timestep(float a0) {
}
