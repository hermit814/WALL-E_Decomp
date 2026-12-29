// ConsolePadDeviceNativeWii.cpp: written by hand, 7 of 7 functions match the original (REV0).

// NG/Source/Engine/WAD/WAD01: ConsolePadDeviceNativeWii.cpp - the Wii remotes
#define MAX_PADS 4
#define MAX_KPAD_READS 16
#define PAD_CONNECTED 0x40000
#define WPAD_DEV_CORE 0
#define WPAD_DEV_FREESTYLE 1
#define WPAD_DEV_CLASSIC 2
#define WPAD_DEV_UNKNOWN 255
#define WPAD_ERR_NONE 0
#define WPAD_ERR_NO_CONTROLLER -1

namespace IO
{
namespace PadNative
{
template <class T> struct StickSourceVectorTemplate
{
    T x;
    T y;
};

static const ConsoleButtonBinding baseButtonMap[] = {
    { BUTTON_DIGITAL, PAD_BUTTON_INDEX_A, -1, 11 },
    { BUTTON_DIGITAL, PAD_BUTTON_INDEX_B, -1, 10 },
    { BUTTON_DIGITAL, PAD_BUTTON_INDEX_L1, -1, 14 },
    { BUTTON_DIGITAL, PAD_BUTTON_INDEX_L2, -1, 13 },
    { BUTTON_DIGITAL, PAD_BUTTON_INDEX_HOME, -1, 15 },
    { BUTTON_DIGITAL, PAD_BUTTON_INDEX_R1, -1, 9 },
    { BUTTON_DIGITAL, PAD_BUTTON_INDEX_R2, -1, 8 },
    { BUTTON_DIGITAL, PAD_BUTTON_INDEX_SELECT, -1, 12 },
    { BUTTON_DIGITAL, PAD_BUTTON_INDEX_START, -1, 4 },
    { BUTTON_DIGITAL, PAD_BUTTON_INDEX_UP, -1, 3 },
    { BUTTON_DIGITAL, PAD_BUTTON_INDEX_RIGHT, -1, 1 },
    { BUTTON_DIGITAL, PAD_BUTTON_INDEX_DOWN, -1, 2 },
    { BUTTON_DIGITAL, PAD_BUTTON_INDEX_LEFT, -1, 0 },
};

enum WiimoteControllerMode { WII_CM_CORE = 0, WII_CM_FREESTYLE = 1, WII_CM_CLASSIC = 2, WII_CM_MAX = 3 };

// data formats of the pad by the mode, for the remote alone, with the nunchuk and with the classic controller
static const int wiimoteControllerDataMode[WII_CM_MAX][WII_DM_MAX] = {
    { 0, 1, 2, 9 },
    { 3, 4, 5, -1 },
    { 6, 7, 5, -1 },
};

static WiimoteDataMode wiimoteDataMode = WII_DM_BUTTON_ACC_IR;
static WiiExtensionStatus wiiExtensionStatus[MAX_PADS];
System::Time wiiRemoteConnectTime;

// (only for the order of the registers of .bss and .rodata)
void zz_pools()
{
    wiiRemoteConnectTime.ticks = wiiExtensionStatus[0].dataMode + zz_bss_first;
}

PadSubLayout GetPadSubLayout(unsigned int ctrlType);
void ResetPadTiltAndIRData(PadInput *istate);
void CalculateSwingVector(PadInput *istate, const KPADStatus &status, const PadTiltIndex index);
void SetPadTiltData(PadInput *istate, const KPADStatus &status);
void SetPadIRPointerData(PadInput *istate, const KPADStatus &status);
void WiimoteConnectCallback(long chan, long result);
void WiimoteExtensionConnectCallback(long chan, long result);
void UpdateWiimoteDataFormat(int chan, int ctrlType);

// inlined everywhere
template <class T> inline int GetFlag(const T *flags, int index)
{
    return flags[(unsigned int)index >> 5] & (1 << (index & 31));
}

// inlined everywhere
template <class DT, class AT> inline void TransformButtons(int &flags, float *pressure, const DT *digital, const AT *analog, const ConsoleButtonBinding *bindings, int numBindings, int analogMin, int analogMax)
{
    for (int b = 0; b < numBindings; ++b)
    {
        switch (bindings[b].type)
        {
        case BUTTON_NONE:
            pressure[bindings[b].dstIndex] = 0.0f;
            break;
        case BUTTON_DIGITAL:
            if (!GetFlag(digital, bindings[b].srcFlagShift))
                pressure[bindings[b].dstIndex] = 0.0f;
            else
            {
                flags |= 1 << bindings[b].dstIndex;
                pressure[bindings[b].dstIndex] = 1.0f;
            }
            break;
        case BUTTON_BOTH:
            if (!GetFlag(digital, bindings[b].srcFlagShift))
            {
                pressure[bindings[b].dstIndex] = 0.0f;
                break;
            }
        case BUTTON_ANALOG:
        case BUTTON_ANALOG_BOTTOMHALF:
        case BUTTON_ANALOG_TOPHALF:
        {
            AT value = analog[bindings[b].srcIndex];
            if (bindings[b].type == BUTTON_ANALOG_BOTTOMHALF)
            {
                if (bindings[b].srcFlagShift < value)
                    value = 0;
                else
                    value = (bindings[b].srcFlagShift - value) * 2;
            }
            else if (bindings[b].type == BUTTON_ANALOG_TOPHALF)
                value = value < bindings[b].srcFlagShift ? 0 : (value - bindings[b].srcFlagShift) * 2;
            if (value < analogMin)
                pressure[bindings[b].dstIndex] = 0.0f;
            else if (value >= analogMax)
            {
                flags |= 1 << bindings[b].dstIndex;
                pressure[bindings[b].dstIndex] = 1.0f;
            }
            else
            {
                flags |= 1 << bindings[b].dstIndex;
                pressure[bindings[b].dstIndex] = (float)(value - analogMin) / (float)(analogMax - analogMin);
            }
            break;
        }
        }
    }
}

// inlined everywhere
template <class T> inline void TransformSticks(PadStick *sticks, const StickSourceVectorTemplate<T> *src, int numSticks, float center, float deadMax, float deadMin, float satMax, float satMin)
{
    for (int i = 0; i < numSticks; ++i)
    {
        float x = (float)src[i].x - center;
        float y = (float)src[i].y - center;
        float len = (float)sqrt(x * x + y * y);
        if (len < deadMax - center)
            y = x = 0.0f;
        else if (len > satMax - center)
        {
            x /= len;
            y /= len;
        }
        else
        {
            x /= satMax - center;
            y /= satMax - center;
        }
        sticks[i].off.Assign(x, y);
        sticks[i].dir = sticks[i].off;
        sticks[i].mag = sticks[i].dir.SafeNormalize(Math::vec2Zero, 0.0001f);
        sticks[i].ang = std::atan2(sticks[i].off.y(), sticks[i].off.x());
    }
}

inline WiimoteControllerMode ConvertWiimoteControllerMode(long ctrlType)
{
    switch (ctrlType)
    {
    case WPAD_DEV_CORE:
        return WII_CM_CORE;
    case WPAD_DEV_FREESTYLE:
        return WII_CM_FREESTYLE;
    case WPAD_DEV_CLASSIC:
        return WII_CM_CLASSIC;
    default:
        NGASSERT(!"Unknown controller type");
        return WII_CM_MAX;
    }
}
}
}

