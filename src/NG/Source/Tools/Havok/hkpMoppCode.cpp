// hkpMoppCode.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[12]; const unsigned char pool_0000[12] = { 104, 107, 112, 77, 111, 112, 112, 67, 111, 100, 101, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("hkpMoppCode");
    pool_use_string("Code");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_1_A38B { virtual void f0(); virtual void f1(char *, int, hkpMoppCode *); };
struct VObj_0_2_3144 { virtual void f0(); virtual void f1(); virtual void f2(char *, int, unsigned char *, int, int); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);

// 0x8042CCFC, size 0xAC, hkpMoppCode::calcStatistics
struct StatC__ { virtual void v0(); virtual void beginObject(const char *, int, const void *); virtual void addChunk(const char *, int, const void *, int, int); };
template <int N> static inline void addArray__(hkStatisticsCollector *c, const char *name, int mem, const void *a) {
    const hkArrayBase_ *b = (const hkArrayBase_ *)a;
    if ((b->m_capacityAndFlags & 0x80000000) == 0) ((StatC__ *)c)->addChunk(name, mem, b->m_data, b->m_size * N, b->getCapacity() * N);
}
extern "C" void calcStatistics__11hkpMoppCodeCFP21hkStatisticsCollector(hkpMoppCode *a0, hkStatisticsCollector *a1) {
    ((StatC__ *)a1)->beginObject("hkpMoppCode", 1, a0);
    addArray__<1>(a1, "Code", 1, &a0->m_data);
    ((VObj_0_6_663C *)a1)->f6();
}

// 0x8042CDA8, size 0x208, hkpMoppCode::destructor
extern "C" void *__dt__11hkpMoppCodeFv(hkpMoppCode *self, int a1) {
    if (self) {
        hkArrayDtor<1, -1>(&self->m_data);
        hkBaseDtor(self);
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, self->m_memSizeAndFlags, 40);
        }
    }
    return self;
}
