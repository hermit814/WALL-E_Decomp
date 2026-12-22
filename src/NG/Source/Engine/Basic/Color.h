// 0x800E7F20, size 0x8, line 165
unsigned int Basic::GetR(unsigned int a0) {
    return a0 >> 24;
}

// 0x800E7F30, size 0x8, line 169
unsigned int Basic::GetG(unsigned int a0) {
    return (a0 >> 16) & 255;
}

// 0x800E7F10, size 0x8, line 173
unsigned int Basic::GetB(unsigned int a0) {
    return (a0 >> 8) & 255;
}

// 0x800E7F00, size 0x8, line 177
unsigned int Basic::GetA(unsigned int a0) {
    return (unsigned char)a0;
}
