#include "hk.h"

hkPackfileReader::hkPackfileReader() : m_contentsVersion(0) {}

hkPackfileReader::~hkPackfileReader() { hkDeallocate(const_cast<char *>(m_contentsVersion)); }

void hkPackfileReader::updateMetaDataInplace(hkClass *classInOut, int fileVersion, const char *contentsVersion, hkPointerMap<const hkClass *, int> &updateFlagFromClass) {
    hkClass::updateMetadataInplace(classInOut, updateFlagFromClass, fileVersion);
}

const char *hkPackfileReader::getContentsVersion() const { return m_contentsVersion; }

void hkPackfileReader::setContentsVersion(const char *version) {
    hkDeallocate(const_cast<char *>(m_contentsVersion));
    m_contentsVersion = hkString::strDup(version);
}

void *hkPackfileReader::getContents(const char *expectedClassName) { return getContentsWithRegistry(expectedClassName, hkBuiltinTypeRegistry::getInstance().getLoadedObjectRegistry()); }

int hkPackfileReader::isVersionUpToDate() const { return hkString::strCmp(m_contentsVersion, hkVersionUtil::getCurrentVersion()) == 0; }

void hkPackfileReader::warnIfNotUpToDate() const {
    if (!isVersionUpToDate()) {
#line 118 "hkPackfileReader.cpp"
        HK_WARN(0x7aef6c06, "Loaded data contains version " << m_contentsVersion << " but the current version is " << hkVersionUtil::getCurrentVersion() << ". Did you call hkVersionUtil::updateToCurrentVersion() or did it fail?");
    }
}
