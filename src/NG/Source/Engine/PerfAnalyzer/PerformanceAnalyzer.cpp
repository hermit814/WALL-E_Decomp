// 0x80291718, size 0x14, line 58
float PerfAnalyzer::GetCPUTime(int a0) {
    return *(float *)&PerfAnalyzer::CPUTime[a0];
}

// 0x8029172C, size 0xC, line 63
float PerfAnalyzer::GetGPUTime() {
    return PerfAnalyzer::GPUTime;
}

// 0x80291738, size 0x18, line 68
float PerfAnalyzer::GetSFUTime() {
    return PerfAnalyzer::SFUTime / 1000.0f;
}

// 0x80291750, size 0x18, line 73
float PerfAnalyzer::GetSFRTime() {
    return PerfAnalyzer::SFRTime / 1000.0f;
}

// 0x80291768, size 0x28, line 78
void PerfAnalyzer::GetScaleformUpdateMS(float &a0, float &a1, float &a2) {
    a0 = PerfAnalyzer::SFUTime;
    a1 = PerfAnalyzer::SFUMinTime;
    a2 = PerfAnalyzer::SFUMaxTime;
}

// 0x80291790, size 0x28, line 85
void PerfAnalyzer::GetScaleformRenderMS(float &a0, float &a1, float &a2) {
    a0 = PerfAnalyzer::SFRTime;
    a1 = PerfAnalyzer::SFRMinTime;
    a2 = PerfAnalyzer::SFRMaxTime;
}

// 0x802917B8, size 0x18, line 92
float PerfAnalyzer::GetScaleformMS() {
    return PerfAnalyzer::SFUTime + PerfAnalyzer::SFRTime;
}

// 0x802917D0, size 0xC, line 97
float PerfAnalyzer::GetFrameTime() {
    return PerfAnalyzer::frameTime;
}

#ifdef NON_MATCHING
// 0x802917DC, size 0xA0, line 102. Compiles, but does not match the original code.
void PerfAnalyzer::StartCPUTime(int threadNum) {
    long long t1 = OSGetTime();
    *(int *)((char *)&PerfAnalyzer::lastCPUTime + threadNum * 8 + 0x4) = (unsigned int)t1;
    *(int *)((char *)&PerfAnalyzer::lastCPUTime + threadNum * 8) = (unsigned int)(t1 >> 32);
    *(int *)((char *)&PerfAnalyzer::pauseCPUTime + threadNum * 8 + 0x4) = (unsigned int)(*(unsigned long long *)((char *)&PerfAnalyzer::pauseCPUTime + threadNum * 8) - *(unsigned long long *)((char *)&PerfAnalyzer::pauseCPUTime + threadNum * 8));
    *(int *)((char *)&PerfAnalyzer::pauseCPUTime + threadNum * 8) = (unsigned int)(*(unsigned long long *)((char *)&PerfAnalyzer::pauseCPUTime + threadNum * 8) - *(unsigned long long *)((char *)&PerfAnalyzer::pauseCPUTime + threadNum * 8) >> 32);
    *(int *)((char *)&PerfAnalyzer::lastPauseCPUTime + threadNum * 8 + 0x4) = (unsigned int)(*(unsigned long long *)((char *)&PerfAnalyzer::lastPauseCPUTime + threadNum * 8) - *(unsigned long long *)((char *)&PerfAnalyzer::lastPauseCPUTime + threadNum * 8));
    *(int *)((char *)&PerfAnalyzer::lastPauseCPUTime + threadNum * 8) = (unsigned int)(*(unsigned long long *)((char *)&PerfAnalyzer::lastPauseCPUTime + threadNum * 8) - *(unsigned long long *)((char *)&PerfAnalyzer::lastPauseCPUTime + threadNum * 8) >> 32);
}
#endif

#ifdef NON_MATCHING
// 0x8029187C, size 0x54, line 110. Compiles, but does not match the original code.
void PerfAnalyzer::PauseCPUTime(int threadNum) {
    PerfAnalyzer::lastPauseCPUTime[threadNum].ticks = OSGetTime();
}
#endif

