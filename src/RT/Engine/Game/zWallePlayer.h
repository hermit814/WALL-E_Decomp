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

#ifdef NON_MATCHING
// 0x801D9EE0, size 0x170, line 553. Compiles, but does not match the original code.
void WalleProxyStartCollector::addCdPoint(const hkpCdPoint &a0) {
    hkpCollidable *rootCollidable;
    hkpCdBody *v1 = a0.m_cdBodyB;
    while ((rootCollidable = (hkpCollidable *)v1->m_parent) != 0) {
        v1 = v1->m_parent;
    }
    hkpRigidBody *body = (hkpRigidBody *)((hkpCollidable *)v1)->m_broadPhaseHandle.m_type;
    char *v2;
    if (body == (hkpRigidBody *)1) {
        body = (hkpRigidBody *)((hkpCollidable *)v1)->m_ownerOffset;
        v2 = ((char *)v1 + (int)body);
    } else {
        v2 = 0;
    }
    if (v2) {
        int t1 = *(int *)((char *)v2 + 0xc);
        float loc_20[8];
        if ((unsigned int)*(int *)((char *)t1 + 0x8) == 0x49bd0000) {
            unsigned int v3;
            if (*(int *)((char *)*(int *)*(int *)((char *)t1 + 0x24) + 0x38) && (unsigned int)*(int *)((char *)*(int *)((char *)*(int *)*(int *)((char *)t1 + 0x24) + 0x38) + 0x8) == 0x49840000) {
                v3 = *(int *)((char *)*(int *)*(int *)((char *)t1 + 0x24) + 0x38);
            } else if (*(int *)((char *)*(int *)*(int *)((char *)t1 + 0x24) + 0x10)) {
                v3 = *(int *)((char *)*(int *)*(int *)((char *)t1 + 0x24) + 0x10);
            } else {
                v3 = 0;
            }
            if ((unsigned int)v3 != (unsigned int)this->m_player) {
                if ((unsigned int)*(int *)((char *)t1 + 0x8) == 0x49c80000) {
                    *(__vec2x32float__ *)loc_20 = a0.m_contact.m_position.m_quad.m_a;
                    *(__vec2x32float__ *)((char *)loc_20 + 0x8) = a0.m_contact.m_position.m_quad.m_b;
                    *(__vec2x32float__ *)((char *)loc_20 + 0x10) = a0.m_contact.m_separatingNormal.m_quad.m_a;
                    *(__vec2x32float__ *)((char *)loc_20 + 0x18) = a0.m_contact.m_separatingNormal.m_quad.m_b;
                    if (this->m_contactPoints.m_size == (this->m_contactPoints.m_capacityAndFlags & 0x3fffffff)) {
                        hkArrayUtil::_reserveMore(&this->m_contactPoints, 48);
                    }
                    int t2 = this->m_contactPoints.m_size;
                    this->m_contactPoints.m_size++;
                    *(int *)((char *)this->m_contactPoints.m_data + t2 * 48) = (int)v2;
                    *(__vec2x32float__ *)((char *)this->m_contactPoints.m_data + t2 * 48 + 0x10) = *(__vec2x32float__ *)loc_20;
                    *(__vec2x32float__ *)((char *)this->m_contactPoints.m_data + t2 * 48 + 0x18) = *(__vec2x32float__ *)((char *)loc_20 + 0x8);
                    *(__vec2x32float__ *)((char *)this->m_contactPoints.m_data + t2 * 48 + 0x20) = *(__vec2x32float__ *)((char *)loc_20 + 0x10);
                    *(__vec2x32float__ *)((char *)this->m_contactPoints.m_data + t2 * 48 + 0x28) = *(__vec2x32float__ *)((char *)loc_20 + 0x18);
                    return;
                }
                this->TriggerIdentifyingPointCollector::addCdPoint(a0);
            }
        } else {
            if ((unsigned int)*(int *)((char *)t1 + 0x8) == 0x49c80000) {
                *(__vec2x32float__ *)loc_20 = a0.m_contact.m_position.m_quad.m_a;
                *(__vec2x32float__ *)((char *)loc_20 + 0x8) = a0.m_contact.m_position.m_quad.m_b;
                *(__vec2x32float__ *)((char *)loc_20 + 0x10) = a0.m_contact.m_separatingNormal.m_quad.m_a;
                *(__vec2x32float__ *)((char *)loc_20 + 0x18) = a0.m_contact.m_separatingNormal.m_quad.m_b;
                int t3 = this->m_contactPoints.m_size;
                if (t3 == (this->m_contactPoints.m_capacityAndFlags & 0x3fffffff)) {
                    hkArrayUtil::_reserveMore(&this->m_contactPoints, 48);
                }
                int t4 = this->m_contactPoints.m_size;
                this->m_contactPoints.m_size++;
                *(int *)((char *)this->m_contactPoints.m_data + t4 * 48) = (int)v2;
                *(__vec2x32float__ *)((char *)this->m_contactPoints.m_data + t4 * 48 + 0x10) = *(__vec2x32float__ *)loc_20;
                *(__vec2x32float__ *)((char *)this->m_contactPoints.m_data + t4 * 48 + 0x18) = *(__vec2x32float__ *)((char *)loc_20 + 0x8);
                *(__vec2x32float__ *)((char *)this->m_contactPoints.m_data + t4 * 48 + 0x20) = *(__vec2x32float__ *)((char *)loc_20 + 0x10);
                *(__vec2x32float__ *)((char *)this->m_contactPoints.m_data + t4 * 48 + 0x28) = *(__vec2x32float__ *)((char *)loc_20 + 0x18);
                return;
            }
            this->TriggerIdentifyingPointCollector::addCdPoint(a0);
        }
    } else {
        this->TriggerIdentifyingPointCollector::addCdPoint(a0);
    }
}
#endif

// 0x80198110, size 0x528, line 573
// TODO: void WalleProxyStartCollector::applyForces(float)
//   locals: hkpCharacterObjectInteractionEvent input; int c; hkpCharacterObjectInteractionResult output; float deltaVeloci
//           ty; hkVector4 pointVel; float maxPushImpulse; hkVector4 rc; hkVector4 jacAng; hkVector4 r; hkMatrix3 inertiaIn
//           v; float relVel; hkVector4 charVelDown

#endif
