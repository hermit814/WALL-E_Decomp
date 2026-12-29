// zDecal.cpp: written by hand, 11 of 11 functions match the original (REV0).

OG_ASSET_TYPE(Decal, eBaseTypeDecal)

// 0x800C6970, size 0x4, line 53
void zDecal::Init(void *data, void *asset)
{
    ((zDecal *)data)->init((AssetType *)asset);
}

// 0x800C6980, size 0x310, line 58
void zDecal::init(AssetType *decalAsset)
{
    asset = decalAsset;


    xBaseInit(this, decalAsset);
    baseType = eBaseTypeDecal;


    emitInfo = (xDecal::emit_context *)xMEMALLOC(sizeof(xDecal::emit_context), 0, eMemMgrTag_Decal, 0);
    memset(emitInfo, 0, sizeof(xDecal::emit_context));

    Overseer::Goodie *goodie = Overseer::GetScadManager()->FindGoodie(asset->entity, true);
    if (goodie)
        emitInfo->entity = (World::ImmediatePrototypeEntity *)goodie->entityHandle.entity;


    emitInfo->flags = 24;
    emitInfo->flags |= (asset->life <= 0.0f) ? 2 : 0;
    emitInfo->owner = ("FOOT"[0] << 24) | ("FOOT"[1] << 16) | ("FOOT"[2] << 8) | "FOOT"[3];
    emitInfo->priority = 0;
    emitInfo->blend_mode = 0;
    emitInfo->max_owned = 0;
    emitInfo->life = (asset->life <= 0.0f) ? 1.0f : asset->life;

    emitInfo->max_dist = (asset->range <= 0.0f) ? 5.0f : asset->range;
    emitInfo->uv[0].assign(0.0f, 0.0f);
    emitInfo->uv[1].assign(1.0f, 1.0f);
    emitInfo->size.assign(asset->width, asset->height);
    emitInfo->curve = NULL;

    emitInfo->animRows = asset->animRows;
    emitInfo->animCols = asset->animCols;
    emitInfo->fps = asset->fps;
    emitInfo->animTime = asset->animTime;
    emitInfo->randomStart = asset->randomStart;


    if (asset->curveNodes.size())
    {
        AssetType::CurveNode *nodes = (AssetType::CurveNode *)xMEMALLOC(asset->curveNodes.size() * sizeof(AssetType::CurveNode) * sizeof(AssetType::CurveNode), 0, eMemMgrTag_Decal, 0);

        for (U32 i = 0; i < asset->curveNodes.size(); i++)
        {
            nodes[i].t = asset->curveNodes[i].t;
            nodes[i].r = asset->curveNodes[i].r;
            nodes[i].g = asset->curveNodes[i].g;
            nodes[i].b = asset->curveNodes[i].b;
            nodes[i].a = asset->curveNodes[i].a;
            nodes[i].scale_x = asset->curveNodes[i].scale_x;
            nodes[i].scale_y = asset->curveNodes[i].scale_y;
        }

        curve.reset(6, nodes, asset->curveNodes.size());
        emitInfo->curve = &curve;
    }
    else
        emitInfo->curve = NULL;
}

// 0x800C6C90, size 0x20, line 126
F32 zDecal::getWidth()
{
    if (emitInfo)
        return emitInfo->size.x;
    else
        return asset->width;
}

// 0x800C6CB0, size 0x20, line 150
void zDecal::setHeight(F32 height)
{
    if (emitInfo)
        emitInfo->size.y = height;
    else
        asset->height = height;
}

// 0x800C6CD0, size 0x18, line 159
void zDecal::emit(const xMat4x3 &mat)
{
    if (emitInfo)
        xDecal::emit(*emitInfo, mat, 70);
}
