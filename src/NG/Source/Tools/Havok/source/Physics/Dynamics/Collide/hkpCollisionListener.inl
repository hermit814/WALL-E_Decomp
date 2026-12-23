// 0x800376F0, size 0x1C, line 131
// hkpContactProcessEvent::getEntityIndex(const hkpEntity *) const: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80037710, size 0x28, line 152
// hkpContactProcessEvent::getNumExtendedUserDatas(const hkpEntity *) const: defined inline in walle/types.h, emitted at the end of WAD00.cpp

#ifdef NON_MATCHING
// 0x80037740, size 0x1C8, line 188. Compiles, but does not match the original code.
void hkpContactProcessEvent::getExtendedUserDatas(int a0, const hkpEntity *a1, unsigned int *a2, int a3) const {
    bool t1 = (unsigned int)*(int *)((char *)this->m_internalContactMgr + 0x58) != (unsigned int)a1;
    int t2 = *(int *)((char *)this->m_internalContactMgr + 0x3c);
    int i;
    if (a3 <= 0) {
        return;
    }
    for (i = 0; i < a3; i++) {
        a2[i] = *(int *)((char *)this->m_contactPointProperties[a0] + (i + t1 * *(unsigned char *)((char *)t2 + 0x8)) * 4 + 0x14);
    }
}
#endif
