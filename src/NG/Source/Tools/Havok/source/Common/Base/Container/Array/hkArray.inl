#ifdef UNIT_RTWAD00
// 0x80007410, size 0x10, line 11
hkpRootCdPoint *hkArray<hkpRootCdPoint>::operator[](int a0) {
    return &this->m_data[a0];
}

// 0x8000ACD0, size 0x10, line 11
hkpRigidBody **hkArray<hkpRigidBody *>::operator[](int a0) {
    return &this->m_data[a0];
}

// 0x8001BEE0, size 0x10, line 11
hkpConvexShape **hkArray<hkpConvexShape *>::operator[](int a0) {
    return &this->m_data[a0];
}

// 0x8001BF00, size 0x10, line 11
hkpShape **hkArray<hkpShape *>::operator[](int a0) {
    return &this->m_data[a0];
}

// 0x8001BF10, size 0x10, line 11
hkTransform *hkArray<hkTransform>::operator[](int a0) {
    return &this->m_data[a0];
}

// 0x8001BF20, size 0x10, line 11
int *hkArray<int>::operator[](int a0) {
    return &this->m_data[a0];
}

// 0x8001BF30, size 0x10, line 11
xMat4x3 *hkArray<xMat4x3>::operator[](int a0) {
    return &this->m_data[a0];
}

// 0x8001BF40, size 0x10, line 11
World::CollisionMeshBlobEntity **hkArray<World::CollisionMeshBlobEntity *>::operator[](int a0) {
    return &this->m_data[a0];
}

// 0x80036D00, size 0x10, line 11
unsigned int *hkArray<unsigned int>::operator[](int a0) {
    return &this->m_data[a0];
}

// 0x80007390, size 0x8, line 39
int hkArray<hkpRootCdPoint>::getSize() const {
    return this->m_size;
}

// 0x8000ACC0, size 0x8, line 39
int hkArray<hkpRigidBody *>::getSize() const {
    return this->m_size;
}

// 0x8001BEB0, size 0x8, line 39
int hkArray<hkpConvexShape *>::getSize() const {
    return this->m_size;
}

// 0x8001BEC0, size 0x8, line 39
int hkArray<hkpShape *>::getSize() const {
    return this->m_size;
}

// 0x8001BED0, size 0x10, line 57
// TODO: hkBool hkArray<hkpConvexShape *>::isEmpty() const

// 0x8001BEF0, size 0x10, line 57
// TODO: hkBool hkArray<hkpShape *>::isEmpty() const

// 0x8001B460, size 0xC, line 63
void hkArray<int>::clear() {
    this->m_size = 0;
}

// 0x8001B470, size 0xC, line 63
void hkArray<hkpConvexShape *>::clear() {
    this->m_size = 0;
}

// 0x8001B480, size 0xC, line 63
void hkArray<hkTransform>::clear() {
    this->m_size = 0;
}

// 0x8001BB20, size 0xC, line 63
void hkArray<hkpShape *>::clear() {
    this->m_size = 0;
}

// 0x8001BB30, size 0xC, line 63
void hkArray<World::CollisionMeshBlobEntity *>::clear() {
    this->m_size = 0;
}

// 0x8001BB40, size 0xC, line 63
void hkArray<xMat4x3>::clear() {
    this->m_size = 0;
}

// 0x8001BBB0, size 0xC, line 63
void hkArray<hkpRigidBody *>::clear() {
    this->m_size = 0;
}

// 0x8001B170, size 0x58, line 97
hkArray<hkpConvexShape *>::hkArray(int n) {
    int t1 = n << 2;
    int t2 = hkThreadMemory__s_threadMemoryInstance;
    this->m_data = (hkpConvexShape **)((hkThreadMemory *)t2)->allocateChunk(t1, (HK_MEMORY_CLASS)23);
    this->m_size = n;
    this->m_capacityAndFlags = n;
}

// 0x8001B3A0, size 0x58, line 97
hkArray<hkTransform>::hkArray(int n) {
    int t1 = n << 6;
    int t2 = hkThreadMemory__s_threadMemoryInstance;
    this->m_data = (hkTransform *)((hkThreadMemory *)t2)->allocateChunk(t1, (HK_MEMORY_CLASS)23);
    this->m_size = n;
    this->m_capacityAndFlags = n;
}

