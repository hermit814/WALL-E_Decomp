// hkBinaryPackfileReader.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"
// Emit the functions of unnamed namespaces, although some of their callers are still missing.
#pragma force_active on

extern const unsigned char pool_0000[15]; const unsigned char pool_0000[15] = { 72, 97, 118, 111, 107, 45, 53, 46, 48, 46, 48, 45, 98, 49, 0 };
extern const unsigned char pool_0010[15]; const unsigned char pool_0010[15] __attribute__((aligned(2))) = { 72, 97, 118, 111, 107, 45, 53, 46, 48, 46, 48, 45, 114, 49, 0 };
extern const unsigned char pool_0020[15]; const unsigned char pool_0020[15] __attribute__((aligned(2))) = { 72, 97, 118, 111, 107, 45, 53, 46, 49, 46, 48, 45, 114, 49, 0 };
extern const unsigned char pool_0030[20]; const unsigned char pool_0030[20] __attribute__((aligned(2))) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
extern const unsigned char pool_0048[8]; const unsigned char pool_0048[8] __attribute__((aligned(8))) = { 104, 107, 67, 108, 97, 115, 115, 0 };
extern const unsigned char pool_0050[20]; const unsigned char pool_0050[20] = { 0, 0, 0, 0, 0, 0, 0, 0, 14, 249, 5, 118, 14, 249, 5, 118, 14, 249, 5, 118 };
extern const unsigned char pool_0064[57]; const unsigned char pool_0064[57] = { 64, 117, 110, 110, 97, 109, 101, 100, 64, 104, 107, 66, 105, 110, 97, 114, 121, 80, 97, 99, 107, 102, 105, 108, 101, 82, 101, 97, 100, 101, 114, 95, 99, 112, 112, 64, 58, 58, 67, 108, 97, 115, 115, 85, 112, 100, 97, 116, 101, 84, 114, 97, 99, 107, 101, 114, 0 };
extern const unsigned char pool_00A0[66]; const unsigned char pool_00A0[66] __attribute__((aligned(4))) = { 64, 117, 110, 110, 97, 109, 101, 100, 64, 104, 107, 66, 105, 110, 97, 114, 121, 80, 97, 99, 107, 102, 105, 108, 101, 82, 101, 97, 100, 101, 114, 95, 99, 112, 112, 64, 58, 58, 80, 97, 99, 107, 102, 105, 108, 101, 80, 111, 105, 110, 116, 101, 114, 115, 77, 97, 112, 76, 105, 115, 116, 101, 110, 101, 114, 0 };
extern const unsigned char pool_00E4[63]; const unsigned char pool_00E4[63] __attribute__((aligned(4))) = { 64, 117, 110, 110, 97, 109, 101, 100, 64, 104, 107, 66, 105, 110, 97, 114, 121, 80, 97, 99, 107, 102, 105, 108, 101, 82, 101, 97, 100, 101, 114, 95, 99, 112, 112, 64, 58, 58, 80, 97, 99, 107, 102, 105, 108, 101, 79, 98, 106, 101, 99, 116, 115, 67, 111, 108, 108, 101, 99, 116, 111, 114, 0 };
extern const unsigned char pool_0124[34]; const unsigned char pool_0124[34] __attribute__((aligned(2))) = { 104, 107, 79, 98, 106, 101, 99, 116, 73, 110, 115, 112, 101, 99, 116, 111, 114, 58, 58, 79, 98, 106, 101, 99, 116, 76, 105, 115, 116, 101, 110, 101, 114, 0 };
extern const unsigned char pool_0148[30]; const unsigned char pool_0148[30] __attribute__((aligned(4))) = { 104, 107, 80, 97, 99, 107, 102, 105, 108, 101, 79, 98, 106, 101, 99, 116, 85, 112, 100, 97, 116, 101, 84, 114, 97, 99, 107, 101, 114, 0 };
extern const unsigned char pool_0168[22]; const unsigned char pool_0168[22] __attribute__((aligned(4))) = { 104, 107, 79, 98, 106, 101, 99, 116, 85, 112, 100, 97, 116, 101, 84, 114, 97, 99, 107, 101, 114, 0 };
extern const unsigned char pool_0180[23]; const unsigned char pool_0180[23] __attribute__((aligned(4))) = { 104, 107, 66, 105, 110, 97, 114, 121, 80, 97, 99, 107, 102, 105, 108, 101, 82, 101, 97, 100, 101, 114, 0 };
extern const unsigned char pool_0198[43]; const unsigned char pool_0198[43] __attribute__((aligned(2))) = { 104, 107, 66, 105, 110, 97, 114, 121, 80, 97, 99, 107, 102, 105, 108, 101, 82, 101, 97, 100, 101, 114, 58, 58, 66, 105, 110, 97, 114, 121, 80, 97, 99, 107, 102, 105, 108, 101, 68, 97, 116, 97, 0 };
extern const unsigned char pool_01C4[17]; const unsigned char pool_01C4[17] __attribute__((aligned(2))) = { 104, 107, 80, 97, 99, 107, 102, 105, 108, 101, 82, 101, 97, 100, 101, 114, 0 };
extern const unsigned char pool_01D8[15]; const unsigned char pool_01D8[15] __attribute__((aligned(4))) = { 104, 107, 80, 97, 99, 107, 102, 105, 108, 101, 68, 97, 116, 97, 0 };
extern const unsigned char pool_01E8[11]; const unsigned char pool_01E8[11] __attribute__((aligned(2))) = { 104, 107, 82, 101, 115, 111, 117, 114, 99, 101, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("Havok-3.0.0");
    pool_use_string("Havok-3.1.0");
    pool_use_string("Havok-4.0.0-b1");
    pool_use_string("hkClass");
    pool_use_string("__classindex__");
    pool_use_string("__types__");
    pool_use_string("hkClassMember");
    pool_use_string("hkClassEnum");
    pool_use_string("hkClassEnumItem");
    pool_use_string("internal meta-data versioning");
    pool_use_string("__data__");
}
// Functions and globals defined in other units, or later in this one
extern "C" int loadFileHeader__22hkBinaryPackfileReaderFP14hkStreamReaderP16hkPackfileHeader(hkBinaryPackfileReader *a0, void *a1, hkPackfileHeader *a2);
extern "C" int loadSectionHeadersNoSeek__22hkBinaryPackfileReaderFP14hkStreamReaderP23hkPackfileSectionHeader(hkBinaryPackfileReader *a0, void *a1, hkPackfileSectionHeader *a2);
extern "C" int loadSectionNoSeek__22hkBinaryPackfileReaderFP14hkStreamReaderiPv(hkBinaryPackfileReader *a0, void *a1, int a2, void *a3);
void updateSectionHeaders(hkPackfileSectionHeader *a0, int a1);
struct VObj_0_13_5DCC { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual int f13(const char *); };
struct VObj_0_14_0600 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual int f14(int, int); };
extern "C" void *__dt__14hkPackfileDataFv(hkPackfileData *, int);
extern "C" void _reserveMore__11hkArrayUtilFPvi(void *, int);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" int fixupGlobalReferences__22hkBinaryPackfileReaderFv(hkBinaryPackfileReader *);
extern "C" int strCmp__8hkStringFPCcPCc(const char *, const char *);
#ifdef NON_MATCHING
int getOriginalContentsVersion(const hkPackfileHeader &a0);
typedef struct xS12_86f1 { int x0; int x4; int x8; } xS12_86f1;
struct VObj_0_10_C4CD { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(const char *); };
struct VObj_0_11_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual int f11(); };
struct VObj_0_4_0600 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual int f4(int, int); };
struct VObj_0_4_E327 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual int f4(void *, int); };
struct VObj_0_4_AB77 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual int f4(hkPackfileHeader *, int); };
struct VObj_0_9_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual int f9(); };
extern "C" void _reserve__11hkArrayUtilFPvii(void *, int, int);
extern "C" void addExport__14hkPackfileDataFPCcPv(hkPackfileData *, const char *, void *);
extern "C" void addImport__14hkPackfileDataFPCcPPv(hkPackfileData *, const char *, void **);
extern "C" int allocate__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" int getName__7hkClassCFv(hkClass *);
extern "C" void memSet__8hkStringFPvii(void *, int, int);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
#endif

