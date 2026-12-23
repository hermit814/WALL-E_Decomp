#ifdef NON_MATCHING
// 0x8029A338, size 0x188, line 9. Compiles, but does not match the original code.
bool HavokConstraint::CreateHinge(hkpRigidBody *rbA, hkpRigidBody *rbB, Math::Vector &a2, Math::Vector &a3) {
    hkVector4 havokPivot;
    havokPivot.m_quad.m_a = ps_merge00(a2.data.x, a2.data.y);
    havokPivot.m_quad.m_b = ps_merge00(a2.data.z, 0.0f);
    hkVector4 havokAxis;
    havokAxis.m_quad.m_a = ps_merge00(a3.data.x, a3.data.y);
    havokAxis.m_quad.m_b = ps_merge00(a3.data.z, 0.0f);
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    int t2 = t1->allocateChunk(176, (HK_MEMORY_CLASS)44);
    *(unsigned short *)((char *)t2 + 0x4) = 176;
    hkpHingeConstraintData *hingeConstraint = (hkpHingeConstraintData *)t2;
    if (t2) {
        hingeConstraint = (hkpHingeConstraintData *)__ct__22hkpHingeConstraintDataFv((void *)t2);
    }
    this->constraintData = hingeConstraint;
    hingeConstraint->setInWorldSpace(*(const hkTransform *)&rbA->m_motion.m_motionState, *(const hkTransform *)&rbB->m_motion.m_motionState, havokPivot, havokAxis);
    hkpWorld *t3 = ghkSimWorld;
    int t4 = t3->createAndAddConstraintInstance(rbA, rbB, hingeConstraint);
    this->constraintInstance = (hkpConstraintInstance *)t4;
    if (*(unsigned short *)((char *)t4 + 0x4)) {
        short t5 = *(short *)((char *)t4 + 0x6);
        *(unsigned short *)((char *)t4 + 0x6) = t5 - 1;
        if (!(short)(t5 - 1) && t4) {
            ((VObj_0_0_E8EA *)t4)->f0(1);
        }
    }
    if (hingeConstraint->m_memSizeAndFlags) {
        hingeConstraint->m_referenceCount--;
        if (!hingeConstraint->m_referenceCount && hingeConstraint) {
            ((VObj_0_0_E8EA *)hingeConstraint)->f0(1);
        }
    }
    return true;
}
#endif
