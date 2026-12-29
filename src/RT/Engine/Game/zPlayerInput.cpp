// zPlayerInput.cpp: written by hand, 40 of 41 functions match the original (REV0).
// Not matching yet:
//   zPlayerInput::GetScreenAsStick

// WALL-E (Wii) decompilation: input of the players (pads of the console, buttons, sticks, pointer, rumble)











#define xmin(a, b) (((a) < (b)) ? (a) : (b))
#define xmax(a, b) (((a) > (b)) ? (a) : (b))
#define xclamp(x, lo, hi) xmax(lo, xmin(x, hi))
#define xsgn(x) (((x) < 0.0f) ? -1.0f : 1.0f)
#define xabs(x) std::abs(x)
#define xeq(a, b, e) (xabs((a) - (b)) <= (e))


#define NUM_STICKS 2
#define INVALID_PORT 0x7FC00000




// 0x80176E70, size 0xC, line 43
zPlayerInputPadMgr *zPlayerInputNS::GetPadManager() { return &padManager; }
// 0x80176E80, size 0x6C, line 44
unsigned int zPlayerInputNS::GetGamePort(zPlayerInput *pad)
{
    return GetPadManager()->GetGamePort(pad);
}
// 0x80176EF0, size 0x4C, line 48
zPlayerInput *zPlayerInputNS::GetPadAtGamePort(int port)
{
    return GetPadManager()->GetPadAtGamePort(port);
}
// 0x80176F40, size 0x40, line 52
zPlayerInput *zPlayerInputNS::GetDebugPad()
{
    return GetPadManager()->GetDebugPad();
}
zPlayer *zPlayerInputNS::GetPadOwner(zPlayerInput *pad)
{
    return GetPadManager()->GetPadOwner(pad);
}











zPlayerInputPadMgr::zPlayerInputPadMgr()
{
    for (U32 i = 0; i < NUM_PADS; i++)
    {
        allPads[i].owner = NULL;
        allPads[i].gamePort = INVALID_PORT;
        curDebugPad[i] = NULL;
        acquiredPads[i] = NULL;
    }
    updatePadStatus = true;
}

zPlayerInputPadMgr::PadData::PadData()
{
}








// size 0xEC
// 0x80176FB0, size 0xEC, line 384
void zPlayerInputPadMgr::zPlayerInputUpdate()
{
    for (int i = 0; i < NUM_PADS; i++)
    {
        allPads[i].pad.Update(i);
    }
    zPlayerInputNS::GetPadManager()->UpdateDebugPads();
}

// expanded in the function above, debug size 0x8C
void zPlayerInputPadMgr::UpdateDebugPads()
{
    bool found = false;
    for (int i = 0; i < NUM_PADS; i++)
    {
        if (!found && allPads[i].pad.GetPadType() == zPlayerInputNS::PADTYPE_DEBUG) { found = true; curDebugPad[0] = &allPads[i].pad; }
    }
    if (!found) curDebugPad[0] = NULL;
}


// size 0xAC
// 0x801770A0, size 0xAC, line 406
zPlayerInput *zPlayerInputPadMgr::SetNewPlayer(zPlayer *newPlayer)
{
    if (!newPlayer)
        return NULL;




    for (int i = 0; i < NUM_PADS; i++)
    {
        if (zScaleform::activePlayers[i])
        {

            if (!allPads[i].owner)
            {
                allPads[i].owner = newPlayer;
                allPads[i].gamePort = i;
                return &allPads[i].pad;
            }
        }

    }

    for (int i = 0; i < NUM_PADS; i++)
    {
        if (!allPads[i].owner)
        {
            allPads[i].owner = newPlayer;
            allPads[i].gamePort = i;
            return &allPads[i].pad;
        }
    }
    return NULL;
}

// not in the game, debug size 0x64
void zPlayerInputPadMgr::ClearPlayer(zPlayer *player)
{
    if (!player)
        return;
    for (int i = 0; i < NUM_PADS; i++)
    {
        if (allPads[i].owner == player)
        {
            allPads[i].owner = NULL;
            allPads[i].gamePort = i;
            break;
        }
    }
}











