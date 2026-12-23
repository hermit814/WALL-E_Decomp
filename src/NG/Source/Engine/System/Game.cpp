#ifdef NON_MATCHING
// 0x802AE46C, size 0x3E4, line 83. Compiles, but does not match the original code.
System::Game::Game() {
    this->time.ticks = 0x0ULL;
    this->ran = false;
    this->runrc.count = 0;
    this->buildNumber = 0;
    System::Game::singleton = this;
    World::entityModule->Touch();
    Graphics::buildMemoryModule->Touch();
    Graphics::displayModule->Touch();
    Graphics::effectModule->Touch();
    Graphics::renderModule->Touch();
    Graphics::primitiveModule->Touch();
    Graphics::renderStateModule->Touch();
    Graphics::samplerModule->Touch();
    Graphics::sceneGraphModule->Touch();
    Graphics::sceneModule->Touch();
    IO::consolePadModule->Touch();
    IO::fileModule->Touch();
    IO::lfstreamModule->Touch();
    IO::mediaDeviceLFSModule->Touch();
    IO::mediaModule->Touch();
    IO::padModule->Touch();
    Util::utilModule->Touch();
    World::worldModule->Touch();
    Basic::colorModule->Touch();
    Memory::allocModule->Touch();
    System::coreTaskingModule->Touch();
    System::taskingModule->Touch();
    System::timeModule->Touch();
    Globals::globalsModule->Touch();
    Math::mathModule->Touch();
    Domains::domainModule->Touch();
    Domains::dynaMemModule->Touch();
    Domains::blobloidModule->Touch();
    Loader::bootStrapModule->Touch();
    Loader::lsPoolModule->Touch();
    Loader::mstQueryModule->Touch();
    Overseer::coordinatorModule->Touch();
    Overseer::scadMgrModule->Touch();
    Physics::physicsModule->Touch();
    Video::cinematicModule->Touch();
    IO::systemCacheModule->Touch();
    Scaleform::sfUpdateModule->Touch();
    Scaleform::sfRenderModule->Touch();
    System::gameWindowModule->Touch();
}
#endif

#ifdef NON_MATCHING
// 0x802AE860, size 0x314, line 89. Compiles, but does not match the original code.
System::Game::~Game() {
}
#endif

// 0x802AEB74, size 0x90, line 94
void System::Game::ReadCommandLine(int argc, char **a1) {
    char **v1;
    char *t1;
    int i = 1;
    for (v1 = a1 + 1; i < argc; v1++, i++) {
        if (memcmp(t1 = *v1, "-server=", 8)) {
            if (!memcmp(t1, "-path=", 6)) {
                startupConfig.io.mediaIO.contentRoot = t1 - -6;
            }
        }
    }
}

// 0x802AEC04, size 0x544, line 128
// TODO: void System::Game::Run()

// 0x802AF148, size 0x28, line 157
StartupConfig *System::Game::LoadDefaultStartupConfig() {
    ((System *)this)->LoadDefaultStartupConfig();
    return System::config;
}

// 0x802AF170, size 0x3D4, line 233
// TODO: bool System::Game::Step()
//   locals: float dt; float idt; int fps; float sleepTime
