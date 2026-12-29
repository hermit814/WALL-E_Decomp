// Game.cpp: written by hand, 5 of 6 functions match the original (REV0).
// Not matching yet:
//   System::Game::__ct

System::Game *System::Game::singleton;
bool System::gSysForceExit;
bool System::gSoundReadyToExit;

// calls each module once, so that the linker keeps its file
inline void System::TouchModuleRegistry()
{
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


// 0x802AE46C, size 0x3E4, line 83 (does not match yet)
System::Game::Game() : ran(false), buildNumber(0)
{
    singleton = this;
    System::TouchModuleRegistry();
}

// 0x802AE860, size 0x314, line 89
System::Game::~Game()
{
    singleton = NULL;
}

// 0x802AEB74, size 0x90, line 94
void System::Game::ReadCommandLine(int argc, char **argv)
{
    for (int i = 1; i < argc; i++)
    {
        if (memcmp(argv[i], "-server=", 8) == 0)
        {
            // only used by the development version


        }

        else if (memcmp(argv[i], "-path=", 6) == 0)
        {

            startupConfig.io.mediaIO.contentRoot = argv[i] + 6;
        }











    }
}

// 0x802AEC04, size 0x544, line 128
void System::Game::Run()
{

    ran = true;
    Startup();








    do
    {
        OSWii::ProcessShutdown();


    } while (Step());


    Shutdown();
}

// 0x802AF148, size 0x28, line 157
StartupConfig *System::Game::LoadDefaultStartupConfig()
{


    System::LoadDefaultStartupConfig();
    return System::config;
}

// line 170, expanded wherever it is used
void System::Game::Startup()
{
    quitting = false;
    Memory::CreateThreadStack(System::config->mem.system.threadStack, System::config->mem.system.debugThreadStack);

    ModuleManager::Create();
    ModuleManager::ThreadStart();
    ModuleManager::Startup();

    Globals::WriteUpdateRandomizer().SetSeed(0x31245698);
    Globals::WriteUpdateFrameNumber(0);

    Graphics::StartRenderThread();

    time = System::GetBaseTime();
    firstUpdate = true;
}

// line 220, expanded wherever it is used
void System::Game::Shutdown()
{
    Graphics::StopRenderThread();
    ModuleManager::Shutdown();
    ModuleManager::ThreadStop();
    ModuleManager::Destroy();
    Memory::DestroyThreadStack();
}

// 0x802AF170, size 0x3D4, line 233
bool System::Game::Step()
{








    Globals::WriteUpdateFrameNumber(Globals::ReadUpdateFrameNumber() + 1);


    Graphics::FrameStepBegin();





    ModuleManager::StepBegin();

    Time lastTime = time;
    time = System::GetBaseTime();
    float dt = (time - lastTime).GetSeconds();











    // the time step follows the measured time like a spring
    static float softDT = 1.0f / 60.0f;
    static float softDTVel = 0.0f;
    static float softDTFactor = 20.0f;



    if (!Math::feq(softDT, dt, 1.0f / 30.0f))
    {
        softDTVel = 0.0f;
        softDT = dt;
    }
    else
    {
        Math::SpringBlend(softDT, softDTVel, softDT, dt, softDTFactor, 1.0f / 60.0f);
    }

    if (softDT <= 0.0001f) softDT = 0.0001f;
    float idt = 1.0f / softDT;
    int fps = (int)(0.5f + idt);

    if (fps < 1) fps = 1;
    dt = 1.0f / fps;





    if (dt > 0.1f) dt = 0.1f;


    if (dt < 1.0f / 30.0f)
    {
        float sleepTime = 1.0f / 30.0f - dt;
        dt = 1.0f / 30.0f;

        OSSleepTicks((long long)(sleepTime * (*(unsigned int *)0x800000F8 / 4)));
    }











    Globals::WriteDT(dt);





    if (firstUpdate)
    {
        firstUpdate = false;
        ModuleManager::FirstUpdate();
    }

    PerfAnalyzer::StartCPUTime(0);
    ModuleManager::Update();
    PerfAnalyzer::StopCPUTime(0);



    ModuleManager::StepEnd();










    bool finished = quitting && runrc.GetCount() == 0;

    if (finished)
    {





        ModuleManager::FinalStepEnd();
    }











    Graphics::FrameStepEnd();


    Memory::SwapUpdateFrameBuffers();






    return !finished;
}

void RandomTwist::MakeSeed(SeedType &seed, unsigned int value)
{
    seed.v[0] = value;
    for (int i = 1; i < 624; i++)
        seed.v[i] = 1812433253 * (seed.v[i - 1] ^ (seed.v[i - 1] >> 30)) + i;
    seed.index = 624;
}
