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
// TODO: FMOD_RESULT @unnamed@WAD03_cpp@::myseek(void *, unsigned int, void *)
//   locals: unk::FileHandleData *fp; int retval

// 0x801BEAF0, size 0x1F4, line 1051
// TODO: void zSoundModule::Startup(int)
//   locals: unsigned int fmodversion; unsigned char soundmode; char medPath[256]

// 0x801BECF0, size 0x7C, line 1300
// TODO: void zSoundModule::Shutdown(int)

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
// TODO: void zSoundModule::FreeEventData(const char *)
//   locals: FMOD::EventProject *eProject; int numProjectGroups; int groupIndex; FMOD::EventGroup *eGroup

// 0x801C0050, size 0x14C, line 2222
// TODO: bool zSoundModule::LoadGroupData(const char *)
//   locals: FMOD_RESULT res; FMOD::EventProject *eGroup; int count; int i; FMOD::EventGroup *eSubGroup

// 0x801C01A0, size 0xA4, line 2271
// TODO: void zSoundModule::SoundCategorySetFadeUpTime(const char *, float)
//   locals: int i

// 0x801C0250, size 0x40, line 2287
// TODO: void zSoundModule::Set3DListenerAttributes(int, FMOD_VECTOR *, FMOD_VECTOR *, FMOD_VECTOR *, FMOD_VECTOR *)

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
