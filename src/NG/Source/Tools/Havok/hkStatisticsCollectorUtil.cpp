#include "hk.h"

hkStatisticsCollectorClassListener *hkStatisticsCollectorUtil::_ensureListener(hkStatisticsCollectorClassListener *listener) {
    if (listener) return listener;
    return &hkSingleton<hkStatisticsCollectorClassListener>::getInstance();
}

const hkClass *hkStatisticsCollectorUtil::_getClass(void *obj) { return hkSingleton<hkVtableClassRegistry>::getInstance().getClassFromVirtualInstance(obj); }

void hkStatisticsCollectorUtil::_addCstring(const hkClassMember &member, char *data, hkStatisticsCollector::StatisticClass statClass, hkStatisticsCollector *collector) {
    if (data) {
        int size = hkString::strLen(data) + 1;
        int allocated = hkMemory::getInstance().getAllocatedSize(size);
        collector->addChunk(member.getName(), statClass, data, size, allocated);
    }
}

void hkStatisticsCollectorUtil::_addChildObject(const char *name, void *data, const hkClass &cls, hkStatisticsCollector *collector, hkStatisticsCollectorClassListener *listener) {
    if (!data) return;

    hkStatisticsCollector::StatisticClass statClass = listener->getStatisticClass(cls);
    if (cls.hasVtable()) {
        collector->addChildObject(name, statClass, reinterpret_cast<const hkReferencedObject *>(data));
        return;
    }

    int size = cls.getObjectSize();
    int allocated = hkMemory::getInstance().getAllocatedSize(size);
    collector->addChunk(name ? name : cls.getName(), statClass, data, size, allocated);
    _addObjectContents(name, data, cls, collector, listener);
}

int hkStatisticsCollectorUtil::_getArrayElementSize(const hkClassMember &member) {
    const hkClassMember::TypeProperties &properties = hkClassMember::getClassMemberTypeProperties(member.getSubType());
    if (properties.m_size > 0) return properties.m_size;
    if (properties.m_type == hkClassMember::TYPE_STRUCT) return member.getStructClass()->getObjectSize();
    return -1;
}

void hkStatisticsCollectorUtil::_addArrayData(const hkClassMember &member, void *start, int size, int allocated, int elementSize, hkStatisticsCollector::StatisticClass statClass, hkStatisticsCollector *collector) {
    int allocatedSize = hkMemory::getInstance().getAllocatedSize(allocated * elementSize);
    collector->addChunk(member.getName(), statClass, start, size * elementSize, allocatedSize);
}

void hkStatisticsCollectorUtil::_addHomogeneousArray(const hkClassMember &member, void *start, const hkClass &cls, int num, hkStatisticsCollector *collector, hkStatisticsCollectorClassListener *listener) {
    int size = cls.getObjectSize();
    collector->pushDir(member.getName());
    for (int i = 0; i < num; i++) {
        _addChildObject(0, start, cls, collector, listener);
        start = hkAddByteOffset(start, size);
    }
    collector->popDir();
}

void hkStatisticsCollectorUtil::_addArrayContents(const hkClassMember &member, void *start, int num, hkStatisticsCollector *collector, hkStatisticsCollectorClassListener *listener) {
    if (num <= 0) return;

    switch (member.getSubType()) {
    case hkClassMember::TYPE_POINTER: {
        collector->pushDir(member.getName());
        void **ptr = static_cast<void **>(start);
        const hkClass &cls = *member.getStructClass();
        for (int i = 0; i < num; i++) {
            _addChildObject(0, ptr[i], cls, collector, listener);
        }
        collector->popDir();
        break;
    }
    case hkClassMember::TYPE_STRUCT:
        _addHomogeneousArray(member, start, *member.getStructClass(), num, collector, listener);
        break;
    }
}

void hkStatisticsCollectorUtil::_addObjectContents(const char *name, void *obj, const hkClass &cls, hkStatisticsCollector *collector, hkStatisticsCollectorClassListener *listener) {
    if (!obj) return;

    hkStatisticsCollector::StatisticClass statClass = listener->getStatisticClass(cls);
    void *begun = 0;
    if (cls.hasVtable()) {
        begun = obj;
        collector->beginObject(cls.getName(), statClass, obj);
    }
    addClassContentsAll(obj, cls, collector, listener);
    if (begun) collector->endObject();
}

