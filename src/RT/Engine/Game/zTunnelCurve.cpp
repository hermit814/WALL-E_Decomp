// zTunnelCurve.cpp: written by hand, 14 of 14 functions match the original (REV0).

// zTunnelCurve.cpp : the curve through a tunnel that guides EVE and her camera
OG_ASSET_TYPE(TunnelCurve, eBaseTypeTunnelCurve)

// 0x801C7470, size 0x68, line 33
void zTunnelCurve::Init(void *ent, void *inAsset)
{
    new (ent) zTunnelCurve();
    ((zTunnelCurve *)ent)->Init((Sext::zTunnelCurveAsset *)inAsset);
}

// 0x801C74E0, size 0x1C, line 39
void TunnelCurveEventWrapper(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{
    ((zTunnelCurve *)to)->HandleEvent(from, toEvent, genericParams);
}

// 0x801C7500, size 0xA4, line 44
void zTunnelCurve::Init(Sext::zTunnelCurveAsset *inAsset)
{
    xBaseInit(this, inAsset);
    asset = inAsset;
    eventFunc = TunnelCurveEventWrapper;

    linkArray = &inAsset->EventLinksNew;

    Sext::Curve *pCurve = (Sext::Curve *)xSTFindAsset(inAsset->CurveID.internalUid, NULL);
    ((void)0);

    curve.Create(pCurve);

    ResetHints();





    beadDirections = (xQuat *)xMemAlloc(Memory::GlobalHeap, asset->OrientationBeads.size() * sizeof(xQuat), 0, eMemMgrTag_ContextObjs);





    CalculateBeadDirections();
}

// inlined everywhere, size 0x2C
void zTunnelCurve::ResetHints()
{
    prevPlayerU = 1e+38f;
    prevCamU = 1e+38f;
}

// 0x801C75B0, size 0x49C, line 83
void zTunnelCurve::CalculateBeadDirections()
{


    for (U32 i = 0; i < asset->OrientationBeads.size(); i++)
    {
        xVec3 up, right, at;


        curve.evaluate(asset->OrientationBeads[i].U, 1, at);
        xVec3NormalizeSafe(at, at);

        up.assign(0.0f, 1.0f, 0.0f);

        F32 alignment = up.dot(at);











        if (alignment > 0.99f || alignment < -0.99f)
            up.assign(0.0f, 0.0f, 1.0f);

        right.cross(up, at);
        up.cross(at, right);


        up.normalizeFast();
        right.normalizeFast();



        xMat3x3 rotMat;
        xMat3x3Rot(&rotMat, &at, DEG2RAD(asset->OrientationBeads[i].Roll));


        xMat3x3RMulVec(&right, &rotMat, &right);
        xMat3x3RMulVec(&up, &rotMat, &up);


        xMat3x3 result;
        result.up = up;
        xVec3Copy(&result.at, &at);
        result.right = right;
        xQuatFromMat(&beadDirections[i], &result);
        xQuatNormalize(&beadDirections[i], &beadDirections[i]);
    }
}

// 0x801C7A50, size 0x40C, line 164
void zTunnelCurve::GetMatrixFromOffset(F32 u, xMat3x3 *mat)
{
    int start = -1;
    int end = -1;

    for (U32 i = 0; i < asset->OrientationBeads.size(); i++)
    {

        if (u >= asset->OrientationBeads[i].U) start = i;
        if (u < asset->OrientationBeads[i].U)
        {
            if (end == -1)
                end = i;
            else
                if (asset->OrientationBeads[i].U < asset->OrientationBeads[end].U) end = i;
        }
    }

    if (start == -1 && end == -1)
    {
        start = 0;
        end = 0;
    }
    else if (start == -1)
        start = end;
    else
        if (end == -1) end = start;

    if (start == end)
    {
        xQuatToMat(&beadDirections[start], mat);
    }

    else
    {

        xQuat q;
        F32 t = (u - asset->OrientationBeads[start].U) / (asset->OrientationBeads[end].U - asset->OrientationBeads[start].U);
        xQuatSlerp(&q, &beadDirections[start], &beadDirections[end], t);
        xQuatNormalize(&q, &q);
        xQuatToMat(&q, mat);
    }

    curve.evaluate(u, 1, mat->at);
    xVec3NormalizeSafe(mat->at, mat->at);






    mat->right.cross(mat->up, mat->at);
    mat->up.cross(mat->at, mat->right);


    xVec3NormalizeSafe(mat->up, mat->up);
    xVec3NormalizeSafe(mat->right, mat->right);

}

// 0x801C7E60, size 0x98, line 224
void zTunnelCurve::UpdatePlayer(const xVec3 &pos, bool drawDebug)
{
    F32 u;
    xVec3 posOnCurve = curve.project_point(pos, &u, &playerDistToCurve, prevPlayerU, -1.0f, -1.0f);
    prevPlayerU = u;

    GetMatrixFromOffset(u, &playerMat);











    playerMat.pos = posOnCurve;











}

// 0x801C7F00, size 0x98, line 263
void zTunnelCurve::UpdateCamera(const xVec3 &pos)
{
    F32 u, dist;
    xVec3 posOnCurve = curve.project_point(pos, &u, &dist, prevCamU, -1.0f, -1.0f);
    prevCamU = u;




    GetMatrixFromOffset(u, &cameraMat);

    cameraMat.pos = posOnCurve;

}

// 0x801C7FA0, size 0x14, line 278
void zTunnelCurve::HandleEvent(xBase *from, U32 toEvent, Sext::EventAny *genericParams)
{
    switch (toEvent)
    {











        case eEventDebugReset:
            CalculateBeadDirections();
            break;


    }

}
