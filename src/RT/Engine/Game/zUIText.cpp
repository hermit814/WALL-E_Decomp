// 0x8020F240, size 0x10, line 35
void World::_OGUI_TextEntity::Deactivate() {
    this->Destroy();
}

// 0x8020F250, size 0x50, line 35
void World::_OGUI_TextEntity::Destroy() {
    this->~_OGUI_TextEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8020F300, size 0x8, line 35
void World::_OGUI_TextSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8020F310, size 0x4C, line 35
World::EntityStub *World::_OGUI_TextSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8020F360, size 0x18, line 35
void World::_OGUI_TextSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8020F380, size 0x68, line 35
World::Entity *World::_OGUI_TextSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World16_OGUI_TextEntity;
        *(int *)t1 = 0x49810498;
    }
    return (World::Entity *)t1;
}

// 0x8020F430, size 0x10, line 37
void World::_OGStringReferenceEntity::Deactivate() {
    this->Destroy();
}

// 0x8020F440, size 0x50, line 37
void World::_OGStringReferenceEntity::Destroy() {
    this->~_OGStringReferenceEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8020F4F0, size 0x8, line 37
void World::_OGStringReferenceSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8020F500, size 0x4C, line 37
World::EntityStub *World::_OGStringReferenceSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8020F550, size 0x18, line 37
void World::_OGStringReferenceSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8020F570, size 0x68, line 37
World::Entity *World::_OGStringReferenceSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World24_OGStringReferenceEntity;
        *(int *)t1 = 0x4981a800;
    }
    return (World::Entity *)t1;
}

// 0x8020F620, size 0x78, line 52
void zUIText::DoInit() {
    this->zUI::DoInit();
    this->linkArray = (LinkAsset *)((char *)this->asset - -232);
    this->textID = *(int *)((char *)this->asset + 0xb8);
    UIText *t1 = (UIText *)this->asset;
    this->shadowColor.rgbaU32 = t1->shadowColor.alpha & 0xffff00ff | (t1->shadowColor.blue & 0xff) << 8 | ((t1->shadowColor.red & 0xff) << 24 | t1->shadowColor.green << 16 & (char)0xffffff);
    this->cached = true;
    this->clearLayoutCache = false;
    this->dirty = true;
}

// 0x8020F6A0, size 0x74, line 72
static inline int DoReset_inl1(Sext::zUI *t2) {
    return *(unsigned char *)((char *)(Sext::zUI *)t2 + 0xd4) << 16;
}
void zUIText::DoReset() {
    int d__ __attribute__((aligned(16)));
    (void)d__;
    this->zUI::DoReset();
    this->text = 0;
    Sext::zUI *t1 = this->asset;
    this->cached = true;
    this->clearLayoutCache = false;
    this->dirty = true;
    this->textID = *(int *)((char *)t1 + 0xb8);
    this->shadowColor.rgbaU32 = *(unsigned char *)((char *)t1 + 0xd6) & 0xffff00ff | (*(unsigned char *)((char *)(Sext::zUI *)t1 + 0xd5) & 0xff) << 8 | (DoReset_inl1(this->asset) & 0xffffff | (*(unsigned char *)((char *)(Sext::zUI *)this->asset + 0xd3) & 0xff) << 24);
}

#ifdef NON_MATCHING
// 0x8020F720, size 0x240, line 88. Compiles, but does not match the original code.
void zUIText::setup_textbox(xtextbox &a0, const Sext::UI_Text *a1) const {
    float t1 = 0.00078125f * (float)a1->fontSizeW;
    a0.line_space = 0.0f;
    a0.tab_stop = 0.0f;
    a0.right_indent = 0.0f;
    a0.left_indent = 0.0f;
    a0.font.id = a1->font.internalUid;
    a0.font.width = t1;
    a0.font.height = 0.0013888889f * (float)a1->fontSizeH;
    a0.font.space = 0.00078125f * (float)a1->fontSpacingX - t1;
    a0.font.color.rgbaU32 = this->current.color.rgbaU32;
    unsigned char v1;
    if (this->brighten) {
        v1 = this->current.brightness;
    } else {
        v1 = 0;
    }
    unsigned char t2 = a1->justifyX;
    a0.brightness = v1;
    a0.font.shadowOffsetY = a1->shadowOffsetY;
    a0.font.shadowColor.rgbaU32 = this->shadowColor.rgbaU32;
    a0.font.shadowOffsetX = a1->shadowOffsetX;
    float t3 = -(0.00078125f * (float)a1->textBoxInsetLeft);
    float t4 = -(0.0013888889f * (float)a1->textBoxInsetTop);
    float t5 = this->current.scale.data.x;
    float t6 = 0.0013888889f * this->current.scale.data.y;
    float t7 = 0.00078125f * t5;
    a0.font.clip.h = t6;
    a0.font.clip.w = t7;
    a0.bounds.w = t7;
    float t8 = 0.00078125f * (640.0f + (this->current.position.data.x - t5 * 0.5f));
    a0.bounds.h = t6;
    float t9 = 1.0f - 0.0013888889f * (360.0f + (this->current.scale.data.y * 0.5f + this->current.position.data.y));
    a0.font.clip.x = t8;
    a0.font.clip.y = t9;
    a0.bounds.x = t8;
    a0.bounds.y = t9;
    a0.draw_depth = this->current.position.data.z;
    a0.bounds.x = t8 - t3;
    a0.bounds.w = t7 + (t3 + -(0.00078125f * (float)a1->textBoxInsetRight));
    a0.bounds.y = t9 - t4;
    a0.bounds.h = t6 + (t4 + -(0.0013888889f * (float)a1->textBoxInsetBottom));
    a0.flags = 0;
    if (t2) {
        if ((int)t2 == 2) {
            a0.flags = 1;
        } else {
            a0.flags = 2;
        }
    }
    if (a1->justifyY) {
        if ((int)a1->justifyY == 2) {
            a0.flags = a0.flags | 4;
        } else {
            a0.flags = a0.flags | 8;
        }
    }
}
#endif

