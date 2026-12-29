// 0x80282190, size 0x1C, line 91
IO::PadNative::WiiExtensionStatus::WiiExtensionStatus() {
    this->extensionStatus = 255;
    this->dataMode = 0;
    this->dirty = true;
}

// 0x8027D3E0, size 0x14, line 134
void *IO::PadNative::PadMemAlloc(unsigned long a0) {
    return Memory::AllocGlobalHeap(a0, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)1), (eMemMgrTag)85, false);
}

// 0x8027D3F4, size 0x34, line 140
static inline void PadMemFree_inl1(void *t1) {
    t1 = t1;
    Memory::GlobalHeapEnum t2 = cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)1);
    if (t1) {
        Memory::FreeGlobalHeap(t1, t2);
    } else {
        return;
    }
}
unsigned char IO::PadNative::PadMemFree(void *a0) {
    PadMemFree_inl1(a0);
    return 1;
}

// 0x8027D428, size 0xA24, line 185
// TODO: bool IO::PadNative::Poll(IO::PadInput &, int)
//   locals: long kpad_reads; KPADStatus kpads[16]; unsigned long ctrlType; bool padError; int probeResult; int i; int temp
//           Pressure; StickSourceVectorTemplate srcVec

// 0x8027DE4C, size 0x3D4, line 324
// TODO: void IO::PadNative::CalculateSwingVector(IO::PadInput *, const KPADStatus &, const IO::PadTiltIndex)
//   locals: Math::Vector3 newAcc; float f1; float len

#ifdef NON_MATCHING
// 0x8027E220, size 0xD4, line 467. Compiles, but does not match the original code.
void IO::PadNative::WiimoteExtensionConnectCallback(long a0, long a1) {
    if ((unsigned int)a1 <= 2) {
        IO::PadNative::wiiExtensionStatus[a0].extensionStatus = a1;
        if ((unsigned int)a1 > 2) {
            return;
        }
        int v3 = 0;
        switch (a1) {
        case 0:
            break;
        case 1: {
            v3 = 1;
            break;
        }
        case 2: {
            v3 = 2;
            break;
        }
        default: {
            v3 = 3;
        }
        }
        int t3 = *(int *)((char *)&IO::PadNative::wiimoteControllerDataMode[v3] + IO::PadNative::wiimoteDataMode * 4);
        IO::PadNative::wiiExtensionStatus[a0].dataMode = t3;
        WPADSetDataFormat(a0, t3);
        return;
    }
    if (a1 == 255) {
        return;
    }
    WiimoteDataMode t1 = IO::PadNative::wiimoteDataMode;
    IO::PadNative::wiiExtensionStatus[a0].extensionStatus = 0;
    int t2 = *(int *)((char *)IO::PadNative::wiimoteControllerDataMode + t1 * 4);
    IO::PadNative::wiiExtensionStatus[a0].dataMode = t2;
    WPADSetDataFormat(a0, t2);
    return;
}
#endif

#ifdef NON_MATCHING
// 0x8027E2F4, size 0x164, line 486. Compiles, but does not match the original code.
void IO::PadNative::WiimoteConnectCallback(long a0, long a1) {
    unsigned long extType;
    switch (a1) {
    case 0: {
        IO::PadNative::wiiExtensionStatus[a0].extensionStatus = 255;
        IO::PadNative::wiiExtensionStatus[a0].dataMode = 0;
        IO::PadNative::wiiExtensionStatus[a0].dirty = true;
        WPADSetExtensionCallback(a0, IO::PadNative::WiimoteExtensionConnectCallback);
        if (!WPADProbe(a0, &extType)) {
            unsigned long t1 = extType;
            IO::PadNative::wiiExtensionStatus[a0].extensionStatus = t1;
            if (t1 <= 2) {
                int v3 = 0;
                if ((int)t1) {
                    if ((int)t1 != 1) {
                        if ((int)t1 != 2) {
                            v3 = 3;
                        } else {
                            v3 = 2;
                        }
                    } else {
                        v3 = 1;
                    }
                }
                int t2 = *(int *)((char *)&IO::PadNative::wiimoteControllerDataMode[v3] + IO::PadNative::wiimoteDataMode * 4);
                IO::PadNative::wiiExtensionStatus[a0].dataMode = t2;
                WPADSetDataFormat(a0, t2);
            }
        }
        OSGetTime();
        break;
    }
    case -1:
        IO::PadNative::wiiExtensionStatus[a0].extensionStatus = 255;
        IO::PadNative::wiiExtensionStatus[a0].dataMode = 0;
        IO::PadNative::wiiExtensionStatus[a0].dirty = true;
        break;
    }
}
#endif
