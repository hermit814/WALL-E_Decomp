// Renderable3D.h.cpp: written by hand, 2 of 13 functions match the original (REV0).
// Only the machine-written version matches (src/generated/NG/Source/Engine/Graphics/Renderable3D.h.cpp):
//   Graphics::Renderable3D::SetLightKit, Graphics::Renderable3D::SetShadowColor,
//   Graphics::Renderable3D::SetShadowCastDepth, Graphics::Renderable3D::SetShadowCastStartDepth,
//   Graphics::Renderable3D::SetShadowMinBlur, Graphics::Renderable3D::SetShadowMaxBlur,
//   Graphics::Renderable3D::SetProjectShadowCast, Graphics::Renderable3D::SetProjectShadowFlag,
//   Graphics::Renderable3D::RenderDetach, Graphics::Renderable3D::RenderAttach, Graphics::Renderable3D::__dt

// Renderable3D.h : functions of the header that the game contains
// 0x8002B510, size 0x36C, line 355
inline void Graphics::Renderable3D::SetTransform(Graphics::Renderable3DTransform *transform, bool refreshScale)
{
    if (refreshScale)
        transform->RefreshScale();



    xform = transform;
    if (sceneRef)
    {
        ComputeBoundSphere(sceneRef->boundSphere);
        if (transform == &Graphics::Renderable3DTransform::g_identity)
            sceneRef->flags |= 0x40000000;
        else
            sceneRef->flags &= ~0x40000000;
    }

    if (!(cameraRelativeFlags & 8))
        scaleLockPos = transform->worldMat.GetPos();

    ComputeBroadBound(worldBound.lower, worldBound.upper);
}

// 0x80051940, size 0x16C, line 376
inline void Graphics::Renderable3D::SetTransformInternal(Graphics::Renderable3DTransform *transform) { SetTransform(transform, false); }
