// 0x801F8F90, size 0x10, line 30
void World::_OGPointJumpEntity::Deactivate() {
    this->Destroy();
}

// 0x801F8FA0, size 0x50, line 30
void World::_OGPointJumpEntity::Destroy() {
    this->~_OGPointJumpEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801F9050, size 0x8, line 30
void World::_OGPointJumpSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801F9060, size 0x4C, line 30
World::EntityStub *World::_OGPointJumpSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801F90B0, size 0x18, line 30
void World::_OGPointJumpSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801F90D0, size 0x64, line 30
World::Entity *World::_OGPointJumpSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World18_OGPointJumpEntity;
        *(int *)t1 = 0x49a00000;
    }
    return (World::Entity *)t1;
}

// 0x801F9180, size 0x3C, line 52
void zPointJump_Init(void *a0, void *a1) {
    if (a0) {
        unsigned char t1 = *(unsigned char *)((char *)a0 + 0x20);
        *(unsigned char *)((char *)a0 + 0x20) = t1 | 192;
        *(int *)((char *)a0 + 0x34) = 0;
        *(int *)((char *)a0 + 0x1c) = (int)__vt__23zContextObjectPointJump;
        *(int *)((char *)a0 + 0x38) = 0;
    }
    ((VObj_1C_7_6D01 *)a0)->f7(a1);
}

// 0x801F91C0, size 0x1C, line 58
void PointJumpEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((VObj_1C_9_7B53 *)a1)->f9(a0);
}

// 0x801F91E0, size 0x50, line 63
void zContextObjectPointJump::Init(Sext::zContextObjectPointJumpAsset *inAsset) {
    xBaseInit(this, inAsset);
    this->asset = inAsset;
    this->eventFunc = PointJumpEventWrapper;
    this->linkArray = &inAsset->EventLinksNew;
}

// 0x801F9230, size 0x40, line 71
void zContextObjectPointJump::Setup() {
    this->Reset();
    this->DrivenBySetup();
}

// 0x801F9270, size 0x58, line 77
void zContextObjectPointJump::Reset() {
    float t2;
    float t1;
    xBaseReset(this, this->asset);
    t1 = this->asset->location.z;
    t2 = this->asset->location.y;
    this->position.x = this->asset->location.x;
    this->position.y = t2;
    this->position.z = t1;
    this->collide = true;
}

#ifdef NON_MATCHING
// 0x801F92D0, size 0x1E0, line 84. Compiles, but does not match the original code.
bool zContextObjectPointJump::CanMount(zCommonPlayer *a0, zContextObject::MountData &mountData, zContextObjectPriority &priority) const {
    xVec3 playerPos = a0->model->Mat.pos;
    float distance2 = (a0->model->Mat.pos.x - this->position.x) * (a0->model->Mat.pos.x - this->position.x) + (a0->model->Mat.pos.y - this->position.y) * (a0->model->Mat.pos.y - this->position.y);
    float t1 = (a0->model->Mat.pos.z - this->position.z) * (a0->model->Mat.pos.z - this->position.z) + distance2;
    zContextObjectPriority thisPriority;
    thisPriority.type = (zContextObjectType)0;
    thisPriority.distance2 = 0.0f;
    thisPriority.mountPoint.x = 0.0f;
    thisPriority.mountPoint.y = 0.0f;
    thisPriority.mountPoint.z = 0.0f;
    int t2 = ((VObj_1C_4_005A *)this)->f4();
    thisPriority.type = (zContextObjectType)t2;
    thisPriority.distance2 = t1;
    thisPriority.mountPoint = this->position;
    if (t1 > 5.29f) {
        return false;
    }
    if (playerPos.y < this->position.y) {
        return false;
    }
    int tmp1[3];
    tmp1[0] = *((int *)&playerPos);
    tmp1[1] = *(int *)((char *)&playerPos + 0x4);
    tmp1[2] = *(int *)((char *)&playerPos + 0x8);
    int tmp2[5];
    tmp2[1] = *(int *)((char *)&priority + 0x4);
    tmp2[0] = priority.type;
    tmp2[3] = *(int *)((char *)&priority + 0xc);
    tmp2[2] = *(int *)((char *)&priority + 0x8);
    tmp2[4] = *(int *)((char *)&priority + 0x10);
    int tmp3[5];
    tmp3[0] = t2;
    tmp3[1] = *(int *)((char *)&thisPriority + 0x4);
    tmp3[2] = *(int *)((char *)this + 0x28);
    tmp3[3] = *(int *)((char *)this + 0x2c);
    tmp3[4] = *(int *)((char *)this + 0x30);
    if (!((VObj_1C_6_2C85 *)this)->f6(tmp3, tmp2, tmp1)) {
        return false;
    }
    priority.type = thisPriority.type;
    priority.distance2 = (float)t1;
    priority.mountPoint = thisPriority.mountPoint;
    mountData.tightrope.u = this->position.x;
    mountData.poleSwing.pos.y = this->position.y;
    mountData.poleSwing.pos.z = this->position.z;
    return true;
}
#endif

