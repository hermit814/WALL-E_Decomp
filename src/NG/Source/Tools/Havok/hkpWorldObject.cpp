#include "hk.h"

hkpWorldObject::hkpWorldObject(hkFinishLoadedObjectFlag flag) : hkReferencedObject(flag), m_collidable(flag), m_properties(flag) {
    if (flag.m_finishing) m_collidable.setOwner(this);
}

hkpWorldObject::hkpWorldObject(const hkpShape *shape, BroadPhaseType type) : m_world(0), m_userData(0), m_collidable(shape, 0, type), m_name(0) {
    m_collidable.setOwner(this);
    if (shape) shape->addReference();
}

hkWorldOperation::Result hkpWorldObject::setShape(const hkpShape *shape) { return hkWorldOperation::DONE; }

void hkpWorldObject::addProperty(unsigned int key, hkpPropertyValue value) {
    for (int i = 0; i < m_properties.getSize(); i++) {
        if (m_properties[i].m_key == key) return;
    }

    hkpProperty &prop = m_properties.expandOne();
    prop.m_value = value;
    prop.m_key = key;
}

hkpPropertyValue hkpWorldObject::removeProperty(unsigned int key) {
    for (int i = 0; i < m_properties.getSize(); i++) {
        if (m_properties[i].m_key == key) {
            hkpProperty propertyFound = m_properties[i];
            m_properties.removeAtAndCopy(i);
            return propertyFound.m_value;
        }
    }

    hkpPropertyValue returnValue;
    returnValue.m_data = 0;
    return returnValue;
}

void hkpWorldObject::editProperty(unsigned int key, hkpPropertyValue value) {
    for (int i = 0; i < m_properties.getSize(); i++) {
        if (m_properties[i].m_key == key) {
            m_properties[i].m_value = value;
            return;
        }
    }
}

void hkpWorldObject::calcStatistics(hkStatisticsCollector *collector) const {
    collector->addChildObject("Shape", hkStatisticsCollector::MEMORY_SHARED, m_collidable.getShape());
    collector->addArray("CollAgtPtr", hkStatisticsCollector::MEMORY_RUNTIME, m_collidable.m_collisionEntries);
    collector->addArray("Properties", hkStatisticsCollector::MEMORY_ENGINE, m_properties);
    if (m_collidable.m_boundingVolumeData.m_childShapeAabbs) {
        collector->addChunk("ChildShapeAabbs", hkStatisticsCollector::MEMORY_RUNTIME, m_collidable.m_boundingVolumeData.m_childShapeAabbs,
                            m_collidable.m_boundingVolumeData.m_numChildShapeAabbs * sizeof(hkAabbUint32));
    }
}

void hkpWorldObject::addReference() { hkReferencedObject::addReference(); }

void hkpWorldObject::removeReference() { hkReferencedObject::removeReference(); }

void hkpWorldObject::addReferenceAsCriticalOperation() {
    if (m_world && m_world->areCriticalOperationsLocked()) {
        hkWorldOperation::AddReference op;
        op.m_worldObject = this;
        m_world->queueOperation(op);
        return;
    }
    hkReferencedObject::addReference();
}
