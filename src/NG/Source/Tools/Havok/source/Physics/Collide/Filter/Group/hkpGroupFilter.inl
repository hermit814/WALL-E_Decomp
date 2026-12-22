// 0x80166590, size 0x1C, line 15
unsigned int hkpGroupFilter::calcFilterInfo(int a0, int a1, int a2, int a3) {
    return (a0 | (a1 << 16)) | ((a2 << 5) | (a3 << 10));
}
