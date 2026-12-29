// iCameraNG.cpp: written by hand, 3 of 3 functions match the original (REV0).

// 0x8000BF60, size 0x158, line 49
void iCamera::SetViewport(Graphics::Viewport *viewport)
{
    camViewport = viewport;
    if (viewport)
        UpdateMatrix();
}

// 0x8000C0C0, size 0x144, line 57
void iCamera::SetFOV(float fov)
{
    this->fov = fov;
    F32 view_window = tan(0.5f * fov);
    F32 fAspectRatio = 0.75f;
    F32 fovy;

    fovy = view_window * fAspectRatio;
    fovy *= 4.0f / 3.0f;

    if (camViewport)
    {
        camViewport->AmendPerspProjection(fovy, fAspectRatio);
    }
    else
    {
        Graphics::View *view = Graphics::HackGetScreenView();
        int count = view->GetViewportCount(Graphics::Viewport::VIEWPORT_3D);
        for (int i = 0; i < count; i++)
        {
            view->GetViewport(Graphics::Viewport::VIEWPORT_3D, i)->AmendPerspProjection(fovy, fAspectRatio);
        }
    }
}

// 0x8000C240, size 0x1D0, line 88
void iCamera::SetMatrix(const xMat4x3 &mat)
{
    frame = mat;
    UpdateMatrix();
}
