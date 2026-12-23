// 0x8001E570, size 0x10, line 34
hkpPropertyValue::hkpPropertyValue(int a0) {
    *(int *)((char *)this + 0x4) = a0;
    *(int *)this = a0 >> 31;
}

// 0x80031A00, size 0x8, line 61
// hkpPropertyValue::getInt() const: defined inline in walle/types.h, emitted at the end of WAD00.cpp
