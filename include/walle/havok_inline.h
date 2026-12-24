// placement new without a class
inline void *hkPlacementNew(void *p) { return p; }
// passed by value to the constructors that finish loaded objects
struct hkFinishFlag_ { int m_finishing; };
// time base register
inline unsigned int hkGetTimeBase() { register unsigned int t; asm { mftb t, 268 } return t; }
// monitor stream commands (HK_TIMER_BEGIN, HK_TIMER_END, HK_TIMER_SPLIT_LIST ... of the original headers)
struct hkTimerCommand_ { const char *m_name; unsigned int m_time; unsigned int m_pad; };
struct hkTimerCommand2_ { const char *m_name; unsigned int m_time; const char *m_name2; unsigned int m_pad; };
struct hkMonitorStream_ { char *m_start; char *m_end; char *m_capacity; char *m_capacityMinus16; };
extern "C" hkMonitorStream_ *hkMonitorStream__m_instance;
inline hkBool hkMemoryAvailable_(hkMonitorStream_ *s) { hkBool r; r.m_bool = s->m_end < s->m_capacityMinus16; return r; }
inline bool hkIsTrue_(const hkBool &b) { return b.m_bool != 0; }
#define HK_TIMER(name) { hkMonitorStream_ *s_ = hkMonitorStream__m_instance; if (hkMemoryAvailable_(s_).m_bool) { hkTimerCommand_ *h_ = (hkTimerCommand_ *)s_->m_end; h_->m_name = name; h_->m_time = hkGetTimeBase(); s_->m_end = (char *)(h_ + 1); } }
#define HK_TIMER2(name, name2) { hkMonitorStream_ *s_ = hkMonitorStream__m_instance; if (hkMemoryAvailable_(s_).m_bool) { hkTimerCommand2_ *h_ = (hkTimerCommand2_ *)s_->m_end; h_->m_name = name; h_->m_time = hkGetTimeBase(); h_->m_name2 = name2; s_->m_end = (char *)(h_ + 1); } }
#define HK_TIMER_B(name) { hkMonitorStream_ *s_ = hkMonitorStream__m_instance; if (hkIsTrue_(hkMemoryAvailable_(s_))) { hkTimerCommand_ *h_ = (hkTimerCommand_ *)s_->m_end; h_->m_name = name; h_->m_time = hkGetTimeBase(); s_->m_end = (char *)(h_ + 1); } }
#define HK_TIMER_B2(name, name2) { hkMonitorStream_ *s_ = hkMonitorStream__m_instance; if (hkIsTrue_(hkMemoryAvailable_(s_))) { hkTimerCommand2_ *h_ = (hkTimerCommand2_ *)s_->m_end; h_->m_name = name; h_->m_time = hkGetTimeBase(); h_->m_name2 = name2; s_->m_end = (char *)(h_ + 1); } }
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
        ((FreeElem *)p)->m_next = m->m_free_list[row].m_head;
        m->m_free_list[row].m_head = (FreeElem *)p;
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
struct hkSphere { hkVector4 m_pos; };
struct hkValueIndexPair { int m_value; int m_index; };
struct hkpJacobianSchema { enum SchemaType { SCHEMA_TYPE_NOP = 0 }; };
struct hkpMoppCodeReindexedTerminal { unsigned int m_origTerminal; unsigned int m_reindexedTerminal; };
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
// memory from the stack of the thread memory (hkThreadMemory::allocateStack, deallocateStack)
inline void *hkAllocateStackBytes(hkThreadMemory &m, int bytes) {
    int n = (bytes + 16) & ~15;
    char *current = m.m_stack.m_current;
    char *next = current + n;
    if ((unsigned long)next <= (unsigned long)m.m_stack.m_end) {
        m.m_stack.m_current = next;
        return current;
    }
    return (void *)m.onStackOverflow(n);
}
inline void hkDeallocateStackBytes(hkThreadMemory &m, void *p) {
    m.m_stack.m_current = (char *)p;
    if (p == m.m_stack.m_base) m.onStackUnderflow(p);
}
template <class T> inline T *hkAllocateStack(int n) { return (T *)hkAllocateStackBytes(hkThreadMemory::getInstance(), n * sizeof(T)); }
template <class T> inline void hkDeallocateStack(T *p) { hkDeallocateStackBytes(hkThreadMemory::getInstance(), p); }
// element of an array whose class is not known
struct hkpGskOut { hkVector4 m_normalInA; hkVector4 m_pointAinA; float m_distance; };
template <int K, class T> struct hkAt { char p[K]; T m; };
template <int Z> struct hkEl { int a[Z / 4]; };
template <class T0> struct hkLocalBuffer : public hkFixedArray<T0> {
    hkLocalBuffer(int n, const char *what = 0) : hkFixedArray<T0>(hkAllocateStack<T0>(n), n) {}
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
template <class V> V hkStringMap<V>::getWithDefault(const char *key, V def) const { return (V)m_map.getWithDefault((unsigned long)key, (unsigned long)def); }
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
#define HK_ERROR(ID, TEXT) { char buf_[512]; hkErrStream stream_(buf_, sizeof(buf_)); stream_ << TEXT; hkError::getInstance().message(hkError::MESSAGE_ERROR, ID, buf_, __FILE__, __LINE__); HK_BREAKPOINT(ID); }
struct hkpSimpleContactConstraintAtomUtil {
    static hkpSimpleContactConstraintAtom *allocateAtom(int numReservedContactPoints, int numExtraUserDatasA, int numExtraUserDatasB, int maxNumContactPoints);
    static void copyContents(hkpSimpleContactConstraintAtom *dst, const hkpSimpleContactConstraintAtom *src);
    static hkpSimpleContactConstraintAtom *expandOne(hkpSimpleContactConstraintAtom *oldAtom);
    static hkpSimpleContactConstraintAtom *optimizeCapacity(hkpSimpleContactConstraintAtom *oldAtom, int numFreeElements);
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
extern const hkQuadReal hkQuadReal0000;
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
// Havok vector math for the Wii (paired singles): the inline functions of hkVector4.h, hkMatrix3.h, hkRotation.h, hkTransform.h ...
extern "C" extern const float hkInfinity;
struct hkVector4Util {
    static void rotatePoints(const hkMatrix3 &, const hkVector4 *, int, hkVector4 *);
    static void rotateInversePoints(const hkRotation &, const hkVector4 *, int, hkVector4 *);
    static void transformPoints(const hkTransform &, const hkVector4 *, int, hkVector4 *);
    static void mul4xyz1Points(const hkTransform &, const hkVector4 *, int, hkVector4 *);
};
// one paired single instruction as a function
#define HK_PS2(N, I) inline __vec2x32float__ N(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { I r, a, b } return r; }
#define HK_PS3(N, I) inline __vec2x32float__ N(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { I r, a, b, c } return r; }
HK_PS2(psMul, ps_mul)
HK_PS2(psMuls0v, ps_muls0)
HK_PS2(psMerge01, ps_merge01)
HK_PS2(psMerge10, ps_merge10)
HK_PS2(psMerge11v, ps_merge11)
HK_PS3(psMadd, ps_madd)
HK_PS3(psNmsub, ps_nmsub)
HK_PS3(psMsub, ps_msub)
HK_PS3(psSel, ps_sel)
inline __vec2x32float__ psMerge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ psMerge00v(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ psMuls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline float psSum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register float r; asm { ps_sum0 r, a, b, c } return r; }
inline __vec2x32float__ psNeg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
inline __vec2x32float__ psAbs(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_abs r, a } return r; }
namespace hkMath {
//@ fabs__6hkMathFf
inline float fabs(float x) { return (float)__fabs(x); }
//@ sqrtInverse__6hkMathFf
inline float sqrtInverse(float x) {
    float e = (float)__frsqrte(x);
    float c = 1.0f - x * (e * e); float r = c * (0.5f * e) + e; return (float)__fsel(r, r, 0.0);
}
//@ sqrt__6hkMathFf
inline float sqrt(float x) { return (float)__fsel(x, x * sqrtInverse(x), hkInfinity); }
//@ equal__6hkMathFfff
inline hkBool equal(float x, float y, float eps) { return (float)__fabs(x - y) < eps; }
//@ isNegative__6hkMathFf
inline int isNegative(float x) { return x < 0.0f ? 8 : 0; }
}
//@ getColumn__9hkMatrix3Fi
inline hkVector4 &hkMatrix3::getColumn(int i) { return *(hkVector4 *)((char *)&m_col0 + i * sizeof(hkVector4)); }
//@ getColumn__9hkMatrix3CFi
inline const hkVector4 &hkMatrix3::getColumn(int i) const { return *(const hkVector4 *)((const char *)&m_col0 + i * sizeof(hkVector4)); }
//@ getColumn__11hkTransformFi
inline hkVector4 &hkTransform::getColumn(int i) { return m_rotation.getColumn(i); }
//@ getColumn__11hkTransformCFi
inline const hkVector4 &hkTransform::getColumn(int i) const { return m_rotation.getColumn(i); }
//@ __cl__9hkVector4Fi
inline float &hkVector4::operator()(int i) { return ((float *)&m_quad)[i]; }
//@ getSimdAt__9hkVector4CFi
inline float hkVector4::getSimdAt(int i) const { return ((const float *)&m_quad)[i]; }
//@ __cl__9hkVector4CFi
inline const float &hkVector4::operator()(int i) const { return ((const float *)&m_quad)[i]; }
//@ __as__9hkVector4FRC9hkVector4
inline void hkVector4::operator=(const hkVector4 &v) { m_quad.m_a = v.m_quad.m_a; m_quad.m_b = v.m_quad.m_b; }
//@ setAdd4__9hkVector4FRC9hkVector4RC9hkVector4
inline void hkVector4::setAdd4(const hkVector4 &x, const hkVector4 &y) {
    __vec2x32float__ a = x.m_quad.m_a, c = y.m_quad.m_a, b = x.m_quad.m_b, d = y.m_quad.m_b;
    m_quad.m_a = a + c;
    m_quad.m_b = b + d;
}
//@ setSub4__9hkVector4FRC9hkVector4RC9hkVector4
inline void hkVector4::setSub4(const hkVector4 &x, const hkVector4 &y) {
    __vec2x32float__ a = x.m_quad.m_a, c = y.m_quad.m_a, b = x.m_quad.m_b, d = y.m_quad.m_b;
    m_quad.m_a = a - c;
    m_quad.m_b = b - d;
}
//@ setMul4__9hkVector4FRC9hkVector4RC9hkVector4
inline void hkVector4::setMul4(const hkVector4 &x, const hkVector4 &y) {
    __vec2x32float__ a = x.m_quad.m_a, c = y.m_quad.m_a, b = x.m_quad.m_b, d = y.m_quad.m_b;
    m_quad.m_a = a * c;
    m_quad.m_b = b * d;
}
//@ add4__9hkVector4FRC9hkVector4
inline void hkVector4::add4(const hkVector4 &y) {
    __vec2x32float__ a = y.m_quad.m_a, c = m_quad.m_a, b = y.m_quad.m_b, d = m_quad.m_b;
    m_quad.m_a = c + a;
    m_quad.m_b = d + b;
}
//@ sub4__9hkVector4FRC9hkVector4
inline void hkVector4::sub4(const hkVector4 &y) {
    __vec2x32float__ a = y.m_quad.m_a, c = m_quad.m_a, b = y.m_quad.m_b, d = m_quad.m_b;
    m_quad.m_a = c - a;
    m_quad.m_b = d - b;
}
//@ mul4__9hkVector4FRC9hkVector4
inline void hkVector4::mul4(const hkVector4 &y) {
    __vec2x32float__ a = y.m_quad.m_a, c = m_quad.m_a, b = y.m_quad.m_b, d = m_quad.m_b;
    m_quad.m_a = c * a;
    m_quad.m_b = d * b;
}
//@ mul4__9hkVector4FRCf
inline void hkVector4::mul4(const float &x) {
    __vec2x32float__ a = m_quad.m_a, b = m_quad.m_b;
    float f = x;
    m_quad.m_a = psMuls0(a, f);
    m_quad.m_b = psMuls0(b, f);
}
//@ addMul4__9hkVector4FRCfRC9hkVector4
inline void hkVector4::addMul4(const float &x, const hkVector4 &y) {
    register float f = x; register __vec2x32float__ k; asm { ps_merge00 k, f, f }
    register __vec2x32float__ a = y.m_quad.m_a, c = m_quad.m_a, b = y.m_quad.m_b, d = m_quad.m_b, r0, r1;
    asm { ps_madd r0, a, k, c } m_quad.m_a = r0; asm { ps_madd r1, b, k, d } m_quad.m_b = r1;
}
//@ setAddMul4__9hkVector4FRC9hkVector4RC9hkVector4RCf
inline void hkVector4::setAddMul4(const hkVector4 &x, const hkVector4 &y, const float &z) {
    register float f = z; register __vec2x32float__ k; asm { ps_merge00 k, f, f }
    register __vec2x32float__ a = y.m_quad.m_a, c = x.m_quad.m_a, b = y.m_quad.m_b, d = x.m_quad.m_b, r0, r1;
    asm { ps_madd r0, a, k, c } m_quad.m_a = r0; asm { ps_madd r1, b, k, d } m_quad.m_b = r1;
}
//@ setMin4__9hkVector4FRC9hkVector4RC9hkVector4
inline void hkVector4::setMin4(const hkVector4 &x, const hkVector4 &y) {
    register __vec2x32float__ r0, r1, a = x.m_quad.m_a, c = y.m_quad.m_a, s, b = x.m_quad.m_b, d = y.m_quad.m_b, t;
    asm { ps_sub s, c, a; ps_sub t, d, b; ps_sel r0, s, a, c; ps_sel r1, t, b, d }
    m_quad.m_a = r0;
    m_quad.m_b = r1;
}
//@ setMax4__9hkVector4FRC9hkVector4RC9hkVector4
inline void hkVector4::setMax4(const hkVector4 &x, const hkVector4 &y) {
    register __vec2x32float__ r0, r1, a = x.m_quad.m_a, c = y.m_quad.m_a, s, b = x.m_quad.m_b, d = y.m_quad.m_b, t;
    asm { ps_sub s, a, c; ps_sub t, b, d; ps_sel r0, s, a, c; ps_sel r1, t, b, d }
    m_quad.m_a = r0;
    m_quad.m_b = r1;
}
//@ setAbs4__9hkVector4FRC9hkVector4
inline void hkVector4::setAbs4(const hkVector4 &x) {
    register __vec2x32float__ a = x.m_quad.m_a, b = x.m_quad.m_b;
    asm { ps_abs a, a; ps_abs b, b }
    hkQuadReal &q = m_quad;
    q.m_a = a;
    q.m_b = b;
}
//@ setNeg3__9hkVector4FRC9hkVector4
inline void hkVector4::setNeg3(const hkVector4 &x) {
    register __vec2x32float__ a = x.m_quad.m_a, b = x.m_quad.m_b, r0, r1;
    asm { ps_neg r0, a; ps_neg r1, b; ps_merge01 r1, r1, b }
    m_quad.m_a = r0;
    m_quad.m_b = r1;
}
//@ setAll__9hkVector4Ff
inline void hkVector4::setAll(float x) {
    __vec2x32float__ k = x;
    m_quad.m_a = k;
    m_quad.m_b = k;
}
//@ setBroadcast__9hkVector4FRC9hkVector4i
inline void hkVector4::setBroadcast(const hkVector4 &v, int i) {
    __vec2x32float__ k = v(i);
    m_quad.m_a = k;
    m_quad.m_b = k;
}
//@ setBroadcast3clobberW__9hkVector4FRC9hkVector4i
inline void hkVector4::setBroadcast3clobberW(const hkVector4 &v, int i) {
    __vec2x32float__ k = v(i);
    m_quad.m_a = k;
    m_quad.m_b = k;
}
//@ setAll3__9hkVector4Ff
inline void hkVector4::setAll3(float x) {
    register float f = x;
    register __vec2x32float__ k;
    asm { ps_merge00 k, f, f }
    m_quad.m_a = k;
    m_quad.m_b = k;
}
//@ setZero4__9hkVector4Fv
inline void hkVector4::setZero4() {
    __vec2x32float__ z = 0.0f;
    m_quad.m_a = z;
    m_quad.m_b = z;
}
//@ setReciprocal4__9hkVector4FRC9hkVector4
inline void hkVector4::setReciprocal4(const hkVector4 &x) {
    register __vec2x32float__ a = x.m_quad.m_a, e, one = 1.0f, b = x.m_quad.m_b, h, t, u;
    asm { ps_res e, a; ps_res h, b; ps_nmsub t, e, a, one; ps_nmsub u, h, b, one; ps_madd t, t, e, e; ps_madd e, u, h, h }
    m_quad.m_a = t;
    m_quad.m_b = e;
}
//@ horizontalAdd3__9hkVector4CFv
inline float hkVector4::horizontalAdd3() const {
    register __vec2x32float__ a = m_quad.m_a, b = m_quad.m_b;
    register float r;
    asm { ps_add b, a, b; ps_sum0 r, b, a, a }
    return r;
}
//@ dot4__9hkVector4CFRC9hkVector4
inline float hkVector4::dot4(const hkVector4 &y) const {
    register __vec2x32float__ a = m_quad.m_a, b = y.m_quad.m_a, c = m_quad.m_b, d;
    register float r;
    asm { ps_mul a, a, b }
    d = y.m_quad.m_b;
    asm { ps_madd a, c, d, a; ps_sum0 r, a, a, a }
    return r;
}
//@ dot4xyz1__9hkVector4CFRC9hkVector4
inline float hkVector4::dot4xyz1(const hkVector4 &y) const {
    register __vec2x32float__ a, d, c, b;
    a = m_quad.m_a; b = y.m_quad.m_a; c = m_quad.m_b; d = y.m_quad.m_b;
    register float r;
    asm { ps_mul d, c, d; ps_merge01 d, d, c; ps_madd d, a, b, d; ps_sum0 r, d, d, d }
    return r;
}
//@ lengthInverse3__9hkVector4CFv
inline float hkVector4::lengthInverse3() const {
    register __vec2x32float__ b, q, p;
    register float f;
    b = m_quad.m_b;
    p = m_quad.m_a;
    asm { ps_mul p, p, p; ps_madd q, b, b, p; ps_sum0 f, q, p, p }
    return hkMath::sqrtInverse(f);
}
//@ setCross__9hkVector4FRC9hkVector4RC9hkVector4
inline void hkVector4::setCross(const hkVector4 &x, const hkVector4 &y) {
    register __vec2x32float__ k, m, a, b, p, q, c, s, v, r, u;
    a = x.m_quad.m_a;
    b = y.m_quad.m_a;
    p = x(2);
    q = y(2);
    asm {
        ps_merge10 c, b, b
        ps_muls0 r, b, a
        ps_mul s, b, p
        ps_msub u, a, c, r; ps_msub v, a, q, s
        ps_merge10 m, u, v
        ps_neg m, m
        ps_merge11 k, v, m
    }
    m_quad.m_a = k; m_quad.m_b = m;
}
//@ setInterpolate4__9hkVector4FRC9hkVector4RC9hkVector4RCf
inline void hkVector4::setInterpolate4(const hkVector4 &p, const hkVector4 &q, const float &x) {
    register __vec2x32float__ r0, k;
    register float s;
    register __vec2x32float__ r1, a, d, b, c;
    k = x;
    s = 1.0f - x;
    a = p.m_quad.m_a;
    c = q.m_quad.m_a;
    b = p.m_quad.m_b;
    d = q.m_quad.m_b;
    asm { ps_muls0 r0, a, s; ps_muls0 r1, b, s; ps_madd r0, k, c, r0; ps_madd r1, k, d, r1 }
    m_quad.m_a = r0;
    m_quad.m_b = r1;
}
//@ getTranslation__11hkTransformFv
inline hkVector4 &hkTransform::getTranslation() { return m_translation; }
//@ getTranslation__11hkTransformCFv
inline const hkVector4 &hkTransform::getTranslation() const { return m_translation; }
//@ getRotation__11hkTransformFv
inline hkRotation &hkTransform::getRotation() { return m_rotation; }
//@ getRotation__11hkTransformCFv
inline const hkRotation &hkTransform::getRotation() const { return m_rotation; }
//@ __ct__11hkTransformFRC11hkTransform
inline hkTransform::hkTransform(const hkTransform &t) {
    hkVector4 c0, c1, c2, c3;
    c0 = t.getColumn(0);
    c1 = t.getColumn(1);
    c2 = t.getColumn(2);
    c3 = t.getColumn(3);
    getColumn(0) = c0;
    getColumn(1) = c1;
    getColumn(2) = c2;
    getColumn(3) = c3;
}
//@ _setTransformedPos__9hkVector4FRC11hkTransformRC9hkVector4
inline void hkVector4::_setTransformedPos(const hkTransform &t, const hkVector4 &v) {
    const hkVector4 &p = t.getTranslation();
    register __vec2x32float__ x, y, z, d0, d1, a0, a1, b0, b1, c0, c1, t0, t1;
    x = v.m_quad.m_a;
    z = v(2);
    asm { ps_merge11 y, x, x; ps_merge00 x, x, x }
    d0 = p.m_quad.m_a;
    d1 = p.m_quad.m_b;
    a0 = t.getColumn(0).m_quad.m_a;
    a1 = t.getColumn(0).m_quad.m_b;
    b0 = t.getColumn(1).m_quad.m_a;
    b1 = t.getColumn(1).m_quad.m_b;
    c0 = t.getColumn(2).m_quad.m_a;
    c1 = t.getColumn(2).m_quad.m_b;
    asm {
        ps_madd t0, a0, x, d0
        ps_madd t1, a1, x, d1
        ps_madd t0, b0, y, t0
        ps_madd t1, b1, y, t1
        ps_madd t0, c0, z, t0
        ps_madd t1, c1, z, t1
    }
    m_quad.m_a = t0;
    m_quad.m_b = t1;
}
//@ _setMul3__9hkVector4FRC9hkMatrix3RC9hkVector4
inline void hkVector4::_setMul3(const hkMatrix3 &m, const hkVector4 &v) {
    register __vec2x32float__ x = v.m_quad.m_a, y, z = v(2);
    asm { ps_merge11 y, x, x; ps_merge00 x, x, x }
    register __vec2x32float__ a0 = m.getColumn(0).m_quad.m_a, a1 = m.getColumn(0).m_quad.m_b;
    register __vec2x32float__ b0 = m.getColumn(1).m_quad.m_a, b1 = m.getColumn(1).m_quad.m_b;
    register __vec2x32float__ t0, t1;
    asm { ps_muls0 t0, a0, x; ps_muls0 t1, a1, x }
    register __vec2x32float__ c0 = m.getColumn(2).m_quad.m_a, c1 = m.getColumn(2).m_quad.m_b;
    asm { ps_madd t0, b0, y, t0; ps_madd t1, b1, y, t1; ps_madd t0, c0, z, t0; ps_madd t1, c1, z, t1 }
    m_quad.m_a = t0;
    m_quad.m_b = t1;
}
//@ _setRotatedDir__9hkVector4FRC10hkRotationRC9hkVector4
inline void hkVector4::_setRotatedDir(const hkRotation &r, const hkVector4 &v) { _setMul3(r, v); }
//@ __as__9hkMatrix3FRC9hkMatrix3
inline void hkMatrix3::operator=(const hkMatrix3 &m) {
    m_col0 = m.getColumn(0);
    m_col1 = m.getColumn(1);
    m_col2 = m.getColumn(2);
}
//@ setMul4__9hkVector4FRCfRC9hkVector4
inline void hkVector4::setMul4(const float &x, const hkVector4 &y) {
    __vec2x32float__ a = y.m_quad.m_a, b = y.m_quad.m_b;
    float f = x;
    m_quad.m_a = psMuls0(a, f);
    m_quad.m_b = psMuls0(b, f);
}
//@ setXYZ__9hkVector4FRC9hkVector4
inline void hkVector4::setXYZ(const hkVector4 &x) {
    register __vec2x32float__ b = x.m_quad.m_b, d = m_quad.m_b;
    asm { ps_merge01 b, b, d }
    m_quad.m_a = x.m_quad.m_a;
    m_quad.m_b = b;
}
//@ setXYZ0__9hkVector4FRC9hkVector4
inline void hkVector4::setXYZ0(const hkVector4 &x) {
    register __vec2x32float__ b = x.m_quad.m_b, z = 0.0f;
    asm { ps_merge00 b, b, z }
    m_quad.m_a = x.m_quad.m_a;
    m_quad.m_b = b;
}
//@ setW__9hkVector4FRC9hkVector4
inline void hkVector4::setW(const hkVector4 &x) {
    register __vec2x32float__ b = x.m_quad.m_b, d = m_quad.m_b;
    asm { ps_merge01 d, d, b }
    m_quad.m_b = d;
}
//@ add3clobberW__9hkVector4FRC9hkVector4
inline void hkVector4::add3clobberW(const hkVector4 &x) { add4(x); }
//@ sub3clobberW__9hkVector4FRC9hkVector4
inline void hkVector4::sub3clobberW(const hkVector4 &x) { sub4(x); }
//@ addMul4__9hkVector4FRC9hkVector4RC9hkVector4
inline void hkVector4::addMul4(const hkVector4 &x, const hkVector4 &y) {
    register __vec2x32float__ a = x.m_quad.m_a, c = y.m_quad.m_a, e = m_quad.m_a, b = x.m_quad.m_b, d = y.m_quad.m_b, f = m_quad.m_b, r0, r1;
    asm { ps_madd r0, a, c, e; ps_madd r1, b, d, f }
    m_quad.m_a = r0;
    m_quad.m_b = r1;
}
//@ setAddMul4__9hkVector4FRC9hkVector4RC9hkVector4RC9hkVector4
inline void hkVector4::setAddMul4(const hkVector4 &z, const hkVector4 &x, const hkVector4 &y) {
    register __vec2x32float__ a = x.m_quad.m_a, c = y.m_quad.m_a, e = z.m_quad.m_a, b = x.m_quad.m_b, d = y.m_quad.m_b, f = z.m_quad.m_b, r0, r1;
    asm { ps_madd r0, a, c, e; ps_madd r1, b, d, f }
    m_quad.m_a = r0;
    m_quad.m_b = r1;
}
//@ subMul4__9hkVector4FRCfRC9hkVector4
inline void hkVector4::subMul4(const float &x, const hkVector4 &y) {
    register float f = x; register __vec2x32float__ k; asm { ps_merge00 k, f, f }
    register __vec2x32float__ a = y.m_quad.m_a, c = m_quad.m_a, b = y.m_quad.m_b, d = m_quad.m_b, r0, r1;
    asm { ps_nmsub r0, a, k, c } m_quad.m_a = r0; asm { ps_nmsub r1, b, k, d } m_quad.m_b = r1;
}
//@ dot3__9hkVector4CFRC9hkVector4
inline float hkVector4::dot3(const hkVector4 &y) const {
    register __vec2x32float__ a = m_quad.m_a, b = y.m_quad.m_a, c, d;
    register float r;
    asm { ps_mul a, a, b }
    c = m_quad.m_b;
    d = y.m_quad.m_b;
    asm { ps_madd b, c, d, a; ps_sum0 r, b, a, a }
    return r;
}
//@ length3__9hkVector4CFv
inline float hkVector4::length3() const { return hkMath::sqrt(dot3(*this)); }
//@ length4__9hkVector4CFv
inline float hkVector4::length4() const { return hkMath::sqrt(dot4(*this)); }
//@ lengthSquared3__9hkVector4CFv
inline float hkVector4::lengthSquared3() const { return dot3(*this); }
//@ lengthSquared4__9hkVector4CFv
inline float hkVector4::lengthSquared4() const { return dot4(*this); }
//@ distanceTo3__9hkVector4CFRC9hkVector4
inline float hkVector4::distanceTo3(const hkVector4 &p) const {
    hkVector4 d;
    d.setSub4(*this, p);
    return d.length3();
}
//@ fastNormalize3__9hkVector4Fv
inline void hkVector4::fastNormalize3() { normalize3(); }
//@ fastNormalize3NonZero__9hkVector4Fv
inline void hkVector4::fastNormalize3NonZero() {
    float l = lengthSquared3();
    float r = hkMath::sqrtInverse(l);
    mul4(r);
}
//@ __cl__9hkMatrix3Fii
inline float &hkMatrix3::operator()(int row, int col) { return getColumn(col)(row); }
//@ __cl__9hkMatrix3CFii
inline const float &hkMatrix3::operator()(int row, int col) const { return getColumn(col)(row); }
//@ setZero__9hkMatrix3Fv
inline void hkMatrix3::setZero() {
    hkVector4 z;
    z.setZero4();
    getColumn(0) = z;
    getColumn(1) = z;
    getColumn(2) = z;
}
//@ setCols__9hkMatrix3FRC9hkVector4RC9hkVector4RC9hkVector4
inline void hkMatrix3::setCols(const hkVector4 &a, const hkVector4 &b, const hkVector4 &c) {
    m_col0 = a;
    m_col1 = b;
    m_col2 = c;
}
//@ setDiagonal__9hkMatrix3Ffff
inline void hkMatrix3::setDiagonal(float a, float b, float c) {
    setZero();
    getColumn(0)(0) = a;
    getColumn(1)(1) = b;
    getColumn(2)(2) = c;
}
//@ setIdentity__9hkMatrix3Fv
inline void hkMatrix3::setIdentity() {
    setZero();
    float one = 1.0f;
    (*this)(0, 0) = one;
    (*this)(1, 1) = one;
    (*this)(2, 2) = one;
}
//@ setIdentity__11hkTransformFv
inline void hkTransform::setIdentity() {
    m_rotation.setIdentity();
    m_translation.setZero4();
}
//@ setTranslation__11hkTransformFRC9hkVector4
inline void hkTransform::setTranslation(const hkVector4 &v) { m_translation = v; }
//@ setRotation__11hkTransformFRC10hkRotation
inline void hkTransform::setRotation(const hkRotation &r) { m_rotation = r; }
//@ setRotation__11hkTransformFRC12hkQuaternion
inline void hkTransform::setRotation(const hkQuaternion &q) { m_rotation.set(q); }
//@ set__11hkTransformFRC12hkQuaternionRC9hkVector4
inline void hkTransform::set(const hkQuaternion &q, const hkVector4 &v) { m_rotation.set(q); m_translation = v; }
//@ set__9hkVector4Fffff
inline void hkVector4::set(float x, float y, float z, float w) {
    m_quad.m_a = psMerge00(x, y);
    m_quad.m_b = psMerge00(z, w);
}
//@ allLessThan3__9hkVector4CFRC9hkVector4
inline int hkVector4::allLessThan3(const hkVector4 &a) const { return (*this)(0) < a(0) && (*this)(1) < a(1) && (*this)(2) < a(2); }
//@ compareLessThan4__9hkVector4CFRC9hkVector4
inline hkVector4Comparison hkVector4::compareLessThan4(const hkVector4 &a) const {
    hkVector4Comparison r;
    r.m_mask = ((*this)(0) < a(0) ? 8 : 0) | ((*this)(1) < a(1) ? 4 : 0) | ((*this)(2) < a(2) ? 2 : 0) | ((*this)(3) < a(3) ? 1 : 0);
    return r;
}
//@ compareLessThanZero4__9hkVector4CFv
inline hkVector4Comparison hkVector4::compareLessThanZero4() const {
    hkVector4Comparison r;
    r.m_mask = ((*this)(0) < 0.0f ? 8 : 0) | ((*this)(1) < 0.0f ? 4 : 0) | ((*this)(2) < 0.0f ? 2 : 0) | ((*this)(3) < 0.0f ? 1 : 0);
    return r;
}
//@ compareGreaterThan4__9hkVector4CFRC9hkVector4
inline hkVector4Comparison hkVector4::compareGreaterThan4(const hkVector4 &a) const { return a.compareLessThan4(*this); }
//@ compareLessThanEqual4__9hkVector4CFRC9hkVector4
inline hkVector4Comparison hkVector4::compareLessThanEqual4(const hkVector4 &a) const {
    int y = (*this)(1) <= a(1) ? hkVector4Comparison::MASK_Y : hkVector4Comparison::MASK_NONE;
    int x = (*this)(0) <= a(0) ? hkVector4Comparison::MASK_X : hkVector4Comparison::MASK_NONE;
    int z = (*this)(2) <= a(2) ? hkVector4Comparison::MASK_Z : hkVector4Comparison::MASK_NONE;
    int w = (*this)(3) <= a(3) ? hkVector4Comparison::MASK_W : hkVector4Comparison::MASK_NONE;
    hkVector4Comparison r;
    r.m_mask = (w | y) | (z | x);
    return r;
}
//@ _setRotatedInverseDir__9hkVector4FRC10hkRotationRC9hkVector4
inline void hkVector4::_setRotatedInverseDir(const hkRotation &r, const hkVector4 &v) {
    register __vec2x32float__ a0, a1, b0, b1, c0, c1, u, x, t, y, z, r0, r1;
    a0 = r.getColumn(0).m_quad.m_a;
    a1 = r.getColumn(0).m_quad.m_b;
    b0 = r.getColumn(1).m_quad.m_a;
    b1 = r.getColumn(1).m_quad.m_b;
    c0 = r.getColumn(2).m_quad.m_a;
    c1 = r.getColumn(2).m_quad.m_b;
    t = b0;
    u = c0;
    asm {
        ps_merge11 b0, a0, b0
        ps_merge00 a0, a0, t
        ps_merge00 c0, a1, b1
        ps_merge10 b1, u, u
    }
    x = v.m_quad.m_a;
    z = v(2);
    asm {
        ps_merge11 y, x, x
        ps_merge00 x, x, x
        ps_muls0 r0, a0, x
        ps_muls0 r1, u, x
        ps_madd r0, b0, y, r0
        ps_madd r1, b1, y, r1
        ps_madd r0, c0, z, r0
        ps_madd r1, c1, z, r1
    }
    m_quad.m_a = r0;
    m_quad.m_b = r1;
}
//@ setRotatedInverseDir__9hkVector4FRC10hkRotationRC9hkVector4
inline void hkVector4::setRotatedInverseDir(const hkRotation &r, const hkVector4 &v) { _setRotatedInverseDir(r, v); }
//@ _setTransformedInversePos__9hkVector4FRC11hkTransformRC9hkVector4
inline void hkVector4::_setTransformedInversePos(const hkTransform &t, const hkVector4 &v) {
    hkVector4 d;
    d.setSub4(v, t.getTranslation());
    _setRotatedInverseDir(t.getRotation(), d);
}
//@ _setMul4xyz1__9hkVector4FRC11hkTransformRC9hkVector4
inline void hkVector4::_setMul4xyz1(const hkTransform &t, const hkVector4 &v) { _setTransformedPos(t, v); }
//@ transformPoints__13hkVector4UtilFRC11hkTransformPC9hkVector4iP9hkVector4
inline void hkVector4Util::transformPoints(const hkTransform &tIn, const hkVector4 *in, int n, hkVector4 *out) {
    hkTransform t(tIn);
    int i = n - 1;
    do {
        out[(unsigned int)i]._setTransformedPos(t, in[(unsigned int)i]);
    } while (--i >= 0);
}
//@ mul4xyz1Points__13hkVector4UtilFRC11hkTransformPC9hkVector4iP9hkVector4
inline void hkVector4Util::mul4xyz1Points(const hkTransform &tIn, const hkVector4 *in, int n, hkVector4 *out) {
    hkTransform t(tIn);
    int i = n - 1;
    do {
        out[(unsigned int)i]._setMul4xyz1(t, in[(unsigned int)i]);
    } while (--i >= 0);
}
//@ rotatePoints__13hkVector4UtilFRC9hkMatrix3PC9hkVector4iP9hkVector4
inline void hkVector4Util::rotatePoints(const hkMatrix3 &tIn, const hkVector4 *in, int n, hkVector4 *out) {
    hkMatrix3 t;
    t.m_col0 = tIn.m_col0;
    t.m_col1 = tIn.m_col1;
    t.m_col2 = tIn.m_col2;
    int i = n - 1;
    do {
        out[(unsigned int)i]._setMul3(t, in[(unsigned int)i]);
    } while (--i >= 0);
}
//@ rotateInversePoints__13hkVector4UtilFRC10hkRotationPC9hkVector4iP9hkVector4
inline void hkVector4Util::rotateInversePoints(const hkRotation &tIn, const hkVector4 *in, int n, hkVector4 *out) {
    hkMatrix3 t;
    t.m_col0 = tIn.m_col0;
    t.m_col1 = tIn.m_col1;
    t.m_col2 = tIn.m_col2;
    int i = n - 1;
    do {
        out[(unsigned int)i]._setRotatedInverseDir((const hkRotation &)t, in[(unsigned int)i]);
    } while (--i >= 0);
}
//@ getDistance__14hkContactPointCFv
inline float hkContactPoint::getDistance() const { return m_separatingNormal(3); }
//@ setDistance__14hkContactPointFf
inline int hkContactPoint::setDistance(float d) { m_separatingNormal(3) = d; }
//@ addCode__20hkpMoppCodeGeneratorFi
inline void hkpMoppCodeGenerator::addCode(int code) {
    m_code[m_codeSize - m_pos - 1] = code;
    m_pos++;
    if (m_pos >= m_codeSize) resize();
}
//@ addCommand8__20hkpMoppCodeGeneratorFii
inline void hkpMoppCodeGenerator::addCommand8(int code, int data) {
    addCode(data);
    addCode(code);
}
//@ addCommand16__20hkpMoppCodeGeneratorFii
inline void hkpMoppCodeGenerator::addCommand16(int code, int data) {
    addCode(data);
    addCode(data >> 8);
    addCode(code);
}
//@ addCommand24__20hkpMoppCodeGeneratorFii
inline void hkpMoppCodeGenerator::addCommand24(int code, int data) {
    addCode(data);
    addCode((data >> 8) & 255);
    addCode((data >> 16) & 255);
    addCode(code);
}
//@ addCommand32__20hkpMoppCodeGeneratorFiUi
inline void hkpMoppCodeGenerator::addCommand32(int code, unsigned int data) {
    addCode(data);
    addCode((data >> 8) & 255);
    addCode((data >> 16) & 255);
    addCode(data >> 24);
    addCode(code);
}
//@ normalize3__9hkVector4Fv
inline void hkVector4::normalize3() {
    const float l = lengthSquared3();
    const float r = hkMath::sqrtInverse(l);
    mul4(r);
}
//@ __as__10hkRotationFRC10hkRotation
inline void hkRotation::operator=(const hkRotation &r) { hkMatrix3::operator=(r); }
//@ __as__11hkTransformFRC11hkTransform
inline void hkTransform::operator=(const hkTransform &t) {
    m_rotation = t.m_rotation;
    m_translation = t.m_translation;
}
//@ setRows4__11hkTransformFRC9hkVector4RC9hkVector4RC9hkVector4RC9hkVector4
inline void hkTransform::setRows4(const hkVector4 &a, const hkVector4 &b, const hkVector4 &c, const hkVector4 &d) {
    getColumn(0).set(a(0), b(0), c(0), d(0));
    getColumn(1).set(a(1), b(1), c(1), d(1));
    getColumn(2).set(a(2), b(2), c(2), d(2));
    getColumn(3).set(a(3), b(3), c(3), d(3));
}
//@ setNeg4__9hkVector4FRC9hkVector4
inline void hkVector4::setNeg4(const hkVector4 &x) {
    __vec2x32float__ a = x.m_quad.m_a, b = x.m_quad.m_b;
    m_quad.m_a = psNeg(a);
    m_quad.m_b = psNeg(b);
}
//@ __as__12hkQuaternionFRC12hkQuaternion
inline void hkQuaternion::operator=(const hkQuaternion &q) { m_vec = q.m_vec; }
//@ set__12hkQuaternionFffff
inline void hkQuaternion::set(float x, float y, float z, float w) { m_vec.set(x, y, z, w); }
//@ __ct__12hkQuaternionFffff
inline hkQuaternion::hkQuaternion(float x, float y, float z, float w) { set(x, y, z, w); }
//@ __ct__12hkQuaternionFRC12hkQuaternion
inline hkQuaternion::hkQuaternion(const hkQuaternion &q) { m_vec = q.m_vec; }
//@ __cl__12hkQuaternionCFi
inline const float &hkQuaternion::operator()(int i) const { return m_vec(i); }
//@ setIdentity__12hkQuaternionFv
inline void hkQuaternion::setIdentity() { m_vec.set(0.0f, 0.0f, 0.0f, 1.0f); }
//@ getImag__12hkQuaternionCFv
inline const hkVector4 &hkQuaternion::getImag() const { return m_vec; }
//@ getReal__12hkQuaternionCFv
inline float hkQuaternion::getReal() const { return m_vec(3); }
//@ getCollidable__14hkpWorldObjectCFv
inline hkpCollidable *hkpWorldObject::getCollidable() const { return (hkpCollidable *)&m_collidable; }
//@ getUserData__14hkpWorldObjectCFv
inline unsigned long hkpWorldObject::getUserData() const { return m_userData; }
//@ setUserData__14hkpWorldObjectFUl
inline void hkpWorldObject::setUserData(unsigned long data) { m_userData = data; }
//@ getWorld__14hkpWorldObjectCFv
inline hkpWorld *hkpWorldObject::getWorld() const { return m_world; }
//@ hasProperty__14hkpWorldObjectCFUi
inline hkBool hkpWorldObject::hasProperty(unsigned int key) const {
    for (int i = 0; i < m_properties.getSize(); i++) {
        if (m_properties[i].m_key == key) {
            return true;
        }
    }
    return false;
}
//@ getProperty__14hkpWorldObjectCFUi
inline hkpPropertyValue hkpWorldObject::getProperty(unsigned int key) const {
    for (int i = 0; i < m_properties.getSize(); i++) {
        if (m_properties[i].m_key == key) {
            return m_properties[i].m_value;
        }
    }
    hkpPropertyValue returnVal;
    returnVal.m_data = 0;
    return returnVal;
}
//@ getOwner__13hkpCollidableCFv
inline void *hkpCollidable::getOwner() const { return const_cast<char *>(reinterpret_cast<const char *>(this)) + m_ownerOffset; }
//@ getType__13hkpCollidableCFv
inline int hkpCollidable::getType() const { return m_broadPhaseHandle.m_type; }
//@ __ct__18hkpLinearCastInputFv
inline hkpLinearCastInput::hkpLinearCastInput() {
    m_maxExtraPenetration = 1.1920929e-07f;
    m_startPointTolerance = 1.1920929e-07f;
}
//@ __ct__16hkpPropertyValueFi
inline hkpPropertyValue::hkpPropertyValue(int i) { m_data = i; }
//@ getInt__16hkpPropertyValueCFv
inline int hkpPropertyValue::getInt() const { return static_cast<int>(m_data); }
//@ getMotionType__12hkpRigidBodyCFv
inline hkpMotion::MotionType hkpRigidBody::getMotionType() const { return (hkpMotion::MotionType)m_motion.m_type.m_storage; }
//@ getMass__12hkpRigidBodyCFv
inline float hkpRigidBody::getMass() const { return m_motion.getMass(); }
//@ getLinearVelocity__12hkpRigidBodyCFv
inline hkVector4 *hkpRigidBody::getLinearVelocity() const { return (hkVector4 *)&m_motion.m_linearVelocity; }
//@ getPosition__12hkpRigidBodyCFv
inline hkVector4 *hkpRigidBody::getPosition() const { return (hkVector4 *)&m_motion.m_motionState.m_transform.m_translation; }
//@ getRotation__12hkpRigidBodyCFv
inline hkQuaternion *hkpRigidBody::getRotation() const { return (hkQuaternion *)&m_motion.m_motionState.m_sweptTransform.m_rotation1; }
//@ getTransform__12hkpRigidBodyCFv
inline hkTransform *hkpRigidBody::getTransform() const { return (hkTransform *)&m_motion.m_motionState.m_transform; }
//@ getTransform__15hkpShapePhantomCFv
inline hkTransform *hkpShapePhantom::getTransform() const { return (hkTransform *)&m_motionState.m_transform; }
//@ setQualityType__12hkpRigidBodyF24hkpCollidableQualityType
inline void hkpRigidBody::setQualityType(hkpCollidableQualityType type) { m_collidable.m_broadPhaseHandle.m_objectQualityType = type; }
//@ setLinearVelocity__12hkpRigidBodyFRC9hkVector4
inline void hkpRigidBody::setLinearVelocity(const hkVector4 &newVel) {
    activate();
    m_motion.setLinearVelocity(newVel);
}
//@ applyLinearImpulse__12hkpRigidBodyFRC9hkVector4
inline void hkpRigidBody::applyLinearImpulse(const hkVector4 &imp) {
    activate();
    m_motion.applyLinearImpulse(imp);
}
//@ applyForce__12hkpRigidBodyFfRC9hkVector4
inline void hkpRigidBody::applyForce(float deltaTime, const hkVector4 &force) {
    activate();
    m_motion.applyForce(deltaTime, force);
}
//@ setProcessContactCallbackDelay__9hkpEntityFUs
inline void hkpEntity::setProcessContactCallbackDelay(unsigned short delay) { m_processContactCallbackDelay = delay; }
//@ getConstraintInstance__21hkpDynamicsContactMgrFv
inline hkpConstraintInstance *hkpDynamicsContactMgr::getConstraintInstance() { return 0; }
//@ getEntityIndex__22hkpContactProcessEventCFPC9hkpEntity
inline int hkpContactProcessEvent::getEntityIndex(const hkpEntity *entity) const { return static_cast<hkpSimpleConstraintContactMgr *>(m_internalContactMgr)->m_constraint.m_entities[0] != entity; }
//@ getFirstContactPoint__23hkpProcessCollisionDataFv
inline hkpProcessCdPoint *hkpProcessCollisionData::getFirstContactPoint() { return &m_contactPoints[0]; }
//@ getContactPoint__23hkpProcessCollisionDataFi
inline hkpProcessCdPoint *hkpProcessCollisionData::getContactPoint(int i) { return &m_contactPoints[i]; }
//@ getCollisionInput__8hkpWorldFv
inline hkpProcessCollisionInput *hkpWorld::getCollisionInput() { return m_collisionInput; }
//@ hasHit__26hkpClosestCdPointCollectorCFv
inline hkBool hkpClosestCdPointCollector::hasHit() const { return m_hitPoint.m_rootCollidableA != 0; }
//@ getHit__26hkpClosestCdPointCollectorCFv
inline hkpRootCdPoint *hkpClosestCdPointCollector::getHit() const { return (hkpRootCdPoint *)&m_hitPoint; }
//@ hasHit__22hkpAllCdPointCollectorCFv
inline hkBool hkpAllCdPointCollector::hasHit() const { return m_hits.getSize() > 0; }
//@ getHits__22hkpAllCdPointCollectorFv
inline unk::hkArray *hkpAllCdPointCollector::getHits() { return (unk::hkArray *)&m_hits; }
//@ getHits__25hkpAllCdBodyPairCollectorCFv
inline unk::hkArray *hkpAllCdBodyPairCollector::getHits() const { return (unk::hkArray *)&m_hits; }
//@ getOverlappingCollidables__14hkpAabbPhantomFv
inline unk::hkArray *hkpAabbPhantom::getOverlappingCollidables() { return (unk::hkArray *)&m_overlappingCollidables; }
//@ calcFilterInfo__14hkpGroupFilterFiiii
#ifndef HK_LIB_BODIES
inline unsigned int hkpGroupFilter::calcFilterInfo(int layer, int systemGroup, int subSystemId, int subSystemDontCollideWith) { return (unsigned int)((subSystemId << 5) | (subSystemDontCollideWith << 10) | (systemGroup << 16) | layer); }
#endif
//@ entityShapeSetCallback__17hkpEntityListenerFP9hkpEntity
inline void hkpEntityListener::entityShapeSetCallback(hkpEntity *entity) {
    if (entity->getWorld()) {
        entityRemovedCallback(entity);
        entityAddedCallback(entity);
    }
}
//@ getNumContactPoints__23hkpProcessCollisionDataCFv
inline int hkpProcessCollisionData::getNumContactPoints() const { return (int)(m_firstFreeContactPoint.val() - &m_contactPoints[0]); }
//@ getNumExtendedUserDatas__22hkpContactProcessEventCFPC9hkpEntity
inline int hkpContactProcessEvent::getNumExtendedUserDatas(const hkpEntity *entity) const {
    return (&static_cast<hkpSimpleConstraintContactMgr *>(m_internalContactMgr)->m_contactConstraintData.m_atom->m_numUserDatasForBodyA)[getEntityIndex(entity)];
}
//@ getExtendedUserDatas__22hkpContactProcessEventCFiPC9hkpEntityPUii
inline hkpSimpleContactConstraintAtom &hkSimpleContactAtom(const hkpSimpleConstraintContactMgr *mgr) { return *mgr->m_contactConstraintData.m_atom; }
inline void hkpContactProcessEvent::getExtendedUserDatas(int contactPointIndex, const hkpEntity *entity, unsigned int *dataOut, int numDatas) const {
    const hkpSimpleContactConstraintAtom &atom = hkSimpleContactAtom(static_cast<hkpSimpleConstraintContactMgr *>(m_internalContactMgr));
    int bodyIndex = getEntityIndex(entity);
    for (int i = 0; i < numDatas; i++) {
        *dataOut++ = reinterpret_cast<const unsigned int *>(m_contactPointProperties[contactPointIndex] + 1)[(unsigned int)(bodyIndex * atom.m_numUserDatasForBodyA + i)];
    }
}
//@ getPointVelocity__12hkpRigidBodyCFRC9hkVector4R9hkVector4
inline void hkpMotion::getPointVelocity(const hkVector4 &pos, hkVector4 &vecOut) const {
    hkVector4 relPos;
    relPos.setSub4(pos, getCenterOfMassInWorld());
    vecOut.setCross(m_angularVelocity, relPos);
    vecOut.add4(m_linearVelocity);
}
inline void hkpRigidBody::getPointVelocity(const hkVector4 &p, hkVector4 &vecOut) const { m_motion.getPointVelocity(p, vecOut); }
//@ __ct__22hkpAllCdPointCollectorFv
inline hkpAllCdPointCollector::hkpAllCdPointCollector() { reset(); }
//@ __ct__22hkpCharacterProxyCinfoFv
#ifndef HK_LIB_BODIES
inline hkpCharacterProxyCinfo::hkpCharacterProxyCinfo() {
    m_position.set(0.0f, 0.0f, 0.0f, 0.0f);
    m_velocity.set(0.0f, 0.0f, 0.0f, 0.0f);
    m_dynamicFriction = 1.0f;
    m_staticFriction = 0.0f;
    m_keepContactTolerance = 0.1f;
    m_up.set(0.0f, 1.0f, 0.0f, 0.0f);
    m_extraUpStaticFriction = 0.0f;
    m_extraDownStaticFriction = 0.0f;
    m_shapePhantom = 0;
    m_keepDistance = 0.05f;
    m_contactAngleSensitivity = 10.0f;
    m_userPlanes = 4;
    m_maxCharacterSpeedForSolver = 10.0f;
    m_characterStrength = 3.40282e+38f;
    m_characterMass = 0.0f;
    m_maxSlope = 1.5707964f;
    m_penetrationRecoverySpeed = 1.0f;
    m_maxCastIterations = 10;
    m_refreshManifoldInCheckSupport = false;
}
#endif
struct hkInst_;
inline void *operator new(unsigned long, hkInst_ *p) { return p; }
