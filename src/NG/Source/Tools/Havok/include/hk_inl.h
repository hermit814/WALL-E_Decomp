extern void (*hkSystemFree)(void *);
extern void *(*hkSystemMalloc)(int, int);
// ---- Havok: memory and arrays
extern "C" hkThreadMemory *hkThreadMemory__s_threadMemoryInstance;
inline hkThreadMemory *hkThreadMemory::getInstancePtr() { return hkThreadMemory__s_threadMemoryInstance; }
inline hkThreadMemory &hkThreadMemory::getInstance() { return *getInstancePtr(); }
inline int hkThreadMemory::constSizeToRow(int size) {
    if (size <= 8) return 1;
    else if (size <= 16) return 2;
    else if (size <= 32) return 3;
    else if (size <= 48) return 4;
    else if (size <= 64) return 5;
    else if (size <= 96) return 6;
    else if (size <= 128) return 7;
    else if (size <= 160) return 8;
    else if (size <= 192) return 9;
    else if (size <= 256) return 10;
    else if (size <= 320) return 11;
    else if (size <= 512) return 12;
    else if (size <= 1024) return 13;
    else if (size <= 2048) return 14;
    else if (size <= 4096) return 15;
    else if (size <= 8192) return 16;
    else {
        register unsigned int msr, step;
        asm { mfmsr msr; ori step, msr, 0x400; mtmsr step; mtmsr msr }
        return -1;
    }
}
inline void hkThreadMemory::deallocateChunkConstSize(void *p, int nbytes, HK_MEMORY_CLASS cl) {
    int row = constSizeToRow(nbytes);
    hkThreadMemory::FreeList &list = m_free_list[row];
    if (list.m_numElem >= m_maxNumElemsOnFreeList) onRowFull(row, p);
    else list.put(p);
}
inline void *hkThreadMemory::allocateChunkConstSize(int nbytes, HK_MEMORY_CLASS cl) {
    int row = constSizeToRow(nbytes);
    void *p = m_free_list[row].get();
    if (p) return p;
    return (void *)onRowEmpty(row);
}
template<class T> inline void hkArray<T>::operator delete(void *p) { if (p) hkThreadMemory::getInstance().deallocateChunkConstSize(p, sizeof(hkArray<T>), HK_MEMORY_CLASS_ARRAY); }
template<class T> inline void hkArray<T>::releaseMemory() { if ((m_capacityAndFlags & 0x80000000) == 0) hkThreadMemory::getInstance().deallocateChunk(m_data, getCapacity() * sizeof(T), HK_MEMORY_CLASS_ARRAY); }
template<class T> inline void hkArray<T>::clearAndDeallocate() { releaseMemory(); m_data = 0; m_size = 0; m_capacityAndFlags = 0x80000000; }
template<class T> inline void hkArray<T>::reserve(int n) { int capacity = getCapacity(); if (capacity < n) { int cap2 = 2 * capacity; int cap = n < cap2 ? cap2 : n; hkArrayUtil::_reserve(this, cap, sizeof(T)); } }
template<class T> inline void hkArray<T>::removeAtAndCopy(int i) { m_size--; for (int j = i; j < m_size; j++) m_data[j] = m_data[j + 1]; }
template<class T> inline int hkArray<T>::indexOf(const T &t) const { for (int i = 0; i < m_size; i++) if (m_data[i] == t) return i; return -1; }
template<class T, unsigned int N> inline void hkInplaceArray<T, N>::operator delete(void *p) { if (p) hkThreadMemory::getInstance().deallocateChunkConstSize(p, sizeof(hkInplaceArray<T, N>), HK_MEMORY_CLASS_ARRAY); }
template<class T> inline hkBool hkArray<T>::isEmpty() const { return m_size == 0; }
template <class TYPE> inline void hkPointerMapBase<TYPE>::operator delete(void *p) { if (p) hkThreadMemory::getInstance().deallocateChunkConstSize(p, sizeof(hkPointerMapBase<TYPE>), HK_MEMORY_CLASS_ARRAY); }
template <class K, class V> inline void hkPointerMap<K, V>::operator delete(void *p) { if (p) hkThreadMemory::getInstance().deallocateChunkConstSize(p, sizeof(hkPointerMap<K, V>), HK_MEMORY_CLASS_ARRAY); }
inline void hkGeometry::operator delete(void *p) { if (p) hkThreadMemory::getInstance().deallocateChunkConstSize(p, sizeof(hkGeometry), HK_MEMORY_CLASS_BASE); }
inline void hkpCdPointCollector::operator delete(void *p) { if (p) hkThreadMemory::getInstance().deallocateChunkConstSize(p, sizeof(hkpCdPointCollector), HK_MEMORY_CLASS_BASE); }
inline void hkpAllCdPointCollector::operator delete(void *p) { if (p) hkThreadMemory::getInstance().deallocateChunkConstSize(p, sizeof(hkpAllCdPointCollector), HK_MEMORY_CLASS_BASE); }
inline void hkpCdBodyPairCollector::operator delete(void *p) { if (p) hkThreadMemory::getInstance().deallocateChunkConstSize(p, sizeof(hkpCdBodyPairCollector), HK_MEMORY_CLASS_BASE); }
inline void hkpAllCdBodyPairCollector::operator delete(void *p) { if (p) hkThreadMemory::getInstance().deallocateChunkConstSize(p, sizeof(hkpAllCdBodyPairCollector), HK_MEMORY_CLASS_BASE); }
inline void hkpClosestCdPointCollector::operator delete(void *p) { if (p) hkThreadMemory::getInstance().deallocateChunkConstSize(p, sizeof(hkpClosestCdPointCollector), HK_MEMORY_CLASS_BASE); }

// placement new without a class
inline void *hkPlacementNew(void *p) { return p; }
// passed by value to the constructors that finish loaded objects
struct hkFinishFlag_ { int m_finishing; };
// Timers: every command goes to the end of the monitor stream of the thread
inline hkBool hkMonitorStream::memoryAvailable() { return getEnd() < getCapacityMinus16(); }
inline void hkMonitorStream::TimerCommand::setTime() {
    register unsigned int ticks;
    asm { mftb ticks, 268 }
    m_time0 = ticks;
}
inline void hkMonitorStream::TimerBeginListCommand::setTime() {
    register unsigned int ticks;
    asm { mftb ticks, 268 }
    m_time0 = ticks;
}
#define HK_TIMER_COMMAND(NAME) \
    { \
        hkMonitorStream &mStream = hkMonitorStream::getInstance(); \
        if (mStream.memoryAvailable()) { \
            hkMonitorStream::TimerCommand *h = reinterpret_cast<hkMonitorStream::TimerCommand *>(mStream.getEnd()); \
            h->m_commandAndMonitor = NAME; \
            h->setTime(); \
            mStream.setEnd(reinterpret_cast<char *>(h + 1)); \
        } \
    }
#define HK_TIMER_BEGIN(NAME) HK_TIMER_COMMAND("Tt" NAME)
#define HK_TIMER_END() HK_TIMER_COMMAND("Et")
#define HK_TIMER_SPLIT_LIST(NAME) HK_TIMER_COMMAND("St" NAME)
#define HK_TIMER_END_LIST() HK_TIMER_COMMAND("lt")
#define HK_TIMER_BEGIN_LIST(LISTNAME, NAME) \
    { \
        hkMonitorStream &mStream = hkMonitorStream::getInstance(); \
        if (mStream.memoryAvailable()) { \
            hkMonitorStream::TimerBeginListCommand *h = reinterpret_cast<hkMonitorStream::TimerBeginListCommand *>(mStream.getEnd()); \
            h->m_commandAndMonitor = "Lt" LISTNAME; \
            h->setTime(); \
            h->m_nameOfFirstSplit = "St" NAME; \
            mStream.setEnd(reinterpret_cast<char *>(h + 1)); \
        } \
    }
