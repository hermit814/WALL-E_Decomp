// 0x80085C50, size 0x1C, line 40
// TODO: void @unnamed@WAD01_cpp@::BreakawayPlatformEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *)

#ifdef NON_MATCHING
// 0x80085C70, size 0x138, line 48. Compiles, but does not match the original code.
void zBreakawayPlatform::SetMovePoint(xMovePoint *mp) {
    xVec3 tempdir;
    xVec3 heading;
    xMat3x3 tempmat;
    if (mp) {
        this->mpData.src = mp;
        this->mpData.dist = mp->GetRandomChildren(&this->mpData.dest, 0, &heading);
        this->mpData.curdist = 0.0f;
        Sext::zBreakawayPlatformAsset *t1 = this->asset;
        xVec3 *t2 = mp->pos;
        float t3 = t2->z;
        float t4 = t2->y;
        this->mat.pos.x = t2->x;
        this->mat.pos.y = t4;
        this->mat.pos.z = t3;
        if (t1->MovePointMotion.Flags & 1) {
            xQuatFromMat(&this->mpData.aquat, &this->mat);
            float t5 = heading.y;
            float t6 = heading.z;
            float t7 = -t5;
            float t8 = -t6;
            tempdir.x = -heading.x;
            tempdir.y = t7;
            tempdir.z = t8;
            xMat3x3LookVec(&tempmat, &tempdir);
            xQuatFromMat(&this->mpData.bquat, &tempmat);
        }
        xMovePoint *t9 = this->mpData.dest;
        if (t9 && t9->spl) {
            this->mpData.spl = t9->spl;
            xMovePoint *v1 = t9;
            while (this->mpData.dest->bezIndex) {
                xMovePoint **t10 = v1->children;
                this->mpData.dest = *t10;
                v1 = (xMovePoint *)t10;
            }
            this->mpData.dist = this->mpData.spl->arcLength[this->mpData.spl->N * this->mpData.spl->arcSample - 1];
        }
    }
}
#endif

// 0x80085DB0, size 0x50, line 82
void zBreakawayPlatform::Init(Sext::zBreakawayPlatformAsset *asset) {
    xBaseInit(this, asset);
    this->asset = asset;
    this->linkArray = &asset->EventLinksNew;
    this->eventFunc = BreakawayPlatformEventWrapper;
}

// 0x80085E00, size 0x2AC, line 91
// TODO: void zBreakawayPlatform::Setup()
//   locals: xBox boundingBox; xOGEntityModelContext context; xAnimTable *table

// 0x800860F0, size 0x1D4, line 159
// TODO: void zBreakawayPlatform::DrivenBySetup()
//   locals: unsigned int i; xEnt *dent

// 0x800862D0, size 0x798, line 212
// TODO: void zBreakawayPlatform::Reset(bool)

#ifdef NON_MATCHING
// 0x80086A70, size 0xAC, line 258. Compiles, but does not match the original code.
bool zBreakawayPlatform::ShouldMove() {
    int v1;
    if (!this->IsStatic() && this->mpData.dest && this->mpData.src != this->mpData.dest && !this->stopped) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    int v4;
    if (v1) {
        int v2;
        if (this->breakawayState > 1) {
            v2 = 0;
        } else {
            v2 = 1;
        }
        int v3;
        if (v2) {
            v3 = 1;
        } else {
            v3 = 0;
        }
        v4 = v3;
    } else {
        v4 = 0;
    }
    return v4;
}
#endif

// 0x80086B20, size 0x97C, line 265
// TODO: void zBreakawayPlatform::Move(float)
//   locals: float newdist; float qdot; xVec3 tgt; xVec3 direction; xVec3 bank; xQuat quat; xQuat qold; xMat3x3 tmpmat; xVe
//           c3 scale; float u; xVec3 gravity

// 0x800874F0, size 0x13C, line 417
// TODO: void zBreakawayPlatform::Mounted(xEnt *)
//   locals: float maxDisp

// 0x80087630, size 0x68, line 467
void zBreakawayPlatform::SetVisible(bool vis) {
    if (this->visible != vis) {
        if (vis) {
            this->visDelay = 2;
        } else {
            this->visDelay = 0;
            xModelHide(this->model);
        }
        this->visible = vis;
    }
}

// 0x800876A0, size 0x80, line 487
void zBreakawayPlatform::SetCollision(bool a0) {
    if (a0) {
        this->collEnt.chkby = 24;
        this->collEnt.penby = 24;
    } else {
        xEnt *t1 = this->mounter;
        this->collEnt.chkby = 0;
        this->collEnt.penby = 0;
        if (t1) {
            zEntEvent(0, 0, t1, 0x1c261d83, 0, (ForceEvent)1);
            this->mounter = 0;
        }
    }
}

// 0x80087720, size 0x1C4, line 545
// TODO: void zBreakawayPlatform::SetupWarn()

// 0x800878F0, size 0x418, line 580
// TODO: void zBreakawayPlatform::SetupDisappear()

// 0x80087D10, size 0x4A0, line 631
// TODO: void zBreakawayPlatform::SetupReappear()

// 0x800881B0, size 0x264, line 719
// TODO: void zBreakawayPlatform::UpdateWarn(float)
//   locals: float b; float g; float r; float fraction

// 0x80088420, size 0x388, line 768
// TODO: void zBreakawayPlatform::UpdateDisappear(float)
//   locals: float delta; float alpha

