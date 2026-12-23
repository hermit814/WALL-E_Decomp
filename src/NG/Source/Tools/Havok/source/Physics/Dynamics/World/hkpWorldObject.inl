#ifdef UNIT_RTWAD00
// 0x800067F0, size 0x8, line 36
hkpCollidable *hkpWorldObject::getCollidable() const {
    return (hkpCollidable *)&this->m_collidable;
}

// 0x80008240, size 0x40, line 113
// hkpWorldObject::hasProperty(unsigned int) const: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800073C0, size 0x8, line 137
unsigned long hkpWorldObject::getUserData() const {
    return this->m_userData;
}

#endif

#ifdef UNIT_RTWAD03
// 0x8018AA50, size 0x8, line 10
hkpWorld *hkpWorldObject::getWorld() const {
    return this->m_world;
}

// 0x80186030, size 0x6C, line 95
// TODO: hkpPropertyValue hkpWorldObject::getProperty(unsigned int) const
//   locals: hkpPropertyValue returnValue; int i

// 0x801665B0, size 0x8, line 142
void hkpWorldObject::setUserData(unsigned long a0) {
    this->m_userData = a0;
}

#endif
