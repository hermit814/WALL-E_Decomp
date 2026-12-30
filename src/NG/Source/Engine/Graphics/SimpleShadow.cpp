// SimpleShadow.cpp: written by hand, 6 of 6 functions match the original (REV0).

// Simple shadows: a dark round texture on the ground below the object. A ray finds the polygon below the object, and only two
// objects per frame get a new ray; the others move their shadow on the polygon that they know.

// maximum number of rays per frame
#define MAX_COLL_QUEUE 2
// maximum number of shadows per frame
#define MAX_DRAW_QUEUE 200

// flags of ShadowSimpleCache
#define k_XSHADOWSIMPLE_FIRST_ADD 0x1
#define k_XSHADOWSIMPLE_ORIENTED 0x2
#define k_XSHADOWSIMPLE_TOLERANCE 0x8

unk::EntityHandle *Graphics::SimpleShadow::defaultShadowTexture;

namespace Graphics
{
// texture coordinates of the four corners
float gFloatTex[8] __attribute__((aligned(32))) = { 0.0f, 0.0f, 1.0f, 0.0f, 1.0f, 1.0f, 0.0f, 1.0f };


// 0x8026DB18, size 0x100, line 30
void SimpleShadow_CacheInit(ShadowSimpleCache *cache, World::ModelInstanceArticle *article, float radius)
{

    memset(cache, 0, sizeof(ShadowSimpleCache));
    cache->shadowHeight = HUGE;
    cache->flags = k_XSHADOWSIMPLE_FIRST_ADD;
    cache->radius = radius;
    cache->textureHandle = SimpleShadow::GetDefaultTexture();
    cache->castOnPtr = &article->simpleShadowCastOn;
}

// inlined everywhere, size 0xD8 in the debug build
unk::EntityHandle *SimpleShadow::GetDefaultTexture()
{
    if (defaultShadowTexture)
        return defaultShadowTexture;
    defaultShadowTexture = (unk::EntityHandle *)Overseer::GetScadManager()->FindEntity(0x590000F774ULL);
    NGASSERT(defaultShadowTexture);
    defaultShadowTexture->Activate(Util::Referrer(NULL, "SimpleShadow", false));
    return defaultShadowTexture;
}

// inlined everywhere, size 0x28 in the debug build
void SimpleShadow::Create()
{
    memset(sCollQueue, 0, sizeof(sCollQueue));
}

// 0x8026DC18, size 0x328, line 134
bool SimpleShadow::CalcCorners(ShadowSimpleCache *cache, const Math::Matrix43 *mat)
{

    float ecc = 1.0f;

    NGASSERT(cache);
    NGASSERT(mat);

    if (cache->shadowHeight == HUGE)
        return false;


    Renderable3D *castOnRend = cache->castOnPtr->GetLink();
    if (!castOnRend)
        return false;

    Math::Vector tempnorm;
    Math::Mul(tempnorm, cache->poly.norm, castOnRend->GetWorldMatrix().As33());
    float lenSqr = tempnorm.LengthSqr();
    if (lenSqr >= EPSILON * EPSILON)
        tempnorm *= Math::rsqrt(lenSqr);
    if (tempnorm.y() < EPSILON)
    {
        cache->dydx = -tempnorm.x();
        cache->dydz = -tempnorm.z();
    }
    else
    {
        cache->dydx = -tempnorm.x() / tempnorm.y();
        cache->dydz = -tempnorm.z() / tempnorm.y();
    }


    Math::Vector shadowRight;
    Math::Vector shadowAt;
    if (cache->flags & k_XSHADOWSIMPLE_ORIENTED)
    {
        shadowRight.x() = mat->GetLeft().x() * cache->radius * ecc;
        shadowRight.z() = mat->GetLeft().z() * cache->radius * ecc;
        shadowRight.y() = shadowRight.x() * cache->dydx + shadowRight.z() * cache->dydz;
        shadowAt.x() = mat->GetForward().x() * cache->radius;
        shadowAt.z() = mat->GetForward().z() * cache->radius;
        shadowAt.y() = shadowAt.x() * cache->dydx + shadowAt.z() * cache->dydz;
    } else {
        shadowRight.x() = cache->radius * ecc;
        shadowRight.z() = 0.0f;
        shadowRight.y() = shadowRight.x() * cache->dydx;
        shadowAt.x() = 0.0f;
        shadowAt.z() = cache->radius;
        shadowAt.y() = shadowAt.z() * cache->dydz;
    }

    cache->corner[0].x() = cache->boundCenter.x() + shadowRight.x();
    cache->corner[0].y() = cache->shadowHeight + shadowRight.y() + 0.02f;
    cache->corner[0].z() = cache->boundCenter.z() + shadowRight.z();
    cache->corner[1].x() = cache->boundCenter.x() + shadowAt.x();
    cache->corner[1].y() = cache->shadowHeight + shadowAt.y() + 0.02f;
    cache->corner[1].z() = cache->boundCenter.z() + shadowAt.z();
    cache->corner[2].x() = cache->boundCenter.x() - shadowAt.x();
    cache->corner[2].y() = cache->shadowHeight - shadowAt.y() + 0.02f;
    cache->corner[2].z() = cache->boundCenter.z() - shadowAt.z();
    cache->corner[3].x() = cache->boundCenter.x() - shadowRight.x();
    cache->corner[3].y() = cache->shadowHeight - shadowRight.y() + 0.02f;
    cache->corner[3].z() = cache->boundCenter.z() - shadowRight.z();







    return true;
}

// 0x8026DF40, size 0x5E4, line 208
void SimpleShadow::UpdateSimpleShadow(Renderable3D *castRend, Scene *scene, unsigned int visibleMask)
{
    ShadowSimpleCache *cache = castRend->GetSimpleShadowCachePtr();
    const Math::Matrix43 *mat = &castRend->GetWorldMatrix();


    if (cache->flags & k_XSHADOWSIMPLE_FIRST_ADD) {
        cache->flags &= (unsigned short)~k_XSHADOWSIMPLE_FIRST_ADD;
        cache->poly.vert[0].x() = HUGE;
        SceneCollide(castRend, scene, visibleMask);
        if (CalcCorners(cache, mat))
            AddToRenderQueue(cache, true);
    } else {


        if (!cache->castOnPtr->GetLink())
        {
            cache->castOnEnt = 0;
        }


        unsigned int ownerMoved;
        Math::Vector ownerPos;
        Math::Lerp(ownerPos, castRend->GetWorldBound().lower, castRend->GetWorldBound().upper, 0.5f);
        if (cache->flags & k_XSHADOWSIMPLE_TOLERANCE)
        {
            Math::Vector delta;
            Math::Sub(delta, cache->boundCenter, ownerPos);
            float ds2_moved = Math::Length2(delta);
            ownerMoved = (ds2_moved > cache->tol_movement * cache->tol_movement);
        } else {








            ownerMoved = (cache->boundCenter.x() != ownerPos.x() || cache->boundCenter.z() != ownerPos.z());
        }


        cache->boundCenter = ownerPos;


        if ((cache->flags & k_XSHADOWSIMPLE_TOLERANCE) && (ownerMoved || cache->castOnEnt))
        {


            NudgeIt(cache, ownerPos);
        }
        else if (cache->shadowHeight != HUGE && (ownerMoved || cache->castOnEnt))
        {



            NudgeIt(cache, ownerPos);
        }


        if (ownerMoved)
            cache->collPriority += 6;
        else if (cache->castOnEnt)
            cache->collPriority += 3;
        else
            cache->collPriority += 2;


        int added = AddToCollisionQueue(cache, castRend, mat, cache->collPriority, scene, visibleMask);
        if (!added)
        {



            if (CalcCorners(cache, &castRend->GetWorldMatrix()))
                AddToRenderQueue(cache, true);
        }
    }







}

// inlined everywhere, size 0x140 in the debug build
inline int SimpleShadow::AddToCollisionQueue(ShadowSimpleCache *cache, Renderable3D *castRend, const Math::Matrix43 *mat, int, Scene *, unsigned int)
{
    for (int i = 0; i < MAX_COLL_QUEUE; i++)
    {
        if (!sCollQueue[i].cache)
        {
            sCollQueue[i].cache = cache;
            sCollQueue[i].priority = sCollQueue[i].cache->collPriority;
            sCollQueue[i].castRend = castRend;
            return 1;
        }

        if (cache->collPriority > sCollQueue[i].cache->collPriority)
        {
            if (sCollQueue[1].cache)
            {
                if (CalcCorners(sCollQueue[1].cache, mat))
                    AddToRenderQueue(sCollQueue[1].cache, true);
            }
            for (int j = 0; j >= i; j--)
                sCollQueue[j + 1] = sCollQueue[j];
            sCollQueue[i].cache = cache;
            sCollQueue[i].priority = sCollQueue[i].cache->collPriority;
            sCollQueue[i].castRend = castRend;
            return 1;
        }
    }
    return 0;
}

// 0x8026E524, size 0x710, line 337
void SimpleShadow::SceneCollide(Renderable3D *castRend, Scene *scene, unsigned int anyVisibleMask)
{

    ShadowSimpleCache *cache = castRend->GetSimpleShadowCachePtr();


    cache->castOnPtr->Clear();
    cache->castOnEnt = 0;
    cache->collPriority = 0;
    cache->shadowHeight = -HUGE;


    float depth = castRend->shadowCastDepth;
    Math::Lerp(cache->boundCenter, castRend->GetWorldBound().lower, castRend->GetWorldBound().upper, 0.5f);
    BroadBound bound;
    bound.upper = cache->boundCenter;
    bound.upper.y() += 0.1f;
    bound.lower = cache->boundCenter;
    bound.lower.y() -= depth;
    Math::CollKDTree::LineGradient grad(bound.upper, bound.lower);
    cache->boundHalf.Assign(0.0f, 0.5f * depth, 0.0f);
    cache->rayStart.Assign(bound.upper.x(), bound.upper.y(), bound.upper.z(), 0.0f);
    cache->boundUpperY = bound.upper.y();





    const RenderableSceneRef *in = scene->renderables.GetPool();
    int insize = scene->renderables.Size();

    for (int i = 0; i < insize; i++)
    {




        unsigned int refFlags = in[i].flags;
        if (!(refFlags & RenderableSceneRef::FLAG_LINKED) || !(refFlags & anyVisibleMask) || !(refFlags & 0x300000))
            continue;



        Renderable3D *rend3D = Util::ForceCast<Renderable3D *>(in[i].rend);


        if (!bound.OverlapSphere(in[i].boundSphere))
            continue;



        if (!(rend3D->projectShadowFlags & 0x30))
            continue;



        if (!(rend3D->GetViewAttrib()->spaceFilter & 1))
            continue;



        if (refFlags & RenderableSceneRef::FLAG_COLOR_MUL)
            continue;



        if (cache == rend3D->GetSimpleShadowCachePtr())
            continue;



        const Geometry *geometry = rend3D->GetGeometry();
        if (Util::IsType<StaticGeometry>(geometry->GetTypeID()))
        {

            StaticBuilder *builder = (StaticBuilder *)geometry->GetBuilder();
            Math::CollKDTree *colltree = builder->GetCollTree();
            if (colltree->triangleCount)
            {
                if (refFlags & RenderableSceneRef::FLAG_IDENTITY)
                    Math::CollKDTree_CollideLine(*colltree, bound.upper, bound.lower, grad, *cache, rend3D);
                else
                {

                    Math::Vector xformLineStart, xformLineEnd;
                    Math::Matrix43 invMat;
                    Math::Invert(invMat, rend3D->GetWorldMatrix(), Math::HintOrthogonal);
                    Math::Mul(xformLineStart, bound.upper, invMat);
                    Math::Mul(xformLineEnd, bound.lower, invMat);
                    Math::CollKDTree::LineGradient xformGrad(xformLineStart, xformLineEnd);
                    Math::CollKDTree_CollideLine(*colltree, xformLineStart, xformLineEnd, xformGrad, *cache, rend3D);
                }
            }
        }
        if (cache->castOnPtr->GetLink() == rend3D)
        {
            if (refFlags & RenderableSceneRef::FLAG_IDENTITY)
                cache->castOnEnt = 0;
            else
                cache->castOnEnt = 1;
        }







    }
}

// 0x8026FAD4, size 0x2F8, line 453
void SimpleShadow::NudgeIt(ShadowSimpleCache *cache, Math::Vector ownerPos)
{

    Math::Vector *vert; Math::Vector xformvert[3]; Math::Vector xformnorm;
    Renderable3D *castOnRend = cache->castOnPtr->GetLink();
    if (castOnRend)
    {
        Math::Mul(xformvert[0], cache->poly.vert[0], castOnRend->GetWorldMatrix());
        Math::Mul(xformvert[1], cache->poly.vert[1], castOnRend->GetWorldMatrix());
        Math::Mul(xformvert[2], cache->poly.vert[2], castOnRend->GetWorldMatrix());
        Math::Mul(xformnorm, cache->poly.norm, castOnRend->GetWorldMatrix().As33());
        xformnorm.SafeNormalize(Math::Vector::Zero(), 0.0001f);

        if (Math::abs(xformnorm.y()) > EPSILON)
        {
            cache->dydx = -xformnorm.x() / xformnorm.y();
            cache->dydz = -xformnorm.z() / xformnorm.y();
        }
        else
        {
            float poo = (xformnorm.y() > 0.0f) ? EPSILON : -EPSILON;
            cache->dydx = -xformnorm.x() / poo;
            cache->dydz = -xformnorm.z() / poo;
        }
        vert = &xformvert[0];
    } else {
        vert = &cache->poly.vert[0];

        if (vert->x() == HUGE)
            return;
    }


    float nx, nz, pdot;
    for (int i = 0; i < 3; i++) {
        Math::Vector *v0, *v1;
        v0 = &vert[i];
        v1 = &vert[i == 2 ? 0 : i + 1];
        nx = v0->z() - v1->z();
        nz = v1->x() - v0->x();
        pdot = nx * (ownerPos.x() - v0->x()) + nz * (ownerPos.z() - v0->z());

        if (pdot > EPSILON)
        {

            cache->collPriority += 20;
            break;
        }
    }


    cache->shadowHeight = cache->dydx * (ownerPos.x() - vert->x()) + vert->y() + cache->dydz * (ownerPos.z() - vert->z());




}

// inlined everywhere, size 0x28 in the debug build
void SimpleShadow::AddToRenderQueue(ShadowSimpleCache *cache, bool)
{
    if (nextDrawIdx < MAX_DRAW_QUEUE)
        sDrawQueue[nextDrawIdx++] = cache;
}

// inlined everywhere, size 0xC8 in the debug build
void SimpleShadow::FlushQueue(Scene *scene, unsigned int visibleMask)
{
    for (int i = 0; i < MAX_COLL_QUEUE; i++)
    {
        if (sCollQueue[i].cache)
        {
            const Math::Matrix43 *mat = &sCollQueue[i].castRend->GetWorldMatrix();
            SceneCollide(sCollQueue[i].castRend, scene, visibleMask);
            if (CalcCorners(sCollQueue[i].cache, mat))
                AddToRenderQueue(sCollQueue[i].cache, true);
        }
        sCollQueue[i].cache = 0;
    }
}

// 0x8026FDCC, size 0x448, line 538
void SimpleShadow::Draw(Viewport *viewp, _GXTexObj *)
{
    if (nextDrawIdx <= 0)
        return;

    RenderState::SetStateImmediate(NULL, RS_SCISSOR, 0);

    GXSetNumChans(0);
    GXSetNumTexGens(1);

    GXSetTevSwapModeTable(GX_TEV_SWAP0, GX_CH_RED, GX_CH_GREEN, GX_CH_BLUE, GX_CH_RED);
    GXSetTevSwapMode(GX_TEVSTAGE0, GX_TEV_SWAP0, GX_TEV_SWAP0);

    GXSetNumTevStages(1);
    GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD0, GX_TEXMAP0, GX_COLOR_NULL);
    GXSetTevColorIn(GX_TEVSTAGE0, GX_CC_ZERO, GX_CC_ZERO, GX_CC_ZERO, GX_CC_KONST);
    GXSetTevColorOp(GX_TEVSTAGE0, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, 1, GX_TEVPREV);
    GXSetTevAlphaIn(GX_TEVSTAGE0, GX_CA_ZERO, GX_CA_TEXA, GX_CA_KONST, GX_CA_ZERO);
    GXSetTevAlphaOp(GX_TEVSTAGE0, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, 1, GX_TEVPREV);


