#ifdef UNIT_RTWAD02
// 0x80135300, size 0x90, line 22
// TODO: hkpCollidable::hkpCollidable(const hkpShape *, const hkTransform *, int)

// 0x80135760, size 0x19C, line 44
// TODO: hkpCollidable::~hkpCollidable()

#endif

#ifdef UNIT_RTWAD04
// 0x801EC030, size 0xC, line 86
int hkpCollidable::getType() const {
    return this->m_broadPhaseHandle.m_type;
}

#endif
