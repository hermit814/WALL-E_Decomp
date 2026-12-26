#include "hk.h"

#define OSTREAM_MAX_SIZE 10024

void writeString(hkStreamWriter *writer, const char *s) {
    if (s) writer->write(s, hkString::strLen(s));
    else writer->write("(null)", 6);
}

hkOstream::hkOstream(hkStreamWriter *writer) : m_writer(writer) {
    if (m_writer) m_writer->addReference();
}

hkOstream::hkOstream(hkArray<char> &buf) { m_writer = new hkArrayStreamWriter(&buf, hkArrayStreamWriter::ARRAY_BORROW); }

hkOstream::~hkOstream() {
    if (m_writer) m_writer->removeReference();
}

hkOstream &hkOstream::operator<<(const void *p) {
    char buf[OSTREAM_MAX_SIZE];
    hkString::snprintf(buf, sizeof(buf), "%p", p);
    writeString(m_writer, buf);
    return *this;
}

hkOstream &hkOstream::operator<<(hkBool b) {
    writeString(m_writer, b ? "true" : "false");
    return *this;
}

hkOstream &hkOstream::operator<<(char c) {
    m_writer->write(&c, 1);
    return *this;
}

hkOstream &hkOstream::operator<<(const char *s) {
    writeString(m_writer, s);
    return *this;
}

hkOstream &hkOstream::operator<<(int i) {
    char buf[OSTREAM_MAX_SIZE];
    hkString::snprintf(buf, sizeof(buf), "%i", i);
    writeString(m_writer, buf);
    return *this;
}

hkOstream &hkOstream::operator<<(unsigned int i) {
    char buf[OSTREAM_MAX_SIZE];
    hkString::snprintf(buf, sizeof(buf), "%u", i);
    writeString(m_writer, buf);
    return *this;
}

hkOstream &hkOstream::operator<<(float f) {
    char buf[OSTREAM_MAX_SIZE];
    hkString::snprintf(buf, sizeof(buf), "%f", f);
    writeString(m_writer, buf);
    return *this;
}

hkOstream &hkOstream::operator<<(long long i) {
    char buf[OSTREAM_MAX_SIZE];
    hkString::snprintf(buf, sizeof(buf), "%lli", i);
    writeString(m_writer, buf);
    return *this;
}

hkOstream &hkOstream::operator<<(unsigned long long i) {
    char buf[OSTREAM_MAX_SIZE];
    hkString::snprintf(buf, sizeof(buf), "%llu", i);
    writeString(m_writer, buf);
    return *this;
}

int hkOstream::printf(const char *format, ...) {
    va_list args;
    va_start(args, format);
    char buf[OSTREAM_MAX_SIZE];
    hkString::vsnprintf(buf, sizeof(buf), format, args);
    writeString(m_writer, buf);
}
