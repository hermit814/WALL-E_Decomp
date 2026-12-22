// 0x802AE46C, size 0x3E4, line 83
// TODO: System::Game::Game()

#ifdef NON_MATCHING
// 0x802AE860, size 0x314, line 89. Compiles, but does not match the original code.
System::Game::~Game() {
}
#endif

// 0x802AEB74, size 0x90, line 94
// TODO: void System::Game::ReadCommandLine(int, char **)
//   locals: int i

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
