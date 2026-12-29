#include "hk.h"

extern "C" {
struct DVDFileInfo {
    char m_commandBlock[48];
    unsigned int startAddr;
    unsigned int length;
    void (*callback)(int, DVDFileInfo *);
};
int DVDConvertPathToEntrynum(const char *);
int DVDFastOpen(int, DVDFileInfo *);
int DVDReadPrio(DVDFileInfo *, void *, int, int, int);
int DVDClose(DVDFileInfo *);
}

// The whole file is read when the reader is made
hkGameCubeDvdReader::hkGameCubeDvdReader(const char *fileName) : m_buffer(0), m_memReader(0) {
    int fileSize;
    bool ok = false;

    int entrynum = DVDConvertPathToEntrynum(fileName);
    if (entrynum != -1) {
        DVDFileInfo fileInfo;
        if (DVDFastOpen(entrynum, &fileInfo) == 1) {
            fileSize = fileInfo.length;
            int bufSize = HK_NEXT_MULTIPLE_OF(32, fileSize);
            m_buffer = static_cast<char *>(hkThreadMemory::getInstance().alignedAllocate(32, bufSize, HK_MEMORY_CLASS_DEMO));
            if (DVDReadPrio(&fileInfo, m_buffer, bufSize, 0, 2) >= 0) ok = true;
            DVDClose(&fileInfo);
        }
    }
    if (ok) m_memReader = new hkMemoryStreamReader(m_buffer, fileSize, hkMemoryStreamReader::MEMORY_INPLACE);
}

hkGameCubeDvdReader::~hkGameCubeDvdReader() {
    if (m_memReader) {
        delete m_memReader;
        hkThreadMemory::getInstance().alignedDeallocate(m_buffer);
    }
}

hkBool hkGameCubeDvdReader::isOk() const {
    if (m_memReader == 0) return false;
    return m_memReader->isOk();
}

int hkGameCubeDvdReader::read(void *buf, int nbytes) {
    if (isOk()) return m_memReader->read(buf, nbytes);
    return 0;
}

hkBool hkGameCubeDvdReader::seekTellSupported() const {
    if (isOk()) return m_memReader->seekTellSupported();
    return false;
}

hkResult hkGameCubeDvdReader::seek(int offset, SeekWhence whence) {
    if (isOk()) return m_memReader->seek(offset, whence);
    return HK_FAILURE;
}

int hkGameCubeDvdReader::tell() const {
    if (isOk()) return m_memReader->tell();
    return 0;
}
