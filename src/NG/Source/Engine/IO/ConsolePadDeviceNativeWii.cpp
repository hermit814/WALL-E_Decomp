// 0x80282190, size 0x1C, line 91
IO::PadNative::WiiExtensionStatus::WiiExtensionStatus() {
    this->extensionStatus = 255;
    this->dataMode = 0;
    this->dirty = true;
}

// 0x8027D3E0, size 0x14, line 134
// TODO: void * IO::PadNative::PadMemAlloc(unsigned long)

// 0x8027D3F4, size 0x34, line 140
// TODO: unsigned char IO::PadNative::PadMemFree(void *)

// 0x8027D428, size 0xA24, line 185
// TODO: bool IO::PadNative::Poll(IO::PadInput &, int)
//   locals: long kpad_reads; KPADStatus kpads[16]; unsigned long ctrlType; bool padError; int probeResult; int i; int temp
//           Pressure; StickSourceVectorTemplate srcVec

// 0x8027DE4C, size 0x3D4, line 324
// TODO: void IO::PadNative::CalculateSwingVector(IO::PadInput *, const KPADStatus &, const IO::PadTiltIndex)
//   locals: Math::Vector3 newAcc; float f1; float len

// 0x8027E220, size 0xD4, line 467
// TODO: void IO::PadNative::WiimoteExtensionConnectCallback(long, long)

// 0x8027E2F4, size 0x164, line 486
// TODO: void IO::PadNative::WiimoteConnectCallback(long, long)
//   locals: unsigned long extType
