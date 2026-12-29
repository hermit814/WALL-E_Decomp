#include "hk.h"

template <> hkError *hkSingleton<hkError>::s_instance = 0;

// The stream object itself is at the end of the buffer
hkErrStream::hkErrStream(void *buf, int bufSize) : hkOstream((hkStreamWriter *)0) {
    const int writerSize = HK_NEXT_MULTIPLE_OF(16, sizeof(hkBufferedStreamWriter));
    void *p = static_cast<char *>(buf) + bufSize - writerSize;
    m_writer = new (p) hkBufferedStreamWriter(buf, bufSize - writerSize, true);
    m_writer->addReference();
}

// Tells the user about a wrong use of the reference count (the linker dropped it from the game, its strings are left)
void hkRemoveReferenceError(const hkReferencedObject *obj, const char *why) {
    char buf[512];
    hkErrStream stream(buf, sizeof(buf));
    stream << "Reference count error on object " << (const void *)obj << " with ref count of " << obj->getReferenceCount() << " in " << why << ".\n";
    stream << " * Are you calling delete instead of removeReference?\n";
    stream << " * Have you called removeReference too many times?\n";
    stream << " * Is this a valid object?\n";
    stream << " * Do you have more than 32768 references? (unlikely)\n";
}

extern "C" void hkErrorMessage(const char *text) {
    char buf[512];
    hkErrStream stream(buf, sizeof(buf));
    stream << text;
    hkError::getInstance().message(hkError::MESSAGE_ERROR, 0x2636fe25, buf, "hkError.cpp", 37);
}
