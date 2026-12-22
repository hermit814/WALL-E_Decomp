// 0x801F4240, size 0xC, line 129
void zCarryableObject::Kill() {
    this->killNextUpdate = 1;
}

// 0x801F30E0, size 0x8, line 146
unsigned int zCarryableObject::MySize() {
    return 392;
}

// 0x8022A7F0, size 0x8, line 171
unsigned int zGlideObject::MySize() {
    return 416;
}

// 0x8022A7E0, size 0x8, line 210
unsigned int zBombObject::MySize() {
    return 424;
}
