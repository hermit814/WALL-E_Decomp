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
void zUIImage::DoHandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    World::EntityHandleBase *t2;
    int v3;
    int t5;
    int t3;
    int t4;
    int v2;
    Overseer::ScadMgr *t1;
    int v1;
    unsigned short v4;
    int t6;
    int t7;
    int t8;
    int t9;
    int t10;
    int t11;
    xBase *toParamWidgetPtr;
    void *t12;
    switch (a1) {
    case 0xc04c8953: {
        if (a2 && *(unsigned long long *)((char *)a2 + 0x10) != 0) {
            xSTFindAsset(*(unsigned long long *)((char *)a2 + 0x10), 0);
        }
        t1 = Overseer::GetScadManager();
        t2 = t1->FindEntity(*(unsigned long long *)((char *)a2 + 0x10));
        *(unsigned char *)((char *)this + 0x110) = 1;
        if (*(int *)((char *)*(int *)((char *)*(int *)((char *)this + 0x108) + 0x4) + 0x14) <= 0) {
            v1 = 0;
        } else {
            v1 = *(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)this + 0x108) + 0x4) + 0x18) + 0x4);
        }
        t3 = *(int *)((char *)v1 + 0x20);
        t4 = *(int *)((char *)*(int *)((char *)*(int *)((char *)v1 + 0x38) + 0x40) + 0x40);
        t5 = *(int *)((char *)*(int *)((char *)*(int *)((char *)v1 + 0x38) + 0x40) + 0x44);
        v2 = t4;
        v3 = 0;
        while (v3 < t5) {
            t6 = *(int *)v2;
            if (!strcmp((const char *)t6, "diffuseMap")) {
                v4 = *(unsigned short *)((char *)(t4 + v3 * 12) + 0x8);
                goto lab15_1;
            }
            v2 += 12;
            v3++;
        }
        v4 = 65535;
        lab15_1:;
        *(unsigned short *)((char *)this + 0x112) = v4;
        t7 = t3 + v4;
        *(int *)((char *)this + 0x114) = *(int *)((char *)t3 + v4);
        t8 = *(int *)((char *)t7 + 0x4);
        *(int *)((char *)this + 0x11c) = *(int *)((char *)t7 + 0x8);
        *(int *)((char *)this + 0x118) = t8;
        t9 = *(int *)((char *)*(int *)((char *)t2 + 0x4) + 0x10) + 4;
        *(int *)((char *)this + 0x114) = t9;
        if (t9) {
            t10 = (signed char)*(unsigned char *)((char *)t9 + 0x21) | (t8 & 0xfffffff8);
            *(int *)((char *)this + 0x118) = t10;
            t11 = (t10 & -57) | ((signed char)*(unsigned char *)((char *)t9 + 0x22) << 3);
            *(int *)((char *)this + 0x118) = t11;
            *(int *)((char *)this + 0x118) = (t11 & -449) | ((signed char)*(unsigned char *)((char *)t9 + 0x23) << 6);
        }
        break;
    }
    case 0xec3f0680: {
        if (a2 && *(unsigned long long *)((char *)a2 + 0x8) != 0) {
            t12 = xSTFindAsset(*(unsigned long long *)((char *)a2 + 0x8), 0);
            toParamWidgetPtr = (xBase *)t12;
        } else {
            toParamWidgetPtr = 0;
        }
        this->PlayMovie(toParamWidgetPtr);
        break;
    }
    default: {
        this->zUI::DoHandleEvent(a0, a1, a2);
    }
    }
}
#endif

// 0x801CD330, size 0x2C4, line 172
// TODO: void zUIImage::PlayMovie(xBase *)
//   locals: BINK *bink; float scaleFactor; float halfScreenWidth; float halfScreenHeight; float logicalLeft; float logical
//           Right; float logicalTop; float logicalBottom; int left; int right; int top; int bottom; iRect sourceRect; iRec
//           t destinationRect; char fullFileName[256]; char *movieName

#ifdef NON_MATCHING
// 0x801CD600, size 0x50C, line 253. Compiles, but does not match the original code.
void AdjustCorner(Sext::UIVertex &a0, float a1, float a2, const xColor_tag &a3) {
    int t1 = (a3.rgbaU32 >> 16) & 255;
    int t2 = (a0.color >> 16) & 255;
    a0.uCoordinate = a0.uCoordinate + a1;
    a0.vCoordinate = a0.vCoordinate + a2;
    unsigned char v1 = 255;
    if ((unsigned char)(int)((float)t1 / 255.0f * (float)t2) < 255) {
        v1 = (unsigned char)(int)((float)t1 / 255.0f * (float)t2);
    }
    unsigned char v3 = 0;
    if (v1 >= 0) {
        int t3 = (a3.rgbaU32 >> 16) & 255;
        int t4 = (a0.color >> 16) & 255;
        if ((unsigned char)(int)((float)t3 / 255.0f * (float)t4) < 255) {
            v3 = (unsigned char)(int)((float)t3 / 255.0f * (float)t4);
        } else {
            v3 = 255;
        }
    }
    unsigned int t5 = a3.rgbaU32 >> 24;
    unsigned int t6 = a0.color >> 24;
    unsigned char v4 = 255;
    if ((unsigned char)(int)((float)t5 / 255.0f * (float)t6) < 255) {
        v4 = (unsigned char)(int)((float)t5 / 255.0f * (float)t6);
    }
    unsigned char v6 = 0;
    if (v4 >= 0) {
        unsigned int t7 = a3.rgbaU32 >> 24;
        unsigned int t8 = a0.color >> 24;
        if ((unsigned char)(int)((float)t7 / 255.0f * (float)t8) < 255) {
            v6 = (unsigned char)(int)((float)t7 / 255.0f * (float)t8);
        } else {
            v6 = 255;
        }
    }
    int t9 = (a3.rgbaU32 >> 8) & 255;
    int t10 = (a0.color >> 8) & 255;
    unsigned char v7 = 255;
    if ((unsigned char)(int)((float)t9 / 255.0f * (float)t10) < 255) {
        v7 = (unsigned char)(int)((float)t9 / 255.0f * (float)t10);
    }
    unsigned char v9 = 0;
    if (v7 >= 0) {
        int t11 = (a3.rgbaU32 >> 8) & 255;
        int t12 = (a0.color >> 8) & 255;
        if ((unsigned char)(int)((float)t11 / 255.0f * (float)t12) < 255) {
            v9 = (unsigned char)(int)((float)t11 / 255.0f * (float)t12);
        } else {
            v9 = 255;
        }
    }
    unsigned char t13 = (unsigned char)a3.rgbaU32;
    unsigned char t14 = (unsigned char)a0.color;
    unsigned char v10 = 255;
    if ((unsigned char)(int)((float)t13 / 255.0f * (float)t14) < 255) {
        v10 = (unsigned char)(int)((float)t13 / 255.0f * (float)t14);
    }
    unsigned char v12 = 0;
    if (v10 >= 0) {
        unsigned char t15 = (unsigned char)a3.rgbaU32;
        unsigned char t16 = (unsigned char)a0.color;
        if ((unsigned char)(int)((float)t15 / 255.0f * (float)t16) < 255) {
            v12 = (unsigned char)(int)((float)t15 / 255.0f * (float)t16);
        } else {
            v12 = 255;
        }
    }
    a0.color = (v12 | (v9 << 8)) | ((v6 << 24) | (v3 << 16));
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