// 0x80449A1C, size 0xF0, @anon::updateSectionHeaders
namespace {
void updateSectionHeaders(hkPackfileSectionHeader *a0, int a1) {
    int i = 0;
    for (; i < a1; i++) {
        hkPackfileSectionHeader &t1 = (a0 + 0)[i];
        t1.m_exportsOffset = t1.m_endOffset = t1.m_importsOffset;
    }
    if (a1 <= 0) {
        return;
    }
}
}

// 0x80449B0C, size 0x194, TODO: objectCallback__Q236@unnamed@hkBinaryPackfileReader_cpp@24PackfileObjectsCollectorFPCvRC7hkClassR38hkArray<Q217hkObjectInspector7Pointer>
// 0x80449CA0, size 0x138, TODO: objectCallback__Q236@unnamed@hkBinaryPackfileReader_cpp@27PackfilePointersMapListenerFPCvRC7hkClassR38hkArray<Q217hkObjectInspector7Pointer>
// 0x80449DD8, size 0xBC, TODO: objectPointedBy__29hkPackfileObjectUpdateTrackerFPvPv
#ifdef NON_MATCHING
// 0x80449E94, size 0x4C, @anon::getOriginalContentsVersion. Compiles, but does not match the original code.
namespace {
int getOriginalContentsVersion(const hkPackfileHeader &a0) {
    if (a0.m_contentsVersion[0] != -1) {
        return (int)a0.m_contentsVersion;
    }
    if (a0.m_fileVersion == 1) {
        return (int)"Havok-3.0.0\000Havok-3.1.0\000Havok-4.0.0-b1\000hkClass\000__classindex__\000__types__\000hkClassMember\000hkClassEnum\000hkClassEnumItem\000internal meta-data versioning\000__data__";
    }
    if (a0.m_fileVersion != 2) {
        return 0;
    }
    return (int)"Havok-3.1.0\000Havok-4.0.0-b1\000hkClass\000__classindex__\000__types__\000hkClassMember\000hkClassEnum\000hkClassEnumItem\000internal meta-data versioning\000__data__";
}
}
#endif

