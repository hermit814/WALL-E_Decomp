// ImmediateRenderUIImage.h.cpp: written by hand, 3 of 3 functions match the original (REV0).

// ImmediateRenderUIImage.h : a rectangle with a texture of the user interface; it lives for one frame (immContext is a World::ImmediateContext)

// 0x801CDE00, size 0x21C, line 21
inline ImmediateRenderUIImage::ImmediateRenderUIImage(World::ImmediatePrototypeEntity *immediatePrototype, bool renderThread, Graphics::Material *material)
    : immContext(immediatePrototype, 0, 4, 2, 6, false, &xform, material, Graphics::PRIM_TRILIST) {}

// 0x801CE020, size 0x964, line 30
inline Graphics::Renderable3D *ImmediateRenderUIImage::Build(World::ImmediateInstanceArticle *instance,
                                                             const Sext::UICorners *corners,
                                                             const Math::Matrix43 *matrix,
                                                             Graphics::Viewport::VisibilityMask viewportVisibleMask)
{
    if (!Valid())
        return NULL;


    if (corners)
    {
        immContext.verts[0].Assign(-0.5f, -0.5f, 0.0f,
                                   corners->lowerLeft.color,
                                   corners->lowerLeft.uCoordinate,
                                   corners->lowerLeft.vCoordinate);
        immContext.verts[1].Assign(-0.5f, 0.5f, 0.0f,
                                   corners->upperLeft.color,
                                   corners->upperLeft.uCoordinate,
                                   corners->upperLeft.vCoordinate);
        immContext.verts[2].Assign(0.5f, -0.5f, 0.0f,
                                   corners->lowerRight.color,
                                   corners->lowerRight.uCoordinate,
                                   corners->lowerRight.vCoordinate);
        immContext.verts[3].Assign(0.5f, 0.5f, 0.0f,
                                   corners->upperRight.color,
                                   corners->upperRight.uCoordinate, corners->upperRight.vCoordinate);
    }
    else
    {
        immContext.verts[0].Assign(-0.5f, -0.5f, 0.0f,
                                   0xFFFFFFFF, 0.0f, 0.0f);
        immContext.verts[1].Assign(-0.5f, 0.5f, 0.0f,
                                   0xFFFFFFFF, 0.0f, 1.0f);
        immContext.verts[2].Assign(0.5f, -0.5f, 0.0f,
                                   0xFFFFFFFF, 1.0f, 0.0f);
        immContext.verts[3].Assign(0.5f, 0.5f, 0.0f,
                                   0xFFFFFFFF, 1.0f, 1.0f);
    }




    immContext.indices[0] = 2;
    immContext.indices[1] = 1;
    immContext.indices[2] = 0;
    immContext.indices[3] = 1;
    immContext.indices[4] = 2;
    immContext.indices[5] = 3;

    Graphics::Renderable3D *renderable = immContext.Commit();

    if (instance)
        instance->ApplyToRenderable(renderable, 0);


    renderable->SetViewportVisibleMask(viewportVisibleMask);


    if (matrix) {
        xform->worldMat = *matrix;
        renderable->SetTransform(xform, true);
    }

    return renderable;
}

// 0x801CE9A0, size 0xC8, line 97
inline void ImmediateRenderUIImage::AddToScene(Graphics::Scene *scene, Graphics::Renderable3D *renderable)
{
    immContext.AddToScene(scene, renderable);
}
