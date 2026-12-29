// zRibbon.cpp: written by hand, 9 of 9 functions match the original (REV0).

OG_ASSET_TYPE(Ribbon, eBaseTypeRibbon)

// 0x801AE240, size 0x4, line 56
void zRibbon::Init(xBase &data, xDynAsset &asset, size_t asset_size)
{

    ((zRibbon &)data).init((AssetType &)asset);
}

// 0x801AE250, size 0x220, line 63
void zRibbon::init(AssetType &ribbonAsset)
{

    asset = &ribbonAsset;


    xBaseInit(this, asset);
    baseType = eBaseTypeRibbon;


    int numCurves = asset->curveNodes.size();
    if (numCurves == 0)
    {
        numCurves = 1;
        curveNodes = NewArray<xFXRibbon::curve_node>(eMemStaticType_0, eMemMgrTag_FXRibbon, sizeof(xFXRibbon::curve_node));
        curveNodes[0].time = 0.0f;
        curveNodes[0].color.rgbaU32 = 0xFFFFFFFF;
        curveNodes[0].scale = 1.0f;
    }
    else
    {

        curveNodes = NewArray<xFXRibbon::curve_node>(eMemStaticType_0, eMemMgrTag_FXRibbon, numCurves * sizeof(xFXRibbon::curve_node));
        for (int i = 0; i < numCurves; i++)
        {
            curveNodes[i].time = asset->curveNodes[i].time;
            curveNodes[i].color.rgbaU32 = asset->curveNodes[i].color;
            curveNodes[i].scale = asset->curveNodes[i].scale;
        }
    }

    config.life_time = asset->life;
    config.pivot = 0.5f;
    config.flags = 1;
    config.curve = curveNodes;
    config.curve_size = numCurves;
    config.entity = asset->entity;
}

// inlined everywhere
xFXRibbon *zRibbon::createRibbon()
{
    xFXRibbon *ribbon = zFXRibbonPoolNew();
    if (ribbon)
        ribbon->set_config(&config);
    return ribbon;
}

// inlined everywhere
void zRibbon::destroyRibbon(xFXRibbon *ribbon)
{
    xASSERT(ribbon);
    ribbon->clear();
    zFXRibbonPoolDelete(ribbon);
}

// 0x801AE470, size 0x2D8, line 123
void zRibbon::setInitialProperties(xMat4x3 &mat, xVec3 &offset, xVec3 &vel, const xMat4x3 *attachMat)
{
    offset.assign(0.0f);
    vel.assign(0.0f);

    if (attachMat)
        xMat4x3Mul(&mat, &mat, attachMat);

    if (asset->emitType != 1)
    {


        vel = asset->Emit_Data.Fixed.vel;
        if (!asset->Emit_Data.Fixed.velWorldSpace && attachMat)
        {
            xMat4x3ToWorld(&vel, attachMat, &vel);
        }



        // a random direction inside of the cone
        F32 x, y, r2;
        F32 len = xVec3Length(&vel);
        F32 r = len * xsin(asset->Emit_Data.Fixed.velConeAngle);
        do
        {
            x = xrand_RandomBipolarUnitFloat();
            y = xrand_RandomBipolarUnitFloat();

            r2 = x * x + y * y;
        } while (r2 > 1.0f);

        xVec3 local;
        local.assign(x * r, y * r, len);
        xMat3x3 rot;
        vel.Scale(-1.0f);
        xMat3x3LookVec(&rot, &vel);

        xMat3x3RMulVec(&vel, &rot, &local);
    }
}

// inlined everywhere
void zRibbon::emit(xFXRibbon *ribbon, const xMat4x3 &mat)
{
    if (asset->autoCalcNorm)
        ribbon->insert(mat.pos, 0.0f, asset->size, 1.0f, 0);
    else
        ribbon->insert(mat.pos, mat.up, asset->size, 1.0f, 0);
}
