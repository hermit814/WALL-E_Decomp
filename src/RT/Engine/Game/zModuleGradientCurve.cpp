// zModuleGradientCurve.cpp: written by hand, 10 of 10 functions match the original (REV0).

OG_ASSET_TYPE(GradientCurve, eBaseTypeGradientCurve)

namespace GradientCurve
{
// 0x800EF7A0, size 0x1C, line 34
void zModuleGradientCurve::ModulePrepUse()
{
    flg_skipUpdates = true;
    flg_skipRenders = true;
    flg_useBucketRender = false;
    flg_useLayerRender = false;
    flg_updateWhenPaused = false;
    flg_updateInCinematic = false;
    numCurves = 0;
}

// 0x800EF7C0, size 0xA8, line 49
void zModuleGradientCurve::SceneInit()
{


    numCurves = xSTAssetCountByType(eBaseTypeGradientCurve);
    if (numCurves)
    {
        curves = NewArray<zGradientCurve>(Memory::GlobalHeap, eMemMgrTag_EntityMisc, numCurves * sizeof(zGradientCurve));
        for (unsigned int i = 0; i < numCurves; i++)
        {
            curves[i].Create((Sext::GradientCurve *)xSTFindAssetByType(eBaseTypeGradientCurve, i, NULL));
        }
    }
}

// 0x800EF870, size 0xAC, line 69
void zModuleGradientCurve::SceneExit()
{


    for (unsigned int i = 0; i < numCurves; i++)
    {
        curves[i].Destroy();
    }

    DeleteArray(Memory::GlobalHeap, curves, 1);
}

// 0x800EF920, size 0x44, line 89
zGradientCurve *zModuleGradientCurve::GetCurve(unsigned long long id) const
{
    zGradientCurve *c = curves, *end = curves + numCurves;
    for (; c != end; c++)
    {
        if (c->GetID() == id)
            return c;
    }
    return NULL;
}
}
