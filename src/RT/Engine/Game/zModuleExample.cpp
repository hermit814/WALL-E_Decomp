// zModuleExample.cpp: written by hand, 12 of 12 functions match the original (REV0).

// 0x800EF4F0, size 0x4, line 88
void ModuleExample::zMODExample::ModulePrepUse()
{
    DBprintf(egMgsLvl, "ModulePrepUse\n");
    DBprintf(egMgsLvl, "- called when Module registered with Manager\n");
    DBprintf(egMgsLvl, "\n");
}

// 0x800EF500, size 0x4, line 99
void ModuleExample::zMODExample::ScenePrepare()
{
    DBprintf(egMgsLvl, "ScenePrepare\n");
    DBprintf(egMgsLvl, "- called after HIP loading scene assest\n");
    DBprintf(egMgsLvl, "- called prior to 'Init' processing\n");
    DBprintf(egMgsLvl, "\n");
}

// 0x800EF510, size 0x4, line 107
void ModuleExample::zMODExample::SceneFinish()
{
    DBprintf(egMgsLvl, "SceneFinish\n");
    DBprintf(egMgsLvl, "- called after all modules 'SceneExit' called\n");
    DBprintf(egMgsLvl, "- called prior to unloading of scene assets\n");
    DBprintf(egMgsLvl, "\n");
}

// 0x800EF520, size 0x4, line 119
void ModuleExample::zMODExample::SceneInit()
{
    DBprintf(egMgsLvl, "SceneInit\n");
    DBprintf(egMgsLvl, "- called during zSceneInit\n");
    DBprintf(egMgsLvl, "\n");
}

// 0x800EF530, size 0x4, line 126
void ModuleExample::zMODExample::ScenePostInit()
{
    DBprintf(egMgsLvl, "ScenePostInit\n");
    DBprintf(egMgsLvl, "- called after all modules' SceneInit\n");
    DBprintf(egMgsLvl, "\n");
}

// 0x800EF540, size 0x4, line 133
void ModuleExample::zMODExample::SceneSetup()
{
    DBprintf(egMgsLvl, "SceneSetup\n");
    DBprintf(egMgsLvl, "- called during zSceneSetup\n");
    DBprintf(egMgsLvl, "\n");
}

// 0x800EF550, size 0x4, line 140
void ModuleExample::zMODExample::ScenePostSetup()
{
    DBprintf(egMgsLvl, "ScenePostSetup\n");
    DBprintf(egMgsLvl, "- called after all modules' SceneSetup\n");
    DBprintf(egMgsLvl, "\n");
}

// 0x800EF560, size 0x4, line 147
void ModuleExample::zMODExample::SceneReset()
{
    DBprintf(egMgsLvl, "SceneReset\n");
    DBprintf(egMgsLvl, "- called during zSceneReset\n");
    DBprintf(egMgsLvl, "\n");
}

// 0x800EF570, size 0x4, line 154
void ModuleExample::zMODExample::SceneExit()
{
    DBprintf(egMgsLvl, "SceneExit\n");
    DBprintf(egMgsLvl, "- called during zSceneExit\n");
    DBprintf(egMgsLvl, "- called after all game objects receive eEventRoomEnd and eEventSceneEnd events\n");
    DBprintf(egMgsLvl, "\n");
}

// 0x800EF580, size 0x4, line 166
void ModuleExample::zMODExample::Timestep(float a0)
{
    DBprintf(egMgsLvl, "Timestep\n");
    DBprintf(egMgsLvl, "- normal update timestep processing for module\n");
    DBprintf(egMgsLvl, "\n");
}

// 0x800EF590, size 0x4, line 173
void ModuleExample::zMODExample::PostPlayerTimestep(float dt)
{

}

// 0x800EF5A0, size 0x4, line 180
void ModuleExample::zMODExample::PostPhysicsTimestep(float dt)
{

}
