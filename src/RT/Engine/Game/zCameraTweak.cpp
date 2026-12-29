// zCameraTweak.cpp: written by hand, 15 of 15 functions match the original (REV0).

OG_ASSET_TYPE(Camera_Tweak, eBaseTypeCameraTweak)

// 0x8009B8B0, size 0x4, line 112
void zCameraTweakGlobal_Init()
{
    zCameraTweakGlobal_Reset();
}

// 0x8009B8C0, size 0x288, line 127
void zCameraTweakGlobal_Add(unsigned long long owner, float priority, float time, float pitch, float distMult, float pivotHeight, float fov)
{
    int i, j;

    xASSERT(sCamTweakCount < MAX_NESTED_CAM_TWEAKS);

    for (i = 0; i < sCamTweakCount; i++)
    {
        if (owner == sCamTweakList[i].owner)
            return;
    }

    for (i = 0; i < sCamTweakCount; i++)
    {
        if (priority >= sCamTweakList[i].priority)
        {
            for (j = sCamTweakCount; j >= i + 1; j--)
                sCamTweakList[j] = sCamTweakList[j - 1];
            break;
        }
    }

    sCamTweakList[i].owner = owner;
    sCamTweakList[i].priority = priority;
    sCamTweakList[i].time = MAX(time, 0.001f);
    sCamTweakList[i].pitch = DEG2RAD(pitch);
    sCamTweakList[i].distMult = distMult;
    sCamTweakList[i].pivotHeight = pivotHeight;
    sCamTweakList[i].FOV = DEG2RAD(fov);
    sCamTweakCount++;


    if (i == 0)
    {

        sCamTweakPitch[1] = sCamTweakPitch[1] * sCamTweakLerp + sCamTweakPitch[0] * (1.0f - sCamTweakLerp);
        sCamTweakDistMult[1] = sCamTweakDistMult[1] * sCamTweakLerp + sCamTweakDistMult[0] * (1.0f - sCamTweakLerp);
        sCamTweakPivotHeight[1] = sCamTweakPitch[1] * sCamTweakLerp + sCamTweakPivotHeight[0] * (1.0f - sCamTweakLerp);
        sCamTweakFOV[1] = sCamTweakFOV[1] * sCamTweakLerp + sCamTweakFOV[0] * (1.0f - sCamTweakLerp);


        sCamTweakLerp = 1.0f;
        sCamTweakTime = sCamTweakList[0].time;
        sCamTweakPitch[0] = sCamTweakList[0].pitch;
        sCamTweakDistMult[0] = sCamTweakList[0].distMult;
        sCamTweakPivotHeight[0] = sCamTweakList[0].pivotHeight;
        sCamTweakFOV[0] = sCamTweakList[0].FOV;
    }
}

// 0x8009BB50, size 0x228, line 189
void zCameraTweakGlobal_Remove(unsigned long long owner)
{
    int i, j;


    for (i = 0; i < sCamTweakCount; i++)
    {
        if (owner == sCamTweakList[i].owner)
        {

            if (i == 0)
            {

                sCamTweakPitch[1] = sCamTweakPitch[1] * sCamTweakLerp + sCamTweakPitch[0] * (1.0f - sCamTweakLerp);
                sCamTweakDistMult[1] = sCamTweakDistMult[1] * sCamTweakLerp + sCamTweakDistMult[0] * (1.0f - sCamTweakLerp);
                sCamTweakPivotHeight[1] = sCamTweakPivotHeight[1] * sCamTweakLerp + sCamTweakPivotHeight[0] * (1.0f - sCamTweakLerp);
                sCamTweakFOV[1] = sCamTweakFOV[1] * sCamTweakLerp + sCamTweakFOV[0] * (1.0f - sCamTweakLerp);


                sCamTweakLerp = 1.0f;
                sCamTweakTime = sCamTweakList[0].time;
                if (sCamTweakCount > 1)
                {
                    sCamTweakPitch[0] = sCamTweakList[1].pitch;
                    sCamTweakDistMult[0] = sCamTweakList[1].distMult;
                    sCamTweakPivotHeight[0] = sCamTweakList[1].pivotHeight;
                    sCamTweakFOV[0] = sCamTweakList[1].FOV;
                }
                else
                {
                    sCamTweakPitch[0] = 0.0f;
                    sCamTweakDistMult[0] = 0.0f;
                    sCamTweakPivotHeight[0] = 0.0f;
                    sCamTweakFOV[0] = 0.0f;
                }
            }

            for (j = i; j < sCamTweakCount - 1; j++)
                sCamTweakList[j] = sCamTweakList[j + 1];
            sCamTweakCount--;
            return;
        }
    }
}

// 0x8009BD80, size 0x6C, line 236
void zCameraTweakGlobal_Reset()
{
    sCamTweakCount = 0;
    sCamTweakPitch[0] = 0.0f;
    sCamTweakPitch[1] = 0.0f;
    sCamTweakDistMult[0] = 0.0f;
    sCamTweakDistMult[1] = 0.0f;
    sCamTweakTime = 0.1f;
    sCamTweakLerp = 0.0f;
    sCamTweakPitchCur = 0.0f;
    sCamTweakDistMultCur = 0.0f;
    sCamTweakPivotHeightCur = 0.0f;
    sCamTweakFOVCur = 0.0f;
    sCamTweakPivotHeight[0] = 0.0f;
    sCamTweakPivotHeight[1] = 0.0f;
    sCamTweakFOV[0] = 0.0f;
    sCamTweakFOV[1] = 0.0f;
}


// inlined everywhere, debug size 0xc
static F32 zCameraTweakGlobal_GetPitch()
{
    return sCamTweakPitchCur;
}

// 0x8009BDF0, size 0xC, line 321
float zCameraTweakGlobal_GetPivotHeight()
{
    return sCamTweakPivotHeightCur;
}

// 0x8009BE00, size 0x50, line 333
void zCameraTweak_Init(xBase &data, xDynAsset &asset, unsigned long asset_size)
{
    xBaseInit(&data, &asset);
    ((zCameraTweak *)&data)->casset = (CameraTweak_asset *)&asset;
    data.eventFunc = zCameraTweak_EventCB;
    data.linkArray = (LinkAsset *)((char *)&asset + 0x38);
}


// 0x8009BE50, size 0x4, line 363
void zCameraTweak_Save(zCameraTweak *tweak, xSerial *s)
{
    xBaseSave(tweak, s);
}

// 0x8009BE60, size 0x4, line 367
void zCameraTweak_Load(zCameraTweak *tweak, xSerial *s)
{
    xBaseLoad(tweak, s);
}

// 0x8009BE70, size 0xE0, line 372
void zCameraTweak_EventCB(xBase *, xBase *to, unsigned int toEvent, Sext::EventAny *)
{
    xASSERT(to);

    zCameraTweak *tweak = (zCameraTweak *)to;
    switch (toEvent)
    {
    case eEventEnable:
        xBaseEnable(tweak);
        break;

    case eEventDisable:
        xBaseDisable(tweak);
        break;

    case eEventRun:
        if (xBaseIsEnabled(tweak))
        {
            zCameraTweakGlobal_Add(tweak->id, tweak->casset->priority, tweak->casset->time, tweak->casset->pitch_adjust,
                                   tweak->casset->dist_adjust, tweak->casset->pivot_height_adjust, tweak->casset->fov_adjust);
        }
        break;

    case eEventStop:
        if (xBaseIsEnabled(tweak))
        {
            zCameraTweakGlobal_Remove(tweak->id);
        }
        break;
    }
}
