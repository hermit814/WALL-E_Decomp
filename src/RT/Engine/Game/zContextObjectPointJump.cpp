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
// TODO: World::EntityStub * World::_OGPointJumpSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801F90B0, size 0x18, line 30
void World::_OGPointJumpSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801F90D0, size 0x64, line 30
// TODO: World::Entity * World::_OGPointJumpSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801F9180, size 0x3C, line 52
// TODO: void zPointJump_Init(void *, void *)

// 0x801F91C0, size 0x1C, line 58
// TODO: void PointJumpEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *)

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
// TODO: void zContextObjectPointJump::Reset()

// 0x801F92D0, size 0x1E0, line 84
// TODO: bool zContextObjectPointJump::CanMount(zCommonPlayer *, zContextObject::MountData &, zContextObjectPriority &) const
//   locals: xVec3 playerPos; float distance2; zContextObjectPriority thisPriority

// 0x801F94C0, size 0x30, line 104
// TODO: bool zContextObjectPointJump::Mount(zCommonPlayer *, zContextObject::MountData &, float)

// 0x801F94F0, size 0xA4, line 110
// TODO: void zContextObjectPointJump::MountEnd(zCommonPlayer *)

// 0x801F95A0, size 0x110, line 119
// TODO: void zContextObjectPointJump::HandleEvent(xBase *, unsigned int, Sext::EventAny *)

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
            float t3 = this->driveOffset.y;
            float t4 = t2->mat.up.y;
            float t5 = this->driveOffset.x;
            float t6 = t4 * t3;
            float t7 = t2->mat.up.z;
            float t8 = t7 * t3;
            float t9 = this->driveOffset.z;
            float t10 = t2->mat.right.y;
            float t11 = t2->mat.at.x * t9 + (t2->mat.right.x * t5 + t2->mat.up.x * t3);
            float t12 = t2->mat.pos.x;
            float t13 = t10 * t5 + t6;
            float t14 = t2->mat.right.z;
            float t15 = t2->mat.at.y;
            float t16 = t12 + t11;
            float t17 = t2->mat.at.z;
            float t18 = t15 * t9 + t13;
            float t19 = t14 * t5 + t8;
            offset.x = t11;
            this->position.x = t16;
            float t20 = t17 * t9 + t19;
            float t21 = t2->mat.pos.y;
            offset.y = t18;
            float t22 = t21 + t18;
            offset.z = t20;
            this->position.y = t22;
            this->position.z = t2->mat.pos.z + t20;
        } else {
            xEntFrame *t23 = t1->frame;
            float t24 = this->driveOffset.y;
            float t25 = this->driveOffset.z;
            this->position.x = t23->mat.pos.x + this->driveOffset.x;
            this->position.y = t23->mat.pos.y + t24;
            this->position.z = t23->mat.pos.z + t25;
        }
    }
}
#endif
