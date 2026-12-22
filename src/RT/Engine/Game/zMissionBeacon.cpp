// 0x800EED80, size 0x24, line 41
void zMissionBeacon_Init(void *a0, void *a1) {
    if (a0) {
        *(int *)((char *)a0 + 0x1c) = (int)__vt__14zMissionBeacon;
    }
    ((VObj_1C_2_6D01 *)a0)->f2(a1);
}

// 0x800EEDB0, size 0x1C, line 47
void MissionBeaconEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((VObj_1C_7_7B53 *)a1)->f7(a0);
}

// 0x800EEDD0, size 0x50, line 52
void zMissionBeacon::Init(Sext::zMissionBeaconAsset *inAsset) {
    xBaseInit(this, inAsset);
    this->asset = inAsset;
    this->eventFunc = MissionBeaconEventWrapper;
    this->linkArray = &inAsset->EventLinksNew;
}

// 0x800EEE20, size 0x74, line 89
void zMissionBeacon::Setup() {
    xBaseSetup(this);
    unsigned long long t1 = this->asset->missionID.internalUid;
    this->mission = (zMission *)zSceneFindObject(t1);
    unsigned long long t2 = this->asset->positionID.internalUid;
    this->position = (zDirection *)zSceneFindObject(t2);
    unsigned long long t3 = this->asset->portalID.internalUid;
    this->portal = (zPortal *)zSceneFindObject(t3);
    this->beaconModel = 0;
    this->visible = 0;
}

// 0x800EEEA0, size 0x38, line 108
void zMissionBeacon::Reset() {
    xBaseReset(this, this->asset);
    this->visible = 0;
}

// 0x800EEEE0, size 0x288, line 175
// TODO: void zMissionBeacon::Update(float)
//   locals: xVec3 loc; xVec3 rotVec; float angle; EventActionTeleportPlayer params

// 0x800EF170, size 0x110, line 249
// TODO: void zMissionBeacon::Render()

// 0x800EF280, size 0x80, line 274
// TODO: void zMissionBeacon::SceneExit()
//   locals: int tidx; zMissionBeacon *current; zMissionBeacon *last

// 0x800EF300, size 0x2C, line 286
void zMissionBeacon::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    switch (a1) {
    case 0x389e01c0:
    case 0xa8b93047:
        this->Reset();
        return;
    default: {
        return;
    }
    }
}

// 0x800EF330, size 0x18, line 297
xBase *_HideMissionBeacon(xBase *a0, zScene *a1, void *a2) {
    unsigned short t1 = a0->baseFlags;
    *(int *)((char *)a0 + 0x24) = 3;
    a0->baseFlags = t1 & 65534;
    return a0;
}

// 0x800EF350, size 0x18, line 306
xBase *_ShowMissionBeacon(xBase *a0, zScene *a1, void *a2) {
    unsigned short t1 = a0->baseFlags;
    *(int *)((char *)a0 + 0x24) = 0;
    a0->baseFlags = t1 | 1;
    return a0;
}

// 0x800EF370, size 0x14, line 316
void zMissionBeacon::HideAll() {
    zSceneForAllBase(_HideMissionBeacon, 0x49a50000, 0);
}

// 0x800EF390, size 0x14, line 323
void zMissionBeacon::ShowAll() {
    zSceneForAllBase(_ShowMissionBeacon, 0x49a50000, 0);
}
