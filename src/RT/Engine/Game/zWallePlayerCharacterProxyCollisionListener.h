// 0x80194070, size 0x20, line 29
zWallePlayerCharacterProxyCollisionListener::zWallePlayerCharacterProxyCollisionListener() {
    *(unsigned short *)((char *)this + 0x6) = 1;
    *(int *)this = (int)__vt__43zWallePlayerCharacterProxyCollisionListener;
    *(int *)((char *)this + 0x8) = (int)(__vt__43zWallePlayerCharacterProxyCollisionListener + 5);
}

// 0x801D9DA0, size 0x54, line 30
// zWallePlayerCharacterProxyCollisionListener::~zWallePlayerCharacterProxyCollisionListener(): defined inline in walle/types.h, emitted at the end of WAD03.cpp

// 0x801D9E00, size 0x4, line 33
void zWallePlayerCharacterProxyCollisionListener::contactPointAddedCallback(const hkpRootCdPoint &a0) {
}

// 0x801D9E10, size 0x4, line 37
void zWallePlayerCharacterProxyCollisionListener::contactPointRemovedCallback(const hkpRootCdPoint &a0) {
}