// size 0xDC
// 0x80177150, size 0xDC, line 499
bool zPlayerInputPadMgr::AcquirePad(IO::Pad *pad)
{
    if (!pad)
        return false;

    int i;
    int firstNull = -1;
    for (i = 0; i < NUM_PADS; i++)
    {
        if (acquiredPads[i] == pad)
            return false;
        if (firstNull == -1)
            if (!acquiredPads[i]) firstNull = i;
    }

    if (!pad->GetActiveState())
        pad->ActivatePad();

    acquiredPads[firstNull] = pad;
    return true;
}
bool zPlayerInputPadMgr::ReleasePad(IO::Pad *pad)
{
    if (!pad)
        return true;
    for (int i = 0; i < NUM_PADS; i++)
        if (acquiredPads[i] == pad) { acquiredPads[i] = NULL; return true; }
    return false;
}
unsigned int zPlayerInputPadMgr::GetGamePort(zPlayerInput *pad)
{
    return !pad ? INVALID_PORT
        : (&allPads[0].pad != pad) ? (&allPads[1].pad != pad) ? (&allPads[2].pad != pad) ? (&allPads[3].pad != pad) ? INVALID_PORT
        : allPads[3].gamePort : allPads[2].gamePort : allPads[1].gamePort : allPads[0].gamePort;
}






// 0x80177230, size 0x3C, line 540
zPlayerInput *zPlayerInputPadMgr::GetPadAtGamePort(int port)
{

    for (int i = 0; i < NUM_PADS; i++)
    {
        if (port == allPads[i].gamePort)

            return &allPads[i].pad;

    }
    return NULL;

}
// expanded everywhere, debug size 0x58
zPlayerInput *zPlayerInputPadMgr::GetDebugPad()
{
    return !curDebugPad[0] ? !curDebugPad[1] ? !curDebugPad[2] ? !curDebugPad[3] ? NULL
        : curDebugPad[3] : curDebugPad[2] : curDebugPad[1] : curDebugPad[0];
}
// expanded everywhere, debug size 0x54
zPlayer *zPlayerInputPadMgr::GetPadOwner(zPlayerInput *pad)
{
    return (&allPads[0].pad != pad) ? (&allPads[1].pad != pad) ? (&allPads[2].pad != pad) ? (&allPads[3].pad != pad) ? NULL
        : allPads[3].owner : allPads[2].owner : allPads[1].owner : allPads[0].owner;
}






namespace {
F32 IRStickOffsetX = 0.0f; F32 IRStickOffsetY = -95.0f;
F32 IRStickDeadzoneWidth = 0.4f; F32 IRStickDeadzoneHeight = 0.4f; F32 IRStickOutzoneWidth = 1.0f; F32 IRStickOutzoneHeight = 1.0f; }











// size 0x64
// 0x80177270, size 0x64, line 607
zPlayerInput::zPlayerInput()
{
    curPort = INVALID_PORT;
    curPadType = zPlayerInputNS::PADTYPE_GAME;
    isDisabled = true;
    isStickDisabled = false;
    prevIR.x = prevIR.y = 0.0f;
    prevIntensity = 0.0f;
    tapHoldTimerStart = 0;


    for (int i = 0; i < zPlayerInputNS::PADTYPE_LAST; i++) disabledTypes[i] = false;


    wiiRemoteConnected = true;
    nunchukConnected = true;

}











// size 0x1C
// 0x801772E0, size 0x1C, line 651
void zPlayerInput::ClearPressed(zPlayerInputNS::PadButton button)
{
    if (curPad)
        curPad->ClearPressed(button);
}





// size 0x11C
// 0x80177300, size 0x11C, line 662
int zPlayerInput::Pressed(zPlayerInputNS::Action action, bool anyButton, bool mapped)
{
    if (!isDisabled)
    {
        if (mapped)
        {
            ButtonMap map;
            if (GetPadLayout() == PL_WII)
            {

                map.buttonCombo = zPlayerInputNS::wiiButtonMap[action].buttonCombo;
                map.buttonType = zPlayerInputNS::wiiButtonMap[action].buttonType;
            }
            else
            {   map.buttonCombo = zPlayerInputNS::defaultButtonMap[action].buttonCombo;
                map.buttonType = zPlayerInputNS::defaultButtonMap[action].buttonType;
            }

            if (disabledTypes[map.buttonType])
            {
                return 0;
            }
            if (curPadType == map.buttonType)
            {
                int on = curPad->GetInputState().On(map.buttonCombo);
                int changed = curPad->GetInputState().Pressed(map.buttonCombo);
                return anyButton ? changed : (map.buttonCombo == (on | changed) && changed);
            }
            else if (map.buttonType == zPlayerInputNS::PADTYPE_MISC)
            {
                int on = curPad->GetInputState().On(map.buttonCombo);
                int changed = curPad->GetInputState().Pressed(map.buttonCombo);
                return anyButton ? changed : (map.buttonCombo == (on | changed) && changed);
            }
        }
        else
        {
            return curPad->GetInputState().Pressed(action);
        }
    }
    return 0;
}
// 0x80177420, size 0x100, line 704
int zPlayerInput::On(zPlayerInputNS::Action action, bool anyButton, bool mapped)
{
    if (!isDisabled)
    {
        if (mapped)
        {
            ButtonMap map;
            if (GetPadLayout() == PL_WII)
            {

                map.buttonCombo = zPlayerInputNS::wiiButtonMap[action].buttonCombo;
                map.buttonType = zPlayerInputNS::wiiButtonMap[action].buttonType;
            }
            else
            {   map.buttonCombo = zPlayerInputNS::defaultButtonMap[action].buttonCombo;
                map.buttonType = zPlayerInputNS::defaultButtonMap[action].buttonType;
            }

            if (disabledTypes[map.buttonType])
            {
                return 0;
            }
            if (curPadType == map.buttonType)
            {
                return anyButton ? curPad->GetInputState().On(map.buttonCombo) : (map.buttonCombo & curPad->GetInputState().flags) == map.buttonCombo;
            }
            else if (map.buttonType == zPlayerInputNS::PADTYPE_MISC)

            {   return anyButton ? curPad->GetInputState().On(map.buttonCombo) : (map.buttonCombo & curPad->GetInputState().flags) == map.buttonCombo;
            }
        }
        else
        {
            return (action & curPad->GetInputState().flags) == action;
        }
    }
    return 0;
}

