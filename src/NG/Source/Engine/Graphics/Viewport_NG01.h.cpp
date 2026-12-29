// Viewport_NG01.h.cpp: written by hand, 7 of 33 functions match the original (REV0).
// Only the machine-written version matches (src/generated/NG/Source/Engine/Graphics/Viewport_NG01.h.cpp):
//   Graphics::ViewMatrix::__ct, Graphics::Viewport::GetRendering, Graphics::Viewport::GetVisibleMask,
//   Graphics::Viewport::SetFogStartEnd, Graphics::Viewport::SetFogColor, Graphics::Viewport::SetPerspProjectionZ,
//   Graphics::Viewport::SetProjectionMode, Graphics::Viewport::SetProjectionZ,
//   Graphics::Viewport::SetOrthoProjection, Graphics::Viewport::SetCameraMatrix,
//   Graphics::Viewport::GetInverseCameraMat, Graphics::Viewport::SetVisibleMask,
//   Graphics::Viewport::GetKitLightIndex, Graphics::Viewport::SetRendering, Graphics::Viewport::SetProjection,
//   Graphics::Viewport::SetPerspProjection, Graphics::Viewport::SetFOVY, Graphics::Viewport::SetDepthRange,
//   Graphics::Viewport::SetAspectMode, Graphics::Viewport::SetLodEnabled,
//   Graphics::Viewport::SetHackTransparentDepthWrite, Graphics::Viewport::SetZPlanes,
//   Graphics::Viewport::SetRelativeCorner, Graphics::Viewport::SetMoBlurSettings
// Not matching yet:
//   Math::Mul

// functions of Viewport.h that lie in NG WAD01

// 0x8026096C, size 0x268, line 941
void Graphics::Viewport::LightPointSoA::Overlap(unsigned int *results, const Math::Vector4 *sphere, unsigned short mask) const
{
    float sphX = sphere->x();
    float sphY = sphere->y();
    float sphZ = sphere->z();
    float sphR = sphere->w();

    Math::Vector4 distResult;
    Math::Vector4 diffX, diffY, diffZ, radSum;
    Math::Sub(diffX, sphX, posx);
    Math::Sub(diffY, sphY, posy);
    Math::Sub(diffZ, sphZ, posz);
    Math::Add(radSum, sphR, rad);
    Math::Mul(distResult, diffX, diffX);
    Math::AddMul(distResult, distResult, diffY, diffY);
    Math::AddMul(distResult, distResult, diffZ, diffZ);
    Math::SubMul(distResult, distResult, radSum, radSum);

    if (!(mask & lightMask[0]) || distResult.x() > 0.0f)
        results[0] = 0;
    else
        results[0] = 1;

    if (!(mask & lightMask[1]) || distResult.y() > 0.0f)
        results[1] = 0;
    else
        results[1] = 1;

    if (!(mask & lightMask[2]) || distResult.z() > 0.0f)
        results[2] = 0;
    else
        results[2] = 1;

    if (!(mask & lightMask[3]) || distResult.w() > 0.0f)
        results[3] = 0;
    else
        results[3] = 1;
}

// 0x80260BD4, size 0x58C, line 1006
void Graphics::Viewport::LightSpotSoA::Overlap(unsigned int *results, const Math::Vector4 *sphere, unsigned short mask) const
{
    // sphere against the light's sphere, its front side and its cone

    float sphX = sphere->x();
    float sphY = sphere->y();
    float sphZ = sphere->z();
    float sphR = sphere->w();

    Math::Vector4 distResult, dotResult, coneResult;
    Math::Vector4 diffX, diffY, diffZ, radSum;
    Math::Sub(diffX, sphX, posx);
    Math::Sub(diffY, sphY, posy);
    Math::Sub(diffZ, sphZ, posz);
    Math::Add(radSum, sphR, rad);
    Math::Mul(distResult, diffX, diffX);
    Math::AddMul(distResult, distResult, diffY, diffY);
    Math::AddMul(distResult, distResult, diffZ, diffZ);
    Math::SubMul(distResult, distResult, radSum, radSum);

    Math::Vector4 spotDot;
    Math::Mul(spotDot, diffX, dirx);
    Math::AddMul(spotDot, spotDot, diffY, diry);
    Math::AddMul(spotDot, spotDot, diffZ, dirz);
    Math::Add(dotResult, spotDot, sphR);

    Math::Vector4 closeDistX, closeDistY, closeDistZ, closeDistSqr, radSin;
    Math::SubMul(closeDistX, diffX, spotDot, dirx);
    Math::SubMul(closeDistY, diffY, spotDot, diry);
    Math::SubMul(closeDistZ, diffZ, spotDot, dirz);
    Math::Mul(closeDistSqr, closeDistX, closeDistX);
    Math::AddMul(closeDistSqr, closeDistSqr, closeDistY, closeDistY);
    Math::AddMul(closeDistSqr, closeDistSqr, closeDistZ, closeDistZ);
    Math::Mul(closeDistSqr, closeDistSqr, spotCosSqr);
    Math::AddMul(radSin, Math::Vector4(sphR), spotSin, spotDot);
    Math::SubMul(coneResult, closeDistSqr, radSin, radSin);

    if (!(mask & lightMask[0])
        || distResult.x() > 0.0f
        || dotResult.x() < 0.0f
        || coneResult.x() > 0.0f)
        results[0] = 0;
    else
        results[0] = 1;

    if (!(mask & lightMask[1])
        || distResult.y() > 0.0f
        || dotResult.y() < 0.0f
        || coneResult.y() > 0.0f)
        results[1] = 0;
    else
        results[1] = 1;

    if (!(mask & lightMask[2])
        || distResult.z() > 0.0f
        || dotResult.z() < 0.0f
        || coneResult.z() > 0.0f)
        results[2] = 0;
    else
        results[2] = 1;

    if (!(mask & lightMask[3])
        || distResult.w() > 0.0f
        || dotResult.w() < 0.0f
        || coneResult.w() > 0.0f)
        results[3] = 0;
    else
        results[3] = 1;
}

// calls that make the compiler write out the inline functions of h/types.h (only for the comparison)
#pragma dont_inline on
void emit_Viewport_NG01(Graphics::ViewMatrix &o, const Graphics::ViewMatrix &a, const Graphics::ViewMatrix &b, const Math::Matrix43 &m, Math::Vector *v)
{
    Math::Mul(o, m, b);
    Math::Mul(o, a, m);
    Math::Mul(o, a, b);
    Math::Mul(o, a, m.As33());
    Math::MulProject(v[0], v[1], a);
    Math::MulProjectStream(v, a, 10);
}
#pragma dont_inline reset
