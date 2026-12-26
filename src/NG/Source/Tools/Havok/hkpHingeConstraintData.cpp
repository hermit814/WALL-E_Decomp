#include "hk.h"

hkpHingeConstraintData::hkpHingeConstraintData() {
    m_atoms.m_transforms.m_transformA.setIdentity();
    m_atoms.m_transforms.m_transformB.setIdentity();

    m_atoms.m_2dAng.m_freeRotationAxis = 0;
}

hkpHingeConstraintData::~hkpHingeConstraintData() {}

void hkpHingeConstraintData::getConstraintInfo(ConstraintInfo &infoOut) const { getConstraintInfoUtil(m_atoms.getAtoms(), m_atoms.getSizeOfAllAtoms(), infoOut); }

hkBool hkpHingeConstraintData::isValid() const { return m_atoms.m_transforms.m_transformA.getRotation().isOrthonormal() && m_atoms.m_transforms.m_transformB.getRotation().isOrthonormal(); }

int hkpHingeConstraintData::getType() const { return CONSTRAINT_TYPE_HINGE; }

void hkpHingeConstraintData::getRuntimeInfo(hkBool wantRuntime, RuntimeInfo &infoOut) const {
    if (wantRuntime) {
        infoOut.m_numSolverResults = 5;
        infoOut.m_sizeOfExternalRuntime = sizeof(Runtime);
    } else {
        infoOut.m_numSolverResults = 0;
        infoOut.m_sizeOfExternalRuntime = 0;
    }
}