// stops in the debugger: single step for one instruction
inline void HK_BREAKPOINT_() { register unsigned int n, m; asm { mfmsr m; ori n, m, 0x400; mtmsr n; mtmsr m } }
// free list of hkThreadMemory for blocks whose size is known at compile time (hkThreadMemory::constSizeToRow)
inline int hkConstSizeToRow(int size) {
    if (size <= 8) return 1;
    else if (size <= 16) return 2;
    else if (size <= 32) return 3;
    else if (size <= 48) return 4;
    else if (size <= 64) return 5;
    else if (size <= 96) return 6;
    else if (size <= 128) return 7;
    else if (size <= 160) return 8;
    else if (size <= 192) return 9;
    else if (size <= 256) return 10;
    else if (size <= 320) return 11;
    else if (size <= 512) return 12;
    else if (size <= 1024) return 13;
    else if (size <= 2048) return 14;
    else if (size <= 4096) return 15;
    else if (size <= 8192) return 16;
    else { HK_BREAKPOINT_(); return -1; }
}
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" hkThreadMemory *hkThreadMemory__s_threadMemoryInstance;
// hkThreadMemory::deallocateChunkConstSize
inline void hkDealloc_(hkThreadMemory *m, void *p, int size) {
    int row = hkConstSizeToRow(size);
    if (m->m_free_list[row].m_numElem >= m->m_maxNumElemsOnFreeList) {
        onRowFull__14hkThreadMemoryFiPv(m, row, p);
    } else {
        m->m_free_list[row].m_numElem++;
        ((hkThreadMemory::FreeElem *)p)->m_next = m->m_free_list[row].m_head;
        m->m_free_list[row].m_head = (hkThreadMemory::FreeElem *)p;
    }
}
template <int N> inline void hkDealloc(void *p) { hkDealloc_(hkThreadMemory__s_threadMemoryInstance, p, N); }
// operator delete of a class with N bytes, and the call at the end of a destructor
template <int N> inline void hkOpDelete(void *p) { if (p) hkDealloc_(hkThreadMemory__s_threadMemoryInstance, p, N); }
template <int N> inline void hkDeleteIf(void *p, int flag) { if (flag > 0) hkOpDelete<N>(p); }
// hkArray<T>::releaseMemory for elements of N bytes
struct hkArrayBase_ { void *m_data; int m_size; int m_capacityAndFlags; int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; } };
template <int N> inline void hkArrayRelease(void *a) { hkArrayBase_ *b = (hkArrayBase_ *)a; if ((b->m_capacityAndFlags & 0x80000000) == 0) deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, b->m_data, b->getCapacity() * N, 23); }
// hkStatisticsCollector::addArray (elements of N bytes)
struct hkStatisticsCollector_ { virtual void v0(); virtual void beginObject(const char *, int, const void *); virtual void addChunk(const char *, int, const void *, int, int); };
template <int N> inline void hkAddArray(const void *c, const char *name, int mem, const void *a) { const hkArrayBase_ *b = (const hkArrayBase_ *)a; if ((b->m_capacityAndFlags & 0x80000000) == 0) ((hkStatisticsCollector_ *)c)->addChunk(name, mem, b->m_data, b->m_size * N, b->getCapacity() * N); }
struct hkSmallArrayBase_ { void *m_data; unsigned short m_size; unsigned short m_capacityAndFlags; int getCapacity() const { return m_capacityAndFlags & 0x3fff; } };
template <int N> inline void hkAddSmallArray(const void *c, const char *name, int mem, const void *a) { const hkSmallArrayBase_ *b = (const hkSmallArrayBase_ *)a; if ((b->m_capacityAndFlags & 0x8000) == 0) ((hkStatisticsCollector_ *)c)->addChunk(name, mem, b->m_data, b->m_size * N, b->getCapacity() * N); }
// hkReferencedObject::removeReference
struct hkReferenced_ { virtual ~hkReferenced_(); unsigned short m_memSizeAndFlags; short m_referenceCount; };
inline void hkRemoveReference(const void *p) { hkReferenced_ *o = (hkReferenced_ *)p; if (o->m_memSizeAndFlags != 0) { --o->m_referenceCount; if (o->m_referenceCount == 0) delete o; } }
// destructor of a hkArray member (F = delete flag) and of a class that only wraps one
template <int N, int F> inline void hkDeleteF(void *p) { hkDeleteIf<N>(p, F); }
template <int N, int F> inline void hkArrayDtor(void *a) { if (a) { hkArrayRelease<N>(a); hkDeleteF<12, F>(a); } }
template <int N, int M, int F> inline void hkArrayDtor2(void *a) { if (a) { hkArrayDtor<N, -1>(a); hkDeleteF<M, F>(a); } }
struct hkMemoryV_ { virtual void *allocate(int nbytes, int cl); virtual void deallocate(void *p); };
inline void hkDeallocate(void *p) { ((hkMemoryV_ *)hkThreadMemory__s_threadMemoryInstance)->deallocate(p); }
// empty destructors of the base classes (hkReferencedObject, hkBaseObject)
struct hkBase0_ { int m_v; ~hkBase0_() {} };
struct hkBase1_ : hkBase0_ { int m_w; ~hkBase1_() {} };
inline void hkBaseDtor(void *p) { ((hkBase1_ *)p)->~hkBase1_(); }
// conversion to a base class that lies N bytes into the object (keeps null)
template <int N> struct xBase0 { char b[N]; };
struct xBase1 { int x; };
template <int N> struct xDerived : xBase0<N>, xBase1 {};
template <int N> inline void *xUpcast(void *p) { return (xBase1 *)(xDerived<N> *)p; }
// Bodies of the Havok container templates. The game code only sees their declarations (walle/types.h), because there the
// compiler left these functions out of line.
enum { HK_ARRAY_DONT_DEALLOCATE = 0x80000000, HK_ARRAY_LOCKED = 0x40000000, HK_ARRAY_CAPACITY_MASK = 0x3fffffff };
struct hkSystemClock;
struct hkpAgent1nSector;
struct hkpVelocityAccumulatorOffset;
struct hkpConstraintChainMatrix6Triple;
struct hkVector8;
struct hkValueIndexPair { int m_value; int m_index; };
struct hkpJacobianSchema { enum SchemaType { SCHEMA_TYPE_NOP = 0 }; };
struct hkpConstraintSchemaInfo { int m_v[3]; };
struct hkpSurfaceConstraintInteraction { int m_v[4]; };
struct hkpMoppCompilerChunkInfo { struct Chunk { int m_v[2]; }; };
namespace hkpGeomConvexHullBuilder {
    struct PlaneAndPoints { hkVector4 m_plane; int m_v[4]; };
    struct WeightedLine { int m_v[5]; };
    struct WrappingLine { int m_v[4]; };
    struct WeightedNeighbour { int m_v[2]; };
}
template <class T> inline T *hkAllocateChunk(int n, HK_MEMORY_CLASS cl) { return (T *)hkThreadMemory::getInstance().allocateChunk(n * sizeof(T), cl); }
template <class T> inline void hkDeallocateChunk(T *p, int n, HK_MEMORY_CLASS cl) { hkThreadMemory::getInstance().deallocateChunk(p, n * sizeof(T), cl); }
namespace hkAlgorithm { template <class T> inline void swap(T &a, T &b) { T t = a; a = b; b = t; } }
namespace hkMath { template <class T> inline T min2(T a, T b) { return a < b ? a : b; } template <class T> inline T max2(T a, T b) { return a > b ? a : b; } }
template <class T> inline void hkArray<T>::pushBack(const T &t) {
    if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T));
    m_data[m_size++] = t;
}
template <class T> inline T &hkArray<T>::expandOne() {
    if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T));
    return m_data[m_size++];
}
template <class T> inline T *hkArray<T>::expandBy(int n) {
    int size, old;
    old = m_size;
    size = old + n;
    reserve(size);
    m_size = size;
    return m_data + old;
}

template <class T> inline hkArray<T>::hkArray(int n, const T &fill) {
    m_data = hkAllocateChunk<T>(n, HK_MEMORY_CLASS_ARRAY);
    m_size = n;
    m_capacityAndFlags = n;
    for (int i = 0; i < n; i++) m_data[i] = fill;
}
template <class T> inline hkArray<T> &hkArray<T>::operator=(const hkArray<T> &a) {
    if (getCapacity() < a.m_size) {
        releaseMemory();
        m_data = hkAllocateChunk<T>(a.getSize(), HK_MEMORY_CLASS_ARRAY);
        m_capacityAndFlags = a.m_size | (m_capacityAndFlags & HK_ARRAY_LOCKED);
    }
    m_size = a.m_size;
    copy(m_data, a.m_data, a.getSize());
    return *this;
}
template <class T> inline void hkArray<T>::copy(T *dst, const T *src, int n) {
    for (int i = 0; i < n; i++) dst[i] = src[i];
}
template <class T> inline void hkArray<T>::copyBackwards(T *dst, const T *src, int n) {
    for (int i = n - 1; i >= 0; i--) dst[i] = src[i];
}
template <class T> inline void hkArray<T>::reserveExactly(int n) {
    if (getCapacity() < n) hkArrayUtil::_reserve(this, n, sizeof(T));
}
template <class T> inline void hkArray<T>::insertAt(int i, const T &t) { insertAt(i, &t, 1); }
#pragma dont_inline on
template <class T> void hkArray<T>::insertAt(int i, const T *p, int n) {
    const int move = m_size - i;
    const int size = n + m_size;
    if (size > getCapacity()) reserve(size);
    copyBackwards(m_data + i + n, m_data + i, move);
    copyBackwards(m_data + i, p, n);
    m_size = size;
}
#pragma dont_inline reset
template <class T> inline void hkArraySetSize(hkArray<T> &a, int n, const T &fill) {
    const int oldSize = a.m_size;
    if (n > oldSize) {
        a.reserve(n);
        for (int i = oldSize; i < n; i++) a.m_data[i] = fill;
    }
    a.m_size = n;
}
template <class T> inline void hkArray<T>::setSize(int n, const T &fill) { hkArraySetSize(*this, n, fill); }
template <class T> inline void hkArray<T>::swap(hkArray<T> &a) {
    { T *t = m_data; m_data = a.m_data; a.m_data = t; }
    { int t = m_size; m_size = a.m_size; a.m_size = t; }
    { int t = m_capacityAndFlags; m_capacityAndFlags = a.m_capacityAndFlags; a.m_capacityAndFlags = t; }
}
template <class T, unsigned int N> inline hkInplaceArray<T, N> &hkInplaceArray<T, N>::operator=(const hkInplaceArray<T, N> &a) {
    hkArray<T>::operator=(a);
    return *this;
}

