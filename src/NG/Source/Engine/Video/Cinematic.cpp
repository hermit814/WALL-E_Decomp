// 0x802BBA84, size 0x54, line 36
namespace {
void CinematicModule::Startup(int a0) {
    void *t1 = Memory::AllocGlobalHeap(512, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), 16, (eMemMgrTag)4, false);
    elements.size = 0;
    elements.pool = (Video::ICinematicElement **)t1;
    elements.poolSize = 128;
}
}

// 0x802BBAD8, size 0x39C, line 42
// TODO: void @unnamed@WAD02_cpp@::CinematicModule::Shutdown(int)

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
    elements.pool[t1 - 1] = (Video::ICinematicElement *)a0;
}

// 0x802BBF3C, size 0x64, line 76
// TODO: void Video::RemoveCinematic(Video::ICinematicElement *)
//   locals: int i
