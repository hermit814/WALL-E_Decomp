// 0x801CCD40, size 0x10, line 42
void World::_OGUI_ImageEntity::Deactivate() {
    this->Destroy();
}

// 0x801CCD50, size 0x50, line 42
void World::_OGUI_ImageEntity::Destroy() {
    this->~_OGUI_ImageEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801CCE00, size 0x8, line 42
void World::_OGUI_ImageSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801CCE10, size 0x4C, line 42
World::EntityStub *World::_OGUI_ImageSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801CCE60, size 0x18, line 42
void World::_OGUI_ImageSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801CCE80, size 0x68, line 42
World::Entity *World::_OGUI_ImageSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World17_OGUI_ImageEntity;
        *(int *)t1 = 0x498104c0;
    }
    return (World::Entity *)t1;
}

#ifdef NON_MATCHING
// 0x801CCF30, size 0x138, line 86. Compiles, but does not match the original code.
void zUIImage::DoInit() {
    unsigned long long t1 = this->asset->selectedMotion.internalUid;
    void *v1;
    if (!(t1 != 0)) {
        v1 = 0;
    } else {
        void *t2 = xSTFindAsset(t1, 0);
        v1 = t2;
    }
    this->selectedMotion = (Sext::UI_Motion *)v1;
    unsigned long long t3 = this->asset->unselectedMotion.internalUid;
    void *v2;
    if (!(t3 != 0)) {
        v2 = 0;
    } else {
        void *t4 = xSTFindAsset(t3, 0);
        v2 = t4;
    }
    Sext::zUI *t5 = this->asset;
    this->unselectedMotion = (Sext::UI_Motion *)v2;
    this->hdrPass = false;
    this->locked = false;
    this->port = -1;
    this->restoreFocus = true;
    this->UIViewportMask = (Graphics::Viewport::VisibilityMask)2;
    this->linkArray = (LinkAsset *)((char *)t5 + 0x100);
    this->customUVCallback = 0;
    this->customUVCallbackData = 0;
    this->brightRenderMode = 0;
    this->overrideTexture = false;
    Overseer::ScadMgr *t6 = Overseer::GetScadManager();
    World::EntityHandleBase *t7 = t6->FindEntity(*(unsigned long long *)((char *)this->asset + 0xc0));
    this->cachedImmediateProtoHandle = t7;
    if (t7) {
        Overseer::Goodie *t8 = t7->goodie;
        this->cachedImmediateArticle = World::ImmediateInstanceArticle::BufferCreate(t8, *(const World::ImmediateInstanceAsset *)((char *)this->asset + 0xc0));
        int v3;
        if (*(int *)((char *)t7->entity + 0x14) <= 0) {
            v3 = 0;
        } else {
            v3 = *(int *)((char *)*(int *)((char *)t7->entity + 0x18) + 0x4);
        }
        this->material = (Graphics::Material *)(*(int *)((char *)v3 + 0x38) + 36);
    } else {
        this->cachedImmediateArticle = 0;
        this->material = 0;
    }
}
#endif

// 0x801CD070, size 0x14, line 122
void zUIImage::DoExit() {
    if (!this->cachedImmediateArticle) {
        return;
    }
    World::ImmediateInstanceArticle::BufferDestroy(this->cachedImmediateArticle);
}

// 0x801CD090, size 0x78, line 130
void zUIImage::DoReset() {
    this->DoResetMotion();
    Sext::zUI *t1 = this->asset;
    this->visible = t1->flags & 1;
    this->focus = (t1->flags >> 1) & 1;
    this->selected = (t1->flags >> 2) & 1;
    this->brighten = (t1->flags >> 9) & 1;
    this->currentID = 0x0ULL;
}

// 0x801CD110, size 0x3C, line 136
void zUIImage::DoResetMotion() {
    this->zUI::DoResetMotion();
    this->currentImage.offsetU = 0.0f;
    this->currentImage.offsetV = 0.0f;
}

