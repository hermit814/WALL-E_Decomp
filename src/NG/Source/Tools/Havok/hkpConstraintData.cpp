#include "hk.h"

// Constraints without a runtime do not need this
void hkpConstraintData::addInstance(hkpConstraintInstance *constraint, void *runtime, int sizeOfRuntime) const {
    if (runtime) hkString::memSet(runtime, 0, sizeOfRuntime);
}

// The results of the solver are at the start of the runtime
hkpSolverResults *hkpConstraintData::getSolverResults(void *runtime) { return reinterpret_cast<hkpSolverResults *>(runtime); }

inline void hkpSimpleContactConstraintAtom::addToConstraintInfo(hkpConstraintInfo &info) const {
    int numContactPoints = m_numContactPoints;
    int numPairs = numContactPoints >> 1;
    int numSingle = numContactPoints & 1;
    info.add(numPairs * 112 + numSingle * 48 + 128, numContactPoints + 2, numContactPoints + 3);
    info.m_maxSizeOfSchema = info.m_sizeOfSchemas + 32;
    // friction against rolling
    if (numContactPoints >= 2) info.add(32, 1, 1);
}

#define HK_ATOM_CASE(TYPE, CLASS) \
    case hkpConstraintAtom::TYPE: { \
        const CLASS *atom = static_cast<const CLASS *>(currentAtom); \
        atom->addToConstraintInfo(infoOut); \
        currentAtom = atom->next(); \
        break; \
    }

void hkpConstraintData::getConstraintInfoUtil(const hkpConstraintAtom *atoms, int sizeOfAllAtoms, ConstraintInfo &infoOut) {
    infoOut.m_atoms = const_cast<hkpConstraintAtom *>(atoms);
    infoOut.m_sizeOfAllAtoms = sizeOfAllAtoms;
    infoOut.clear();
    infoOut.addHeader();

    if (atoms->m_type == hkpConstraintAtom::TYPE_CONTACT) {
        static_cast<const hkpSimpleContactConstraintAtom *>(atoms)->addToConstraintInfo(infoOut);
        return;
    }

    const hkpConstraintAtom *currentAtom = atoms;
    const hkpConstraintAtom *atomsEnd = hkAddByteOffsetConst(atoms, sizeOfAllAtoms);
    while (currentAtom < atomsEnd) {
    begin:
        switch (currentAtom->getType()) {
            // only fills the space up to the next aligned atom
            case hkpConstraintAtom::TYPE_INVALID: currentAtom = reinterpret_cast<const hkpConstraintAtom *>(HK_NEXT_MULTIPLE_OF(16, reinterpret_cast<unsigned long>(currentAtom))); goto begin;
            HK_ATOM_CASE(TYPE_BALL_SOCKET, hkpBallSocketConstraintAtom)
            HK_ATOM_CASE(TYPE_STIFF_SPRING, hkpStiffSpringConstraintAtom)
            HK_ATOM_CASE(TYPE_LIN, hkpLinConstraintAtom)
            HK_ATOM_CASE(TYPE_LIN_SOFT, hkpLinSoftConstraintAtom)
            HK_ATOM_CASE(TYPE_LIN_LIMIT, hkpLinLimitConstraintAtom)
            HK_ATOM_CASE(TYPE_LIN_FRICTION, hkpLinFrictionConstraintAtom)
            HK_ATOM_CASE(TYPE_LIN_MOTOR, hkpLinMotorConstraintAtom)
            HK_ATOM_CASE(TYPE_2D_ANG, hkp2dAngConstraintAtom)
            HK_ATOM_CASE(TYPE_ANG, hkpAngConstraintAtom)
            HK_ATOM_CASE(TYPE_ANG_LIMIT, hkpAngLimitConstraintAtom)
            HK_ATOM_CASE(TYPE_CONE_LIMIT, hkpConeLimitConstraintAtom)
            HK_ATOM_CASE(TYPE_TWIST_LIMIT, hkpTwistLimitConstraintAtom)
            HK_ATOM_CASE(TYPE_ANG_FRICTION, hkpAngFrictionConstraintAtom)
            HK_ATOM_CASE(TYPE_ANG_MOTOR, hkpAngMotorConstraintAtom)
            HK_ATOM_CASE(TYPE_RAGDOLL_MOTOR, hkpRagdollMotorConstraintAtom)
            HK_ATOM_CASE(TYPE_PULLEY, hkpPulleyConstraintAtom)
            case hkpConstraintAtom::TYPE_SET_LOCAL_TRANSFORMS: currentAtom = static_cast<const hkpSetLocalTransformsConstraintAtom *>(currentAtom)->next(); break;
            case hkpConstraintAtom::TYPE_SET_LOCAL_ROTATIONS: currentAtom = static_cast<const hkpSetLocalRotationsConstraintAtom *>(currentAtom)->next(); break;
            case hkpConstraintAtom::TYPE_SET_LOCAL_TRANSLATIONS: currentAtom = static_cast<const hkpSetLocalTranslationsConstraintAtom *>(currentAtom)->next(); break;
            // these stand alone
            case hkpConstraintAtom::TYPE_BRIDGE:
            case hkpConstraintAtom::TYPE_MODIFIER_SOFT_CONTACT:
            case hkpConstraintAtom::TYPE_MODIFIER_MASS_CHANGER:
            case hkpConstraintAtom::TYPE_MODIFIER_VISCOUS_SURFACE:
            case hkpConstraintAtom::TYPE_MODIFIER_MOVING_SURFACE:
            case hkpConstraintAtom::TYPE_MODIFIER_IGNORE_CONSTRAINT: currentAtom = atomsEnd; break;
            default: break;
        }
    }
}
