#ifdef NON_MATCHING
// 0x8018D830, size 0xC0, line 23. Compiles, but does not match the original code.
hkpCharacterProxyCinfo::hkpCharacterProxyCinfo() {
    this->m_position.m_quad.m_a = ps_merge00(0.0f, 0.0f);
    this->m_position.m_quad.m_b = ps_merge00(0.0f, 0.0f);
    this->m_velocity.m_quad.m_a = ps_merge00(0.0f, 0.0f);
    this->m_velocity.m_quad.m_b = ps_merge00(0.0f, 0.0f);
    this->m_dynamicFriction = 1.0f;
    this->m_staticFriction = 0.0f;
    this->m_keepContactTolerance = 0.1f;
    this->m_up.m_quad.m_a = ps_merge00(0.0f, 1.0f);
    this->m_up.m_quad.m_b = ps_merge00(0.0f, 0.0f);
    this->m_extraUpStaticFriction = 0.0f;
    this->m_extraDownStaticFriction = 0.0f;
    this->m_shapePhantom = 0;
    this->m_keepDistance = 0.05f;
    this->m_contactAngleSensitivity = 10.0f;
    this->m_userPlanes = 4;
    this->m_maxCharacterSpeedForSolver = 10.0f;
    this->m_characterStrength = 3.40282e+38f;
    this->m_characterMass = 0.0f;
    this->m_maxSlope = 1.5707964f;
    this->m_penetrationRecoverySpeed = 1.0f;
    this->m_maxCastIterations = 10;
    this->m_refreshManifoldInCheckSupport = false;
}
#endif
