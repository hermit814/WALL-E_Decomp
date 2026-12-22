// 0x801EC6B0, size 0x10, line 249
hkpWorldObject *hkGetWorldObject(const hkpCollidable *a0) {
    return (hkpWorldObject *)((char *)a0 + a0->m_ownerOffset);
}
