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
// TODO: World::EntityStub * World::_OGUI_ImageSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801CCE60, size 0x18, line 42
void World::_OGUI_ImageSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801CCE80, size 0x68, line 42
// TODO: World::Entity * World::_OGUI_ImageSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801CCF30, size 0x138, line 86
// TODO: void zUIImage::DoInit()
//   locals: Overseer::ScadMgr *scadMgr; World::ImmediateGeometryEntity *immediateGeometry; World::ImmediatePrototypeEntity
//            *immediatePrototype; unk::EntityHandle *immediatePrototypeHandle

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

// 0x801CD150, size 0x1D4, line 143
// TODO: void zUIImage::DoHandleEvent(xBase *, unsigned int, Sext::EventAny *)
//   locals: EventActionLegacy *params; xBase *toParamWidgetPtr; EventActionPlayMovie *params

// 0x801CD330, size 0x2C4, line 172
// TODO: void zUIImage::PlayMovie(xBase *)
//   locals: BINK *bink; float scaleFactor; float halfScreenWidth; float halfScreenHeight; float logicalLeft; float logical
//           Right; float logicalTop; float logicalBottom; int left; int right; int top; int bottom; iRect sourceRect; iRec
//           t destinationRect; char fullFileName[256]; char *movieName

#ifdef NON_MATCHING
// 0x801CD600, size 0x50C, line 253. Compiles, but does not match the original code.
void AdjustCorner(Sext::UIVertex &a0, float a1, float a2, const xColor_tag &a3) {
    unsigned int t1 = a3.rgbaU32;
    int t2 = (t1 >> 16) & 255;
    float t3 = (float)t2;
    unsigned int t4 = a0.color;
    float t5 = a0.vCoordinate;
    int t6 = (t4 >> 16) & 255;
    float t7 = t3 / 255.0f;
    a0.uCoordinate = a0.uCoordinate + a1;
    float t8 = (float)t6;
    float t9 = t7 * t8;
    a0.vCoordinate = t5 + a2;
    unsigned char v1;
    if ((unsigned char)(int)t9 < 255) {
        v1 = (unsigned char)(int)((float)t2 / 255.0f * (float)t6);
    } else {
        v1 = 255;
    }
    unsigned char v3;
    if (v1 < 0) {
        v3 = 0;
    } else {
        int t10 = (a3.rgbaU32 >> 16) & 255;
        int t11 = (a0.color >> 16) & 255;
        unsigned char v2;
        if ((unsigned char)(int)((float)t10 / 255.0f * (float)t11) < 255) {
            v2 = (unsigned char)(int)((float)t10 / 255.0f * (float)t11);
        } else {
            v2 = 255;
        }
        v3 = v2;
    }
    unsigned int t12 = a3.rgbaU32 >> 24;
    unsigned int t13 = a0.color >> 24;
    unsigned char v4;
    if ((unsigned char)(int)((float)t12 / 255.0f * (float)t13) < 255) {
        v4 = (unsigned char)(int)((float)t12 / 255.0f * (float)t13);
    } else {
        v4 = 255;
    }
    unsigned char v6;
    if (v4 < 0) {
        v6 = 0;
    } else {
        unsigned int t14 = a3.rgbaU32 >> 24;
        unsigned int t15 = a0.color >> 24;
        unsigned char v5;
        if ((unsigned char)(int)((float)t14 / 255.0f * (float)t15) < 255) {
            v5 = (unsigned char)(int)((float)t14 / 255.0f * (float)t15);
        } else {
            v5 = 255;
        }
        v6 = v5;
    }
    int t16 = (a3.rgbaU32 >> 8) & 255;
    int t17 = (a0.color >> 8) & 255;
    unsigned char v7;
    if ((unsigned char)(int)((float)t16 / 255.0f * (float)t17) < 255) {
        v7 = (unsigned char)(int)((float)t16 / 255.0f * (float)t17);
    } else {
        v7 = 255;
    }
    unsigned char v9;
    if (v7 < 0) {
        v9 = 0;
    } else {
        int t18 = (a3.rgbaU32 >> 8) & 255;
        int t19 = (a0.color >> 8) & 255;
        unsigned char v8;
        if ((unsigned char)(int)((float)t18 / 255.0f * (float)t19) < 255) {
            v8 = (unsigned char)(int)((float)t18 / 255.0f * (float)t19);
        } else {
            v8 = 255;
        }
        v9 = v8;
    }
    unsigned char t20 = (unsigned char)a3.rgbaU32;
    unsigned char t21 = (unsigned char)a0.color;
    unsigned char v10;
    if ((unsigned char)(int)((float)t20 / 255.0f * (float)t21) < 255) {
        v10 = (unsigned char)(int)((float)t20 / 255.0f * (float)t21);
    } else {
        v10 = 255;
    }
    unsigned char v12;
    if (v10 < 0) {
        v12 = 0;
    } else {
        unsigned char t22 = (unsigned char)a3.rgbaU32;
        unsigned char t23 = (unsigned char)a0.color;
        unsigned char v11;
        if ((unsigned char)(int)((float)t22 / 255.0f * (float)t23) < 255) {
            v11 = (unsigned char)(int)((float)t22 / 255.0f * (float)t23);
        } else {
            v11 = 255;
        }
        v12 = v11;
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
// TODO: void zUIImage::DoInitMotion()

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
// TODO: void zUIImage_Init(zUIImage *, Sext::UI_Image *)
