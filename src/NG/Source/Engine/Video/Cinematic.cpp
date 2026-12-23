// 0x802BBA84, size 0x54, line 36
namespace {
void CinematicModule::Startup(int a0) {
    void *t1 = Memory::AllocGlobalHeap(512, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), 16, (eMemMgrTag)4, false);
    elements.size = 0;
    elements.pool = (Graphics::View **)t1;
    elements.poolSize = 128;
}
}

#ifdef NON_MATCHING
// 0x802BBAD8, size 0x39C, line 42. Compiles, but does not match the original code.
namespace {
void CinematicModule::Shutdown(int a0) {
    Graphics::View **t1 = elements.pool;
    Memory::FreeGlobalHeap(t1, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0));
}
}
#endif

// 0x802BBE74, size 0x98, line 47
namespace {
void CinematicModule::Update(int a0) {
    float t2 = Globals::dt;
    int i = 0;
    while (i < elements.size) {
        ((VObj_0_1_6488 *)*(int *)&elements.pool[i])->f1(t2);
        i++;
    }
}
}

// 0x802BBF0C, size 0x30, line 62
void Video::AddCinematic(Video::ICinematicElement *a0) {
    if (!a0) {
        return;
    }
    int t1 = elements.size + 1;
    elements.size = t1;
    elements.pool[t1 - 1] = (Graphics::View *)a0;
}

// 0x802BBF3C, size 0x64, line 76
void Video::RemoveCinematic(Video::ICinematicElement *a0) {
    if (a0) {
        int i = 0;
        for (; elements.size > i; i++) {
            if (elements.pool[i] == (Graphics::View *)a0) {
                const int t1 = elements.size;
                elements.pool[i] = ((Graphics::View **const)elements.pool)[(unsigned int)(t1 - 1)];
                elements.size--;
            }
        }
    }
}
