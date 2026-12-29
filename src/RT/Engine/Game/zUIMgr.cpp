// zUIMgr.cpp: written by hand, 15 of 15 functions match the original (REV0).

// the list of all elements of the user interface of a scene: updates and draws them
OG_ASSET_TYPE(UI_Motion, eBaseTypeUIMotion)

bool zSystemUIShowing;
bool zSystemUIShowingChanged;
bool zPausedBeforeSystemUIShowing;

#define MAX_UI_ELEMENTS 512







namespace UIMgr
{





bool returningToTitle;
bool noPressStart;
bool alreadyPaused;
bool pauseEnabled = true;
U32 uiDisabledWhenPadMissing;
}











zUI *uiElements[MAX_UI_ELEMENTS];
S32 uiElementCount;
bool uiHDREnabled;
bool uiAnyActive = true;
bool screenLetterBoxActive;
F32 afterTimer;

tweak_callback uiCallbacks;

// expanded everywhere, debug size 0x60
static void sendPauseToWdiget(zUI *ui)
{
    if (xBaseIsEnabled(ui) && (ui->focus || ui->asset))
        ui->Signal(eEventPadPressStart);
}

// 0x801CF190, size 0xCC, line 220
void sendPadPressStartEvent(S32 port)
{


    if (port)
    {
        zUI *element_next;
        zUI *element = uiElements[0];

        for (S32 j = 1; j < uiElementCount; j++)
        {
            element_next = uiElements[j];
            sendPauseToWdiget(element);
            element = element_next;
        }
        sendPauseToWdiget(element);
    }








}

// 0x801CF260, size 0xC, line 280
F32 zUIGetTimer()
{
    return afterTimer;
}

// expanded everywhere, debug size 0xC
void zUISetTimer(F32 value)
{
    afterTimer = value;
}

void zUIMgrUpdateOrder();
void zUIMgrReset();
void zUIMgrEnablePause(bool enabled);

// 0x801CF270, size 0x464, line 299
void zUIMgrInit(zScene *s)
{
    uiElementCount = 0;











    zUITextInitSystem();


    zScaleform::StaticReset();


    int tidx;
    tidx = GetAssetTypeIndex(eBaseTypeUIText);
    zUIText *ui1 = (zUIText *)s->baseList[tidx];
    for (S32 i = 0; i < s->baseCount[tidx]; i++)
        uiElements[uiElementCount++] = ui1++;

    tidx = GetAssetTypeIndex(eBaseTypeUIImage);
    zUIImage *ui2 = (zUIImage *)s->baseList[tidx];
    for (S32 i = 0; i < s->baseCount[tidx]; i++)
        uiElements[uiElementCount++] = ui2++;

    tidx = GetAssetTypeIndex(eBaseTypeUIModel);
    zUIModel *ui3 = (zUIModel *)s->baseList[tidx];
    for (S32 i = 0; i < s->baseCount[tidx]; i++)
        uiElements[uiElementCount++] = ui3++;

    tidx = GetAssetTypeIndex(eBaseTypeUIBox);
    zUIBox *ui4 = (zUIBox *)s->baseList[tidx];
    for (S32 i = 0; i < s->baseCount[tidx]; i++)
        uiElements[uiElementCount++] = ui4++;

    tidx = GetAssetTypeIndex(eBaseTypeUIUserString);
    zUIUserString *ui5 = (zUIUserString *)s->baseList[tidx];
    for (S32 i = 0; i < s->baseCount[tidx]; i++)
        uiElements[uiElementCount++] = ui5++;

    tidx = GetAssetTypeIndex(eBaseTypeUIController);
    zUIController *ui7 = (zUIController *)s->baseList[tidx];
    for (S32 i = 0; i < s->baseCount[tidx]; i++)
        uiElements[uiElementCount++] = ui7++;

    tidx = GetAssetTypeIndex(eBaseTypeScaleformPlayer);
    zScaleform *ui8 = (zScaleform *)s->baseList[tidx];
    for (S32 i = 0; i < s->baseCount[tidx]; i++)
        uiElements[uiElementCount++] = ui8++;










    if (IsSubSetOfLanguage(xSTGetLocalizationEnum(), LANG_KOREAN))
    {
        S32 i = 0;
        for (;;)
        {
            Sext::UI_Motion *asset = (Sext::UI_Motion *)xSTFindAssetByType(eBaseTypeUIMotion, i++, NULL);
            if (!asset)
                break;
            UIMotionCommandAsset *cmd = (UIMotionCommandAsset *)(asset + 1);
            for (U32 j = 0; j < asset->cmdCount; j++)
            {
                switch (cmd->type)
                {
                case k_ZUIMOTIONCMD_COLOR:
                {
                    UIMotionCommandColor *color = &cmd->color;
                    if ((color->startRed == 0x5F || color->startRed == 0x61) && color->startGreen == 0xC5 && color->startBlue == 0xFF)
                        color->startRed = color->startGreen = color->startBlue = 0xDF;
                    if ((color->endRed == 0x5F || color->endRed == 0x61) && color->endGreen == 0xC5 && color->endBlue == 0xFF)
                        color->endRed = color->endGreen = color->endBlue = 0xDF;
                }

                case k_ZUIMOTIONCMD_MOVE:
                case k_ZUIMOTIONCMD_SCALE:
                case k_ZUIMOTIONCMD_ROTATE:
                case k_ZUIMOTIONCMD_OPACITY:
                case k_ZUIMOTIONCMD_ABSOLUTE_SCALE:
                case k_ZUIMOTIONCMD_BRIGHTNESS:
                case k_ZUIMOTIONCMD_UV_SCROLL:
                case k_ZUIMOTIONCMD_VISIBILITY:

                    cmd = xMEMADVANCE(cmd, sizeof(UIMotionCommandAsset));
                    break;

                default:


                    cmd = xMEMADVANCE(cmd, sizeof(UIMotionCommandAsset));
                    break;
                }
            }
        }
    }

    zUIMgrUpdateOrder();



    xASSERT(uiElementCount < MAX_UI_ELEMENTS);
    for (S32 i = 0; i < uiElementCount; i++)
        uiElements[i]->Setup();


    zUIMgrReset();
}

