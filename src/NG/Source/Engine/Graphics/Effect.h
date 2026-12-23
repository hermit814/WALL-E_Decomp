#ifdef UNIT_RTWAD04
#ifdef NON_MATCHING
// 0x801E8930, size 0x8, line 40. Compiles, but does not match the original code.
template<> Graphics::Sampler *Graphics::Effect::ParamData::Get<Graphics::Sampler>(unsigned short a0) const {
    return (Graphics::Sampler *)&this[a0];
}
#endif

// 0x801E87D0, size 0x80, line 632
unsigned short Graphics::Effect::FindParam(Graphics::Effect::ExposureEnum a0, const char *a1) const {
    ParamFormat *t2;
    int i;
    int t4;
    char *t5;
    t2 = this->params[a0].formats;
    t4 = this->params[a0].count;
    i = 0;
    while (i < t4) {
        t5 = t2[i].name;
        if (!strcmp(t5, a1)) {
            return t2[i].offset;
        }
        i++;
    }
    return 65535;
}

#endif

#ifdef UNIT_NGWAD00
#ifdef NON_MATCHING
// 0x802429E0, size 0x8, line 40. Compiles, but does not match the original code.
template<> float *Graphics::Effect::ParamData::Get<float>(unsigned short a0) {
    return (float *)&this[a0];
}
#endif

#ifdef NON_MATCHING
// 0x802429E8, size 0x8, line 40. Compiles, but does not match the original code.
template<> Graphics::Sampler *Graphics::Effect::ParamData::Get<Graphics::Sampler>(unsigned short a0) {
    return (Graphics::Sampler *)&this[a0];
}
#endif

// 0x8023A954, size 0x4, line 206
int Graphics::Effect::ParamData::GetTotalSize(int a0) {
    return a0;
}

// 0x8023B4AC, size 0x10, line 331
// Graphics::Effect::GetParamFormatTable(Graphics::Effect::ExposureEnum) const: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x8023A93C, size 0x18, line 500
// Graphics::Effect::GetParamDataSize(Graphics::Effect::ExposureEnum) const: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x8023B4BC, size 0x8, line 507
Graphics::Effect::ParamData *Graphics::Effect::CreateParamData(Graphics::Effect::ExposureEnum a0, void *a1, int a2) const {
    return (Graphics::Effect::ParamData *)a1;
}

// 0x80242524, size 0x3C, line 647
// Graphics::Effect::FindParam(Graphics::Effect::ExposureEnum, int) const: defined inline in walle/types.h, emitted at the end of WAD00.cpp

#endif

#ifdef UNIT_NGWAD01
#ifdef NON_MATCHING
// 0x8025AAB4, size 0x8, line 40. Compiles, but does not match the original code.
template<> float *Graphics::Effect::ParamData::GetArray<float>(unsigned short a0) const {
    return (float *)&this[a0];
}
#endif

// 0x80255E84, size 0x8C, line 555
unsigned char Graphics::Effect::GetShader(int a0, Graphics::Shader::RenderStage a1, int a2, int a3, int a4) const {
    Feature__v2 *v2;
    LOD &t1 = this->techs[a0].stages[a1].lods[a2];
    for (Feature__v2 *v1 = t1.features; v1 != t1.features + t1.featureCount; v1 = (Feature__v2 *)((char *)v1 + 0xc)) {
        if ((int)(a3 & v1->featureFlags) == a3) {
            v2 = v1;
            goto lab6_1;
        }
    }
    v2 = 0;
lab6_1:
    ;
    return ((int)v2->passes[a4].shaderRef - (int)this->shaderList) / 40;
}

// 0x80252EC4, size 0x10, line 567
Graphics::Shader *Graphics::Effect::GetShaderObject(unsigned char a0) const {
    return this->shaderList[a0].shader;
}

// 0x80250C80, size 0x70, line 682
int Graphics::Effect::FindTechnique(const char *name) const {
    int i;
    int t2;
    char *t3;
    t2 = this->techCount;
    i = 0;
    while (i < t2) {
        t3 = this->techs[i].name;
        if (!strcmp(name, t3)) {
            return i;
        }
        i++;
    }
    return -1;
}

#endif
