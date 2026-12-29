// Effect.cpp: written by hand, 12 of 12 functions match the original (REV0).

namespace
{
EffectModule effectmod;
}
static System::ModuleRegistrator effectModReg(&effectmod, "Graphics::EffectModule");
namespace Graphics
{
System::Module *effectModule = &effectmod;
}

namespace
{
// directions and colors of the lights for the static shadow maps
Graphics::DirSmapLight hackDirSMapLight[2];
}


// 0x802503F4, size 0x40, line 63
RelativePriority *EffectModule::GetPriority(int &count) const
{
    static RelativePriority priority = { PRIORITY_AFTER, Graphics::renderModule, 1 };



    count = 1;

    return &priority;
}

// 0x80250434, size 0x1E0, line 72
void EffectModule::Startup(int)
{


    float dir[2][3] = {
        { -0.5f, -0.2f, 1.0f },
        { 0.0f, 0.0001f, 1.0f }
    };

    Math::Vector4 color[2] = {
        Math::Vector4(1.0f, 1.0f, 1.0f, 1.0f),
        Math::Vector4(1.0f, 1.0f, 1.0f, 1.0f)
    };




    for (int lightIndex = 0; lightIndex < 2; lightIndex++)
    {
        Math::Vector vdir;
        vdir.z() = dir[lightIndex][0];
        vdir.x() = dir[lightIndex][1];
        vdir.y() = dir[lightIndex][2];
        vdir.Normalize();
        hackDirSMapLight[lightIndex].SetDirection(vdir);
        hackDirSMapLight[lightIndex].SetColor(color[lightIndex]);
    }

}

// 0x80250748, size 0x4, line 102
void EffectModule::FirstUpdate(int)
{
}

// 0x8025074C, size 0x4, line 106
void EffectModule::RenderStartup(int)
{
}

#define ALIGN_SIZE(size, align) (((size) + (align) - 1) & ~((align) - 1))

const char *Graphics::Effect::standardTechniqueNames[NUM_STANDARD_TECHNIQUES] = { "wireframe", "shadow_cast", "shadow_receive", "decal_receive", "wii" };