// 0x80177520, size 0x124, line 742
int zPlayerInput::Released(zPlayerInputNS::Action action, bool anyButton, bool mapped)
{
    if (!isDisabled)
    {
        if (mapped)
        {
            ButtonMap map;
            if (GetPadLayout() == PL_WII)
            {

                map.buttonCombo = zPlayerInputNS::wiiButtonMap[action].buttonCombo;
                map.buttonType = zPlayerInputNS::wiiButtonMap[action].buttonType;
            }
            else
            {   map.buttonCombo = zPlayerInputNS::defaultButtonMap[action].buttonCombo;
                map.buttonType = zPlayerInputNS::defaultButtonMap[action].buttonType;
            }

            if (disabledTypes[map.buttonType])
            {
                return 0;
            }
            if (curPadType == map.buttonType)
            {
                int on = curPad->GetInputState().On(map.buttonCombo);
                int changed = curPad->GetInputState().Released(map.buttonCombo);
                return anyButton ? changed : (map.buttonCombo == (on | changed) && changed);
            }
            else if (map.buttonType == zPlayerInputNS::PADTYPE_MISC)
            {
                int on = curPad->GetInputState().On(map.buttonCombo);
                int changed = curPad->GetInputState().Released(map.buttonCombo);
                return anyButton ? changed : (map.buttonCombo == (on | changed) && changed);
            }
        }
        else
        {
            return curPad->GetInputState().Released(action);
        }
    }
    return 0;
}






// expanded everywhere
zPlayerInputNS::PadType zPlayerInput::GetPadType()
{
    return curPadType;
}

// expanded everywhere, debug size 0x24
PadLayout zPlayerInput::GetPadLayout()
{
    return curPad->GetPadLayout();
}

// expanded everywhere, debug size 0x24
PadSubLayout zPlayerInput::GetPadSubLayout()
{
    return curPad->GetPadSubLayout();
}

// expanded everywhere, debug size 0x158
bool zPlayerInput::ValidateStick(U32 stick, zPlayerInputNS::PadType type)
{
    if (isDisabled) return false;
    if (stick >= NUM_STICKS) return false;
    if (isStickDisabled) return false;
    if (disabledTypes[type]) return false;
    if (type != zPlayerInputNS::PADTYPE_DEBUG && curPadType == zPlayerInputNS::PADTYPE_DEBUG) return false;
    return true;
}











// size 0x110
// 0x80177650, size 0x110, line 876
xVec2 zPlayerInput::GetStickOffset(U32 stick, zPlayerInputNS::PadType type)
{
    xVec2 tmp;
    tmp.assign(0.0f, 0.0f);

    if (!ValidateStick(stick, type))
        return tmp;

    if (stick == 0 || GetPadLayout() != PL_WII)
    {
        tmp.x = curPad->GetInputState().stick[stick].off.x();
        tmp.y = curPad->GetInputState().stick[stick].off.y();
    }
    else

    {   tmp = GetScreenAsStick();
    }
    return tmp;
}

