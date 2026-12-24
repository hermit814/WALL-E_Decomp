#ifdef NON_MATCHING
// 0x8029A338, size 0x188, line 9. Compiles, but does not match the original code.
bool HavokConstraint::CreateHinge(hkpRigidBody *rbA, hkpRigidBody *rbB, Math::Vector &a2, Math::Vector &a3) {
    float t1 = a2.data.z;
    hkVector4 havokPivot;
    havokPivot.m_quad.m_a = ps_merge00(a2.data.x, a2.data.y);
    havokPivot.m_quad.m_b = ps_merge00(t1, 0.0f);
    float t2 = a3.data.z;
    hkVector4 havokAxis;
    havokAxis.m_quad.m_a = ps_merge00(a3.data.x, a3.data.y);
    havokAxis.m_quad.m_b = ps_merge00(t2, 0.0f);
    hkThreadMemory *t3 = hkThreadMemory__s_threadMemoryInstance;
    int t4 = t3->allocateChunk(176, (HK_MEMORY_CLASS)44);
    *(unsigned short *)((char *)t4 + 0x4) = 176;
    hkpHingeConstraintData *hingeConstraint = (hkpHingeConstraintData *)t4;
    if (t4) {
        hingeConstraint = (hkpHingeConstraintData *)__ct__22hkpHingeConstraintDataFv((void *)t4);
    }
    this->constraintData = hingeConstraint;
    hingeConstraint->setInWorldSpace(*(const hkTransform *)&rbA->m_motion.m_motionState, *(const hkTransform *)&rbB->m_motion.m_motionState, havokPivot, havokAxis);
    hkpWorld *t5 = ghkSimWorld;
    int t6 = t5->createAndAddConstraintInstance(rbA, rbB, hingeConstraint);
    this->constraintInstance = (hkpConstraintInstance *)t6;
    if (*(unsigned short *)((char *)t6 + 0x4)) {
        short t7 = *(short *)((char *)t6 + 0x6);
        *(unsigned short *)((char *)t6 + 0x6) = t7 - 1;
        if (!(short)(t7 - 1) && t6) {
            ((VObj_0_0_E8EA *)t6)->f0(1);
        }
    }
    if (hingeConstraint->m_memSizeAndFlags) {
        hingeConstraint->m_referenceCount--;
        if (!hingeConstraint->m_referenceCount && hingeConstraint) {
            delete hingeConstraint;
        }
    }
    return true;
}
#endif
