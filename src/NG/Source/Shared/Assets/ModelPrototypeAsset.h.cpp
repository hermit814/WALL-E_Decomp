// ModelPrototypeAsset.h.cpp: written by hand, 1 of 1 functions match the original (REV0).

// 0x8024493C, size 0x174, line 166
void World::ModelPrototypeAsset::GetAppendix(unsigned long long *&geomIDs, Math::Matrix43 *&childTransforms, unsigned short *&rendGeomMap, unsigned short *&childTransformParents, unsigned short *&rendTransformMap, unsigned long long *&refModelIDs, unsigned short *&refModelTransformMap, unsigned short *&pRefCollFilters, Math::Vector4 *&sectorPointBound, Math::Vector4 *&sectorSpotBound, unsigned long long *&instanceParamKey, World::ModelInstanceParamData *&instanceParamData, World::ModelPartDefinition *&modelPartDefinitions, unsigned char *&refModelCollOnly) const





{
    childTransforms = NULL;
    sectorPointBound = NULL;
    sectorSpotBound = NULL;
    if (childTransformCount || sectorPointCount || sectorSpotCount) {

        void *addr = (void *)(((unsigned long)(this + 1) + 15) & ~15);
        if (childTransformCount) {
            childTransforms = (Math::Matrix43 *)addr;
            addr = OFFSET_ADDR(addr, childTransformCount * sizeof(Math::Matrix43));
        }
        if (sectorPointCount) {
            sectorPointBound = (Math::Vector4 *)addr;
            addr = OFFSET_ADDR(addr, sectorPointCount * sizeof(Math::Vector4));
        }
        if (sectorSpotCount) {
            sectorSpotBound = (Math::Vector4 *)addr;
            addr = OFFSET_ADDR(addr, sectorSpotCount * sizeof(Math::Vector4) * 2);
        }
        geomIDs = (unsigned long long *)addr;

    } else {
        geomIDs = (unsigned long long *)(((unsigned long)(this + 1) + 7) & ~7);
    }
    refModelIDs = geomIDs + geomCount;
    instanceParamKey = refModelIDs + refModelCount;
    instanceParamData = (World::ModelInstanceParamData *)(instanceParamKey + instanceParamCount);
    rendGeomMap = (unsigned short *)(instanceParamData + instanceParamCount);
    childTransformParents = rendGeomMap + rendCount;
    rendTransformMap = childTransformParents + childTransformCount;
    refModelTransformMap = rendTransformMap + rendCount;
    pRefCollFilters = refModelTransformMap + refModelCount;
    modelPartDefinitions = (World::ModelPartDefinition *)(pRefCollFilters + refModelCount);
    refModelCollOnly = (unsigned char *)(modelPartDefinitions + modelPartCount);

}
