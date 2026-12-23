// 0x8027CE30, size 0x48, line 23
RelativePriority *IO::ConsolePadDeviceModule::GetPriority(int &a0) const {
    static RelativePriority priority[3] = { { (PriorityOrder)1, IO::padModule, 1 }, { (PriorityOrder)0, IO::padModule, 4 }, { (PriorityOrder)1, IO::padModule, 8 } };
    a0 = 3;
    return priority;
}

// 0x8027CE78, size 0x4, line 42
void IO::ConsolePadDeviceModule::Startup(int a0) {
    ((IO::ConsolePadDevice *)this)->CreatePads();
}

#ifdef NON_MATCHING
// 0x8027CE7C, size 0x98, line 47. Compiles, but does not match the original code.
void IO::ConsolePadDeviceModule::Shutdown(int a0) {
    unsigned int v2;
    int t2;
    Graphics::View **t1;
    Graphics::View **v1;
    t1 = pads.pool;
    t2 = pads.poolSize;
    v1 = t1;
    for (v2 = 0; v2 < t2; v2++) {
        ((VObj_0_0_E8EA *)v1)->f0(-1);
        v1 += 17;
    }
    if (t1) {
        Memory::FreeGlobalHeap(t1, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0));
    }
}
#endif

// 0x8027CF14, size 0x4, line 52
void IO::ConsolePadDeviceModule::StepBegin(int a0) {
}

// 0x8027CF18, size 0x4, line 56
void IO::ConsolePadDeviceModule::StepEnd(int a0) {
}

#ifdef NON_MATCHING
// 0x8027CF5C, size 0x1B8, line 78. Compiles, but does not match the original code.
void IO::ConsolePadDevice::Poll(IO::PadInput &istate) {
    this->oldFlags = this->flags;
    int t1 = this->port;
    this->connected = IO::PadNative::Poll(istate, t1);
    if (!this->connected) {
        istate.flags = 0;
        istate.changed = 0;
        istate.stick[0].off = Math::vec2Zero;
        istate.stick[0].dir = Math::vec2OneX;
        istate.stick[0].mag = 0.0f;
        istate.stick[0].ang = 0.0f;
        istate.stick[1].off = Math::vec2Zero;
        istate.stick[1].dir = Math::vec2OneX;
        istate.stick[1].mag = 0.0f;
        ((xVec3 *)&istate.stick[1].ang)->assign(0.0f);
        ((xVec3 *)&istate.pressure[2])->assign(0.0f);
        ((xVec3 *)&istate.pressure[5])->assign(0.0f);
        ((xVec3 *)&istate.pressure[8])->assign(0.0f);
        ((xVec3 *)&istate.pressure[11])->assign(0.0f);
        ((xVec3 *)&istate.pressure[14])->assign(0.0f);
        istate.pressure[17] = 0.0f;
        *(int *)((char *)&istate + 0x94) = *(int *)((char *)&Math::vec4Zero + 0x4);
        *(int *)((char *)&istate + 0x90) = *(int *)&Math::vec4Zero;
        *(int *)((char *)&istate + 0x9c) = *(int *)((char *)&Math::vec4Zero + 0xc);
        *(int *)((char *)&istate + 0x98) = *(int *)((char *)&Math::vec4Zero + 0x8);
        istate.tilt[0].speed = 0.0f;
        istate.tilt[0].swing = Math::vec3Zero;
        istate.tilt[0].swingStability = 0;
        *(int *)((char *)&istate + 0xb8) = *(int *)((char *)&Math::vec4Zero + 0x4);
        *(int *)((char *)&istate + 0xb4) = *(int *)&Math::vec4Zero;
        *(int *)((char *)&istate + 0xc0) = *(int *)((char *)&Math::vec4Zero + 0xc);
        *(int *)((char *)&istate + 0xbc) = *(int *)((char *)&Math::vec4Zero + 0x8);
        istate.tilt[1].speed = 0.0f;
        istate.tilt[1].swing = Math::vec3Zero;
        istate.tilt[1].swingStability = 0;
        ((xVec3 *)&istate.irPointer.y)->operator=(0.0f);
        istate.irPointer.x = 0.0f;
        istate.irPointer.status = (zPlayerInputNS::IRStatus)0;
    }
    istate.changed = istate.flags ^ this->oldFlags;
    this->flags = istate.flags;
}
#endif

