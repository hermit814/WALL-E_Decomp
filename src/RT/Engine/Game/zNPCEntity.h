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
// zNPCEntity::GetPosition() const: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x80106560, size 0xC, line 276
// zNPCEntity::GetOldPosition() const: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x800F7220, size 0xC, line 278
// zNPCEntity::GetVelocity() const: defined inline in walle/types.h, emitted at the end of WAD02.cpp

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

// 0x80119F40, size 0x4C, line 304
// zNPCEntity::GetDistance2(const xVec3 *): defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x800F9B70, size 0x18, line 341
// zNPCEntity::GetBoundRadiusXZ() const: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x800F51C0, size 0x4, line 484
void zNPCEntity::AllAttached() {
}

#endif

#ifdef UNIT_RTWAD03
// 0x8018D8F0, size 0x20, line 320
// zNPCEntity::SetVelocity(const xVec3 &): defined inline in walle/types.h, emitted at the end of WAD03.cpp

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