// inlined everywhere
int IO::PadNative::GetMaxPads()
{
    return MAX_PADS;
}


// 0x8027D3E0, size 0x14, line 134
void *IO::PadNative::PadMemAlloc(unsigned long size)
{

    return NewArray<unsigned char>(Memory::GlobalHeapSecondary, eMemMgrTag_IO, size);
}

// 0x8027D3F4, size 0x34, line 140
unsigned char IO::PadNative::PadMemFree(void *mem)
{
    DeleteArray(Memory::GlobalHeapSecondary, (unsigned char *)mem, 1);
    return 1;
}

// inlined everywhere
void IO::PadNative::Create()
{
    WPADRegisterAllocator(PadMemAlloc, PadMemFree);
    KPADInit();
    for (int i = 0; i < MAX_PADS; ++i)
    {
        WPADSetConnectCallback(i, WiimoteConnectCallback);
        KPADSetPosParam(i, 0.05f, 1.0f);
    }
}

// inlined everywhere
void IO::PadNative::Destroy()
{
}

// inlined everywhere
void IO::PadNative::PollBegin()
{
}

// inlined everywhere
void IO::PadNative::PollEnd()
{
}

// inlined everywhere
PadSubLayout IO::PadNative::GetPadSubLayout(unsigned int ctrlType)
{
    switch (ctrlType)
    {
    case WPAD_DEV_CORE:
        return PSL_NONE;
    case WPAD_DEV_FREESTYLE:
        return PSL_WII_NUNCHUK;
    case WPAD_DEV_CLASSIC:
        return PSL_WII_CLASSIC;
    default:
        return PSL_WII_UNKNOWN;
    }
}


