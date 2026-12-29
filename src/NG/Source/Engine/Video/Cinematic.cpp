// Cinematic.cpp: written by hand, 5 of 5 functions match the original (REV0).

namespace
{

Util::PoolArray<Video::ICinematicElement *> elements;

CinematicModule s_cinematicModule;

}

namespace Video
{
System::Module *cinematicModule = &s_cinematicModule;
}

namespace
{


// 0x802BBA84, size 0x54, line 36
void CinematicModule::Startup(int phase)
{

    elements.SetPool(NewArray<Video::ICinematicElement *>(Memory::GlobalHeap, eMemMgrTag_Cinematic, 128), 128);
}

// 0x802BBAD8, size 0x39C, line 42
void CinematicModule::Shutdown(int phase)
{
    DeleteArray(Memory::GlobalHeap, elements.GetPool(), 128);
}

// 0x802BBE74, size 0x98, line 47
void CinematicModule::Update(int phase)
{

    float dt = Globals::ReadDT();

    for (int i = 0; i < elements.Size(); ++i)
    {
        elements[i]->CinematicUpdate(dt);
    }
}

}


// 0x802BBF0C, size 0x30, line 62
void Video::AddCinematic(ICinematicElement *element)
{
    if (!element) return;






    NGASSERT(!elements.Full());

    elements.PushBack(element);
}

// 0x802BBF3C, size 0x64, line 76
void Video::RemoveCinematic(ICinematicElement *element)
{
    if (!element) return;






    NGASSERT(!elements.Empty());

    for (int i = 0; i < elements.Size(); ++i)
    {
        if (elements[i] == element)
        {
            elements[i] = elements.Back();
            elements.PopBack();
        }
    }
}
