// 0x80085B40, size 0x28, line 33
void zBoneSwivelManager_Startup() {
    zModuleMgr_RegisterModule(&gBoneSwivelManager, 0x424e534d, "BoneSwivel Manager", (enModulePriority)1, (enModulePriority)1);
}

// 0x80085B70, size 0x10, line 80
void zBoneSwivelManager::ScenePrepare() {
    this->SceneReset();
}

// 0x80085B80, size 0x4, line 86
void zBoneSwivelManager::SceneSetup() {
}

// 0x80085B90, size 0x18, line 91
void zBoneSwivelManager::SceneReset() {
    this->last_dt = 0.0f;
    this->numEntries = 0;
}

// 0x80085BB0, size 0x4, line 98
void zBoneSwivelManager::SceneExit() {
}

// 0x80085BC0, size 0x10, line 102
void zBoneSwivelManager::ModulePrepUse() {
    *(int *)this = *(int *)this & 0xf3ffffff;
}

// 0x80085BD0, size 0x8, line 109
void zBoneSwivelManager::Timestep(float a0) {
    this->last_dt = a0;
}