// 0x8020F960, size 0x67C, line 198
// TODO: void zUIText::DoUpdate(float)
//   locals: float vscale; float hscale; float actualHeight; float actualWidth; xtextbox::layout *layout; float oldHeight; 
//           float oldWidth

#ifdef NON_MATCHING
// 0x8020FFE0, size 0xA8, line 329. Compiles, but does not match the original code.
void zUIText::DoRender() const {
int d__ __attribute__((aligned(16))); (void)d__;
    if (*(float *)((char *)this + 0x40) >= 1.0f) {
        if (!(*(float *)((char *)this + 0x44) < 1.0f)) {
            if (*(float *)((char *)this + 0xf0) > 0.0f) {
                if (!(*(float *)((char *)this + 0xf4) <= 0.0f)) {
                    unsigned char t1 = *(unsigned char *)((char *)this + 0xe0);
                    this->tb.temp_layout(t1)->render(this->tb, 0, -1);
                    if (!*(unsigned char *)((char *)this + 0xe0)) {
                        *(unsigned char *)((char *)this + 0xe0) = 1;
                    }
                }
            }
        }
    }
}
#endif

// 0x80210090, size 0x114, line 344
void zUIText::DoHandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *genericParams) {
    if (a1 == 0x2e646593) {
        xBase *toParamWidgetPtr = 0;
        if (genericParams && ((EventActionLegacy *)genericParams)->paramWidgetAssetID.internalUid != 0) {
            xBase *t1 = zSceneFindObject(((EventActionLegacy *)genericParams)->paramWidgetAssetID.internalUid);
            toParamWidgetPtr = t1;
            if (!t1) {
                unsigned long long t2 = ((EventActionLegacy *)genericParams)->paramWidgetAssetID.internalUid;
                toParamWidgetPtr = (xBase *)xSTFindAsset(t2, 0);
            }
        }
        if (!toParamWidgetPtr) {
            this->textID = 0;
        } else {
            this->textID = ((zUIText *)toParamWidgetPtr)->UIViewportMask;
        }
        unsigned int t3 = this->textID;
        char *t4 = xTextFindString(t3, 0);
        if (!t4) {
            this->text = (char *)"";
        } else {
            this->text = t4;
        }
        if (!this->text) {
            this->tb.texts_size = 0;
            this->tb.text_hash = 0;
        } else {
            this->tb.text.text = this->text;
            this->tb.text.size = 0x40000000;
            this->tb.set_text((const char **)&this->tb.text, &this->tb.text.size, 1);
        }
        this->dirty = true;
    } else {
        this->zUI::DoHandleEvent(a0, a1, genericParams);
    }
}

// 0x802101B0, size 0x4, line 373
void zUIText::DoApplyMotionFrame(const zUIMotionFrame *a0) {
    this->zUI::DoApplyMotionFrame(a0);
}

// 0x802101C0, size 0x8C, line 379
void zUIText::SetText(const char *a0) {
    if (!a0) {
        this->text = "";
    } else {
        this->text = (char *)a0;
    }
    char *t1 = this->text;
    if (!t1) {
        this->tb.texts_size = 0;
        this->tb.text_hash = 0;
    } else {
        this->tb.text.text = t1;
        this->tb.text.size = 0x40000000;
        this->tb.set_text((const char **)&this->tb.text, &this->tb.text.size, 1);
    }
    this->dirty = true;
}

#ifdef NON_MATCHING
// 0x80210250, size 0xCC, line 445. Compiles, but does not match the original code.
void zUIText_Init(xBase &data, xDynAsset &asset, unsigned long a2) {
    if (&data) {
        *(int *)((char *)&data + 0x1c) = (int)__vt__7zUIText;
    }
    unsigned short t1 = xSTGetLocalizationEnum();
    int v1;
    if (t1 != 18) {
        if ((t1 & 1023) != 18) {
            v1 = 0;
        } else {
            v1 = 1;
        }
    } else {
        v1 = 1;
    }
    if (v1 && ((zSceneParameters *)&asset)->maxArtMem >> 24 == 255 && (unsigned int)((((zSceneParameters *)&asset)->maxArtMem >> 16) & 255) == 255 && (unsigned int)((((zSceneParameters *)&asset)->maxArtMem >> 8) & 255) == 197 && (unsigned char)((zSceneParameters *)&asset)->maxArtMem == 95) {
        ((zSceneParameters *)&asset)->maxArtMem = 0xffdfdfdf;
    }
    zUI_Init((zUI *)&data, (Sext::zUI *)&asset);
}
#endif

// 0x80210320, size 0x40, line 467
void zStringReference::Init(xBase &data, xDynAsset &asset, unsigned long a2) {
    xBaseInit(&data, &asset);
    ((zReference *)&data)->current = (xBase *)((xScreenFade::asset_type *)&asset)->dest.rgbaU32;
}

// 0x80210360, size 0x94, line 475
void zUITextInitSystem() {
    unsigned short region = xSTGetLocalizationEnum() & 1023;
    switch (region) {
    case 17: {
        isCJK = true;
        HSCALE = 0.8f;
        VSCALE = 0.8f;
        return;
    }
    case 8: {
        isCJK = true;
        HSCALE = 0.9f;
        VSCALE = 0.9f;
        return;
    }
    default: {
        isCJK = false;
        return;
    }
    }
}
