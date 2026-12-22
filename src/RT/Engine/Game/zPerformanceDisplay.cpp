#ifdef NON_MATCHING
// 0x801652A0, size 0x8C, line 161. Compiles, but does not match the original code.
void PerfDisplay::RenderPercent(float a0, int a1, unsigned char a2, unsigned char a3, unsigned char a4) {
    Graphics::HackGetScreenView();
    zViewportGetFullscreenUIViewport();
}
#endif

// 0x80165330, size 0xC0, line 248
// TODO: void PerfDisplay::RenderBar(float, int, const char *, unsigned char, unsigned char, unsigned char)
//   locals: float FPS; float percent

#ifdef NON_MATCHING
// 0x80165400, size 0x6C, line 382. Compiles, but does not match the original code.
void PerfDisplay::RenderTick(float a0, int a1, int a2) {
    if (globals.bAllowMasterCheats) {
        Graphics::HackGetScreenView();
        zViewportGetFullscreenUIViewport();
    }
}
#endif

// 0x80165470, size 0x364, line 404
// TODO: void PerfDisplay::RenderText(const char *, float, float, int, int, int)
//   locals: int len; xtextbox tb

// 0x801657E0, size 0x370, line 458
// TODO: void PerfDisplay::RenderStat(const char *, float, int, int)
//   locals: char text[128]

// 0x80165B50, size 0x47C, line 943
// TODO: void PerfDisplay::RenderStats()
//   locals: int y; char coords[64]; float simTime; float rendTime; float gpuTime; char buf[128]; float totalgpuestimate; f
//           loat max; float min; float time; char buf[64]

// 0x80165FD0, size 0xC, line 1227
int PerfDisplay::IsSuperSlowOn() {
    return PerfDisplay::gSuperSlow;
}

// 0x80165FE0, size 0xC, line 1237
int PerfDisplay::FrameSkip() {
    return PerfDisplay::gFrameSkip;
}
