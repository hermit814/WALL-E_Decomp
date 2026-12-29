#include "hk.h"

static void finishLoadedObjecthkBaseObject(void *p) {}

static void cleanupLoadedObjecthkBaseObject(void *p) {}

static const void *getVtablehkBaseObject() {
    hkBaseObject obj;
    return *reinterpret_cast<const void **>(&obj);
}

extern const hkTypeInfo hkBaseObjectTypeInfo;
const hkTypeInfo hkBaseObjectTypeInfo("hkBaseObject", finishLoadedObjecthkBaseObject, cleanupLoadedObjecthkBaseObject, getVtablehkBaseObject());

void hkReferencedObject::calcStatistics(hkStatisticsCollector *collector) const {
    hkReferencedObject *self = const_cast<hkReferencedObject *>(this);
    const hkClass *cls = hkStatisticsCollectorUtil::defaultBeginObject(self, collector);
    if (cls) {
        calcContentStatistics(collector, cls);
        collector->endObject();
    } else {
        collector->beginObject(0, hkStatisticsCollector::MEMORY_ENGINE, this);
        calcContentStatistics(collector, 0);
        collector->endObject();
    }
}

void hkReferencedObject::calcContentStatistics(hkStatisticsCollector *collector, const hkClass *cls) const {
    if (cls) hkStatisticsCollectorUtil::addClassContentsAll(const_cast<hkReferencedObject *>(this), *cls, collector);
}
