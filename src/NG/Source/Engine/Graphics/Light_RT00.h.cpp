// Light_RT00.h.cpp: written by hand, 9 of 9 functions match the original (REV0).

// 0x80082E20, size 0x14, line 122
void Graphics::LightKit::RenderAttach()
{
    LightKitManager::Instance()->AddLightKit(&data);
}

// 0x80082E00, size 0x14, line 123
void Graphics::LightKit::RenderDetach()
{
    LightKitManager::Instance()->RemoveLightKit(&data);
}

// 0x80083F70, size 0x30, line 166
Graphics::LightPointSpot::LightPointSpot()
    : Node(0x84291000), scene(NULL)
{
}

// 0x80046860, size 0x4, line 211
void Graphics::LightPointSpot::Destroy()
{
    NGASSERT(type != 0);

}

// 0x80046320, size 0x8, line 305
void Graphics::LightPointSpot::SetViewportVisibleMask(unsigned short mask)
{
    NGASSERT(type != 0);
    NGASSERT(NODE_THREAD_OK);
    flags.viewportVisibleMask = mask;
}

// 0x80047A90, size 0x8, line 323
void Graphics::LightPointSpot::SetLightMask(unsigned short mask)
{
    NGASSERT(type != 0);
    NGASSERT(NODE_THREAD_OK);
    flags.lightMask = mask;
}

// 0x80047560, size 0x1C, line 335
void Graphics::LightPointSpot::SetColor(const Math::Vector &color)
{
    NGASSERT(type != 0);
    NGASSERT(NODE_THREAD_OK);
    data.color.Assign(color.x(), color.y(), color.z(), data.color.w());
}

// 0x80047B50, size 0x1C, line 365
void Graphics::LightPointSpot::SetPosition(const Math::Vector &pos)
{
    NGASSERT(type != 0);
    NGASSERT(NODE_THREAD_OK);
    data.posInvRadius.Assign(pos.x(), pos.y(), pos.z(), data.posInvRadius.w());
}

// 0x80047B70, size 0x38, line 399
void Graphics::LightPointSpot::SetRadius(float radius)
{
    NGASSERT(type != 0);
    NGASSERT(NODE_THREAD_OK);
    if (radius < 0.0001f) {
        data.posInvRadius.w() = 0.0f;
        boundData.x() = 0.0f;
    } else {
        data.posInvRadius.w() = 1.0f / radius;
        boundData.x() = radius;
    }
}
