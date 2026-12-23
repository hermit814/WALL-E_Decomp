#ifdef NON_MATCHING
// 0x8024493C, size 0x174, line 166. Compiles, but does not match the original code.
void World::ModelPrototypeAsset::GetAppendix(unsigned long long *&a0, Math::Matrix43 *&a1, unsigned short *&pRefCollFilters, unsigned short *&a3, unsigned short *&a4, unsigned long long *&a5, unsigned short *&a6, unsigned short *&a7, Math::Vector4 *&sectorPointBound, Math::Vector4 *&sectorSpotBound, unsigned long long *&instanceParamKey, World::ModelInstanceParamData *&instanceParamData, World::ModelPartDefinition *&modelPartDefinitions, unsigned char *&refModelCollOnly) const {
    a1 = 0;
    sectorPointBound = 0;
    sectorSpotBound = 0;
    if (!this->childTransformCount && !this->sectorPointCount && !this->sectorSpotCount) {
        a0 = (unsigned long long *)((unsigned int)((char *)this + 0x3f) & 0xfffffff8);
    } else {
        int v1;
        if (this->childTransformCount) {
            a1 = (Math::Matrix43 *)((unsigned int)((char *)this + 0x47) & 0xfffffff0);
            v1 = ((unsigned int)((char *)this + 0x47) & 0xfffffff0) + this->childTransformCount * 48;
        } else {
            v1 = (unsigned int)((char *)this + 0x47) & 0xfffffff0;
        }
        if (this->sectorPointCount) {
            sectorPointBound = (Math::Vector4 *)v1;
            v1 += this->sectorPointCount << 4;
        }
        if (this->sectorSpotCount) {
            sectorSpotBound = (Math::Vector4 *)v1;
            v1 += this->sectorSpotCount << 5;
        }
        a0 = (unsigned long long *)v1;
    }
    a5 = &a0[this->geomCount];
    instanceParamKey = &a5[this->refModelCount];
    instanceParamData = (World::ModelInstanceParamData *)&instanceParamKey[this->instanceParamCount];
    pRefCollFilters = (unsigned short *)&instanceParamData[this->instanceParamCount];
    a3 = &pRefCollFilters[this->rendCount];
    a4 = &a3[this->childTransformCount];
    a6 = &a4[this->rendCount];
    a7 = &a6[this->refModelCount];
    modelPartDefinitions = (World::ModelPartDefinition *)&a7[this->refModelCount];
    refModelCollOnly = (unsigned char *)&modelPartDefinitions[this->modelPartCount];
}
#endif
