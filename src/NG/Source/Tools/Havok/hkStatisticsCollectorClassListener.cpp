#include "hk.h"

// Classes that are not in the map, by name
const hkStatisticsCollectorClassListener::NameClass hkStatisticsCollectorClassListener::g_nameClass[] = {{"hkpTyremarksInfo", hkStatisticsCollector::MEMORY_INSTANCE}};

hkStatisticsCollectorClassListener::hkStatisticsCollectorClassListener() {}

hkStatisticsCollector::StatisticClass hkStatisticsCollectorClassListener::getStatisticClass(const hkClass &klass) {
    const hkClass *cur = &klass;
    do {
        hkPointerMap<const hkClass *, hkStatisticsCollector::StatisticClass>::Iterator iter = m_map.findKey(cur);
        if (m_map.isValid(iter)) return m_map.getValue(iter);
        cur = cur->getParent();
    } while (cur);
    return getByNameStatisticClass(klass);
}

hkStatisticsCollector::StatisticClass hkStatisticsCollectorClassListener::getByNameStatisticClass(const hkClass &klass) {
    const hkClass *cur = &klass;
    do {
        hkStatisticsCollector::StatisticClass statClass;
        if (findByNameClass(klass, statClass)) return statClass;
        cur = cur->getParent();
    } while (cur);
    if (klass.hasVtable()) return hkStatisticsCollector::MEMORY_SHARED;
    return hkStatisticsCollector::MEMORY_INSTANCE;
}

hkBool hkStatisticsCollectorClassListener::findByNameClass(const hkClass &klass, hkStatisticsCollector::StatisticClass &classOut) {
    for (int i = 0; i < 1; i++) {
        if (hkString::strCmp(g_nameClass[i].m_name, klass.getName()) == 0) {
            classOut = g_nameClass[i].m_class;
            return true;
        }
    }
    return false;
}

HK_SINGLETON_IMPLEMENTATION(hkStatisticsCollectorClassListener);
