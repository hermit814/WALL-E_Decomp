// hkPackfileReader.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("Loaded data contains version ");
    pool_use_string(" but the current version is ");
    pool_use_string(". Did you call hkVersionUtil::updateToCurrentVersion() or did it fail\?");
    pool_use_string("hkPackfileReader.cpp");
}
// Functions and globals defined in other units, or later in this one
extern "C" void deallocate__14hkThreadMemoryFPv(hkThreadMemory *, void *);
extern "C" int getCurrentVersion__13hkVersionUtilFv(void);
extern "C" int strCmp__8hkStringFPCcPCc(const char *, const char *);
extern "C" char *strDup__8hkStringFPCc(const char *);

// 0x80456AA0, size 0x50, hkPackfileReader::constructor
hkPackfileReader::hkPackfileReader() {
    m_contentsVersion = 0;
}

// 0x80456AF0, size 0x20C, hkPackfileReader::destructor
hkPackfileReader::~hkPackfileReader() {
    hkDeallocate(m_contentsVersion);
}

// 0x80456CFC, size 0x68, TODO: getContents__16hkPackfileReaderFPCc
// 0x80456D64, size 0xC, hkPackfileReader::updateMetaDataInplace
void hkPackfileReader::updateMetaDataInplace(hkClass *classInOut, int fileVersion, const char *contentsVersion, hkPointerMap<const hkClass *, int> &updateFlagFromClass) {
    hkClass::updateMetadataInplace(classInOut, updateFlagFromClass, fileVersion);
}

// 0x80456D70, size 0x8, hkPackfileReader::getContentsVersion
extern "C" int getContentsVersion__16hkPackfileReaderCFv(hkPackfileReader *self) {
    return (int)self->m_contentsVersion;
}

// 0x80456D78, size 0x50, hkPackfileReader::setContentsVersion
extern "C" void setContentsVersion__16hkPackfileReaderFPCc(hkPackfileReader *self, const char *a1) {
    deallocate__14hkThreadMemoryFPv(hkThreadMemory__s_threadMemoryInstance, self->m_contentsVersion);
    self->m_contentsVersion = (char *)strDup__8hkStringFPCc(a1);
}

// 0x80456DC8, size 0x40, hkPackfileReader::isVersionUpToDate
extern "C" int isVersionUpToDate__16hkPackfileReaderCFv(hkPackfileReader *self) {
    int t1 = getCurrentVersion__13hkVersionUtilFv();
    char *t2 = self->m_contentsVersion;
    return strCmp__8hkStringFPCcPCc(t2, (const char *)t1) == 0;
}

// 0x80456E08, size 0xCC, TODO: warnIfNotUpToDate__16hkPackfileReaderCFv
