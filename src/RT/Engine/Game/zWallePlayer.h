#ifdef UNIT_RTWAD02
// 0x801087F0, size 0x8, line 135
bool zWallePlayer::IsEveContext() {
    return this->gEveHasTarget;
}

#endif

#ifdef UNIT_RTWAD03
// 0x801940E0, size 0x8, line 144
zNPCBase *zWallePlayer::GetSlaveNPC() {
    return this->eve;
}

// 0x80196740, size 0x8, line 147
bool zWallePlayer::InStorkJump() {
    return this->inStorkJump;
}

// 0x801DA060, size 0x8, line 303
xMat4x3 *zWallePlayer::GetMat() {
    return (xMat4x3 *)this->frame;
}

// 0x801DA050, size 0x8, line 304
xVec3 *zWallePlayer::GetDPos() {
    return &this->dpos;
}

// 0x801980B0, size 0x60, line 552
WalleProxyStartCollector::WalleProxyStartCollector(zPlayer *player) {
    this->m_player = player;
    this->m_contactPoints.m_data = 0;
    this->m_contactPoints.m_size = 0;
    this->m_contactPoints.m_capacityAndFlags = 0x80000000;
}

// 0x801D9EE0, size 0x170, line 553
// TODO: void WalleProxyStartCollector::addCdPoint(const hkpCdPoint &)
//   locals: hkpCollidable *rootCollidable; hkpRigidBody *body; xBase *bodyOwner

// 0x80198110, size 0x528, line 573
// TODO: void WalleProxyStartCollector::applyForces(float)
//   locals: hkpCharacterObjectInteractionEvent input; int c; hkpCharacterObjectInteractionResult output; float deltaVeloci
//           ty; hkVector4 pointVel; float maxPushImpulse; hkVector4 rc; hkVector4 jacAng; hkVector4 r; hkMatrix3 inertiaIn
//           v; float relVel; hkVector4 charVelDown

#endif