#ifdef NON_MATCHING
// 0x801CD150, size 0x1D4, line 143. Compiles, but does not match the original code.
void zUIImage::DoHandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *genericParams) {
    World::EntityHandleBase *t3;
    int v2;
    int t6;
    int t4;
    int t5;
    int v3;
    unsigned long long t1;
    Overseer::ScadMgr *t2;
    int v1;
    unsigned short v4;
    int t7;
    unk::EntityHandle *t8;
    int t9;
    int t10;
    xBase *toParamWidgetPtr;
    switch (a1) {
    case -1068725933: {
        if (genericParams && ((EventActionLegacy *)genericParams)->paramWidgetAssetID.internalUid != 0) {
            xSTFindAsset(((EventActionLegacy *)genericParams)->paramWidgetAssetID.internalUid, 0);
        }
        t1 = ((EventActionLegacy *)genericParams)->paramWidgetAssetID.internalUid;
        t2 = Overseer::GetScadManager();
        t3 = t2->FindEntity(t1);
        this->overrideTexture = true;
        if (*(int *)((char *)*(int *)((char *)(EventActionLegacy *)this->cachedImmediateProtoHandle + 0x4) + 0x14) <= 0) {
            v1 = 0;
        } else {
            v1 = *(int *)((char *)*(int *)((char *)*(int *)((char *)(EventActionLegacy *)this->cachedImmediateProtoHandle + 0x4) + 0x18) + 0x4);
        }
        t4 = *(int *)((char *)v1 + 0x20);
        t5 = *(int *)((char *)*(int *)((char *)*(int *)((char *)v1 + 0x38) + 0x40) + 0x40);
        t6 = *(int *)((char *)*(int *)((char *)*(int *)((char *)v1 + 0x38) + 0x40) + 0x44);
        for (v2 = 0, v3 = t5; v2 < t6; v3 += 12, v2++) {
            if (!strcmp((const char *)*(int *)v3, "diffuseMap")) {
                v4 = *(unsigned short *)((char *)(t5 + v2 * 12) + 0x8);
                goto lab15_1;
            }
        }
        v4 = 65535;
        lab15_1:;
        this->textureParamHandle = v4;
        this->overrideSamplerData.texture = (Graphics::Texture *)*(int *)((char *)t4 + this->textureParamHandle);
        t7 = *(int *)((char *)(t4 + this->textureParamHandle) + 0x4);
        this->overrideSamplerData.context.mipmaplodbias.i = *(int *)((char *)(t4 + this->textureParamHandle) + 0x8);
        this->overrideSamplerData.context.wad = t7;
        t8 = ((UI::Font *)t3->entity)->assetHandle;
        this->overrideSamplerData.texture = (Graphics::Texture *)&t8->entity;
        if (&t8->entity) {
            t9 = (signed char)*(unsigned char *)((char *)t8 + 0x25) | (t7 & 0xfffffff8);
            this->overrideSamplerData.context.wad = t9;
            t10 = (t9 & -57) | ((signed char)*(unsigned char *)((char *)t8 + 0x26) << 3);
            this->overrideSamplerData.context.wad = t10;
            this->overrideSamplerData.context.wad = (t10 & -449) | ((signed char)*(unsigned char *)((char *)t8 + 0x27) << 6);
            return;
        }
        return;
    }
    case -331413888: {
        toParamWidgetPtr = 0;
        if (genericParams && *(unsigned long long *)((char *)genericParams + 0x8) != 0) {
            toParamWidgetPtr = (xBase *)xSTFindAsset(*(unsigned long long *)((char *)genericParams + 0x8), 0);
        }
        this->PlayMovie(toParamWidgetPtr);
        break;
    }
    default:
        this->zUI::DoHandleEvent(a0, a1, genericParams);
        break;
    }
}
#endif

