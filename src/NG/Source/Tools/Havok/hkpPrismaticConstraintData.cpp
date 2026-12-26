#include "hk.h"

hkpPrismaticConstraintData::hkpPrismaticConstraintData() {
    m_atoms.m_transforms.m_transformA.setIdentity();
    m_atoms.m_transforms.m_transformB.setIdentity();

    m_atoms.m_linLimit.m_min = -HK_REAL_MAX;
    m_atoms.m_linLimit.m_max = HK_REAL_MAX;
    m_atoms.m_linLimit.m_axisIndex = 0;

    m_atoms.m_friction.m_maxFrictionForce = 0.0f;
    m_atoms.m_friction.m_frictionAxis = 0;

    m_atoms.m_motor.m_isEnabled = false;
    m_atoms.m_motor.m_targetPosition = 0.0f;
    m_atoms.m_motor.m_motor = 0;
    m_atoms.m_motor.m_motorAxis = 0;
    m_atoms.m_motor.m_initializedOffset = HK_OFFSET_OF(Runtime, m_initialized);
    m_atoms.m_motor.m_previousTargetPositionOffset = HK_OFFSET_OF(Runtime, m_previousTargetPosition);

    m_atoms.m_ang.m_firstConstrainedAxis = 0;
    m_atoms.m_ang.m_numConstrainedAxes = 3;
    m_atoms.m_lin0.m_axisIndex = 1;
    m_atoms.m_lin1.m_axisIndex = 2;
}

hkpPrismaticConstraintData::~hkpPrismaticConstraintData() {
    if (m_atoms.m_motor.m_motor) m_atoms.m_motor.m_motor->removeReference();
}

void hkpPrismaticConstraintData::getConstraintInfo(ConstraintInfo &infoOut) const { getConstraintInfoUtil(m_atoms.getAtoms(), m_atoms.getSizeOfAllAtoms(), infoOut); }

hkBool hkpPrismaticConstraintData::isValid() const {
    return m_atoms.m_transforms.m_transformA.getRotation().isOrthonormal() && m_atoms.m_transforms.m_transformB.getRotation().isOrthonormal() && m_atoms.m_linLimit.m_min <= m_atoms.m_linLimit.m_max;
}

int hkpPrismaticConstraintData::getType() const { return CONSTRAINT_TYPE_PRISMATIC; }

void hkpPrismaticConstraintData::getRuntimeInfo(hkBool wantRuntime, RuntimeInfo &infoOut) const {
    infoOut.m_numSolverResults = SOLVER_RESULT_MAX;
    infoOut.m_sizeOfExternalRuntime = sizeof(Runtime);
}