// 0x801F94C0, size 0x30, line 104
// TODO: bool zContextObjectPointJump::Mount(zCommonPlayer *, zContextObject::MountData &, float)

// 0x801F94F0, size 0xA4, line 110
void zContextObjectPointJump::MountEnd(zCommonPlayer *player) {
    unsigned int t1 = player->actionManager.GetCurrentActionID();
    zPlayerAction *t2 = ((const zPlayerActionManager *)&player->actionManager)->GetAction(t1);
    if (t2->IsPlayerContextAction()) {
        unsigned int t3 = player->actionManager.GetCurrentActionID();
        ((VObj_8_25_663C *)((const zPlayerActionManager *)&player->actionManager)->GetAction(t3))->f25();
    }
    player->lastMag = 0.0f;
    player->frame->vel.assign(0.0f);
    player->frame->oldvel.assign(0.0f);
}

// 0x801F95A0, size 0x110, line 119
void zContextObjectPointJump::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    switch ((int)a1) {
    case -1464258489:
    case 949879232:
        this->Reset();
        return;
    case 663063458:
        this->visible = true;
        return;
    case -1368200731:
        this->visible = false;
        return;
    case 1260065897:
        this->collide = true;
        return;
    case 1859874281:
        this->collide = false;
        return;
    case 879847977:
        this->collide = true;
        this->visible = true;
        return;
    case -704032983:
        this->collide = false;
        this->visible = false;
        return;
    default:
        return;
    }
}

