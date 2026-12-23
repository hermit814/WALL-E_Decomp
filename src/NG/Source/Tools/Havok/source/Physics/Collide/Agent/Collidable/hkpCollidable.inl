#ifdef UNIT_RTWAD02
#ifdef NON_MATCHING
// 0x80135300, size 0x90, line 22. Compiles, but does not match the original code.
hkpCollidable::hkpCollidable(const hkpShape *a0, const hkTransform *a1, int a2) {
    this->m_shape = (hkpShape *)a0;
    this->m_motion = (void *)a1;
    this->m_parent = 0;
    this->m_shapeKey = -1;
    this->m_ownerOffset = 0;
    this->m_broadPhaseHandle.m_id = 0;
    this->m_broadPhaseHandle.m_type = a2;
    this->m_broadPhaseHandle.m_collisionFilterInfo = 0;
    this->m_broadPhaseHandle.m_objectQualityType = 0;
    this->m_broadPhaseHandle.m_ownerOffset = 127;
    this->m_allowedPenetrationDepth = -1.0f;
    this->m_broadPhaseHandle.m_ownerOffset = (int)this - (int)&this->m_broadPhaseHandle;
    this->m_forceCollideOntoPpu = 0;
    this->m_shapeSizeOnSpu = 0;
}
#endif

// 0x80135760, size 0x19C, line 44
// hkpCollidable::~hkpCollidable(): defined inline in walle/types.h, emitted at the end of WAD02.cpp

#endif

#ifdef UNIT_RTWAD04
// 0x801EC030, size 0xC, line 86
int hkpCollidable::getType() const {
    return this->m_broadPhaseHandle.m_type;
}

#endif
