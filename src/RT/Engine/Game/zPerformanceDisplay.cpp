// zPerformanceDisplay.cpp: written by hand, 8 of 8 functions match the original (REV0).

// zPerformanceDisplay: the display of the measured times (bars and texts) for the developers.
// The bars themselves are only drawn on the other platforms, only the calculation of their corners is left on the Wii.
namespace PerfDisplay
{
    int display;
    int gSuperSlow;
    int gFrameSkip;

    void RenderPercent(float percent, int y, unsigned char r, unsigned char g, unsigned char b);
    void RenderText(const char *text, float x, float y, int r, int g, int b);
}


// 0x801652A0, size 0x8C, line 161
void PerfDisplay::RenderPercent(float percent, int y, unsigned char r, unsigned char g, unsigned char b)
{




    Graphics::HackGetScreenView();
    Graphics::Viewport *vp = zViewportGetFullscreenUIViewport();



    float half_width = 0.9f * (1.0f / vp->viewMat[0].mat.v[0].GetScalarX());
    float half_height = 0.9f * (1.0f / vp->viewMat[0].mat.v[1].GetScalarY());

    float left = -half_width;
    float right = left + 2.0f * (percent * half_width);
    float bottom = half_height - y;
    float top = bottom + 10.0f;


    if (right <= left)
        return;


    // the rest of this function (it drew the rectangle, guessed) has no effect on the Wii
    float width = right - left;




    ((void)0);
    ((void)0);
    ((void)0);
    ((void)0);
    ((void)0);
    ((void)0);
    ((void)0);
    ((void)0);
    ((void)0);
    ((void)0);
    ((void)0);
    ((void)0);
    ((void)0);
    ((void)0);











}

// 0x80165330, size 0xC0, line 248
void PerfDisplay::RenderBar(float time, int y, const char *name, unsigned char r, unsigned char g, unsigned char b)
{
    if (!globals.bAllowMasterCheats)
        return;


    if (time < 0.00001f)
        return;



    float FPS = 1.0f / time;



    if (FPS < 15.0f) FPS = 15.0f;

    float percent = 1.41421f * (float)pow(0.976064f, FPS);

    RenderPercent(percent, y, r, g, b);
}

// 0x80165400, size 0x6C, line 382
void PerfDisplay::RenderTick(float percent, int yMin, int yMax)
{
    if (!globals.bAllowMasterCheats)
        return;

    Graphics::HackGetScreenView();
    Graphics::Viewport *vp = zViewportGetFullscreenUIViewport();



    float half_width = 0.9f * (1.0f / vp->viewMat[0].mat.v[0].GetScalarX());
    float half_height = 0.9f * (1.0f / vp->viewMat[0].mat.v[1].GetScalarY());

    float left = -half_width + 2.0f * (percent * half_width);
    float right = left + 1.0f;
    float bottom = half_height - yMax;
    float top = half_height - yMin;



}

// 0x80165470, size 0x364, line 404
void PerfDisplay::RenderText(const char *text, float x, float y, int r, int g, int b)
{
    if (!globals.bAllowMasterCheats)
        return;

    int len = strlen(text);




    xtextbox tb = xtextbox::create(xfont::create(0, NSCREENX(15.0f), NSCREENY(16.0f), 0.0f), screen_bounds, 0);
    xColorInit(tb.font.color, r, g, b, 0xFF);

    tb.bounds.assign(x / 540.0f, NSCREENY(480.0f - y), NSCREENX(15.0f * len), NSCREENY(16.0f));
    tb.bounds.expand(-0.01875f);
    tb.set_text(text);
    tb.bounds.h = tb.yextent();
    tb.font.clip = tb.bounds;
    tb.font.clip.expand(0.025f);

    tb.render(false);
}

// 0x801657E0, size 0x370, line 458
void PerfDisplay::RenderStat(const char *name, float value, int x, int y)
{
    char text[128];
    sprintf(text, "%s: %.2f", name, value);

    RenderText(text, x, y, 192, 192, 192);
}