xVec2 zPlayerInput::GetStickDir(U32 stick, zPlayerInputNS::PadType type)
{
    xVec2 tmp;
    tmp.assign(0.0f, 0.0f);

    if (!ValidateStick(stick, type))
        return tmp;

    if (stick == 0 || GetPadLayout() != PL_WII)
    {
        tmp.x = curPad->GetInputState().stick[stick].dir.x();
        tmp.y = curPad->GetInputState().stick[stick].dir.y();
    }
    else
    {   tmp = GetScreenAsStick();
    }
    return tmp;
}
// size 0x16C
// 0x80177760, size 0x16C, line 914
F32 zPlayerInput::GetStickMag(U32 stick, zPlayerInputNS::PadType type)
{
    if (!ValidateStick(stick, type))
        return 0.0f;

    if (stick == 0 || GetPadLayout() != PL_WII)
        return curPad->GetInputState().stick[stick].mag;
    else
        return GetScreenAsStick().length();
}
F32 zPlayerInput::GetStickNormMag(U32 stick, zPlayerInputNS::PadType type)
{
    if (!ValidateStick(stick, type))
        return 0.0f;

    if (stick == 0 || GetPadLayout() != PL_WII)
        return curPad->GetInputState().stick[stick].normMag;
    else
        return GetScreenAsStick().length();
}











// size 0x514
// 0x801778D0, size 0x514, line 947 (does not match yet)
xVec2 zPlayerInput::GetScreenAsStick()
{
    xVec2 tmp;
    tmp.x = tmp.y = 0.0f;

    if (isDisabled)
        return tmp;

    if (zPlayerInputNS::GetPadOwner(this))
    {
        F32 viewportX, viewportY;
        zViewportGetUIViewport(zPlayerInputNS::GetPadOwner(this)->viewportIndex)->GetDimensions(viewportX, viewportY);

        viewportX *= 0.5f, viewportY *= 0.5f;










        // the debug build draws the zones here
        if (IRStickDeadzoneWidth <= IRStickOutzoneWidth && IRStickDeadzoneHeight <= IRStickOutzoneHeight)
        {
            zPlayerInputNS::IRStatus pointerStatus;
            xVec2 pointerPos = GetIRToScreen(pointerStatus, zPlayerInputNS::PADTYPE_GAME);
            F32 normalizedPointerX = xabs(pointerPos.x) - viewportX * IRStickDeadzoneWidth;
            F32 normalizedPointerY = xabs(pointerPos.y - IRStickOffsetY) - viewportY * IRStickDeadzoneHeight;

            if (0.0f < normalizedPointerX && 0.0f < IRStickOutzoneWidth - IRStickDeadzoneWidth)
            {
                F32 range = viewportX * (IRStickOutzoneWidth - IRStickDeadzoneWidth);
                tmp.x = normalizedPointerX / range;
                tmp.x = xmin(tmp.x, 1.0f);
                tmp.x *= xsgn(pointerPos.x);
            }
            if (0.0f < normalizedPointerY && 0.0f < IRStickOutzoneHeight - IRStickDeadzoneHeight)
            {
                F32 range = viewportY * (IRStickOutzoneHeight - IRStickDeadzoneHeight);

                if (xsgn(IRStickOffsetY) == xsgn(pointerPos.y - IRStickOffsetY))
                {
                    range += IRStickOffsetY;
                }
                tmp.y = normalizedPointerY / range;
                tmp.y = xmin(tmp.y, 1.0f);

                tmp.y *= -1.0f * xsgn(pointerPos.y);
            }
        }
    }






    if (1.0f < tmp.length2())
    {
        tmp.normalize();
    }
    return tmp;
}

// 0x80177DF0, size 0xFC, line 1014
xVec2 zPlayerInput::GetDpadAsStick()
{
    xVec2 tmp;
    tmp.x = tmp.y = 0.0f;

    if (isDisabled)
        return tmp;

    if (On(zPlayerInputNS::ACTION_MISC_RIGHT, false, true))
        tmp.x = 1.0f;

    else if (On(zPlayerInputNS::ACTION_MISC_LEFT, false, true)) tmp.x = -1.0f;

    if (On(zPlayerInputNS::ACTION_MISC_UP, false, true))
        tmp.y = 1.0f;
    else if (On(zPlayerInputNS::ACTION_MISC_DOWN, false, true))
        tmp.y = -1.0f;

    return tmp;
}
// 0x80177EF0, size 0x110, line 1035
xVec3 zPlayerInput::GetTiltAxisAccel(U32 tilt, zPlayerInputNS::PadType type)
{

    xVec3 tmp;
    tmp.x = tmp.y = tmp.z = 0.0f;
    if (isDisabled)
    {
        ((void)0);
        return tmp;
    }
    if (tilt >= NUM_STICKS)
    {
        ((void)0);
        return tmp;
    }
    if (disabledTypes[type])
    {
        return tmp;
    }
    if (type != zPlayerInputNS::PADTYPE_DEBUG && curPadType == zPlayerInputNS::PADTYPE_DEBUG)
    {
        return tmp;
    }
    tmp.x = -curPad->GetInputState().tilt[tilt].acc.x();
    tmp.y = curPad->GetInputState().tilt[tilt].acc.y();
    tmp.z = -curPad->GetInputState().tilt[tilt].acc.z();
    return tmp;
}











