// 0x802C3C28, size 0x8, line 176
bool hkMemory::isDebugMemory() {
    return false;
}

// 0x802C3C20, size 0x8, line 232
void *hkMemory::findBaseAddress(void *a0, int a1) {
    return 0;
}

// 0x802C3C1C, size 0x4, line 236
void hkMemory::lockBlock(void *a0) {
}

// 0x802C3C18, size 0x4, line 239
void hkMemory::unlockBlock(void *a0) {
}

// 0x802C3C10, size 0x8, line 244
hkResult hkMemory::walkMemory(void (*a0)(void *, unsigned long, hkBool, int, void *), void *a1) {
    return (hkResult)1;
}