namespace Graphics
{


// 0x80250750, size 0xA0, line 123
int Effect::GetGeometryContextListSize(int &align) const
{
    int maxAlign = 4;
    int size = shaderListSize * sizeof(Shader::GeometryContext *);
    for (int i = 0; i < shaderListSize; i++)
    {
        int geomAlign;
        int geomSize = shaderList[i].shader->GetGeometrySize(geomAlign);
        size = ALIGN_SIZE(size, geomAlign) + geomSize;

        if (maxAlign < geomAlign) maxAlign = geomAlign;
    }
    align = maxAlign;

    return size;
}

// 0x802507F0, size 0xE4, line 139
Shader::GeometryContext **Effect::CreateGeometryContextList(void *mem, int memSize, const unsigned char *streams) const

{




    Memory::StackAllocator allocator(mem, memSize);

    Shader::GeometryContext **list = NewArray<Shader::GeometryContext *>(allocator, eMemMgrTag_Graphics, shaderListSize);
    const unsigned char *streamMap = streams;
    for (int i = 0; i < shaderListSize; i++)
    {
        int geomAlign;
        int geomSize = shaderList[i].shader->GetGeometrySize(geomAlign);
        allocator.PushAlign(geomAlign);
        void *geomMem = allocator.Push(geomSize);
        list[i] = shaderList[i].shader->CreateGeometryContext(streamMap, geomMem, geomSize);

        streamMap += shaderList[i].shader->GetVertexStreamCount();
    }

    return list;
}

// 0x802508D4, size 0x15C, line 164
void Effect::Create(ShaderRef *shaderRefs, int shaderRefCount, const ParamFormatTable *paramFormats, Technique *techniques, int techniqueCount, unsigned short flags)

{
    shaderList = shaderRefs;
    shaderListSize = shaderRefCount;
    techs = techniques;
    techCount = techniqueCount;
    effectFlags = flags;
    memcpy(params, paramFormats, sizeof(params));


    listNode.prev = listNode.next = NULL;

    ResolveStandardTechniques();


    FindParam(ExposureRenderable, "postColorMultiplier");
    colorMulHandle = FindParam(ExposureRenderable, "colorMultiplier");
    outlineColorHandle = FindParam(ExposureRenderable, "outlineColor");











}

// 0x80250AA8, size 0x1D8, line 585
void Effect::ResolveStandardTechniques()
{
    for (int techIdx = 0; techIdx < NUM_STANDARD_TECHNIQUES; techIdx++)    {
        standardTechIndices[techIdx] = FindTechnique(GetStandardTechniqueName((StandardTechniqueEnum)techIdx));

        // the shader that all passes of the technique share, 0xFF if there are several

        standardTechShaders[techIdx] = 0xFF;
        if (standardTechIndices[techIdx] == -1)
            continue;


        {
        // first the depth and the color pass, then all
        static const Shader::RenderStage stageTableA[] = {
            Shader::RENDER_STAGE_DEPTH_FIRST, Shader::RENDER_STAGE_COLOR
        };
        static const Shader::RenderStage stageTableB[] = {
            Shader::RENDER_STAGE_DEPTH_FIRST,
            Shader::RENDER_STAGE_SHADOW_MAP,
            Shader::RENDER_STAGE_STENCIL_SHADOW,
            Shader::RENDER_STAGE_COLOR
        };


        const Shader::RenderStage *stageTable = stageTableA;
        int stageMax = 2;

        for (int stageTblIdx = 0; stageTblIdx < 2; stageTblIdx++)    {
            const Technique *tech = &techs[standardTechIndices[techIdx]];
            for (int stageIdx = 0; stageIdx < stageMax; stageIdx++)    {
                Shader::RenderStage stageCur = stageTable[stageIdx];
                if (IsStageSupported(tech, stageCur))    {
                    const RenderStageEntry *rsEntry = &tech->stages[stageCur];
                    for (int lodIdx = 0; lodIdx <= tech->lodMax; lodIdx++)    {
                        const LOD *lod = &rsEntry->lods[lodIdx];
                        if (lod->featureCount > 1)    goto notUnique;

                        for (int featIdx = 0; featIdx < lod->featureCount; featIdx++)    {
                            const Feature *feat = &lod->features[featIdx];
                            if (feat->passCount > 1)    goto notUnique;

                            unsigned char testShaderHandle = feat->passes[0].shaderRef - shaderList;
                            if (standardTechShaders[techIdx] != 0xFF && standardTechShaders[techIdx] != testShaderHandle)
                                goto notUnique;

                            standardTechShaders[techIdx] = testShaderHandle;
                        }
                    }
                }
            }
            if (standardTechShaders[techIdx] != 0xFF)    break;

            stageTable = stageTableB;
            stageMax = 4;
        }
        }
        continue;

notUnique:
        standardTechShaders[techIdx] = 0xFF;
    }
}
}

// 0x80250CF0, size 0x14, line 650
Graphics::DirSmapLight *Graphics::HackGetDirSMapLight(eLightIndex lightIndex)
{

    return &hackDirSMapLight[lightIndex];
}

namespace Graphics
{


// 0x80250D04, size 0x4C, line 656
void Effect::RenderAttach()
{
    MaterialDepot::Instance()->AddEffect(this);
}

// 0x80250D50, size 0x3C, line 661
void Effect::RenderDetach()
{
    MaterialDepot::Instance()->RemoveEffect(this);
}

// 0x80250D8C, size 0x2C, line 701
Wii_GeometryStateOp *Effect::GetWiiGeomStateOp() const
{
    Shader *shader = shaderList->shader;

    if (Util::IsType<GenericShader>(shader->type))
        return ((GenericShader *)shader)->GetWiiGeomStateOp();

    return NULL;
}
}
