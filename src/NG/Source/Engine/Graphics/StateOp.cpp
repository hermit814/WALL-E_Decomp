// StateOp.cpp: written by hand, 6 of 6 functions match the original (REV0).

namespace Graphics
{
// values that are kept from the last call; forgotten when a new shader starts
struct LightDirSmapStateOp : public World::StateOp
{
    int values[4];
    int lastLight;
    void MutableInit() { lastLight = -1; }
};
struct LightFastStateOp : public World::StateOp
{
    int values[2];
    int lastLight;
    void MutableInit() { lastLight = -1; }
};
struct ProjectShadowStateOp : public World::StateOp
{
    int values[3];
    int lastBucket;
    void MutableInit() { lastBucket = -1; }
};
struct ProjectDecalStateOp : public World::StateOp
{
    unsigned short values[3];
    unsigned short lastDecal;
    void MutableInit() { lastDecal = 0xFFFF; }
};


// 0x80271830, size 0x78, line 1466
void StateOpTable::MutableInit()
{


    for (unsigned char *it = (unsigned char *)states, *end = it + stateSize; it != end; )
    {
        World::StateOp *ss = (World::StateOp *)it;
        it += ss->size;

        StateOpTypeEnum type = (StateOpTypeEnum)ss->type;
        switch (type) {
        case STATEOP_LIGHT_DIR_SMAP: ((LightDirSmapStateOp *)ss)->MutableInit(); break;
        case STATEOP_LIGHT_FAST: ((LightFastStateOp *)ss)->MutableInit(); break;
        case STATEOP_PRJ_SHADOW: ((ProjectShadowStateOp *)ss)->MutableInit(); break;
        case STATEOP_PRJ_DECAL: ((ProjectDecalStateOp *)ss)->MutableInit(); break;
        }
    }
}

StateOpTable::WiiPipeState StateOpTable::wiiPipeState;

const float StateOpTable::WiiPipeState::CLR_def[4] = { 1.0f, 1.0f, 1.0f, 1.0f };
const float StateOpTable::WiiPipeState::LMS_def[1] = { 0.0f };
const float StateOpTable::WiiPipeState::EMS_def[2] = { 1.0f, 0.0f };

// inlined everywhere
void StateOpTable::WiiPipeState::Init()
{
    GXInitTexObj(&s_unitLookupTexObj, s_unitLookupPixels, 256, 1, GX_TF_I8, GX_CLAMP, GX_CLAMP, GX_FALSE);
    GXInitTexObjLOD(&s_unitLookupTexObj, GX_LINEAR, GX_LINEAR, 0.0f, 0.0f, 0.0f, GX_FALSE, GX_FALSE, GX_ANISO_1);
    unitLookup = &s_unitLookupTexObj;
    GXInitTexObj(&s_stepLookupTexObj, s_stepLookupPixels, 128, 1, GX_TF_I8, GX_CLAMP, GX_CLAMP, GX_FALSE);
    GXInitTexObjLOD(&s_stepLookupTexObj, GX_LINEAR, GX_LINEAR, 0.0f, 0.0f, 0.0f, GX_FALSE, GX_FALSE, GX_ANISO_1);
    stepLookup = &s_stepLookupTexObj;
}


// 0x802718A8, size 0xE0, line 2355
void StateOpTable::WiiPipeState::ApplyShader(unsigned int flg)
{
    flags = flg;
    CLR = (float *)CLR_def;
    LMS = (float *)LMS_def;
    EMS = (float *)EMS_def;
    oldDiffuseType = -1;
    oldDiffuseCount = -1;
    oldEnvCount = -1;
    configDirty = true;
    kit_last = (LightKitData *)-1;

    // sphere map: from -1..1 to 0..1
    if (flg & 0x4) {
        float m0[3][4], m1[3][4], m2[3][4];
        PSMTXScale(m1, 0.5f, 0.5f, 0.0f);
        PSMTXTrans(m0, 0.5f, 0.5f, 1.0f);
        PSMTXConcat(m0, m1, m2);
        GXLoadTexMtxImm(m2, GX_PTTEXMTX3, GX_MTX3x4);
    }


    if (flg & 0x4000)
        GXLoadTexObj(unitLookup, GX_TEXMAP5);

}

// inlined everywhere
void StateOpTable::WiiPipeState::UpdateDiffuse(const Texture *texture)
{
    if (oldDiffuseType != texture->GetTextureHeader()->textureType)
    {
        oldDiffuseType = texture->GetTextureHeader()->textureType;
        oldDiffuseCount = texture->GetNumTextures();
        configDirty = true;
    }
}

// inlined everywhere
void StateOpTable::WiiPipeState::UpdateEnv(const Texture *texture)
{
    int count = texture->GetNumTextures();
    if (texture->GetTextureHeader()->textureType == 1)
        count = 1;
    if (oldEnvCount != count)
    {
        oldEnvCount = count;
        configDirty = true;
    }
}

// inlined everywhere: the light of the light kit from its lookup texture
void StateOpTable::WiiPipeState::AddKitLookupPass(GXTexCoordID texCoord)
{
    GXSetTexCoordGen(texCoord, GX_TG_MTX2x4, GX_TG_NRM, GX_TEXMTX4);
    GXSetTevOrder(GX_TEVSTAGE0, texCoord, GX_TEXMAP6, GX_COLOR0A0);
    GXSetTevColorOp(GX_TEVSTAGE0, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
    GXSetTevAlphaOp(GX_TEVSTAGE0, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
    GXSetTevKColorSel(GX_TEVSTAGE0, GX_TEV_KCSEL_K1);
    GXSetTevColorIn(GX_TEVSTAGE0, GX_CC_ZERO, GX_CC_TEXC, GX_CC_KONST, GX_CC_RASC);
    GXSetTevAlphaIn(GX_TEVSTAGE0, GX_CA_ZERO, GX_CA_ZERO, GX_CA_ZERO, GX_CA_RASA);
}

// inlined everywhere: the environment map
void StateOpTable::WiiPipeState::AddSphereMapPass(GXTevStageID stage, GXTexCoordID texCoord)
{
    GXSetTexCoordGen2(texCoord, GX_TG_MTX3x4, GX_TG_NRM, GX_TEXMTX3, GX_TRUE, GX_PTTEXMTX3);
    GXSetTevOrder(stage, texCoord, GX_TEXMAP3, GX_COLOR0A0);
    GXSetTevColorOp(stage, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
    GXSetTevAlphaOp(stage, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
    GXSetTevColorIn(stage, GX_CC_ZERO, GX_CC_TEXC, GX_CC_A2, GX_CC_CPREV);
    GXSetTevAlphaIn(stage, GX_CA_ZERO, GX_CA_ZERO, GX_CA_ZERO, GX_CA_APREV);
}

// inlined everywhere: alpha that depends on the direction of view
void StateOpTable::WiiPipeState::AddPerspAlphaPass(GXTevStageID stage, GXTexCoordID texCoord)
{
    GXSetTevOrder(stage, texCoord, GX_TEXMAP5, GX_COLOR0A0);
    GXSetTevColorOp(stage, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
    GXSetTevAlphaOp(stage, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
    GXSetTevColorIn(stage, GX_CC_ZERO, GX_CC_ZERO, GX_CC_ZERO, GX_CC_CPREV);
    GXSetTevAlphaIn(stage, GX_CA_ZERO, GX_CA_TEXA, GX_CA_APREV, GX_CA_ZERO);
}


// 0x80271988, size 0xEF4, line 2459
void StateOpTable::WiiPipeState::Configure()
{
    if (!configDirty) return;

    configDirty = false;











    unsigned int maps = flags & 3; // 1 diffuse map, 2 light map

    unsigned int sphereMapPass = 0, perspAlphaPass = (flags >> 14) & 1;
    unsigned int lightMapUV = (flags >> 15) & 1;
    unsigned int lightKitPass = (flags >> 8) & 1 & g_kitLookup;

    if (flags & 0x4)
    {



        if (oldEnvCount == 1) sphereMapPass = 1;
    }











    GXSetNumChans(1);

    GXTevStageID TEV_Diffuse0, TEV_Diffuse1, TEV_Light, TEV_Sphere, TEV_PerspAlpha;
    GXTexCoordID TXC_Diffuse, TXC_Light, TXC_PerspAlpha, TXC_KitLookup, TXC_Sphere;
    GXTevColorArg RAS_Color;


    TXC_Diffuse = GX_TEXCOORD0;

    TXC_Light = (GXTexCoordID)lightMapUV;

    TXC_PerspAlpha = (GXTexCoordID)(lightMapUV + ((flags | (flags >> 1)) & 1));

    TXC_KitLookup = (GXTexCoordID)(TXC_PerspAlpha + perspAlphaPass);
    TXC_Sphere = (GXTexCoordID)(TXC_KitLookup + lightKitPass);



    if (lightKitPass) {
        AddKitLookupPass(TXC_KitLookup);
        RAS_Color = GX_CC_CPREV;
    } else
        RAS_Color = GX_CC_RASC;


    switch (maps)
    {
    case 0:

        GXSetNumTexGens(sphereMapPass + perspAlphaPass + lightKitPass);
        GXSetNumTevStages(1 + (sphereMapPass & lightKitPass) + perspAlphaPass);

        if (sphereMapPass)
        {

            TEV_Sphere = (GXTevStageID)lightKitPass;
            TEV_PerspAlpha = (GXTevStageID)(TEV_Sphere + 1);


            GXSetTexCoordGen2(TXC_Sphere, GX_TG_MTX3x4, GX_TG_NRM, GX_TEXMTX3, GX_TRUE, GX_PTTEXMTX3);
            GXSetTevOrder(TEV_Sphere, TXC_Sphere, GX_TEXMAP3, GX_COLOR0A0);
            GXSetTevColorOp(TEV_Sphere, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
            GXSetTevAlphaOp(TEV_Sphere, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);


            GXSetTevColorIn(TEV_Sphere, GX_CC_ZERO, GX_CC_TEXC, GX_CC_A2, RAS_Color);
            GXSetTevAlphaIn(TEV_Sphere, GX_CA_ZERO, GX_CA_ZERO, GX_CA_ZERO, GX_CA_RASA);


            if (perspAlphaPass) AddPerspAlphaPass(TEV_PerspAlpha, TXC_PerspAlpha);

        }
        else
        {
            if (!lightKitPass)
            {

                GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD_NULL, GX_TEXMAP_NULL, GX_COLOR0A0);
                GXSetTevOp(GX_TEVSTAGE0, GX_PASSCLR);
            }


            if (perspAlphaPass) AddPerspAlphaPass(GX_TEVSTAGE1, GX_TEXCOORD0);
        }
        break;

    case 1:





        GXSetNumTexGens(1 + sphereMapPass + perspAlphaPass + lightKitPass);

        if (oldDiffuseCount == 2)
        {

            TEV_Diffuse0 = (GXTevStageID)lightKitPass;
            TEV_Diffuse1 = (GXTevStageID)(TEV_Diffuse0 + 1);
            TEV_Sphere = (GXTevStageID)(TEV_Diffuse1 + 1);
            TEV_PerspAlpha = (GXTevStageID)(TEV_Sphere + sphereMapPass);


            GXSetNumTevStages(2 + sphereMapPass + perspAlphaPass + lightKitPass);
            GXSetTevColorOp(TEV_Diffuse0, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
            GXSetTevColorOp(TEV_Diffuse1, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
            GXSetTevAlphaOp(TEV_Diffuse0, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
            GXSetTevAlphaOp(TEV_Diffuse1, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
            GXSetTevOrder(TEV_Diffuse0, TXC_Diffuse, GX_TEXMAP0, GX_COLOR0A0);
            GXSetTevOrder(TEV_Diffuse1, TXC_Diffuse, GX_TEXMAP1, GX_COLOR0A0);

            GXSetTevColorIn(TEV_Diffuse0, GX_CC_ZERO, GX_CC_TEXC, RAS_Color, GX_CC_ZERO);


            if (oldDiffuseType == 3 || oldDiffuseType == 2)
            {
                GXSetTevColorIn(TEV_Diffuse1, GX_CC_ZERO, GX_CC_CPREV, GX_CC_TEXC, GX_CC_ZERO);
            }
            else
            {
                GXSetTevColorIn(TEV_Diffuse1, GX_CC_ZERO, GX_CC_ZERO, GX_CC_ZERO, GX_CC_CPREV);
            }

            GXSetTevAlphaIn(TEV_Diffuse0, GX_CA_ZERO, GX_CA_ZERO, GX_CA_ZERO, GX_CA_RASA);


            if (oldDiffuseType == 3 || oldDiffuseType == 1)
            {
                GXSetTevAlphaIn(TEV_Diffuse1, GX_CA_ZERO, GX_CA_TEXA, GX_CA_APREV, GX_CA_ZERO);
            }
            else
            {
                GXSetTevAlphaIn(TEV_Diffuse1, GX_CA_ZERO, GX_CA_ZERO, GX_CA_ZERO, GX_CA_APREV);
            }


            if (sphereMapPass) AddSphereMapPass(TEV_Sphere, TXC_Sphere);
            if (perspAlphaPass) AddPerspAlphaPass(TEV_PerspAlpha, TXC_PerspAlpha);
        }
        else
        {
            TEV_Diffuse0 = (GXTevStageID)lightKitPass;
            TEV_Sphere = (GXTevStageID)(TEV_Diffuse0 + 1);
            TEV_PerspAlpha = (GXTevStageID)(TEV_Sphere + sphereMapPass);


            GXSetNumTevStages(1 + sphereMapPass + perspAlphaPass + lightKitPass);
            GXSetTevColorOp(TEV_Diffuse0, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
            GXSetTevAlphaOp(TEV_Diffuse0, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
            GXSetTevColorIn(TEV_Diffuse0, GX_CC_ZERO, GX_CC_TEXC, RAS_Color, GX_CC_ZERO);
            GXSetTevAlphaIn(TEV_Diffuse0, GX_CA_ZERO, GX_CA_TEXA, GX_CA_RASA, GX_CA_ZERO);
            GXSetTevOrder(TEV_Diffuse0, TXC_Diffuse, GX_TEXMAP0, GX_COLOR0A0);


            if (sphereMapPass) AddSphereMapPass(TEV_Sphere, TXC_Sphere);
            if (perspAlphaPass) AddPerspAlphaPass(TEV_PerspAlpha, TXC_PerspAlpha);
        }
        break;











    case 2:







        TEV_Light = (GXTevStageID)lightKitPass;
        TEV_Sphere = (GXTevStageID)(TEV_Light + 1);
        TEV_PerspAlpha = (GXTevStageID)(TEV_Sphere + sphereMapPass);


        GXSetNumTexGens(1 + sphereMapPass + perspAlphaPass + lightKitPass);
        GXSetNumTevStages(1 + sphereMapPass + perspAlphaPass + lightKitPass);

        GXSetTevColorOp(TEV_Light, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_2, GX_TRUE, GX_TEVPREV);



        GXSetTevAlphaOp(TEV_Light, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
        GXSetTevOrder(TEV_Light, TXC_Light, GX_TEXMAP2, GX_COLOR0A0);


        GXSetTevColorIn(TEV_Light, GX_CC_ZERO, GX_CC_TEXC, GX_CC_C2, RAS_Color);
        GXSetTevAlphaIn(TEV_Light, GX_CA_ZERO, GX_CA_ZERO, GX_CA_ZERO, GX_CA_RASA);


        if (sphereMapPass) AddSphereMapPass(TEV_Sphere, TXC_Sphere);
        if (perspAlphaPass) AddPerspAlphaPass(TEV_PerspAlpha, TXC_PerspAlpha);
        break;

    case 3:




        TEV_Light = (GXTevStageID)lightKitPass;
        TEV_Diffuse0 = (GXTevStageID)(TEV_Light + 1);


        GXSetNumTexGens(2 + sphereMapPass + perspAlphaPass + lightKitPass);

        if (oldDiffuseCount == 2)
        {

            TEV_Diffuse1 = (GXTevStageID)(TEV_Diffuse0 + 1);
            TEV_Sphere = (GXTevStageID)(TEV_Diffuse1 + 1);
            TEV_PerspAlpha = (GXTevStageID)(TEV_Sphere + sphereMapPass);


            GXSetNumTevStages(3 + sphereMapPass + perspAlphaPass + lightKitPass);
            GXSetTevColorOp(TEV_Light, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);

            GXSetTevColorOp(TEV_Diffuse0, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_2, GX_TRUE, GX_TEVPREV);



            GXSetTevColorOp(TEV_Diffuse1, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
            GXSetTevAlphaOp(TEV_Light, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
            GXSetTevAlphaOp(TEV_Diffuse0, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
            GXSetTevAlphaOp(TEV_Diffuse1, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
            GXSetTevOrder(TEV_Light, TXC_Light, GX_TEXMAP2, GX_COLOR0A0);
            GXSetTevOrder(TEV_Diffuse0, TXC_Diffuse, GX_TEXMAP0, GX_COLOR0A0);
            GXSetTevOrder(TEV_Diffuse1, TXC_Diffuse, GX_TEXMAP1, GX_COLOR0A0);


            GXSetTevColorIn(TEV_Light, GX_CC_ZERO, GX_CC_TEXC, GX_CC_C2, RAS_Color);
            GXSetTevColorIn(TEV_Diffuse0, GX_CC_ZERO, GX_CC_TEXC, GX_CC_CPREV, GX_CC_ZERO);

            if (oldDiffuseType == 3)
            {
                GXSetTevColorIn(TEV_Diffuse1, GX_CC_ZERO, GX_CC_TEXC, GX_CC_CPREV, GX_CC_ZERO);
            }
            else
            {
                GXSetTevColorIn(TEV_Diffuse1, GX_CC_ZERO, GX_CC_ZERO, GX_CC_ZERO, GX_CC_CPREV);
            }

            GXSetTevAlphaIn(TEV_Light, GX_CA_ZERO, GX_CA_ZERO, GX_CA_ZERO, GX_CA_RASA);
            GXSetTevAlphaIn(TEV_Diffuse0, GX_CA_ZERO, GX_CA_ZERO, GX_CA_ZERO, GX_CA_APREV);
            GXSetTevAlphaIn(TEV_Diffuse1, GX_CA_ZERO, GX_CA_TEXA, GX_CA_APREV, GX_CA_ZERO);


            if (sphereMapPass) AddSphereMapPass(TEV_Sphere, TXC_Sphere);
            if (perspAlphaPass) AddPerspAlphaPass(TEV_PerspAlpha, TXC_PerspAlpha);
        }
        else
        {

            TEV_Sphere = (GXTevStageID)(TEV_Diffuse0 + 1);
            TEV_PerspAlpha = (GXTevStageID)(TEV_Sphere + sphereMapPass);


            GXSetNumTevStages(2 + sphereMapPass + perspAlphaPass + lightKitPass);
            GXSetTevColorOp(TEV_Light, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);

            GXSetTevColorOp(TEV_Diffuse0, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_2, GX_TRUE, GX_TEVPREV);



            GXSetTevAlphaOp(TEV_Light, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
            GXSetTevAlphaOp(TEV_Diffuse0, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
            GXSetTevOrder(TEV_Light, TXC_Light, GX_TEXMAP2, GX_COLOR0A0);
            GXSetTevOrder(TEV_Diffuse0, TXC_Diffuse, GX_TEXMAP0, GX_COLOR0A0);


            GXSetTevColorIn(TEV_Light, GX_CC_ZERO, GX_CC_TEXC, GX_CC_C2, RAS_Color);
            GXSetTevColorIn(TEV_Diffuse0, GX_CC_ZERO, GX_CC_TEXC, GX_CC_CPREV, GX_CC_ZERO);
            GXSetTevAlphaIn(TEV_Light, GX_CA_ZERO, GX_CA_ZERO, GX_CA_ZERO, GX_CA_RASA);
            GXSetTevAlphaIn(TEV_Diffuse0, GX_CA_ZERO, GX_CA_TEXA, GX_CA_APREV, GX_CA_ZERO);


            if (sphereMapPass) AddSphereMapPass(TEV_Sphere, TXC_Sphere);
            if (perspAlphaPass) AddPerspAlphaPass(TEV_PerspAlpha, TXC_PerspAlpha);
        }
        break;

    }



}

// 0x8027287C, size 0x248, line 3089
void StateOpTable::ApplyMaterialOverrides(const World::Wii_MaterialSettings &mat, const void *params, const unsigned short *paramOffsets, int paramCount)
{
    if (mat.diffuseMapParamIndex != 0xFF)
    {

        const Texture *texture = ((const Sampler *)OFFSET_ADDR(params, paramOffsets[mat.diffuseMapParamIndex]))->texture;
        GXLoadTexObj(texture->GetHandle(), GX_TEXMAP0);
        if (texture->GetNumTextures() == 2)
            GXLoadTexObj(texture->GetHandle() + 1, GX_TEXMAP1);

        wiiPipeState.UpdateDiffuse(texture);
    }
    if (mat.lightMapParamIndex != 0xFF)
    {
        const Texture *texture = ((const Sampler *)OFFSET_ADDR(params, paramOffsets[mat.lightMapParamIndex]))->texture;
        GXLoadTexObj(texture->GetHandle(), GX_TEXMAP2);
    }
    if (mat.envMapParamIndex != 0xFF)
    {

        const Texture *texture = ((const Sampler *)OFFSET_ADDR(params, paramOffsets[mat.envMapParamIndex]))->texture;
        GXLoadTexObj(texture->GetHandle(), GX_TEXMAP3);
        if (texture->GetNumTextures() == 2)
            GXLoadTexObj(texture->GetHandle() + 1, GX_TEXMAP4);

        wiiPipeState.UpdateEnv(texture);
    }
    if (mat.uvSet1ParamIndex != 0xFF)
    {
        const float (*matrix)[4] = (const float (*)[4])OFFSET_ADDR(params, paramOffsets[mat.uvSet1ParamIndex]);
        GXLoadTexMtxImm(matrix, GX_TEXMTX0, GX_MTX2x4);
        GXSetTexCoordGen(GX_TEXCOORD0, GX_TG_MTX2x4, GX_TG_TEX0, GX_TEXMTX0);
    }
    if (mat.uvSet2ParamIndex != 0xFF)
    {
        const float (*matrix)[4] = (const float (*)[4])OFFSET_ADDR(params, paramOffsets[mat.uvSet2ParamIndex]);
        GXLoadTexMtxImm(matrix, GX_TEXMTX1, GX_MTX2x4);
        GXSetTexCoordGen(GX_TEXCOORD1, GX_TG_MTX2x4, GX_TG_TEX1, GX_TEXMTX1);
    }


    if (mat.colorMulParamIndex != 0xFF)
    {
        wiiPipeState.CLR = (float *)OFFSET_ADDR(params, paramOffsets[mat.colorMulParamIndex]);
    }
    if (mat.lightMapScaleParamIndex != 0xFF)
    {
        wiiPipeState.LMS = (float *)OFFSET_ADDR(params, paramOffsets[mat.lightMapScaleParamIndex]);
    }
    if (mat.envMapScaleParamIndex != 0xFF)
    {
        wiiPipeState.EMS = (float *)OFFSET_ADDR(params, paramOffsets[mat.envMapScaleParamIndex]);
    }
}

// inlined everywhere: a component of the vertices from an array
void ApplyChannel(GXAttr attr, ChannelInfo &channel, VertexBuffer *vertexBuffers)
{
    GXSetVtxDesc(attr, (GXAttrType)channel.ifmt);
    GXSetVtxAttrFmt(GX_VTXFMT0, attr, (GXCompCnt)channel.vcmp, (GXCompType)channel.vtype, channel.vfrac);
    GXSetArray(attr, OFFSET_ADDR(vertexBuffers[channel.vindex].handle, channel.voffset), channel.vstride);
}

// inlined everywhere: the vertices stand in the display list
void ApplyChannelDirect(GXAttr attr, ChannelInfo &channel)
{
    GXSetVtxDesc(attr, GX_DIRECT);
    GXSetVtxAttrFmt(GX_VTXFMT0, attr, (GXCompCnt)channel.vcmp, (GXCompType)channel.vtype, channel.vfrac);
}


// 0x80272AC4, size 0x344, line 3172
void StateOpTable::ApplyGeometry(const void *params, const unsigned short *paramOffsets, int paramCount, const Geometry *geom)
{

    Wii_GeometryStateOp *wgop = (Wii_GeometryStateOp *)states;
    ApplyMaterialOverrides(wgop->mat, params, paramOffsets, paramCount);

    GXInvalidateVtxCache();

    NGASSERT(geom);
    wgop = geom->wiiGeomStateOp;




    GXClearVtxDesc();
    if (geom->wiiDirect) {
        ApplyChannelDirect(GX_VA_POS, wgop->pos);
        if (wgop->norm.voffset != 0xFF) ApplyChannelDirect(GX_VA_NRM, wgop->norm);
        if (wgop->color.voffset != 0xFF) ApplyChannelDirect(GX_VA_CLR0, wgop->color);
        if (wgop->uv[0].voffset != 0xFF) ApplyChannelDirect(GX_VA_TEX0, wgop->uv[0]);
        if (wgop->uv[1].voffset != 0xFF) ApplyChannelDirect(GX_VA_TEX1, wgop->uv[1]);
        if (wgop->uv[2].voffset != 0xFF) ApplyChannelDirect(GX_VA_TEX2, wgop->uv[2]);
    } else {
        VertexBuffer *vertexBuffers = geom->GetVertexBuffers();
        ApplyChannel(GX_VA_POS, wgop->pos, vertexBuffers);
        if (wgop->norm.voffset != 0xFF) ApplyChannel(GX_VA_NRM, wgop->norm, vertexBuffers);
        if (wgop->color.voffset != 0xFF) ApplyChannel(GX_VA_CLR0, wgop->color, vertexBuffers);
        if (wgop->uv[0].voffset != 0xFF) ApplyChannel(GX_VA_TEX0, wgop->uv[0], vertexBuffers);
        if (wgop->uv[1].voffset != 0xFF) ApplyChannel(GX_VA_TEX1, wgop->uv[1], vertexBuffers);
        if (wgop->uv[2].voffset != 0xFF) ApplyChannel(GX_VA_TEX2, wgop->uv[2], vertexBuffers);
    }
}

// 0x80272E08, size 0x7B4, line 3205
void StateOpTable::ApplyRenderable(const void *params, const unsigned short *paramOffsets, int paramCount, const Renderable *rend, const Viewport *viewp, const StateOpTable &shaderOps)
{

    const Wii_ShaderStateOp *wsop = (const Wii_ShaderStateOp *)shaderOps.states;
    if (wsop->flags & 0x400)
    {
        const Renderable3D *renderable = Util::ForceCast<const Renderable3D *>(rend);
        ViewMatrix objectToViewMat;
        renderable->ComputeViewMatrix(objectToViewMat, *viewp);


        GXLoadPosMtxImm(&objectToViewMat, GX_PNMTX0);
        GXLoadNrmMtxImm(&objectToViewMat, GX_PNMTX0);
        return;
    }

    const Wii_MaterialStateOp *wmop = (const Wii_MaterialStateOp *)states;


    ApplyMaterialOverrides(wmop->mat, params, paramOffsets, paramCount);



    wiiPipeState.Configure();
    unsigned int perspAlphaPass = (wiiPipeState.flags >> 14) & 1;
    unsigned int lightKitLookup = (wiiPipeState.flags >> 8) & 1 & g_kitLookup;
    bool hasColorMulAlpha;

    {
        float matR = 255.1f * (wiiPipeState.CLR[0] * wiiPipeState.EMS[0]);
        float matG = 255.1f * (wiiPipeState.CLR[1] * wiiPipeState.EMS[0]);
        float matB = 255.1f * (wiiPipeState.CLR[2] * wiiPipeState.EMS[0]);
        float matA = 255.1f * (wiiPipeState.CLR[3] * rend->hackAlphaFade);











        if (wiiPipeState.flags & 2) {
            matR *= 0.5f;
            matG *= 0.5f;
            matB *= 0.5f;
        }


        GXColor tmpMatColor;


        matR = MAX(0.0f, MIN(matR, 255.0f));
        matG = MAX(0.0f, MIN(matG, 255.0f));
        matB = MAX(0.0f, MIN(matB, 255.0f));
        matA = MAX(0.0f, MIN(matA, 255.0f));

        tmpMatColor.r = (unsigned char)matR;
        tmpMatColor.g = (unsigned char)matG;
        tmpMatColor.b = (unsigned char)matB;
        tmpMatColor.a = (unsigned char)matA;
        GXSetChanMatColor(GX_COLOR0A0, tmpMatColor);
        hasColorMulAlpha = tmpMatColor.a != 255;


        GXSetTevKColor(GX_KCOLOR1, tmpMatColor);


        tmpMatColor.r = (unsigned char)(matR * wiiPipeState.LMS[0]);
        tmpMatColor.g = (unsigned char)(matG * wiiPipeState.LMS[0]);
        tmpMatColor.b = (unsigned char)(matB * wiiPipeState.LMS[0]);
        tmpMatColor.a = (unsigned char)(255.1f * wiiPipeState.EMS[1]);
        GXSetTevColor(GX_TEVREG2, tmpMatColor);
    }











    const Renderable3D *renderable = Util::ForceCast<const Renderable3D *>(rend);


    bool alphaMulCalc;
    GXColorSrc amb_src, amb_srcA, mat_srcA;
    if (wmop->flags & 1) {
        amb_src = GX_SRC_VTX;
        if (perspAlphaPass) {
            amb_srcA = GX_SRC_REG;
            mat_srcA = GX_SRC_REG;
            alphaMulCalc = false;
        } else if (hasColorMulAlpha) {
            amb_srcA = GX_SRC_VTX;
            mat_srcA = GX_SRC_REG;
            alphaMulCalc = true;
        } else {
            amb_srcA = GX_SRC_REG;
            mat_srcA = GX_SRC_VTX;
            alphaMulCalc = false;
        }
    } else {
        amb_src = GX_SRC_REG;
        amb_srcA = GX_SRC_REG;
        mat_srcA = GX_SRC_REG;
        alphaMulCalc = false;
    }


    unsigned int light_mask = 0;
    unsigned int cur_light = 1;
    const LightingState *lightState = renderable->GetLightState();



    if (wmop->flags & 2)
    {
        amb_src = GX_SRC_REG;






        const LightKitData *kit = lightState->kit[0];
        if (kit == wiiPipeState.kit_last)
        {
            // still loaded
            light_mask = wiiPipeState.kit_light_mask;
            cur_light = wiiPipeState.kit_cur_light;

        }
        else
        {
            GXColor ambient;
            ambient.r = (unsigned char)(255.0f * kit->ambientColor.x());
            ambient.g = (unsigned char)(255.0f * kit->ambientColor.y());
            ambient.b = (unsigned char)(255.0f * kit->ambientColor.z());
            ambient.a = 255;
            GXSetChanAmbColor(GX_COLOR0A0, ambient);

            int i;
            if (lightKitLookup)
            {
                kit->EnableLookupTexture(GX_TEXMAP6);
                i = 2; // the first two lights stand in the texture
            } else
                i = 0;



            int baseIndex = viewp->GetKitLightIndex() + kit->index * 4;
            for (; i < 4; i++)
            {
                GXLoadLightObjIndx(baseIndex + i, (GXLightID)cur_light);

                light_mask |= cur_light;
                cur_light <<= 1;
            }


            wiiPipeState.kit_last = (LightKitData *)kit;
            wiiPipeState.kit_light_mask = light_mask;
            wiiPipeState.kit_cur_light = cur_light;
        }

    }

    if (wmop->flags & 4)
    {


        int count = MIN(4, lightState->pointSpotCount);
        for (int i = 0; i < count; i++)
        {
            GXLoadLightObjIndx(lightState->pointSpotIdx[i], (GXLightID)cur_light);

            light_mask |= cur_light;
            cur_light <<= 1;
        }
    }


    GXSetChanCtrl(GX_COLOR0, GX_TRUE, amb_src, GX_SRC_REG, light_mask, GX_DF_CLAMP, GX_AF_SPOT);






    GXSetChanCtrl(GX_ALPHA0, alphaMulCalc, amb_srcA, mat_srcA, GX_LIGHT_NULL, GX_DF_CLAMP, GX_AF_SPOT);








    const Effect::ParamData *paramData = renderable->GetParamData();
    ViewMatrix objectToViewMat;
    wsop = (const Wii_ShaderStateOp *)shaderOps.states;
    if (wsop->matSource == 2)
    {

        const Renderable3D *rend3D = Util::ForceCast<const Renderable3D *>(rend);
        rend3D->ComputeObjectMatrix(objectToViewMat.mat, *viewp);
        objectToViewMat.col3.Assign(0.0f, 0.0f, 0.0f, 1.0f);


        const ProjectShadowView::Bucket *bucket = (const ProjectShadowView::Bucket *)rend3D->GetProjectShadowCast();
        Math::Mul(objectToViewMat.mat, objectToViewMat.mat, bucket->castMatrix);
        Math::Mul(objectToViewMat.mat, objectToViewMat.mat, viewp->GetInverseCameraMat());


        GXLoadPosMtxImm(&objectToViewMat, GX_PNMTX0);
        GXLoadNrmMtxImm(&objectToViewMat, GX_PNMTX0);
        // the color tells the shadows of the three buckets apart
        GXColor tmpMatColor = { 0, 0, 0, 0 };
        if (bucket->fbMask & 1)
            tmpMatColor.r = 255;
        else if (bucket->fbMask & 2)
            tmpMatColor.g = 255;
        else
            tmpMatColor.b = 255;
        GXSetChanMatColor(GX_COLOR0A0, tmpMatColor);
    }
    else
    {
        renderable->ComputeViewMatrix(objectToViewMat, *viewp);


        float invViewMat[3][4];
        PSMTXInvXpose(&objectToViewMat, invViewMat);
        GXLoadPosMtxImm(&objectToViewMat, GX_PNMTX0);



        GXLoadNrmMtxImm(&objectToViewMat, GX_PNMTX0);





        if ((wsop->flags & 0x4) && wiiPipeState.oldEnvCount == 1)
            GXLoadTexMtxImm(invViewMat, GX_TEXMTX3, GX_MTX3x4);



        if (lightKitLookup && wiiPipeState.kit_last)
        {   const LightKitData *kit = wiiPipeState.kit_last;
            Math::Vector dir0(kit->directionalVec[0].x(), kit->directionalVec[1].x(), kit->directionalVec[2].x());
            Math::Vector dir1(kit->directionalVec[0].y(), kit->directionalVec[1].y(), kit->directionalVec[2].y());

            const Math::Vector &recipScale = *renderable->GetRecipScale();
            Math::Matrix43 objectMat;
            renderable->ComputeObjectMatrix(objectMat, *viewp);
            Math::Mul(dir0, objectMat.As33(), dir0);
            Math::Mul(dir1, objectMat.As33(), dir1);
            dir0 *= recipScale;
            dir1 *= recipScale;

            float texMtx[2][4];
            LightKitData::GetLookupMatrix(texMtx, dir0, dir1);
            GXLoadTexMtxImm(texMtx, GX_TEXMTX4, GX_MTX2x4);
        }











    }

}

}
