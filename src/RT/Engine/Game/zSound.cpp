// 0x801BE670, size 0xC, line 175
zSoundModule *GlobalGetSoundModule() {
    return &soundMod;
}

// 0x801BEAB0, size 0x10, line 845
// TODO: void @unnamed@WAD03_cpp@::FileHandleData::DvdCallback(long, DVDFileInfo *)
//   locals: unk::FileHandleData *fhd

// 0x801BE680, size 0x138, line 875
// TODO: FMOD_RESULT @unnamed@WAD03_cpp@::myopen(const char *, int, unsigned int *, void **, void **)
//   locals: unk::FileHandleData *fp; bool openSuccess

// 0x801BE7C0, size 0xBC, line 918
// TODO: FMOD_RESULT @unnamed@WAD03_cpp@::myclose(void *, void *)
//   locals: unk::FileHandleData *fp; bool closeSuccess

// 0x801BE880, size 0x22C, line 952
// TODO: FMOD_RESULT @unnamed@WAD03_cpp@::myread(void *, void *, unsigned int, unsigned int *, void *)
//   locals: unk::FileHandleData *fp; unsigned int rd; unsigned int bytesleft; int realsize; int readResult; char tempBuf[3
//           2]

// 0x801BEAC0, size 0x30, line 1022
namespace {
FMOD_RESULT myseek(void *a0, unsigned int a1, void *a2) {
    if (!a0 || ((unk::FileHandleData *)a0)->abandoned) {
        return (FMOD_RESULT)37;
    } else {
        if ((int)a1 >= 0) {
            ((unk::FileHandleData *)a0)->curPos = a1;
        }
        return (FMOD_RESULT)0;
    }
}
}

// 0x801BEAF0, size 0x1F4, line 1051
// TODO: void zSoundModule::Startup(int)
//   locals: unsigned int fmodversion; unsigned char soundmode; char medPath[256]

// 0x801BECF0, size 0x7C, line 1300
void zSoundModule::Shutdown(int a0) {
    this->soundProgAssetManager.releaseAll();
    ((VObj_0_9_663C *)fmodEventSys)->f9();
    ((VObj_0_1_663C *)fmodEventSys)->f1();
    Memory::FreePhysicalMemory((void *)*(int *)((char *)this + 0x45c), 0x880000, (Memory::PhysicalMemoryPool)1);
    *(int *)((char *)this + 0x45c) = 0;
}

// 0x801BED70, size 0x734, line 1402
// TODO: void zSoundModule::Update(int)
//   locals: float dt; int i

// 0x801BF4B0, size 0x50, line 1538
FMOD::Event *zSoundModule::Stop(FMOD::Event *event) {
    if (!System::gSysForceExit && event) {
        event->stop(false);
    }
    return event;
}

// 0x801BF500, size 0x38C, line 1579
// TODO: FMOD::Event * zSoundModule::GetEvent(FMOD::EventGroup *, int, int &, int *, unsigned int, int)
//   locals: FMOD::Event *event; FMOD::EventGroup *subGroup; FMOD::EventGroup *eGroupInst; int i

// 0x801BF890, size 0x528, line 1736
// TODO: FMOD::Event * zSoundModule::Play(zSoundAsset *, int, int, const char *, int)
//   locals: FMOD::Event *event; FMOD::EventGroup *eGroup; FMOD::EventGroup *eNextGroup; char *rootGroupName; int *indicesT
//           ree; int indicesCount; int *levelDyn; int *indicesTreeDyn; unsigned int eventMode; FMOD::EventProject *eProjec
//           t; FMOD_RESULT res; bool isMusic; int i; int eIdx; int idx; FMOD::EventGroup *groupSearch; char *pSurfaceNames
//           [5]; char *pLoopingString

// 0x801BFDC0, size 0x1A4, line 2041
// TODO: FMOD::Event * zSoundModule::GetEvent(FMOD::EventGroup *, const char *, const char *, const char *, unsigned int)
//   locals: int eventCount; FMOD::Event *event; char *eParam; int idx; int i

