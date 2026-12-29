// Space.cpp: written by hand, 5 of 5 functions match the original (REV0).

extern int gperf_shadows;

namespace Graphics
{
// passes of the depth buffer that are not needed
inline int CalcSkipDepthFirst(const Entry *entry, const Math::Vector4 *boundSphere, unsigned int refFlags, const Viewport *viewport)
{
    NGASSERT(entry->hasDepthFirst || !entry->requireDepthFirst);
    return entry->hasDepthFirst & ~entry->requireDepthFirst;
}


// 0x8028603C, size 0x8, line 25
void MaterialDepotSpace::Create(Scene *newScene)
{
    scene = newScene;
}

// 0x80286044, size 0x4, line 29
void MaterialDepotSpace::Destroy()
{

}

// 0x80286048, size 0xB38, line 84
void MaterialDepotSpace::GetBatches(Viewport *viewport, Util::PoolArray<RenderEntry> &renderEntries, Util::PoolArray<Renderable *> &dynamics,
    RenderableSceneRef *in, int insize, unsigned short visibleMask, unsigned int flagClearMask)
{
    if (insize <= 0)
        return;

    unsigned int shiftSpaceFilter = spaceFilter << 16;
    unsigned int shiftVisibleMask = visibleMask;
    bool lodEnabled = viewport->GetLodEnabled();






    // features of the shaders that the scene can use
    unsigned int featureMask;
    DirSmapLight *hackDirLight = HackGetDirSMapLight((eLightIndex)1);
    if (hackDirLight->GetSmapSampler().texture != NULL)
        featureMask = 7;
    else
        featureMask = 3;




    if (gperf_shadows != 0)    featureMask = 3;






    for (int i = 0; i < insize; i++)
    {




        unsigned int refFlags = in[i].flags;
        if (!(refFlags & shiftSpaceFilter) || !(refFlags & shiftVisibleMask))
        {
            in[i].flags = refFlags & flagClearMask;
            continue;
        }


        PerfAnalyzer::AddSceneTriangles(in[i].rend->GetGeometry()->GetTriangleCount(0), in[i].rend->GetGeometry()->GetPerfVertCount(0));



        int vertLOD = 0;
        float alphaFade = 1.0f;
        if (lodEnabled ? viewport->GetFrustumPlanes().CullLOD(in[i].boundSphere, in[i].lodData, alphaFade, vertLOD) : viewport->GetFrustumPlanes().Cull(in[i].boundSphere))
        {








            in[i].flags = refFlags & flagClearMask;
            continue;
        }


        // lights are searched once per frame
        if ((refFlags & 0x6000000) == 0x2000000)    {
            Renderable3D *rend3d = (Renderable3D *)in[i].rend;
            rend3d->RefreshLightState(in[i].boundSphere, *viewport);
            refFlags &= ~0xC00000;
            refFlags |= 0x4000000 | ((unsigned int)(rend3d->GetLightState()->pointSpotCount >> 1) << 22);
        }



        if (in[i].CheckDynamic(refFlags))    {
            in[i].rend->GetGeometry()->GetBuilder()->AsyncBuild(in[i].rend, in[i].rend->GetGeometry());
            dynamics.PushBack(in[i].rend);
        }


        in[i].flags = refFlags & flagClearMask;





        int featureSet = featureMask & (refFlags >> 22);


        int isAlpha;
        float alphaFadeF = alphaFade;
        if (alphaFadeF >= 1.0f)    {
            alphaFadeF = 1.0f;
            isAlpha = (refFlags >> 29) & 1;
        } else
            isAlpha = 1;


        const Entry *entry = in[i].lodFeat->GetEntry(0, featureSet, isAlpha);



        int skipDepthFirst = CalcSkipDepthFirst(entry, &in[i].boundSphere, refFlags, viewport);











        int renderableCount = entry->count - skipDepthFirst;
        unsigned int sortMask = (refFlags >> 20) & 3;


        Renderable *renderable = in[i].rend;
        const PassInfo *passes = &in[i].passes[entry->offset + skipDepthFirst];


        PerfAnalyzer::AddViewTriangles(renderable->GetGeometry()->GetTriangleCount(vertLOD), renderable->GetGeometry()->GetPerfVertCount(vertLOD));
        PerfAnalyzer::AddPassTriangles(renderableCount * renderable->GetGeometry()->GetTriangleCount(vertLOD), renderableCount * renderable->GetGeometry()->GetPerfVertCount(vertLOD));



        for (int rendIdx = 0; rendIdx < renderableCount; rendIdx++)
        {
            unsigned int sortMethod = sortMask & passes[rendIdx].sortMethod;











            renderEntries.PushBack();
            RenderEntry &entry = renderEntries.Back();
            entry.rend = renderable;
            entry.renderRefKey = passes[rendIdx].shaderRefKey;
            entry.bucketKey = (unsigned long long)passes[rendIdx].bucket << 48;
            entry.bucketKey |= passes[rendIdx].passIndex;

            entry.alphaFade = alphaFadeF;
            entry.vertLOD = vertLOD;




            if (sortMethod)    {
                float viewdepthSquared = 0.0f;
                if (sortMethod == 1 || sortMethod == 2)    {
                    // from the center of the object
                    Math::Vector v = Math::Matrix43(((const Renderable3D *)renderable)->GetWorldMatrix()).GetPos();


                    const Geometry &geometry = *renderable->GetGeometry();
                    BroadBound bbound = geometry.GetBroadBound();
                    v += bbound.lower + (bbound.upper - bbound.lower) / 2.0f;


                    v -= viewport->GetCameraMatrix().GetPos();


                    float depthBias = geometry.GetMaterial()->GetDepthBias();
                    if (depthBias != 0.0f)
                    {
                        if (v.Dot(viewport->GetCameraMatrix().GetForward()) < 0.0f)
                        {

                            viewdepthSquared = v.Length() * 0.01f - depthBias;
                            if (viewdepthSquared < 0.0f)
                            {
                                viewdepthSquared *= viewdepthSquared;
                            } else    {

                                viewdepthSquared *= viewdepthSquared;
                                viewdepthSquared = -viewdepthSquared;
                            }
                        }
                        else
                        {
                            viewdepthSquared = v.Length() + depthBias;
                            viewdepthSquared *= viewdepthSquared;
                        }
                    }
                    else
                    {
                        if (v.Dot(viewport->GetCameraMatrix().GetForward()) < 0.0f)
                        {
                            viewdepthSquared = -v.LengthSqr() * 0.0001f;
                        } else
                            viewdepthSquared = v.LengthSqr();
                    }

                    if (sortMethod == 1)
                        viewdepthSquared = -viewdepthSquared;
                }
                else if (sortMethod == 3)    {
                    Math::Vector pos = Math::Matrix43(((const Renderable3D *)renderable)->GetWorldMatrix()).GetPos();
                    viewdepthSquared = pos.z();
                }






                unsigned int depthKey = *(unsigned int *)&viewdepthSquared;

                if (viewdepthSquared >= 0.0f)    depthKey ^= 0x7FFFFFFF;








                entry.bucketKey |= (unsigned long long)depthKey << 8;
            }
        }











    }





    MaterialDepot::Instance()->AddSpecialRefs(renderEntries);
}

// 0x80286B80, size 0x8, line 348
void MaterialSpace::Create(Scene *newScene)
{
    scene = newScene;
}

// 0x80286B88, size 0x1C8, line 358
void MaterialSpace::GetBatches(Viewport *viewport, Util::PoolArray<RenderEntry> &renderEntries, Util::PoolArray<Renderable *> &dynamics,
    RenderableSceneRef *in, int insize, unsigned short visibleMask, unsigned int flagClearMask)
{
    if (insize <= 0)
        return;

    unsigned int shiftSpaceFilter = spaceFilter << 16;
    unsigned int shiftVisibleMask = visibleMask;


    for (int i = 0; i < insize; i++)
    {




        unsigned int refFlags = in[i].flags;
        if (!(refFlags & shiftSpaceFilter) || !(refFlags & shiftVisibleMask))
        {
            in[i].flags = refFlags & flagClearMask;
            continue;
        }


        if (in[i].CheckDynamic(refFlags))    {
            in[i].rend->GetGeometry()->GetBuilder()->AsyncBuild(in[i].rend, in[i].rend->GetGeometry());
            dynamics.PushBack(in[i].rend);
        }


        in[i].flags = refFlags & flagClearMask;





        Renderable *renderable = in[i].rend;

        const Geometry *geometry = renderable->GetGeometry();
        const Effect *effect = geometry->GetEffect();

        int technique = renderable->GetActiveTechnique();

        unsigned char shaderHandle = effect->GetShader(technique, Shader::RENDER_STAGE_SHADOW_MAP, 0, 0, 0);
        const Effect::ShaderRef *shaderRef = effect->GetShaderRef(shaderHandle);

        renderEntries.PushBack();
        RenderEntry &entry = renderEntries.Back();
        entry.bucketKey = ((unsigned long long)(shaderRef->shaderRefKey & 0xFFFFFF00) << 32) | (unsigned int)geometry;
        entry.rend = renderable;
        entry.renderRefKey = shaderRef->shaderRefKey;
        entry.alphaFade = 1.0f;
        entry.vertLOD = 0;
    }
}
}
