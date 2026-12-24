// hkPackfileData.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

// 0x80455BAC, size 0x90, hkPackfileData::constructor
hkPackfileData::hkPackfileData() : m_name(0), m_hasEverTrackedObjects(0) {

}

// 0x80455C3C, size 0x104, TODO: callDestructors__14hkPackfileDataFv
// 0x80455D40, size 0x8E8, hkPackfileData::destructor
hkPackfileData::~hkPackfileData() {
    callDestructors();
    hkThreadMemory &mem = hkThreadMemory::getInstance();
    for (int i = 0; i < m_memory.getSize(); i++) mem.deallocate(m_memory[i]);
    for (int i = 0; i < m_chunks.getSize(); i++) mem.deallocateChunk(m_chunks[i].pointer, m_chunks[i].numBytes, m_chunks[i].memClass);
    hkThreadMemory::getInstance().deallocate(m_name);
}

// 0x80456628, size 0x370, TODO: getImportsExports__14hkPackfileDataCFR30hkArray<Q210hkResource6Import>R30hkArray<Q210hkResource6Export>
// 0x80456998, size 0x80, hkPackfileData::addExport
void hkPackfileData::addExport(const char *symbolName, void *object) {
    hkResource::Export &e = m_exports.expandOne();
    e.name = (char *)symbolName;
    e.data = object;
}

// 0x80456A18, size 0x80, hkPackfileData::addImport
void hkPackfileData::addImport(const char *symbolName, void **location) {
    hkResource::Import &e = m_imports.expandOne();
    e.name = (char *)symbolName;
    e.location = location;
}

// 0x80456A98, size 0x8, hkPackfileData::hasEverTrackedObjects
extern "C" int hasEverTrackedObjects__14hkPackfileDataCFv(hkPackfileData *self) {
    return self->m_hasEverTrackedObjects;
}