template <class T0> struct hkFixedArray {
    T0 *m_data;
    int m_size;
    hkFixedArray(T0 *data, int n) : m_data(data) {}
    T0 *begin() { return m_data; }
    T0 &operator[](int i) { return m_data[i]; }
    const T0 &operator[](int i) const { return m_data[i]; }
};
template <class T> inline hkSmallArray<T>::~hkSmallArray() { if ((m_capacityAndFlags & 0x8000) == 0) hkThreadMemory::getInstance().deallocateChunk(m_data, getCapacity() * sizeof(T), HK_MEMORY_CLASS_ARRAY); }
template <class T> inline void hkSmallArray<T>::operator delete(void *p) { if (p) hkThreadMemory::getInstance().deallocateChunkConstSize(p, sizeof(hkSmallArray<T>), HK_MEMORY_CLASS_ARRAY); }
template <class T> inline void hkSmallArray<T>::reserve(int n) { if (getCapacity() < n) { int cap2 = 2 * getCapacity(); int cap = n < cap2 ? cap2 : n; hkSmallArrayUtil::_reserve(this, cap, sizeof(T)); } }
template <class T> inline void hkSmallArray<T>::pushBack(const T &t) { if (m_size == getCapacity()) hkSmallArrayUtil::_reserveMore(this, sizeof(T)); m_data[m_size++] = t; }
template <class T> inline T &hkSmallArray<T>::expandOne() { if (m_size == getCapacity()) hkSmallArrayUtil::_reserveMore(this, sizeof(T)); return m_data[m_size++]; }
template <class T> inline void hkSmallArray<T>::removeAtAndCopy(int i) { m_size--; for (int j = i; j < m_size; j++) m_data[j] = m_data[j + 1]; }
template <class T> inline void hkSmallArray<T>::insertAt(int i, const T &t) { insertAt(i, &t, 1); }
#pragma dont_inline on
template <class T> void hkSmallArray<T>::insertAt(int i, const T *p, int n) {
    const int move = m_size - i;
    const int size = n + m_size;
    if (size > getCapacity()) reserve(size);
    hkArray<T>::copyBackwards(m_data + i + n, m_data + i, move);
    hkArray<T>::copyBackwards(m_data + i, p, n);
    m_size = size;
}
#pragma dont_inline reset
// memory from the stack of the thread memory
template <class T> inline T *hkAllocateStack(int n, const char *what = 0) { return static_cast<T *>(hkThreadMemory::getInstance().allocateStack(n * sizeof(T))); }
template <class T> inline void hkDeallocateStack(T *p) { hkThreadMemory::getInstance().deallocateStack(p); }
// element of an array whose class is not known
struct hkpGskOut { hkVector4 m_normalInA; hkVector4 m_pointAinA; float m_distance; };
template <int K, class T> struct hkAt { char p[K]; T m; };
template <int Z> struct hkEl { int a[Z / 4]; };
template <class T0> struct hkLocalBuffer : public hkFixedArray<T0> {
    hkLocalBuffer(int n, const char *what = "hkLocalBuffer") : hkFixedArray<T0>(hkAllocateStack<T0>(n, what), n) {}
    ~hkLocalBuffer() { hkDeallocateStack(this->m_data); }
    static void operator delete(void *p) { if (p) hkThreadMemory::getInstance().deallocateChunkConstSize(p, sizeof(hkLocalBuffer<T0>), HK_MEMORY_CLASS_ARRAY); }
};
template <class T0> struct hkLocalArray : public hkArray<T0> {
    T0 *m_localMemory;
    hkLocalArray(int capacity) {
        this->m_data = hkAllocateStack<T0>(capacity);
        this->m_capacityAndFlags = capacity | HK_ARRAY_DONT_DEALLOCATE;
        m_localMemory = this->m_data;
    }
    ~hkLocalArray() { hkDeallocateStack(m_localMemory); }
    static void operator delete(void *p) { if (p) hkThreadMemory::getInstance().deallocateChunkConstSize(p, sizeof(hkLocalArray<T0>), HK_MEMORY_CLASS_ARRAY); }
};
template <class T, unsigned int N> struct hkInplaceArrayAligned16 : public hkArray<T> {
    int m_pad;
    char m_storage[N * sizeof(T)];
    hkInplaceArrayAligned16(int size) : hkArray<T>((T *)m_storage, size, N) {}
    ~hkInplaceArrayAligned16() {}
    static void operator delete(void *p) { if (p) hkThreadMemory::getInstance().deallocateChunkConstSize(p, sizeof(hkInplaceArrayAligned16<T, N>), HK_MEMORY_CLASS_ARRAY); }
};
// Agents that are registered for (A, B) and called with (B, A).
template <class AGENT> struct hkpSymmetricAgentLinearCast : public AGENT {
    hkpSymmetricAgentLinearCast(const hkpCdBody &a, const hkpCdBody &b, const hkpCollisionInput &input, hkpContactMgr *mgr) : AGENT(b, a, input, mgr) {}
    hkpSymmetricAgentLinearCast(const hkpCdBody &a, const hkpCdBody &b, hkpContactMgr *mgr) : AGENT(b, a, mgr) {}
    hkpSymmetricAgentLinearCast(hkpContactMgr *mgr) : AGENT(mgr) {}
    virtual ~hkpSymmetricAgentLinearCast() {}
    static void operator delete(void *p) { hkThreadMemory::getInstance().deallocateChunk(p, ((hkReferencedObject *)p)->m_memSizeAndFlags, HK_MEMORY_CLASS_AGENT); }
    virtual void processCollision(const hkpCdBody &a, const hkpCdBody &b, const hkpProcessCollisionInput &input, hkpProcessCollisionOutput &result);
    virtual void getPenetrations(const hkpCdBody &a, const hkpCdBody &b, const hkpCollisionInput &input, hkpCdBodyPairCollector &collector);
    virtual void getClosestPoints(const hkpCdBody &a, const hkpCdBody &b, const hkpCollisionInput &input, hkpCdPointCollector &collector);
    virtual void updateShapeCollectionFilter(const hkpCdBody &a, const hkpCdBody &b, const hkpCollisionInput &input, hkpConstraintOwner &owner);
    static void staticGetPenetrations(const hkpCdBody &a, const hkpCdBody &b, const hkpCollisionInput &input, hkpCdBodyPairCollector &collector);
    static void staticGetClosestPoints(const hkpCdBody &a, const hkpCdBody &b, const hkpCollisionInput &input, hkpCdPointCollector &collector);
    static void staticLinearCast(const hkpCdBody &a, const hkpCdBody &b, const hkpLinearCastCollisionInput &input, hkpCdPointCollector &collector, hkpCdPointCollector *start);
};
template <class AGENT> struct hkpSymmetricAgent : public hkpSymmetricAgentLinearCast<AGENT> {
    hkpSymmetricAgent(const hkpCdBody &a, const hkpCdBody &b, const hkpCollisionInput &input, hkpContactMgr *mgr) : hkpSymmetricAgentLinearCast<AGENT>(a, b, input, mgr) {}
    hkpSymmetricAgent(const hkpCdBody &a, const hkpCdBody &b, hkpContactMgr *mgr) : hkpSymmetricAgentLinearCast<AGENT>(a, b, mgr) {}
    hkpSymmetricAgent(hkpContactMgr *mgr) : hkpSymmetricAgentLinearCast<AGENT>(mgr) {}
    virtual ~hkpSymmetricAgent() {}
    static void operator delete(void *p) { hkThreadMemory::getInstance().deallocateChunk(p, ((hkReferencedObject *)p)->m_memSizeAndFlags, HK_MEMORY_CLASS_AGENT); }
    virtual void linearCast(const hkpCdBody &a, const hkpCdBody &b, const hkpLinearCastCollisionInput &input, hkpCdPointCollector &collector, hkpCdPointCollector *start);
};
template <class AGENT> void hkpSymmetricAgentLinearCast<AGENT>::processCollision(const hkpCdBody &a, const hkpCdBody &b, const hkpProcessCollisionInput &input, hkpProcessCollisionOutput &result) {
    hkpProcessCdPoint *point = result.m_firstFreeContactPoint;
    float oldToi = result.m_toi.m_time;
    AGENT::processCollision(b, a, input, result);
    for (; point < result.m_firstFreeContactPoint; point++) point->m_contact.setFlipped(point->m_contact);
    if (oldToi != result.m_toi.m_time) result.m_toi.flip();
}
template <class AGENT> void hkpSymmetricAgentLinearCast<AGENT>::getPenetrations(const hkpCdBody &a, const hkpCdBody &b, const hkpCollisionInput &input, hkpCdBodyPairCollector &collector) {
    hkpSymmetricAgentFlipBodyCollector flip(collector);
    AGENT::getPenetrations(b, a, input, flip);
}
template <class AGENT> void hkpSymmetricAgentLinearCast<AGENT>::staticGetPenetrations(const hkpCdBody &a, const hkpCdBody &b, const hkpCollisionInput &input, hkpCdBodyPairCollector &collector) {
    hkpSymmetricAgentFlipBodyCollector flip(collector);
    AGENT::staticGetPenetrations(b, a, input, flip);
}
template <class AGENT> void hkpSymmetricAgentLinearCast<AGENT>::getClosestPoints(const hkpCdBody &a, const hkpCdBody &b, const hkpCollisionInput &input, hkpCdPointCollector &collector) {
    hkpSymmetricAgentFlipCollector flip(collector);
    AGENT::getClosestPoints(b, a, input, flip);
}
template <class AGENT> void hkpSymmetricAgentLinearCast<AGENT>::staticGetClosestPoints(const hkpCdBody &a, const hkpCdBody &b, const hkpCollisionInput &input, hkpCdPointCollector &collector) {
    hkpSymmetricAgentFlipCollector flip(collector);
    AGENT::staticGetClosestPoints(b, a, input, flip);
}
template <class AGENT> void hkpSymmetricAgentLinearCast<AGENT>::updateShapeCollectionFilter(const hkpCdBody &a, const hkpCdBody &b, const hkpCollisionInput &input, hkpConstraintOwner &owner) {
    AGENT::updateShapeCollectionFilter(b, a, input, owner);
}
template <class AGENT> void hkpSymmetricAgentLinearCast<AGENT>::staticLinearCast(const hkpCdBody &a, const hkpCdBody &b, const hkpLinearCastCollisionInput &input, hkpCdPointCollector &collector, hkpCdPointCollector *start) {
    hkpLinearCastCollisionInput flippedInput = input;
    flippedInput.m_path.setNeg4(input.m_path);
    hkpSymmetricAgentFlipCastCollector flip(input.m_path, collector);
    hkpCdPointCollector &flipped = flip;
    if (start) {
        hkpSymmetricAgentFlipCastCollector flipStart(input.m_path);
        hkpCdPointCollector *flippedStart = &flipStart;
        ((hkpSymmetricAgentFlipCastCollector *)flippedStart)->m_collector = start;
        AGENT::staticLinearCast(b, a, flippedInput, flipped, flippedStart);
    } else {
        AGENT::staticLinearCast(b, a, flippedInput, flipped, 0);
    }
}
template <class AGENT> void hkpSymmetricAgent<AGENT>::linearCast(const hkpCdBody &a, const hkpCdBody &b, const hkpLinearCastCollisionInput &input, hkpCdPointCollector &collector, hkpCdPointCollector *start) {
    hkpLinearCastCollisionInput flippedInput = input;
    flippedInput.m_path.setNeg4(input.m_path);
    hkpSymmetricAgentFlipCastCollector flip(input.m_path, collector);
    hkpCdPointCollector &flipped = flip;
    if (start) {
        hkpSymmetricAgentFlipCastCollector flipStart(input.m_path);
        hkpCdPointCollector *flippedStart = &flipStart;
        ((hkpSymmetricAgentFlipCastCollector *)flippedStart)->m_collector = start;
        AGENT::linearCast(b, a, flippedInput, flipped, flippedStart);
    } else {
        AGENT::linearCast(b, a, flippedInput, flipped, 0);
    }
}
extern "C" int s_instance__8hkMemory[];
template <class TYPE> inline TYPE hkPointerMapBase<TYPE>::pointerHash(TYPE key, int mod) { return ((key >> 4) * 2654435761U) & mod; }
template <class TYPE> hkPointerMapBase<TYPE>::hkPointerMapBase() {
    m_elem = hkAllocateChunk<TYPE>(32, HK_MEMORY_CLASS_ARRAY);
    m_numElems = 0;
    m_hashMod = 15;
    clear();
}
template <class TYPE> hkPointerMapBase<TYPE>::hkPointerMapBase(int numElements) {
    m_numElems = 0;
    int numSlots = 4;
    int minCapacity = numElements * 3;
    while (numSlots < minCapacity) numSlots *= 2;
    m_elem = hkAllocateChunk<TYPE>(numSlots * 2, HK_MEMORY_CLASS_ARRAY);
    m_hashMod = numSlots - 1;
    clear();
}
template <class TYPE> hkPointerMapBase<TYPE>::hkPointerMapBase(void *ptr, int sizeInBytes) {
    int numSlots = sizeInBytes / (2 * sizeof(TYPE));
    m_elem = (TYPE *)ptr;
    m_numElems = 0x80000000;
    m_hashMod = numSlots - 1;
    for (int i = 0; i < numSlots; i++) m_elem[i] = (TYPE)-1;
}
template <class TYPE> hkPointerMapBase<TYPE>::~hkPointerMapBase() {
    if ((m_numElems & 0x80000000) == 0) hkDeallocateChunk<TYPE>(m_elem, (m_hashMod + 1) * 2, HK_MEMORY_CLASS_ARRAY);
}
template <class TYPE> void hkPointerMapBase<TYPE>::insert(TYPE key, TYPE val) {
    if (m_numElems * 2 > m_hashMod) resizeTable(m_hashMod * 2 + 2);
    TYPE i = pointerHash(key, m_hashMod);
    while (m_elem[i] != (TYPE)-1 && m_elem[i] != key) i = (i + 1) & m_hashMod;
    m_numElems += m_elem[i] != key;
    m_elem[i] = key;
    m_elem[i + m_hashMod + 1] = val;
}
template <class TYPE> Dummy *hkPointerMapBase<TYPE>::findKey(TYPE key) const {
    for (TYPE i = pointerHash(key, m_hashMod); m_elem[i] != (TYPE)-1; i = (i + 1) & m_hashMod) {
        if (m_elem[i] == key) return (Dummy *)i;
    }
    return (Dummy *)(m_hashMod + 1);
}
template <class TYPE> TYPE hkPointerMapBase<TYPE>::getWithDefault(TYPE key, TYPE def) const {
    for (TYPE i = pointerHash(key, m_hashMod); m_elem[i] != (TYPE)-1; i = (i + 1) & m_hashMod) {
        if (m_elem[i] == key) return m_elem[i + m_hashMod + 1];
    }
    return def;
}
template <class TYPE> int hkPointerMapBase<TYPE>::get(TYPE key, TYPE *out) const {
    Dummy *it = findKey(key);
    if (isValid(it).m_bool) {
        *out = getValue(it);
        return 0;
    }
    return 1;
}
template <class TYPE> int hkPointerMapBase<TYPE>::remove(TYPE key) {
    Dummy *it = findKey(key);
    if (isValid(it).m_bool) {
        remove(it);
        return 0;
    }
    return 1;
}
template <class TYPE> void hkPointerMapBase<TYPE>::remove(Dummy *it) {
    TYPE i = (TYPE)it;
    --m_numElems;
    m_elem[i] = (TYPE)-1;
    TYPE lo = (i + m_hashMod) & m_hashMod;
    while (m_elem[lo] != (TYPE)-1) lo = (lo + m_hashMod) & m_hashMod;
    TYPE j, start, hole;
    start = (lo + 1) & m_hashMod;
    hole = i;
    j = (i + 1) & m_hashMod;
    for (; m_elem[j] != (TYPE)-1; j = (j + 1) & m_hashMod) {
        TYPE hash = pointerHash(m_elem[j], m_hashMod);
        if (j >= start && hash > hole) continue;
        if (j < hole && (hash > hole || hash <= j)) continue;
        if (hash > hole && hash < start) continue;
        m_elem[hole] = m_elem[j];
        m_elem[hole + m_hashMod + 1] = m_elem[j + m_hashMod + 1];
        hole = j;
        m_elem[j] = (TYPE)-1;
    }
}
template <class TYPE> int hkPointerMapBase<TYPE>::getMemSize() const { return ((hkMemory *)s_instance__8hkMemory[0])->getAllocatedSize((m_hashMod + 1) * 2 * sizeof(TYPE)); }
template <class TYPE> hkBool hkPointerMapBase<TYPE>::isOk() const {
    for (int i = 0; i <= m_hashMod; i++) {
        if (m_elem[i] != (TYPE)-1) {
            for (TYPE j = pointerHash(m_elem[i], m_hashMod); m_elem[j] != m_elem[i]; j = (j + 1) & m_hashMod) {}
        }
    }
    hkBool r; r.m_bool = true; return r;
}
template <class TYPE> void hkPointerMapBase<TYPE>::clear() {
    const int n = (m_hashMod + 1) * 2;
    for (int i = 0; i < n; i++) m_elem[i] = (TYPE)-1;
    m_numElems &= 0x80000000;
}
template <class TYPE> void hkPointerMapBase<TYPE>::swap(hkPointerMapBase<TYPE> &other) {
    hkPointerMapBase<TYPE> *a = this, *b = &other;
    TYPE *e = a->m_elem;
    a->m_elem = b->m_elem;
    int n = a->m_numElems;
    a->m_numElems = b->m_numElems;
    int h = a->m_hashMod;
    a->m_hashMod = b->m_hashMod;
    b->m_elem = e;
    b->m_numElems = n;
    b->m_hashMod = h;
}
template <class TYPE> void hkPointerMapBase<TYPE>::reserve(int numElements) {
    int minCapacity = numElements * 3;
    int numSlots = 4;
    while (numSlots < minCapacity) numSlots *= 2;
    resizeTable(numSlots);
}
template <class TYPE> int hkPointerMapBase<TYPE>::getSizeInBytesFor(int numOfKeys) {
    int numSlots = 4;
    while (numSlots < numOfKeys) numSlots *= 2;
    return numSlots * 4 * sizeof(TYPE);
}
template <class TYPE> void hkPointerMapBase<TYPE>::resizeTable(int capacity) {
    const int dontDeallocate = m_numElems & 0x80000000;
    const int oldCapacity = m_hashMod + 1;
    TYPE *oldElem = m_elem;
    m_elem = hkAllocateChunk<TYPE>(capacity * 2, HK_MEMORY_CLASS_ARRAY);
    for (int i = 0; i < capacity; i++) m_elem[i] = (TYPE)-1;
    m_numElems = 0;
    m_hashMod = capacity - 1;
    for (int i = 0; i < oldCapacity; i++) {
        if (oldElem[i] != (TYPE)-1) insert(oldElem[i], oldElem[i + oldCapacity]);
    }
    if (dontDeallocate == 0) hkDeallocateChunk<TYPE>(oldElem, oldCapacity * 2, HK_MEMORY_CLASS_ARRAY);
}
// the agents of the second generation (streamed agents): one namespace for each
namespace hkAgent3Bridge {
    void *create(const hkpAgent3Input &input, hkpAgentEntry *entry, void *agentData);
    void *process(const hkpAgent3ProcessInput &input, hkpAgentEntry *entry, void *agentData, hkVector4 *separatingNormal, hkpProcessCollisionOutput &result);
    void calcStatistics(hkpAgentEntry *entry, void *agentData, const hkpCollisionInput &input, hkStatisticsCollector *collector);
    void commitPotential(hkpAgentEntry *entry, void *agentData, unsigned short newId);
    void createZombie(hkpAgentEntry *entry, void *agentData, unsigned short idToConvert);
    void destroy(hkpAgentEntry *entry, void *agentData, hkpContactMgr *mgr, hkpConstraintOwner &constraintOwner, hkpCollisionDispatcher *dispatcher);
    void invalidateTim(hkpAgentEntry *entry, void *agentData, hkpCollisionInput &input);
    void registerAgent3(hkpCollisionDispatcher *dispatcher);
    void removePoint(hkpAgentEntry *entry, void *agentData, unsigned short idToRemove);
    void updateFilter(hkpAgentEntry *entry, void *agentData, const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpContactMgr *mgr, hkpConstraintOwner &constraintOwner);
    void warpTime(hkpAgentEntry *entry, void *agentData, float oldTime, float newTime, hkpCollisionInput &input);
}
namespace hkBoxBoxAgent3 {
    void *create(const hkpAgent3Input &input, hkpAgentEntry *entry, void *agentData);
    void *process(const hkpAgent3ProcessInput &input, hkpAgentEntry *entry, void *agentData, hkVector4 *separatingNormal, hkpProcessCollisionOutput &result);
    void cleanup(hkpAgentEntry *entry, void *agentData, hkpContactMgr *mgr, hkpConstraintOwner &constraintOwner);
    void commitPotential(hkpAgentEntry *entry, void *agentData, unsigned short newId);
    void createZombie(hkpAgentEntry *entry, void *agentData, unsigned short idToConvert);
    void destroy(hkpAgentEntry *entry, void *agentData, hkpContactMgr *mgr, hkpConstraintOwner &constraintOwner, hkpCollisionDispatcher *dispatcher);
    void initAgentFunc(hkpCollisionDispatcher::Agent3Funcs &f);
    void registerAgent3(hkpCollisionDispatcher *dispatcher);
    void removePoint(hkpAgentEntry *entry, void *agentData, unsigned short idToRemove);
}
namespace hkBvTreeAgent3 {
    const hkpShapeCollection *getShapeCollectionFromChoosenTypesOfBvTree(const hkpCdBody *body);
    const hkpShapeContainer *getShapeContainerFrom(const hkpCdBody *body);
    int calcAabbAndQueryTree(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkTransform &bTa, const hkVector4 &linearTimInfo, const hkpProcessCollisionInput &input, hkAabb *aabbOut, unsigned int *hitList, int maxHits);
    void *process(const hkpAgent3ProcessInput &input, hkpAgentEntry *entry, void *agentData, hkVector4 *separatingNormal, hkpProcessCollisionOutput &result);
    void calcStatistics(hkpAgentEntry *entry, void *agentData, const hkpCollisionInput &input, hkStatisticsCollector *collector);
    void initAgentFunc(hkpCollisionDispatcher::Agent3Funcs &f);
    void invalidateTim(hkpAgentEntry *entry, void *agentData, hkpCollisionInput &input);
    void registerAgent3(hkpCollisionDispatcher *dispatcher);
    void updateFilter(hkpAgentEntry *entry, void *agentData, const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpContactMgr *mgr, hkpConstraintOwner &constraintOwner);
    void warpTime(hkpAgentEntry *entry, void *agentData, float oldTime, float newTime, hkpCollisionInput &input);
}
namespace hkCapsuleTriangleAgent3 {
    void *create(const hkpAgent3Input &input, hkpAgentEntry *entry, void *agentData);
    void *process(const hkpAgent3ProcessInput &input, hkpAgentEntry *entry, void *agentData, hkVector4 *separatingNormal, hkpProcessCollisionOutput &result);
    void cleanup(hkpAgentEntry *entry, void *agentData, hkpContactMgr *mgr, hkpConstraintOwner &constraintOwner);
    void commitPotential(hkpAgentEntry *entry, void *agentData, unsigned short newId);
    void createZombie(hkpAgentEntry *entry, void *agentData, unsigned short idToConvert);
    void destroy(hkpAgentEntry *entry, void *agentData, hkpContactMgr *mgr, hkpConstraintOwner &constraintOwner, hkpCollisionDispatcher *dispatcher);
    void registerAgent3(hkpCollisionDispatcher *dispatcher);
    void removePoint(hkpAgentEntry *entry, void *agentData, unsigned short idToRemove);
    void sepNormal(const hkpAgent3Input &input, hkpAgentEntry *entry, void *agentData, hkVector4 &separatingNormalOut);
}
namespace hkConvexListAgent3 {
    void *create(const hkpAgent3Input &input, hkpAgentEntry *entry, void *agentData);
    void *process(const hkpAgent3ProcessInput &input, hkpAgentEntry *entry, void *agentData, hkVector4 *separatingNormal, hkpProcessCollisionOutput &result);
    void calcStatistics(hkpAgentEntry *entry, void *agentData, const hkpCollisionInput &input, hkStatisticsCollector *collector);
    void cleanup(hkpAgentEntry *entry, void *agentData, hkpContactMgr *mgr, hkpConstraintOwner &constraintOwner);
    void commitPotential(hkpAgentEntry *entry, void *agentData, unsigned short newId);
    void createZombie(hkpAgentEntry *entry, void *agentData, unsigned short idToConvert);
    void destroy(hkpAgentEntry *entry, void *agentData, hkpContactMgr *mgr, hkpConstraintOwner &constraintOwner, hkpCollisionDispatcher *dispatcher);
    void initAgentFunc(hkpCollisionDispatcher::Agent3Funcs &f);
    void invalidateTim(hkpAgentEntry *entry, void *agentData, hkpCollisionInput &input);
    void registerAgent3(hkpCollisionDispatcher *dispatcher);
    void removePoint(hkpAgentEntry *entry, void *agentData, unsigned short idToRemove);
    void sepNormal(const hkpAgent3Input &input, hkpAgentEntry *entry, void *agentData, hkVector4 &separatingNormalOut);
    void updateFilter(hkpAgentEntry *entry, void *agentData, const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpContactMgr *mgr, hkpConstraintOwner &constraintOwner);
    void warpTime(hkpAgentEntry *entry, void *agentData, float oldTime, float newTime, hkpCollisionInput &input);
}
namespace hkListAgent3 {
    void *create(const hkpAgent3Input &input, hkpAgentEntry *entry, void *agentData);
    void *process(const hkpAgent3ProcessInput &input, hkpAgentEntry *entry, void *agentData, hkVector4 *separatingNormal, hkpProcessCollisionOutput &result);
    void calcStatistics(hkpAgentEntry *entry, void *agentData, const hkpCollisionInput &input, hkStatisticsCollector *collector);
    void destroy(hkpAgentEntry *entry, void *agentData, hkpContactMgr *mgr, hkpConstraintOwner &constraintOwner, hkpCollisionDispatcher *dispatcher);
    void initAgentFunc(hkpCollisionDispatcher::Agent3Funcs &f);
    void invalidateTim(hkpAgentEntry *entry, void *agentData, hkpCollisionInput &input);
    void registerAgent3(hkpCollisionDispatcher *dispatcher);
    void updateFilter(hkpAgentEntry *entry, void *agentData, const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpContactMgr *mgr, hkpConstraintOwner &constraintOwner);
    void warpTime(hkpAgentEntry *entry, void *agentData, float oldTime, float newTime, hkpCollisionInput &input);
}
namespace hkPredGskAgent3 {
    void *create(const hkpAgent3Input &input, hkpAgentEntry *entry, void *agentData);
    void *process(const hkpAgent3ProcessInput &input, hkpAgentEntry *entry, void *agentData, hkVector4 *separatingNormal, hkpProcessCollisionOutput &result);
    void cleanup(hkpAgentEntry *entry, void *agentData, hkpContactMgr *mgr, hkpConstraintOwner &constraintOwner);
    void commitPotential(hkpAgentEntry *entry, void *agentData, unsigned short newId);
    void createZombie(hkpAgentEntry *entry, void *agentData, unsigned short idToConvert);
    void destroy(hkpAgentEntry *entry, void *agentData, hkpContactMgr *mgr, hkpConstraintOwner &constraintOwner, hkpCollisionDispatcher *dispatcher);
    void initAgentFunc(hkpCollisionDispatcher::Agent3Funcs &f);
    void registerAgent3(hkpCollisionDispatcher *dispatcher, hkpShapeType typeA, hkpShapeType typeB);
    void removePoint(hkpAgentEntry *entry, void *agentData, unsigned short idToRemove);
    void sepNormal(const hkpAgent3Input &input, hkpAgentEntry *entry, void *agentData, hkVector4 &separatingNormalOut);
}
namespace hkPredGskCylinderAgent3 {
    void *create(const hkpAgent3Input &input, hkpAgentEntry *entry, void *agentData);
    void *process(const hkpAgent3ProcessInput &input, hkpAgentEntry *entry, void *agentData, hkVector4 *separatingNormal, hkpProcessCollisionOutput &result);
    void registerAgent3(hkpCollisionDispatcher *dispatcher);
}
namespace hkpCollectionCollectionAgent3 {
    void *process(const hkpAgent3ProcessInput &input, hkpAgentEntry *entry, void *agentData, hkVector4 *separatingNormal, hkpProcessCollisionOutput &result);
    void calcStatistics(hkpAgentEntry *entry, void *agentData, const hkpCollisionInput &input, hkStatisticsCollector *collector);
    void initAgentFunc(hkpCollisionDispatcher::Agent3Funcs &f);
    void invalidateTim(hkpAgentEntry *entry, void *agentData, hkpCollisionInput &input);
    void registerAgent3(hkpCollisionDispatcher *dispatcher);
    void updateFilter(hkpAgentEntry *entry, void *agentData, const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpContactMgr *mgr, hkpConstraintOwner &constraintOwner);
    void warpTime(hkpAgentEntry *entry, void *agentData, float oldTime, float newTime, hkpCollisionInput &input);
}
namespace hkNullAgent3 {
    void *create(const hkpAgent3Input &input, hkpAgentEntry *entry, void *agentData);
    void *process(const hkpAgent3ProcessInput &input, hkpAgentEntry *entry, void *agentData, hkVector4 *separatingNormal, hkpProcessCollisionOutput &result);
    void destroy(hkpAgentEntry *entry, void *agentData, hkpContactMgr *mgr, hkpConstraintOwner &constraintOwner, hkpCollisionDispatcher *dispatcher);
}
inline hkpCapsuleTriangleAgent::hkpCapsuleTriangleAgent(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpContactMgr *mgr) : hkpIterativeLinearCastAgent(mgr) {
    for (int i = 0; i < 3; i++) m_contactPointId[i] = 0xffff;
    const hkpTriangleShape *triangle = (const hkpTriangleShape *)bodyB.m_shape;
    hkpCollideTriangleUtil::setupPointTriangleDistanceCache(&triangle->m_vertexA, m_triangleCache);
}
inline hkpMultiSphereTriangleAgent::hkpMultiSphereTriangleAgent(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpContactMgr *mgr) : hkpIterativeLinearCastAgent(mgr) {
    for (int i = 0; i < 8; i++) m_contactPointId[i] = 0xffff;
    const hkpTriangleShape *triangle = (const hkpTriangleShape *)bodyB.m_shape;
    hkpCollideTriangleUtil::setupClosestPointTriangleCache(&triangle->m_vertexA, m_triangleCache);
}
inline hkpSphereTriangleAgent::hkpSphereTriangleAgent(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpContactMgr *mgr) : hkpIterativeLinearCastAgent(mgr) {
    m_contactPointId = 0xffff;
    const hkpTriangleShape *triangle = (const hkpTriangleShape *)bodyB.m_shape;
    hkpCollideTriangleUtil::setupClosestPointTriangleCache(&triangle->m_vertexA, m_triangleCache);
}
inline hkpCollisionAgent *hkpCollisionDispatcher::getNewCollisionAgent(const hkpCdBody &a, const hkpCdBody &b, const hkpCollisionInput &input, hkpContactMgr *mgr) const {
    hkpShapeType typeA = a.getShape()->getType();
    hkpShapeType typeB = b.getShape()->getType();
    int agentType = (input.m_createPredictiveAgents.val() ? m_agent2TypesPred : m_agent2Types)[typeA][typeB];
    return m_agent2Func[agentType].m_createFunc(a, b, input, mgr);
}
// the collidable at the top of a hierarchy of bodies
inline const hkpCollidable *hkpCdBody::getRootCollidable() const {
    const hkpCdBody *body = this;
    while (body->m_parent) body = body->m_parent;
    return static_cast<const hkpCollidable *>(body);
}
inline hkpCollidable *hkGetRootCollidable(const hkpCdBody *bodyIn) {
    const hkpCdBody *body = bodyIn;
    while (body->getParent()) body = body->getParent();
    return const_cast<hkpCollidable *>(static_cast<const hkpCollidable *>(body));
}
struct hkpPhantomCallbackShape : public hkpShape { // size 0x10
    virtual void phantomEnterEvent(const hkpCollidable *collidableA, const hkpCollidable *collidableB, const hkpCollisionInput &env) = 0;
    virtual void phantomLeaveEvent(const hkpCollidable *collidableA, const hkpCollidable *collidableB) = 0;
};
template <class V> inline void hkPointerMultiMap<V>::operator delete(void *p) { if (p) hkThreadMemory::getInstance().deallocateChunkConstSize(p, sizeof(hkPointerMultiMap<V>), HK_MEMORY_CLASS_ARRAY); }
template <class V> int hkPointerMultiMap<V>::getFirstIndex(void *key) { return m_indexMap.getWithDefault(key, -1); }
template <class V> void hkPointerMultiMap<V>::insert(void *key, const V &value) {
    int first = m_indexMap.getWithDefault(key, -1);
    int i = getFreeIndex();
    ValueChainElem &e = m_valueChain[i];
    e.value = value;
    e.next = first;
    m_indexMap.insert(key, i);
}
template <class V> int hkPointerMultiMap<V>::removeByIndex(void *key, int index) {
    int removed;
    if (m_valueChain[index].next != -1) {
        removed = m_valueChain[index].next;
        m_valueChain[index] = m_valueChain[removed];
    } else {
        Dummy *it = m_indexMap.findKey(key);
        removed = m_indexMap.getValue(it);
        if (removed != index) {
            m_valueChain[index] = m_valueChain[removed];
            m_indexMap.setValue(it, index);
        } else {
            m_indexMap.setValue(it, -1);
            index = -1;
        }
    }
    m_valueChain[removed].next = m_freeChainStart;
    m_freeChainStart = removed;
    return index;
}
template <class V> void hkPointerMultiMap<V>::removeKey(void *key) {
    Dummy *it = m_indexMap.findKey(key);
    int first = m_indexMap.getValue(it);
    m_indexMap.remove(it);
    if (first != -1) {
        int last = first;
        while (m_valueChain[last].next != -1) last = m_valueChain[last].next;
        m_valueChain[last].next = m_freeChainStart;
        m_freeChainStart = first;
    }
}
template <class V> int hkPointerMultiMap<V>::getNumKeys() const { return m_indexMap.getSize(); }
template <class V> int hkPointerMultiMap<V>::getFreeIndex() {
    int i = m_freeChainStart;
    if (i != -1) {
        m_freeChainStart = m_valueChain[i].next;
    } else {
        i = m_valueChain.getSize();
        m_valueChain.expandOne();
    }
    return i;
}
inline unsigned int hkStringMapOperations::hash(unsigned long key) {
    unsigned int h = 0;
    const char *s = (const char *)key;
    for (int i = 0; s[i] != 0; i++) h = 31 * h + s[i];
    return h;
}
inline bool hkStringMapOperations::equal(unsigned long key0, unsigned long key1) { return hkString::strCmp((const char *)key0, (const char *)key1) == 0; }
template <class OPS> hkCachedHashMap<OPS>::hkCachedHashMap(OPS ops) {
    const int numElems = 16;
    m_elem = hkAllocateChunk<unsigned long>(numElems * 3, HK_MEMORY_CLASS_ARRAY);
    hkString::memSet(m_elem, 0xff, numElems * sizeof(unsigned long));
    m_numElems = 0;
    m_hashMod = numElems - 1;
}
template <class OPS> hkCachedHashMap<OPS>::~hkCachedHashMap() { hkDeallocateChunk<unsigned long>(m_elem, (m_hashMod + 1) * 3, HK_MEMORY_CLASS_ARRAY); }
template <class OPS> inline void hkCachedHashMap<OPS>::operator delete(void *p) { if (p) hkThreadMemory::getInstance().deallocateChunkConstSize(p, sizeof(hkCachedHashMap<OPS>), HK_MEMORY_CLASS_ARRAY); }
template <class V> inline void hkStringMap<V>::operator delete(void *p) { if (p) hkThreadMemory::getInstance().deallocateChunkConstSize(p, sizeof(hkStringMap<V>), HK_MEMORY_CLASS_ARRAY); }
inline void hkStringMapBase::operator delete(void *p) { if (p) hkThreadMemory::getInstance().deallocateChunkConstSize(p, sizeof(hkStringMapBase), HK_MEMORY_CLASS_ARRAY); }
template <class OPS> Dummy *hkCachedHashMap<OPS>::getIterator() const {
    int i;
    for (i = 0; i <= m_hashMod; i++) {
        if (m_elem[i] != (unsigned long)-1) break;
    }
    return (Dummy *)i;
}
template <class OPS> unsigned long hkCachedHashMap<OPS>::getKey(Dummy *it) const { return m_elem[(int)it + m_hashMod + 1]; }
template <class OPS> unsigned long hkCachedHashMap<OPS>::getValue(Dummy *it) const { return m_elem[(int)it + m_hashMod * 2 + 2]; }
template <class OPS> void hkCachedHashMap<OPS>::setValue(Dummy *it, unsigned long val) { m_elem[(int)it + m_hashMod * 2 + 2] = val; }
template <class OPS> Dummy *hkCachedHashMap<OPS>::getNext(Dummy *it) const {
    int i;
    for (i = (int)it + 1; i <= m_hashMod; i++) {
        if (m_elem[i] != (unsigned long)-1) break;
    }
    return (Dummy *)i;
}
template <class OPS> hkBool hkCachedHashMap<OPS>::isValid(Dummy *it) const { return (int)it <= m_hashMod; }
template <class OPS> void hkCachedHashMap<OPS>::insert(unsigned long key, unsigned long val) {
    unsigned int hash = OPS::hash(key) & 0x7fffffff; // (the hash value -1 marks a free slot)
    if (m_numElems * 2 > m_hashMod) resizeTable(m_hashMod * 2 + 2);
    unsigned long i;
    for (i = hash & m_hashMod;; i = (i + 1) & m_hashMod) {
        if (m_elem[i] == (unsigned long)-1) {
            m_numElems += 1;
            break;
        }
        if (hash == m_elem[i] && OPS::equal(key, m_elem[i + m_hashMod + 1])) break;
    }
    m_elem[i] = hash;
    m_elem[i + m_hashMod + 1] = key;
    m_elem[(m_hashMod << 1) + i + 2] = val;
}
template <class OPS> Dummy *hkCachedHashMap<OPS>::findKey(unsigned long key) const {
    unsigned int hash = OPS::hash(key) & 0x7fffffff; // (the hash value -1 marks a free slot)
    for (int i = hash & m_hashMod; m_elem[i] != (unsigned long)-1; i = (i + 1) & m_hashMod) {
        if (hash == m_elem[i] && OPS::equal(key, m_elem[i + m_hashMod + 1])) return (Dummy *)i;
    }
    return (Dummy *)(m_hashMod + 1);
}
template <class OPS> unsigned long hkCachedHashMap<OPS>::getWithDefault(unsigned long key, unsigned long def) const {
    get(key, &def);
    return def;
}
template <class OPS> int hkCachedHashMap<OPS>::get(unsigned long key, unsigned long *out) const {
    Dummy *it = findKey(key);
    if (isValid(it)) {
        *out = getValue(it);
        return 0;
    }
    return 1;
}
template <class OPS> void hkCachedHashMap<OPS>::remove(Dummy *it) {
    unsigned long i = (unsigned long)it;
    --m_numElems;
    m_elem[i] = (unsigned long)-1;
    unsigned long lo = (i + m_hashMod) & m_hashMod;
    while (m_elem[lo] != (unsigned long)-1) lo = (lo + m_hashMod) & m_hashMod;
    unsigned long j, start, hole;
    start = (lo + 1) & m_hashMod;
    hole = i;
    j = (i + 1) & m_hashMod;
    for (; m_elem[j] != (unsigned long)-1; j = (j + 1) & m_hashMod) {
        unsigned long hash = m_elem[j] & m_hashMod;
        if (j >= start && hash > hole) continue;
        if (j < hole && (hash > hole || hash <= j)) continue;
        if (hash > hole && hash < start) continue;
        m_elem[hole] = m_elem[j];
        m_elem[hole + m_hashMod + 1] = m_elem[j + m_hashMod + 1];
        m_elem[(m_hashMod << 1) + hole + 2] = m_elem[(m_hashMod << 1) + j + 2];
        hole = j;
        m_elem[j] = (unsigned long)-1;
    }
}
template <class OPS> int hkCachedHashMap<OPS>::remove(unsigned long key) {
    Dummy *it = findKey(key);
    if (isValid(it)) {
        remove(it);
        return 0;
    }
    return 1;
}
template <class OPS> hkBool hkCachedHashMap<OPS>::isOk() const {
    for (int i = 0; i <= m_hashMod; i++) {
        if (m_elem[i] != (unsigned long)-1) {
            unsigned long hash = m_elem[i];
            unsigned long key = m_elem[i + m_hashMod + 1];
            for (int j = hash & m_hashMod; hash != m_elem[j] || !OPS::equal(key, m_elem[j + m_hashMod + 1]); j = (j + 1) & m_hashMod) {}
        }
    }
    return true;
}
template <class OPS> hkCachedHashMap<OPS> &hkCachedHashMap<OPS>::operator=(const hkCachedHashMap<OPS> *other) {
    hkDeallocateChunk<unsigned long>(m_elem, (m_hashMod + 1) * 3, HK_MEMORY_CLASS_ARRAY);
    m_hashMod = other->m_hashMod;
    m_numElems = other->m_numElems;
    m_elem = hkAllocateChunk<unsigned long>((m_hashMod + 1) * 3, HK_MEMORY_CLASS_ARRAY);
    hkString::memCpy(m_elem, other->m_elem, (m_hashMod + 1) * 3);
    return *this;
}
template <class OPS> void hkCachedHashMap<OPS>::clear() {
    for (int i = 0; i < m_hashMod + 1; i++) m_elem[i] = (unsigned long)-1;
    m_numElems = 0;
}
template <class OPS> void hkCachedHashMap<OPS>::swap(hkCachedHashMap<OPS> &other) {
    unsigned long *e = m_elem;
    m_elem = other.m_elem;
    int n = m_numElems;
    m_numElems = other.m_numElems;
    int h = m_hashMod;
    m_hashMod = other.m_hashMod;
    other.m_elem = e;
    other.m_numElems = n;
    other.m_hashMod = h;
}
template <class OPS> void hkCachedHashMap<OPS>::resizeTable(int capacity) {
    int oldCapacity = m_hashMod + 1;
    unsigned long *oldElem = m_elem;
    m_elem = (unsigned long *)hkThreadMemory::getInstance().allocateChunk(capacity * (3 * sizeof(unsigned long)), HK_MEMORY_CLASS_ARRAY);
    hkString::memSet(m_elem, 0xff, capacity * sizeof(unsigned long));
    m_numElems = 0;
    m_hashMod = capacity - 1;
    for (int i = 0; i < oldCapacity; i++) {
        if (oldElem[i] != (unsigned long)-1) insert(oldElem[i + oldCapacity], oldElem[i + oldCapacity * 2]);
    }
    hkThreadMemory::getInstance().deallocateChunk(oldElem, oldCapacity * (3 * sizeof(unsigned long)), HK_MEMORY_CLASS_ARRAY);
}
inline hkpSingleShapeContainer::~hkpSingleShapeContainer() { m_childShape->removeReference(); }
inline hkpWorldObject::~hkpWorldObject() { if (m_collidable.getShape()) m_collidable.getShape()->removeReference(); }
inline hkpSimpleContactConstraintData::~hkpSimpleContactConstraintData() { if (m_atom) hkThreadMemory::getInstance().deallocateChunk(m_atom, m_atom->m_sizeOfAllAtoms, HK_MEMORY_CLASS_DYNAMICS); }
inline hkPackfileObjectUpdateTracker::~hkPackfileObjectUpdateTracker() { m_packfileData->removeReference(); }
inline hkRenamedClassNameRegistry::~hkRenamedClassNameRegistry() { if (m_originalRegistry) m_originalRegistry->removeReference(); }
inline hkMoppBvTreeShapeBase::~hkMoppBvTreeShapeBase() { m_code->removeReference(); }
// (all functions of these two are static)
struct hkpContactImpulseLimitBreachedListenerInfo;
struct hkpWorldCallbackUtil {
    static void fireActionAdded(hkpWorld *, hkpAction *);
    static void fireActionRemoved(hkpWorld *, hkpAction *);
    static void fireConstraintAdded(hkpWorld *, hkpConstraintInstance *);
    static void fireConstraintRemoved(hkpWorld *, hkpConstraintInstance *);
    static void fireContactImpulseLimitBreached(hkpWorld *, const hkpContactImpulseLimitBreachedListenerInfo *, int);
    static void fireContactPointAdded(hkpWorld *, hkpContactPointAddedEvent &);
    static void fireContactPointConfirmed(hkpWorld *, hkpContactPointConfirmedEvent &);
    static void fireContactPointRemoved(hkpWorld *, hkpContactPointRemovedEvent &);
    static void fireContactProcess(hkpWorld *, hkpContactProcessEvent &);
    static void fireEntityAdded(hkpWorld *, hkpEntity *);
    static void fireEntityRemoved(hkpWorld *, hkpEntity *);
    static void fireEntityShapeSet(hkpWorld *, hkpEntity *);
    static void fireInactiveEntityMoved(hkpWorld *, hkpEntity *);
    static void fireIslandActivated(hkpWorld *, hkpSimulationIsland *);
    static void fireIslandDeactivated(hkpWorld *, hkpSimulationIsland *);
    static void fireIslandPostCollideCallback(hkpWorld *, hkpSimulationIsland *, const hkStepInfo &);
    static void fireIslandPostIntegrateCallback(hkpWorld *, hkpSimulationIsland *, const hkStepInfo &);
    static void firePhantomAdded(hkpWorld *, hkpPhantom *);
    static void firePhantomRemoved(hkpWorld *, hkpPhantom *);
    static void firePhantomShapeSet(hkpWorld *, hkpPhantom *);
    static void firePostCollideCallback(hkpWorld *, const hkStepInfo &);
    static void firePostIntegrateCallback(hkpWorld *, const hkStepInfo &);
    static void firePostSimulationCallback(hkpWorld *);
    static void fireWorldDeleted(hkpWorld *);
};
struct hkpEntityCallbackUtil {
    static void fireContactPointAddedInternal(hkpEntity *, hkpContactPointAddedEvent &);
    static void fireContactPointConfirmedInternal(hkpEntity *, hkpContactPointConfirmedEvent &);
    static void fireContactPointRemovedInternal(hkpEntity *, hkpContactPointRemovedEvent &);
    static void fireContactProcessInternal(hkpEntity *, hkpContactProcessEvent &);
    static void fireEntityAdded(hkpEntity *);
    static void fireEntityDeleted(hkpEntity *);
    static void fireEntityRemoved(hkpEntity *);
    static void fireEntityShapeSet(hkpEntity *);
};
#define HK_WARN(ID, TEXT) { char buf_[512]; hkErrStream stream_(buf_, sizeof(buf_)); stream_ << TEXT; hkError::getInstance().message(hkError::MESSAGE_WARNING, ID, buf_, __FILE__, __LINE__); }
#define HK_ERROR(ID, TEXT) { char buf_[512]; hkErrStream stream_(buf_, sizeof(buf_)); stream_ << TEXT; hkError::getInstance().message(hkError::MESSAGE_ERROR, ID, buf_, __FILE__, __LINE__); }
struct hkpSimpleContactConstraintAtomUtil {
    static hkpSimpleContactConstraintAtom *allocateAtom(int numReservedContactPoints, int numExtraUserDatasA, int numExtraUserDatasB, int maxNumContactPoints);
    static void copyContents(hkpSimpleContactConstraintAtom *dst, const hkpSimpleContactConstraintAtom *src);
    static hkpSimpleContactConstraintAtom *expandOne(hkpSimpleContactConstraintAtom *oldAtom);
    static hkpSimpleContactConstraintAtom *optimizeCapacity(hkpSimpleContactConstraintAtom *oldAtom, int numFreeElements);
    static void deallocateAtom(hkpSimpleContactConstraintAtom *atom) { hkThreadMemory::getInstance().deallocateChunk(atom, atom->m_sizeOfAllAtoms, HK_MEMORY_CLASS_DYNAMICS); }
};
struct hkpToiEvent { // size 0x70
    float m_time;
    hkpEntity *m_entities[2];
    float m_seperatingVelocity;
    hkBool m_useSimpleHandling;
    hkContactPoint m_contactPoint;
    hkpContactPointProperties m_properties;
    hkpDynamicsContactMgr *m_contactMgr;
    int m_pad[6];
};
template <class T> inline hkArray<T>::hkArray(hkFinishLoadedObjectFlag flag) {}
#ifndef HK_DISABLE_MATH_CONSTRUCTORS
inline hkVector4::hkVector4(float x, float y, float z, float w) { set(x, y, z, w); }
inline hkVector4::hkVector4(const hkVector4 &v) { m_quad.m_a = v.m_quad.m_a; m_quad.m_b = v.m_quad.m_b; }
#endif
struct hkpAgentMachineUtil {
    static void calcNnStatistics(const hkpAgentNnTrack &track, const hkpCollisionInput &input, hkStatisticsCollector *collector);
    static void calcNnStatisticsContactMgrsOnly(const hkpAgentNnTrack &track, hkStatisticsCollector *collector);
    static void calc1nStatistics(const hkpAgent1nTrack &track, const hkpCollisionInput &input, hkStatisticsCollector *collector);
};
enum hkpCollidableAccept { HK_COLLIDABLE_ACCEPT = 0, HK_COLLIDABLE_REJECT };
struct hkpCollidableAddedEvent { // size 0xC
    hkpPhantom *m_phantom;
    hkpCollidable *m_collidable;
    hkpCollidableAccept m_collidableAccept;
};
struct hkpCollidableRemovedEvent { // size 0xC
    hkpPhantom *m_phantom;
    hkpCollidable *m_collidable;
    hkBool m_collidableWasAdded;
};
namespace hkpWorldOperationUtil {
void addConstraintImmediately(hkpWorld *world, hkpConstraintInstance *constraint, FireCallbacks fireCallbacks);
void removeConstraintImmediately(hkpWorld *world, hkpConstraintInstance *constraint, FireCallbacks fireCallbacks);
void addConstraintToCriticalLockedIsland(hkpWorld *world, hkpConstraintInstance *constraint);
void removeConstraintFromCriticalLockedIsland(hkpWorld *world, hkpConstraintInstance *constraint);
void addEntityBP(hkpWorld *world, hkpEntity *entity);
void removeEntityBP(hkpWorld *world, hkpEntity *entity);
void updateEntityBP(hkpWorld *world, hkpEntity *entity);
void removeEntitySI(hkpWorld *world, hkpEntity *entity);
void addPhantomBP(hkpWorld *world, hkpPhantom *phantom);
void removePhantomBP(hkpWorld *world, hkpPhantom *phantom);
void cleanupDirtyIslands(hkpWorld *world);
void internalActivateIsland(hkpWorld *world, hkpSimulationIsland *island);
void internalDeactivateIsland(hkpWorld *world, hkpSimulationIsland *island);
void internalMergeTwoIslands(hkpWorld *world, hkpSimulationIsland *islandA, hkpSimulationIsland *islandB);
void mergeIslands(hkpWorld *world, hkpEntity *entityA, hkpEntity *entityB);
void markIslandActive(hkpWorld *world, hkpSimulationIsland *island);
void markIslandInactive(hkpWorld *world, hkpSimulationIsland *island);
void removeIsland(hkpWorld *world, hkpSimulationIsland *island);
void removeIslandFromDirtyList(hkpWorld *world, hkpSimulationIsland *island);
void removeAttachedConstraints(hkpEntity *entity, hkArray<hkpConstraintInstance *> &constraints);
void splitSimulationIsland(hkpWorld *world, hkpSimulationIsland *island);
void splitSimulationIsland(hkpSimulationIsland *currentIsland, hkpWorld *world, hkArray<hkpSimulationIsland *> &newIslandsOut, hkArray<hkpEntity *> *entitiesOut);
void splitSimulationIslands(hkpWorld *world);
}
extern "C" {
void hkAgent1nMachine_Create(hkpAgent1nTrack &nTrack);
}
inline void hkpPhantom::fireCollidableAdded(hkpCollidableAddedEvent &event) {
    for (int i = m_overlapListeners.getSize() - 1; i >= 0; i--) {
        if (m_overlapListeners[i] != 0) m_overlapListeners[i]->collidableAddedCallback(event);
    }
}
inline void hkpPhantom::fireCollidableRemoved(hkpCollidableRemovedEvent &event) {
    for (int i = m_overlapListeners.getSize() - 1; i >= 0; i--) {
        if (m_overlapListeners[i] != 0) m_overlapListeners[i]->collidableRemovedCallback(event);
    }
}
template <class T> int getNumElements(T **array) { int i; for (i = 0; array[i] != 0; i++) {} return i; }
template <class T> inline void hkDeallocate(T *t) { hkThreadMemory::getInstance().deallocate((void *)t); }
template <class T> inline T *hkAllocate(int n, HK_MEMORY_CLASS cls) { return (T *)hkThreadMemory::getInstance().allocate(n * sizeof(T), cls); }
inline void hkMemory::operator delete(void *p) { hkSystemFree(p); }
inline void hkThreadMemory::operator delete(void *p) { hkSystemFree(p); }

