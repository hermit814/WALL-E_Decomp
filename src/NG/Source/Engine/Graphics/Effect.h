#ifdef UNIT_RTWAD04
// 0x801E8930, size 0x8, line 40
// TODO: Graphics::Effect::ParamData::Get<Graphics::Sampler>(unsigned short) const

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
// 0x802429E0, size 0x8, line 40
// TODO: Graphics::Effect::ParamData::Get<float>(unsigned short)

// 0x802429E8, size 0x8, line 40
// TODO: Graphics::Effect::ParamData::Get<Graphics::Sampler>(unsigned short)

// 0x8023A954, size 0x4, line 206
int Graphics::Effect::ParamData::GetTotalSize(int a0) {
    return a0;
}

// 0x8023B4AC, size 0x10, line 331
Graphics::Effect::ParamFormatTable *Graphics::Effect::GetParamFormatTable(Graphics::Effect::ExposureEnum a0) const {
    return (Graphics::Effect::ParamFormatTable *)(((char *)this + a0 * 12) + 40);
}

// 0x8023A93C, size 0x18, line 500
int Graphics::Effect::GetParamDataSize(Graphics::Effect::ExposureEnum a0) const {
    return (this->params[a0].dataSize + 15) & 0xfffffff0;
}

// 0x8023B4BC, size 0x8, line 507
Graphics::Effect::ParamData *Graphics::Effect::CreateParamData(Graphics::Effect::ExposureEnum a0, void *a1, int a2) const {
    return (Graphics::Effect::ParamData *)a1;
}

#ifdef NON_MATCHING
// 0x80242524, size 0x3C, line 647. Compiles, but does not match the original code.
unsigned short Graphics::Effect::FindParam(Graphics::Effect::ExposureEnum a0, int a1) const {
    if (a1 >= 0 && this->params[a0].count > a1) {
        return this->params[a0].formats[a1].offset;
    } else {
        return 65535;
    }
}
#endif

#endif

#ifdef UNIT_NGWAD01
// 0x8025AAB4, size 0x8, line 40
// TODO: Graphics::Effect::ParamData::GetArray<float>(unsigned short) const

// 0x80255E84, size 0x8C, line 555
// TODO: unsigned char Graphics::Effect::GetShader(int, Graphics::Shader::RenderStage, int, int, int) const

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
