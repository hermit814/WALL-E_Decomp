// ut_binaryFileFormat.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// 0x806001B4, size 0x74, nw4hbm::ut::IsValidBinaryFile
extern "C" int IsValidBinaryFile__Q26nw4hbm2utFPCQ36nw4hbm2ut16BinaryFileHeaderUlUsUs(void *a1, unsigned long a2, unsigned short a3, unsigned short a4) {
    if ((unsigned int)*(int *)a1 != a2) {
        return 0;
    } else {
        if (*(unsigned short *)((char *)a1 + 0x4) != 65279) {
            return 0;
        } else {
            if (*(unsigned short *)((char *)a1 + 0x6) != a3) {
                return 0;
            } else {
                if ((unsigned int)*(int *)((char *)a1 + 0x8) < ((a4 & 65535) << 3) + 16) {
                    return 0;
                } else {
                    return a4 <= *(unsigned short *)((char *)a1 + 0xe);
                }
            }
        }
    }
}
