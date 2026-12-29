#include "hk.h"

hkpConstraintInstance::hkpConstraintInstance(hkpEntity *entityA, hkpEntity *entityB, hkpConstraintData *data, ConstraintPriority priority)
    : m_owner(0), m_data(data), m_priority(priority), m_wantRuntime(false), m_name(0), m_userData(0), m_internal(0) {
    m_entities[0] = entityA;
    m_entities[1] = entityB;
    m_constraintModifiers = 0;

    m_entities[0]->addReferenceAsCriticalOperation();
    if (m_entities[1]) m_entities[1]->addReferenceAsCriticalOperation();
    m_data->addReference();
}

hkpConstraintInstance::hkpConstraintInstance(ConstraintPriority priority)
    : m_owner(0), m_constraintModifiers(0), m_priority(priority), m_wantRuntime(false), m_name(0), m_userData(0), m_internal(0) {}

void hkpConstraintInstance::setPriority(ConstraintPriority priority) {
    m_priority = priority;
    if (m_internal) m_internal->m_priority = priority;
}

hkpSimulationIsland *hkpConstraintInstance::getSimulationIsland() {
    if (!m_entities[0]->isFixed()) return m_entities[0]->getSimulationIsland();
    return m_entities[1]->getSimulationIsland();
}

void hkpConstraintInstance::entityAddedCallback(hkpEntity *entity) {}

void hkpConstraintInstance::entityDeletedCallback(hkpEntity *entity) {}

void hkpConstraintInstance::entityRemovedCallback(hkpEntity *entity) {
    if (m_owner) hkpWorldOperationUtil::removeConstraintImmediately(entity->getWorld(), this, hkpWorldOperationUtil::DO_NOT_FIRE_CALLBACKS);
}

hkpConstraintInstance *hkpConstraintInstance::clone(hkpEntity *entityA, hkpEntity *entityB, CloningMode mode) const {
    hkpConstraintInstance *clone;
    if (mode == CLONE_SHALLOW_IF_NOT_CONSTRAINED_TO_WORLD) {
        clone = new hkpConstraintInstance(entityA, entityB, m_data, m_priority);
    } else {
        hkpConstraintData *data = hkpConstraintDataCloningUtil::cloneIfCanHaveMotors(m_data);
        if (!data) {
            data = m_data;
            data->addReference();
        }
        clone = new hkpConstraintInstance(entityA, entityB, data, m_priority);
        data->removeReference();
    }
    return clone;
}

hkpConstraintInstance::ConstraintType hkpConstraintInstance::getType() const { return TYPE_NORMAL; }

hkpConstraintInstance::~hkpConstraintInstance() {
    if (m_entities[0]) m_entities[0]->removeReference();
    if (m_entities[1]) m_entities[1]->removeReference();

    if (m_constraintModifiers) {
        hkpModifierConstraintAtom *atom = m_constraintModifiers;
        while (true) {
            if (!atom->isModifierType()) break;
            hkpModifierConstraintAtom *prev = atom;
            atom = static_cast<hkpModifierConstraintAtom *>(atom->m_child);
            hkThreadMemory::getInstance().deallocateChunk(prev, prev->m_modifierAtomSize, HK_MEMORY_CLASS_CONSTRAINT);
        }
    }

    if (m_data) m_data->removeReference();
}

void hkpConstraintInstance::pointNullsToFixedRigidBody() {
    for (int i = 0; i < 2; i++) {
        if (!m_entities[i]) {
            hkpEntity *other = getOtherEntity(m_entities[i]);
            if (other && other->getWorld()) {
                m_entities[i] = other->getWorld()->getFixedRigidBody();
                m_entities[i]->addReference();
            }
        }
    }
}

void hkpConstraintInstance::setFixedRigidBodyPointersToZero(hkpWorld *world) {
    for (int i = 0; i < 2; i++) {
        if (m_entities[i] == world->getFixedRigidBody()) {
            m_entities[i]->removeReference();
            m_entities[i] = 0;
        }
    }
}
