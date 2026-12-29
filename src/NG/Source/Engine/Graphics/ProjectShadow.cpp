// ProjectShadow.cpp: written by hand, 18 of 18 functions match the original (REV0).

// Shadows that single objects throw on the scenery: every caster is drawn from the light's point of view into one tile
// of a small texture, the triangles below it are drawn again with this texture on top.
template World::ImmediateContext<Sext::VertexUV>::~ImmediateContext(); // (known to be empty before the first use)
namespace Math
{
const Matrix43IdentityType _matIdentity;
}

// caches that are filled again in one frame although nothing has changed
unsigned int g_shadowCachesPerFrame = 3;

// number of samples of the blur filter
#define NUM_BLUR_SAMPLES 13



namespace
{
// triangles that are flatter than this do not receive a shadow
#define SHADOW_EPSILON 1e-5f



// line 110, expanded wherever it is used
inline bool StaticReceiverRayCaster::LeafWorldTri(float &minDist, const Math::Vector &v0, const Math::Vector &v1, const Math::Vector &v2)
{
    static const float minNormalY = 0.08716f; // cos(85 degrees)
    static const float minNormalLengthSqr = 1e-12f;
    Math::Vector side1, side2, normal;
    side1 = v1 - v0;
    side2 = v2 - v0;
    Math::Cross(normal, side1, side2);
    float lengthSqr = normal.LengthSqr();
    if (lengthSqr < minNormalLengthSqr)
        return false;
    normal *= Math::rsqrt(lengthSqr);
    if (normal.y() < minNormalY && normal.y() > -minNormalY)
        return false;

    // height of the plane below the caster
    float dydx = -normal.x() / normal.y();
    float dydz = -normal.z() / normal.y();
    float dist = v0.y() + (dydx * (capsuleStart.x() - v0.x()) + dydz * (capsuleStart.z() - v0.z()));

    // the three edges seen from above
    float x0, z0, edge0, x1, z1, x2, z2, edge1, edge2;
    if (normal.y() < 0.0f)
    {
        x0 = v1.z() - v0.z(); z0 = v0.x() - v1.x(); edge0 = x0 * (capsuleStart.x() - v0.x()) + z0 * (capsuleStart.z() - v0.z());
        x1 = v2.z() - v1.z(); z1 = v1.x() - v2.x(); edge1 = x1 * (capsuleStart.x() - v1.x()) + z1 * (capsuleStart.z() - v1.z());
        x2 = v0.z() - v2.z(); z2 = v2.x() - v0.x(); edge2 = x2 * (capsuleStart.x() - v2.x()) + z2 * (capsuleStart.z() - v2.z());
    }
    else
    {
        x0 = v0.z() - v1.z(); z0 = v1.x() - v0.x(); edge0 = x0 * (capsuleStart.x() - v0.x()) + z0 * (capsuleStart.z() - v0.z());
        x1 = v1.z() - v2.z(); z1 = v2.x() - v1.x(); edge1 = x1 * (capsuleStart.x() - v1.x()) + z1 * (capsuleStart.z() - v1.z());
        x2 = v2.z() - v0.z(); z2 = v0.x() - v2.x(); edge2 = x2 * (capsuleStart.x() - v2.x()) + z2 * (capsuleStart.z() - v2.z());
    }

    // center and the four corners
    if (edge0 <= SHADOW_EPSILON && edge1 <= SHADOW_EPSILON && edge2 <= SHADOW_EPSILON && dist > bound.upper.y())
    {
        hitFlags |= 1;
        minDist = Math::min(minDist, dist);
    }
    if (edge0 + x0 * boundHalf.x() + z0 * boundHalf.z() <= SHADOW_EPSILON && edge1 + x1 * boundHalf.x() + z1 * boundHalf.z() <= SHADOW_EPSILON
        && edge2 + x2 * boundHalf.x() + z2 * boundHalf.z() <= SHADOW_EPSILON && dist + dydx * boundHalf.x() + dydz * boundHalf.z() > bound.upper.y())
        hitFlags |= 2;
    if (edge0 - x0 * boundHalf.x() + z0 * boundHalf.z() <= SHADOW_EPSILON && edge1 - x1 * boundHalf.x() + z1 * boundHalf.z() <= SHADOW_EPSILON
        && edge2 - x2 * boundHalf.x() + z2 * boundHalf.z() <= SHADOW_EPSILON && dist - dydx * boundHalf.x() + dydz * boundHalf.z() > bound.upper.y())
        hitFlags |= 4;
    if (edge0 + x0 * boundHalf.x() - z0 * boundHalf.z() <= SHADOW_EPSILON && edge1 + x1 * boundHalf.x() - z1 * boundHalf.z() <= SHADOW_EPSILON
        && edge2 + x2 * boundHalf.x() - z2 * boundHalf.z() <= SHADOW_EPSILON && dist + dydx * boundHalf.x() - dydz * boundHalf.z() > bound.upper.y())
        hitFlags |= 8;
    if (edge0 - x0 * boundHalf.x() - z0 * boundHalf.z() <= SHADOW_EPSILON && edge1 - x1 * boundHalf.x() - z1 * boundHalf.z() <= SHADOW_EPSILON
        && edge2 - x2 * boundHalf.x() - z2 * boundHalf.z() <= SHADOW_EPSILON && dist - dydx * boundHalf.x() - dydz * boundHalf.z() > bound.upper.y())
        hitFlags |= 16;

    return true;
}

// 0x8025D8FC, size 0x638, line 197
inline bool StaticReceiverRayCaster::LeafCapsule(Math::CollKDTree::Triangle *tri, Graphics::Renderable3D *data)
{

    while (true)
    {

        Math::Vector v0(tri->v0[0]);
        Math::Vector v1(tri->v0[tri->v1]);
        Math::Vector v2(tri->v0[tri->v2]);
        Math::Mul(v0, v0, data->GetWorldMatrix());
        Math::Mul(v1, v1, data->GetWorldMatrix());
        Math::Mul(v2, v2, data->GetWorldMatrix());


        LeafWorldTri(minPolyDist, v0, v1, v2);
        if (!(tri->flags & 1))
            break;
        if (hitFlags == 31)
            break;
        tri++;
    }

    return true;
}
struct CasterSortCmp
{
    int operator()(const void *a, const void *b) const
    {
        if (((const CasterSort *)a)->largeCaster && !((const CasterSort *)b)->largeCaster)
            return -1;
        if (!((const CasterSort *)a)->largeCaster && ((const CasterSort *)b)->largeCaster)
            return 1;
        if (((const CasterSort *)a)->distanceSqr.i < ((const CasterSort *)b)->distanceSqr.i)
            return -1;
        if (((const CasterSort *)a)->distanceSqr.i > ((const CasterSort *)b)->distanceSqr.i)
            return 1;
        if (((const CasterSort *)a)->projectShadowCachePtr < ((const CasterSort *)b)->projectShadowCachePtr)
            return -1;
        return ((const CasterSort *)a)->projectShadowCachePtr > ((const CasterSort *)b)->projectShadowCachePtr;
    }
};
struct CasterPixelSortCmp
{
    int operator()(const void *a, const void *b) const
    {
        if (((const CasterSort *)a)->largeCaster && !((const CasterSort *)b)->largeCaster)
            return -1;
        if (!((const CasterSort *)a)->largeCaster && ((const CasterSort *)b)->largeCaster)
            return 1;
        if (((const CasterSort *)a)->maxTexturePixels > ((const CasterSort *)b)->maxTexturePixels)
            return -1;
        if (((const CasterSort *)a)->maxTexturePixels < ((const CasterSort *)b)->maxTexturePixels)
            return 1;
        if (((const CasterSort *)a)->projectShadowCachePtr < ((const CasterSort *)b)->projectShadowCachePtr)
            return -1;
        return ((const CasterSort *)a)->projectShadowCachePtr > ((const CasterSort *)b)->projectShadowCachePtr;
    }
};
}

