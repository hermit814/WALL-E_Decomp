// xBound.cpp: written by hand, 5 of 6 functions match the original (REV0).
// Only the machine-written version matches (src/generated/RT/Engine/Core/x/xBound.cpp):
//   xBoundGetCenter

// 0x800183D0, size 0x120, line 22
void xBoundUpdate(xBound *b)
{
    if (b->type == k_XBOUNDTYPE_BOX) {
        xBoxCenter(&b->box.center, &b->box.box);
    }
    else if (b->type == k_XBOUNDTYPE_OBB) {
        xBoxCenter(&b->box.center, &b->box.box);
        xMat4x3ToWorld(&b->box.center, b->mat, &b->box.center);
    }
}

// 0x80018560, size 0x31C, line 64
void xBoundGetBox(xBox &box, const xBound *bound)
{
    switch (bound->type) {
    case k_XBOUNDTYPE_SPHERE: {
        const xSphere *o = &bound->sph;
        box.upper.assign(o->center.x + o->r, o->center.y + o->r, o->center.z + o->r);
        box.lower.assign(o->center.x - o->r, o->center.y - o->r, o->center.z - o->r);
    }
        break;
    case k_XBOUNDTYPE_BOX:
        box = bound->box.box;
        break;
    case k_XBOUNDTYPE_OBB:
        xBoxInitBoundOBB(&box, &bound->box.box, bound->mat);
        break;
    case k_XBOUNDTYPE_CYLINDER: {
        const xCylinder *c = &bound->cyl;
        box.upper.assign(c->center.x + c->r, c->center.y + c->h, c->center.z + c->r);
        box.lower.assign(c->center.x - c->r, c->center.y - c->h, c->center.z - c->r);
    }
        break;
    }
}

// !! not matching yet, text of rat xBound.cpp:101
// 0x80018880, size 0x24C, line 204
void xBoundGetSphere(xSphere &o, const xBound &bound)
{
    switch (bound.type) {
    case k_XBOUNDTYPE_SPHERE:
        o = bound.sph;
        break;
    case k_XBOUNDTYPE_BOX:
        o.center = bound.box.center;
        o.r = bound.box.box.upper.Distance(bound.box.center);
        break;
    case k_XBOUNDTYPE_OBB: {
        const xMat4x3& mat = *bound.mat;
        xVec3 v; v.ScaleDiff(bound.box.box.upper, bound.box.box.lower, 0.5f);
        F32 r2 = v.x * v.x * mat.right.length2() + v.y * v.y * mat.up.length2() + v.z * v.z * mat.at.length2();
        o.r = xsqrt(r2);
        o.center = bound.box.center;
        break;
    }
    default:
        xFAIL_MSG_L(149, "Unsupported bound type.");
    }
}

// 0x80018AD0, size 0x490, line 296
void xBoundBoxFromNGModel(xBound &bound, const xModelInstance *model)
{
    World::ModelPrototypeEntity *proto = NULL;
    if (model->modelProto)
    {
        proto = model->modelProto;
    }
    else if (model->ngModelArt)
    {
        proto = model->ngModelArt->protoEnt;
    }
    else if (model->modelInstanceAsset)
    {
        proto = (World::ModelPrototypeEntity *)Overseer::GetScadManager()->FindEntity(model->modelInstanceAsset->modelPrototypeID)->entity;
    }

    if (proto == NULL)
    {
        xVec3 lower = { -0.5f, -0.5f, -0.5f };
        xVec3 upper = { 0.5f, 0.5f, 0.5f };
        xBoundFromBox(bound, lower, upper);
    }
    else if (proto->collmeshBlob)
    {
        dxTriMeshData *triMesh = proto->collmeshBlob->GetTriMeshData();
        xVec3 lower = { triMesh->AABBCenter[0] - triMesh->AABBExtents[0], triMesh->AABBCenter[1] - triMesh->AABBExtents[1], triMesh->AABBCenter[2] - triMesh->AABBExtents[2] };
        xVec3 upper = { triMesh->AABBCenter[0] + triMesh->AABBExtents[0], triMesh->AABBCenter[1] + triMesh->AABBExtents[1], triMesh->AABBCenter[2] + triMesh->AABBExtents[2] };
        xBoundFromBox(bound, lower, upper);
    }
    else if (model->ngModelArt)
    {
        Graphics::Model &ngModel = model->ngModelArt->GetModel();
        U32 numberOfRenderables = ngModel.GetRenderableCount();
        if (numberOfRenderables == 0)
        {
            xVec3 lower = { -0.5f, -0.5f, -0.5f };
            xVec3 upper = { 0.5f, 0.5f, 0.5f };
            xBoundFromBox(bound, lower, upper);
        }
        else
        {
            Graphics::BroadBound mergedBound;
            Math::Vector &lower = mergedBound.lower;
            Math::Vector &upper = mergedBound.upper;

            mergedBound = ngModel.GetRenderable(0)->GetGeometry()->GetBroadBound();
            for (U32 i = 1; i < numberOfRenderables; i++)
            {
                const Graphics::BroadBound &b = ngModel.GetRenderable(i)->GetGeometry()->GetBroadBound();
                if (b.lower.x() < lower.x()) lower.x() = b.lower.x();
                if (b.lower.y() < lower.y()) lower.y() = b.lower.y();
                if (b.lower.z() < lower.z()) lower.z() = b.lower.z();
                if (b.upper.x() > upper.x()) upper.x() = b.upper.x();
                if (b.upper.y() > upper.y()) upper.y() = b.upper.y();
                if (b.upper.z() > upper.z()) upper.z() = b.upper.z();
            }

            xVec3 lowerOG; lowerOG.assign(lower.x(), lower.y(), lower.z());
            xVec3 upperOG; upperOG.assign(upper.x(), upper.y(), upper.z());
            xBoundFromBox(bound, lowerOG, upperOG);
        }
    }
    else
    {
        xVec3 lower = { -0.5f, -0.5f, -0.5f };
        xVec3 upper = { 0.5f, 0.5f, 0.5f };
        xBoundFromBox(bound, lower, upper);
    }
}