#ifdef NON_MATCHING
// 0x801CD330, size 0x2C4, line 172. Compiles, but does not match the original code.
void zUIImage::PlayMovie(xBase *movieWidget) {
    BINK *bink;
    bink = 0;
    float scaleFactor = (float)Graphics::Display::GetScreenHeight() / 720.0f;
    float halfScreenWidth = (float)Graphics::Display::GetScreenWidth() / 2.0f;
    _tagGameVidMode t1 = gVidMode;
    float halfScreenHeight = (float)Graphics::Display::GetScreenHeight() / 2.0f;
    halfScreenHeight = this->current.scale.data.x;
    float logicalLeft = this->current.position.data.x - halfScreenHeight * 0.5f;
    float logicalRight = logicalLeft + halfScreenHeight;
    float logicalTop = -this->current.position.data.y - this->current.scale.data.y * 0.5f;
    float logicalBottom = logicalTop + this->current.scale.data.y;
    logicalLeft *= scaleFactor;
    logicalRight *= scaleFactor;
    logicalTop *= scaleFactor;
    logicalBottom *= scaleFactor;
    logicalLeft += halfScreenWidth;
    logicalRight += halfScreenWidth;
    logicalTop += halfScreenHeight;
    logicalBottom += halfScreenHeight;
    int bottom;
    int top;
    int right;
    int left;
    left = (int)logicalLeft;
    left += (32 - left % 32) % 32;
    right = (int)logicalRight;
    right -= right % 8;
    top = (int)logicalTop;
    top += (32 - top % 32) % 32;
    bottom = (int)logicalBottom;
    bottom -= bottom % 8;
    iRect sourceRect;
    sourceRect.x = left;
    sourceRect.y = top;
    sourceRect.w = right - left;
    sourceRect.h = bottom - top;
    iRect destinationRect;
    destinationRect.x = 0;
    destinationRect.y = 0;
    destinationRect.w = 0;
    destinationRect.h = 0;
    char fullFileName[256];
    if (!t1) {
        strcpy(fullFileName, "FMV\\NTSC\\");
        strcat(fullFileName, xSTGetLocalizationCode());
        strcat(fullFileName, "\\");
        right = (int)((zFMVReference *)movieWidget)->GetFMVFileName();
        strcat(fullFileName, (const char *)right);
        iFMV_Open(fullFileName, sourceRect, destinationRect, bink);
        Graphics::RenderMovie(iFMV_Play, fullFileName, false, false, (D3DRECT *)&sourceRect, (D3DRECT *)&destinationRect, 0, bink);
    } else if (t1 == 1) {
        strcpy(fullFileName, "FMV\\PAL\\");
        strcat(fullFileName, xSTGetLocalizationCode());
        strcat(fullFileName, "\\");
        right = (int)((zFMVReference *)movieWidget)->GetFMVFileName();
        strcat(fullFileName, (const char *)right);
        iFMV_Open(fullFileName, sourceRect, destinationRect, bink);
        Graphics::RenderMovie(iFMV_Play, fullFileName, false, false, (D3DRECT *)&sourceRect, (D3DRECT *)&destinationRect, 0, bink);
    }
}
#endif

#ifdef NON_MATCHING
// 0x801CD600, size 0x50C, line 253. Compiles, but does not match the original code.
void AdjustCorner(Sext::UIVertex &a0, float a1, float a2, const xColor_tag &a3) {
    a0.uCoordinate += a1;
    a0.vCoordinate += a2;
    unsigned char v1;
    if ((unsigned char)(int)((float)((a3.rgbaU32 >> 16) & 255) / 255.0f * (float)((a0.color >> 16) & 255)) < 255) {
        v1 = (unsigned char)(int)((float)((a3.rgbaU32 >> 16) & 255) / 255.0f * (float)((a0.color >> 16) & 255));
    } else {
        v1 = 255;
    }
    unsigned char v3;
    if (v1 < 0) {
        v3 = 0;
    } else {
        unsigned char v2;
        if ((unsigned char)(int)((float)((a3.rgbaU32 >> 16) & 255) / 255.0f * (float)((a0.color >> 16) & 255)) < 255) {
            v2 = (unsigned char)(int)((float)((a3.rgbaU32 >> 16) & 255) / 255.0f * (float)((a0.color >> 16) & 255));
        } else {
            v2 = 255;
        }
        v3 = v2;
    }
    unsigned char v4;
    if ((unsigned char)(int)((float)(a3.rgbaU32 >> 24) / 255.0f * (float)(a0.color >> 24)) < 255) {
        v4 = (unsigned char)(int)((float)(a3.rgbaU32 >> 24) / 255.0f * (float)(a0.color >> 24));
    } else {
        v4 = 255;
    }
    unsigned char v6;
    if (v4 < 0) {
        v6 = 0;
    } else {
        unsigned char v5;
        if ((unsigned char)(int)((float)(a3.rgbaU32 >> 24) / 255.0f * (float)(a0.color >> 24)) < 255) {
            v5 = (unsigned char)(int)((float)(a3.rgbaU32 >> 24) / 255.0f * (float)(a0.color >> 24));
        } else {
            v5 = 255;
        }
        v6 = v5;
    }
    unsigned char v7;
    if ((unsigned char)(int)((float)((a3.rgbaU32 >> 8) & 255) / 255.0f * (float)((a0.color >> 8) & 255)) < 255) {
        v7 = (unsigned char)(int)((float)((a3.rgbaU32 >> 8) & 255) / 255.0f * (float)((a0.color >> 8) & 255));
    } else {
        v7 = 255;
    }
    unsigned char v8;
    if (v7 < 0) {
        v8 = 0;
    } else if ((unsigned char)(int)((float)((a3.rgbaU32 >> 8) & 255) / 255.0f * (float)((a0.color >> 8) & 255)) < 255) {
        v8 = (unsigned char)(int)((float)((a3.rgbaU32 >> 8) & 255) / 255.0f * (float)((a0.color >> 8) & 255));
    } else {
        v8 = 255;
    }
    unsigned char v9;
    if ((unsigned char)(int)((float)(unsigned char)a3.rgbaU32 / 255.0f * (float)(unsigned char)a0.color) < 255) {
        v9 = (unsigned char)(int)((float)(unsigned char)a3.rgbaU32 / 255.0f * (float)(unsigned char)a0.color);
    } else {
        v9 = 255;
    }
    unsigned char v10;
    if (v9 < 0) {
        v10 = 0;
    } else if ((unsigned char)(int)((float)(unsigned char)a3.rgbaU32 / 255.0f * (float)(unsigned char)a0.color) < 255) {
        v10 = (unsigned char)(int)((float)(unsigned char)a3.rgbaU32 / 255.0f * (float)(unsigned char)a0.color);
    } else {
        v10 = 255;
    }
    a0.color = (v10 | (v8 << 8)) | ((v6 << 24) | (v3 << 16));
}
#endif

