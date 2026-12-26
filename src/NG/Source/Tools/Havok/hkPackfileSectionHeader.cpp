#include "hk.h"

namespace {
template <class T> T extractAndAdvance(void *buf, int &offset) {
    T *p = static_cast<T *>(hkAddByteOffset(buf, offset));
    offset += sizeof(T);
    return *p;
}

char *extractAndAdvanceString(void *buf, int &offset) {
    char *ret = static_cast<char *>(buf) + offset;
    int len = 0;
    while (ret[len] != 0) len++;
    len++;
    // The strings are padded to 4 bytes
    while (len & 3) len++;
    offset += len;
    return ret;
}
}

void hkPackfileSectionHeader::getExports(void *sectionBase, hkArray<hkResource::Export> &exportsOut) {
    void *exports = static_cast<char *>(sectionBase) + m_exportsOffset;
    int offset = 0;
    while (offset < m_importsOffset - m_exportsOffset) {
        int dataOffset = extractAndAdvance<int>(exports, offset);
        if (dataOffset == -1) break;
        char *name = extractAndAdvanceString(exports, offset);
        hkResource::Export &e = exportsOut.expandOne();
        e.name = name;
        e.data = static_cast<char *>(sectionBase) + dataOffset;
    }
}

void hkPackfileSectionHeader::getImports(void *sectionBase, hkArray<hkResource::Import> &importsOut) {
    void *imports = static_cast<char *>(sectionBase) + m_importsOffset;
    int offset = 0;
    while (offset < m_endOffset - m_importsOffset) {
        int locationOffset = extractAndAdvance<int>(imports, offset);
        if (locationOffset == -1) break;
        char *name = extractAndAdvanceString(imports, offset);
        hkResource::Import &i = importsOut.expandOne();
        i.name = name;
        i.location = reinterpret_cast<void **>(static_cast<char *>(sectionBase) + locationOffset);
    }
}
