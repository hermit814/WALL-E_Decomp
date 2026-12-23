// 0x802503F4, size 0x40, line 63
namespace {
RelativePriority *EffectModule::GetPriority(int &a0) const {
    static RelativePriority priority[1] = { { (PriorityOrder)1, Graphics::renderModule, 1 } };
    a0 = 1;
    return priority;
}
}

#ifdef NON_MATCHING
// 0x80250434, size 0x1E0, line 72. Compiles, but does not match the original code.
namespace {
void EffectModule::Startup(int a0) {
    float dir[2][3] = { { -0.5f, -0.2f, 1.0f }, { 0.0f, 0.0001f, 1.0f } };
    Math::Vector4 color_[2];
    color_[0].data.x = 1.0f;
    color_[0].data.y = 1.0f;
    color_[0].data.z = 1.0f;
    color_[0].data.w = 1.0f;
    *(float *)((char *)color_ + 0x10) = 1.0f;
    *(float *)((char *)color_ + 0x14) = 1.0f;
    *(float *)((char *)color_ + 0x18) = 1.0f;
    *(float *)((char *)color_ + 0x1c) = 1.0f;
    int lightIndex = 0;
    do {
        Math::Vector vdir;
        vdir.data.z = *(float *)&dir[lightIndex];
        vdir.data.x = *(float *)((char *)&dir[lightIndex] + 0x4);
        vdir.data.y = *(float *)((char *)&dir[lightIndex] + 0x8);
        float v1 = xrsqrt(*(float *)&dir[lightIndex] * *(float *)&dir[lightIndex] + (*(float *)((char *)&dir[lightIndex] + 0x4) * *(float *)((char *)&dir[lightIndex] + 0x4) + *(float *)((char *)&dir[lightIndex] + 0x8) * *(float *)((char *)&dir[lightIndex] + 0x8)));
        vdir.data.x *= v1;
        vdir.data.y *= v1;
        vdir.data.z *= v1;
        vdir.data.w *= v1;
        lightIndex++;
        hackDirSMapLight[lightIndex].dir = vdir;
        hackDirSMapLight[lightIndex].color = color_[lightIndex];
    } while (lightIndex < 2);
}
}
#endif

// 0x80250748, size 0x4, line 102
namespace {
void EffectModule::FirstUpdate(int a0) {
}
}

// 0x8025074C, size 0x4, line 106
namespace {
void EffectModule::RenderStartup(int a0) {
}
}

// 0x80250750, size 0xA0, line 123
int Graphics::Effect::GetGeometryContextListSize(int &align) const {
    int maxAlign = 4;
    int size = this->shaderListSize << 2;
    int i = 0;
    int geomAlign;
    for (; i < this->shaderListSize; i++) {
        Graphics::Shader *t1 = this->shaderList[i].shader;
        int t2 = ((VObj_0_3_10AE *)t1)->f3(&geomAlign);
        size = t2 + ((size + geomAlign - 1) & ~(geomAlign - 1));
        if (maxAlign < geomAlign) {
            maxAlign = geomAlign;
        }
    }
    align = maxAlign;
    return size;
}

// 0x802507F0, size 0xE4, line 139
// TODO: Graphics::Shader::GeometryContext ** Graphics::Effect::CreateGeometryContextList(void *, int, const unsigned char *) const
//   locals: Memory::StackAllocator allocator; unsigned char *streamMap; int i; int geomSize; int geomAlign

#ifdef NON_MATCHING
// 0x802508D4, size 0x15C, line 164. Compiles, but does not match the original code.
void Graphics::Effect::Create(Graphics::Effect::ShaderRef *a0, int a1, const Graphics::Effect::ParamFormatTable *a2, Graphics::Effect::Technique *a3, int a4, unsigned short a5) {
    int v4;
    int t6;
    int v2;
    int t2;
    int v7;
    ParamFormat *t1;
    ParamFormat *v1;
    ParamFormat *v3;
    ParamFormat *t5;
    ParamFormat *v6;
    char *t3;
    unsigned short v5;
    char *t4;
    unsigned short v8;
    char *t7;
    this->shaderListSize = a1;
    this->shaderList = a0;
    this->techs = (Technique__v2 *)a3;
    this->techCount = a4;
    this->effectFlags = a5;
    memcpy(this->params, a2, 36);
    this->listNode.next = 0;
    this->listNode.prev = 0;
    this->ResolveStandardTechniques();
    t1 = this->params[2].formats;
    t2 = this->params[2].count;
    v1 = t1;
    v2 = 0;
    while (v2 < t2) {
        t3 = v1->name;
        if (strcmp(t3, "postColorMultiplier")) {
        } else {
            break;
        }
        v1 = (ParamFormat *)((char *)v1 + 0xc);
        v2++;
    }
    v3 = t1;
    v4 = 0;
    while (v4 < t2) {
        t4 = v3->name;
        if (!strcmp(t4, "colorMultiplier")) {
            v5 = t1[v4].offset;
            goto lab10_2;
        }
        v3 = (ParamFormat *)((char *)v3 + 0xc);
        v4++;
    }
    v5 = 65535;
    lab10_2:;
    t5 = this->params[2].formats;
    this->colorMulHandle = v5;
    t6 = this->params[2].count;
    v6 = t5;
    v7 = 0;
    while (v7 < t6) {
        t7 = v6->name;
        if (!strcmp(t7, "outlineColor")) {
            v8 = t5[v7].offset;
            goto lab16_3;
        }
        v6 = (ParamFormat *)((char *)v6 + 0xc);
        v7++;
    }
    v8 = 65535;
    lab16_3:;
    this->outlineColorHandle = v8;
}
#endif

// 0x80250AA8, size 0x1D8, line 585
// TODO: void Graphics::Effect::ResolveStandardTechniques()
//   locals: int techIdx; int stageMax; Graphics::Shader::RenderStage *stageTable; int stageTblIdx; Technique__v2 *tech; in
//           t stageIdx; Graphics::Shader::RenderStage stageCur; RenderStageEntry *rsEntry; int lodIdx; LOD *lod; int featI
//           dx; unsigned char testShaderHandle; Feature__v2 *feat

// 0x80250CF0, size 0x14, line 650
Graphics::DirSmapLight *Graphics::HackGetDirSMapLight(Graphics::eLightIndex a0) {
    return &hackDirSMapLight[a0];
}

// 0x80250D04, size 0x4C, line 656
// TODO: void Graphics::Effect::RenderAttach()

// 0x80250D50, size 0x3C, line 661
// TODO: void Graphics::Effect::RenderDetach()

// 0x80250D8C, size 0x2C, line 701
Wii_GeometryStateOp *Graphics::Effect::GetWiiGeomStateOp() const {
    if ((this->shaderList->shader->type & 0xfffffe00) == 0x84240200) {
        return (Wii_GeometryStateOp *)*(int *)((char *)this->shaderList->shader + 0x28);
    } else {
        return 0;
    }
}
