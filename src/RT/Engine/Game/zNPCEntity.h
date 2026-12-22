#ifdef UNIT_RTWAD02
// 0x800F1F80, size 0x8, line 220
zNPCBase *zNPCCollisionListener::NPCBase() {
    return this->npc;
}

// 0x801507E0, size 0x4, line 222
void zNPCCollisionListener::contactPointAddedCallback(const hkpRootCdPoint &a0) {
}

// 0x801507D0, size 0x4, line 223
void zNPCCollisionListener::contactPointRemovedCallback(const hkpRootCdPoint &a0) {
}

// 0x801507C0, size 0x4, line 224
void zNPCCollisionListener::characterInteractionCallback(hkpCharacterProxy *a0, hkpCharacterProxy *a1, const hkContactPoint &a2) {
}

// 0x801507B0, size 0x4, line 225
void zNPCCollisionListener::objectInteractionCallback(hkpCharacterProxy *a0, const hkpCharacterObjectInteractionEvent &a1, hkpCharacterObjectInteractionResult &a2) {
}

// 0x801508A0, size 0x4, line 226
void zNPCCollisionListener::processConstraintsCallback(const hkArray<hkpRootCdPoint> &a0, hkpSimplexSolverInput &a1) {
}

// 0x80152500, size 0x8, line 268
bool zNPCEntity::HasOwnEntDrive() const {
    return true;
}

// 0x800F3F90, size 0xC, line 274
xVec3 *zNPCEntity::GetPosition() const {
    return &this->frame->mat.pos;
}

// 0x80106560, size 0xC, line 276
xVec3 *zNPCEntity::GetOldPosition() const {
    return &this->frame->oldmat.pos;
}

// 0x800F7220, size 0xC, line 278
xVec3 *zNPCEntity::GetVelocity() const {
    return &this->frame->vel;
}

// 0x800F5C30, size 0x8, line 296
xMat4x3 *zNPCEntity::GetFrameMat() {
    return (xMat4x3 *)this->frame;
}

// 0x800F9380, size 0x8, line 298
xMat4x3 *zNPCEntity::GetMat() {
    return (xMat4x3 *)this->frame;
}

// 0x801089E0, size 0xC, line 299
xVec3 *zNPCEntity::GetDPos() {
    return &this->frame->dpos;
}

#ifdef NON_MATCHING
// 0x80119F40, size 0x4C, line 304. Compiles, but does not match the original code.
float zNPCEntity::GetDistance2(const xVec3 *a0) {
    float t1 = this->frame->mat.pos.y - a0->y;
    float t2 = this->frame->mat.pos.x - a0->x;
    float t3 = this->frame->mat.pos.z - a0->z;
    return t3 * t3 + (t2 * t2 + t1 * t1);
}
#endif

// 0x800F9B70, size 0x18, line 341
float zNPCEntity::GetBoundRadiusXZ() const {
    if (this->npcBound.extent.x > this->npcBound.extent.z) {
        return this->npcBound.extent.x;
    }
    return this->npcBound.extent.z;
}

// 0x800F51C0, size 0x4, line 484
void zNPCEntity::AllAttached() {
}

#endif

#ifdef UNIT_RTWAD03
// 0x8018D8F0, size 0x20, line 320
void zNPCEntity::SetVelocity(const xVec3 &a0) {
    xEntFrame *t1 = this->frame;
    t1->vel.x = a0.x;
    t1->vel.y = a0.y;
    t1->vel.z = a0.z;
}

// 0x8018D820, size 0x8, line 442
hkpCharacterProxy *zNPCEntity::GetCharacterProxy() {
    return this->pCharacterProxy;
}

#endif

#ifdef UNIT_RTWAD04
// 0x801EE4F0, size 0x8, line 440
hkpShapePhantom *zNPCEntity::GetPhantomObject() {
    return this->pPhantomObject;
}

#endif
