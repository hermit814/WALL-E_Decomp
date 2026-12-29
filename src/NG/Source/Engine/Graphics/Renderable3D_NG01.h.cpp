// Renderable3D_NG01.h.cpp: written by hand, 2 of 10 functions match the original (REV0).
// Only the machine-written version matches (src/generated/NG/Source/Engine/Graphics/Renderable3D_NG01.h.cpp):
//   Graphics::Renderable3D::GetWorldBound, Graphics::Renderable3DLink::Clear, Graphics::Renderable3D::GetWorldMatrix,
//   Graphics::Renderable3D::SetPostColorMultiplier, Graphics::Renderable3DLink::SetLink,
//   Graphics::Renderable3D::GetLightState, Graphics::Renderable3D::GetProjectShadowCast,
//   Graphics::Renderable3D::GetRecipScale

// functions of Renderable3D.h that lie in NG WAD01

// 0x802735BC, size 0x344, line 501
inline void Graphics::Renderable3D::ComputeViewMatrix(Graphics::ViewMatrix &objectToViewMat, const Graphics::Viewport &viewport) const
{



    if (!cameraRelativeFlags)
    {





        Math::Mul(objectToViewMat.mat, GetWorldMatrix(), viewport.GetInverseCameraMat());
    }
    else
    {

        Math::Matrix43 tempMat;
        const Math::Matrix43 &worldMat = GetWorldMatrix();
        ComputeObjectMatrix(tempMat, worldMat, viewport.znear, viewport.perspScale, viewport.orthoScale, viewport.cameraMat, scaleLockPos, cameraRelativeFlags);







        Math::Mul(objectToViewMat.mat, tempMat, viewport.GetInverseCameraMat());
    }


}

// 0x8025FD98, size 0x388, line 568
inline void Graphics::Renderable3D::ComputeObjectMatrix(Math::Matrix43 &mat, const Graphics::Viewport &viewport) const
{
    if (!cameraRelativeFlags)
    {

        mat = xform->worldMat;
    }
    else
    {
        const Math::Matrix43 &worldMat = GetWorldMatrix();
        ComputeObjectMatrix(mat, worldMat, viewport.znear, viewport.perspScale, viewport.orthoScale, viewport.cameraMat, scaleLockPos, cameraRelativeFlags);
    }


}