// expanded everywhere, debug size 0x68
void zUIMgrReset()
{
    for (S32 i = 0; i < uiElementCount; i++)
        uiElements[i]->Reset();

    uiAnyActive = true;
    zUIMgrEnablePause(true);
}

bool bladShowing;
bool padUnplugged;

// 0x801CF6E0, size 0x1BC, line 489
void zUIMgrUpdate(F32 dt)
{







    zSystemUIShowingChanged = false;

    if (globals.sceneCur && globals.sceneCur->sceneID == 'MNUS')
        UIMgr::returningToTitle = false;











    if (uiAnyActive)
    {


        for (S32 i = 0; i < uiElementCount; i++)
        {






            uiElements[i]->lastFocus = uiElements[i]->focus;
        }

        if (afterTimer)
        {
            afterTimer -= dt;


            if (afterTimer <= 0.0f) afterTimer = 0.0f;
        }


        for (S32 i = 0; i < 4; i++) zUI::SetAllowPadActivationThisFrame(i, true);

        if (globals.runningCinematic || globals.runningCameraFly || xScreenFade_FadeInProgress())
            zUI::bAllowSelectInput = false;
        else
            zUI::bAllowSelectInput = true;


        uiAnyActive = false;
        for (S32 i = 0; i < uiElementCount; i++)
        {





            if (xBaseIsEnabled(uiElements[i]) && (uiElements[i]->focus || uiElements[i]->visible || uiElements[i]->motion))
            {










                uiElements[i]->Update(dt);



                uiAnyActive = true;
            }











        }
    }
}

// 0x801CF8A0, size 0xC, line 897
void zUIMgrEnablePause(bool enabled)
{

    UIMgr::pauseEnabled = enabled;
}

// 0x801CF8B0, size 0xC, line 1026
void zUIMgrSetScreenLetterBox(bool value)
{
    screenLetterBoxActive = value;







}

// 0x801CF8C0, size 0xC, line 1038
bool zUIMgrGetScreenLetterBox()
{
    return screenLetterBoxActive;
}

// 0x801CF8D0, size 0xDC, line 1045
void zUIMgrRender()
{











    bool inCinematic = globals.runningCinematic != NULL;


    for (S32 i = uiElementCount - 1; i >= 0; i--)
    {

        zUI *ui = uiElements[i];
        if (ui->visible && (!inCinematic || ui->RenderInCinematic()) && (uiElements[i]->current.color.rgbaU32 & 0xFF))
        {

            if (!uiHDREnabled && !ui->IsForceHDR())
            {

                ui->Render();
            }
        }
    }




}

// expanded everywhere, debug size 0x54
void zUIMgrExit(zScene *)
{
    for (S32 i = 0; i < uiElementCount; i++)
        uiElements[i]->Exit();
}

// order of drawing: elements with a larger distance come last in the list and are drawn first (debug size 0x110)
inline S32 ElementCompare::operator()(const void *A, const void *B) const
{
    if (!A)
        return -1;
    if (!B)
        return 1;

    const zUI *a = *(const zUI **)A;
    const zUI *b = *(const zUI **)B;

    if (a->current.position.z() != b->current.position.z())
    {
        return a->current.position.z() > b->current.position.z() ? 1 : -1;
    }
    else
    {
        U64 akey = a->GetSortKey();
        U64 bkey = b->GetSortKey();
        return akey < bkey ? 1 : akey > bkey ? -1 : 0;
    }
}

// expanded everywhere, debug size 0x48
void zUIMgrUpdateOrder()
{
    quicksort(uiElements, uiElementCount, sizeof(zUI *), ElementCompare());
}

// expanded everywhere, debug size 0xC
void zUIMgrEnableHDR(bool enabled)
{
    uiHDREnabled = enabled;
}

// 0x801D0050, size 0x30, line 1235
void zUIMgrSortList(zUI **list, S32 count)
{
    quicksort(list, count, sizeof(zUI *), ElementCompare());
}
