// 0x802503F4, size 0x40, line 63
// TODO: RelativePriority * @unnamed@WAD01_cpp@::EffectModule::GetPriority(int &) const

// 0x80250434, size 0x1E0, line 72
// TODO: void @unnamed@WAD01_cpp@::EffectModule::Startup(int)
//   locals: float dir[2][3]; Math::Vector4 color[2]; int lightIndex; Math::Vector vdir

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

#ifdef NON_MATCHING
// 0x80250750, size 0xA0, line 123. Compiles, but does not match the original code.
int Graphics::Effect::GetGeometryContextListSize(int &align) const {
    int geomAlign;
    int maxAlign;
    int v1;
    int t1;
    int size;
    int t4;
    int i;
    Graphics::Shader *t2;
    int t3;
    t1 = this->shaderListSize << 2;
    i = 0;
    size = t1;
    maxAlign = 4;
    while (i < this->shaderListSize) {
        t2 = this->shaderList[i].shader;
        t3 = t2->GetGeometrySize(geomAlign);
        t4 = t3 + ((size + geomAlign - 1) & ~(geomAlign - 1));
        if (maxAlign < geomAlign) {
            v1 = geomAlign;
        } else {
            v1 = maxAlign;
        }
        size = t4;
        i++;
        maxAlign = v1;
    }
    align = maxAlign;
    return size;
}
#endif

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
    this->techs = (Graphics::Effect::Technique__v2 *)a3;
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
//   locals: int techIdx; int stageMax; Graphics::Shader::RenderStage *stageTable; int stageTblIdx; Graphics::Effect::Techn
//           ique__v2 *tech; int stageIdx; Graphics::Shader::RenderStage stageCur; RenderStageEntry *rsEntry; int lodIdx; L
//           OD *lod; int featIdx; unsigned char testShaderHandle; Feature__v2 *feat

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
