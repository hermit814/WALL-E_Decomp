// 0x800EED80, size 0x24, line 41
// TODO: void zMissionBeacon_Init(void *, void *)

// 0x800EEDB0, size 0x1C, line 47
// TODO: void MissionBeaconEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *)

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

#ifdef NON_MATCHING
// 0x800EF300, size 0x2C, line 286. Compiles, but does not match the original code.
void zMissionBeacon::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    if (a1 - 0x389e0000 != 448) {
        if (a1 + 0x57470000 != 12359) {
            return;
        }
        this->Reset();
        return;
    } else {
        this->Reset();
        return;
    }
}
#endif

// 0x800EF330, size 0x18, line 297
// TODO: xBase * _HideMissionBeacon(xBase *, zScene *, void *)
//   locals: zMissionBeacon *mb

// 0x800EF350, size 0x18, line 306
// TODO: xBase * _ShowMissionBeacon(xBase *, zScene *, void *)
//   locals: zMissionBeacon *mb

// 0x800EF370, size 0x14, line 316
void zMissionBeacon::HideAll() {
    zSceneForAllBase(_HideMissionBeacon, 0x49a50000, 0);
}

// 0x800EF390, size 0x14, line 323
void zMissionBeacon::ShowAll() {
    zSceneForAllBase(_ShowMissionBeacon, 0x49a50000, 0);
}