void hkStatisticsCollectorUtil::addClassContents(void *obj, const hkClass &cls, hkStatisticsCollector *collector, hkStatisticsCollectorClassListener *listener) {
    if (!obj) return;

    listener = _ensureListener(listener);
    hkStatisticsCollector::StatisticClass statClass = listener->getStatisticClass(cls);

    int numMembers = cls.getNumDeclaredMembers();
    for (int i = 0; i < numMembers; i++) {
        const hkClassMember &member = cls.getDeclaredMember(i);
        if (member.getFlags().anyIsSet(hkClassMember::NOT_OWNED)) continue;

        switch (member.getType()) {
        case hkClassMember::TYPE_CSTRING: {
            hkClassMemberAccessor accessor(obj, &member);
            int size = member.getCstyleArraySize();
            if (size <= 1) {
                _addCstring(member, accessor.asCstring(), statClass, collector);
            } else {
                for (int j = 0; j < size; j++) {
                    _addCstring(member, accessor.asCstring(j), statClass, collector);
                }
            }
            break;
        }
        case hkClassMember::TYPE_ARRAY: {
            hkArray<char> &array = *reinterpret_cast<hkArray<char> *>(hkAddByteOffset(obj, member.getOffset()));
            int capacityAndFlags = array.m_capacityAndFlags;
            if ((array.m_capacityAndFlags & hkArray<char>::DONT_DEALLOCATE_FLAG) == 0) {
                int size = array.getSize();
                int elementSize = _getArrayElementSize(member);
                _addArrayData(member, array.begin(), size, capacityAndFlags & hkArray<char>::CAPACITY_MASK, elementSize, statClass, collector);
                _addArrayContents(member, array.begin(), size, collector, listener);
            }
            break;
        }
        case hkClassMember::TYPE_SIMPLEARRAY: {
            hkClassMemberAccessor accessor(obj, &member);
            hkClassMemberAccessor::SimpleArray array = accessor.asSimpleArray();
            int elementSize = _getArrayElementSize(member);
            _addArrayData(member, array.data, array.size, array.size, elementSize, statClass, collector);
            _addArrayContents(member, array.data, array.size, collector, listener);
            break;
        }
        case hkClassMember::TYPE_HOMOGENEOUSARRAY: {
            hkClassMemberAccessor accessor(obj, &member);
            hkClassMemberAccessor::HomogeneousArray array = accessor.asHomogeneousArray();
            if (array.size > 0 && array.klass && array.data) {
                _addArrayData(member, array.data, array.size, array.size, array.klass->getObjectSize(), statClass, collector);
                _addHomogeneousArray(member, array.data, *array.klass, array.size, collector, listener);
            }
            break;
        }
        case hkClassMember::TYPE_POINTER:
            if (member.getSubType() == hkClassMember::TYPE_STRUCT) {
                void *ptr = *reinterpret_cast<void **>(hkAddByteOffset(obj, member.getOffset()));
                _addChildObject(member.getName(), ptr, *member.getStructClass(), collector, listener);
            }
            break;
        case hkClassMember::TYPE_VARIANT: {
            hkVariant &variant = *reinterpret_cast<hkVariant *>(hkAddByteOffset(obj, member.getOffset()));
            if (variant.m_object && variant.m_class) _addChildObject(member.getName(), variant.m_object, *variant.m_class, collector, listener);
            break;
        }
        }
    }
}

void hkStatisticsCollectorUtil::addClassContentsAll(void *obj, const hkClass &klass, hkStatisticsCollector *collector, hkStatisticsCollectorClassListener *listener) {
    if (!obj) return;

    listener = _ensureListener(listener);
    const hkClass *cls = &klass;
    do {
        addClassContents(obj, *cls, collector, listener);
        cls = cls->getParent();
    } while (cls);
}

const hkClass *hkStatisticsCollectorUtil::defaultBeginObject(void *obj, hkStatisticsCollector *collector, hkStatisticsCollectorClassListener *listener) {
    if (!obj) return 0;

    listener = _ensureListener(listener);
    const hkClass *cls = _getClass(obj);
    if (!cls) return 0;

    hkStatisticsCollector::StatisticClass statClass = listener->getStatisticClass(*cls);
    if (cls->hasVtable()) {
        collector->beginObject(cls->getName(), statClass, obj);
        return cls;
    }
    return 0;
}

void hkStatisticsCollectorUtil::addClassContents(void *obj, hkStatisticsCollector *collector, hkStatisticsCollectorClassListener *listener) {
    const hkClass *cls = _getClass(obj);
    if (cls) addClassContents(obj, *cls, collector, listener);
}
