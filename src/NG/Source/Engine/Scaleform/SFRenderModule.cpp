// SFRenderModule.cpp: written by hand, 5 of 5 functions match the original (REV0).

namespace Scaleform
{
static SFRenderModule rendMod;
static System::ModuleRegistrator sfRendModReg(&rendMod, "ScaleformRenderModule");
System::Module *sfRenderModule = &rendMod;
}



// 0x802A74D0, size 0x108, line 15
void Scaleform::SFRenderModule::RenderStartup(int step)
{

    if (step == 3)
    {

        coordinator = Coordinator::GetCoord();
        coordinator->AddListener(this);
    }


}

// 0x802A75D8, size 0x4, line 28
void Scaleform::SFRenderModule::RenderShutdown(int step)
{

}

// 0x802A75DC, size 0x250, line 33
void Scaleform::SFRenderModule::display(unsigned int viewNum)
{

    if (curState == eState_Stopped || curState == eState_Unloading || !coordinator->IsEnabled())
        return;




    firstFrame = false;



    PerfAnalyzer::StartSFRTime();



    unsigned int dispIndex;
    switch (viewNum)
    {
    case 16:
        dispIndex = 0;
        break;

    case 32:
        dispIndex = 1;
        break;

    case 64:
        dispIndex = 2;
        break;

    case 128:
        dispIndex = 3;
        break;

    default:
        dispIndex = 4;
        break;
    }

    while ((pMovie = coordinator->GetNextMovie(eBuffer_Render)))
    {
        if (pMovie->loaded && pMovie->curOGAsset && pMovie->renderMovie && !pMovie->cleared && pMovie->viewnum == dispIndex)
        {


            pMovie->pMovieUpd->Display();
        }
    }

    coordinator->ResetViewIter(eBuffer_Render);

    PerfAnalyzer::StopSFRTime();







    Graphics::RenderState::WiiSetDefaultStates(true);

    Graphics::RenderState::InvalidateCache(false);





}

// 0x802A782C, size 0x4, line 105
void Scaleform::SFRenderModule::SwapRender(int step)
{







}

// 0x802A7830, size 0x8, line 117
void Scaleform::SFRenderModule::sfPlayerStateChanged(eSFPlayerState newState)
{
    curState = newState;
}