#ifdef NON_MATCHING
// 0x802918D0, size 0xC8, line 114. Compiles, but does not match the original code.
void PerfAnalyzer::UnpauseCPUTime(int threadNum) {
    if ((unsigned int)PerfAnalyzer::lastPauseCPUTime[threadNum].ticks | (unsigned int)(PerfAnalyzer::lastPauseCPUTime[threadNum].ticks >> 32)) {
        long long t1 = OSGetTime();
        PerfAnalyzer::pauseCPUTime[threadNum].ticks += t1 - PerfAnalyzer::lastPauseCPUTime[threadNum].ticks;
        PerfAnalyzer::lastPauseCPUTime[threadNum].ticks = PerfAnalyzer::lastPauseCPUTime[threadNum].ticks - PerfAnalyzer::lastPauseCPUTime[threadNum].ticks;
    }
}
#endif

// 0x80291998, size 0x264, line 121
// TODO: void PerfAnalyzer::StopCPUTime(int)
//   locals: float timeF; float smoothTime; float smoothCount; int maxSmooth; int i

#ifdef NON_MATCHING
// 0x80291BFC, size 0x40, line 148. Compiles, but does not match the original code.
void PerfAnalyzer::StartGPUTime() {
    OSGetTime();
}
#endif

#ifdef NON_MATCHING
// 0x80291C3C, size 0x80, line 154. Compiles, but does not match the original code.
void PerfAnalyzer::StopGPUTime() {
    PerfAnalyzer::GPUTime = (float)(System::TimePrivate::secondsPerTick * (double)(OSGetTime() - PerfAnalyzer::lastGPUTime.ticks));
}
#endif

#ifdef NON_MATCHING
// 0x80291CBC, size 0x40, line 201. Compiles, but does not match the original code.
void PerfAnalyzer::StartFrameTime() {
    OSGetTime();
}
#endif

#ifdef NON_MATCHING
// 0x80291CFC, size 0x80, line 205. Compiles, but does not match the original code.
void PerfAnalyzer::StopFrameTime() {
    PerfAnalyzer::frameTime = (float)(System::TimePrivate::secondsPerTick * (double)(OSGetTime() - PerfAnalyzer::lastFrameTime.ticks));
}
#endif

// 0x80291D7C, size 0x30, line 211
void PerfAnalyzer::StartTriangleCount() {
    PerfAnalyzer::numTrisBuf[0] = 0;
    PerfAnalyzer::numTrisBuf[1] = 0;
    PerfAnalyzer::numTrisBuf[2] = 0;
    PerfAnalyzer::numVertsBuf[0] = 0;
    PerfAnalyzer::numVertsBuf[1] = 0;
    PerfAnalyzer::numVertsBuf[2] = 0;
}

// 0x80291DAC, size 0x34, line 227
void PerfAnalyzer::AddViewTriangles(int a0, int a1) {
    if (a0 <= 0) {
        return;
    }
    int t1 = PerfAnalyzer::numVertsBuf[1];
    PerfAnalyzer::numTrisBuf[1] = PerfAnalyzer::numTrisBuf[1] + a0;
    PerfAnalyzer::numVertsBuf[1] = t1 + a1;
}

// 0x80291DE0, size 0x34, line 234
void PerfAnalyzer::AddPassTriangles(int a0, int a1) {
    if (a0 <= 0) {
        return;
    }
    int t1 = PerfAnalyzer::numVertsBuf[2];
    PerfAnalyzer::numTrisBuf[2] = PerfAnalyzer::numTrisBuf[2] + a0;
    PerfAnalyzer::numVertsBuf[2] = t1 + a1;
}

// 0x80291E14, size 0x4C, line 241
void PerfAnalyzer::StopTriangleCount() {
    PerfAnalyzer::numTris[0] = PerfAnalyzer::numTrisBuf[0];
    PerfAnalyzer::numTris[1] = PerfAnalyzer::numTrisBuf[1];
    PerfAnalyzer::numTris[2] = PerfAnalyzer::numTrisBuf[2];
    PerfAnalyzer::numVerts[0] = PerfAnalyzer::numVertsBuf[0];
    PerfAnalyzer::numVerts[1] = PerfAnalyzer::numVertsBuf[1];
    PerfAnalyzer::numVerts[2] = PerfAnalyzer::numVertsBuf[2];
}

// 0x80291E60, size 0x50, line 276
int PerfAnalyzer::CalcNumTris(int a0, int a1) {
    Graphics::PrimitiveType type;
    int numTris = 0;
    if (a0 == 144) {
        type = (Graphics::PrimitiveType)(a1 / 3);
    } else {
        if (a0 == 152) {
            numTris = a1 - 2;
        } else if (a0 == 128) {
            numTris = a1 / 2;
        }
        type = (Graphics::PrimitiveType)numTris;
    }
    return type;
}
