// 0x80037B50, size 0x28, line 9
// TODO: int hkpProcessCollisionData::getNumContactPoints() const

// 0x80037920, size 0x8, line 14
hkpProcessCdPoint *hkpProcessCollisionData::getFirstContactPoint() {
    return this->m_contactPoints;
}

// 0x80037A00, size 0x10, line 24
hkpProcessCdPoint *hkpProcessCollisionData::getContactPoint(int a0) {
    return (hkpProcessCdPoint *)(((char *)this + a0 * 48) + 16);
}
