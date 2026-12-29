// PerformanceAnalyzer.cpp: written by hand, 21 of 21 functions match the original (REV0).

namespace PerfAnalyzer
{

#define MAX_THREADS 6
#define MAX_SMOOTH 16

System::Time lastCPUTime[MAX_THREADS];
System::Time pauseCPUTime[MAX_THREADS];
System::Time lastPauseCPUTime[MAX_THREADS];
System::Time lastGPUTime;
System::Time lastSFUTime;
System::Time lastSFRTime;
System::Time lastFrameTime;

float CPUTime[MAX_THREADS][MAX_SMOOTH + 1]; // smoothed time and the last values
float GPUTime;
float SFUTime;
float SFUMinTime = 9999.9f;
float SFUMaxTime;
float SFRTime;
float SFRMinTime = 9999.9f;
float SFRMaxTime;
float frameTime;

int numTris[3];
int numTrisBuf[3];
int numVerts[3];
int numVertsBuf[3];

int curSmooth = MAX_SMOOTH;

inline System::Time GetCurTime()
{
    return System::GetBaseTime();
}


// 0x80291718, size 0x14, line 58
float GetCPUTime(int threadNum)
{

    return CPUTime[threadNum][0];
}

// 0x8029172C, size 0xC, line 63
float GetGPUTime()
{

    return GPUTime;
}

// 0x80291738, size 0x18, line 68
float GetSFUTime()
{

    return SFUTime / 1000.0f;
}

// 0x80291750, size 0x18, line 73
float GetSFRTime()
{

    return SFRTime / 1000.0f;
}

// 0x80291768, size 0x28, line 78
void GetScaleformUpdateMS(float &time, float &minTime, float &maxTime)
{
    time = SFUTime;
    minTime = SFUMinTime;
    maxTime = SFUMaxTime;
}

// 0x80291790, size 0x28, line 85
void GetScaleformRenderMS(float &time, float &minTime, float &maxTime)
{
    time = SFRTime;
    minTime = SFRMinTime;
    maxTime = SFRMaxTime;
}

// 0x802917B8, size 0x18, line 92
float GetScaleformMS()
{

    return SFUTime + SFRTime;
}

// 0x802917D0, size 0xC, line 97
float GetFrameTime()
{

    return frameTime;
}

// 0x802917DC, size 0xA0, line 102
void StartCPUTime(int threadNum)
{
    lastCPUTime[threadNum] = GetCurTime();


    pauseCPUTime[threadNum] -= pauseCPUTime[threadNum];
    lastPauseCPUTime[threadNum] -= lastPauseCPUTime[threadNum];
}

// 0x8029187C, size 0x54, line 110
void PauseCPUTime(int threadNum)
{
    lastPauseCPUTime[threadNum] = GetCurTime();
}

// 0x802918D0, size 0xC8, line 114
void UnpauseCPUTime(int threadNum)
{
    if (lastPauseCPUTime[threadNum].GetTicks() != 0) {
        pauseCPUTime[threadNum] += GetCurTime() - lastPauseCPUTime[threadNum];
        lastPauseCPUTime[threadNum] -= lastPauseCPUTime[threadNum];
    }
}

// 0x80291998, size 0x264, line 121
void StopCPUTime(int threadNum)
{
    UnpauseCPUTime(threadNum);
    System::Time time = GetCurTime();
    float timeF = (time - lastCPUTime[threadNum] - pauseCPUTime[threadNum]).GetSeconds();


    for (int i = MAX_SMOOTH; i > 1; i--) CPUTime[threadNum][i] = CPUTime[threadNum][i - 1];
    CPUTime[threadNum][1] = timeF;

    float smoothTime = 0.0f, smoothCount = 0.0f;
    int maxSmooth = curSmooth;
    if (maxSmooth < 1) maxSmooth = 1;
    else if (maxSmooth > MAX_SMOOTH) maxSmooth = MAX_SMOOTH;
    for (int i = 1; i <= maxSmooth; i++)
        if (CPUTime[threadNum][i]) {
            smoothTime += CPUTime[threadNum][i];
            smoothCount += 1.0f; }


    if (smoothCount) smoothTime /= smoothCount;
    CPUTime[threadNum][0] = smoothTime;



}

// 0x80291BFC, size 0x40, line 148
void StartGPUTime()
{

    lastGPUTime = GetCurTime();

}

// 0x80291C3C, size 0x80, line 154
void StopGPUTime()
{






    System::Time time = GetCurTime();
    GPUTime = (time - lastGPUTime).GetSeconds();

}

// inlined everywhere, size 0x38
void StartSFUTime()
{
    lastSFUTime = GetCurTime();
}

// inlined everywhere, size 0xAC
void StopSFUTime()
{
    System::Time time = GetCurTime();
    SFUTime = (time - lastSFUTime).GetMilliseconds();
    if (SFUTime > 0.01f)
    {
        SFUMinTime = Math::min(SFUMinTime, SFUTime);
        SFUMaxTime = Math::max(SFUMaxTime, SFUTime);
    }
}

// inlined everywhere, size 0x38
void StartSFRTime()
{
    lastSFRTime = GetCurTime();
}

// inlined everywhere, size 0xAC
void StopSFRTime()
{
    System::Time time = GetCurTime();
    SFRTime = (time - lastSFRTime).GetMilliseconds();
    if (SFRTime > 0.01f)
    {
        SFRMinTime = Math::min(SFRMinTime, SFRTime);
        SFRMaxTime = Math::max(SFRMaxTime, SFRTime);
    }
}

// 0x80291CBC, size 0x40, line 201
void StartFrameTime()
{
    lastFrameTime = GetCurTime();
}

// 0x80291CFC, size 0x80, line 205
void StopFrameTime()
{
    System::Time time = GetCurTime();
    frameTime = (time - lastFrameTime).GetSeconds();
}

// 0x80291D7C, size 0x30, line 211
void StartTriangleCount()
{
    numTrisBuf[0] = 0;
    numTrisBuf[1] = 0;
    numTrisBuf[2] = 0;
    numVertsBuf[0] = 0;
    numVertsBuf[1] = 0;
    numVertsBuf[2] = 0;
}

// inlined everywhere, size 0x34
void AddSceneTriangles(int tris, int verts)
{
    if (tris > 0) {
        numTrisBuf[0] += tris;
        numVertsBuf[0] += verts;
    }
}

// 0x80291DAC, size 0x34, line 227
void AddViewTriangles(int tris, int verts)
{
    if (tris > 0) {
        numTrisBuf[1] += tris;
        numVertsBuf[1] += verts;
    }
}

// 0x80291DE0, size 0x34, line 234
void AddPassTriangles(int tris, int verts)
{
    if (tris > 0) {
        numTrisBuf[2] += tris;
        numVertsBuf[2] += verts;
    }
}

// 0x80291E14, size 0x4C, line 241
void StopTriangleCount()
{
    numTris[0] = numTrisBuf[0];
    numTris[1] = numTrisBuf[1];
    numTris[2] = numTrisBuf[2];
    numVerts[0] = numVertsBuf[0];
    numVerts[1] = numVertsBuf[1];
    numVerts[2] = numVertsBuf[2];
}

// inlined everywhere, size 0xC
int GetNumSceneTris()
{
    return numTris[0];
}

// inlined everywhere, size 0x10
int GetNumViewTris()
{
    return numTris[1];
}

// inlined everywhere, size 0x10
int GetNumRenderedTris()
{
    return numTris[2];
}

// inlined everywhere, size 0xC
int GetNumSceneVerts()
{
    return numVerts[0];
}

// inlined everywhere, size 0x10
int GetNumViewVerts()
{
    return numVerts[1];
}

// inlined everywhere, size 0x10
int GetNumRenderedVerts()
{
    return numVerts[2];
}

// 0x80291E60, size 0x50, line 276
int CalcNumTris(int primitive, int numVerts)
{
    Graphics::PrimitiveType type = (Graphics::PrimitiveType)primitive;

    int numTris = 0;

    if (type == Graphics::PRIM_TRILIST)
    {
        numTris = numVerts / 3;
    }
    else if (type == Graphics::PRIM_TRISTRIP)
    {










        numTris = numVerts - 2;
    }
    else if (type == Graphics::PRIM_QUADLIST)
    {

        numTris = numVerts / 2;
    }


    return numTris;
}

}
