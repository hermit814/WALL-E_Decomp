// Sort_NG01.h.cpp: written by hand, 3 of 3 functions match the original (REV0).

// functions of Sort.h that lie in NG WAD01

namespace Graphics
{
struct DefaultOrderComparator
{
    int operator()(const void *a, const void *b) const
    {
        const PreprocessEntry *entryA = (const PreprocessEntry *)a, *entryB = (const PreprocessEntry *)b;
        // stage 0 (depth) comes first
        if (entryA->stageID != entryB->stageID && (entryA->stageID == 0 || entryB->stageID == 0))
            return entryA->stageID - entryB->stageID;
        if (entryA->layer != entryB->layer && !((entryA->layer == 2 || entryA->layer == 3) && (entryB->layer == 2 || entryB->layer == 3)))
            return entryA->layer - entryB->layer;
        if (entryA->stageID != entryB->stageID)
            return entryA->stageID - entryB->stageID;
        if (entryA->sortorder != entryB->sortorder)
            return entryA->sortorder - entryB->sortorder;
        // these are sorted by their distance
        if ((entryA->layer == 2 && entryA->stageID == 0) || entryA->layer == 5 || entryA->layer == 7)
            return 0;
        if (entryA->passIndex != entryB->passIndex)
            return entryA->passIndex - entryB->passIndex;
        if (entryA->shader != entryB->shader)
            return (int)entryA->shader - (int)entryB->shader;
        if (entryA->effect != entryB->effect)
            return (int)entryA->effect - (int)entryB->effect;
        if (entryA->shaderHandle != entryB->shaderHandle)
            return entryA->shaderHandle - entryB->shaderHandle;
        if (entryA->renderMode != entryB->renderMode)
            return (int)entryA->renderMode - (int)entryB->renderMode;
        return (int)entryA->material - (int)entryB->material;
    }
};
}
namespace
{
struct CasterSortCmp
{
    int operator()(const void *a, const void *b) const
    {
        if (((const CasterSort *)a)->largeCaster && !((const CasterSort *)b)->largeCaster)
            return -1;
        if (!((const CasterSort *)a)->largeCaster && ((const CasterSort *)b)->largeCaster)
            return 1;
        if (((const CasterSort *)a)->distanceSqr.i < ((const CasterSort *)b)->distanceSqr.i)
            return -1;
        if (((const CasterSort *)a)->distanceSqr.i > ((const CasterSort *)b)->distanceSqr.i)
            return 1;
        if (((const CasterSort *)a)->projectShadowCachePtr < ((const CasterSort *)b)->projectShadowCachePtr)
            return -1;
        return ((const CasterSort *)a)->projectShadowCachePtr > ((const CasterSort *)b)->projectShadowCachePtr;
    }
};
struct CasterPixelSortCmp
{
    int operator()(const void *a, const void *b) const
    {
        if (((const CasterSort *)a)->largeCaster && !((const CasterSort *)b)->largeCaster)
            return -1;
        if (!((const CasterSort *)a)->largeCaster && ((const CasterSort *)b)->largeCaster)
            return 1;
        if (((const CasterSort *)a)->maxTexturePixels > ((const CasterSort *)b)->maxTexturePixels)
            return -1;
        if (((const CasterSort *)a)->maxTexturePixels < ((const CasterSort *)b)->maxTexturePixels)
            return 1;
        if (((const CasterSort *)a)->projectShadowCachePtr < ((const CasterSort *)b)->projectShadowCachePtr)
            return -1;
        return ((const CasterSort *)a)->projectShadowCachePtr > ((const CasterSort *)b)->projectShadowCachePtr;
    }
};
}
void SortForTest(void *pool, int count)
{
    Util::QuickSort(pool, count, sizeof(PreprocessEntry), Graphics::DefaultOrderComparator());
    Util::QuickSort(pool, count, sizeof(CasterSort), CasterPixelSortCmp());
    Util::QuickSort(pool, count, sizeof(CasterSort), CasterSortCmp());
}
