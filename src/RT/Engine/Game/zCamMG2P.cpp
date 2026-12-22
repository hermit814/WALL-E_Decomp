// 0x800A3560, size 0x10, line 15
void World::_OGMG2PCameraEntity::Deactivate() {
    this->Destroy();
}

// 0x800A3570, size 0x50, line 15
void World::_OGMG2PCameraEntity::Destroy() {
    this->~_OGMG2PCameraEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800A3620, size 0x8, line 15
void World::_OGMG2PCameraSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800A3630, size 0x4C, line 15
// TODO: World::EntityStub * World::_OGMG2PCameraSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800A3680, size 0x18, line 15
void World::_OGMG2PCameraSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800A36A0, size 0x64, line 15
// TODO: World::Entity * World::_OGMG2PCameraSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800CB6D0, size 0xC0, line 24
// TODO: void zCamMG2P::UpdateTarget()
//   locals: xVec3 p2; xVec3 p1

#ifdef NON_MATCHING
// 0x800CB790, size 0x158, line 36. Compiles, but does not match the original code.
void zCamMG2P::UpdatePosition(float dt) {
    xVec3 dest;
    if (this->firstFrame) {
        float t1 = this->spatial.coord.cart.x;
        float t2 = this->spatial.coord.cart.y;
        float t3 = this->spatial.coord.cart.z;
        float t4 = this->spatial.coord.cart.z;
        float t5 = this->spatial.coord.cart.x;
        float t6 = this->target.x;
        float t7 = this->target.z;
        float t8 = t1 - t6;
        float t9 = this->target.y;
        float t10 = t3 - t7;
        this->poleEnd.mGoal.x = t1;
        float t11 = t2 - t9;
        this->thePole.x = t8;
        this->thePole.y = t11;
        this->thePole.z = t10;
        this->poleEnd.mGoal.y = t2;
        this->poleEnd.mGoal.z = t3;
        this->poleEnd.mCurrent.x = t1;
        this->poleEnd.mCurrent.y = t2;
        this->poleEnd.mCurrent.z = t3;
        this->poleEnd.mVelocity.z = 0.0f;
        this->poleEnd.mVelocity.y = 0.0f;
        this->poleEnd.mVelocity.x = 0.0f;
        this->goalPos.mResponse = 5.0f;
        this->goalPos.mGoal.x = t5;
        this->goalPos.mGoal.y = 0.0f;
        this->goalPos.mGoal.z = t4;
        this->goalPos.mCurrent.x = t5;
        this->goalPos.mCurrent.y = 0.0f;
        this->goalPos.mCurrent.z = t4;
        this->goalPos.mVelocity.z = 0.0f;
        this->goalPos.mVelocity.y = 0.0f;
        this->goalPos.mVelocity.x = 0.0f;
    } else {
        float t12 = this->target.y;
        float t13 = this->target.x + this->thePole.x;
        float t14 = this->thePole.y;
        float t15 = this->target.z;
        float t16 = t12 + t14;
        float t17 = this->thePole.z;
        dest.x = t13;
        float t18 = t15 + t17;
        dest.y = t16;
        dest.z = t18;
        this->poleEnd.mGoal.x = t13;
        this->poleEnd.mGoal.y = t16;
        this->poleEnd.mGoal.z = t18;
        this->poleEnd.Update(dt);
        float t19 = this->poleEnd.mCurrent.y;
        float t20 = this->poleEnd.mCurrent.z;
        this->goalPos.mGoal.x = this->poleEnd.mCurrent.x;
        this->goalPos.mGoal.y = t19;
        this->goalPos.mGoal.z = t20;
        this->goalPos.Update(dt);
        float t21 = this->goalPos.mCurrent.z;
        this->spatial.coord.cart.x = this->goalPos.mCurrent.x;
        this->spatial.coord.cart.z = t21;
    }
}
#endif

// 0x800CB8F0, size 0x258, line 60
// TODO: void zCamMG2P::UpdateAim(float)
//   locals: xVec3 dir; xMat3x3 mat; float t; xQuat end

// 0x800CB640, size 0x90, line 81
void zCamMG2P::update(xScene &a0, float a1) {
    this->UpdateTarget();
    this->UpdatePosition(a1);
    this->UpdateAim(a1);
    if (this->firstFrame) {
        this->firstFrame = false;
    }
    this->refresh_mat();
}

// 0x800CB600, size 0x38, line 91
void zCamMG2P::create() {
    this->xCam::create();
    this->coord_type = (xCamCoordType)0;
    this->orient_type = (xCamOrientType)0;
}

// 0x800CB5B0, size 0x48, line 98
void zCamMG2P::start() {
    this->xCam::start();
    this->reset();
    this->refresh_mat();
}

// 0x800CB5A0, size 0x4, line 105
void zCamMG2P::stop() {
    this->xCam::stop();
}

#ifdef NON_MATCHING
// 0x800CB560, size 0x3C, line 110. Compiles, but does not match the original code.
void zCamMG2P::reset() {
    Sext::zMG2PCamAsset *t1 = this->mAsset;
    this->spatial.coord.cart.x = t1->pos.x;
    this->spatial.coord.cart.y = t1->pos.y;
    this->spatial.coord.cart.z = t1->pos.z;
    float t2 = t1->FOV;
    float t3 = 0.017453292f * t2;
    this->firstFrame = true;
    this->fov = t3;
}
#endif

// 0x800A3750, size 0x2D4, line 132
// TODO: void zCamMG2PWidget::Init(xBase *, xBaseAsset *)

// 0x800A3A30, size 0x160, line 148
// TODO: bool zCamMG2PWidget::Activate(int, const xCamTransitionParams *, bool)

// 0x800A3B90, size 0x178, line 163
// TODO: void zCamMG2PWidget::EventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: int viewportIndex; EventActionSwitch *params
