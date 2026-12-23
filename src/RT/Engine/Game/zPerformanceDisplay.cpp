#ifdef NON_MATCHING
// 0x801652A0, size 0x8C, line 161. Compiles, but does not match the original code.
void PerfDisplay::RenderPercent(float percent, int y, unsigned char a2, unsigned char a3, unsigned char a4) {
    Graphics::HackGetScreenView();
    float half_width = 0.9f * (1.0f / zViewportGetFullscreenUIViewport()->viewMat[0].mat.v[0].data.x);
    float left = -half_width;
    float right = 2.0f * (percent * half_width) + left;
}
#endif

// 0x80165330, size 0xC0, line 248
void PerfDisplay::RenderBar(float a0, int y, const char *a2, unsigned char r, unsigned char g, unsigned char b) {
    float FPS;
    float percent;
    if (globals.bAllowMasterCheats && !(a0 < 1e-05f)) {
        FPS = 1.0f / a0;
        if (FPS < 15.0f) {
            FPS = 15.0f;
        }
        percent = 1.41421f * (float)pow(0.9760640263557434, FPS);
        PerfDisplay::RenderPercent(percent, y, r, g, b);
    }
}

#ifdef NON_MATCHING
// 0x80165400, size 0x6C, line 382. Compiles, but does not match the original code.
void PerfDisplay::RenderTick(float a0, int yMin, int yMax) {
    if (globals.bAllowMasterCheats) {
        Graphics::HackGetScreenView();
        zViewportGetFullscreenUIViewport();
    }
}
#endif

// 0x80165470, size 0x364, line 404
// TODO: void PerfDisplay::RenderText(const char *, float, float, int, int, int)
//   locals: int len; xtextbox tb