struct hkpWorldAgentUtil {
    static void addAgent(hkpLinkedCollidable *collA, hkpLinkedCollidable *collB, const hkpProcessCollisionInput &input);
    static void removeAgent(hkpAgentNnEntry *entry);
    static void removeAgentAndItsToiEvents(hkpAgentNnEntry *entry);
    static hkpSimulationIsland *getIslandFromAgentEntry(hkpAgentNnEntry *entry, hkpSimulationIsland *islandA, hkpSimulationIsland *islandB);
    static void invalidateTim(hkpEntity *entity, hkpCollisionInput &collisionInput);
    static void warpTime(hkpSimulationIsland *island, float oldTime, float newTime, hkpCollisionInput &collisionInput);
};
extern "C" hkpAgentNnEntry *hkAgentNnMachine_FindAgent(const hkpLinkedCollidable *collA, const hkpLinkedCollidable *collB);

template <class T> inline T *hkAddByteOffset(T *base, int offset) { return reinterpret_cast<T *>(reinterpret_cast<unsigned long>(base) + offset); }

// The one of a and b that is not x
template <class T> inline T *hkSelectOther(T *x, T *a, T *b) { return (T *)((unsigned long)x ^ (unsigned long)a ^ (unsigned long)b); }

inline hkpEntity *hkpConstraintInstance::getOtherEntity(const hkpEntity *entity) { return hkSelectOther(const_cast<hkpEntity *>(entity), m_entities[0], m_entities[1]); }