// size 0x1F4
// 0x80178000, size 0x1F4, line 1191
bool zPlayerInput::GetAccelAsDigital(zPlayerInputNS::PadTiltIndex pad, zPlayerInputNS::PadTiltDirection dir, F32 threshold)
{
    if (isDisabled)
    {

        return false;
    }











    xVec3 tmp = GetTiltAxisAccel(pad, zPlayerInputNS::PADTYPE_GAME);
    Math::Vector3 currentAccel(tmp.x, tmp.y, tmp.z);

    // only the wanted axes
    switch (dir)
    {
    case zPlayerInputNS::TILT_LEFTRIGHT:
        currentAccel.z() = 0.0f;
        break;
    case zPlayerInputNS::TILT_FORWARDBACK:
        currentAccel.x() = 0.0f;
        break;
    }








    bool accelerating = threshold < currentAccel.Length();
    bool correctDirection = false;
    switch (dir)
    {
    case zPlayerInputNS::TILT_LEFTRIGHT:
        correctDirection = currentAccel.x() < -threshold || threshold < currentAccel.x();
        break;
    case zPlayerInputNS::TILT_FORWARDBACK:
        correctDirection = currentAccel.y() < -threshold || threshold < currentAccel.y();
        break;

    case zPlayerInputNS::TILT_ANY: correctDirection = true;
        break;
    }




    return accelerating && correctDirection;
}











// size 0x20C
// 0x80178200, size 0x20C, line 1272
xVec2 zPlayerInput::GetIR(zPlayerInputNS::IRStatus &status, zPlayerInputNS::PadType type)
{
    xVec2 tmp;
    tmp.x = tmp.y = 0.0f;
    status = zPlayerInputNS::IR_ERROR;

    if (isDisabled)
    {

        return tmp;
    }
    if (disabledTypes[type] || (type != zPlayerInputNS::PADTYPE_DEBUG && curPadType == zPlayerInputNS::PADTYPE_DEBUG))
    {

        return tmp;
    }

    if (curPad->GetInputState().irPointer.status != zPlayerInputNS::IR_VALID)
    {



        tmp.x = curPad->GetInputState().irPointer.x;
        tmp.y = curPad->GetInputState().irPointer.y;

        tmp.x = xclamp(tmp.x, -1.0f, 1.0f);
        tmp.y = xclamp(tmp.y, -1.0f, 1.0f);

        prevIR = tmp;
        timerBadIR = System::GetBaseTime();
        status = zPlayerInputNS::IR_VALID;
    }
    else

    {   if ((System::GetBaseTime() - timerBadIR).GetSeconds() < 5.0f)
            status = zPlayerInputNS::IR_WARNING;

        tmp = prevIR;
    }
    return tmp;
}
// size 0x158
// 0x80178410, size 0x158, line 1313
xVec2 zPlayerInput::GetIRToScreen(zPlayerInputNS::IRStatus &status, zPlayerInputNS::PadType type)
{
    if (isDisabled)
    {

        xVec2 empty;
        empty.x = empty.y = 0.0f;
        return empty;
    }
    F32 viewportX, viewportY;
    zViewportGetUIViewport(zPlayerInputNS::GetPadOwner(this)->viewportIndex)->GetDimensions(viewportX, viewportY);
    xVec2 dataIR = GetIR(status, type);
    if (status != zPlayerInputNS::IR_ERROR)
    {
        dataIR.x *= viewportX / 2.0f;
        dataIR.y *= viewportY / 2.0f;
    }
    else
    {
        dataIR.x = dataIR.y = 0.0f;
    }

    return dataIR;
}
// size 0xAC
// 0x80178570, size 0xAC, line 1337
void zPlayerInput::StartRumble(F32 intensity)
{
    if (!isDisabled && !xeq(prevIntensity / intensity, 1.0f, 0.00001f))
    {
        if (curPad)
            curPad->StartRumble(curPort, intensity);
        prevIntensity = intensity;
    }
}
// 0x80178620, size 0x9C, line 1346
void zPlayerInput::StopRumble()
{
    if (!isDisabled && !(prevIntensity >= -0.00001f && prevIntensity <= 0.00001f))
    {
        if (curPad)
            curPad->StopRumble(curPort);
        prevIntensity = 0.0f;
    }
}