// 0x80449EE0, size 0xBC, hkBinaryPackfileReader::constructor
hkBinaryPackfileReader::hkBinaryPackfileReader() : m_header(0), m_sections(0), m_streamOffset(0), m_loadedObjects(0), m_tracker(0) {
    m_packfileData = new BinaryPackfileData();
}

// 0x80449F9C, size 0x72C, hkBinaryPackfileReader::destructor
hkBinaryPackfileReader::~hkBinaryPackfileReader() {
    delete m_tracker;
    delete (hkArray<hkVariant> *)m_loadedObjects;
    m_packfileData->removeReference();
}

// 0x8044A6C8, size 0x6D4, hkPackfileObjectUpdateTracker::destructor: defined inline in the class, emitted by instances_hkBinaryPackfileReader below
// 0x8044AD9C, size 0x1D0, hkArray<..>::destructor: instance of a class template, emitted by instances_hkBinaryPackfileReader below
// 0x8044AF6C, size 0x8, hkBinaryPackfileReader::getPackfileData
extern "C" int getPackfileData__22hkBinaryPackfileReaderCFv(hkBinaryPackfileReader *self) {
    return (int)self->m_packfileData;
}

// 0x8044AF74, size 0xC0, hkBinaryPackfileReader::loadEntireFile
extern "C" int loadEntireFile__22hkBinaryPackfileReaderFP14hkStreamReader(hkBinaryPackfileReader *a0, void *a1) {
    if (!loadFileHeader__22hkBinaryPackfileReaderFP14hkStreamReaderP16hkPackfileHeader(a0, a1, 0)) {
        if (!loadSectionHeadersNoSeek__22hkBinaryPackfileReaderFP14hkStreamReaderP23hkPackfileSectionHeader(a0, a1, 0)) {
            for (int v1 = 0; v1 < a0->m_header->m_numSections; v1++) {
                if (loadSectionNoSeek__22hkBinaryPackfileReaderFP14hkStreamReaderiPv(a0, a1, v1, 0) == 1) {
                    return 1;
                }
            }
            return fixupGlobalReferences__22hkBinaryPackfileReaderFv(a0) == 1;
        }
    }
    return 1;
}

