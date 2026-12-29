// ShadowMapView.cpp: written by hand, 19 of 19 functions match the original (REV0).

// The shadow map of the directional light: "trapezoidal shadow maps" with virtual cameras for the shadow casters and
// receivers.
namespace Math
{
const Matrix43IdentityType _matIdentity;
}
namespace Graphics
{
ViewMatrix depthReplaceMatrix;
float depthReplaceBias;
}

namespace
{
// smaller values than this are zero
#define ALMOST_ZERO(f) Math::feq(f, 0.0f, 0.0001f)

// switches and sizes for a debugger
float hackBoxScale = 90.0f;
float hackLightDist = 100.0f;
float tsmDelta = 0.2f;
bool unitCubeClip;
float floorHeight;
float floorSize = 75.0f;


// 0x8026C9A8, size 0x260, line 21
inline BoundingBox::BoundingBox() : lower(1e38f, 1e38f, 1e38f), upper(-1e38f, -1e38f, -1e38f)
{
}

// line 21, expanded wherever it is used
inline BoundingBox::BoundingBox(const Math::Vector *points, int n) : lower(1e33f, 1e33f, 1e33f), upper(-1e33f, -1e33f, -1e33f)
{
    for (int i = 0; i < n; i++)
        Merge(&points[i]);
}

// 0x80267978, size 0x4C, line 27
inline Math::Vector BoundingBox::Point(int i) const
{ return Math::Vector((i & 1) ? lower.x() : upper.x(), (i & 2) ? lower.y() : upper.y(), (i & 4) ? lower.z() : upper.z()); }

// inlined everywhere, size 0x4C
inline BoundingSphere::BoundingSphere(const BoundingSphere &other) : centerVec(other.centerVec), radius(other.radius)
{
}

// inlined everywhere, size 0xA0
inline BoundingSphere::BoundingSphere(const BoundingBox *box)
{
    Math::Vector radiusVec;
    centerVec = 0.5f * (box->upper + box->lower);
    radiusVec = box->upper - centerVec;
    radius = Math::Length(radiusVec);
}

// line 100, expanded wherever it is used
inline void MatrixLookAtRH(Math::Matrix43 &o, const Math::Vector &eye, const Math::Vector &at, const Math::Vector &up)
{
    Math::Vector xaxis, yaxis, zaxis;
    zaxis = at - eye;
    zaxis.Normalize();
    Math::Cross(xaxis, up, zaxis);
    xaxis.Normalize();
    Math::Cross(yaxis, zaxis, xaxis);
    o.As33().SetCol0(xaxis);
    o.As33().SetCol1(yaxis);
    o.As33().SetCol2(zaxis);
    o.SetRow3(Math::Vector(-Math::Dot(xaxis, eye), -Math::Dot(yaxis, eye), -Math::Dot(zaxis, eye)));
}

// line 120, expanded wherever it is used
inline void MatrixOrthoOffCenterRH(Math::Matrix43 &o, float l, float r, float b, float t, float zn, float zf)
{
    o.Assign(-2.0f / (r - l), 0.0f, 0.0f, 0.0f, 2.0f / (t - b), 0.0f, 0.0f, 0.0f, 1.0f / (zf - zn), (l + r) / (l - r), (t + b) / (b - t), zn / (zn - zf));
}

// line 130, expanded wherever it is used
inline void MatrixLookAt(Math::Matrix43 &o, const Math::Vector &eye, const Math::Vector &at, const Math::Vector &up)
{



    MatrixLookAtRH(o, eye, at, up);

}

// 0x802675AC, size 0x84, line 141
void MatrixOrthoOffCenter(Math::Matrix43 &o, float l, float r, float b, float t, float zn, float zf)
{



    MatrixOrthoOffCenterRH(o, l, r, b, t, zn, zf);

}

// line 155, expanded wherever it is used
inline float PlaneDotCoord(const Math::Vector4 &plane, const Math::Vector &v)
{
    float d = Math::Dot((const Math::Vector &)plane, v);
    d += plane.w();
    return d;
}

// line 180, expanded wherever it is used
inline void BoundingBox::Merge(const Math::Vector *vec)
{
    lower = Math::min<Math::Vector>(lower, *vec);
    upper = Math::max<Math::Vector>(upper, *vec);
}

// 0x80267630, size 0x348, line 198
void XFormBoundingBox(BoundingBox *result, const BoundingBox *src, const Math::Matrix43 &mat)
{
    Math::Vector pts[8];
    for (int i = 0; i < 8; i++)
        pts[i] = src->Point(i);

    result->lower = Math::Vector(3.3e33f, 3.3e33f, 3.3e33f);
    result->upper = Math::Vector(-3.3e33f, -3.3e33f, -3.3e33f);

    for (int i = 0; i < 8; i++)
    {
        Math::Vector tmp;
        Math::Mul(tmp, pts[i], mat);
        result->Merge(&tmp);
    }
}

// line 230, expanded wherever it is used
inline bool PlaneIntersection(Math::Vector *intersectPt, const Math::Vector4 &p0, const Math::Vector4 &p1, const Math::Vector4 &p2)
{
    Math::Vector n1_n2, n2_n0, n0_n1;

    Math::Cross(n1_n2, (const Math::Vector &)p1, (const Math::Vector &)p2);
    Math::Cross(n2_n0, (const Math::Vector &)p2, (const Math::Vector &)p0);
    Math::Cross(n0_n1, (const Math::Vector &)p0, (const Math::Vector &)p1);

    float cosTheta = Math::Dot((const Math::Vector &)p0, n1_n2);

    if (ALMOST_ZERO(cosTheta))
        return false;

    float secTheta = 1.0f / cosTheta;

    n1_n2 = n1_n2 * p0.w();
    n2_n0 = n2_n0 * p1.w();
    n0_n1 = n0_n1 * p2.w();

    *intersectPt = -(n1_n2 + n2_n0 + n0_n1) * secTheta;
    return true;
}

// 0x802679C4, size 0x818, line 260
Frustum::Frustum(const Graphics::ViewMatrix &matrix)
{
    // the planes of the view frustum from the current view & projection matrices
    Math::Vector4 column1(matrix.mat.Get(0, 0), matrix.mat.Get(1, 0), matrix.mat.Get(2, 0), matrix.mat.Get(3, 0));
    Math::Vector4 column2(matrix.mat.Get(0, 1), matrix.mat.Get(1, 1), matrix.mat.Get(2, 1), matrix.mat.Get(3, 1));
    Math::Vector4 column3(matrix.mat.Get(0, 2), matrix.mat.Get(1, 2), matrix.mat.Get(2, 2), matrix.mat.Get(3, 2));
    Math::Vector4 column4(matrix.col3[0], matrix.col3[1], matrix.col3[2], matrix.col3[3]);

    Math::Vector4 planes[6];
    planes[0] = column4 - column1; // left
    planes[1] = column4 + column1; // right
    planes[2] = column4 - column2; // bottom
    planes[3] = column4 + column2; // top
    planes[4] = column4 - column3; // near
    planes[5] = column4 + column3; // far


    int p;

    for (p = 0; p < 6; p++) // normalize the planes
        planes[p].Normalize3();

    for (p = 0; p < 6; p++)
        camPlanes[p] = planes[p];

    // bit field with the indices of the nearest and farthest vertices of each plane
    for (int i = 0; i < 6; i++)
        nVertexLUT[i] = ((planes[i].x() < 0.0f) ? 1 : 0) | ((planes[i].y() < 0.0f) ? 2 : 0) | ((planes[i].z() < 0.0f) ? 4 : 0);

    for (int i = 0; i < 8; i++) // the corners
    {
        const Math::Vector4 &p0 = (i & 1) ? camPlanes[4] : camPlanes[5];
        const Math::Vector4 &p1 = (i & 2) ? camPlanes[3] : camPlanes[2];
        const Math::Vector4 &p2 = (i & 4) ? camPlanes[0] : camPlanes[1];

        PlaneIntersection(&pntList[i], p0, p1, p2);
    }
}

// line 301, expanded wherever it is used
inline bool Frustum::TestSphere(const BoundingSphere *sphere) const
{
    bool inside = true;
    float radius = sphere->radius;
    for (int i = 0; (i < 6) && inside; i++)
        inside &= (PlaneDotCoord(camPlanes[i], sphere->centerVec) + radius) >= 0.0f;

    return inside;
}
// 0: outside, 1: inside, 2: intersects

// 0x802681DC, size 0x134, line 312
int Frustum::TestBox(const BoundingBox *box) const
{
    bool intersect = false;

    for (int i = 0; i < 6; i++)
    {
        int nV = nVertexLUT[i];
        // pVertex is diagonally opposed to nVertex
        Math::Vector nVertex, pVertex;
        if (nV & 1)
        {
            nVertex.x() = box->lower.x();
            pVertex.x() = box->upper.x();
        }
        else
        {
            nVertex.x() = box->upper.x();
            pVertex.x() = box->lower.x();
        }
        if (nV & 2)
        {
            nVertex.y() = box->lower.y();
            pVertex.y() = box->upper.y();
        }
        else
        {
            nVertex.y() = box->upper.y();
            pVertex.y() = box->lower.y();
        }
        if (nV & 4)
        {
            nVertex.z() = box->lower.z();
            pVertex.z() = box->upper.z();
        }
        else
        {
            nVertex.z() = box->upper.z();
            pVertex.z() = box->lower.z();
        }

        if (PlaneDotCoord(camPlanes[i], nVertex) < 0.0f)
            return 0;
        if (PlaneDotCoord(camPlanes[i], pVertex) < 0.0f)
            intersect = true;
    }

    return intersect ? 2 : 1;
}

// does the path of a sphere in the direction of the light go through a plane?

// 0x80268310, size 0xD0, line 364
bool SweptSpherePlaneIntersect(float &t0, float &t1, const Math::Vector4 &plane, const BoundingSphere *sphere, const Math::Vector *sweepDir)
{
    float b_dot_n = PlaneDotCoord(plane, sphere->centerVec);
    float d_dot_n = Math::Dot3(plane, (const Math::Vector4 &)*sweepDir);

    if (d_dot_n == 0.0f)
    {
        if (b_dot_n <= sphere->radius)
        {
            // effectively infinity
            t0 = 0.0f;
            t1 = 1e32f;
            return true;
        }
        else
            return false;
    }
    else
    {
        float tmp0 = (sphere->radius - b_dot_n) / d_dot_n;
        float tmp1 = (-sphere->radius - b_dot_n) / d_dot_n;
        t0 = Math::min(tmp0, tmp1);
        t1 = Math::max(tmp0, tmp1);


        return true;
    }
}

// 0x802683E0, size 0x21C, line 391
bool Frustum::TestSweptSphere(const BoundingSphere *sphere, const Math::Vector *sweepDir) const
{
    // up to 12 points in which the path of the sphere meets the planes. When the sphere at one of these points is inside
    // the frustum, then its shadow is visible

    float displacements[12];
    int cnt = 0;
    float a, b;
    bool inFrustum = false;

    for (int i = 0; i < 6; i++)
    {
        if (SweptSpherePlaneIntersect(a, b, camPlanes[i], sphere, sweepDir))
        {
            if (a >= 0.0f)
                displacements[cnt++] = a;
            if (b >= 0.0f)
                displacements[cnt++] = b;
        }
    }

    for (int i = 0; i < cnt; i++)
    {
        BoundingSphere displacedSphere(*sphere);
        displacedSphere.centerVec += (*sweepDir) * displacements[i];
        displacedSphere.radius *= 1.1f;
        inFrustum |= TestSphere(&displacedSphere);
    }

    return inFrustum;
}

// 0x80268640, size 0xD98, line 422
void GetTerrainBoundingBox(Util::StackPoolArray<BoundingBox> *shadowReceivers, const Math::Matrix43 *modelView, const Frustum *sceneFrustum)
{
    // boxes of the ground in three levels: huge, big, small
    Math::Vector smq_start(-floorSize, floorHeight, -floorSize);
    Math::Vector smq_width(2.0f * floorSize, 0.0f, 0.0f);
    Math::Vector smq_height(0.0f, 0.0f, 2.0f * floorSize);




    for (int k = 0; k < 4 * 4; k++)
    {
        float kx = float(k & 0x3);
        float ky = float((k >> 2) & 0x3);
        BoundingBox hugeBox;
        hugeBox.lower = smq_start + kx / 4.0f * smq_width + ky / 4.0f * smq_height;
        hugeBox.upper = smq_start + (kx + 1) / 4.0f * smq_width + (ky + 1) / 4.0f * smq_height;
        int hugeResult = sceneFrustum->TestBox(&hugeBox);
        if (hugeResult != 2) // 2 requires more testing, 0 is fully outside, 1 is fully inside
        {
            if (hugeResult == 1)
            {
                XFormBoundingBox(&hugeBox, &hugeBox, *modelView);
                shadowReceivers->PushBack(hugeBox);
            }
            continue;
        }


        for (int j = 0; j < 4 * 4; j++)
        {
            float jx = kx * 4.0f + float(j & 0x3);
            float jy = ky * 4.0f + float((j >> 2) & 0x3);
            BoundingBox bigBox;
            bigBox.lower = smq_start + jx / 16.0f * smq_width + jy / 16.0f * smq_height;
            bigBox.upper = smq_start + (jx + 1) / 16.0f * smq_width + (jy + 1) / 16.0f * smq_height;
            int bigResult = sceneFrustum->TestBox(&bigBox);
            if (bigResult != 2)
            {
                if (bigResult == 1)
                {
                    XFormBoundingBox(&bigBox, &bigBox, *modelView);
                    shadowReceivers->PushBack(bigBox);
                }
                continue;
            }

            for (int q = 0; q < 4; q++)
            {
                float iy = jy * 4.0f + float(q);
                int stack = 0;

                for (int r = 0; r < 4; r++)
                {
                    float ix = jx * 4.0f + float(r);
                    BoundingBox smallBox;
                    smallBox.lower = smq_start + ix / 64.0f * smq_width + iy / 64.0f * smq_height;
                    smallBox.upper = smq_start + (ix + 1) / 64.0f * smq_width + (iy + 1) / 64.0f * smq_height;


                    if (sceneFrustum->TestBox(&smallBox))
                        stack |= (1 << r);
                }

                if (stack)
                {
                    float firstX = 0.0f, lastX = 0.0f;
                    int i;
                    for (i = 0; i < 4; i++)
                    {
                        if ((stack & (1 << i)) != 0)
                        {
                            firstX = float(i);
                            break;
                        }
                    }
                    for (i = 3; i >= 0; i--)
                    {
                        if ((stack & (1 << i)) != 0)
                        {
                            lastX = float(i);
                            break;
                        }
                    }
                    firstX += jx * 4.0f;
                    lastX += jx * 4.0f;

                    BoundingBox coalescedBox;
                    coalescedBox.lower = smq_start + firstX / 64.0f * smq_width + iy / 64.0f * smq_height;
                    coalescedBox.upper = smq_start + (lastX + 1) / 64.0f * smq_width + (iy + 1) / 64.0f * smq_height;
                    XFormBoundingBox(&coalescedBox, &coalescedBox, *modelView);
                    shadowReceivers->PushBack(coalescedBox);
                }
            }
        }
    }
}

// 0x8026941C, size 0xB30, line 602
void ComputeVirtualCameraParameters(Math::Matrix43 &viewMat, Graphics::ViewMatrix &projMat, float &cosGamma,
                                    Util::StackPoolArray<BoundingBox> &casterPoints,
                                    Util::StackPoolArray<BoundingBox> &receiverPoints, Graphics::Viewport *viewport,
                                    const Math::Vector &lightDir, const Graphics::RenderableSceneRef *renderables,
                                    int renderablesSize)
{









    Math::Invert(viewMat, viewport->GetCameraMatrix(), Math::HintOrthonormal);

    viewport->ComputeProjectionMatrix(projMat);


    // the scene in the space of the light
    Math::Matrix43 modelView;
    Graphics::ViewMatrix modelViewProjection;
    modelView = viewMat;
    Math::Mul(modelViewProjection, modelView, projMat);
    Math::Vector sweepDir = -lightDir;

    Frustum sceneFrustum(modelViewProjection);


    casterPoints.Clear();
    receiverPoints.Clear();






    unsigned int shiftViewportVisible = viewport->visibleMask;


    for (int i = 0; i < renderablesSize; i++)
    {
        if (!(shiftViewportVisible & renderables[i].flags))
            continue;
        if (!(renderables[i].flags & 0x300000))
            continue;



        unsigned int isCaster = renderables[i].flags & 0x20000;

        Graphics::Renderable3D *rend = (Graphics::Renderable3D *)renderables[i].rend;

        Math::Vector lower, upper;
        rend->ComputeBroadBound(lower, upper);
        float sizeSqr = Math::LengthSqr3(upper - lower);
        if (sizeSqr >= 40.0f * 40.0f)
            continue;
        BoundingBox instanceBox;
        instanceBox.lower = lower;
        instanceBox.upper = upper;

        int inFrustum = sceneFrustum.TestBox(&instanceBox);

        switch (inFrustum)
        {
        case 0: // outside
        {
            if (isCaster)
            {
                BoundingSphere instanceSphere(&instanceBox);
                if (sceneFrustum.TestSweptSphere(&instanceSphere, &sweepDir))
                {




                    XFormBoundingBox(&instanceBox, &instanceBox, modelView);
                    casterPoints.PushBack(instanceBox); // the shadow falls into the picture
                }
            }

            break;
        }




        case 1: // inside
        case 2: // intersects
        {

            XFormBoundingBox(&instanceBox, &instanceBox, modelView);
            if (isCaster)
                casterPoints.PushBack(instanceBox);

            receiverPoints.PushBack(instanceBox);
            break;
        }
        }
    }



    cosGamma = Math::Dot(lightDir, viewMat.As33().GetCol2());

    static bool terrainBoundingBox;
    if (terrainBoundingBox)
    {
        GetTerrainBoundingBox(&receiverPoints, &modelView, &sceneFrustum);
    }

}
}
namespace Graphics
{

// 0x8026A61C, size 0x40, line 727
ShadowMapView::~ShadowMapView()
{
}

// 0x8026A65C, size 0x4, line 741
void ShadowMapView::Refresh()
{

}

// 0x8026A660, size 0x50, line 746
void ShadowMapView::Start(Scene &scene, RenderTarget *renderTarget)
{

    target = renderTarget;
    target->Start();



    forScene = &scene;
}

// 0x8026A6B0, size 0x484, line 757
void ShadowMapView::SetViewport(Viewport *viewport)
{

    View::SetViewport(viewport);

    BuildTSMProjectionMatrix(forScene->renderables.GetPool(), forScene->renderables.Size());

    Math::Vector lightDir = light->GetDirection();






    Math::Matrix43 lightView, lightProj;
    MatrixLookAt(lightView, Math::Vector::Zero(), lightDir * -hackLightDist, Math::Vector::OneY());
    MatrixOrthoOffCenter(lightProj, -hackBoxScale, hackBoxScale, -hackBoxScale, hackBoxScale, -hackBoxScale, hackBoxScale);


    Math::Mul(pplsMat, lightView, lightProj);

    viewport->viewMat[0] = lightViewProjMat;










}

// 0x8026AB44, size 0x6AC, line 791
void ShadowMapView::Finish()
{
    target->Finish();
    DepthTextureRenderTarget *depthTarget = Util::ForceCast<DepthTextureRenderTarget *>(target);

    Display::SetViewport(NULL);

    static float depthBias = 0.0015f;
    static float fOffsetX = 0.5f + 0.5f / (float)target->GetWidth();
    static float fOffsetY = 0.5f + 0.5f / (float)target->GetHeight();

    unsigned int range = 1; // (note: another scale than on the PC)




    static Math::Matrix43 texScaleBiasMat(0.5f, 0.0f, 0.0f, 0.0f, -0.5f, 0.0f, 0.0f, 0.0f, (float)range, fOffsetX, fOffsetY, 0.0f);




    ViewMatrix m_LightViewProj;
    Math::Mul(m_LightViewProj, lightViewProjMat, texScaleBiasMat);
    Math::Matrix43 pplsMat;
    Math::Mul(pplsMat, this->pplsMat, texScaleBiasMat);




    light->SetWorldToTexMat(m_LightViewProj);


    ViewMatrix worldToDepthMat;
    worldToDepthMat.mat = pplsMat;
    worldToDepthMat.col3 = *Math::Vector4::OneW();
    light->SetWorldToDepthMat(worldToDepthMat);



    Sampler smapSampler;
    smapSampler.Assign(depthTarget->texture, SamplerContext((SamplerStateAddress)2, (SamplerStateAddress)2, (SamplerStateAddress)2, 0, SSV_FILTER_POINT, SSV_FILTER_POINT, SSV_FILTER_NONE, 0.0f, 0, 1, 0));


    light->SetSmapSampler(smapSampler);


    target = NULL;

}

// 0x8026B73C, size 0x3D4, line 841
void ShadowMapView::BuildStaticShadowProjectionMatrix()
{
    Math::Matrix43 lightView, lightProj;
    Math::Vector yAxis(0.0f, 1.0f, 0.0f);
    Math::Vector zero(0.0f, 0.0f, 0.0f);
    Math::Vector lightPt(light->GetDirection() * -hackLightDist);
    MatrixLookAt(lightView, zero, lightPt, yAxis);

    MatrixOrthoOffCenter(lightProj, -hackBoxScale, hackBoxScale, -hackBoxScale, hackBoxScale, -hackBoxScale, hackBoxScale);



    Math::Mul(lightViewProjMat.mat, lightView, lightProj);
    lightViewProjMat.col3 = *Math::Vector4::OneW();
}

// 0x8026BB10, size 0xE8C, line 857
void ShadowMapView::BuildTSMProjectionMatrix(const RenderableSceneRef *renderables, int renderablesSize)
{

    Util::StackPoolArray<BoundingBox> casterPoints(renderablesSize * 2 + 10);
    Util::StackPoolArray<BoundingBox> receiverPoints((renderablesSize + 10 + 128) * 2);

    ComputeVirtualCameraParameters(viewMat, projMat, cosGamma, casterPoints, receiverPoints, forViewport, light->GetDirection(),
                                   renderables, renderablesSize);



    static bool useStaticShadowProjection;

    if (useStaticShadowProjection)
    {
        BuildStaticShadowProjectionMatrix();
    }
    else
    {
        // the corners of the view frustum
        Math::Vector frustumPnts[8];

        Frustum eyeFrustum(projMat);

        for (int i = 0; i < 4; i++)
        {
            frustumPnts[i] = eyeFrustum.pntList[(i << 1)];
            frustumPnts[i + 4] = eyeFrustum.pntList[(i << 1) | 0x1];
        }



        // The coordinate system of the light: the direction of the light is the y axis, and the view direction of the camera
        // lies in the plane of the y and the z axis

        Math::Vector leftVector, upVector, viewVector;
        const Math::Vector eyeVector(0.0f, 0.0f, -1.0f); // the direction of the camera in its own space


        static Math::Vector lastGoodLeft(Math::Vector::Left());
        Math::Mul(upVector, light->GetDirection(), viewMat.As33());
        Math::Cross(leftVector, upVector, eyeVector);
        if (leftVector.Length() < 0.001f)
            leftVector = lastGoodLeft;
        leftVector.Normalize();
        lastGoodLeft = leftVector;
        Math::Cross(viewVector, upVector, leftVector);

        Math::Matrix43 lightSpaceBasis;
        lightSpaceBasis.As33().SetCol0(leftVector);
        lightSpaceBasis.As33().SetCol1(viewVector);
        lightSpaceBasis.As33().SetCol2(-upVector);
        lightSpaceBasis.SetRow3(Math::Vector::Zero());

        // rotate all points
        Math::MulStream(frustumPnts, lightSpaceBasis.As33(), 8);


        BoundingBox frustumBox(frustumPnts, 8);

        // the boxes of the shadow casters in light space: all casters have to be in front of the near plane


        Math::Vector *shadowCasterPnts;
        shadowCasterPnts = NewArray<Math::Vector>(Memory::ThreadStack, eMemMgrTag_Graphics, casterPoints.Size() * 8);
        for (int i = 0; i < casterPoints.Size(); i++)
        {
            for (int j = 0; j < 8; j++)
            {
                shadowCasterPnts[i * 8 + j] = casterPoints[i].Point(j);
            }
        }

        Math::MulStream(shadowCasterPnts, lightSpaceBasis.As33(), casterPoints.Size() * 8);
        BoundingBox casterBox(shadowCasterPnts, casterPoints.Size() * 8);
        DeleteArray(Memory::ThreadStack, shadowCasterPnts, casterPoints.Size() * 8);

        float min_z = Math::min(casterBox.lower.z(), frustumBox.lower.z());
        float max_z = Math::max(casterBox.upper.z(), frustumBox.upper.z());

        if (min_z <= 0.0f)
        {
            Math::Vector trans(0.0f, 0.0f, -min_z + 1.0f);
            max_z = -min_z + max_z + 1.0f; min_z = 1.0f;

            Math::Mul(lightSpaceBasis, lightSpaceBasis, Math::MatrixOpTranslate, trans);
            for (int i = 0; i < 8; i++)
                frustumPnts[i] += trans;
            frustumBox = BoundingBox(frustumPnts, 8);
        }

        Math::Matrix43 lightSpaceOrtho;
        MatrixOrthoOffCenter(lightSpaceOrtho, frustumBox.lower.x(), frustumBox.upper.x(), frustumBox.lower.y(), frustumBox.upper.y(), min_z, max_z);

        // transform the view frustum by the new matrix
        Math::MulStream(frustumPnts, lightSpaceOrtho, 8);


        Math::Vector2 centerPts[2];
        // near plane
        centerPts[0].x() = 0.25f * (frustumPnts[4].x() + frustumPnts[5].x() + frustumPnts[6].x() + frustumPnts[7].x());
        centerPts[0].y() = 0.25f * (frustumPnts[4].y() + frustumPnts[5].y() + frustumPnts[6].y() + frustumPnts[7].y());
        // far plane
        centerPts[1].x() = 0.25f * (frustumPnts[0].x() + frustumPnts[1].x() + frustumPnts[2].x() + frustumPnts[3].x());
        centerPts[1].y() = 0.25f * (frustumPnts[0].y() + frustumPnts[1].y() + frustumPnts[2].y() + frustumPnts[3].y());

        Math::Vector2 centerOrig((centerPts[0] + centerPts[1]) * 0.5f);

        ViewMatrix trapezoid_space;

        Math::Matrix43 xlate_center(1.0f, 0.0f, 0.0f,
                                    0.0f, 1.0f, 0.0f,
                                    0.0f, 0.0f, 1.0f,
                                    -centerOrig.x(), -centerOrig.y(), 0.0f);

        Math::Vector2 centerPtsMinusCenterOrig(centerPts[1] - centerOrig);
        float half_center_len = centerPtsMinusCenterOrig.Length();
        float x_len = centerPts[1].x() - centerOrig.x();
        float y_len = centerPts[1].y() - centerOrig.y();

        float cos_theta, sin_theta;
        if (std::abs(half_center_len) > 0.0001f)
        {
            cos_theta = x_len / half_center_len;
            sin_theta = y_len / half_center_len;
        }
        else
        {
            cos_theta = 1.0f;
            sin_theta = 0.0f;
        }

        Math::Matrix33 rot_center(cos_theta, -sin_theta, 0.0f,
                                  sin_theta, cos_theta, 0.0f,
                                  0.0f, 0.0f, 1.0f);

        // This matrix puts the center line on y = 0. The top and the base are orthogonal to it, so the extrema of the frustum on
        // the x axis are enough. The most negative one is the top, the most positive one is the base. The point Q (the
        // projection point of the trapezoid) lies on the line y = 0

        Math::Mul(trapezoid_space.mat, xlate_center, rot_center);
        trapezoid_space.col3 = *Math::Vector4::OneW();
        Math::MulStream(frustumPnts, trapezoid_space.mat, 8);

        BoundingBox frustumAABB2D(frustumPnts, 8);

        float x_scale = Math::max(fabsf(frustumAABB2D.upper.x()), fabsf(frustumAABB2D.lower.x()));
        float y_scale = Math::max(fabsf(frustumAABB2D.upper.y()), fabsf(frustumAABB2D.lower.y()));
        x_scale = 1.0f / x_scale;
        y_scale = 1.0f / y_scale;

        // maximize the area occupied by the bounding box
        Math::Matrix33 scale_center(x_scale, 0.0f, 0.0f,
                                    0.0f, y_scale, 0.0f,
                                    0.0f, 0.0f, 1.0f);
        Math::Mul(trapezoid_space, trapezoid_space, scale_center);

        // the box in the same space
        frustumAABB2D.lower.x() *= x_scale;
        frustumAABB2D.upper.x() *= x_scale;
        frustumAABB2D.lower.y() *= y_scale;
        frustumAABB2D.upper.y() *= y_scale;

        // eta
        float lambda = frustumAABB2D.upper.x() - frustumAABB2D.lower.x();
        float delta_proj = tsmDelta * lambda;

        static float xi = -0.6f; // the line at 80 %

        float eta = (lambda * delta_proj * (1.0f + xi)) / (lambda * (1.0f - xi) - 2.0f * delta_proj);

        // the projection point: on the center line, the distance eta away from the top line
        Math::Vector2 projectionPtQ(frustumAABB2D.upper.x() + eta, 0.0f);

        // the biggest slope from the projection point to a point of the frustum is the field of view of the projection

        float max_slope = -1e32f;
        float min_slope = 1e32f;

        for (int i = 0; i < 8; i++)
        {
            Math::Vector2 tmp(frustumPnts[i].x() * x_scale, frustumPnts[i].y() * y_scale);
            float x_dist = tmp.x() - projectionPtQ.x();
            if (!(ALMOST_ZERO(tmp.y()) || ALMOST_ZERO(x_dist)))
            {
                max_slope = Math::max(max_slope, tmp.y() / x_dist);
                min_slope = Math::min(min_slope, tmp.y() / x_dist);
            }
        }

        float xn = eta;
        float xf = lambda + eta;

        Math::Matrix43 ptQ_xlate(-1.0f, 0.0f, 0.0f,
                                 0.0f, 1.0f, 0.0f,
                                 0.0f, 0.0f, 1.0f,
                                 projectionPtQ.x(), 0.0f, 0.0f);
        Math::Mul(trapezoid_space, trapezoid_space, ptQ_xlate);

        // This shear puts the trapezoid symmetrically around the axis y = 0. The projection point stays where it is, but the field
        // of view changes
        float shear_amt = (max_slope + fabsf(min_slope)) * 0.5f - max_slope;
        max_slope = max_slope + shear_amt;

        Math::Matrix33 trapezoid_shear(1.0f, shear_amt, 0.0f,
                                       0.0f, 1.0f, 0.0f,
                                       0.0f, 0.0f, 1.0f);
        Math::Mul(trapezoid_space, trapezoid_space, trapezoid_shear);


        float z_aspect = (frustumBox.upper.z() - frustumBox.lower.z()) / (frustumAABB2D.upper.y() - frustumAABB2D.lower.y());

        // the projection that makes the top line as long as the base
        ViewMatrix trapezoid_projection(xf / (xf - xn), 0.0f, 0.0f, 1.0f,
                                        0.0f, 1.0f / max_slope, 0.0f, 0.0f,
                                        0.0f, 0.0f, 1.0f / (z_aspect * max_slope), 0.0f,
                                        -xn * xf / (xf - xn), 0.0f, 0.0f, 0.0f);
        Math::Mul(trapezoid_space, trapezoid_space, trapezoid_projection);

        // the x axis is now [0..1], make it [-1..1]
        Math::Matrix43 biasedScaleX(2.0f, 0.0f, 0.0f,
                                    0.0f, 1.0f, 0.0f,
                                    0.0f, 0.0f, 1.0f,
                                    -1.0f, 0.0f, 0.0f);
        Math::Mul(trapezoid_space, trapezoid_space, biasedScaleX);
        Math::Mul(trapezoid_space, lightSpaceOrtho, trapezoid_space);
        Math::Mul(trapezoid_space, lightSpaceBasis, trapezoid_space);

        // now the part with the shadow receivers
        if (unitCubeClip)
        {
            Math::Vector *shadowReceiverPnts;
            shadowReceiverPnts = NewArray<Math::Vector>(Memory::ThreadStack, eMemMgrTag_Graphics, receiverPoints.Size() * 8);
            for (int i = 0; i < receiverPoints.Size(); i++)
            {
                for (int j = 0; j < 8; j++) shadowReceiverPnts[i * 8 + j] = receiverPoints[i].Point(j);
            }

            Math::MulProjectStream(shadowReceiverPnts, trapezoid_space, receiverPoints.Size() * 8);
            BoundingBox rcvrBox(shadowReceiverPnts, receiverPoints.Size() * 8);
            DeleteArray(Memory::ThreadStack, shadowReceiverPnts, receiverPoints.Size() * 8);
            // never shrink the box, only expand it
            rcvrBox.upper.x() = Math::min(1.0f, rcvrBox.upper.x());
            rcvrBox.lower.x() = Math::max(-1.0f, rcvrBox.lower.x());
            rcvrBox.upper.y() = Math::min(1.0f, rcvrBox.upper.y());
            rcvrBox.lower.y() = Math::max(-1.0f, rcvrBox.lower.y());
            float boxWidth = rcvrBox.upper.x() - rcvrBox.lower.x();
            float boxHeight = rcvrBox.upper.y() - rcvrBox.lower.y();

            // a degenerate box: no shadow map
            if (!(ALMOST_ZERO(boxWidth) || ALMOST_ZERO(boxHeight)))
            {

                float boxX = (rcvrBox.upper.x() + rcvrBox.lower.x()) / 2.0f;
                float boxY = (rcvrBox.upper.y() + rcvrBox.lower.y()) / 2.0f;
                Math::Matrix43 trapezoidUnitCube(2.0f / boxWidth, 0.0f, 0.0f,
                                                 0.0f, 2.0f / boxHeight, 0.0f,
                                                 0.0f, 0.0f, 1.0f,
                                                 -2.0f * boxX / boxWidth, -2.0f * boxY / boxHeight, 0.0f);
                Math::Mul(trapezoid_space, trapezoid_space, trapezoidUnitCube);
            }
        }

        Math::Mul(lightViewProjMat, viewMat, trapezoid_space);

    }



}

namespace ShadowMap
{
ScreenView *currentView;
#define NUM_SHADOW_MAPS 1
Texture ShadowMapTexture[NUM_SHADOW_MAPS];
DepthTextureRenderTarget texTarget[NUM_SHADOW_MAPS];
MaterialSpace LightSpace[NUM_SHADOW_MAPS];
ShadowMapView SMapView[NUM_SHADOW_MAPS];
Viewport oneShadowMapViewport(Viewport::VIEWPORT_SHADOWMAP);
Viewport *shadowMapViewPorts[NUM_SHADOW_MAPS] = { &oneShadowMapViewport };
bool gEnableDropShadows = true;
bool renderInit;


// 0x8026D728, size 0x298, line 1148
void HackShadowMapCreate(Scene *scene)
{
    float fovy = 0.7853982f, aspect = 1.3333334f, znear = 1.0f, zfar = 200.0f;
    for (int lightIndex = 0; lightIndex < NUM_SHADOW_MAPS; lightIndex++)
    {
        LightSpace[lightIndex].Create(scene);
        LightSpace[lightIndex].SetRenderTarget(&texTarget[lightIndex]);
        LightSpace[lightIndex].spaceFilter = 1 << (lightIndex + 1);

        SMapView[lightIndex].Create();
        SMapView[lightIndex].hackRenderOrder = lightIndex;
        SMapView[lightIndex].AddSpace(&LightSpace[lightIndex]);
        SMapView[lightIndex].SetReady(true);

        SMapView[lightIndex].light = HackGetDirSMapLight((eLightIndex)1);
        shadowMapViewPorts[lightIndex]->Create();

        shadowMapViewPorts[lightIndex]->SetVisibleMask(1 << Viewport::VIEWPORT_SHADOWMAP);


        shadowMapViewPorts[lightIndex]->SetPerspProjectionZ(fovy, aspect, znear, zfar);
        SMapView[lightIndex].AddViewport(shadowMapViewPorts[lightIndex]);
        SMapView[lightIndex].forViewport = shadowMapViewPorts[lightIndex];
    }




}

// line 1200, expanded wherever it is used
inline void HackCreateShadowMapSurfaces()
{
    for (int lightIndex = 0; lightIndex < NUM_SHADOW_MAPS; lightIndex++)
    {
        texTarget[lightIndex].width = 1024; texTarget[lightIndex].height = 1024;
        texTarget[lightIndex].texture = &ShadowMapTexture[lightIndex];
        texTarget[lightIndex].ApplyAttach();
        ShadowMapTexture[lightIndex].Create(texTarget[lightIndex].GetTextureHandle());
    }
}

// line 1220, expanded wherever it is used
inline void HackShadowMapAttach(Scene *scene)
{
    for (int lightIndex = 0; lightIndex < NUM_SHADOW_MAPS; lightIndex++)
    {
        shadowMapViewPorts[lightIndex]->Attach();
        LightSpace[lightIndex].Attach();
        ShadowMapTexture[lightIndex].Attach();
        SMapView[lightIndex].Attach();
        Channel::AutoMemberCommand<Scene, View *>(scene, &SMapView[lightIndex], &Scene::AddView);
    }
}

// 0x8026D9C8, size 0x150, line 1249
void InitRender(Scene *scene)
{
    if (!gEnableDropShadows)
        return;



    if (renderInit)
        return;
    renderInit = true;


    HackShadowMapCreate(scene);
    HackShadowMapAttach(scene);
    HackCreateShadowMapSurfaces();


}

}
}
