#include "hk.h"

hkpDefaultToiResourceMgr::hkpDefaultToiResourceMgr() : m_defaultScratchpadSize(1 << 17) {}

hkpDefaultToiResourceMgr::~hkpDefaultToiResourceMgr() {}

hkpToiResourceMgrResponse hkpDefaultToiResourceMgr::beginToiAndSetupResources(const hkpToiEvent &event, const hkArray<hkpToiEvent> &otherEvents, hkpToiResources &resourcesOut) {
    if (shouldHandleGivenToi(event)) {
        resourcesOut.m_scratchpadCapacity = m_defaultScratchpadSize;
        resourcesOut.m_scratchpad = hkAllocateStack<char>(resourcesOut.m_scratchpadCapacity);

        resourcesOut.m_numToiSolverIterations = 3;
        resourcesOut.m_numForcedToiSolverIterations = 4;

        resourcesOut.m_maxNumEntities = 1000;
        resourcesOut.m_maxNumActiveEntities = 1000;
        resourcesOut.m_maxNumConstraints = 1000;

        resourcesOut.m_minPriorityToProcess = hkpConstraintInstance::PRIORITY_SIMULATION;
        return HK_TOI_RESOURCE_MGR_RESPONSE_CONTINUE;
    }
    return HK_TOI_RESOURCE_MGR_RESPONSE_DO_NOT_HANDLE_TOI_AND_CONTINUE;
}

void hkpDefaultToiResourceMgr::endToiAndFreeResources(const hkpToiEvent &event, const hkArray<hkpToiEvent> &otherEvents, const hkpToiResources &resources) {
    hkDeallocateStack<char>(resources.m_scratchpad);
}

hkBool hkpDefaultToiResourceMgr::shouldHandleGivenToi(const hkpToiEvent &event) { return true; }

hkpToiResourceMgrResponse hkpDefaultToiResourceMgr::resourcesDepleted() { return HK_TOI_RESOURCE_MGR_RESPONSE_DO_NOT_HANDLE_TOI_AND_CONTINUE; }

hkpToiResourceMgrResponse hkpDefaultToiResourceMgr::cannotSolve(hkArray<ConstraintViolationInfo> &violatedConstraints) { return HK_TOI_RESOURCE_MGR_RESPONSE_CONTINUE; }

void hkpDefaultToiResourceMgr::calcStatistics(hkStatisticsCollector *collector) const {
    collector->beginObject("hkpDefaultToiResourceMgr", hkStatisticsCollector::MEMORY_INSTANCE, this);
    collector->endObject();
}
