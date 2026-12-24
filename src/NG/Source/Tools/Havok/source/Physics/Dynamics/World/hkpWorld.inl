#ifdef UNIT_RTWAD02
// 0x801356F0, size 0x8, line 24
// hkpWorld::getCollisionInput(): defined inline in a header, emitted at the end of WAD02.cpp

#endif

#ifdef UNIT_NGWAD02
// 0x80293204, size 0x8, line 50
hkVector4 *hkpWorld::getGravity() const {
    return (hkVector4 *)&this->m_gravity;
}

#endif
