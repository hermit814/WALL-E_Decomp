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
// hkReferencedObject::removeReference
struct hkReferenced_ { unsigned short m_memSizeAndFlags; short m_referenceCount; virtual ~hkReferenced_(); };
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
inline hkVector4::hkVector4() {}
inline hkVector4::hkVector4(const hkVector4 &v) : m_quad(v.m_quad) {}
inline void hkVector4::operator=(const hkVector4 &v) { m_quad = v.m_quad; }
inline void hkVector4::setNeg4(const hkVector4 &v) {
    register __vec2x32float__ a = v.m_quad.m_a, b = v.m_quad.m_b;
    asm { ps_neg a, a; ps_neg b, b }
    m_quad.m_a = a;
    m_quad.m_b = b;
}
inline hkMatrix3::hkMatrix3() {}
inline hkRotation::hkRotation() {}
inline hkTransform::hkTransform() {}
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
    if (getCapacity() < a.getSize()) {
        releaseMemory();
        m_data = hkAllocateChunk<T>(a.getSize(), HK_MEMORY_CLASS_ARRAY);
        m_capacityAndFlags = (m_capacityAndFlags & HK_ARRAY_LOCKED) | a.getSize();
    }
    m_size = a.getSize();
    copy(m_data, a.m_data, m_size);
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
template <class T0, class T1> struct hkEnum {
    T1 m_storage;
    hkEnum() {}
    hkEnum(T0 e) { m_storage = (T1)e; }
    operator T0() const { return (T0)m_storage; }
    void operator=(T0 e) { m_storage = (T1)e; }
    hkBool operator==(T0 e) const { hkBool r; r.m_bool = m_storage == (T1)e; return r; }
};
template <class T0> struct hkSingleton {
    hkSingleton() {}
    static T0 *s_instance;
    static T0 &getInstance() { return *s_instance; }
};
template <class T0> struct hkSmallArray;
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
template <class AGENT> struct hkpSymmetricAgent : public AGENT {
    virtual ~hkpSymmetricAgent() {}
    static void operator delete(void *p) { hkThreadMemory::getInstance().deallocateChunk(p, ((hkReferencedObject *)p)->m_memSizeAndFlags, HK_MEMORY_CLASS_AGENT); }
    virtual int linearCast(const hkpCdBody &a, const hkpCdBody &b, const hkpLinearCastCollisionInput &input, hkpCdPointCollector &collector, hkpCdPointCollector *start);
};
template <class AGENT> struct hkpSymmetricAgentLinearCast : public AGENT {
    virtual ~hkpSymmetricAgentLinearCast() {}
    static void operator delete(void *p) { hkThreadMemory::getInstance().deallocateChunk(p, ((hkReferencedObject *)p)->m_memSizeAndFlags, HK_MEMORY_CLASS_AGENT); }
    virtual int processCollision(const hkpCdBody &a, const hkpCdBody &b, const hkpProcessCollisionInput &input, hkpProcessCollisionOutput &result);
    virtual int getPenetrations(const hkpCdBody &a, const hkpCdBody &b, const hkpCollisionInput &input, hkpCdBodyPairCollector &collector);
    virtual int getClosestPoints(const hkpCdBody &a, const hkpCdBody &b, const hkpCollisionInput &input, hkpCdPointCollector &collector);
    virtual int updateShapeCollectionFilter(const hkpCdBody &a, const hkpCdBody &b, const hkpCollisionInput &input, hkpConstraintOwner &owner);
    static int staticGetPenetrations(const hkpCdBody &a, const hkpCdBody &b, const hkpCollisionInput &input, hkpCdBodyPairCollector &collector);
    static int staticGetClosestPoints(const hkpCdBody &a, const hkpCdBody &b, const hkpCollisionInput &input, hkpCdPointCollector &collector);
    static int staticLinearCast(const hkpCdBody &a, const hkpCdBody &b, const hkpLinearCastCollisionInput &input, hkpCdPointCollector &collector, hkpCdPointCollector *start);
};
template <class AGENT> int hkpSymmetricAgentLinearCast<AGENT>::getPenetrations(const hkpCdBody &a, const hkpCdBody &b, const hkpCollisionInput &input, hkpCdBodyPairCollector &collector) {
    hkpSymmetricAgentFlipBodyCollector flip(collector);
    AGENT::getPenetrations(b, a, input, flip);
}
template <class AGENT> int hkpSymmetricAgentLinearCast<AGENT>::staticGetPenetrations(const hkpCdBody &a, const hkpCdBody &b, const hkpCollisionInput &input, hkpCdBodyPairCollector &collector) {
    hkpSymmetricAgentFlipBodyCollector flip(collector);
    AGENT::staticGetPenetrations(b, a, input, flip);
}
template <class AGENT> int hkpSymmetricAgentLinearCast<AGENT>::getClosestPoints(const hkpCdBody &a, const hkpCdBody &b, const hkpCollisionInput &input, hkpCdPointCollector &collector) {
    hkpSymmetricAgentFlipCollector flip(collector);
    AGENT::getClosestPoints(b, a, input, flip);
}
template <class AGENT> int hkpSymmetricAgentLinearCast<AGENT>::staticGetClosestPoints(const hkpCdBody &a, const hkpCdBody &b, const hkpCollisionInput &input, hkpCdPointCollector &collector) {
    hkpSymmetricAgentFlipCollector flip(collector);
    AGENT::staticGetClosestPoints(b, a, input, flip);
}
template <class AGENT> int hkpSymmetricAgentLinearCast<AGENT>::updateShapeCollectionFilter(const hkpCdBody &a, const hkpCdBody &b, const hkpCollisionInput &input, hkpConstraintOwner &owner) {
    AGENT::updateShapeCollectionFilter(b, a, input, owner);
}
template <class AGENT> int hkpSymmetricAgentLinearCast<AGENT>::staticLinearCast(const hkpCdBody &a, const hkpCdBody &b, const hkpLinearCastCollisionInput &input, hkpCdPointCollector &collector, hkpCdPointCollector *start) {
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
template <class AGENT> int hkpSymmetricAgent<AGENT>::linearCast(const hkpCdBody &a, const hkpCdBody &b, const hkpLinearCastCollisionInput &input, hkpCdPointCollector &collector, hkpCdPointCollector *start) {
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
// hash table: the keys, then the values
struct Dummy;
template <class TYPE> struct hkPointerMapBase {
    TYPE *m_elem;
    int m_numElems;
    int m_hashMod;
    hkPointerMapBase();
    hkPointerMapBase(int numElements);
    hkPointerMapBase(void *ptr, int sizeInBytes);
    ~hkPointerMapBase();
    static void operator delete(void *p);
    void insert(TYPE key, TYPE val);
    Dummy *findKey(TYPE key) const;
    TYPE getWithDefault(TYPE key, TYPE def) const;
    int get(TYPE key, TYPE *out) const;
    hkBool isValid(Dummy *it) const;
    TYPE getValue(Dummy *it) const;
    void remove(Dummy *it);
    int remove(TYPE key);
    int getMemSize() const;
    hkBool isOk() const;
    void clear();
    void swap(hkPointerMapBase &other);
    void reserve(int numElements);
    static int getSizeInBytesFor(int numElements);
    static TYPE pointerHash(TYPE key, int mod);
    void resizeTable(int capacity);
};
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
template <class TYPE> inline void hkPointerMapBase<TYPE>::operator delete(void *p) { if (p) hkThreadMemory::getInstance().deallocateChunkConstSize(p, sizeof(hkPointerMapBase<TYPE>), HK_MEMORY_CLASS_ARRAY); }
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
template <class TYPE> inline hkBool hkPointerMapBase<TYPE>::isValid(Dummy *it) const { hkBool r; r.m_bool = (int)it <= m_hashMod; return r; }
template <class TYPE> inline TYPE hkPointerMapBase<TYPE>::getValue(Dummy *it) const { return m_elem[(int)it + m_hashMod + 1]; }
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
struct hkInst_;
inline void *operator new(unsigned long, hkInst_ *p) { return p; }