#ifdef NON_MATCHING
// 0x8044B034, size 0x214, hkBinaryPackfileReader::loadEntireFileInplace. Compiles, but does not match the original code.
extern "C" void loadEntireFileInplace__22hkBinaryPackfileReaderFPvi(hkBinaryPackfileReader *a0, void *a1, int a2) {
    int tmp1[19];
    memSet__8hkStringFPvii(tmp1, -1, 64);
    void *v2 = 0;
    tmp1[0] = 0x57e0e057;
    tmp1[1] = 0x10c0c010;
    *(unsigned char *)((char *)tmp1 + 0x28) = (unsigned char)v2;
    if (*(int *)a1 != 0x57e0e057 || *(int *)((char *)a1 + 0x4) != 0x10c0c010) {
        return;
    }
    a0->m_header = (hkPackfileHeader *)a1;
    ((VObj_0_10_C4CD *)a0)->f10((const char *)getOriginalContentsVersion(*(const hkPackfileHeader *)a1));
    if (((const hkBinaryPackfileReader *)a0)->m_header->m_numSections > 0) {
        v2 = (void *)((char *)a1 + 0x40);
    }
    a0->m_sections = (hkPackfileSectionHeader *)v2;
    if (a0->m_header->m_fileVersion < 4) {
        updateSectionHeaders((hkPackfileSectionHeader *)v2, a0->m_header->m_numSections);
    }
    int t1 = a0->m_header->m_numSections;
    ((hkArray<unsigned int> *)&a0->m_sectionData)->setSize(t1);
    int v4;
    for (int v5 = 0; v5 < a0->m_header->m_numSections; v5++) {
        int v7 = (int)((char *)a1 + a0->m_sections[v5].m_absoluteDataStart) + a0->m_sections[v5].m_localFixupsOffset;
        for (int v6 = 0; v6 < (a0->m_sections[v5].m_globalFixupsOffset - a0->m_sections[v5].m_localFixupsOffset) / 4; v6 += 2) {
            if (*(int *)v7 != -1) {
                *(int *)((char *)a1 + a0->m_sections[v5].m_absoluteDataStart + *(int *)v7) = (int)((char *)a1 + a0->m_sections[v5].m_absoluteDataStart) + *(int *)((char *)v7 + 0x4);
            }
            v7 += 8;
        }
        a0->m_sectionData.m_data[v5] = (void *)((char *)a1 + a0->m_sections[v5].m_absoluteDataStart);
        v4 = v7;
    }
    int t2 = a0->m_header->m_contentsClassNameSectionIndex;
    int t3 = a0->m_header->m_contentsClassNameSectionOffset;
    if (t2 >= 0 && t3 >= 0 && a0->m_header->m_fileVersion < 3) {
        int t4 = ((VObj_0_14_0600 *)a0)->f14(t2, t3);
        a0->m_header->m_contentsClassNameSectionOffset = getName__7hkClassCFv((hkClass *)t4) - (int)a0->m_sectionData.m_data[t2];
    }
    fixupGlobalReferences__22hkBinaryPackfileReaderFv(a0);
}
#endif

// 0x8044B248, size 0x360, TODO: getUpdateTracker__22hkBinaryPackfileReaderCFv
// 0x8044B5A8, size 0x8, TODO: addFinish__29hkPackfileObjectUpdateTrackerFPvPCc
// 0x8044B5B0, size 0x40, TODO: __dt__Q236@unnamed@hkBinaryPackfileReader_cpp@27PackfilePointersMapListenerFv
// 0x8044B5F0, size 0x258, TODO: findClassLocations__22hkBinaryPackfileReaderCFR51hkArray<Q222hkBinaryPackfileReader14PackfileObject>
// 0x8044B848, size 0x408, TODO: getClassNameRegistry__22hkBinaryPackfileReaderCFv
// 0x8044BC50, size 0x7FC, TODO: getLoadedObjects__22hkBinaryPackfileReaderCFv
// 0x8044C44C, size 0x1D8, TODO: __dt__Q236@unnamed@hkBinaryPackfileReader_cpp@24PackfileObjectsCollectorFv
// 0x8044C624, size 0x258, TODO: getContentsWithRegistry__22hkBinaryPackfileReaderFPCcPC18hkTypeInfoRegistry
#ifdef NON_MATCHING
// 0x8044C87C, size 0x188, hkBinaryPackfileReader::loadFileHeader. Compiles, but does not match the original code.
extern "C" int loadFileHeader__22hkBinaryPackfileReaderFP14hkStreamReaderP16hkPackfileHeader(hkBinaryPackfileReader *a0, void *a1, hkPackfileHeader *a2) {
    int tmp1[18];
    hkPackfileHeader *v2 = a2;
    int t1 = ((VObj_0_9_005A *)a1)->f9();
    int v3;
    if ((signed char)((unsigned int)t1 >> 24)) {
        v3 = ((VObj_0_11_005A *)a1)->f11();
    } else {
        v3 = 0;
    }
    a0->m_streamOffset = v3;
    if (!v2) {
        hkThreadMemory *t3 = hkThreadMemory__s_threadMemoryInstance;
        int t4 = allocate__14hkThreadMemoryFi15HK_MEMORY_CLASS(t3, 64, 5);
        hkBinaryPackfileReader::BinaryPackfileData *t5 = a0->m_packfileData;
        v2 = (hkPackfileHeader *)t4;
        ((hkArray<int> *)&t5->m_memory)->pushBack((int)v2);
    }
    int t6 = ((VObj_0_4_AB77 *)a1)->f4(v2, 64);
    if ((unsigned int)t6 == 64) {
        memSet__8hkStringFPvii(tmp1, -1, 64);
        tmp1[0] = 0x57e0e057;
        tmp1[1] = 0x10c0c010;
        *(unsigned char *)((char *)tmp1 + 0x28) = 0;
        if (v2->m_magic[0] == 0x57e0e057 && v2->m_magic[1] == 0x10c0c010) {
            a0->m_header = v2;
            int t7 = getOriginalContentsVersion(*v2);
            ((VObj_0_10_C4CD *)a0)->f10((const char *)t7);
            return 0;
        }
    }
    a0->m_header = 0;
    return 1;
}
#endif

