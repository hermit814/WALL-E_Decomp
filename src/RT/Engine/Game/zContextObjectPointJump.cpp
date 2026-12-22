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

// 0x801F92D0, size 0x1E0, line 84
// TODO: bool zContextObjectPointJump::CanMount(zCommonPlayer *, zContextObject::MountData &, zContextObjectPriority &) const
//   locals: xVec3 playerPos; float distance2; zContextObjectPriority thisPriority

// 0x801F94C0, size 0x30, line 104
// TODO: bool zContextObjectPointJump::Mount(zCommonPlayer *, zContextObject::MountData &, float)

#ifdef NON_MATCHING
// 0x801F94F0, size 0xA4, line 110. Compiles, but does not match the original code.
void zContextObjectPointJump::MountEnd(zCommonPlayer *player) {
    unsigned int t1 = player->actionManager.GetCurrentActionID();
    zPlayerAction *t2 = player->actionManager.GetAction(t1);
    if (((VObj_8_5_005A *)t2)->f5()) {
        unsigned int t3 = player->actionManager.GetCurrentActionID();
        ((VObj_8_25_663C *)player->actionManager.GetAction(t3))->f25();
    }
    int t4 = *(int *)((char *)player + 0x58);
    *(float *)((char *)player + 0x12ac) = 0.0f;
    *(float *)((char *)t4 + 0xc8) = 0.0f;
    *(float *)((char *)t4 + 0xcc) = 0.0f;
    *(float *)((char *)t4 + 0xd0) = 0.0f;
    int t5 = *(int *)((char *)player + 0x58);
    *(float *)((char *)t5 + 0x80) = 0.0f;
    *(float *)((char *)t5 + 0x84) = 0.0f;
    *(float *)((char *)t5 + 0x88) = 0.0f;
}
#endif

#ifdef NON_MATCHING
// 0x801F95A0, size 0x110, line 119. Compiles, but does not match the original code.
void zContextObjectPointJump::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    if (a1 != 0x34716a29) {
        if ((int)a1 < 0x34716a29) {
            if (a1 != 0xd6094f29) {
                if ((int)a1 < 0xd6094f29) {
                    if (a1 != 0xae72e9e5) {
                        if ((int)a1 >= 0xae72e9e5) {
                            return;
                        }
                        if (a1 != 0xa8b93047) {
                            return;
                        } else {
                            ((VObj_1C_8_005A *)this)->f8();
                            return;
                        }
                    } else {
                        *(unsigned char *)((char *)this + 0x20) = *(unsigned char *)((char *)this + 0x20) & -65;
                        return;
                    }
                } else {
                    if (a1 != 0x27858ba2) {
                        return;
                    } else {
                        *(unsigned char *)((char *)this + 0x20) = *(unsigned char *)((char *)this + 0x20) | 64;
                        return;
                    }
                }
            } else {
                *(unsigned char *)((char *)this + 0x20) = *(unsigned char *)((char *)this + 0x20) & -193;
                return;
            }
        } else {
            if (a1 != 0x4b1b1469) {
                if ((int)a1 < 0x4b1b1469) {
                    if (a1 != 0x389e01c0) {
                        return;
                    } else {
                        ((VObj_1C_8_005A *)this)->f8();
                        return;
                    }
                } else {
                    if (a1 != 0x6edb6de9) {
                        return;
                    } else {
                        *(unsigned char *)((char *)this + 0x20) = *(unsigned char *)((char *)this + 0x20) & -129;
                        return;
                    }
                }
            } else {
                *(unsigned char *)((char *)this + 0x20) = *(unsigned char *)((char *)this + 0x20) | 128;
                return;
            }
        }
    } else {
        *(unsigned char *)((char *)this + 0x20) = *(unsigned char *)((char *)this + 0x20) | 192;
        return;
    }
}
#endif

// 0x801F96B0, size 0x1D4, line 160
// TODO: void zContextObjectPointJump::DrivenBySetup()
//   locals: unsigned int i; xEnt *dent; EventActionDrivenBy *actionParamsLink

#ifdef NON_MATCHING
// 0x801F9890, size 0xE8, line 202. Compiles, but does not match the original code.
void zContextObjectPointJump::update() {
    xVec3 offset;
    xEnt *t1 = this->driver;
    if (t1) {
        if (this->driveInfo->flags & 1) {
            xEntFrame *t2 = t1->frame;
            float t3 = this->driveOffset.z;
            float t4 = t2->mat.at.x * t3 + (t2->mat.right.x * this->driveOffset.x + t2->mat.up.x * this->driveOffset.y);
            float t5 = t2->mat.pos.x + t4;
            float t6 = t2->mat.at.z;
            float t7 = t2->mat.at.y * t3 + (t2->mat.right.y * this->driveOffset.x + t2->mat.up.y * this->driveOffset.y);
            float t8 = t2->mat.right.z * this->driveOffset.x + t2->mat.up.z * this->driveOffset.y;
            offset.x = t4;
            this->position.x = t5;
            float t9 = t6 * t3 + t8;
            float t10 = t2->mat.pos.y;
            offset.y = t7;
            float t11 = t10 + t7;
            offset.z = t9;
            this->position.y = t11;
            this->position.z = t2->mat.pos.z + t9;
        } else {
            xEntFrame *t12 = t1->frame;
            float t13 = this->driveOffset.y;
            float t14 = this->driveOffset.z;
            this->position.x = t12->mat.pos.x + this->driveOffset.x;
            this->position.y = t12->mat.pos.y + t13;
            this->position.z = t12->mat.pos.z + t14;
        }
    }
}
#endif
