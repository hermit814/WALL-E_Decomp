// 0x801860A0, size 0x24, line 10
hkpPhantom *hkGetPhantom(const hkpCollidable *a0) {
    if (a0->m_broadPhaseHandle.m_type == 2) {
        return (hkpPhantom *)((char *)a0 + a0->m_ownerOffset);
    } else {
        return 0;
    }
}