// Objects of which there is one: they are made by hkBaseSystem::init in the order of the list
extern hkSingletonInitNode *hkSingletonInitList;
inline hkSingletonInitNode::hkSingletonInitNode(hkReferencedObject *(*createFunc)(), void **ptr) {
    m_func = createFunc;
    m_value = ptr;
    m_next = hkSingletonInitList;
    hkSingletonInitList = this;
}
#define HK_SINGLETON_CUSTOM(CLASS, FUNC) \
    template <> CLASS *hkSingleton<CLASS>::s_instance = 0; \
    static hkSingletonInitNode hkSingletonRegister##CLASS(FUNC, (void **)&hkSingleton<CLASS>::s_instance)
#define HK_SINGLETON_IMPLEMENTATION(CLASS) \
    hkReferencedObject *CLASS##create() { return new CLASS; } \
    HK_SINGLETON_CUSTOM(CLASS, CLASS##create)

struct hkSweptTransformUtil {
    static void lerp2(const hkSweptTransform &sweptTrans, float t, hkTransform &transformOut);
    static void lerp2Ha(const hkSweptTransform &sweptTrans, float t, float tAddOn, hkTransform &transformOut);
    static void backStepMotionState(float time, hkMotionState &motionState);
    static void calcTransAtT0(const hkSweptTransform &sweptTrans, hkTransform &transformOut);
    static void calcTransAtT1(const hkSweptTransform &sweptTrans, hkTransform &transformOut);
    static void freezeMotionState(float time, hkMotionState &motionState);
    static void setTimeInformation(float startTime, float invDeltaTime, hkMotionState &motionState);
    static void warpTo(const hkVector4 &position, const hkQuaternion &rotation, hkMotionState &ms);
    static void warpTo(const hkTransform &transform, hkMotionState &ms);
    static void warpToPosition(const hkVector4 &position, hkMotionState &ms);
    static void warpToRotation(const hkQuaternion &rotation, hkMotionState &ms);
    static void setCentreOfRotationLocal(const hkVector4 &newCenterOfRotation, hkMotionState &motionState);
};

extern "C" long long OSGetTime(void);
#define OS_BUS_CLOCK (*(unsigned int *)0x800000f8)
#define OS_TIMER_CLOCK (OS_BUS_CLOCK / 4)
inline void hkpAabbPhantom::ensureSpuAlignment() {
    int capacity = m_overlappingCollidables.getCapacity();
    if (capacity == 0 || m_overlappingCollidables.begin() != 0) m_overlappingCollidables.reserveExactly(hkMath::max2(4, capacity + 1));
}
