#include "hk.h"

static void hkBridgeConstraintAtom_callData(hkpConstraintData *constraintData, const hkpConstraintQueryIn &in, hkpConstraintQueryOut &out) { constraintData->buildJacobian(in, out); }

void hkpBridgeConstraintAtom::init(hkpConstraintData *constraintData) {
    m_constraintData = constraintData;
    m_buildJacobianFunc = hkBridgeConstraintAtom_callData;
}

hkpSimpleContactConstraintAtom::hkpSimpleContactConstraintAtom(hkFinishLoadedObjectFlag flag) : hkpConstraintAtom(flag), m_info(flag) {
    m_contactPointPropertiesStriding = (unsigned char)(sizeof(hkpContactPointProperties) + (m_numUserDatasForBodyA + m_numUserDatasForBodyB) * sizeof(unsigned int));
}

void hkpMassChangerModifierConstraintAtom::collisionResponseBeginCallback(const hkContactPoint &cp, hkpSimpleConstraintInfoInitInput &inA, hkpBodyVelocity &velA, hkpSimpleConstraintInfoInitInput &inB, hkpBodyVelocity &velB) {
    float factorA = m_factorA;
    float factorB = m_factorB;
    inA.m_invMass *= m_factorA;
    inA.m_invInertia.mul(factorA);
    inB.m_invMass *= factorB;
    inB.m_invInertia.mul(factorB);
}

void hkpMassChangerModifierConstraintAtom::collisionResponseEndCallback(const hkContactPoint &cp, float impulseApplied, hkpSimpleConstraintInfoInitInput &inA, hkpBodyVelocity &velA, hkpSimpleConstraintInfoInitInput &inB, hkpBodyVelocity &velB) {}

// The velocities between the two callbacks
static hkpBodyVelocity s_bodyVelocities[2];
static hkBool s_bodyVelocitiesInitialized = false;

void hkpSoftContactModifierConstraintAtom::collisionResponseBeginCallback(const hkContactPoint &cp, hkpSimpleConstraintInfoInitInput &inA, hkpBodyVelocity &velA, hkpSimpleConstraintInfoInitInput &inB, hkpBodyVelocity &velB) {
    s_bodyVelocities[0] = velA;
    s_bodyVelocities[1] = velB;
}

void hkpSoftContactModifierConstraintAtom::collisionResponseEndCallback(const hkContactPoint &cp, float impulseApplied, hkpSimpleConstraintInfoInitInput &inA, hkpBodyVelocity &velA, hkpSimpleConstraintInfoInitInput &inB, hkpBodyVelocity &velB) {
T:    const float tau = m_tau;
    const hkpBodyVelocity &oldA = s_bodyVelocities[0];
    const hkpBodyVelocity &oldB = s_bodyVelocities[1];
    velA.m_linear.setInterpolate4(oldA.m_linear, velA.m_linear, tau);
    velA.m_angular.setInterpolate4(oldA.m_angular, velA.m_angular, tau);
    velB.m_linear.setInterpolate4(oldB.m_linear, velB.m_linear, tau);
    velB.m_angular.setInterpolate4(oldB.m_angular, velB.m_angular, tau);
}

void hkpMovingSurfaceModifierConstraintAtom::collisionResponseBeginCallback(const hkContactPoint &cp, hkpSimpleConstraintInfoInitInput &inA, hkpBodyVelocity &velA, hkpSimpleConstraintInfoInitInput &inB, hkpBodyVelocity &velB) {
    hkVector4 vel = getVelocity();
    hkVector4 n;
    n.setMul4(vel.dot3(cp.getNormal()), vel);
    vel.sub4(n);
    velB.m_linear.add4(vel);
}

void hkpMovingSurfaceModifierConstraintAtom::collisionResponseEndCallback(const hkContactPoint &cp, float impulseApplied, hkpSimpleConstraintInfoInitInput &inA, hkpBodyVelocity &velA, hkpSimpleConstraintInfoInitInput &inB, hkpBodyVelocity &velB) {
    hkVector4 vel = getVelocity();
    hkVector4 n;
    n.setMul4(vel.dot3(cp.getNormal()), vel);
    vel.sub4(n);
    velB.m_linear.sub4(vel);
}

// The constraint does nothing: what it added is taken away again
int hkpIgnoreModifierConstraintAtom::getConstraintInfo(hkpConstraintInfo &info) const {
    const hkpConstraintAtom *atom = this;
    int sizeOfAtoms = 0;
    while (atom->isModifierType()) {
        const hkpModifierConstraintAtom *modifier = static_cast<const hkpModifierConstraintAtom *>(atom);
        sizeOfAtoms = modifier->m_childSize;
        atom = modifier->m_child;
    }

    if (atom->getType() != TYPE_CONTACT && atom->getType() != TYPE_BRIDGE) {
        hkpConstraintData::ConstraintInfo childInfo;
        hkpConstraintData::getConstraintInfoUtil(atom, sizeOfAtoms, childInfo);
        info.m_numSolverElemTemps -= childInfo.m_numSolverElemTemps;
        info.m_numSolverResults -= childInfo.m_numSolverResults;
        info.m_sizeOfSchemas -= childInfo.m_sizeOfSchemas;
    }
    return 0;
}

int hkpModifierConstraintAtom::addModifierDataToConstraintInfo(hkpConstraintInfo &info) const {
    int accumulatorFlags = 0;
    switch (getType()) {
        case TYPE_MODIFIER_VISCOUS_SURFACE: accumulatorFlags |= static_cast<const hkpViscousSurfaceModifierConstraintAtom *>(this)->getConstraintInfo(info); break;
        case TYPE_MODIFIER_SOFT_CONTACT: accumulatorFlags |= static_cast<const hkpSoftContactModifierConstraintAtom *>(this)->getConstraintInfo(info); break;
        case TYPE_MODIFIER_MASS_CHANGER: accumulatorFlags |= static_cast<const hkpMassChangerModifierConstraintAtom *>(this)->getConstraintInfo(info); break;
        case TYPE_MODIFIER_MOVING_SURFACE: accumulatorFlags |= static_cast<const hkpMovingSurfaceModifierConstraintAtom *>(this)->getConstraintInfo(info); break;
        case TYPE_MODIFIER_IGNORE_CONSTRAINT: accumulatorFlags |= static_cast<const hkpIgnoreModifierConstraintAtom *>(this)->getConstraintInfo(info); break;
    }
    return accumulatorFlags;
}

int hkpModifierConstraintAtom::addAllModifierDataToConstraintInfo(hkpModifierConstraintAtom *modifiers, hkpConstraintInfo &info) {
    int accumulatorFlags = 0;
    hkpModifierConstraintAtom *modifier = modifiers;
    while (true) {
        if (!modifier->isModifierType()) break;
        accumulatorFlags |= modifier->addModifierDataToConstraintInfo(info);
        modifier = static_cast<hkpModifierConstraintAtom *>(modifier->m_child);
    }
    return accumulatorFlags;
}
