#ifdef UNIT_RTWAD02
// 0x800EA8D0, size 0xC, line 120
void IO::MediaMogul::SetDirtyDiscCallBack(IO::OGCallbacks *a0) {
    IO::MediaMogul::ogCallbacks = a0;
}

#endif

#ifdef UNIT_NGWAD01
// 0x8027EA7C, size 0xC, line 124
IO::OGCallbacks *IO::MediaMogul::GetDirtyDiscCallBack() {
    return IO::MediaMogul::ogCallbacks;
}

// 0x80281660, size 0x8, line 165
int IO::MediaHandler::GetInstSize() const {
    return 0;
}

// 0x80281668, size 0xC, line 165
// IO::MediaHandler::GetName() const: defined inline in the class, see the end of WAD01.cpp

// 0x8027F4D8, size 0x5C, line 167
// IO::MediaHandler::~MediaHandler(): defined inline in the class, see the end of WAD01.cpp

// 0x8028054C, size 0x8, line 180
int IO::MediaHandler::GetCmdQueueSize() {
    return 1024;
}

#endif
