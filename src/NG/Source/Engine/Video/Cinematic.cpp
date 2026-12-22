// 0x802BBA84, size 0x54, line 36
// TODO: void @unnamed@WAD02_cpp@::CinematicModule::Startup(int)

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
    elements.pool[t1 - 1] = (Graphics::View *)a0;
}

#ifdef NON_MATCHING
// 0x802BBF3C, size 0x64, line 76. Compiles, but does not match the original code.
void Video::RemoveCinematic(Video::ICinematicElement *a0) {
    if (!a0) {
        return;
    }
    int i = 0;
    while (i < elements.size) {
        if ((unsigned int)*(int *)&elements.pool[i] == (unsigned int)a0) {
            *(int *)&elements.pool[i] = *(int *)&elements.pool[elements.size - 1];
            elements.size = elements.size - 1;
        }
        i++;
    }
}
#endif