#ifdef NON_MATCHING
// 0x801F96B0, size 0x1D4, line 160. Compiles, but does not match the original code.
void zContextObjectPointJump::DrivenBySetup() {
    LinkAsset *t1 = this->linkArray;
    if (t1 && (int)t1->EventLinksArray.count) {
        unsigned int i = 0;
        xEnt *dent;
        EventActionDrivenBy *actionParamsLink;
        LinkAsset *v1;
        LinkAsset *v2;
        for (v1 = t1; i < this->linkArray->EventLinksArray.count; i++, v1 = v2) {
            unsigned int t2 = this->linkArray->EventLinksArray.data._p + i * 40;
            if (!*(unsigned char *)((char *)t2 + 0x21) && (unsigned int)*(int *)((char *)t2 + 0x8) == 0x3fe52b13) {
                zScene *t3 = globals.sceneCur;
                xBase *t4 = xSceneResolvID(t3, *(unsigned long long *)((char *)t2 + 0x10));
                if (t4) {
                    actionParamsLink = (EventActionDrivenBy *)*(int *)((char *)t2 + 0x4);
                    this->driver = (xEnt *)t4;
                    this->driveInfo = (xEntDriveInfo *)xMemAlloc((Memory::GlobalHeapEnum)0, 80, 0, (eMemMgrTag)1);
                    dent = (xEnt *)actionParamsLink->param0;
                    if (dent) {
                        this->driveInfo->flags = (unsigned int)dent;
                    } else {
                        ((xEnt *)t4)->driveInfo->flags = 0;
                    }
                    xEntFrame *t5 = ((xEnt *)t4)->frame;
                    this->driveOffset.x = this->position.x - t5->mat.pos.x;
                    this->driveOffset.y = this->position.y - t5->mat.pos.y;
                    this->driveOffset.z = this->position.z - t5->mat.pos.z;
                    if (this->driveInfo->flags & 1) {
                        float t6 = *(float *)((char *)*(int *)((char *)(zContextObjectPointJump *)t4 + 0x3c) + 0x40) * *(float *)((char *)*(int *)((char *)(zContextObjectPointJump *)t4 + 0x3c) + 0x40) + *(float *)((char *)*(int *)((char *)(zContextObjectPointJump *)t4 + 0x3c) + 0x44) * *(float *)((char *)*(int *)((char *)(zContextObjectPointJump *)t4 + 0x3c) + 0x44);
                        float t7 = *(float *)((char *)*(int *)((char *)(zContextObjectPointJump *)t4 + 0x3c) + 0x48);
                        float t8 = *(float *)((char *)*(int *)((char *)(zContextObjectPointJump *)t4 + 0x3c) + 0x40) * this->driveOffset.x + *(float *)((char *)*(int *)((char *)(zContextObjectPointJump *)t4 + 0x3c) + 0x44) * this->driveOffset.y;
                        float t9 = *(float *)((char *)*(int *)((char *)(zContextObjectPointJump *)t4 + 0x3c) + 0x38) * *(float *)((char *)*(int *)((char *)(zContextObjectPointJump *)t4 + 0x3c) + 0x38) + (*(float *)((char *)*(int *)((char *)(zContextObjectPointJump *)t4 + 0x3c) + 0x30) * *(float *)((char *)*(int *)((char *)(zContextObjectPointJump *)t4 + 0x3c) + 0x30) + *(float *)((char *)*(int *)((char *)(zContextObjectPointJump *)t4 + 0x3c) + 0x34) * *(float *)((char *)*(int *)((char *)(zContextObjectPointJump *)t4 + 0x3c) + 0x34));
                        float t10 = *(float *)((char *)*(int *)((char *)(zContextObjectPointJump *)t4 + 0x3c) + 0x38) * this->driveOffset.z + (*(float *)((char *)*(int *)((char *)(zContextObjectPointJump *)t4 + 0x3c) + 0x30) * this->driveOffset.x + *(float *)((char *)*(int *)((char *)(zContextObjectPointJump *)t4 + 0x3c) + 0x34) * this->driveOffset.y);
                        this->driveOffset.x = (*(float *)((char *)*(int *)((char *)(zContextObjectPointJump *)t4 + 0x3c) + 0x28) * this->driveOffset.z + (*(float *)((char *)*(int *)((char *)(zContextObjectPointJump *)t4 + 0x3c) + 0x20) * this->driveOffset.x + *(float *)((char *)*(int *)((char *)(zContextObjectPointJump *)t4 + 0x3c) + 0x24) * this->driveOffset.y)) / (*(float *)((char *)*(int *)((char *)(zContextObjectPointJump *)t4 + 0x3c) + 0x28) * *(float *)((char *)*(int *)((char *)(zContextObjectPointJump *)t4 + 0x3c) + 0x28) + (*(float *)((char *)*(int *)((char *)(zContextObjectPointJump *)t4 + 0x3c) + 0x20) * *(float *)((char *)*(int *)((char *)(zContextObjectPointJump *)t4 + 0x3c) + 0x20) + *(float *)((char *)*(int *)((char *)(zContextObjectPointJump *)t4 + 0x3c) + 0x24) * *(float *)((char *)*(int *)((char *)(zContextObjectPointJump *)t4 + 0x3c) + 0x24)));
                        this->driveOffset.y = t10 / t9;
                        this->driveOffset.z = (t7 * this->driveOffset.z + t8) / (t7 * t7 + t6);
                    }
                    ((xEnt *)t4)->driving_count++;
                }
            } else {
                v2 = v1;
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x801F9890, size 0xE8, line 202. Compiles, but does not match the original code.
void zContextObjectPointJump::update() {
    if (this->driver) {
        if (this->driveInfo->flags & 1) {
            xEntFrame *t1 = this->driver->frame;
            float t2 = t1->mat.at.z;
            float t3 = t1->mat.at.y * this->driveOffset.z + (t1->mat.right.y * this->driveOffset.x + t1->mat.up.y * this->driveOffset.y);
            float t4 = t1->mat.right.z * this->driveOffset.x + t1->mat.up.z * this->driveOffset.y;
            xVec3 offset;
            offset.x = t1->mat.at.x * this->driveOffset.z + (t1->mat.right.x * this->driveOffset.x + t1->mat.up.x * this->driveOffset.y);
            offset.y = t3;
            offset.z = t2 * this->driveOffset.z + t4;
            float t5 = t1->mat.pos.x + (t1->mat.at.x * this->driveOffset.z + (t1->mat.right.x * this->driveOffset.x + t1->mat.up.x * this->driveOffset.y));
            this->position.x = t5;
            float t6 = t1->mat.pos.y;
            this->position.y = t6 + offset.y;
            this->position.z = t1->mat.pos.z + offset.z;
            return;
        }
        xEntFrame *t7 = this->driver->frame;
        this->position.x = t7->mat.pos.x + this->driveOffset.x;
        this->position.y = t7->mat.pos.y + this->driveOffset.y;
        this->position.z = t7->mat.pos.z + this->driveOffset.z;
    }
}
#endif
