#include "hk.h"

hkpLimitedHingeConstraintData::hkpLimitedHingeConstraintData() {
    m_atoms.m_transforms.m_transformA.setIdentity();
    m_atoms.m_transforms.m_transformB.setIdentity();

    m_atoms.m_2dAng.m_freeRotationAxis = 0;

    m_atoms.m_angLimit.m_limitAxis = 0;
    m_atoms.m_angLimit.m_minAngle = -HK_REAL_PI;
    m_atoms.m_angLimit.m_maxAngle = HK_REAL_PI;
    m_atoms.m_angLimit.m_angularLimitsTauFactor = 1.0f;

    m_atoms.m_angFriction.m_firstFrictionAxis = 0;
    m_atoms.m_angFriction.m_numFrictionAxes = 1;
    m_atoms.m_angFriction.m_maxFrictionTorque = 0.0f;

    m_atoms.m_angMotor.m_initializedOffset = HK_OFFSET_OF(Runtime, m_initialized);
    m_atoms.m_angMotor.m_previousTargetAngleOffset = HK_OFFSET_OF(Runtime, m_previousTargetAngle);
    m_atoms.m_angMotor.m_correspondingAngLimitSolverResultOffset = HK_OFFSET_OF(Runtime, m_solverResults[SOLVER_RESULT_LIMIT]);
    m_atoms.m_angMotor.m_isEnabled = false;
    m_atoms.m_angMotor.m_targetAngle = 0.0f;
    m_atoms.m_angMotor.m_motor = 0;
    m_atoms.m_angMotor.m_motorAxis = 0;
}

hkpLimitedHingeConstraintData::~hkpLimitedHingeConstraintData() {
    if (m_atoms.m_angMotor.m_motor) m_atoms.m_angMotor.m_motor->removeReference();
}

void hkpLimitedHingeConstraintData::getConstraintInfo(ConstraintInfo &infoOut) const { getConstraintInfoUtil(m_atoms.getAtoms(), m_atoms.getSizeOfAllAtoms(), infoOut); }

hkBool hkpLimitedHingeConstraintData::isValid() const {
    return m_atoms.m_transforms.m_transformA.getRotation().isOrthonormal() && m_atoms.m_transforms.m_transformB.getRotation().isOrthonormal() && (!m_atoms.m_angMotor.m_isEnabled || m_atoms.m_angLimit.m_isEnabled);
}

int hkpLimitedHingeConstraintData::getType() const { return CONSTRAINT_TYPE_LIMITEDHINGE; }

void hkpLimitedHingeConstraintData::getRuntimeInfo(hkBool wantRuntime, RuntimeInfo &infoOut) const {
    infoOut.m_numSolverResults = SOLVER_RESULT_MAX;
    infoOut.m_sizeOfExternalRuntime = sizeof(Runtime);
}