// 0x8027D114, size 0xC, line 118
void IO::ConsolePadDevice::StartRumble(int a0, float a1) {
    WPADControlMotor(a0, 1);
}

// 0x8027D120, size 0xC, line 122
void IO::ConsolePadDevice::StopRumble(int a0) {
    WPADControlMotor(a0, 0);
}

// 0x8027D12C, size 0x80, line 127
void IO::ConsolePadDevice::StopAllRumble() {
    int i = 0;
    int end = pads.size;
    for (; i < end; i++) {
        ((VObj_0_3_E8EA *)((char *)pads.pool + i * 68))->f3(*(int *)((char *)pads.pool + i * 68 + 0x18));
    }
}

#ifdef NON_MATCHING
// 0x8027D1AC, size 0x1F4, line 133. Compiles, but does not match the original code.
void IO::ConsolePadDevice::CreatePads() {
    void *t4;
    int v1;
    void *t2;
    int t3;
    int i;
    int v2;
    void *t1;
    WPADRegisterAllocator((void *)IO::PadNative::PadMemAlloc, (void *)IO::PadNative::PadMemFree);
    KPADInit();
    for (v1 = 0; v1 + 1 < 4; v1++) {
        WPADSetConnectCallback(v1, (void *)IO::PadNative::WiimoteConnectCallback);
        KPADSetPosParam(v1, 0.1f, 0.9f);
    }
    t1 = Memory::AllocGlobalHeap(272, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)85, false);
    if (t1) {
        if (t1) {
            *(int *)t1 = (int)__vt__Q22IO16ConsolePadDevice;
        }
        if (((char *)t1 + 0x44)) {
            *(int *)((char *)t1 + 0x44) = (int)__vt__Q22IO16ConsolePadDevice;
        }
        if (((char *)t1 + 0x88)) {
            *(int *)((char *)t1 + 0x88) = (int)__vt__Q22IO16ConsolePadDevice;
        }
        if (((char *)t1 + 0xcc)) {
            *(int *)((char *)t1 + 0xcc) = (int)__vt__Q22IO16ConsolePadDevice;
        }
    }
    pads.size = 0;
    t2 = (void *)&pads;
    *(void **)((char *)t2 + 0x4) = t1;
    *(int *)((char *)t2 + 0x8) = 4;
    pads.size = 4;
    for (i = 0; i + 1 < 4; i++) {
        t3 = *(int *)((char *)t2 + 0x4) + i * 68;
        sprintf((char *)(t3 + 36), "ConsolePad%d", i);
        *(int *)((char *)t3 + 0x4) = t3 + 36;
        *(int *)((char *)t3 + 0x10) = 100;
        *(unsigned char *)((char *)t3 + 0xc) = 0;
        *(int *)((char *)t3 + 0x8) = 0;
        *(int *)((char *)t3 + 0x18) = i;
        *(int *)((char *)t3 + 0x1c) = 0;
        *(int *)((char *)t3 + 0x20) = 0;
        *(IO::PadDevice **)((char *)t3 + 0x14) = IO::Pad::headDevice;
        IO::Pad::headDevice = (IO::PadDevice *)t3;
    }
    IO::PadInput dummyState;
    dummyState.wiimoteDataQueue[0].size = 0;
    dummyState.wiimoteDataQueue[0].start = 0;
    dummyState.wiimoteDataQueue[0].mask = 127;
    dummyState.wiimoteDataQueue[0].pool = dummyState.wiimoteDataQueueMain;
    dummyState.wiimoteDataQueue[1].size = 0;
    dummyState.wiimoteDataQueue[1].start = 0;
    dummyState.wiimoteDataQueue[1].mask = 127;
    dummyState.wiimoteDataQueue[1].pool = dummyState.wiimoteDataQueueExt;
    dummyState.created = true;
    dummyState.padLayout = (PadLayout)4;
    dummyState.padSubLayout = (PadSubLayout)0;
    t4 = (void *)&pads;
    for (v2 = 0; v2 + 1 < 4; v2++) {
        ((VObj_0_1_91CC *)(*(int *)((char *)t4 + 0x4) + v2 * 68))->f1(&dummyState);
    }
    if (dummyState.created) {
        dummyState.created = false;
    }
}
#endif
