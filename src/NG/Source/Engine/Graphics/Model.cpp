// Model.cpp: written by hand, 8 of 8 functions match the original (REV0).

// 0x80254B6C, size 0x190, line 13
void Graphics::Model::Create(const ModelPrototype *proto, Geometry *const *geometries, Renderable3D *const *rends, const Math::Matrix43 &transform, ModelXformBuffer *xformBuffers, ModelJointBuffer *jointBuffers, Math::Matrix43 *childXforms)
{

    NGASSERT(proto != 0);

    const unsigned short *childXformParents = proto->GetChildTransformParents();
    const unsigned short *renderableXformMap = proto->GetRenderableTransformMap();
    int rendCount = proto->GetRenderableCount();
    int childXformCount = proto->GetChildTransformCount();
    int refRendCount = proto->GetRefRenderableCount();


    if (childXforms == NULL)
    {
        childXforms = proto->GetChildTransforms();
    }


    NGASSERT(geometries != 0);

    NGASSERT(rends != 0);

    NGASSERT(xformBuffers != 0);

    NGASSERT(rendCount > 0);

    NGASSERT(childXformCount >= 0);

    NGASSERT(refRendCount >= 0);

    NGASSERT(refRendCount <= rendCount);


    NGASSERT(childXformCount == 0 || (childXforms != 0 && childXformParents != 0));









    for (int i = 0; i < rendCount; i++)
        rends[i]->ResetShowScene();

    modelProto = (ModelPrototype *)proto;
    geoms = (Geometry **)geometries;
    renderables = (Renderable3D **)rends;
    rootTransform = transform;
    childTransforms = childXforms;
    childTransformParents = (unsigned short *)childXformParents;
    renderableTransformMap = (unsigned short *)renderableXformMap;
    renderableCount = rendCount;
    childTransformCount = childXformCount;
    refRenderableCount = refRendCount;
    xforms = xformBuffers;
    joints = jointBuffers;
}

// 0x80254CFC, size 0xBC, line 74
void Graphics::Model::Destroy()
{
    NGASSERT(modelProto != 0);

    int geomCount = modelProto->GetGeometryCount();
    int rendCount = modelProto->GetRenderableCount();
    Builder **builders = modelProto->GetBuilders();
    const unsigned short *rendGeomMap = modelProto->GetRenderableGeometryMap();
    for (int i = 0; i < rendCount; i++)
    {
        int geomIndex = rendGeomMap[i];
        builders[geomIndex]->DestroyRenderable(renderables[i]);
    }
    for (int i = 0, end = geomCount; i != end; i++)
        builders[i]->DestroyGeometry(geoms[i]);




}

// 0x80254DB8, size 0x4, line 109
void Graphics::Model::DestroyTemporary()
{

    NGASSERT(modelProto != 0);











}

// 0x80254DBC, size 0x4B0, line 136
void Graphics::Model::CalcWorldChildTransforms(Renderable3DTransform *out) const
{
    NGASSERT(out != 0);
    NGASSERT(modelProto != 0);
    out[0].worldMat = rootTransform;
    out[0].RefreshScale();


    for (int i = 0, end = childTransformCount; i != end; i++)
    {
        int parentIndex = childTransformParents[i];

        Math::Mul(out[i + 1].worldMat, childTransforms[i], out[parentIndex].worldMat);
        out[i + 1].RefreshScale();
    }
}

// 0x8025548C, size 0xC, line 154
unsigned short Graphics::Model::GetPartCount() const
{

    return GetModelPrototype()->GetModelPartCount();
}

// 0x80255498, size 0xF8, line 161
void Graphics::Model::ShowPart(Scene *scene, unsigned int partIndex)
{

    const World::ModelPartDefinition *partDefs = GetModelPrototype()->GetModelPartDefinitions();
    unsigned short modelPartCount = GetModelPrototype()->GetModelPartCount();
    NGASSERT(scene != 0); NGASSERT(partDefs != 0);

    if (partIndex < modelPartCount)
    {
        int i;
        for (i = 0; i < modelPartCount; i++)
        {
            if (partDefs[i].partIndex == partIndex)
            {
                int j;
                int rendStartIndex = partDefs[i].rendStartIndex;
                for (j = 0; j < partDefs[i].rendCount; j++)
                {
                    Show(scene, rendStartIndex + j);
                }
                return;
            }
        }
    }
}

// 0x80255590, size 0xFC, line 187
void Graphics::Model::HidePart(Scene *scene, unsigned int partIndex)
{

    const World::ModelPartDefinition *partDefs = GetModelPrototype()->GetModelPartDefinitions();
    unsigned short modelPartCount = GetModelPrototype()->GetModelPartCount();

    NGASSERT(partDefs != 0);


    if (partIndex < modelPartCount)
    {
        int i;
        for (i = 0; i < modelPartCount; i++)
        {
            if (partDefs[i].partIndex == partIndex)
            {
                int j;
                int rendStartIndex = partDefs[i].rendStartIndex;
                for (j = 0; j < partDefs[i].rendCount; j++)
                {
                    Hide(scene, rendStartIndex + j);
                }
                return;
            }
        }
    }

}

// 0x8025568C, size 0xBC, line 216
void Graphics::Model::AmendLODScale(float lodScale)
{
    for (int i = renderableCount - 1; i >= 0; i--)
    {
        Geometry *geom = renderables[i]->GetGeometry();

        renderables[i]->AmendLOD(geom->GetOffDist() * lodScale, geom->GetVertLodDist() * lodScale);

    }
}