#ifdef NON_MATCHING
// 0x801657E0, size 0x370, line 458. Compiles, but does not match the original code.
void PerfDisplay::RenderStat(const char *a0, float a1, int x, int y) {
    char text[128];
    sprintf(text, "%s: %.2f", a0, a1);
    if (globals.bAllowMasterCheats) {
        unsigned long t1 = strlen(text);
        char loc_1c0[4];
        loc_1c0[0] = 0;
        int i;
        xtextbox tmp2;
        for (i = 0; i < 17; i++) {
            *(int *)((char *)text + 0x80) = *(int *)((char *)&tmp2 + 0x88);
            *(int *)((char *)text + 0x84) = *(int *)((char *)&tmp2 + 0x8c);
        }
        tmp2.font.color.rgbaU32 = 0xc0c0c0ff;
        tmp2.bounds.x = (float)x / 540.0f - -0.01875f;
        tmp2.bounds.w = 0.0015625f * (15.0f * (float)t1) + -0.0375f;
        tmp2.bounds.h = 0.033333335f + -0.0375f;
        tmp2.bounds.y = 0.0020833334f * (480.0f - (float)y) - -0.01875f;
        tmp2.set_text(text);
        xtextbox::layout *t2 = tmp2.temp_layout(true);
        int tmp1;
        float t3 = tmp2.yextent(1e+38f, tmp1, *t2, 0, -1);
        tmp2.bounds.h = t3;
        tmp2.font.clip.x = tmp2.bounds.x - 0.025f;
        tmp2.font.clip.w = tmp2.bounds.w + 0.05f;
        tmp2.font.clip.y = tmp2.bounds.y - 0.025f;
        tmp2.font.clip.h = (float)t3 + 0.05f;
        tmp2.render(*tmp2.temp_layout(false), 0, -1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x80165B50, size 0x47C, line 943. Compiles, but does not match the original code.
void PerfDisplay::RenderStats() {
    int y;
    if (globals.bAllowMasterCheats) {
        if (!zGameIsPaused()) {
            zPlayerInput *t1 = zPlayerInputNS::GetPadAtGamePort(0);
            if (t1->On((zPlayerInputNS::Action)92, false, true)) {
                zPlayerInput *t2 = zPlayerInputNS::GetPadAtGamePort(0);
                if (t2->Pressed((zPlayerInputNS::Action)102, false, true)) {
                    PerfDisplay::display = (((PerfDisplay::display + 1) & 1) ^ ((unsigned int)(PerfDisplay::display + 1) >> 31)) - ((unsigned int)(PerfDisplay::display + 1) >> 31);
                }
            }
            PerfDisplay::gSuperSlow = 0;
            if (PerfDisplay::display) {
                PerfDisplay::RenderBar(PerfAnalyzer::GetFrameTime(), 140, "Frame", 255, 255, 255);
                PerfDisplay::RenderBar(PerfAnalyzer::GetGPUTime(), 120, "GPU", 0, 255, 0);
                PerfDisplay::RenderBar(PerfAnalyzer::GetCPUTime(3), 100, "Render Thread", 255, 255, 0);
                PerfDisplay::RenderBar(PerfAnalyzer::GetCPUTime(0), 80, "Update Thread", 0, 0, 255);
                PerfDisplay::RenderBar(PerfAnalyzer::GetCPUTime(4), 60, "Media Thread", 255, 0, 255);
                PerfDisplay::RenderBar(PerfAnalyzer::GetSFUTime(), 40, "Scaleform Update Thread", 255, 0, 0);
                PerfDisplay::RenderBar(PerfAnalyzer::GetSFRTime(), 20, "Scaleform Render Thread", 0, 255, 255);
                PerfDisplay::RenderTick(0.33053f, 50, 150);
                PerfDisplay::RenderTick(0.6837f, 50, 150);
                y = 340;
                if (xglobals->players.operator[](0)) {
                    char coords[64];
                    float t3 = xglobals->players.operator[](0)->model->Mat.pos.z;
                    float t4 = xglobals->players.operator[](0)->model->Mat.pos.y;
                    sprintf(coords, "POS: %.1f %.1f %.1f", xglobals->players.operator[](0)->model->Mat.pos.x, t4, t3);
                    PerfDisplay::RenderText(coords, (float)85, (float)340, 192, 192, 192);
                    y = 323;
                }
                PerfDisplay::RenderStat("FPS", 1.0f / PerfAnalyzer::GetFrameTime(), 85, y);
                char buf[128];
                float gpuTime;
                float t5 = PerfAnalyzer::GetGPUTime();
                gpuTime = t5;
                if (t5 >= 0.0001f) {
                    float t6 = PerfAnalyzer::GetCPUTime(0);
                    float totalgpuestimate = gpuTime + (PerfAnalyzer::GetCPUTime(3) + t6);
                    snprintf(buf, 127, "GPU ms %2.1f (est) GPU Wait ms %2.1f", totalgpuestimate * 1000.0f, 1000.0f * gpuTime);
                    PerfDisplay::RenderStat(buf, gpuTime, 85, y - 17);
                } else {
                    PerfDisplay::RenderStat("GPU ms < CPU      GPU Wait ms ", 1000.0f * t5, 85, y - 17);
                }
                float rendTime = 1000.0f * PerfAnalyzer::GetCPUTime(3);
                float simTime = 1000.0f * PerfAnalyzer::GetCPUTime(0);
                snprintf(buf, 127, "CPU ms %2.1f         Render ms   ", simTime + rendTime);
                PerfDisplay::RenderStat(buf, rendTime, 85, y - 34);
                PerfDisplay::RenderStat("                              Update ms   ", simTime, 85, y - 51);
                if (PerfAnalyzer::GetScaleformMS() > 0.001f) {
                    char buf_2[64];
                    float time;
                    float min;
                    float max;
                    PerfAnalyzer::GetScaleformUpdateMS(time, min, max);
                    snprintf(buf_2, 63, "Scaleform Update [%2.2f, %2.2f]", min, max);
                    PerfDisplay::RenderStat(buf_2, time, 85, y - 68);
                    PerfAnalyzer::GetScaleformRenderMS(time, min, max);
                    snprintf(buf_2, 63, "Scaleform Render [%2.2f, %2.2f]", min, max);
                    PerfDisplay::RenderStat(buf_2, time, 85, y - 85);
                }
            }
        }
    }
}
#endif

// 0x80165FD0, size 0xC, line 1227
int PerfDisplay::IsSuperSlowOn() {
    return PerfDisplay::gSuperSlow;
}

// 0x80165FE0, size 0xC, line 1237
int PerfDisplay::FrameSkip() {
    return PerfDisplay::gFrameSkip;
}