#ifdef NON_MATCHING
// 0x8044CA04, size 0x2B8, hkBinaryPackfileReader::loadSectionHeadersNoSeek. Compiles, but does not match the original code.
extern "C" int loadSectionHeadersNoSeek__22hkBinaryPackfileReaderFP14hkStreamReaderP23hkPackfileSectionHeader(hkBinaryPackfileReader *a0, void *a1, hkPackfileSectionHeader *a2) {
    void *v1;
    if (!a2) {
        hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
        int t2 = a0->m_header->m_numSections * 48;
        int t3 = allocate__14hkThreadMemoryFi15HK_MEMORY_CLASS(t1, t2, 5);
        hkBinaryPackfileReader::BinaryPackfileData *t4 = a0->m_packfileData;
        if (t4->m_memory.m_size == (t4->m_memory.m_capacityAndFlags & 0x3fffffff)) {
            _reserveMore__11hkArrayUtilFPvi(&t4->m_memory, 4);
        }
        int t5 = t4->m_memory.m_size + 1;
        t4->m_memory.m_data[t4->m_memory.m_size] = (hkpAction *)t3;
        t4->m_memory.m_size = t5;
        v1 = (void *)(t3);
    } else {
        v1 = (void *)a2;
    }
    int t6 = a0->m_header->m_numSections * 48;
    if (t6 == ((VObj_0_4_0600 *)a1)->f4((int)v1, t6)) {
        a0->m_sections = (hkPackfileSectionHeader *)(int)v1;
        int t7 = a0->m_sectionData.m_size;
        int t8 = a0->m_header->m_numSections;
        if (t8 > t7) {
            int t9 = a0->m_sectionData.m_capacityAndFlags & 0x3fffffff;
            if (t9 < t8) {
                int t10 = t9 << 1;
                int v2;
                if (t8 < t10) {
                    v2 = t10;
                } else {
                    v2 = t8;
                }
                _reserve__11hkArrayUtilFPvii(&a0->m_sectionData, v2, 4);
            }
            if (t7 < t8) {
                int t11 = t8 - t7;
                int t12 = t8 - 8;
                int v12;
                if (t11 > 8) {
                    int v3 = 0;
                    if (t7 <= t8 && t8 <= 0x7ffffffe) {
                        v3 = 1;
                    }
                    int v4 = 0;
                    if (v3 && t7 <= 0x7ffffffe) {
                        v4 = 1;
                    }
                    int v5 = 0;
                    if (v4 && (unsigned int)t7 != 0x80000000) {
                        v5 = 1;
                    }
                    int v8 = 0;
                    if (v5) {
                        int t13 = t8 & 0x80000000;
                        int v6 = 0;
                        if (t13 != (-t7 & 0x80000000) || t13 == (t11 & 0x80000000)) {
                            v6 = 1;
                        }
                        if (v6) {
                            v8 = 1;
                        }
                    }
                    if (v8 && t7 < t12) {
                        int v9 = t7;
                        int v10 = t7 << 2;
                        for (int i14 = 0; i14 < (unsigned int)(t12 + 7 - t7) >> 3; i14++) {
                            *(int *)((char *)a0->m_sectionData.m_data + v10) = 0;
                            *(int *)((char *)a0->m_sectionData.m_data + v10 + 0x4) = 0;
                            *(int *)((char *)a0->m_sectionData.m_data + v10 + 0x8) = 0;
                            *(int *)((char *)a0->m_sectionData.m_data + v10 + 0xc) = 0;
                            *(int *)((char *)a0->m_sectionData.m_data + v10 + 0x10) = 0;
                            *(int *)((char *)a0->m_sectionData.m_data + v10 + 0x14) = 0;
                            *(int *)((char *)a0->m_sectionData.m_data + v10 + 0x18) = 0;
                            *(int *)((char *)a0->m_sectionData.m_data + v10 + 0x1c) = 0;
                            v9 += 8;
                            v10 += 32;
                        }
                        v12 = v9;
                    } else {
                        v12 = t7;
                    }
                } else {
                    v12 = t7;
                }
                int t15 = t8 - v12;
                if (v12 < t8) {
                    int v13 = v12 << 2;
                    for (int i16 = 0; i16 < t15; i16++) {
                        *(int *)((char *)a0->m_sectionData.m_data + v13) = 0;
                        v13 += 4;
                    }
                }
            }
        }
        a0->m_sectionData.m_size = t8;
        if (a0->m_header->m_fileVersion < 4) {
            updateSectionHeaders(a0->m_sections, a0->m_header->m_numSections);
        }
        return 0;
    }
    return 1;
}
#endif

