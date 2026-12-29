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

#ifdef NON_MATCHING
// 0x800EEEE0, size 0x288, line 175. Compiles, but does not match the original code.
void zMissionBeacon::Update(float a0) {
    if (this->baseFlags & 1) {
        int t1 = this->visible;
        if (t1 != 3) {
            if (this->mission->missionStatus != 2 && this->mission->missionStatus == 1) {
                this->visible = 1;
            } else {
                this->visible = 2;
            }
        }
        if (this->visible == 1) {
            if (this->beaconModel) {
                float angle = 3.0f * a0;
                xMat4x3 *t2 = &this->beaconModel->Mat;
                xVec3 rotVec;
                xMat3x3 tmp3;
                xMat3x3RotC(&tmp3, rotVec.x, rotVec.y, rotVec.z, angle);
                xMat3x3Mul(t2, t2, &tmp3);
            }
            xModelInstance *t3 = xglobals->players.playerArray[0]->model;
            xVec3 loc;
            ((VObj_1C_14_9883 *)this->position)->f14(&loc);
            if (t3->Mat.pos.Distance2(loc) <= 9.0f) {
                this->visible = 3;
                EventActionTeleportPlayer params;
                params.ForceSameScene = false;
                params.SameScene = false;
                zEntEvent(0, 0, this->portal, 0x369498b4, &params, (ForceEvent)1);
            }
        }
        if (!this->beaconModel) {
            unsigned int t4 = xStrHash("Mission_Beacon_Model");
            xModelInstance *t5 = xModelInstanceAllocReuse(0, 0, 0, 0, 0);
            this->beaconModel = t5;
            if (t5) {
                t5->modelID = (unsigned long long)t4;
            }
            xVec3 tmp2;
            ((VObj_1C_14_9883 *)this->position)->f14(&tmp2);
            xVec3Copy(&this->beaconModel->Mat.pos, &tmp2);
            this->beaconModel->Scale.assign(0.5f);
            World::xOGEntityContext tmp1;
            *((xModelInstance * *)&tmp1) = this->beaconModel;
            World::xOGEntity::RegisterContext(&tmp1, this, this->asset->id);
        }
        if (t1 != this->visible) {
            if (this->visible == 1) {
                xModelShow(this->beaconModel);
            } else {
                xModelHide(this->beaconModel);
            }
        }
    }
}
#endif

// 0x800EF170, size 0x110, line 249
static inline unsigned long long uidv__(Sext::uid id) { return id.internalUid; }
static inline void SetPos__(float x, float y, float z, xModelInstance *m) { m->Mat.pos.x = x; m->Mat.pos.y = y; m->Mat.pos.z = z; }
void zMissionBeacon::Render() {
 if (this->visible == 1) {
  if (!this->beaconModel) {
   unsigned int t1 = xStrHash("Mission_Beacon_Model");
   xModelInstance *t2 = xModelInstanceAllocReuse(0, 0, 0, 0, 0);
   this->beaconModel = t2;
   if (t2) {
    t2->modelID = (unsigned long long)t1;
   }
   xVec3 tmp2;
   this->position->GetLocation(&tmp2);
   SetPos__(tmp2.x, tmp2.y, tmp2.z, this->beaconModel);
   this->beaconModel->Scale.x = 0.5f;
   this->beaconModel->Scale.y = 0.5f;
   this->beaconModel->Scale.z = 0.5f;
   xOGEntityModelContext tmp1;
   tmp1.model = this->beaconModel;
   World::xOGEntity::RegisterContext(&tmp1, this, uidv__(*(Sext::uid *)&this->asset->id));
  }
  xModelRender(this->beaconModel);
 }
}

// 0x800EF280, size 0x80, line 274
static inline void UnregCtx__(Sext::uid id) { World::xOGEntity::UnregisterContext(id.internalUid); }
void zMissionBeacon::SceneExit() {
    int tidx = GetAssetTypeIndex(0x49a50000);
    zMissionBeacon *current = (zMissionBeacon *)globals.sceneCur->baseList[tidx];
    zMissionBeacon *last = &current[globals.sceneCur->baseCount[tidx]];
    while (current < last) {
        UnregCtx__(*(Sext::uid *)&current->asset->id);
        current = (zMissionBeacon *)((char *)current + 0x38);
    }
}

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
