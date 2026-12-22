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

// 0x802917DC, size 0xA0, line 102
// TODO: void PerfAnalyzer::StartCPUTime(int)

#ifdef NON_MATCHING
// 0x8029187C, size 0x54, line 110. Compiles, but does not match the original code.
void PerfAnalyzer::PauseCPUTime(int threadNum) {
    PerfAnalyzer::lastPauseCPUTime[threadNum].ticks = OSGetTime();
}
#endif

// 0x802918D0, size 0xC8, line 114
// TODO: void PerfAnalyzer::UnpauseCPUTime(int)

// 0x80291998, size 0x264, line 121
// TODO: void PerfAnalyzer::StopCPUTime(int)
//   locals: float timeF; float smoothTime; float smoothCount; int maxSmooth; int i

#ifdef NON_MATCHING
// 0x80291BFC, size 0x40, line 148. Compiles, but does not match the original code.
void PerfAnalyzer::StartGPUTime() {
    OSGetTime();
}
#endif

// 0x80291C3C, size 0x80, line 154
// TODO: void PerfAnalyzer::StopGPUTime()

#ifdef NON_MATCHING
// 0x80291CBC, size 0x40, line 201. Compiles, but does not match the original code.
void PerfAnalyzer::StartFrameTime() {
    OSGetTime();
}
#endif

// 0x80291CFC, size 0x80, line 205
// TODO: void PerfAnalyzer::StopFrameTime()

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
// TODO: void PerfAnalyzer::StopTriangleCount()

// 0x80291E60, size 0x50, line 276
// TODO: int PerfAnalyzer::CalcNumTris(int, int)
//   locals: Graphics::PrimitiveType type; int numTris