// 0x8027D428, size 0xA24, line 185
bool IO::PadNative::Poll(PadInput &istate, int chan)
{

    long kpad_reads;
    KPADStatus kpads[MAX_KPAD_READS];
    unsigned long ctrlType;
    bool padError = true;



    int probeResult = WPADProbe(chan, &ctrlType);
    if (probeResult != WPAD_ERR_NONE)
    {

        if (probeResult == WPAD_ERR_NO_CONTROLLER)
        {
            istate.Reset();
            return false;
        }


        istate.changed = 0;

        return true;
    }


    if (wiiExtensionStatus[chan].extensionStatus == WPAD_DEV_UNKNOWN)
    {


        if ((System::GetBaseTime() - wiiRemoteConnectTime).GetMilliseconds() < 500.0f)
            return false;

        UpdateWiimoteDataFormat(chan, WPAD_DEV_CORE);
    }


    istate.padSubLayout = GetPadSubLayout(ctrlType);
    kpad_reads = KPADRead(chan, kpads, MAX_KPAD_READS);

    if (kpad_reads > 0)
    {
        if (wiiExtensionStatus[chan].dirty)
        {
            ResetPadTiltAndIRData(&istate);
            wiiExtensionStatus[chan].dirty = false;
        }



        for (int i = 0; i < kpad_reads; ++i)
        {
            if (kpads[i].wpad_err == WPAD_ERR_NONE)
            {



                padError = false;

                if (ctrlType == WPAD_DEV_FREESTYLE)
                {
                    StickSourceVectorTemplate<float> srcVec;
                    srcVec.x = kpads[i].ex_status.fs.stick.x;
                    srcVec.y = kpads[i].ex_status.fs.stick.y;
                    TransformSticks(istate.stick, &srcVec, 1, 0.0f, 0.33f, -0.33f, 0.99f, -0.99f);
                }


                istate.flags = 0;
                istate.flags |= PAD_CONNECTED;

                int tempPressure;
                TransformButtons(istate.flags, istate.pressure, &kpads[i].hold, &tempPressure, baseButtonMap, (int)(sizeof(baseButtonMap) / sizeof(baseButtonMap[0])), 1, 1);




                if (wiimoteDataMode >= WII_DM_BUTTON_ACC_IR)
                    SetPadIRPointerData(&istate, kpads[i]);

                break;
            }

        }



        for (int i = kpad_reads - 1; i >= 0; --i)
        {
            if (kpads[i].wpad_err == WPAD_ERR_NONE)
            {
                if (wiimoteDataMode >= WII_DM_BUTTON_ACC)
                {
                    SetPadTiltData(&istate, kpads[i]);
                    istate.UpdateWiimoteDataQueue(ctrlType == WPAD_DEV_FREESTYLE);
                }
            }
        }


        if (padError)
        {
            return false;
        }
    }
    else
    {



        istate.changed = 0;
    }
    return true;
}