// 0x8001B400, size 0x58, line 97
hkArray<int>::hkArray(int n) {
    int t1 = n << 2;
    int t2 = hkThreadMemory__s_threadMemoryInstance;
    this->m_data = (int *)((hkThreadMemory *)t2)->allocateChunk(t1, (HK_MEMORY_CLASS)23);
    this->m_size = n;
    this->m_capacityAndFlags = n;
}

// 0x8001B490, size 0x58, line 97
hkArray<hkpShape *>::hkArray(int n) {
    int t1 = n << 2;
    int t2 = hkThreadMemory__s_threadMemoryInstance;
    this->m_data = (hkpShape **)((hkThreadMemory *)t2)->allocateChunk(t1, (HK_MEMORY_CLASS)23);
    this->m_size = n;
    this->m_capacityAndFlags = n;
}

// 0x8001B6C0, size 0x58, line 97
hkArray<World::CollisionMeshBlobEntity *>::hkArray(int n) {
    int t1 = n << 2;
    int t2 = hkThreadMemory__s_threadMemoryInstance;
    this->m_data = (World::CollisionMeshBlobEntity **)((hkThreadMemory *)t2)->allocateChunk(t1, (HK_MEMORY_CLASS)23);
    this->m_size = n;
    this->m_capacityAndFlags = n;
}

// 0x8001B8F0, size 0x58, line 97
hkArray<xMat4x3>::hkArray(int n) {
    int t1 = n << 6;
    int t2 = hkThreadMemory__s_threadMemoryInstance;
    this->m_data = (xMat4x3 *)((hkThreadMemory *)t2)->allocateChunk(t1, (HK_MEMORY_CLASS)23);
    this->m_size = n;
    this->m_capacityAndFlags = n;
}

// 0x8001BB50, size 0x58, line 97
hkArray<hkpRigidBody *>::hkArray(int n) {
    int t1 = n << 2;
    int t2 = hkThreadMemory__s_threadMemoryInstance;
    this->m_data = (hkpRigidBody **)((hkThreadMemory *)t2)->allocateChunk(t1, (HK_MEMORY_CLASS)23);
    this->m_size = n;
    this->m_capacityAndFlags = n;
}

// 0x8000AA40, size 0x1D0, line 203
// TODO: hkArray<hkpRigidBody *>::~hkArray()

// 0x8001AB40, size 0x1D0, line 203
// TODO: hkArray<hkTransform>::~hkArray()

// 0x8001AD10, size 0x1D0, line 203
// TODO: hkArray<int>::~hkArray()

// 0x8001B1D0, size 0x1D0, line 203
// TODO: hkArray<hkpConvexShape *>::~hkArray()

// 0x8001B4F0, size 0x1D0, line 203
// TODO: hkArray<hkpShape *>::~hkArray()

// 0x8001B720, size 0x1D0, line 203
// TODO: hkArray<World::CollisionMeshBlobEntity *>::~hkArray()

// 0x8001B950, size 0x1D0, line 203
// TODO: hkArray<xMat4x3>::~hkArray()

// 0x800298A0, size 0x1D4, line 203
// TODO: hkArray<CollectedTriangle>::~hkArray()

// 0x80036770, size 0x1D0, line 203
// TODO: hkArray<unsigned int>::~hkArray()

#ifdef NON_MATCHING
// 0x8000AC50, size 0x6C, line 327. Compiles, but does not match the original code.
void hkArray<hkpRigidBody *>::pushBack(hkpRigidBody *const &t) {
    if (this->m_size == (this->m_capacityAndFlags & 0x3fffffff)) {
        hkArrayUtil::_reserveMore(this, 4);
    }
    int t1 = this->m_size;
    this->m_data[t1] = t;
    this->m_size = t1 + 1;
}
#endif

#ifdef NON_MATCHING
// 0x8001AEF0, size 0x6C, line 327. Compiles, but does not match the original code.
void hkArray<int>::pushBack(const int &t) {
    if (this->m_size == (this->m_capacityAndFlags & 0x3fffffff)) {
        hkArrayUtil::_reserveMore(this, 4);
    }
    int t1 = this->m_size;
    this->m_data[t1] = t;
    this->m_size = t1 + 1;
}
#endif