// 0x801BFF70, size 0xD4, line 2122
void zSoundModule::FreeEventData(const char *a0) {
    FMOD::EventProject *eProject;
    int numProjectGroups;
    FMOD::EventGroup *eGroup;
    if (System::gSysForceExit == 0) {
        eProject = 0;
        ((VObj_0_10_DE3D *)fmodEventSys)->f10(a0, &eProject);
        if (eProject) {
            ((VObj_0_4_75F4 *)eProject)->f4(&numProjectGroups);
            int groupIndex = 0;
            while (groupIndex < numProjectGroups) {
                ((VObj_0_3_E003 *)eProject)->f3(groupIndex, 1, &eGroup);
                if (eGroup) {
                    ((VObj_0_2_C6DC *)eGroup)->f2(0, 1);
                }
                groupIndex += 1;
            }
        }
    }
}

#ifdef NON_MATCHING
// 0x801C0050, size 0x14C, line 2222. Compiles, but does not match the original code.
bool zSoundModule::LoadGroupData(const char *rootName) {
    FMOD::EventGroup *eSubGroup;
    int count;
    FMOD::EventProject *eGroup;
    if (!System::gSysForceExit) {
        if (!OSWii::IsShutdownInProgress()) {
            eGroup = 0;
            FMOD::EventSystem *t1 = fmodEventSys;
            FMOD::EventProject *t2 = eGroup;
            if (t2 && !((VObj_0_10_C836 *)t1)->f10(rootName, &eGroup)) {
                count = -1;
                int t3 = ((VObj_0_4_10AE *)t2)->f4(&count);
                OSWii::WaitForGoodDVDState(0, true);
                int i = 0;
                int v1 = t3;
                while (i < count) {
                    eSubGroup = 0;
                    ((VObj_0_3_E003 *)eGroup)->f3(i, 1, &eSubGroup);
                    OSWii::WaitForGoodDVDState(0, true);
                    FMOD::EventGroup *t4 = eSubGroup;
                    int t5 = ((VObj_0_1_0600 *)t4)->f1(0, 0);
                    OSWii::WaitForGoodDVDState(0, true);
                    i++;
                    v1 = t5;
                }
                return v1 == 0;
            }
            return false;
        }
        return false;
    }
    return false;
}
#endif

// 0x801C01A0, size 0xA4, line 2271
void zSoundModule::SoundCategorySetFadeUpTime(const char *soundCategory, float time) {
    int i = 0;
    zSoundModule *v1 = this;
    do {
        char *t1 = v1->categoryFadeUpTimes[0].categoryName;
        if (!stricmp(t1, soundCategory)) {
            this->categoryFadeUpTimes[i].fadeUpTime = time;
            this->categoryFadeUpTimes[i].currentTime = time;
            this->categoryFadeUpTimes[i].currentVolume = 0.0f;
            break;
        }
        int t2 = i + 1;
        i = t2;
        v1 = (zSoundModule *)((char *)v1 + 0x14);
    } while (i < 7);
}

// 0x801C0250, size 0x40, line 2287
void zSoundModule::Set3DListenerAttributes(int a0, FMOD_VECTOR *a1, FMOD_VECTOR *a2, FMOD_VECTOR *a3, FMOD_VECTOR *a4) {
    if (System::gSysForceExit) {
        return;
    }
    ((FMOD::System *)fmodSys)->set3DListenerAttributes(a0, a1, a2, a3, a4);
}

// 0x801C0290, size 0x1B0, line 2305
// TODO: void zSoundModule::SetMasterVolumeMusic(float)
//   locals: float volume

// 0x801C0440, size 0x3B4, line 2318
// TODO: void zSoundModule::SetMasterVolumeSFX(float)

// 0x801C0800, size 0x8, line 2349
void zSoundModule::SetMasterVolumeCine(float a0) {
    this->masterVolumeCine = a0;
}

// 0x801C0810, size 0xCC, line 2452
// TODO: void zSoundModule::SoundCategorySetMute(const char *, bool)

// 0x801C08E0, size 0xC8, line 2474
// TODO: void zSoundModule::SoundCategorySetVolume(const char *, float)

// 0x801C09B0, size 0xB8, line 2512
// TODO: void zSoundModule::SoundCategoryStopAllEvents(const char *)

// 0x801C0A70, size 0x108, line 2523
// TODO: void zSoundModule::SoundCategoryPauseUnpauseAllExcept(const char *, bool)
//   locals: int i

// 0x801C0B80, size 0xC4, line 2699
// TODO: void zSoundModule::PauseMaster()

// 0x801C0C50, size 0xC4, line 2705
// TODO: void zSoundModule::UnPauseMaster()