namespace Graphics
{


// inlined everywhere, size 0x48
inline void ProjectShadowSpace::Create(Scene *newScene, ProjectShadowView *newParent)
{
    Space::Create(newScene);
    parent = newParent;
    spaceFilter = 1 << 1;
}

// inlined everywhere, size 0x20
inline void ProjectShadowSpace::Destroy()
{
    Space::Destroy();
}


// 0x80256DB4, size 0x166C, line 251
void ProjectShadowSpace::GetBatches(Viewport *, Util::PoolArray<RenderEntry> &renderEntries, Util::PoolArray<Renderable *> &dynamics,
    RenderableSceneRef *in, int insize, unsigned short, unsigned int flagClearMask)

{


    if (insize <= 0)
        return;





    ProjectShadowView *psview = (ProjectShadowView *)parent;
    unsigned int anyVisibleMask = 0;
    unsigned int visibleMasks[ProjectShadowView::MAX_CASTER_VIEWPORTS];
    const FrustumPlanes *frustums[ProjectShadowView::MAX_CASTER_VIEWPORTS];
    Math::Vector positions[ProjectShadowView::MAX_CASTER_VIEWPORTS];
    bool lodEnabled[ProjectShadowView::MAX_CASTER_VIEWPORTS];
    unsigned int casterViewportCount = psview->casterViewportCount;
    unsigned int visCount = 0;
    for (unsigned int cvp = 0; cvp < casterViewportCount; cvp++)    {
        if (psview->casterViewportList[cvp]->GetRendering())    {
            visibleMasks[visCount] = psview->casterViewportList[cvp]->GetVisibleMask();
            anyVisibleMask |= visibleMasks[visCount];
            frustums[visCount] = &psview->casterViewportList[cvp]->GetFrustumPlanes();
            positions[visCount] = psview->casterViewportList[cvp]->cameraMat.GetPos();
            lodEnabled[visCount] = psview->casterViewportList[cvp]->GetLodEnabled();
            visCount++;
        }
    }

    const int maxCasters = insize;
    CasterSort *casters = NewArray<CasterSort>(Memory::ThreadStack, eMemMgrTag_Graphics, insize);
    unsigned int casterCount = 0;
    unsigned int cacheCount = 0;
    ProjectShadowView::CacheSort cacheList[ProjectShadowView::NUM_SHADOW_CACHES];

    psview->mySimpleShadows.ResetRenderQueue();

    // the casters that a viewport can see
    for (int i = 0; i < insize; i++)    {







        unsigned int refFlags = in[i].flags;
        if (!(refFlags & Viewport::VISIBILITY_MASK_SHADOW) || !(refFlags & anyVisibleMask) || !(refFlags & 0x300000))    {


            in[i].flags = refFlags & flagClearMask;
            continue;
        }



        Renderable3D *rend3D = Util::ForceCast<Renderable3D *>(in[i].rend);
        float castDepth = rend3D->shadowCastDepth;
        float halfCastDepth = 0.5f * castDepth;





        // box around the object and its shadow
        Math::Vector boxCenter, boxHalf;
        boxCenter.x() = in[i].boundSphere.x();
        boxCenter.y() = in[i].boundSphere.y() - 0.5f * in[i].boundSphere.w() - halfCastDepth;
        boxCenter.z() = in[i].boundSphere.z();
        boxHalf.x() = in[i].boundSphere.w();
        boxHalf.y() = 0.5f * in[i].boundSphere.w() + halfCastDepth;
        boxHalf.z() = in[i].boundSphere.w();



        unsigned int curMask = 1;
        unsigned int visibleMaskBits = 0;
        float minDist = 1e38f;
        for (unsigned int vvp = 0; vvp < visCount; vvp++)    {
            if ((refFlags & visibleMasks[vvp]) && !frustums[vvp]->CullAABB(boxCenter, boxHalf))    {

                float alphaFade = 1.0f;
                if (lodEnabled[vvp])
                    frustums[vvp]->CalcFade(in[i].boundSphere, in[i].lodData, alphaFade);

                if (alphaFade >= 1.0f)    {

                    float testDist = boxCenter.DistanceToSqr(positions[vvp]);

                    if (testDist < minDist) minDist = testDist;
                    visibleMaskBits |= curMask;
                }
            }
            curMask <<= 1; }
        if (!visibleMaskBits)    {
            in[i].flags = refFlags & flagClearMask;
            continue;
        }


        if (!(rend3D->projectShadowFlags & 0xF))    {
            in[i].flags = refFlags & flagClearMask;
            continue;
        }


        if (rend3D->projectShadowFlags & 0x800)    {
            in[i].flags = refFlags & flagClearMask;
            Renderable3D *rend = (Renderable3D *)in[i].rend;


            psview->FillCacheSimple(rend);
            continue;
        }



        casters[casterCount].largeCaster = (rend3D->projectShadowFlags & 0x80) != 0;
        casters[casterCount].distanceSqr.f = minDist;
        casters[casterCount].rendIndex = i;
        casters[casterCount].projectShadowCachePtr = rend3D->projectShadowCachePtr;
        casters[casterCount].cacheIdx = *casters[casterCount].projectShadowCachePtr;
        casters[casterCount].maxTexturePixels = rend3D->shadowMaxBlur;
        *casters[casterCount].projectShadowCachePtr = 0xFFFFFFFF;
        if (rend3D->projectShadowFlags & 0x1000)
            casters[casterCount].simpleIfNeeded = true;
        else
            casters[casterCount].simpleIfNeeded = false;
        casterCount++;
    }


    if (casterCount)    {


        for (unsigned int i = 0; i < ProjectShadowView::NUM_SHADOW_CACHES; i++)
            psview->caches[i].inUse = 0;


        // objects with the same cache: all get the distance of the nearest
        for (unsigned int i = 0; i < casterCount; i++)
            *casters[i].projectShadowCachePtr = Math::min(*casters[i].projectShadowCachePtr, casters[i].distanceSqr.i);

        for (unsigned int i = 0; i < casterCount; i++)
            casters[i].distanceSqr.i = *casters[i].projectShadowCachePtr;




        Util::QuickSort(casters, casterCount, sizeof(CasterSort), CasterSortCmp());


        // the first ones get a texture
        unsigned int bucketUsed = 0;
        unsigned int casterUsed = 0;
        unsigned int castidx;
        for (castidx = 0; castidx < casterCount; castidx++)    {
            if (castidx == 0 || casters[castidx].projectShadowCachePtr != casters[castidx - 1].projectShadowCachePtr)    {
                if (bucketUsed >= psview->bucketCount)
                    break;
                bucketUsed++;
            }
            casterUsed++;
        }
        // the others a simple shadow
        for (; castidx < casterCount; castidx++)    {
            if (casters[castidx].simpleIfNeeded)    {

                Renderable3D *rend = (Renderable3D *)in[casters[castidx].rendIndex].rend;


                psview->FillCacheSimple(rend);


                if (casters[castidx].cacheIdx < ProjectShadowView::NUM_SHADOW_CACHES && psview->caches[casters[castidx].cacheIdx].projectShadowCachePtr == casters[castidx].projectShadowCachePtr)    {



                    ShadowSimpleCache *simpleCache = ((Renderable3D *)in[casters[castidx].rendIndex].rend)->GetSimpleShadowCachePtr();
                    simpleCache->collPriority += 25;
                }



            }

            in[casters[castidx].rendIndex].flags &= flagClearMask;

        }


        // large textures first
        Util::QuickSort(casters, casterUsed, sizeof(CasterSort), CasterPixelSortCmp());


        bucketUsed = 0;

        ProjectShadowView::Bucket *curBucket = psview->bucketList;

        for (castidx = 0; castidx < casterUsed; castidx++)    {
            if (castidx == 0 || casters[castidx].projectShadowCachePtr != casters[castidx - 1].projectShadowCachePtr)    {
                if (bucketUsed >= psview->bucketCount)
                    break;
                curBucket = &psview->bucketList[bucketUsed];
                curBucket->casterBound.lower.Assign(1e38f, 1e38f, 1e38f);
                curBucket->casterBound.upper.Assign(-1e38f, -1e38f, -1e38f);
                curBucket->tempCasterIndex = castidx;
                curBucket->tempCasterCount = 0;
                curBucket->tempRendIndex = casters[castidx].rendIndex;
                bucketUsed++;
            }
            Renderable3D *rend = (Renderable3D *)in[casters[castidx].rendIndex].rend;
            curBucket->shadowCastDepth = rend->shadowCastDepth;
            curBucket->shadowCastStartDepth = rend->shadowCastStartDepth;
            Math::Min(curBucket->casterBound.lower, curBucket->casterBound.lower, rend->GetWorldBound().lower);
            Math::Max(curBucket->casterBound.upper, curBucket->casterBound.upper, rend->GetWorldBound().upper);
            rend->projectShadowCast = curBucket;
            curBucket->tempCasterCount++;
            Math::Vector4 shadowColor = rend->shadowColor;
            curBucket->receiveColor = shadowColor - Math::Vector4(1.0f, 1.0f, 1.0f, 0.0f);
            curBucket->casterFlags = rend->projectShadowFlags;
            curBucket->minPixels = rend->shadowMinBlur;
            curBucket->maxPixels = rend->shadowMaxBlur;

        }

        // caches of the last frame
        for (unsigned int bucketidx = 0; bucketidx < bucketUsed; bucketidx++)    {
            curBucket = &psview->bucketList[bucketidx];
            curBucket->cacheIndex = 0xFFFFFFFF;
            unsigned int casterFirst = curBucket->tempCasterIndex;
            for (unsigned int casteridx = 0; casteridx < curBucket->tempCasterCount; casteridx++)    {
                CasterSort *curCaster = &casters[casterFirst + casteridx];
                if (curCaster->cacheIdx < ProjectShadowView::NUM_SHADOW_CACHES && psview->caches[curCaster->cacheIdx].projectShadowCachePtr == curCaster->projectShadowCachePtr && !psview->caches[curCaster->cacheIdx].inUse)    {




                    curBucket->cacheIndex = curCaster->cacheIdx;
                    psview->caches[curCaster->cacheIdx].inUse = 1;
                    psview->caches[curCaster->cacheIdx].bucketIndex = bucketidx;





                    break;
                }
            }
        }

        // free ones for the rest
        unsigned int freeCacheSearch = 0;
        for (unsigned int bucketidx = 0; bucketidx < bucketUsed; bucketidx++)    {
            curBucket = &psview->bucketList[bucketidx];
            if (curBucket->cacheIndex == 0xFFFFFFFF)    {

                while (freeCacheSearch < ProjectShadowView::NUM_SHADOW_CACHES && psview->caches[freeCacheSearch].inUse)
                    freeCacheSearch++;


                if (freeCacheSearch < ProjectShadowView::NUM_SHADOW_CACHES)    {


                    curBucket->cacheIndex = freeCacheSearch;
                    psview->caches[freeCacheSearch].inUse = 1;
                    psview->caches[freeCacheSearch].bucketIndex = bucketidx;
                    psview->caches[freeCacheSearch].dirtyPriority = 10000;
                    psview->caches[freeCacheSearch].entCount = 0;
                    psview->caches[freeCacheSearch].polyCount = 0;
                    freeCacheSearch++;
                }
            }





        }


        for (unsigned int bucketidx = 0; bucketidx < bucketUsed; bucketidx++)    {
            curBucket = &psview->bucketList[bucketidx];
            unsigned int cacheIndex = curBucket->cacheIndex;
            if (cacheIndex < ProjectShadowView::NUM_SHADOW_CACHES)    {
                psview->caches[cacheIndex].projectShadowCachePtr = casters[curBucket->tempCasterIndex].projectShadowCachePtr;
                *psview->caches[cacheIndex].projectShadowCachePtr = cacheIndex;
            }
        }




        // light has changed
        for (unsigned int castidx = 0; castidx < casterUsed; castidx++)    {
            if (casters[castidx].cacheIdx < ProjectShadowView::NUM_SHADOW_CACHES)    {

                if (((Renderable3D *)in[casters[castidx].rendIndex].rend)->GetLightMask() & 2)
                    psview->caches[casters[castidx].cacheIdx].dirtyPriority = 10000; } }




        cacheCount = bucketUsed;
        for (unsigned int bucketidx = 0; bucketidx < bucketUsed; bucketidx++)    {

            if (psview->bucketList[bucketidx].cacheIndex < ProjectShadowView::NUM_SHADOW_CACHES)    {




                curBucket = &psview->bucketList[bucketidx];
                ProjectShadowView::ShadowCache *curCache = &psview->caches[curBucket->cacheIndex];
                float scaleX, scaleY, scaleZ, translateX, translateY, translateZ;
                Math::Vector pos;
                cacheList[bucketidx].cache = curCache;


                float castStartHeight;
                Math::Lerp(castStartHeight, curBucket->casterBound.lower.y(), curBucket->casterBound.upper.y(), curBucket->shadowCastStartDepth);
                curCache->blurScale = Math::clamp(0.0f, 1.0f - (castStartHeight - curCache->polyRayDepth[0]) / curBucket->shadowCastDepth, 1.0f);
                float XRange = curBucket->castRange.z() - curBucket->castRange.x();
                float YRange = curBucket->castRange.w() - curBucket->castRange.y();


                float rangePixelsF = Math::clamp(curBucket->minPixels,
                    (unsigned int)(psview->renderTargetSize * (curCache->blurScale * fabsf(XRange))), curBucket->maxPixels);
                curCache->blurScale = Math::clamp(0.0f, rangePixelsF / psview->renderTargetSize / fabsf(XRange), 1.0f);


                float XPos = curBucket->castRange.x() + 0.5f * (XRange * (1.0f - curCache->blurScale));
                float YPos = curBucket->castRange.y() + 0.5f * (YRange * (1.0f - curCache->blurScale));
                float ZPos = curBucket->castRange.z() - 0.5f * (XRange * (1.0f - curCache->blurScale));
                float WPos = curBucket->castRange.w() - 0.5f * (YRange * (1.0f - curCache->blurScale));





                // some pixels more on each side
                float addX = 6.0f / rangePixelsF * (curBucket->casterBound.upper.x() - curBucket->casterBound.lower.x());
                float addY = 0.0078125f * (curBucket->casterBound.upper.y() - curBucket->casterBound.lower.y());
                float addZ = 6.0f / rangePixelsF * (curBucket->casterBound.upper.z() - curBucket->casterBound.lower.z());





                curBucket->casterBound.upper.x() += addX;
                curBucket->casterBound.upper.y() += addY;
                curBucket->casterBound.upper.z() += addZ;
                curBucket->casterBound.lower.x() -= addX;
                curBucket->casterBound.lower.y() -= addY;
                curBucket->casterBound.lower.z() -= addZ;

                curCache->casterBound = curBucket->casterBound;
                Math::Lerp(pos.x(), curCache->casterBound.lower.x(), curCache->casterBound.upper.x(), 0.5f);
                Math::Lerp(pos.y(), curCache->casterBound.lower.y(), curCache->casterBound.upper.y(), curBucket->shadowCastStartDepth);
                Math::Lerp(pos.z(), curCache->casterBound.lower.z(), curCache->casterBound.upper.z(), 0.5f);
                curCache->bound.lower.Assign(curCache->casterBound.lower.x(), curCache->casterBound.lower.y() - curBucket->shadowCastDepth, curCache->casterBound.lower.z());


                curCache->bound.upper.Assign(curCache->casterBound.upper.x(), pos.y(), curCache->casterBound.upper.z());

                // (the full size stands in boundHalf for a moment)
                Math::Sub(curCache->boundHalf, curCache->bound.upper, curCache->bound.lower);
                Math::Mul(curCache->boundQuarter, curCache->boundHalf, 0.25f);
                Math::Mul(curCache->boundHalf, curCache->boundHalf, 0.5f);
                Math::Lerp(curCache->boundCenter, curCache->bound.lower, curCache->bound.upper, 0.5f);
                curCache->capsuleStart.Assign(pos.x(), pos.y(), pos.z(), pos.DistanceTo(curCache->bound.upper));



                curCache->capsuleEnd.Assign(pos.x(), curCache->casterBound.lower.y() - curBucket->shadowCastDepth, pos.z());



                // position in the texture
                scaleX = XRange * curCache->blurScale / (curCache->casterBound.upper.x() - curCache->casterBound.lower.x());
                scaleY = 1.0f / (curCache->casterBound.upper.y() - curCache->casterBound.lower.y());
                scaleZ = YRange * curCache->blurScale / (curCache->casterBound.upper.z() - curCache->casterBound.lower.z());

                translateX = curCache->casterBound.lower.x();
                translateY = curCache->casterBound.lower.y();
                translateZ = curCache->casterBound.lower.z();






                curBucket->castMatrix.Assign(scaleX, 0.0f, 0.0f, 0.0f, 0.0f, scaleY, 0.0f, scaleZ, 0.0f, XPos - translateX * scaleX, YPos - translateZ * scaleZ, -(translateY * scaleY));











            }

        }



        for (unsigned int caster = 0; caster < casterUsed; caster++)    {

            RenderableSceneRef *cur = &in[casters[caster].rendIndex];
            unsigned int refFlags = cur->flags;


            if (cur->CheckDynamic(refFlags))    {
                cur->rend->GetGeometry()->GetBuilder()->AsyncBuild(cur->rend, cur->rend->GetGeometry());
                dynamics.PushBack(cur->rend);
            }


            cur->flags = refFlags & flagClearMask;


            Renderable3D *rend3D = (Renderable3D *)cur->rend; const Geometry *geometry = rend3D->GetGeometry();

            const Effect *effect = geometry->GetEffect();
            unsigned char shaderHandle = effect->GetStandardTechniqueHandle(Effect::TechniqueShadowCast);
            const Effect::ShaderRef *shaderRef = effect->GetShaderRef(shaderHandle);


            PerfAnalyzer::AddViewTriangles(rend3D->GetGeometry()->GetTriangleCount(0), rend3D->GetGeometry()->GetPerfVertCount(0));
            PerfAnalyzer::AddPassTriangles(rend3D->GetGeometry()->GetTriangleCount(0), rend3D->GetGeometry()->GetPerfVertCount(0));


            renderEntries.PushBack();
            RenderEntry &entry = renderEntries.Back();
            entry.bucketKey = ((unsigned long long)(shaderRef->shaderRefKey & 0xFFFFFF00) << 32) | (unsigned int)geometry;
            entry.rend = rend3D;
            entry.renderRefKey = shaderRef->shaderRefKey;
            entry.alphaFade = 1.0f;
            entry.vertLOD = 0;
        }


        std::sort(cacheList, cacheList + cacheCount);


        // only some caches are filled again in each frame
        unsigned int numCache, moreCache = g_shadowCachesPerFrame;
        for (numCache = 0; numCache < cacheCount && cacheList[numCache].cache->dirtyPriority >= 10000; numCache++)    {

        }

        while (numCache < cacheCount && moreCache)    {
            numCache++;
            moreCache--;
        }

        for (; cacheCount > numCache; cacheCount--)
            cacheList[cacheCount - 1].cache->dirtyPriority++;


        psview->FillCache(cacheList, cacheCount);


        for (unsigned int bucketidx = 0; bucketidx < bucketUsed; bucketidx++)    {
            if (psview->bucketList[bucketidx].cacheIndex < ProjectShadowView::NUM_SHADOW_CACHES)    {
                curBucket = &psview->bucketList[bucketidx];
                ProjectShadowView::ShadowCache *curCache = &psview->caches[curBucket->cacheIndex];

                float maxCastDepth = curCache->polyRayDepth[0];

                if (maxCastDepth < curCache->bound.lower.y()) maxCastDepth = curCache->bound.lower.y();


                if (maxCastDepth > curCache->casterBound.lower.y() - 1.0f) maxCastDepth = curCache->casterBound.lower.y() - 1.0f;



                float URange = curBucket->receiveRangeBase.z() - curBucket->receiveRangeBase.x();
                float VRange = curBucket->receiveRangeBase.w() - curBucket->receiveRangeBase.y();
                float UPos = curBucket->receiveRangeBase.x() + 0.5f * (URange * (1.0f - curCache->blurScale));
                float VPos = curBucket->receiveRangeBase.y() + 0.5f * (VRange * (1.0f - curCache->blurScale));
                curBucket->receiveRange.x() = curBucket->receiveRangeBase.x() + 0.5f * (URange * (1.0f - curCache->blurScale));
                curBucket->receiveRange.y() = curBucket->receiveRangeBase.y() + 0.5f * (VRange * (1.0f - curCache->blurScale));
                curBucket->receiveRange.z() = curBucket->receiveRangeBase.z() - 0.5f * (URange * (1.0f - curCache->blurScale));
                curBucket->receiveRange.w() = curBucket->receiveRangeBase.w() - 0.5f * (VRange * (1.0f - curCache->blurScale));


                float scaleX, scaleY, scaleZ, translateX, translateY, translateZ;
                scaleX = (curBucket->receiveRange.z() - curBucket->receiveRange.x()) / (curCache->bound.upper.x() - curCache->bound.lower.x());
                scaleY = 1.0f / (curCache->bound.upper.y() - maxCastDepth);
                scaleZ = (curBucket->receiveRange.w() - curBucket->receiveRange.y()) / (curCache->bound.upper.z() - curCache->bound.lower.z());

                translateX = curCache->bound.lower.x();
                translateY = maxCastDepth;
                translateZ = curCache->bound.lower.z();






                curBucket->receiveMatrix.Assign(scaleX, 0.0f, 0.0f, 0.0f, 0.0f, scaleY, 0.0f, scaleZ, 0.0f, curBucket->receiveRange.x() - translateX * scaleX, curBucket->receiveRange.y() - translateZ * scaleZ, -(translateY * scaleY));







                curCache->clippedBound.upper = curCache->bound.upper;
                curCache->clippedBound.lower.Assign(curCache->bound.lower.x(), maxCastDepth, curCache->bound.lower.z());
            }
        }
    }











    DeleteArray(Memory::ThreadStack, casters, maxCasters);

    psview->FlushQueueSimple();
}

// 0x802595F0, size 0x3F8, line 789
ProjectShadowView::ProjectShadowView() : View(0x8426C000), myViewport(Viewport::VIEWPORT_PROJECTSHADOW)
{

}

// 0x80259A9C, size 0x40, line 793
ProjectShadowView::~ProjectShadowView()
{
}

// 0x80259ADC, size 0x2D4, line 796
void ProjectShadowView::Create(Scene *scene, int size, Bucket *buckets, unsigned int numBuckets)
{


    g_current = this;

    renderTargetSize = size;
    bucketList = buckets;
    bucketCount = numBuckets;
    hackRenderOrder = 0;
    parentScene = scene;
    View::Create();
    mySpace.Create(scene, this);
    myViewport.Create();
    mySpace.SetRenderTarget(&myRenderTarget);
    AddSpace(&mySpace);
    AddViewport(&myViewport);

    mySimpleShadows.Create();


    for (int i = 0; i < sizeof(caches) / sizeof(caches[0]); i++)    {
        caches[i].inUse = 0;
        caches[i].projectShadowCachePtr = NULL;
        caches[i].entCount = 0;
        for (int j = 0; j < sizeof(caches[i].receiverLink) / sizeof(caches[i].receiverLink[0]); j++)
            caches[i].receiverLink[j].rend = NULL;

    }



    Math::Matrix43 tempMat(1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f);



    myViewport.SetOrthoProjection(1.0f, 1.0f, 0.0f, 1.0f);
    myViewport.SetCameraMatrix(tempMat);
}

// 0x80259F4C, size 0x94, line 835
void ProjectShadowView::Destroy()
{
    RemoveViewport(&myViewport);
    RemoveSpace(&mySpace);




    myRenderTarget.Destroy();

}

// 0x80259FE0, size 0x44, line 847
void ProjectShadowView::AddCasterViewport(Viewport *viewport)
{

    for (unsigned int i = 0; i < casterViewportCount; i++)
        if (casterViewportList[i] == viewport)
            return;

    NGASSERT(casterViewportCount < MAX_CASTER_VIEWPORTS);
    casterViewportList[casterViewportCount] = viewport;
    casterViewportCount++;
}

// 0x8025A024, size 0x4F0, line 872
void ProjectShadowView::Start(Scene &, RenderTarget *newTarget)
{
    target = newTarget;
    target->Start();


    RenderState::InvalidateCache(false);
    SamplerState::InvalidateCache();

    RenderState::BeginRenderMode();
    RenderState::SetZWrite(255, 0);
    RenderState::SetZEnable(255, 0);



    RenderState::SetAlphaBlend(255, 1);
    RenderState::SetSrcBlend(255, RSV_BLEND_ONE);
    RenderState::SetDstBlend(255, RSV_BLEND_ONE);




    RenderState::Flush();
}
namespace
{


// 0x8025A514, size 0x13C, line 963
void GetSampleOffsets_BlurrySomething(int width, int height, Math::Vector4 *sampleOffsets, Math::Vector4 *sampleWeights, float multiplier)
{
    float tu = 0.5f / (float)width;
    float tv = 0.5f / (float)height;

    Math::Vector4 vWhite(1.0f, 1.0f, 1.0f, 1.0f);

    static int halfPixelOffsets[NUM_BLUR_SAMPLES][3] = {
        {  0,  0, 2 },
        {  3,  1, 1 },
        { -1,  3, 1 },
        { -3, -1, 1 },
        {  1, -3, 1 },
        {  3,  5, 1 },
        { -5,  3, 1 },
        { -3, -5, 1 },
        {  5, -3, 1 },
        {  7,  1, 1 },
        { -1,  7, 1 },
        { -7, -1, 1 },
        {  1, -7, 1 } };

    float weightSum = 0.0f;
    for (int index = 0; index < NUM_BLUR_SAMPLES; index++)
    {
        sampleOffsets[index].Assign(tu * (float)halfPixelOffsets[index][0], tv * (float)halfPixelOffsets[index][1], 0.0f, 0.0f);


        float curWeight = (float)halfPixelOffsets[index][2];
        sampleWeights[index].Assign(curWeight);
        weightSum += curWeight;
    }





    float weight = multiplier / weightSum;
    for (int i = 0; i < NUM_BLUR_SAMPLES; i++)
    {
        sampleWeights[i] *= weight;
    }
}
}


// 0x8025A650, size 0x4, line 1009
void SetSampler(const Effect *effect, const Effect::ParamData *paramData, const char *name, Texture *texture, Renderable3D *renderable)
{











}

// 0x8025A654, size 0x3E4, line 1033
void ProjectShadowView::Finish()
{
    RenderState::EndRenderMode();
    target->Finish();
    TextureRenderTarget *texTarget = Util::ForceCast<TextureRenderTarget *>(target);
    Display::SetViewport(NULL);


    if (shadowPostProcessImm)
    {




        Renderable3D *mPostProcessRenderable;

        g_renderBuildBuffer.Activate();
        World::ImmediateContext<Sext::VertexUV> immPostProcessGeom(shadowPostProcessImm, 0, 4, 2, 6, true, NULL, NULL, PRIM_TRILIST);






        immPostProcessGeom.verts[0].Assign(-1.0f, -1.0f, 0.0f, 0.0f, 0.0f);
        immPostProcessGeom.verts[1].Assign(1.0f, -1.0f, 0.0f, 1.0f, 0.0f);
        immPostProcessGeom.verts[2].Assign(-1.0f, 1.0f, 0.0f, 0.0f, 1.0f);
        immPostProcessGeom.verts[3].Assign(1.0f, 1.0f, 0.0f, 1.0f, 1.0f);

        immPostProcessGeom.indices[0] = 0;
        immPostProcessGeom.indices[1] = 1;
        immPostProcessGeom.indices[2] = 2;
        immPostProcessGeom.indices[3] = 1;
        immPostProcessGeom.indices[4] = 3;
        immPostProcessGeom.indices[5] = 2;


        mPostProcessRenderable = immPostProcessGeom.Commit();
        g_renderBuildBuffer.Upload();

        unsigned short paramHandle1, paramHandle2;
        Math::Vector4 *mPostProcessAvgSampleOffsets;
        Math::Vector4 *mPostProcessAvgSampleWeights;
        Effect *effectPostProcess = mPostProcessRenderable->GetGeometry()->GetEffect();
        immPostProcessGeom.GetImmediateGeometryEntity();
        Effect::ParamData *rendParamData = mPostProcessRenderable->GetParamData();

        paramHandle1 = effectPostProcess->FindParam(Effect::ExposureRenderable, "avgSampleOffsets");
        mPostProcessAvgSampleOffsets = (Math::Vector4 *)rendParamData->GetArray<float>(paramHandle1);
        paramHandle2 = effectPostProcess->FindParam(Effect::ExposureRenderable, "avgSampleWeights");
        mPostProcessAvgSampleWeights = (Math::Vector4 *)rendParamData->GetArray<float>(paramHandle2);

        RenderState::InvalidateCache(false);
        SamplerState::InvalidateCache();

        RenderState::BeginRenderMode();
        RenderState::SetAlphaTest(255, 0);
        RenderState::SetAlphaBlend(255, 0);
        RenderState::SetColorWrite0(255, 15);
        RenderState::SetCull(255, (RenderStateCull)0);




        unsigned char shaderHandle;
        Shader *shader;

        int techniqueIndex = effectPostProcess->FindTechnique("GaussBlur5x5");
        shaderHandle = effectPostProcess->GetShader(techniqueIndex, Shader::RENDER_STAGE_COLOR, 0, 0, 0);
        shader = effectPostProcess->GetShaderObject(shaderHandle);
        SetSampler(effectPostProcess, rendParamData, "GaussBlur5x5Sampler", myRenderTarget.GetTexture(), mPostProcessRenderable);

        GetSampleOffsets_BlurrySomething(myRenderTarget.GetCreatedTextureWidth(), myRenderTarget.GetCreatedTextureHeight(), mPostProcessAvgSampleOffsets, mPostProcessAvgSampleWeights, 1.0f);



        myBlurRenderTarget.StartTextureRenderTarget(true, true);
        shader->BeginRender();
        shader->Render(effectPostProcess, shaderHandle, (Renderable **)&mPostProcessRenderable, 1, 0);
        shader->EndRender();
        myBlurRenderTarget.Finish();

        RenderState::EndRenderMode();


        shadowSampler.Assign(myBlurRenderTarget.GetTexture(), SamplerContext((SamplerStateAddress)2, (SamplerStateAddress)2, (SamplerStateAddress)2, 0, SSV_FILTER_LINEAR, SSV_FILTER_LINEAR, SSV_FILTER_NONE, 0.0f, 0, 1, 0));


    }
    else
    {

        shadowSampler.Assign(texTarget->GetTexture(), SamplerContext((SamplerStateAddress)2, (SamplerStateAddress)2, (SamplerStateAddress)2, 0, SSV_FILTER_LINEAR, SSV_FILTER_LINEAR, SSV_FILTER_NONE, 0.0f, 0, 1, 0));

    }











    target = NULL;
}

// 0x8025AAC8, size 0xDC, line 1173
void ProjectShadowView::RenderAttach()
{


    if (tileCount == 2)
        myRenderTarget.Create(renderTargetSize, renderTargetSize, TextureRenderTarget::RGBA32, false, false, 4);
    else
        myRenderTarget.Create(renderTargetSize, renderTargetSize, TextureRenderTarget::RGBA32, false, false, 1);






    myRenderTarget.ApplyAttach();



    mySpace.ApplyAttach();
    myViewport.ApplyAttach();


    ready = true;
}

// 0x8025ABA4, size 0x88, line 1197
void ProjectShadowView::RenderDetach()
{

    ready = false;
    myViewport.ApplyDetach();
    mySpace.ApplyDetach();



    myRenderTarget.ApplyDetach();
}

// 0x8025AC2C, size 0x2A4, line 1209
void ProjectShadowView::TileBuckets(Bucket *buckets, int numTiles, int mapSize, int component)
{

    NGASSERT((component >= 0) && (component < 4));

    unsigned int fbMask = 1 << component;
    Math::Vector4 compVec(0.0f, 0.0f, 0.0f, 0.0f);
    compVec[component] = 1.0f;
    for (int j = 0; j < numTiles; j++)
        for (int i = 0; i < numTiles; i++)    {
            Bucket *cur = &buckets[j * numTiles + i];
            cur->fbMask = fbMask;
            cur->component = compVec;


            cur->receiveRangeBase.x() = 0.0f;
            cur->receiveRangeBase.y() = 0.0f;
            cur->receiveRangeBase.z() = 1.0f;
            cur->receiveRangeBase.w() = 1.0f;
            cur->castRange.x() = 0.5f - (float)ceil((float)i * (float)mapSize / (float)numTiles) / (float)mapSize;
            cur->castRange.y() = 0.5f - (float)ceil((float)j * (float)mapSize / (float)numTiles) / (float)mapSize;
            cur->castRange.z() = 0.5f - (float)floor((float)(i + 1) * (float)mapSize / (float)numTiles) / (float)mapSize;
            cur->castRange.w() = 0.5f - (float)floor((float)(j + 1) * (float)mapSize / (float)numTiles) / (float)mapSize;



            tileCount = numTiles;











            cur->receiveRange = cur->receiveRangeBase;
        }




}

// 0x8025AED0, size 0x924, line 1263
void ProjectShadowView::FillCache(CacheSort *caches, unsigned int cacheCount)
{



    BroadBound allBound;
    allBound.lower.Assign(1e38f, 1e38f, 1e38f);
    allBound.upper.Assign(-1e38f, -1e38f, -1e38f);
    for (unsigned int cacheidx = 0; cacheidx < cacheCount; cacheidx++)    {
        ShadowCache *cache = caches[cacheidx].cache;
        for (int entidx = 0; entidx < cache->entCount; entidx++)
            cache->receiverLink[entidx].Clear();

        cache->entCount = 0;
        cache->polyCount = 0;
        cache->entLast = 0;
        cache->receiver[0] = NULL;
        for (int i = 0; i < 5; i++)
            cache->polyRayDepth[i] = -1e38f;

        cache->dirtyPriority = 0;
        Math::Min(allBound.lower, allBound.lower, cache->bound.lower);
        Math::Max(allBound.upper, allBound.upper, cache->bound.upper);
    }

    unsigned int anyVisibleMask = 0;
    unsigned int visibleMasks[MAX_CASTER_VIEWPORTS];
    for (unsigned int cvp = 0; cvp < casterViewportCount; cvp++)    {
        if (casterViewportList[cvp]->GetRendering())    {
            visibleMasks[cvp] = casterViewportList[cvp]->GetVisibleMask();
            anyVisibleMask |= visibleMasks[cvp];
        }
    }



    // the receivers of the scene
    RenderableSceneRef *in = parentScene->renderables.GetPool();
    int insize = parentScene->renderables.Size();

    for (int i = 0; i < insize; i++)    {



        float distToLargeCaster = 1e38f;





        unsigned int refFlags = in[i].flags;
        if (!(refFlags & RenderableSceneRef::FLAG_LINKED) || !(refFlags & anyVisibleMask) || !(refFlags & 0x300000))
            continue;



        Renderable3D *rend3D = Util::ForceCast<Renderable3D *>(in[i].rend);











        if (!allBound.OverlapSphere(in[i].boundSphere))
            continue;



        if (!(rend3D->projectShadowFlags & 0x30))
            continue;



        if (!(rend3D->GetViewAttrib()->spaceFilter & 1))
            continue;



        if (refFlags & RenderableSceneRef::FLAG_COLOR_MUL)
            continue;


        for (unsigned int cacheidx = 0; cacheidx < cacheCount; cacheidx++)    {
            ShadowCache *cache = caches[cacheidx].cache;
            Bucket *curBucket = &bucketList[cache->bucketIndex];


            if (curBucket->casterFlags & 0x80)    {
                // large caster: the whole object gets darker when it stands below it
                if (refFlags & RenderableSceneRef::FLAG_IDENTITY)
                    continue;



                if (rend3D->projectShadowFlags & 0x100)    {


                    if (!(rend3D->projectShadowFlags & 0x200))    {





                        StaticReceiverRayCaster rayCaster;
                        rayCaster.hitFlags = 0;
                        rayCaster.minPolyDist = 1e38f;
                        rayCaster.bound = rend3D->GetWorldBound();
                        Math::Lerp(rayCaster.boundCenter, rayCaster.bound.lower, rayCaster.bound.upper, 0.5f);
                        Math::Sub(rayCaster.boundHalf, rayCaster.bound.upper, rayCaster.bound.lower);
                        Math::Mul(rayCaster.boundHalf, rayCaster.boundHalf, 0.5f);
                        rayCaster.capsuleStart.Assign(rayCaster.boundCenter.x(), rayCaster.bound.upper.y(), rayCaster.boundCenter.z(), 2.0f * Math::max(rayCaster.boundHalf.x(), rayCaster.boundHalf.z()));



                        rayCaster.capsuleEnd.Assign(rayCaster.boundCenter.x(), curBucket->shadowCastDepth + rayCaster.bound.upper.y(), rayCaster.boundCenter.z());





                        for (unsigned int casterIdx = 0; casterIdx < curBucket->tempCasterCount; casterIdx++)    {

                            Renderable3D *casterRend3D = (Renderable3D *)in[curBucket->tempRendIndex + casterIdx].rend;
                            if (Util::IsType<StaticGeometry>(casterRend3D->GetGeometry()->GetTypeID()))    {


                                StaticBuilder *builder = (StaticBuilder *)casterRend3D->GetGeometry()->GetBuilder();
                                Math::CollKDTree *colltree = builder->GetCollTree();
                                if (colltree->triangleCount)    {

                                    Math::Vector4 xformCapsuleStart;
                                    Math::Vector xformCapsuleEnd;
                                    Math::Matrix43 invMat;
                                    Math::Invert(invMat, casterRend3D->GetWorldMatrix(), Math::HintOrthogonal);
                                    float maxScale = invMat.GetMaxScale();
                                    Math::Mul((Math::Vector &)xformCapsuleStart, (const Math::Vector &)rayCaster.capsuleStart, invMat);
                                    Math::Mul(xformCapsuleEnd, rayCaster.capsuleEnd, invMat);
                                    xformCapsuleStart.w() = maxScale * rayCaster.capsuleStart.w();


                                    Math::CollKDTree_CollideCapsule(*colltree, xformCapsuleStart, xformCapsuleEnd, Math::CollKDTree::LineGradient((const Math::Vector &)xformCapsuleStart, xformCapsuleEnd), rayCaster, casterRend3D);




                                }
                            }

                        }


                        if (rayCaster.hitFlags == 31 && rayCaster.minPolyDist < distToLargeCaster)    {

                            distToLargeCaster = rayCaster.minPolyDist;
                            Math::Vector4 postColor(curBucket->receiveColor.x(), curBucket->receiveColor.y(), curBucket->receiveColor.z(), 1.0f);
                            rend3D->SetPostColorMultiplier(postColor * curBucket->receiveColor.w() + Math::Vector4(1.0f, 1.0f, 1.0f, 0.0f));
                            rend3D->projectShadowFlags |= 0x400;
                        }
                    }
                }


                if (rend3D->projectShadowFlags & 0x400)
                    continue;

            }









            if (!cache->bound.OverlapSphere(in[i].boundSphere))
                continue;



            if (!cache->bound.Overlap(rend3D->GetWorldBound()))
                continue;



            if (cache->projectShadowCachePtr == rend3D->projectShadowCachePtr)
                continue;



            Geometry *geom = rend3D->GetGeometry();
            if (Util::IsType<StaticGeometry>(geom->GetTypeID()) && !(curBucket->casterFlags & 0x80))    {



                StaticBuilder *builder = (StaticBuilder *)geom->GetBuilder();
                Math::CollKDTree *colltree = builder->GetCollTree();
                if (colltree->triangleCount)    {
                    if (refFlags & RenderableSceneRef::FLAG_IDENTITY)    {


                        Math::CollKDTree_CollideBox(*colltree, cache->bound.lower, cache->bound.upper, *cache, rend3D);




                    } else    {


                        Math::Vector4 xformCapsuleStart;
                        Math::Vector xformCapsuleEnd;
                        Math::Matrix43 invMat;
                        Math::Invert(invMat, rend3D->GetWorldMatrix(), Math::HintOrthogonal);
                        float maxScale = invMat.GetMaxScale();
                        Math::Mul((Math::Vector &)xformCapsuleStart, (const Math::Vector &)cache->capsuleStart, invMat);
                        Math::Mul(xformCapsuleEnd, cache->capsuleEnd, invMat);
                        xformCapsuleStart.w() = maxScale * cache->capsuleStart.w();


                        Math::CollKDTree_CollideCapsule(*colltree, xformCapsuleStart, xformCapsuleEnd, Math::CollKDTree::LineGradient((const Math::Vector &)xformCapsuleStart, xformCapsuleEnd), *cache, rend3D);




                    }
                }

            } else if (Util::IsType<SkinGeometry>(geom->GetTypeID()) || (curBucket->casterFlags & 0x80))    {



                if (cache->entCount < MAX_RECEIVERS)    {
                    cache->receiver[cache->entCount] = rend3D;
                    cache->receiverDepth[cache->entCount] = rend3D->GetWorldBound().upper.y();
                    cache->entCount++;
                }
            }
        }



        rend3D->projectShadowFlags |= 0x200;
    }

    for (unsigned int cacheidx = 0; cacheidx < cacheCount; cacheidx++)    {
        ShadowCache *cache = caches[cacheidx].cache;


        float sortRayDepth[5];
        memcpy(sortRayDepth, cache->polyRayDepth, sizeof(sortRayDepth));
        for (int i = 0; i < 5; i++)    {

            for (int j = 0; j < 4; j++)    {

                if (sortRayDepth[j] > sortRayDepth[j + 1])    {

                    float tmpswap = sortRayDepth[j];

                    sortRayDepth[j] = sortRayDepth[j + 1];
                    sortRayDepth[j + 1] = tmpswap;
                }
            }
        }
        float maxCastDepth = Math::max(sortRayDepth[2] - 1.0f, sortRayDepth[0] - 0.5f);
        cache->polyRayDepth[0] = maxCastDepth;

        if (maxCastDepth < cache->bound.lower.y()) maxCastDepth = cache->bound.lower.y();


        if (maxCastDepth > cache->casterBound.lower.y() - 1.0f) maxCastDepth = cache->casterBound.lower.y() - 1.0f;
        // triangles and objects that lie too deep
        for (int i = 0; i < cache->polyCount; )    {
            if (cache->polyDepth[i] < maxCastDepth)    {
                cache->poly[i] = cache->poly[cache->polyCount - 1];
                cache->polyDepth[i] = cache->polyDepth[cache->polyCount - 1];
                cache->polyCount--;
            } else
                i++;

        }
        for (int i = 0; i < cache->entCount; )    {
            if (cache->receiverDepth[i] < maxCastDepth)    {
                cache->receiver[i] = cache->receiver[cache->entCount - 1];
                cache->receiverDepth[i] = cache->receiverDepth[cache->entCount - 1];
                cache->entCount--;
            } else
                i++;

        }


        for (int entidx = 0; entidx < cache->entCount; entidx++)
            cache->receiverLink[entidx].SetLink(cache->receiver[entidx]);











    }
}

// line 1593, expanded wherever it is used
void ProjectShadowView::FillCacheSimple(Renderable3D *rend)
{
    unsigned int visibleMasks[MAX_CASTER_VIEWPORTS], anyVisibleMask = 0;
    for (unsigned int cvp = 0; cvp < casterViewportCount; cvp++)    {
        if (casterViewportList[cvp]->GetRendering())    {
            visibleMasks[cvp] = casterViewportList[cvp]->GetVisibleMask();
            anyVisibleMask |= visibleMasks[cvp];
        }
    }
    mySimpleShadows.UpdateSimpleShadow(rend, parentScene, anyVisibleMask);
}

// line 1607, expanded wherever it is used
void ProjectShadowView::FlushQueueSimple()
{
    unsigned int visibleMasks[MAX_CASTER_VIEWPORTS], anyVisibleMask = 0;
    for (unsigned int cvp = 0; cvp < casterViewportCount; cvp++)    {
        if (casterViewportList[cvp]->GetRendering())    {
            visibleMasks[cvp] = casterViewportList[cvp]->GetVisibleMask();
            anyVisibleMask |= visibleMasks[cvp];
        }
    }
    mySimpleShadows.FlushQueue(parentScene, anyVisibleMask);
}
// the shadow texture is drawn on the receivers; the second texture removes the shadow above the caster


// 0x8025DFA8, size 0x208, line 1622
void ApplyMaterialForReceivedShadow()
{
    // slightly in front of the receiver
    GXSetZScaleOffset(1.0f, -0.00015f);

    // the receiver gets darker
    GXSetBlendMode(GX_BM_BLEND, GX_BL_ZERO, GX_BL_SRCCLR, GX_LO_NOOP);

    // three shadow maps lie in the three color channels
    GXSetTevSwapModeTable(GX_TEV_SWAP1, GX_CH_RED, GX_CH_RED, GX_CH_RED, GX_CH_RED);
    GXSetTevSwapModeTable(GX_TEV_SWAP2, GX_CH_GREEN, GX_CH_GREEN, GX_CH_GREEN, GX_CH_GREEN);
    GXSetTevSwapModeTable(GX_TEV_SWAP3, GX_CH_BLUE, GX_CH_BLUE, GX_CH_BLUE, GX_CH_BLUE);











    GXSetNumTevStages(2);
    GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD0, GX_TEXMAP0, GX_COLOR0A0);
    GXSetTevColorIn(GX_TEVSTAGE0, GX_CC_ONE, GX_CC_RASC, GX_CC_TEXC, GX_CC_ZERO);
    GXSetTevColorOp(GX_TEVSTAGE0, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
    GXSetTevAlphaIn(GX_TEVSTAGE0, GX_CA_ZERO, GX_CA_ZERO, GX_CA_ZERO, GX_CA_TEXA);
    GXSetTevAlphaOp(GX_TEVSTAGE0, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);

    GXSetNumTexGens(2);
    GXSetTexCoordGen(GX_TEXCOORD0, GX_TG_MTX2x4, GX_TG_POS, GX_TEXMTX0);




    GXSetTevOrder(GX_TEVSTAGE1, GX_TEXCOORD1, GX_TEXMAP1, GX_COLOR0A0);

    GXSetTevColorOp(GX_TEVSTAGE1, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
    GXSetTevAlphaOp(GX_TEVSTAGE1, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
    GXSetTevColorIn(GX_TEVSTAGE1, GX_CC_ONE, GX_CC_CPREV, GX_CC_TEXC, GX_CC_ZERO);
    GXSetTevAlphaIn(GX_TEVSTAGE1, GX_CA_ZERO, GX_CA_APREV, GX_CA_TEXA, GX_CA_ZERO);



    // third row of the matrix: distance from the caster
    GXSetTexCoordGen(GX_TEXCOORD1, GX_TG_MTX2x4, GX_TG_POS, 32);


    GXLoadTexObj(StateOpTable::wiiPipeState.stepLookup, GX_TEXMAP1);



    GXSetNumChans(1);
    GXSetChanCtrl(GX_COLOR0A0, GX_FALSE, GX_SRC_REG, GX_SRC_REG, GX_LIGHT_NULL, GX_DF_CLAMP, GX_AF_NONE);
}
// the same with a light from above: surfaces that look down stay without shadow


// 0x8025E1B0, size 0x21C, line 1688
void ApplyMaterialForReceivedShadowWithNormals(GXColor shadowColor)
{

    GXSetNumChans(1);
    GXSetChanCtrl(GX_COLOR0, GX_TRUE, GX_SRC_REG, GX_SRC_REG, GX_LIGHT0, GX_DF_CLAMP, GX_AF_NONE);






    GXSetChanCtrl(GX_ALPHA0, GX_FALSE, GX_SRC_REG, GX_SRC_REG, GX_LIGHT0, GX_DF_CLAMP, GX_AF_NONE);








    { GXColor matColor = { 255, 255, 255, 255 }; GXSetChanMatColor(GX_COLOR0, matColor); }
    GXColor ambColor = { shadowColor.r, shadowColor.g, shadowColor.b, 255 };
    GXSetChanAmbColor(GX_COLOR0, ambColor);

    GXLightObj dirLight;





    GXColor c0 = { 255, 255, 255, 255 };


    // direction in the coordinates of the camera
    Math::Matrix33 m(Display::activeViewport->GetInverseCameraMat());

    Math::Vector dir0(0.0f, -1.0f, 0.0f);
    Math::Vector tDir0;
    Math::Mul(tDir0, dir0, m);



    // far away = directional
    GXInitLightColor(&dirLight, c0);
    GXInitLightPos(&dirLight, 1e18f * tDir0.x(), 1e18f * tDir0.y(), 1e18f * tDir0.z());


    GXLoadLightObjImm(&dirLight, GX_LIGHT0);

    GXSetNumTexGens(2);
    GXSetTexCoordGen(GX_TEXCOORD0, GX_TG_MTX2x4, GX_TG_POS, GX_TEXMTX0);



    GXSetTexCoordGen(GX_TEXCOORD1, GX_TG_MTX2x4, GX_TG_POS, 32);

}

// 0x8025E3D4, size 0x19C4, line 1747
void ProjectShadowView::DrawReceivers(Viewport *viewp)
{

    if (!viewp->GetRendering())
        return;


    if (gperf_shadows != 1)
        return;



    unsigned int cvp;
    for (cvp = 0; cvp < casterViewportCount; cvp++)    {
        if (viewp == casterViewportList[cvp])
            break;
    }
    if (cvp == casterViewportCount)
        return;



    const FrustumPlanes *frustPlanes = &viewp->GetFrustumPlanes();
    bool lodEnabled = viewp->GetLodEnabled();






    Math::Vector frustCorners[8];
    frustPlanes->GetCorners(frustCorners);



    GXSetDither(GX_FALSE);











    RenderState::Flush();


    mySimpleShadows.Draw(viewp, myRenderTarget.GetTextureHandle());

    // debug view of the shadows
    if (shadowReceiveImm)    {
        unsigned int shadowImmCount = 0;
        Renderable *shadowImmRend[NUM_SHADOW_CACHES];

        g_renderBuildBuffer.Activate();
        for (unsigned int cacheidx = 0; cacheidx < NUM_SHADOW_CACHES; cacheidx++)    {
            if (!caches[cacheidx].inUse)
                continue;





            const ShadowCache &cache = caches[cacheidx];

            if (cache.polyCount || cache.entCount)    {
                if (!viewp->ComputeScissorAABB(bucketList[cache.bucketIndex].scissorRect, cache.clippedBound, frustCorners))
                    continue;
            }



            if (cache.polyCount)    {
                Bucket *bucket = &bucketList[cache.bucketIndex];
                World::ImmediateContext<Sext::VertexPos> shadowImm(shadowReceiveImm, 0, cache.polyCount * 3, cache.polyCount, 0, true, NULL, NULL, PRIM_TRILIST);



                if (shadowImm.verts)    {

                memcpy(shadowImm.verts, cache.poly, cache.polyCount * 3 * sizeof(Math::Vector3));
                Renderable3D *shadowRend = shadowImm.Commit();

                shadowRend->SetProjectShadowReceive(bucket);
                shadowImmRend[shadowImmCount++] = shadowRend;

                PerfAnalyzer::AddViewTriangles(cache.polyCount, cache.polyCount * 3);
                PerfAnalyzer::AddPassTriangles(cache.polyCount, cache.polyCount * 3);
                } }



        }
        g_renderBuildBuffer.Upload();
        if (shadowImmCount)    {
            const Effect *effect = shadowImmRend[0]->GetGeometry()->GetEffect();

            Shader *shader = effect->GetShaderObject(0);
            shader->BeginRender();
            shader->Render(effect, 0, shadowImmRend, shadowImmCount, viewp);
            shader->EndRender();
        }
    }


    _GXTexObj *lastTex = NULL;
    {
    ApplyMaterialForReceivedShadow();


    GXClearVtxDesc();
    GXSetVtxDesc(GX_VA_POS, GX_DIRECT);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, GX_POS_XYZ, GX_F32, 0);

    const Math::Matrix43 &invCameraMat = Display::GetViewport()->GetInverseCameraMat();
    GXLoadPosMtxImm((float (*)[4])&invCameraMat, GX_PNMTX0);
    // the triangles below the casters
    for (unsigned int cacheidx = 0; cacheidx < NUM_SHADOW_CACHES; cacheidx++)    {
        if (!caches[cacheidx].inUse)
            continue;





        const ShadowCache &cache = caches[cacheidx];

        if (cache.polyCount || cache.entCount)    {
            if (!viewp->ComputeScissorAABB(bucketList[cache.bucketIndex].scissorRect, cache.clippedBound, frustCorners))
                continue;

            if (bucketList[cache.bucketIndex].scissorRect[2] == -1)
                RenderState::SetStateImmediate(NULL, RS_SCISSOR, 0);
            else
                GXSetScissor(bucketList[cache.bucketIndex].scissorRect[0], bucketList[cache.bucketIndex].scissorRect[1], bucketList[cache.bucketIndex].scissorRect[2], bucketList[cache.bucketIndex].scissorRect[3]);
        }






        if (cache.polyCount)    {

            Bucket *bucket = &bucketList[cache.bucketIndex];
            _GXTexObj *currTex;
            if (bucket->castRange.x() == 0.5f && bucket->castRange.y() == 0.5f)
                currTex = myRenderTarget.GetTextureHandle();
            else if (bucket->castRange.x() == 0.0f && bucket->castRange.y() == 0.5f)
                currTex = myRenderTarget.GetTextureHandle2();
            else if (bucket->castRange.x() == 0.5f && bucket->castRange.y() == 0.0f)
                currTex = myRenderTarget.GetTextureHandle3();
            else if (bucket->castRange.x() == 0.0f && bucket->castRange.y() == 0.0f)
                currTex = myRenderTarget.GetTextureHandle4();

            if (currTex != lastTex)    {

                GXInvalidateTexAll();
                GXLoadTexObj(currTex, GX_TEXMAP0);
                lastTex = currTex;
            }

            if (bucket->fbMask & 1)
                GXSetTevSwapMode(GX_TEVSTAGE0, GX_TEV_SWAP0, GX_TEV_SWAP1);
            else if (bucket->fbMask & 2)
                GXSetTevSwapMode(GX_TEVSTAGE0, GX_TEV_SWAP0, GX_TEV_SWAP2);
            else
                GXSetTevSwapMode(GX_TEVSTAGE0, GX_TEV_SWAP0, GX_TEV_SWAP3);

            GXColor shadowColor;
            shadowColor.r = 255.0f * (bucket->receiveColor.w() * bucket->receiveColor.x() + 1.0f);
            shadowColor.g = 255.0f * (bucket->receiveColor.w() * bucket->receiveColor.y() + 1.0f);
            shadowColor.b = 255.0f * (bucket->receiveColor.w() * bucket->receiveColor.z() + 1.0f);
            shadowColor.a = 255;
            GXSetChanMatColor(GX_COLOR0A0, shadowColor);


            GXLoadTexMtxImm((float (*)[4])&bucket->receiveMatrix, GX_TEXMTX0, GX_MTX3x4);


            PerfAnalyzer::AddViewTriangles(cache.polyCount, cache.polyCount * 3);
            PerfAnalyzer::AddPassTriangles(cache.polyCount, cache.polyCount * 3);


            GXBegin(GX_TRIANGLES, GX_VTXFMT0, cache.polyCount * 3);
            for (long ipoly = 0; ipoly < cache.polyCount; ipoly++)    {

                GXPosition3f32(cache.poly[ipoly].v0.data.x, cache.poly[ipoly].v0.data.y, cache.poly[ipoly].v0.data.z);
                GXPosition3f32(cache.poly[ipoly].v1.data.x, cache.poly[ipoly].v1.data.y, cache.poly[ipoly].v1.data.z);
                GXPosition3f32(cache.poly[ipoly].v2.data.x, cache.poly[ipoly].v2.data.y, cache.poly[ipoly].v2.data.z);
            }
            GXEnd();
        }

    }
    }


    // the objects below the casters
    for (unsigned int cacheidx = 0; cacheidx < NUM_SHADOW_CACHES; cacheidx++)    {
        if (!caches[cacheidx].inUse || !caches[cacheidx].entCount)
            continue;




        const ShadowCache &cache = caches[cacheidx];
        Bucket &bucket = bucketList[cache.bucketIndex];

        if (cache.polyCount || cache.entCount)    {
            if (bucket.scissorRect[2] == -1)
                continue;


            GXSetScissor(bucketList[cache.bucketIndex].scissorRect[0], bucketList[cache.bucketIndex].scissorRect[1], bucketList[cache.bucketIndex].scissorRect[2], bucketList[cache.bucketIndex].scissorRect[3]);
        }








        for (int entidx = 0; entidx < cache.entCount; entidx++)    {


            Renderable3D *receiver = cache.receiverLink[entidx].GetLink();
            if (!receiver)
                continue;


            float alphaFade = 1.0f;
            int vertLOD = 0;
            if (lodEnabled ? frustPlanes->CullLOD(*receiver->GetBoundSphere(), receiver->GetLodData(), alphaFade, vertLOD) : frustPlanes->Cull(*receiver->GetBoundSphere()))
                continue;









            if (alphaFade < 1.0f)
                continue;

            Renderable *rend = receiver;
            receiver->SetProjectShadowReceive(&bucket);
            receiver->hackVertLOD = vertLOD;

            const Effect *effect = rend->GetGeometry()->GetEffect();
            unsigned char shaderHandle = effect->GetStandardTechniqueHandle(Effect::TechniqueShadowReceive);
            Shader *shader = effect->GetShaderObject(shaderHandle);
            shader->BeginRender();


            GXColor shadowColor;
            shadowColor.r = 255.0f * (bucket.receiveColor.w() * bucket.receiveColor.x() + 1.0f);
            shadowColor.g = 255.0f * (bucket.receiveColor.w() * bucket.receiveColor.y() + 1.0f);
            shadowColor.b = 255.0f * (bucket.receiveColor.w() * bucket.receiveColor.z() + 1.0f);
            shadowColor.a = 255;

            ApplyMaterialForReceivedShadowWithNormals(shadowColor);

            _GXTexObj *currTex;
            if (bucket.castRange.x() == 0.5f && bucket.castRange.y() == 0.5f)
                currTex = myRenderTarget.GetTextureHandle();
            else if (bucket.castRange.x() == 0.0f && bucket.castRange.y() == 0.5f)
                currTex = myRenderTarget.GetTextureHandle2();
            else if (bucket.castRange.x() == 0.5f && bucket.castRange.y() == 0.0f)
                currTex = myRenderTarget.GetTextureHandle3();
            else if (bucket.castRange.x() == 0.0f && bucket.castRange.y() == 0.0f)
                currTex = myRenderTarget.GetTextureHandle4();
            if (currTex != lastTex)    {

                GXInvalidateTexAll();
                GXLoadTexObj(currTex, GX_TEXMAP0);
                lastTex = currTex;
            }

            if (bucket.fbMask & 1)
                GXSetTevSwapMode(GX_TEVSTAGE0, GX_TEV_SWAP0, GX_TEV_SWAP1);
            else if (bucket.fbMask & 2)
                GXSetTevSwapMode(GX_TEVSTAGE0, GX_TEV_SWAP0, GX_TEV_SWAP2);
            else
                GXSetTevSwapMode(GX_TEVSTAGE0, GX_TEV_SWAP0, GX_TEV_SWAP3);


            ViewMatrix objectToWorldMat;
            receiver->ComputeObjectMatrix(objectToWorldMat.mat, *Display::GetViewport());
            objectToWorldMat.col3.Assign(0.0f, 0.0f, 0.0f, 1.0f);
            PSMTXConcat((float (*)[4])&bucket.receiveMatrix, (float (*)[4])&objectToWorldMat, (float (*)[4])&objectToWorldMat);
            GXLoadTexMtxImm((float (*)[4])&objectToWorldMat, GX_TEXMTX0, GX_MTX3x4);


            PerfAnalyzer::AddViewTriangles(rend->GetGeometry()->GetTriangleCount(vertLOD), rend->GetGeometry()->GetPerfVertCount(vertLOD));
            PerfAnalyzer::AddPassTriangles(rend->GetGeometry()->GetTriangleCount(vertLOD), rend->GetGeometry()->GetPerfVertCount(vertLOD));

            shader->Render(effect, shaderHandle, &rend, 1, viewp);
            shader->EndRender();

            receiver->SetProjectShadowReceive(NULL);
        }

    }



    GXSetTexCoordGen(GX_TEXCOORD0, GX_TG_MTX2x4, GX_TG_TEX0, GX_IDENTITY);


    GXSetTevSwapModeTable(GX_TEV_SWAP0, GX_CH_RED, GX_CH_GREEN, GX_CH_BLUE, GX_CH_ALPHA);



    GXSetTevSwapMode(GX_TEVSTAGE0, GX_TEV_SWAP0, GX_TEV_SWAP0);

    GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_NOOP);
    GXSetZScaleOffset(1.0f, 0.0f);
    GXSetDither(GX_TRUE);







    RenderState::SetStateImmediate(NULL, RS_SCISSOR, 0);

}

// (defined behind the functions: they are addressed one by one)
ProjectShadowView *ProjectShadowView::g_current;
World::ImmediatePrototypeEntity *ProjectShadowView::shadowReceiveImm;
World::ImmediatePrototypeEntity *ProjectShadowView::shadowPostProcessImm;
unsigned int ProjectShadowView::tileCount;
}
#pragma dont_inline on
bool emit_ProjectShadow(StaticReceiverRayCaster &rayCaster, Math::CollKDTree::Triangle *tri, Graphics::Renderable3D *data) { return rayCaster.LeafCapsule(tri, data); }
#pragma dont_inline reset
