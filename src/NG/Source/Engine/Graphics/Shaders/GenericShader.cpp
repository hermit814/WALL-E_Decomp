// GenericShader.cpp: written by hand, 9 of 9 functions match the original (REV0).

inline void Graphics::Viewport::EnableFog() const
{
    GXColor c = { 0, 0, 0, 255 };
    c.r = (unsigned char)(255.0f * fogColor.x());
    c.g = (unsigned char)(255.0f * fogColor.y());
    c.b = (unsigned char)(255.0f * fogColor.z());
    GXFogType type = projMode == PROJ_ORTHO ? GX_FOG_ORTHO_LIN : GX_FOG_LIN;
    GXSetFog(type, fogStart, fogEnd, znear, zfar, c);
}

// inlined everywhere (from the header of the class)
inline void Graphics::Viewport::DisableFog() const
{
    GXColor c = { 0, 0, 0, 0 };
    GXSetFog(GX_FOG_NONE, 0.0f, 0.0f, 0.0f, 0.0f, c);
}

#define ALIGN_SIZE(size, align) (((size) + (align) - 1) & ~((align) - 1))

namespace Graphics
{


// 0x8027C268, size 0x9C, line 36
void GenericShader::Create(unsigned long long newID, int features,
    void *shaderStates, int shaderStateSize,
    void *materialStates, int materialStateSize,
    void *geomStates, int geomStateSize,
    void *rendStates, int rendStateSize,
    unsigned short *paramOffsets, int paramCount, void *params, unsigned int newFlags)



{

    id = newID; featureFlags = features;




    shaderParamOffsets = paramOffsets;
    shaderParamCount = paramCount;
    shaderParams = params;
    flags = newFlags;











    defaultRenderMode.Create((SpaceLayer)2, 0, NULL, 0);
    shaderOps.Create(shaderStates, shaderStateSize);
    materialOps.Create(materialStates, materialStateSize);
    geomOps.Create(geomStates, geomStateSize);
    rendOps.Create(rendStates, rendStateSize);



    const Wii_ShaderStateOp *wsop = (const Wii_ShaderStateOp *)shaderStates;


    vertexStreamCount = wsop->streamCount;
    vertexChannelCount = wsop->channelCount;


}

// 0x8027C304, size 0x4, line 86
void GenericShader::Destroy()
{








}

// 0x8027C308, size 0x4, line 98
void GenericShader::RenderAttach()
{











}

// 0x8027C30C, size 0x4, line 135
void GenericShader::RenderDetach()
{



}

// 0x8027C310, size 0x18, line 142
int GenericShader::GetGeometrySize(int &alignment)
{
    alignment = 4;
    return ALIGN_SIZE(vertexStreamCount, 4);
}

// 0x8027C328, size 0x10, line 147
Shader::GeometryContext *GenericShader::CreateGeometryContext(const unsigned char *streams, void *mem, int memSize)
{










    *(unsigned char *)mem = 0;

    return (GeometryContext *)mem;
}

// 0x8027C338, size 0x1F4, line 165
void GenericShader::BeginRender()
{


    if (shaderOps.WiiGoodShader())
    {











        // the state ops do not know anything any more
        LightArrayStateOp::lastKitScale = 0xFFFF;
        LightArrayStateOp::lastIncludeAmbient = 0xFF;
        LightArrayStateOp::lastOddLight = 0xFF;
        LightArrayStateOp::lastKit[0] = (LightKitData *)-1;
        LightArrayStateOp::lastKit[1] = (LightKitData *)-1;


        ((int *)LightArrayStateOp::lastDynLight)[0] = -1;
        ((int *)LightArrayStateOp::lastDynLight)[1] = -1;











        shaderOps.ApplyShader(shaderParams, shaderParamOffsets, shaderParamCount);



        // for GXSetArray and the light channels
        RenderState::Flush();
    }}

// 0x8027C52C, size 0x7E8, line 234
void GenericShader::Render(const Effect *effect, unsigned char shaderHandle,
    Renderable **renderList, int renderListSize, Viewport *viewp)
{


    if (!shaderOps.WiiGoodShader()) return;











    const RenderMode *shaderRenderMode = effect->GetRenderMode(shaderHandle);
    shaderRenderMode->ApplyRenderStates();
    RenderState::Flush();

    const Geometry *lastGeom = NULL;


    int matParamCount = effect->GetParamCount(Effect::ExposureMaterial, shaderHandle);
    const unsigned short *matParamOffsets = effect->GetParamOffsets(Effect::ExposureMaterial, shaderHandle);
    int geomParamCount = effect->GetParamCount(Effect::ExposureGeometry, shaderHandle);
    const unsigned short *geomParamOffsets = effect->GetParamOffsets(Effect::ExposureGeometry, shaderHandle);
    int rendParamCount = effect->GetParamCount(Effect::ExposureRenderable, shaderHandle);
    const unsigned short *rendParamOffsets = effect->GetParamOffsets(Effect::ExposureRenderable, shaderHandle);

    const Material *lastMaterial = NULL;
    const RenderMode *lastRenderMode = NULL;



    rendOps.MutableInit();


    for (Renderable **it = renderList, **end = it + renderListSize; it != end; ++it)
    {
        const Renderable *rend = *it;
        const Geometry *geom = rend->GetGeometry();
        int vertLOD = rend->hackVertLOD;




        if (geom != lastGeom) {
            const Material *material = geom->GetMaterial();
            if (material != lastMaterial)
            {

                const RenderMode *renderMode = material->GetRenderMode();
                if (renderMode != lastRenderMode) {
                    if (lastRenderMode)
                        lastRenderMode->RestoreRenderStates();
                    if (renderMode)
                        renderMode->ApplyRenderStates();
                    RenderState::Flush();
                    lastRenderMode = renderMode;
                }


                materialOps.ApplyMaterial(material->GetParamData()->GetData(), matParamOffsets, matParamCount, viewp);



                lastMaterial = material;
            }


            geomOps.ApplyGeometry(geom->GetParamData()->GetData(), geomParamOffsets, geomParamCount, geom);











            lastGeom = geom;
        }










        rendOps.ApplyRenderable(rend->GetParamData()->GetData(), rendParamOffsets, rendParamCount, rend, viewp, shaderOps);





        const RenderMode *instRenderMode = rend->GetInstRenderMode();
        if (instRenderMode) {
            instRenderMode->ApplyRenderStates();
            RenderState::Flush();
        }











        const IndexBuffer &indexBuffer = geom->GetIndexBuffer(vertLOD);
        GXCallDisplayList(indexBuffer.handle.displayList, indexBuffer.handle.GetSize());











        if (instRenderMode) {
            instRenderMode->RestoreRenderStates();
            RenderState::Flush();
        }
    }

    if (lastRenderMode)
        lastRenderMode->RestoreRenderStates();

    shaderRenderMode->RestoreRenderStates();






}

// 0x8027CD14, size 0x4, line 416
void GenericShader::EndRender()
{











}

}
