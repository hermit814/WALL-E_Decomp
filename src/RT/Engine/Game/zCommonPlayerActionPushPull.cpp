// 0x800B4DA0, size 0x170, line 57
// TODO: void zCommonPlayerActionPushPull::AddStates(xAnimTable *)

// 0x800B4F10, size 0xD8, line 66
// TODO: void zCommonPlayerActionPushPull::AddActionTransitions(xAnimTable *)

// 0x800B4FF0, size 0x27C, line 71
// TODO: void zCommonPlayerActionPushPull::AddInternalTransitions(xAnimTable *)

// 0x800B5410, size 0x50, line 123
// TODO: void zCommonPlayerActionPushPull::AddStandardTransitionsFrom(xAnimTable *, const char *)

// 0x800B5460, size 0x70, line 128
// TODO: void zCommonPlayerActionPushPull::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x800B5570, size 0x10, line 133
void zCommonPlayerActionPushPull::Reset() {
    this->object = 0;
    this->nextObject = 0;
}

// 0x800B5580, size 0x23C, line 139
// TODO: unsigned char zCommonPlayerActionPushPull::GetDesiredState()
//   locals: xVec2 controlStick; xVec3 stickDir

// 0x800B57C0, size 0x64, line 180
void zCommonPlayerActionPushPull::Timestep(float a0) {
    unsigned int t1 = this->GetID();
    zPlayerActionManager *t2 = this->manager;
    unsigned int t3 = t2->GetCurrentActionID();
    if (t3 != t1) {
        this->object = this->nextObject;
        this->nextObject = 0;
    }
}

// 0x800B5840, size 0x508, line 189
// TODO: void zCommonPlayerActionPushPull::Move(xScene *, float, xEntFrame *)
//   locals: float gridCellSize; bool toIdle; float translation; unsigned int animFlags; bool moved; bool moveable; int new
//           Cell; float oldSpeed; unsigned char desiredState; float toCell; float cellPos; float pos; xVec3 *objectPos; fl
//           oat actualTranslation

// 0x800B5D50, size 0x588, line 322
// TODO: void zCommonPlayerActionPushPull::Begin()
//   locals: int side; float distance; xBound *bound; xVec3 *playerPos; xPlane plane; xVec3 upper; xVec3 lower; float tempD
//           ist; xVec3 norm; float timeScale

// 0x800B62E0, size 0x1C, line 421
// TODO: void zCommonPlayerActionPushPull::End()

// 0x800B6300, size 0x24, line 427
// TODO: void zCommonPlayerActionPushPull::NotifyCollision(const xVec3 &, const SphereCollisionResults &)
