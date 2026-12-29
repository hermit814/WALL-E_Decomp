// zNPCExtraModel.cpp: written by hand, 5 of 5 functions match the original (REV0).

// 0x801131F0, size 0xDC, line 32
void zNPCExtraModel::Attached(const zNPCStatus *)
{


    modelRenderInfo = xOGRenderHelper::ModelHelperInfo::Create();
    modelRenderInfo->Setup(modelInstanceAsset, (eShadow)0, NULL);
    modelRenderInfo->Show();


    enabled = true;
    paused = false;
}

// 0x801132D0, size 0x188, line 46
void zNPCExtraModel::AllAttached()
{
    if (!matSet)
    {

        initialMatrix = *Owner()->GetEntity()->GetFrameMat();
    }
    if (!scaleSet)

        initialScale = Owner()->GetEntity()->GetModelScale();


    curMatrix = initialMatrix;
    curScale = initialScale;
}

// 0x80113460, size 0x58, line 63
void zNPCExtraModel::Detached(zNPCStatus *)
{
    modelRenderInfo->DeferDestroy();
    modelRenderInfo = NULL;
    modelInstanceAsset = NULL;
    matSet = false;
    scaleSet = false;
    enabled = false;
    paused = false;
}

// 0x801134C0, size 0xC4, line 75
void zNPCExtraModel::Reset(const zNPCStatus *)
{
    curMatrix = initialMatrix;
    curScale = initialScale;
}

// 0x80113590, size 0xE0, line 117
void zNPCExtraModel::Render()
{
    if (!enabled)
        return;

    if (paused)
        return;


    xMat4x3 scaledMatrix;
    xMat3x3MulScale(&scaledMatrix, &curMatrix, &curScale);
    scaledMatrix.pos = curMatrix.pos;


    if (modelRenderInfo->protoHandle)
        modelRenderInfo->SetPos(scaledMatrix);
}

// inlined everywhere
void zNPCExtraModel::SetRotationFromHeading(xVec3 &heading)
{
    xMat4x3 *mat = GetMat();

    mat->at = heading;
    mat->up = xVec3::m_UnitAxisY;

    mat->right.x = heading.z;
    mat->right.y = 0.0f;
    mat->right.z = -heading.x;
}

// inlined everywhere
void zNPCExtraModel::SetRotationFromYaw(F32 yaw)
{
    xVec3 heading;
    heading.x = isin(yaw);
    heading.y = 0.0f;
    heading.z = icos(yaw);
    SetRotationFromHeading(heading);
}