// 0x801CDB10, size 0x6C, line 264
void zUIImage::DoUpdate(float a0) {
    this->zUI::DoUpdate(a0);
    if (this->brightRenderMode) {
        this->brightRenderMode = 0;
    }
    if (this->visible && this->brighten && this->current.brightness) {
        this->MakeBrightRenderMode();
    }
}

// 0x801CDB80, size 0x1F0, line 275
// TODO: void zUIImage::DoRender() const
//   locals: unk::EntityHandle *immediatePrototype; Util::Referrer referrer; Graphics::Renderable3D *renderable; ImmediateR
//           enderUIImage image; Sext::UICorners corners; Math::Matrix43 transform

// 0x801CEAA0, size 0xC4, line 401
void zUIImage::DoInitMotion() {
    this->startMovement.position = this->current.position;
    this->startMovement.scale = this->current.scale;
    *(int *)((char *)this + 0x90) = *(int *)((char *)this + 0x50);
    *(int *)((char *)this + 0x94) = *(int *)((char *)this + 0x54);
    *(int *)((char *)this + 0x98) = *(int *)((char *)this + 0x58);
    *(int *)((char *)this + 0x9c) = *(int *)((char *)this + 0x5c);
    this->startMovement.color.rgbaU32 = this->current.color.rgbaU32;
    this->startMovement.brightness = this->current.brightness;
    this->startMovement.pad[0] = this->current.pad[0];
    this->startMovement.pad[1] = this->current.pad[1];
    this->startMovement.pad[2] = this->current.pad[2];
    this->startMovementImage = this->currentImage;
}

// 0x801CEB70, size 0xEC, line 407
void zUIImage::DoApplyMotionFrame(const zUIMotionFrame *frame) {
    this->current.position.data.x = frame->offsetX + this->startMovement.position.data.x;
    this->current.position.data.y = frame->offsetY + this->startMovement.position.data.y;
    this->current.scale.data.x = frame->scaleX * this->startMovement.scale.data.x;
    this->current.scale.data.y = frame->scaleY * this->startMovement.scale.data.y;
    this->current.rotation.data.z = 0.017453292f * frame->rotation + this->startMovement.rotation.data.z;
    this->current.color.rgbaU32 = frame->color.rgbaU32;
    this->current.brightness = frame->brightness;
    if (frame->visible) {
        this->Visible();
    } else {
        this->Invisible();
    }
    this->currentImage.offsetU = this->startMovementImage.offsetU + frame->offsetU;
    this->currentImage.offsetV = this->startMovementImage.offsetV + frame->offsetV;
}

// 0x801CEC60, size 0x28, line 414
void zUIImage::Visible() {
    uiAnyActive = true;
    this->visible = true;
    if (!(this->asset->flags & 8)) {
        return;
    }
    this->focus = true;
}

// 0x801CEC90, size 0x20, line 419
void zUIImage::Invisible() {
    this->visible = false;
    if (!(this->asset->flags & 16)) {
        return;
    }
    this->focus = false;
}

// 0x801CECB0, size 0x8, line 424
bool zUIImage::Blends() const {
    return false;
}

// 0x801CECC0, size 0x194, line 431
// TODO: void zUIImage::MakeBrightRenderMode()
//   locals: StateDelta *blendFactor; int i

// 0x801CEE60, size 0x94, line 470
// TODO: void zUIImage_Init(xBase &, xDynAsset &, unsigned long)

// 0x801CEF00, size 0x94, line 475
void zUIImage_Init(zUIImage *image, Sext::UI_Image *asset) {
    if (image) {
        *(int *)((char *)image + 0x1c) = (int)__vt__8zUIImage;
        __ct__14xTextureHandleFv(&image->texture);
    }
    xBaseInit(image, asset);
    image->asset = asset;
    image->eventFunc = UIEventHandler;
    image->DoInit();
    image->DoReset();
}
