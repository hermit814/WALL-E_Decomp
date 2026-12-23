// OSNandbootInfo.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int NANDPrivateCreate(int, int, int);
int NANDPrivateDelete(int);
int NANDPrivateGetStatus(int, int);

// 0x80328A78, size 0xB0
int __OSCreateNandbootInfo(void) {
    int tmp1[2];
    int t1 = NANDPrivateGetStatus((int)"/shared2/sys/NANDBOOTINFO", (int)tmp1);
    if (!t1 && *(unsigned char *)((char *)tmp1 + 0x7) == 63) {
        return 1;
    }
    if (!t1 && *(unsigned char *)((char *)tmp1 + 0x7) != 63) {
        if (NANDPrivateDelete((int)"/shared2/sys/NANDBOOTINFO")) {
            return 0;
        }
    } else if (t1 != -12) {
        return 0;
    }
    if (NANDPrivateCreate((int)"/shared2/sys/NANDBOOTINFO", 63, 0)) {
        return 0;
    }
    return 1;
}

// 0x80328B28, size 0x158, TODO: __OSWriteNandbootInfo