// 0x800887B0, size 0x258, line 854
// TODO: void zBreakawayPlatform::UpdateReappear(float)
//   locals: float alpha

#ifdef NON_MATCHING
// 0x80088A10, size 0x23C, line 913. Compiles, but does not match the original code.
void zBreakawayPlatform::ChangeState(unsigned int newState) {
    if (newState) {
        if (newState != 1) {
            if (newState != 2) {
                if (newState != 3) {
                    if (newState == 4) {
                        this->timer = 0.0f;
                        this->speed = 0.0f;
                        this->accel = 0.0f;
                        this->dispDist = 0.0f;
                        this->dispDir.x = 0.0f;
                        this->dispDir.y = 0.0f;
                        this->dispDir.z = 0.0f;
                        this->angle = 0.0f;
                        this->angularVel = 0.0f;
                        this->rotateAxis.x = 0.0f;
                        this->rotateAxis.y = 0.0f;
                        this->rotateAxis.z = 0.0f;
                        this->angularParam = 0.0f;
                        this->angularParamSpeed = 0.0f;
                        this->flip = false;
                        this->buoyancy = false;
                        this->scale = 1.0f;
                        this->SetupReappear();
                    }
                } else {
                    Sext::zBreakawayPlatformAsset *t1 = this->asset;
                    this->timer = t1->ReappearDelay;
                    if (!(t1->Programmatic.Flags & 1) && this->visible) {
                        this->visDelay = 0;
                        xModelHide(this->model);
                        this->visible = false;
                    }
                }
            } else {
                this->timer = 0.0f;
                this->speed = 0.0f;
                this->accel = 0.0f;
                this->dispDist = 0.0f;
                this->dispDir.x = 0.0f;
                this->dispDir.y = 0.0f;
                this->dispDir.z = 0.0f;
                this->angle = 0.0f;
                this->angularVel = 0.0f;
                this->rotateAxis.x = 0.0f;
                this->rotateAxis.y = 0.0f;
                this->rotateAxis.z = 0.0f;
                this->angularParam = 0.0f;
                this->angularParamSpeed = 0.0f;
                this->flip = false;
                this->buoyancy = false;
                this->scale = 1.0f;
                this->SetupDisappear();
            }
        } else {
            this->timer = 0.0f;
            this->speed = 0.0f;
            this->accel = 0.0f;
            this->dispDist = 0.0f;
            this->dispDir.x = 0.0f;
            this->dispDir.y = 0.0f;
            this->dispDir.z = 0.0f;
            this->angle = 0.0f;
            this->angularVel = 0.0f;
            this->rotateAxis.x = 0.0f;
            this->rotateAxis.y = 0.0f;
            this->rotateAxis.z = 0.0f;
            this->angularParam = 0.0f;
            this->angularParamSpeed = 0.0f;
            this->flip = false;
            this->buoyancy = false;
            this->scale = 1.0f;
            this->SetupWarn();
        }
    } else {
        this->timer = 0.0f;
        Sext::zBreakawayPlatformAsset *t2 = this->asset;
        this->speed = 0.0f;
        this->accel = 0.0f;
        this->dispDist = 0.0f;
        this->dispDir.x = 0.0f;
        this->dispDir.y = 0.0f;
        this->dispDir.z = 0.0f;
        this->angle = 0.0f;
        this->angularVel = 0.0f;
        this->rotateAxis.x = 0.0f;
        this->rotateAxis.y = 0.0f;
        this->rotateAxis.z = 0.0f;
        this->angularParam = 0.0f;
        this->angularParamSpeed = 0.0f;
        this->flip = false;
        this->buoyancy = false;
        this->scale = 1.0f;
        this->Reset((t2->MovePointMotion.Flags >> 3) & 1);
    }
    this->breakawayState = newState;
}
#endif

// 0x80088C50, size 0xB8C, line 951
// TODO: void zBreakawayPlatform::Update(float)
//   locals: xMat4x3 tmpMat; xQuat quat; xMat4x3 *pMat

#ifdef NON_MATCHING
// 0x80089820, size 0x7C, line 1022. Compiles, but does not match the original code.
void zBreakawayPlatform::SceneExit() {
    World::xOGEntity::UnregisterContext(this->asset->id);
    if (this->visible) {
        xModelInstance *t1 = this->model;
        this->visible = false;
        if (t1) {
            xModelHide(t1);
            xModelInstanceFree(this->model, true);
            this->model = 0;
        }
    }
}
#endif

// 0x800898A0, size 0x318, line 1037
// TODO: void zBreakawayPlatform::HandleEvent(xBase *, unsigned int, Sext::EventAny *)
//   locals: EventActionOneFloat *params; FloatAndVoid dist

// 0x80089BC0, size 0x2DC, line 1160
// TODO: xAnimTable * zBreakawayPlatform::CreateAnimTable(unsigned long long)
//   locals: xAnimTable *table

// 0x80089F30, size 0xB4, line 1188
// TODO: void zBreakawayPlatform::RemoveAnimTable(unsigned long long)
//   locals: xAnimTable *table; xAnimTable *prev

// 0x80089FF0, size 0x164, line 1211
// TODO: void zBreakawayPlatformInit(void *, void *)

// 0x8008A1A0, size 0x7C, line 1217
// TODO: void zBreakawayPlatformSceneExit()
//   locals: int tidx; zBreakawayPlatform *current; zBreakawayPlatform *last