// 0x80018F70, size 0x3EC, line 598
void xBoundSphereFromNGModel(xBound *bound, const xModelInstance *model)
{
    World::ModelPrototypeEntity *proto = NULL;
    if (model->modelProto)
    {
        proto = model->modelProto;
    }
    else if (model->ngModelArt)
    {
        proto = model->ngModelArt->protoEnt;
    }
    else if (model->modelInstanceAsset)
    {
        proto = (World::ModelPrototypeEntity *)Overseer::GetScadManager()->FindEntity(model->modelInstanceAsset->modelPrototypeID)->entity;
    }

    if (proto == NULL)
    {
        xVec3 center = { 0.0f, 0.0f, 0.0f };
        xBoundFromSphere(bound, center, 0.5f);
    }
    else if (proto->collmeshBlob)
    {
        dxTriMeshData *triMesh = proto->collmeshBlob->GetTriMeshData();
        xVec3 center;
        center.assign(triMesh->AABBCenter[0], triMesh->AABBCenter[1], triMesh->AABBCenter[2]);
        float r2 = triMesh->AABBExtents[0] * triMesh->AABBExtents[0] + triMesh->AABBExtents[1] * triMesh->AABBExtents[1] + triMesh->AABBExtents[2] * triMesh->AABBExtents[2];
        float radius = xsqrt(r2);
        xBoundFromSphere(bound, center, radius);
    }
    else if (model->ngModelArt)
    {
        Graphics::Model &ngModel = model->ngModelArt->GetModel();
        U32 numberOfRenderables = ngModel.GetRenderableCount();
        if (numberOfRenderables == 0)
        {
            xVec3 center = { 0.0f, 0.0f, 0.0f };
            xBoundFromSphere(bound, center, 0.5f);
        }
        else
        {
            Graphics::BroadBound mergedBound;
            Math::Vector &lower = mergedBound.lower;
            Math::Vector &upper = mergedBound.upper;

            mergedBound = ngModel.GetRenderable(0)->GetGeometry()->GetBroadBound();

            for (U32 i = 1; i < numberOfRenderables; i++)
            {
                const Graphics::BroadBound &b = ngModel.GetRenderable(i)->GetGeometry()->GetBroadBound();
                if (b.lower.x() < lower.x()) lower.x() = b.lower.x();
                if (b.lower.y() < lower.y()) lower.y() = b.lower.y();
                if (b.lower.z() < lower.z()) lower.z() = b.lower.z();
                if (b.upper.x() > upper.x()) upper.x() = b.upper.x();
                if (b.upper.y() > upper.y()) upper.y() = b.upper.y();
                if (b.upper.z() > upper.z()) upper.z() = b.upper.z();
            }

            xVec3 center;
            xVec3 extent;
            center.x = 0.5f * (lower.x() + upper.x());
            extent.x = upper.x() - center.x;
            center.y = 0.5f * (lower.y() + upper.y());
            extent.y = upper.y() - center.y;
            center.z = 0.5f * (lower.z() + upper.z());
            extent.z = upper.z() - center.z;

            float r = MAX(extent.x, MAX(extent.y, extent.z));
            xBoundFromSphere(bound, center, r);
        }
    }
    else
    {
        xVec3 center = { 0.0f, 0.0f, 0.0f };
        xBoundFromSphere(bound, center, 0.5f);
    }
}
