// zFXRibbonPool.cpp: written by hand, 4 of 4 functions match the original (REV0).

#define NUM_RIBBONS 128

namespace
{
xFXRibbon ribbonPool[NUM_RIBBONS];
bool ribbonInUse[NUM_RIBBONS];
}

// 0x800D71B0, size 0x84, line 12
void zFXRibbonPoolInit()
{
    for (U32 i = 0; i < NUM_RIBBONS; i++)
    {
        ribbonPool[i].create(0);
        xFXRibbon::config_type *cfg = new (eMemStaticType_0, eMemMgrTag_FXRibbon) xFXRibbon::config_type;
        ribbonPool[i].load_default_config(*cfg);
        ribbonPool[i].set_config(cfg);
    }
}

// 0x800D7240, size 0x2A4, line 23
xFXRibbon *zFXRibbonPoolNew()
{
    U32 index = (U32)-1;
    for (U32 i = 0; i < NUM_RIBBONS; i++)
    {
        if (ribbonPool[i].size() == 0 && !ribbonInUse[i])
        {
            index = i;
            break;
        }
    }

    // none is free: the one with the shortest remaining time
    if (index == (U32)-1)
    {
        F32 remainingTime = FLT_MAX;
        for (U32 i = 0; i < NUM_RIBBONS; i++)
        {
            if (!ribbonInUse[i])
            {
                F32 remain = ribbonPool[i].time_remaining();
                if (remain < remainingTime)
                {
                    remainingTime = remain;
                    index = i;
                }
            }
        }
    }

    if (index != (U32)-1)
    {
        ribbonPool[index].clear();
        ribbonInUse[index] = true;
        return &ribbonPool[index];
    }
    else
    {
        xFAIL_MSG("All streaks are in use, increase size, or disable this assert (program can still run fine if you skip this)");
        return NULL;
    }
}

// 0x800D74F0, size 0x48, line 63
void zFXRibbonPoolDelete(xFXRibbon *&ribbon)
{
    if (!ribbon)
        return;

    S32 index = ribbon - ribbonPool;
    xASSERT_FMT(index >= 0 && index < NUM_RIBBONS, "Trying to delete something that is not in the ribbon pool");
    ribbonInUse[index] = false;
    ribbon = NULL;
}

// 0x800D7540, size 0x14, line 74
void zFXRibbonPool_SceneReset()
{
    memset(ribbonInUse, 0, sizeof(ribbonInUse));
}
