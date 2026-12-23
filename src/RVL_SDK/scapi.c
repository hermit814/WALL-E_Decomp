// scapi.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int SCFindByteArrayItem(int, int, int);
int SCFindS8Item(int, int);
int SCFindU32Item(int, int);
int SCFindU8Item(int, int);
int SCGetProductArea(void);
int SCReplaceByteArrayItem(int, int, int);
void SCReplaceU8Item(int, int);

// 0x8032BD4C, size 0x74
int SCGetDisplayOffsetH(void) {
    int tmp1;
    if (!SCFindS8Item((int)&tmp1, 5)) {
        *((unsigned char *)&tmp1) = 0;
    } else if (*((char *)&tmp1) < -32) {
        *((char *)&tmp1) = -32;
    } else if (*((char *)&tmp1) > 32) {
        *((unsigned char *)&tmp1) = 32;
    }
    return (signed char)(*((unsigned char *)&tmp1) & 0xfffffffe);
}

// 0x8032BDC0, size 0xC
int SCGetIdleMode(int a0) {
    return SCFindByteArrayItem(a0, 2, 9);
}

// 0x8032BDCC, size 0x6C
unsigned char SCGetLanguage(void) {
    int tmp1;
    if (!SCFindU8Item((int)&tmp1, 11)) {
        if (!(signed char)SCGetProductArea()) {
            *((unsigned char *)&tmp1) = 0;
        } else {
            *((unsigned char *)&tmp1) = 1;
        }
    } else if (*((unsigned char *)&tmp1) > 9) {
        *((unsigned char *)&tmp1) = 1;
    }
    return *((unsigned char *)&tmp1);
}

// 0x8032BE38, size 0x54
unsigned char SCGetProgressiveMode(void) {
    int tmp1;
    if (!SCFindU8Item((int)&tmp1, 14)) {
        *((unsigned char *)&tmp1) = 0;
    } else if (*((unsigned char *)&tmp1) != 1) {
        *((unsigned char *)&tmp1) = 0;
    }
    return *((unsigned char *)&tmp1);
}

// 0x8032BE8C, size 0x54
int SCGetScreenSaverMode(void) {
    int tmp1;
    if (!SCFindU8Item((int)&tmp1, 15)) {
        *((unsigned char *)&tmp1) = 1;
    } else if (*((unsigned char *)&tmp1) != 1) {
        *((unsigned char *)&tmp1) = 0;
    }
    return *((unsigned char *)&tmp1);
}

#ifdef NON_MATCHING
// 0x8032BEE0, size 0x64. Compiles, but does not match the original code.
unsigned char SCGetSoundMode(void) {
    int tmp1;
    if (!SCFindU8Item((int)&tmp1, 17)) {
        *((unsigned char *)&tmp1) = 1;
    } else {
        switch (*((unsigned char *)&tmp1)) {
        default:
            *((unsigned char *)&tmp1) = 1;
            break;
        }
    }
    return *((unsigned char *)&tmp1);
}
#endif

// 0x8032BF44, size 0x40
int SCGetCounterBias(void) {
    int tmp1;
    if (!SCFindU32Item((int)&tmp1, 0)) {
        tmp1 = 0xb49d800;
    }
    return tmp1;
}

// 0x8032BF84, size 0xC
int SCGetBtDeviceInfoArray(int a0) {
    return SCFindByteArrayItem(a0, 1121, 28);
}

// 0x8032BF90, size 0xC
int SCSetBtDeviceInfoArray(int a0) {
    return SCReplaceByteArrayItem(a0, 1121, 28);
}

// 0x8032BF9C, size 0xC
int SCGetBtCmpDevInfoArray(int a0) {
    return SCFindByteArrayItem(a0, 517, 29);
}

// 0x8032BFA8, size 0xC
int SCSetBtCmpDevInfoArray(int a0) {
    return SCReplaceByteArrayItem(a0, 517, 29);
}

#ifdef NON_MATCHING
// 0x8032BFB4, size 0x68. Compiles, but does not match the original code.
int SCGetBtDpdSensibility(void) {
    int tmp1;
    if (!SCFindU32Item((int)&tmp1, 30)) {
        tmp1 = 2;
        return tmp1;
    }
    switch ((unsigned int)tmp1) {
    case 0: {
        tmp1 = 1;
    }
    default: {
        tmp1 = 5;
    }
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        return tmp1;
    }
}
#endif

// 0x8032C01C, size 0x54
int SCGetWpadMotorMode(void) {
    int tmp1;
    if (!SCFindU8Item((int)&tmp1, 32)) {
        *((unsigned char *)&tmp1) = 1;
    } else if (*((unsigned char *)&tmp1) != 1) {
        *((unsigned char *)&tmp1) = 0;
    }
    return *((unsigned char *)&tmp1);
}

// 0x8032C070, size 0x8
void SCSetWpadMotorMode(int a0) {
    SCReplaceU8Item(a0, 32);
}

// 0x8032C078, size 0x54
int SCGetWpadSensorBarPosition(void) {
    int tmp1;
    if (!SCFindU8Item((int)&tmp1, 33)) {
        *((unsigned char *)&tmp1) = 0;
    } else if (*((unsigned char *)&tmp1) != 1) {
        *((unsigned char *)&tmp1) = 0;
    }
    return *((unsigned char *)&tmp1);
}

// 0x8032C0CC, size 0x54
int SCGetWpadSpeakerVolume(void) {
    int tmp1;
    if (!SCFindU8Item((int)&tmp1, 31)) {
        *((unsigned char *)&tmp1) = 89;
    } else if (*((unsigned char *)&tmp1) > 127) {
        *((unsigned char *)&tmp1) = 127;
    }
    return *((unsigned char *)&tmp1);
}

// 0x8032C120, size 0x8
void SCSetWpadSpeakerVolume(int a0) {
    SCReplaceU8Item(a0, 31);
}