#ifdef NON_MATCHING
// 0x8044CCBC, size 0x570, hkBinaryPackfileReader::loadSectionNoSeek. Compiles, but does not match the original code.
extern "C" int loadSectionNoSeek__22hkBinaryPackfileReaderFP14hkStreamReaderiPv(hkBinaryPackfileReader *a0, void *a1, int a2, void *a3) {
    void *v3 = a3;
    int t1 = a0->m_sections[a2].m_endOffset;
    if (!a3) {
        hkThreadMemory *t2 = hkThreadMemory__s_threadMemoryInstance;
        int t3 = allocate__14hkThreadMemoryFi15HK_MEMORY_CLASS(t2, t1, 5);
        hkBinaryPackfileReader::BinaryPackfileData *t4 = a0->m_packfileData;
        v3 = (void *)t3;
        ((hkArray<int> *)&t4->m_memory)->pushBack((int)v3);
    }
    int t5 = ((VObj_0_4_E327 *)a1)->f4(v3, t1);
    if (t1 != t5) {
        return 1;
    }
    int v5 = 0;
    for (int v4 = 0; v4 < (a0->m_sections[a2].m_globalFixupsOffset - a0->m_sections[a2].m_localFixupsOffset) / 4; v4 += 2) {
        if (*(int *)((char *)v3 + a0->m_sections[a2].m_localFixupsOffset + v5) != -1) {
            *(int *)((char *)v3 + *(int *)((char *)v3 + a0->m_sections[a2].m_localFixupsOffset + v5)) = (int)((char *)v3 + ((int *)((char *)v3 + a0->m_sections[a2].m_localFixupsOffset))[v4 + 1]);
        }
        v5 += 8;
    }
    hkArray<hkResource::Export> tmp2;
    tmp2.m_data = 0;
    tmp2.m_size = 0;
    tmp2.m_capacityAndFlags = 0x80000000;
    a0->m_sections[a2].getExports(v3, tmp2);
    for (int v6 = 0; v6 < tmp2.m_size; v6++) {
        addExport__14hkPackfileDataFPCcPv(a0->m_packfileData, tmp2.m_data[v6].name, tmp2.m_data[v6].data);
    }
    if (&tmp2) {
        hkArrayRelease<8>(&tmp2);
        if (-1 > 0 && &tmp2) {
            hkThreadMemory__s_threadMemoryInstance->deallocateChunkConstSize(&tmp2, 12, (HK_MEMORY_CLASS)0);
        }
    }
    hkArray<hkResource::Import> tmp1;
    tmp1.m_data = 0;
    tmp1.m_size = 0;
    tmp1.m_capacityAndFlags = 0x80000000;
    a0->m_sections[a2].getImports(v3, tmp1);
    for (int v7 = 0; v7 < tmp1.m_size; v7++) {
        addImport__14hkPackfileDataFPCcPPv(a0->m_packfileData, tmp1.m_data[v7].name, tmp1.m_data[v7].location);
    }
    if (&tmp1) {
        hkArrayRelease<8>(&tmp1);
        if (-1 > 0 && &tmp1) {
            hkThreadMemory__s_threadMemoryInstance->deallocateChunkConstSize(&tmp1, 12, (HK_MEMORY_CLASS)0);
        }
    }
    a0->m_sectionData.m_data[a2] = v3;
    int t6 = a0->m_header->m_contentsClassNameSectionIndex;
    int t7 = a0->m_header->m_contentsClassNameSectionOffset;
    if (a2 == t6 && t7 >= 0 && a0->m_header->m_fileVersion < 3) {
        int t8 = ((VObj_0_14_0600 *)a0)->f14(t6, t7);
        int t9 = getName__7hkClassCFv((hkClass *)t8);
        a0->m_header->m_contentsClassNameSectionOffset = t9 - (int)v3;
    }
    return 0;
}
#endif

