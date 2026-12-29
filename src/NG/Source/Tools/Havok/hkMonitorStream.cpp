#include "hk.h"

void hkMonitorStream::init() {
    hkMonitorStream__m_instance = new hkMonitorStream;
    hkMonitorStream &s = *hkMonitorStream__m_instance;
    s.m_isBufferAllocatedOnTheHeap = false;
    s.m_start = 0;
    s.m_capacity = 0;
    s.m_end = 0;
    s.m_capacityMinus16 = 0;
}

void hkMonitorStream::quit() {
    int isAllocated = m_start.val() != 0 && m_isBufferAllocatedOnTheHeap;
    if (isAllocated) hkDeallocate<char>(m_start);
    delete hkMonitorStream__m_instance;
}