// inlined everywhere
void IO::PadNative::ResetPadTiltAndIRData(PadInput *istate)
{
    istate->irPointer.Reset();
    istate->tilt[PAD_TILT_MAIN].Reset();
    istate->tilt[PAD_TILT_EXTENDED].Reset();
}

namespace IO
{
namespace PadNative
{
namespace swing
{
static const float ACC_MAX[MAX_PAD_TILT] = { 3.3999f, 2.0999f };

static const float DIR_SPEED_MIN[MAX_PAD_TILT] = { 1.9f, 1.1f };

Math::Vector3 lastAcc[MAX_PAD_TILT];
Math::Vector3 deltaAcc[MAX_PAD_TILT];
Math::Vector3 dirVec[MAX_PAD_TILT];
float dirSpeedMax[MAX_PAD_TILT];
}
}
}


// 0x8027DE4C, size 0x3D4, line 324
void IO::PadNative::CalculateSwingVector(PadInput *istate, const KPADStatus &status, const PadTiltIndex index)
{


    using namespace swing;

    istate->tilt[index].swingStability++;

    Math::Vector3 newAcc;
    switch (index)
    {
    case PAD_TILT_MAIN:
        newAcc.Assign(status.acc.x, status.acc.y, status.acc.z);
        break;
    case PAD_TILT_EXTENDED:
        newAcc.Assign(status.ex_status.fs.acc.x, status.ex_status.fs.acc.y, status.ex_status.fs.acc.z);
        break;

    default:
        return;
    }


    if (newAcc.x() < -ACC_MAX[index] || newAcc.x() > ACC_MAX[index])
    {
        newAcc.x() = (deltaAcc[index].x() *= 0.6f) + lastAcc[index].x();
    }
    else
    {
        deltaAcc[index].x() = newAcc.x() - lastAcc[index].x();
    }

    if (newAcc.y() < -ACC_MAX[index] || newAcc.y() > ACC_MAX[index])
    {
        newAcc.y() = (deltaAcc[index].y() *= 0.6f) + lastAcc[index].y();
    }
    else
    {
        deltaAcc[index].y() = newAcc.y() - lastAcc[index].y();
    }

    if (newAcc.z() < -ACC_MAX[index] || newAcc.z() > ACC_MAX[index])
    {
        newAcc.z() = (deltaAcc[index].z() *= 0.6f) + lastAcc[index].z();
    }
    else
    {
        deltaAcc[index].z() = newAcc.z() - lastAcc[index].z();
    }


    lastAcc[index] = newAcc;


    dirVec[index] *= 0.9f;








    float f1 = deltaAcc[index].z();

    if (f1 < 0.0f) f1 = -f1;
    f1 = 1.0f - f1 * f1;
    if (f1 > 0.0f)
    {
        dirVec[index].x() += f1 * deltaAcc[index].x();
        dirVec[index].y() += f1 * deltaAcc[index].y();
    }
    dirVec[index].z() = 0.0f;


    dirSpeedMax[index] *= 0.98f;


    float len = dirVec[index].Length();
    if (len >= DIR_SPEED_MIN[index] && len > dirSpeedMax[index])
    {

        dirSpeedMax[index] = len;
        istate->tilt[index].swing = dirVec[index];
        istate->tilt[index].swing.Normalize();
        istate->tilt[index].swingStability = 0;
    }
}