// 0x8044D22C, size 0xEFC, TODO: fixupGlobalReferences__22hkBinaryPackfileReaderFv
// 0x8044E128, size 0x504, TODO: __dt__Q236@unnamed@hkBinaryPackfileReader_cpp@18ClassUpdateTrackerFv
// 0x8044E62C, size 0x230, TODO: finishLoadedObjects__22hkBinaryPackfileReaderFRC18hkTypeInfoRegistry
// 0x8044E85C, size 0x8C, hkBinaryPackfileReader::getSectionIndex
extern "C" int getSectionIndex__22hkBinaryPackfileReaderCFPCc(hkBinaryPackfileReader *self, const char *a1) {
    int v1 = 0;
    while (v1 < self->m_header->m_numSections) {
        if (!strCmp__8hkStringFPCcPCc((const char *)&self->m_sections[v1], a1)) {
            return v1;
        }
        v1++;
    }
    return -1;
}

// 0x8044E8E8, size 0x24, hkBinaryPackfileReader::getSectionDataByIndex
extern "C" int getSectionDataByIndex__22hkBinaryPackfileReaderCFii(hkBinaryPackfileReader *a0, int a1, int a2) {
    if (a0->m_sectionData.m_data[a1]) {
        return (int)((char *)a0->m_sectionData.m_data[a1] + a2);
    }
    return 0;
}

// 0x8044E90C, size 0xA8, hkBinaryPackfileReader::getOriginalContents
extern "C" int getOriginalContents__22hkBinaryPackfileReaderCFv(hkBinaryPackfileReader *a0) {
    int v1 = 0;
    int t1 = a0->m_header->m_contentsSectionIndex;
    int t2 = a0->m_header->m_contentsSectionOffset;
    if (t1 >= 0 && t2 >= 0) {
        v1 = 1;
    }
    if (v1) {
        return ((VObj_0_14_0600 *)a0)->f14(t1, t2);
    }
    int t3 = ((VObj_0_13_5DCC *)a0)->f13("__data__");
    return ((VObj_0_14_0600 *)a0)->f14(t3, 0);
}

// 0x8044E9B4, size 0x44, hkBinaryPackfileReader::getOriginalContentsClassName
extern "C" int getOriginalContentsClassName__22hkBinaryPackfileReaderCFv(hkBinaryPackfileReader *self) {
    int t1 = self->m_header->m_contentsClassNameSectionIndex;
    int t2 = self->m_header->m_contentsClassNameSectionOffset;
    int v1 = 0;
    if (t1 >= 0 && t2 >= 0) {
        v1 = 1;
    }
    if (v1) {
        return ((VObj_0_14_0600 *)self)->f14(t1, t2);
    } else {
        return 0;
    }
}

// 0x8044E9F8, size 0x20, TODO: getContentsClassName__22hkBinaryPackfileReaderCFv
// 0x8044EA18, size 0x4, @anon::ClassUpdateTracker::removeFinish
int ClassUpdateTracker::removeFinish(void *a0) {
    return (int)this;
}

// 0x8044EA1C, size 0x4, @anon::ClassUpdateTracker::addFinish
int ClassUpdateTracker::addFinish(void *a0, const char *a1) {
    return (int)this;
}

// 0x8044EA20, size 0x88, TODO: replaceObject__Q236@unnamed@hkBinaryPackfileReader_cpp@18ClassUpdateTrackerFPvPvPC7hkClass
// 0x8044EAA8, size 0xBC, TODO: objectPointedBy__Q236@unnamed@hkBinaryPackfileReader_cpp@18ClassUpdateTrackerFPvPv
#ifdef NON_MATCHING
// 0x8044EB64, size 0x9C, @anon::ClassUpdateTracker::addChunk. Compiles, but does not match the original code.
int ClassUpdateTracker::addChunk(void *a0, int a1, HK_MEMORY_CLASS a2) {
    void *t1 = *(void **)((char *)this + 0x8);
    if (*(int *)((char *)t1 + 0x2c) == (*(int *)((char *)t1 + 0x30) & 0x3fffffff)) {
        _reserveMore__11hkArrayUtilFPvi((void *)((char *)t1 + 0x28), 12);
    }
    int t3 = (*(int *)((char *)t1 + 0x2c))++ * 12 + *(int *)((char *)t1 + 0x28);
    *(void **)t3 = a0;
    *(int *)((char *)t3 + 0x4) = a1;
    *(HK_MEMORY_CLASS *)((char *)t3 + 0x8) = a2;
    *(void **)((char *)this + 0xc) = a0;
    *(int *)((char *)this + 0x10) = a1;
    return t3;
}
#endif