#ifdef NON_MATCHING
// 0x8001BBC0, size 0x6C, line 327. Compiles, but does not match the original code.
void hkArray<hkpConvexShape *>::pushBack(hkpConvexShape *const &t) {
    if (this->m_size == (this->m_capacityAndFlags & 0x3fffffff)) {
        hkArrayUtil::_reserveMore(this, 4);
    }
    int t1 = this->m_size;
    this->m_data[t1] = t;
    this->m_size = t1 + 1;
}
#endif

// 0x8001BC30, size 0xB0, line 327
// TODO: void hkArray<hkTransform>::pushBack(const hkTransform &)

#ifdef NON_MATCHING
// 0x8001BCE0, size 0x6C, line 327. Compiles, but does not match the original code.
void hkArray<hkpShape *>::pushBack(hkpShape *const &t) {
    if (this->m_size == (this->m_capacityAndFlags & 0x3fffffff)) {
        hkArrayUtil::_reserveMore(this, 4);
    }
    int t1 = this->m_size;
    this->m_data[t1] = t;
    this->m_size = t1 + 1;
}
#endif

#ifdef NON_MATCHING
// 0x8001BD50, size 0x6C, line 327. Compiles, but does not match the original code.
void hkArray<World::CollisionMeshBlobEntity *>::pushBack(World::CollisionMeshBlobEntity *const &t) {
    if (this->m_size == (this->m_capacityAndFlags & 0x3fffffff)) {
        hkArrayUtil::_reserveMore(this, 4);
    }
    int t1 = this->m_size;
    this->m_data[t1] = t;
    this->m_size = t1 + 1;
}
#endif

#ifdef NON_MATCHING
// 0x8001BDC0, size 0xE8, line 327. Compiles, but does not match the original code.
void hkArray<xMat4x3>::pushBack(const xMat4x3 &t) {
    if (this->m_size == (this->m_capacityAndFlags & 0x3fffffff)) {
        hkArrayUtil::_reserveMore(this, 64);
    }
    int t1 = this->m_size;
    this->m_size = t1 + 1;
    this->m_data[t1] = t;
}
#endif

// 0x80036C80, size 0x68, line 349
void hkArray<unsigned int>::setSize(int n) {
    int t1 = this->m_capacityAndFlags & 0x3fffffff;
    if (t1 < n) {
        int t2 = t1 << 1;
        int v1;
        if (n < t2) {
            v1 = t2;
        } else {
            v1 = n;
        }
        hkArrayUtil::_reserve(this, v1, 4);
    }
    this->m_size = n;
}

#ifdef NON_MATCHING
// 0x80036750, size 0x1C, line 469. Compiles, but does not match the original code.
hkInplaceArray<unsigned int, 8>::hkInplaceArray(int a0) {
    this->m_data = this->m_storage;
    this->m_size = a0;
    this->m_capacityAndFlags = 0x80000008;
}
#endif

// 0x80036CF0, size 0x8, line 517
unsigned int *hkArray<unsigned int>::begin() {
    return this->m_data;
}

#endif

#ifdef UNIT_RTWAD03
// 0x8018D980, size 0x10, line 11
// TODO: hkpCollidable ** hkArray<hkpCollidable *>::operator[](int)

// 0x8018D990, size 0x8, line 39
// TODO: int hkArray<hkpCollidable *>::getSize() const

#endif

#ifdef UNIT_RTWAD04
// 0x801EC6F0, size 0x10, line 18
// TODO: hkpRootCdBodyPair * hkArray<hkpRootCdBodyPair>::operator[](int) const

// 0x801EC700, size 0x8, line 39
// TODO: int hkArray<hkpRootCdBodyPair>::getSize() const

#endif

#ifdef UNIT_NGWAD02
// 0x80292768, size 0x1D0, line 203
// TODO: hkArray<hkVector4>::~hkArray()

// 0x80297C84, size 0x1D0, line 203
// TODO: hkArray<hkpShapeShrinker::ShapeCache>::~hkArray()

#endif
