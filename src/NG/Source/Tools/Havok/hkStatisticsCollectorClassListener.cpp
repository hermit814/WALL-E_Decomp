// hkStatisticsCollectorClassListener.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[17]; const unsigned char pool_0000[17] = { 104, 107, 112, 84, 121, 114, 101, 109, 97, 114, 107, 115, 73, 110, 102, 111, 0 };
extern const unsigned char pool_0014[35]; const unsigned char pool_0014[35] __attribute__((aligned(4))) = { 104, 107, 83, 116, 97, 116, 105, 115, 116, 105, 99, 115, 67, 111, 108, 108, 101, 99, 116, 111, 114, 67, 108, 97, 115, 115, 76, 105, 115, 116, 101, 110, 101, 114, 0 };
extern const unsigned char pool_0038[48]; const unsigned char pool_0038[48] __attribute__((aligned(2))) = { 104, 107, 83, 105, 110, 103, 108, 101, 116, 111, 110, 60, 104, 107, 83, 116, 97, 116, 105, 115, 116, 105, 99, 115, 67, 111, 108, 108, 101, 99, 116, 111, 114, 67, 108, 97, 115, 115, 76, 105, 115, 116, 101, 110, 101, 114, 62, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__34hkStatisticsCollectorClassListenerFv(void *);
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
#ifdef NON_MATCHING
extern "C" void findByNameClass__34hkStatisticsCollectorClassListenerFRC7hkClassRQ221hkStatisticsCollector14StatisticClass(void *a0, const hkClass *a1, void *a2);
extern "C" int g_nameClass__34hkStatisticsCollectorClassListener[];
extern "C" int getName__7hkClassCFv(hkClass *);
extern "C" int getParent__7hkClassCFv(hkClass *);
extern "C" int hasVtable__7hkClassCFv(hkClass *);
extern "C" int strCmp__8hkStringFPCcPCc(const char *, const char *);
#endif

// 0x80355570, size 0x48, hkStatisticsCollectorClassListener::constructor
hkStatisticsCollectorClassListener::hkStatisticsCollectorClassListener() {

}

// 0x803555B8, size 0xA4, TODO: getStatisticClass__34hkStatisticsCollectorClassListenerFRC7hkClass
#ifdef NON_MATCHING
// 0x8035565C, size 0x94, hkStatisticsCollectorClassListener::getByNameStatisticClass. Compiles, but does not match the original code.
extern "C" int getByNameStatisticClass__34hkStatisticsCollectorClassListenerFRC7hkClass(void *a0, const hkClass *a1) {
    const hkClass *v2 = a1;
    int t1;
    do {
        int tmp1;
        if ((signed char)((unsigned int)findByNameClass__34hkStatisticsCollectorClassListenerFRC7hkClassRQ221hkStatisticsCollector14StatisticClass(a0, a1, &tmp1) >> 24)) {
            return tmp1;
        }
        t1 = getParent__7hkClassCFv((hkClass *)v2);
        v2 = (const hkClass *)t1;
    } while (t1);
    if (!!(signed char)((unsigned int)hasVtable__7hkClassCFv((hkClass *)a1) >> 24)) {
        return 1;
    }
    return 2;
}
#endif

#ifdef NON_MATCHING
// 0x803556F0, size 0x68, hkStatisticsCollectorClassListener::findByNameClass. Compiles, but does not match the original code.
extern "C" void findByNameClass__34hkStatisticsCollectorClassListenerFRC7hkClassRQ221hkStatisticsCollector14StatisticClass(void *a0, const hkClass *a1, void *a2) {
    int t1 = getName__7hkClassCFv((hkClass *)a1);
    if (!strCmp__8hkStringFPCcPCc((const char *)g_nameClass__34hkStatisticsCollectorClassListener[0], (const char *)t1)) {
        *(int *)a2 = g_nameClass__34hkStatisticsCollectorClassListener[1];
        return;
    }
}
#endif

// 0x80355758, size 0x44, hkStatisticsCollectorClassListenercreate
extern "C" void hkStatisticsCollectorClassListenercreate__Fv(void) {
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t1, 20, 45);
    *(unsigned short *)((char *)t2 + 0x4) = 20;
    if (t2) {
        __ct__34hkStatisticsCollectorClassListenerFv((void *)t2);
    }
}

// 0x8035579C, size 0x1EC, hkStatisticsCollectorClassListener::destructor: defined inline in the class, emitted by instances_hkStatisticsCollectorClassListener below
// 0x80355988, size 0x34, TODO: __sinit_\hkStatisticsCollectorClassListener_cpp

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkStatisticsCollectorClassListener(void *p) {
    ((hkStatisticsCollectorClassListener *)p)->hkStatisticsCollectorClassListener::~hkStatisticsCollectorClassListener();
}
#pragma dont_inline reset