// 0x8044EC00, size 0x6C, @anon::ClassUpdateTracker::addAllocation
int ClassUpdateTracker::addAllocation(void *a0) {
    int t1 = *(int *)((char *)this + 0x8);
    if (*(int *)((char *)t1 + 0x20) == (*(int *)((char *)t1 + 0x24) & 0x3fffffff)) {
        _reserveMore__11hkArrayUtilFPvi((void *)(t1 + 28), 4);
    }
    int t2 = *(int *)((char *)t1 + 0x20) + 1;
    *(int *)((char *)*(int *)((char *)t1 + 0x1c) + *(int *)((char *)t1 + 0x20) * 4) = (int)a0;
    *(int *)((char *)t1 + 0x20) = t2;
    return t2;
}

// 0x8044EC6C, size 0x8, TODO: removeFinish__29hkPackfileObjectUpdateTrackerFPv
// 0x8044EC74, size 0x100, TODO: replaceObject__29hkPackfileObjectUpdateTrackerFPvPvPC7hkClass
#ifdef NON_MATCHING
// 0x8044ED74, size 0x88, hkPackfileObjectUpdateTracker::addChunk. Compiles, but does not match the original code.
extern "C" void addChunk__29hkPackfileObjectUpdateTrackerFPvi15HK_MEMORY_CLASS(hkPackfileObjectUpdateTracker *a0, void *a1, int a2, int a3) {
    hkPackfileData *t1 = a0->m_packfileData;
    if (t1->m_chunks.m_size == (t1->m_chunks.m_capacityAndFlags & 0x3fffffff)) {
        _reserveMore__11hkArrayUtilFPvi(&t1->m_chunks, 12);
    }
    int t2 = t1->m_chunks.m_size;
    t1->m_chunks.m_size++;
    ((xS12_86f1 *)t1->m_chunks.m_data)[t2].x0 = (int)a1;
    ((xS12_86f1 *)t1->m_chunks.m_data)[t2].x4 = a2;
    ((xS12_86f1 *)t1->m_chunks.m_data)[t2].x8 = a3;
}
#endif

// 0x8044EDFC, size 0x6C, hkPackfileObjectUpdateTracker::addAllocation
extern "C" int addAllocation__29hkPackfileObjectUpdateTrackerFPv(hkPackfileObjectUpdateTracker *self, void *a1) {
    hkPackfileData *t1 = self->m_packfileData;
    if (t1->m_memory.m_size == (t1->m_memory.m_capacityAndFlags & 0x3fffffff)) {
        _reserveMore__11hkArrayUtilFPvi(&t1->m_memory, 4);
    }
    int t2 = t1->m_memory.m_size + 1;
    t1->m_memory.m_data[t1->m_memory.m_size] = (hkpAction *)a1;
    t1->m_memory.m_size = t2;
    return t2;
}

// 0x8044EE68, size 0x8, hkPackfileData::getName
extern "C" int getName__14hkPackfileDataCFv(hkPackfileData *self) {
    return (int)self->m_name;
}

// 0x8044EE70, size 0xC, hkPointerMultiMap<..>::getFirstIndex: instance of a class template, emitted by instances_hkBinaryPackfileReader below
// 0x8044EE7C, size 0x88, hkPointerMultiMap<..>::insert: instance of a class template, emitted by instances_hkBinaryPackfileReader below
// 0x8044EF04, size 0x108, hkPointerMultiMap<..>::removeByIndex: instance of a class template, emitted by instances_hkBinaryPackfileReader below
// 0x8044F00C, size 0x68, hkBinaryPackfileReader::BinaryPackfileData::destructor
extern "C" void *__dt__Q222hkBinaryPackfileReader18BinaryPackfileDataFv(hkBinaryPackfileReader::BinaryPackfileData *self, int a1) {
    if (self) {
        __dt__14hkPackfileDataFv(self, 0);
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, self->m_memSizeAndFlags, 21);
        }
    }
    return self;
}

// 0x8044F074, size 0x84, hkPointerMultiMap<..>::getFreeIndex: instance of a class template, emitted by instances_hkBinaryPackfileReader below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkBinaryPackfileReader(void *p) {
    ((hkPackfileObjectUpdateTracker *)p)->hkPackfileObjectUpdateTracker::~hkPackfileObjectUpdateTracker();
    ((hkArray<hkVariant> *)p)->~hkArray();
    ((hkPointerMultiMap<void *> *)p)->getFirstIndex((void *)p);
    ((hkPointerMultiMap<void *> *)p)->insert((void *)p, *(void *const *)p);
    ((hkPointerMultiMap<void *> *)p)->removeByIndex((void *)p, (int)1);
    ((hkPointerMultiMap<void *> *)p)->getFreeIndex();
}
#pragma dont_inline reset