    GXClearVtxDesc();
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, GX_POS_XYZ, GX_F32, 0);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, GX_TEX_ST, GX_F32, 0);
    GXSetVtxDesc(GX_VA_POS, GX_DIRECT);
    GXSetVtxDesc(GX_VA_TEX0, GX_INDEX8);
    GXSetArray(GX_VA_TEX0, gFloatTex, 2 * sizeof(float));

    GXColor shadowColor;
    shadowColor.r = 0;
    shadowColor.g = 0;
    shadowColor.b = 0;
    shadowColor.a = 96;
    GXSetTevKColor(GX_KCOLOR0, shadowColor);
    GXSetTevKColorSel(GX_TEVSTAGE0, GX_TEV_KCSEL_K0);
    GXSetTevKAlphaSel(GX_TEVSTAGE0, GX_TEV_KASEL_K0_A);

    const Math::Matrix43 *invCamMat = &Display::GetViewport()->GetInverseCameraMat();
    GXLoadPosMtxImm((float (*)[4])invCamMat, GX_PNMTX0);

    GXInvalidateTexAll();
    Texture *texture = ((World::TextureResourceEntity *)sDrawQueue[0]->textureHandle->GetEntity())->GetTexture();
    GXLoadTexObj((_GXTexObj *)texture->GetHandle(), GX_TEXMAP0);

    GXBegin(GX_QUADS, GX_VTXFMT0, nextDrawIdx * 4);
    for (int i = 0; i < nextDrawIdx; i++)
    {
        GXPosition3f32(sDrawQueue[i]->corner[2].x(), sDrawQueue[i]->corner[2].y(), sDrawQueue[i]->corner[2].z());
        GXTexCoord1x8(0);
        GXPosition3f32(sDrawQueue[i]->corner[3].x(), sDrawQueue[i]->corner[3].y(), sDrawQueue[i]->corner[3].z());
        GXTexCoord1x8(1);
        GXPosition3f32(sDrawQueue[i]->corner[1].x(), sDrawQueue[i]->corner[1].y(), sDrawQueue[i]->corner[1].z());
        GXTexCoord1x8(2);
        GXPosition3f32(sDrawQueue[i]->corner[0].x(), sDrawQueue[i]->corner[0].y(), sDrawQueue[i]->corner[0].z());
        GXTexCoord1x8(3);
    }
    GXEnd();

}

}