// size 0x454
// 0x801786C0, size 0x454, line 1361
void zPlayerInput::Update(U32 port)
{
    if (!curPad)
    {



        IO::Pad *tmp = IO::GetAttachedPadFromPort(port);
        if (zPlayerInputNS::GetPadManager()->AcquirePad(tmp))
        {
            curPort = port;
            curPad = tmp;
            isDisabled = false;
            xTRCPadInsert(port);
        }


    }
    else if (curPad && Removed())
    {
        if (zPlayerInputNS::GetPadManager()->GetUpdatePadStatus() && zPlayerInputNS::GetPadManager()->ReleasePad(curPad))
        {
            curPort = INVALID_PORT;
            curPad = NULL;
            isDisabled = true;
            xTRCPadRemove(port);
        }
    }











    else if (!(Graphics::HasMovie() && Graphics::IsMovieFullScreen()) && curPad->GetInputState().Connected())
    {
        if (GetPadSubLayout() == PSL_WII_NUNCHUK)
        {
            if (!nunchukConnected && zScaleform::activePlayers[port])
            {
                isStickDisabled = false;

                switch (port)
                {
                case 0:
                    zEntEventAllOfType(eEventNunchukConnectedP1, eBaseTypeScaleformPlayer);
                    break;
                case 1:
                    zEntEventAllOfType(eEventNunchukConnectedP2, eBaseTypeScaleformPlayer);
                    break;
                case 2:
                    zEntEventAllOfType(eEventNunchukConnectedP3, eBaseTypeScaleformPlayer);
                    break;
                case 3:
                    zEntEventAllOfType(eEventNunchukConnectedP4, eBaseTypeScaleformPlayer);
                    break;
                }
                nunchukConnected = true;
            }
        }
        else
        {
            isStickDisabled = true;
            if (nunchukConnected && zScaleform::activePlayers[port])
            {

                switch (port)
                {
                case 0:
                    zEntEventAllOfType(eEventNunchukDisconnectedP1, eBaseTypeScaleformPlayer);
                    break;
                case 1:
                    zEntEventAllOfType(eEventNunchukDisconnectedP2, eBaseTypeScaleformPlayer);
                    break;
                case 2:
                    zEntEventAllOfType(eEventNunchukDisconnectedP3, eBaseTypeScaleformPlayer);
                    break;
                case 3:
                    zEntEventAllOfType(eEventNunchukDisconnectedP4, eBaseTypeScaleformPlayer);
                    break;
                }
                nunchukConnected = false;
            }
        }
    }






    if (!(Graphics::HasMovie() && Graphics::IsMovieFullScreen()) && zPlayerInputNS::GetPadManager()->GetUpdatePadStatus() && zScaleform::activePlayers[port])
    {
        if (wiiRemoteConnected && !Connected())
        {
            switch (port)
            {
            case 0:
                zEntEventAllOfType(eEventWiiRemoteDisconnectedP1, eBaseTypeScaleformPlayer);
                break;
            case 1:
                zEntEventAllOfType(eEventWiiRemoteDisconnectedP2, eBaseTypeScaleformPlayer);
                break;
            case 2:
                zEntEventAllOfType(eEventWiiRemoteDisconnectedP3, eBaseTypeScaleformPlayer);
                break;
            case 3:
                zEntEventAllOfType(eEventWiiRemoteDisconnectedP4, eBaseTypeScaleformPlayer);
                break;
            }

            wiiRemoteConnected = false;
        }
        else if (!wiiRemoteConnected && Connected())
        {
            switch (port)
            {
            case 0:
                zEntEventAllOfType(eEventWiiRemoteConnectedP1, eBaseTypeScaleformPlayer);
                break;
            case 1:
                zEntEventAllOfType(eEventWiiRemoteConnectedP2, eBaseTypeScaleformPlayer);
                break;
            case 2:
                zEntEventAllOfType(eEventWiiRemoteConnectedP3, eBaseTypeScaleformPlayer);
                break;
            case 3:
                zEntEventAllOfType(eEventWiiRemoteConnectedP4, eBaseTypeScaleformPlayer);
                break;
            }

            wiiRemoteConnected = true;
        }
    }

}




