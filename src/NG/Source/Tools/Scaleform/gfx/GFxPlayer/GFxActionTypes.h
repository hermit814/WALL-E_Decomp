#ifdef UNIT_GFxAction
// 0x8047FDA0, size 0x1C, line 220
GFxEventId::GFxEventId(unsigned char a0, short a1, unsigned char a2, unsigned long a3) {
    this->WcharCode = a3;
    this->KeyCode = a1;
    this->Id = a0;
    this->AsciiCode = a2;
    this->SpecialKeysState.States = 0;
}

// 0x8047EA70, size 0xD0, line 305
// TODO: GASActionBufferData::~GASActionBufferData()

// 0x80474310, size 0x8, line 313
unsigned int GASActionBufferData::GetLength() const {
    return this->Buffer.Size;
}

// 0x804754D0, size 0x3C, line 314
// TODO: unsigned char * GASActionBufferData::GetBufferPtr() const

#endif

#ifdef UNIT_GFxCharacter
#ifdef NON_MATCHING
// 0x8049A320, size 0x38, line 247. Compiles, but does not match the original code.
unsigned long GFxEventId::HashCode() const {
    unsigned long t1 = this->WcharCode;
    int v1;
    if ((unsigned char)(this->Id + 255) <= 7) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    unsigned long hash;
    if (v1) {
        hash = t1 ^ this->KeyCode;
    } else {
        hash = t1;
    }
    return hash;
}
#endif

#endif