// inlined everywhere
void IO::PadNative::SetPadTiltData(PadInput *istate, const KPADStatus &status)
{
    CalculateSwingVector(istate, status, PAD_TILT_MAIN);
    istate->tilt[PAD_TILT_MAIN].acc.Assign(status.acc.x, status.acc.y, status.acc.z);
    istate->tilt[PAD_TILT_MAIN].speed = status.acc_speed;
    if (istate->padSubLayout == PSL_WII_NUNCHUK)
    {
        CalculateSwingVector(istate, status, PAD_TILT_EXTENDED);
        istate->tilt[PAD_TILT_EXTENDED].acc.Assign(status.ex_status.fs.acc.x, status.ex_status.fs.acc.y, status.ex_status.fs.acc.z);
    }
}

// inlined everywhere
void IO::PadNative::SetPadIRPointerData(PadInput *istate, const KPADStatus &status)
{
    istate->irPointer.x = status.pos.x;
    istate->irPointer.y = -status.pos.y;
    if (status.dpd_valid_fg <= 0)
        istate->irPointer.status = zPlayerInputNS::IR_VALID;
    else
        istate->irPointer.status = (zPlayerInputNS::IRStatus)status.dpd_valid_fg;
    if (istate->irPointer.status == zPlayerInputNS::IR_ERROR)
    {
        istate->irPointer.angleToGround = std::atan2(-status.horizon.y, status.horizon.x);
        istate->irPointer.distanceFromBar = status.dist;
    }
    else
    {
        istate->irPointer.angleToGround = std::atan2(status.acc.x, -status.acc.y);
        istate->irPointer.distanceFromBar = -1.0f;
    }
}


// 0x8027E220, size 0xD4, line 467
void IO::PadNative::WiimoteExtensionConnectCallback(long chan, long result)
{
    switch (result)
    {
    case WPAD_DEV_CORE:
    case WPAD_DEV_FREESTYLE:
    case WPAD_DEV_CLASSIC:
        UpdateWiimoteDataFormat(chan, result);
        break;

    case WPAD_DEV_UNKNOWN:
        break;

    default:
        UpdateWiimoteDataFormat(chan, WPAD_DEV_CORE);
        break;
    }
}

// 0x8027E2F4, size 0x164, line 486
void IO::PadNative::WiimoteConnectCallback(long chan, long result)
{
    switch (result)
    {
    case WPAD_ERR_NONE:
    {
        wiiExtensionStatus[chan].Reset();
        WPADSetExtensionCallback(chan, WiimoteExtensionConnectCallback);

        unsigned long extType;
        if (WPADProbe(chan, &extType) == WPAD_ERR_NONE)
        {
            UpdateWiimoteDataFormat(chan, extType);
        }
        wiiRemoteConnectTime = System::GetBaseTime();
        break;
    }

    case WPAD_ERR_NO_CONTROLLER:
        wiiExtensionStatus[chan].Reset();
        break;
    }

}

// inlined everywhere
void IO::PadNative::UpdateWiimoteDataFormat(int chan, int ctrlType)
{
    NGASSERT(chan >= 0 && chan < MAX_PADS);
    wiiExtensionStatus[chan].extensionStatus = ctrlType;
    if (ctrlType >= WPAD_DEV_CORE && ctrlType <= WPAD_DEV_CLASSIC)
    {
        WiimoteControllerMode mode = ConvertWiimoteControllerMode(ctrlType);
        wiiExtensionStatus[chan].dataMode = wiimoteControllerDataMode[mode][wiimoteDataMode];
        NGASSERT(wiiExtensionStatus[chan].dataMode != -1);
        WPADSetDataFormat(chan, wiiExtensionStatus[chan].dataMode);
    }
}

// inlined everywhere
void IO::PadNative::StartRumble(int chan, float intensity)
{
    WPADControlMotor(chan, 1);
}

// inlined everywhere
void IO::PadNative::StopRumble(int chan)
{
    WPADControlMotor(chan, 0);
}