// 0x80178B20, size 0x10, line 1522
unsigned int zPlayerInput::CameraCycleIn()
{
    return Pressed(zPlayerInputNS::ACTION_CAMERA_CYCLE_IN, false, true);
}
// 0x80178B30, size 0x10, line 1526
unsigned int zPlayerInput::CameraCycleOut()
{
    return Pressed(zPlayerInputNS::ACTION_CAMERA_CYCLE_OUT, false, true);
}
// expanded in Update, debug size 0x3C
int zPlayerInput::Connected()
{
    return curPad ? curPad->GetInputState().Connected() : 0;
}
// expanded in Update, debug size 0x3C
int zPlayerInput::Removed()
{
    return curPad ? curPad->GetInputState().Removed() : 0;
}











// size 0x110
// 0x80178B40, size 0x110, line 1554
unsigned int zPlayerInput::ZoomIn()
{
    if (isDisabled)
        return 0;

    if (GetPadLayout() == PL_WII && zPlayerInputNS::GetPadOwner(this)->eName == PLAYER_WALLE && ((zWallePlayer *)zPlayerInputNS::GetPadOwner(this))->gEveHasTarget)
    {

        return Pressed(zPlayerInputNS::ACTION_ZOOM_IN_EVE, false, true);
    }
    return Pressed(zPlayerInputNS::ACTION_ZOOM_IN, false, true);
}
// 0x80178C50, size 0x110, line 1566
unsigned int zPlayerInput::ZoomOut()
{
    if (isDisabled)
        return 0;

    if (GetPadLayout() == PL_WII && zPlayerInputNS::GetPadOwner(this)->eName == PLAYER_WALLE && ((zWallePlayer *)zPlayerInputNS::GetPadOwner(this))->gEveHasTarget)
    {

        return Pressed(zPlayerInputNS::ACTION_ZOOM_OUT_EVE, false, true);
    }
    return Pressed(zPlayerInputNS::ACTION_ZOOM_OUT, false, true);
}
// 0x80178D60, size 0xAC, line 1578
unsigned int zPlayerInput::TargetingCamHold()
{
    if (isDisabled)
        return 0;

    if (GetPadLayout() == PL_WII && zPlayerInputNS::GetPadOwner(this)->eName == PLAYER_WALLE)
    {

        return On(zPlayerInputNS::ACTION_TARGETING_CAM_WII, false, true);
    }
    else
    {
        return On(zPlayerInputNS::ACTION_TARGETING_CAM, true, true);
    }
}











// size 0x28
// 0x80178E10, size 0x28, line 1634
unsigned int zPlayerInput::CenterCamera()
{

    return isDisabled ? 0 : Pressed(zPlayerInputNS::ACTION_CENTER_CAMERA, true, true);






}
// 0x80178E40, size 0x48, line 1645
unsigned int zPlayerInput::FlyCheat()
{
    if (isDisabled || gSoak || enableSuperSoaker)
        return 0;

    return Pressed(zPlayerInputNS::ACTION_FLY_CHEAT, false, true);




}