// 0x80165B50, size 0x47C, line 943
void PerfDisplay::RenderStats()
{



    if (!globals.bAllowMasterCheats)
        return;











    if (zGameIsPaused())
        return;



    if (zPlayerInputNS::GetPadAtGamePort(0)->On((zPlayerInputNS::Action)92, false, true))
    {





        if (zPlayerInputNS::GetPadAtGamePort(0)->Pressed((zPlayerInputNS::Action)102, false, true)) display = (display + 1) % 2;
    }




    gSuperSlow = 0;
    if (!display)
        return;










    RenderBar(PerfAnalyzer::GetFrameTime(), 140, "Frame", 255, 255, 255);
    RenderBar(PerfAnalyzer::GetGPUTime(), 120, "GPU", 0, 255, 0);
    RenderBar(PerfAnalyzer::GetCPUTime(3), 100, "Render Thread", 255, 255, 0);
    RenderBar(PerfAnalyzer::GetCPUTime(0), 80, "Update Thread", 0, 0, 255);
    RenderBar(PerfAnalyzer::GetCPUTime(4), 60, "Media Thread", 255, 0, 255);
    RenderBar(PerfAnalyzer::GetSFUTime(), 40, "Scaleform Update Thread", 255, 0, 0);
    RenderBar(PerfAnalyzer::GetSFRTime(), 20, "Scaleform Render Thread", 0, 255, 255);









    RenderTick(0.33053f, 50, 150);
    RenderTick(0.6837f, 50, 150);




    int x = 85, y;











    y = 340;











    if (xglobals->players[0])
    {
        char coords[64];
        sprintf(coords, "POS: %.1f %.1f %.1f", xglobals->players[0]->model->Mat.pos.x, xglobals->players[0]->model->Mat.pos.y, xglobals->players[0]->model->Mat.pos.z);


        RenderText(coords, x, y, 192, 192, 192);
        y -= 17;
    }

    RenderStat("FPS", 1.0f / PerfAnalyzer::GetFrameTime(), x, y);
    y -= 17;




    {
        char buf[128];

        float gpuTime = PerfAnalyzer::GetGPUTime();
        if (gpuTime >= 0.0001f)
        {
            float totalgpuestimate = PerfAnalyzer::GetCPUTime(3) + PerfAnalyzer::GetCPUTime(0) + gpuTime;
            totalgpuestimate *= 1000.0f;

            snprintf(buf, sizeof(buf) - 1, "GPU ms %2.1f (est) GPU Wait ms %2.1f", totalgpuestimate, 1000.0f * gpuTime);
            RenderStat(buf, gpuTime, x, y);
        }
        else
        {
            RenderStat("GPU ms < CPU      GPU Wait ms ", 1000.0f * gpuTime, x, y);
        }
        y -= 17;


        float rendTime = 1000.0f * PerfAnalyzer::GetCPUTime(3);
        float simTime = 1000.0f * PerfAnalyzer::GetCPUTime(0);

        snprintf(buf, sizeof(buf) - 1, "CPU ms %2.1f         Render ms   ", simTime + rendTime);
        RenderStat(buf, rendTime, x, y);
        y -= 17;

        RenderStat("                              Update ms   ", simTime, x, y);
        y -= 17;
    }











    if (PerfAnalyzer::GetScaleformMS() > 0.001f)
    {

        char buf[64];
        float time, min, max;

        PerfAnalyzer::GetScaleformUpdateMS(time, min, max);
        snprintf(buf, sizeof(buf) - 1, "Scaleform Update [%2.2f, %2.2f]", min, max);
        RenderStat(buf, time, x, y);
        y -= 17;

        PerfAnalyzer::GetScaleformRenderMS(time, min, max);
        snprintf(buf, sizeof(buf) - 1, "Scaleform Render [%2.2f, %2.2f]", min, max);
        RenderStat(buf, time, x, y);
        y -= 17;
    }











}

// 0x80165FD0, size 0xC, line 1227
int PerfDisplay::IsSuperSlowOn()
{

    return gSuperSlow;
}

// 0x80165FE0, size 0xC, line 1237
int PerfDisplay::FrameSkip()
{

    return gFrameSkip;
}
