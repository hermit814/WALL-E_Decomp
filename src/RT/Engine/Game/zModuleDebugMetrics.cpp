// 0x800EF3F0, size 0x4, line 86
void ModuleDebugMetrics::zMODDebugMetrics::ModulePrepUse() {
}

// 0x800EF400, size 0x4, line 95
void ModuleDebugMetrics::zMODDebugMetrics::ScenePrepare() {
}

// 0x800EF410, size 0x4, line 100
void ModuleDebugMetrics::zMODDebugMetrics::SceneFinish() {
}

// 0x800EF420, size 0x4, line 109
void ModuleDebugMetrics::zMODDebugMetrics::SceneInit() {
}

// 0x800EF430, size 0x4, line 114
void ModuleDebugMetrics::zMODDebugMetrics::ScenePostInit() {
}

// 0x800EF440, size 0x4, line 119
void ModuleDebugMetrics::zMODDebugMetrics::SceneSetup() {
}

// 0x800EF450, size 0x4, line 124
void ModuleDebugMetrics::zMODDebugMetrics::ScenePostSetup() {
}

// 0x800EF460, size 0x4, line 129
void ModuleDebugMetrics::zMODDebugMetrics::SceneReset() {
}

// 0x800EF470, size 0x4, line 134
void ModuleDebugMetrics::zMODDebugMetrics::SceneExit() {
}

// 0x800EF480, size 0x4, line 143
void ModuleDebugMetrics::zMODDebugMetrics::Timestep(float a0) {
}

// 0x800EF490, size 0x18, line 153
void ModuleDebugMetrics::zMODDebugMetrics::PostTimestep(float a0) {
    if (!this->isStartOfNewScene) {
        return;
    }
    this->isStartOfNewScene = false;
}