// size 0x408
// 0x80178E90, size 0x408, line 1740
xVec2 zPlayerInput::GetEveControl()
{
    xVec2 tmp;
    tmp.x = tmp.y = 0.0f;

    if (isDisabled)
        return tmp;







    zPlayerInputNS::IRStatus pointerStatus;
    xVec2 pointerPos = GetIR(pointerStatus, zPlayerInputNS::PADTYPE_GAME);
    if (pointerStatus == zPlayerInputNS::IR_ERROR)
        return tmp;


    pointerPos.x = xclamp(pointerPos.x, -0.5f, 0.5f);
    pointerPos.y = xclamp(pointerPos.y, -0.5f, 0.5f);

    tmp = pointerPos;

    zEvePlayer *evePlayer = (zEvePlayer *)zPlayerInputNS::GetPadOwner(this);





    if (!zViewportGetCamera(evePlayer->viewportIndex)->IsFPSCamera())
    {


        xVec3 eveCenter = evePlayer->frame->mat.pos + evePlayer->frame->mat.up * (evePlayer->GetCapsuleHeight() / 2.0f);
        xVec2 eveScreenPos;
        zViewportWorldToScreen(evePlayer->viewportIndex, eveCenter, eveScreenPos);

        tmp -= eveScreenPos;
    }











    tmp.y *= -1.0f;

    tmp.x = xclamp(tmp.x, -1.0f, 1.0f);
    tmp.y = xclamp(tmp.y, -1.0f, 1.0f);

    if (1.0f < tmp.length2())
        tmp.normalize();











    return tmp;
}
// 0x801792A0, size 0x2C, line 1825
unsigned int zPlayerInput::WalleSwitchCubes()
{

    return isDisabled ? 0 : GetAccelAsDigital(zPlayerInputNS::TILT_SECONDARY, zPlayerInputNS::TILT_ANY, 1.8f);











}
// 0x801792D0, size 0x84, line 1841
unsigned int zPlayerInput::WalleThrowCube()
{

    return isDisabled ? 0 : On(zPlayerInputNS::ACTION_THROW, false, true) && Pressed(zPlayerInputNS::ACTION_MISC_A, false, true);











}
// 0x80179360, size 0x84, line 1870
unsigned int zPlayerInput::WallEveThrowCube()
{

    return isDisabled ? 0 : On(zPlayerInputNS::ACTION_THROW, false, true) && Pressed(zPlayerInputNS::ACTION_MISC_A, false, true);











}
// 0x801793F0, size 0x88, line 1900
unsigned int zPlayerInput::CrushCube()
{

    return isDisabled ? 0 : Pressed(zPlayerInputNS::ACTION_CRUSH_CUBE, false, true) || GetAccelAsDigital(zPlayerInputNS::TILT_PRIMARY, zPlayerInputNS::TILT_ANY, 2.0f);







}
// 0x80179480, size 0x88, line 1912
unsigned int zPlayerInput::PickUpCube()
{

    return isDisabled ? 0 : Pressed(zPlayerInputNS::ACTION_PICK_UP_CUBE, false, true) || GetAccelAsDigital(zPlayerInputNS::TILT_PRIMARY, zPlayerInputNS::TILT_ANY, 2.0f);







}
// 0x80179510, size 0x2B0, line 1924
unsigned int zPlayerInput::BoxformJump()
{
    if (isDisabled)
        return 0;




    if (((zWallePlayer *)zPlayerInputNS::GetPadOwner(this))->gEveHasTarget)

        return Pressed(zPlayerInputNS::ACTION_JUMP_ALTERNATE, false, true);
    else if ((globals.sceneCur->sceneID & 0xFFFFFF00) == IDTAG('W', 'M', 'D', 0))
    {
        if (((zWallePlayer *)zPlayerInputNS::GetPadOwner(this))->HasCube())
        {

            return (!On(zPlayerInputNS::ACTION_MISC_B, false, true) && Pressed(zPlayerInputNS::ACTION_JUMP, false, true)) ? TRUE : FALSE;
        }
        else
        {

            return Pressed(zPlayerInputNS::ACTION_JUMP, false, true);
        }

    }

    else if (((zWallePlayer *)zPlayerInputNS::GetPadOwner(this))->HasCube())
    {

        return ((!On(zPlayerInputNS::ACTION_MISC_B, false, true) && Pressed(zPlayerInputNS::ACTION_JUMP, false, true)) || Pressed(zPlayerInputNS::ACTION_JUMP_ALTERNATE, false, true)) ? TRUE : FALSE;

    }
    else
    {

        return Pressed(zPlayerInputNS::ACTION_JUMP, false, true) || Pressed(zPlayerInputNS::ACTION_JUMP_ALTERNATE, false, true);
    }




}
// 0x801797C0, size 0x13C, line 1966
unsigned int zPlayerInput::BoxformJumpOn()
{
    if (isDisabled)
        return 0;




    if (((zWallePlayer *)zPlayerInputNS::GetPadOwner(this))->gEveHasTarget)

        return On(zPlayerInputNS::ACTION_JUMP_ALTERNATE, false, true);
    else if ((globals.sceneCur->sceneID & 0xFFFFFF00) == IDTAG('W', 'M', 'D', 0))




        return On(zPlayerInputNS::ACTION_JUMP, false, true);
    else
        return On(zPlayerInputNS::ACTION_JUMP, false, true) || On(zPlayerInputNS::ACTION_JUMP_ALTERNATE, false, true);
}
// 0x80179900, size 0x104, line 1984
unsigned int zPlayerInput::StorkJump()
{
    if (isDisabled)
        return 0;


    if (((zWallePlayer *)zPlayerInputNS::GetPadOwner(this))->HasCube())
    {

        return (!On(zPlayerInputNS::ACTION_MISC_B, false, true) && Pressed(zPlayerInputNS::ACTION_STORK_JUMP, false, true)) ? TRUE : FALSE;
    }
    else
    {

        return Pressed(zPlayerInputNS::ACTION_STORK_JUMP, false, true);
    }



}











// size 0xC8
// 0x80179A10, size 0xC8, line 2017
int zPlayerInput::GetViewportIndex()
{
    if (zPlayerInputNS::GetPadOwner(this))
        return zPlayerInputNS::GetPadOwner(this)->viewportIndex;

    return 0;
}
