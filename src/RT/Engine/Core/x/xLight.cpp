// 0x80045C50, size 0x10, line 49
void World::_OGlightEntity::Deactivate() {
    this->Destroy();
}

// 0x80045C60, size 0x50, line 49
void World::_OGlightEntity::Destroy() {
    this->~_OGlightEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x80045D10, size 0x8, line 49
void World::_OGlightSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80045D20, size 0x4C, line 49
World::EntityStub *World::_OGlightSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80045D70, size 0x18, line 49
void World::_OGlightSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80045D90, size 0x68, line 49
World::Entity *World::_OGlightSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World14_OGlightEntity;
        *(int *)t1 = 0x49816e00;
    }
    return (World::Entity *)t1;
}

// 0x80045E40, size 0x110, line 117
static inline void InitTemp() {
    for (int i = 0; i < 16; i++) {
        sTempLights[i].flags = 0;
        sLight[i] = &sTempLights[i];
    }
}
void xLightSceneInit() {
    xLightInitTempLights();
    memset(sLight, 0, sizeof(sLight));
    InitTemp();
    sLightTotal = 16;
}

// 0x80045F50, size 0x118, line 123
static inline void xLightDestroy(xLight *l) {
    l->flags = 0;
    if (l->ngLight->Attached()) {
        World::WorldPrivate::primaryScene->AmendRemoveLightPointSpot(l->ngLight);
        l->ngLight->Detach();
    }
    Graphics::Limbo::AutoMemberCommand<Graphics::LightPointSpot>(l->ngLight, &Graphics::LightPointSpot::Destroy);
    sLightTotal--;
}
static inline void xLightDestroyAll() {
    int n = sLightTotal;
    for (int i = 0; i < n; i++) xLightDestroy(sLight[i]);
    sLightTotal = 0;
}
void xLightSceneExit() {
    xLightDestroyAll();
    memset(sLight, 0, sizeof(sLight));
    sLightTotal = 0;
}

// 0x80046070, size 0x4, line 151
void xLightInit(xBase &a0, xDynAsset &a1, unsigned long a2) {
    xLightInit(&a0, (xLightAsset *)&a1);
}

#ifdef NON_MATCHING
// 0x80046080, size 0x294, line 167. Compiles, but does not match the original code.
void xLightInit(xBase *b, xLightAsset *tasset) {
    b->id = tasset->id;
    b->baseType = tasset->baseType;
    b->linkArray = 0;
    b->baseFlags = tasset->baseFlags | 4;
    Math::Vector3 light_direction;
    if (tasset->flags & 32) {
        if (!sLightTotal) {
            memset(&sLight, 32, 4);
        }
        b->eventFunc = xLightEventCB;
        ((xLight *)b)->tasset = tasset;
        b->linkArray = &tasset->EventLinksNew;
        ((xLight *)b)->ngLight = (Graphics::LightPointSpot *)((char *)&sNGLights + sLightTotal * 88);
        ((Graphics::LightPointSpot *)((char *)&sNGLights + sLightTotal * 88))->Create(tasset->PointSpotAsset);
        ((xLight *)b)->lightPos.x = tasset->PointSpotAsset.pos.x;
        ((xLight *)b)->lightPos.y = tasset->PointSpotAsset.pos.y;
        ((xLight *)b)->lightPos.z = tasset->PointSpotAsset.pos.z;
        *((int *)&light_direction) = *(int *)((char *)((xLight *)b)->ngLight + 0x38);
        *(int *)((char *)&light_direction + 0x4) = *(int *)((char *)((xLight *)b)->ngLight + 0x3c);
        *(int *)((char *)&light_direction + 0x8) = *(int *)((char *)((xLight *)b)->ngLight + 0x40);
        ((xLight *)b)->lightDir.x = light_direction.data.x;
        ((xLight *)b)->lightDir.y = light_direction.data.y;
        ((xLight *)b)->lightDir.z = light_direction.data.z;
        ((xLight *)b)->lightRadius = tasset->PointSpotAsset.radius;
        ((xLight *)b)->lightColor.r = ((xLight *)b)->ngLight->data.color.data.x;
        ((xLight *)b)->lightColor.g = ((xLight *)b)->ngLight->data.color.data.y;
        ((xLight *)b)->lightColor.b = ((xLight *)b)->ngLight->data.color.data.z;
        ((xLight *)b)->lightColor.a = 1.0f;
        ((xLight *)b)->ngLight->updateThread = true;
        ((xLight *)b)->ngLight->attached = true;
        ((VObj_0_1_663C *)((xLight *)b)->ngLight)->f1();
        void (Graphics::Scene::*fn1)(Graphics::LightPointSpot *) = &Graphics::Scene::AddLightPointSpot;
        (World::WorldPrivate::primaryScene->*fn1)(((xLight *)b)->ngLight);
        void (Graphics::LightPointSpot::*fn2)(unsigned short) = &Graphics::LightPointSpot::SetViewportVisibleMask;
        (((xLight *)b)->ngLight->*fn2)((unsigned short)65535);
        ((xLight *)b)->flags = 2;
        if (((xLight *)b)->tasset->flags & 16) {
            xLightOn((xLight *)b, true, 0.0f);
        } else {
            xLightOn((xLight *)b, false, 0.0f);
        }
        unsigned long long t1 = tasset->lightEffect.internalUid;
        xBase *t2 = zSceneFindObject(t1);
        ((xLight *)b)->lightEffect = (xLightEffectBase *)t2;
        if (t2) {
            ((xLight *)b)->lightEffectSpeed = ((xLight *)b)->tasset->lightEffectSpeed;
            if (((xLight *)b)->tasset->lightEffectSpeed <= 0.0f) {
                ((xLight *)b)->lightEffectSpeed = 1.0f;
            }
            ((xLight *)b)->lightCardScale = ((xLight *)b)->tasset->lightCardScale;
            ((VObj_1C_2_31EB *)((xLight *)b)->lightEffect)->f2(b, 1);
        }
        *(int *)((char *)&sLight + sLightTotal * 4) = (int)b;
        sLightTotal++;
    }
}
#endif

// 0x80046330, size 0x23C, line 282
// TODO: void xLightInitTempLights()
//   locals: int i; Math::Vector3 light_direction

// 0x80046570, size 0x2E4, line 408
// TODO: xLight * xLightCreateTempInternal(xLightAsset *, xVec3 *)
//   locals: int i; Math::Vector3 light_direction

// 0x80046870, size 0xB4, line 463
void xLightDestroyTempInternal(xLight *xl) {
    int i = 0;
    xLight *light;
    for (; i < 16; i++) {
        light = sLight[i];
        if (xl == light) {
            Graphics::LightPointSpot *t1 = light->ngLight;
            void (Graphics::Scene::*fn1)(Graphics::LightPointSpot *) = &Graphics::Scene::RemoveLightPointSpot;
            (World::WorldPrivate::primaryScene->*fn1)(t1);
            Graphics::LightPointSpot *t2 = light->ngLight;
            t2->attached = false;
            t2->detachPending = false;
            t2->RenderDetach();
            xl->attachedTo = 0;
            light->lightEffectRunning = false;
            light->flags = 0;
        }
    }
}

// 0x80046940, size 0x12C, line 486
void xLightResolveLinks() {
    int i;
    xLight **v1;
    int t1 = 16;
    v1 = sLight + 16;
    while (t1 < sLightTotal) {
        xLight *t2 = *v1;
        unsigned long long t3 = t2->tasset->attachTo.internalUid;
        if (t3 != 0) {
            t2->attachedTo = zSceneFindObject(t3);
        } else {
            t2->attachedTo = 0;
        }
        if (t2 && t2->tasset && t2->tasset->lightEffect.internalUid != 0) {
            xBase *t4 = zSceneFindObject(t2->tasset->lightEffect.internalUid);
            t2->lightEffect = (xLightEffectBase *)t4;
            if (t4) {
                float t5 = t2->tasset->lightEffectSpeed;
                t2->lightEffectSpeed = t5;
                if (t5 <= 0.0f) {
                    t2->lightEffectSpeed = 1.0f;
                }
                t2->lightCardScale = t2->tasset->lightCardScale;
                t2->lightEffect->StartEffect(*t2, true);
            }
        }
        v1++;
        t1++;
    }
}

// 0x80046A70, size 0x624, line 618
// TODO: void xLightEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: xLight *xl; EventActionSetColorIntensity *params; xBase *toParamWidgetPtr; bool resetEffect; EventActionStartL
//           ightEffect *params; bool resetColor

#ifdef NON_MATCHING
// 0x800470A0, size 0x4C0, line 729. Compiles, but does not match the original code.
void xLightUpdateAll(float dt) {
    int i;
    i = 0;
    xVec3 pos;
    xMat4x3 matrix;
    Math::Vector3 amend_pos;
    _xFColor tempColor;
    int tmp1[12];
    int tmp2[4];
    for (; i < sLightTotal; i++) {
        xLight *t1 = sLight[i];
        if (t1->flags & 1) {
            if (t1->attachedTo) {
                switch (t1->attachedTo->baseType) {
                case 1236533248:
                    *((int *)&matrix) = *(int *)((char *)(xLight *)t1->attachedTo + 0x30);
                    *(int *)((char *)&matrix + 0x4) = *(int *)((char *)(xLight *)t1->attachedTo + 0x34);
                    *(int *)((char *)&matrix + 0x8) = *(int *)((char *)(xLight *)t1->attachedTo + 0x38);
                    matrix.flags = (int)((xLight *)t1->attachedTo)->lightCard;
                    *(int *)((char *)&matrix + 0x10) = *(int *)((char *)(xLight *)t1->attachedTo + 0x40);
                    *(int *)((char *)&matrix + 0x14) = *(int *)((char *)(xLight *)t1->attachedTo + 0x44);
                    *(int *)((char *)&matrix + 0x18) = *(int *)((char *)(xLight *)t1->attachedTo + 0x48);
                    matrix.pad1 = *(int *)((char *)(xLight *)t1->attachedTo + 0x4c);
                    *(int *)((char *)&matrix + 0x20) = *(int *)((char *)(xLight *)t1->attachedTo + 0x50);
                    *(int *)((char *)&matrix + 0x24) = *(int *)((char *)(xLight *)t1->attachedTo + 0x54);
                    *(int *)((char *)&matrix + 0x28) = *(int *)((char *)(xLight *)t1->attachedTo + 0x58);
                    matrix.pad2 = *(int *)((char *)(xLight *)t1->attachedTo + 0x5c);
                    *(int *)((char *)&matrix + 0x30) = *(int *)((char *)(xLight *)t1->attachedTo + 0x60);
                    *(int *)((char *)&matrix + 0x34) = *(int *)((char *)(xLight *)t1->attachedTo + 0x64);
                    *(int *)((char *)&matrix + 0x38) = *(int *)((char *)(xLight *)t1->attachedTo + 0x68);
                    matrix.pad3 = (unsigned int)((xLight *)t1->attachedTo)->lightEffect;
                    break;
                case 1233191680: {
                    if (*(int *)((char *)(xLight *)t1->attachedTo + 0x58) == 0) {
                        break;
                    }
                    *((int *)&matrix) = *(int *)*(int *)((char *)*(int *)((char *)(xLight *)t1->attachedTo + 0x58) + 0x58);
                    *(int *)((char *)&matrix + 0x4) = *(int *)((char *)*(int *)((char *)*(int *)((char *)(xLight *)t1->attachedTo + 0x58) + 0x58) + 0x4);
                    *(int *)((char *)&matrix + 0x8) = *(int *)((char *)*(int *)((char *)*(int *)((char *)(xLight *)t1->attachedTo + 0x58) + 0x58) + 0x8);
                    matrix.flags = *(int *)((char *)*(int *)((char *)*(int *)((char *)(xLight *)t1->attachedTo + 0x58) + 0x58) + 0xc);
                    *(int *)((char *)&matrix + 0x10) = *(int *)((char *)*(int *)((char *)*(int *)((char *)(xLight *)t1->attachedTo + 0x58) + 0x58) + 0x10);
                    *(int *)((char *)&matrix + 0x14) = *(int *)((char *)*(int *)((char *)*(int *)((char *)(xLight *)t1->attachedTo + 0x58) + 0x58) + 0x14);
                    *(int *)((char *)&matrix + 0x18) = *(int *)((char *)*(int *)((char *)*(int *)((char *)(xLight *)t1->attachedTo + 0x58) + 0x58) + 0x18);
                    matrix.pad1 = *(int *)((char *)*(int *)((char *)*(int *)((char *)(xLight *)t1->attachedTo + 0x58) + 0x58) + 0x1c);
                    *(int *)((char *)&matrix + 0x20) = *(int *)((char *)*(int *)((char *)*(int *)((char *)(xLight *)t1->attachedTo + 0x58) + 0x58) + 0x20);
                    *(int *)((char *)&matrix + 0x24) = *(int *)((char *)*(int *)((char *)*(int *)((char *)(xLight *)t1->attachedTo + 0x58) + 0x58) + 0x24);
                    *(int *)((char *)&matrix + 0x28) = *(int *)((char *)*(int *)((char *)*(int *)((char *)(xLight *)t1->attachedTo + 0x58) + 0x58) + 0x28);
                    matrix.pad2 = *(int *)((char *)*(int *)((char *)*(int *)((char *)(xLight *)t1->attachedTo + 0x58) + 0x58) + 0x2c);
                    *(int *)((char *)&matrix + 0x30) = *(int *)((char *)*(int *)((char *)*(int *)((char *)(xLight *)t1->attachedTo + 0x58) + 0x58) + 0x30);
                    *(int *)((char *)&matrix + 0x34) = *(int *)((char *)*(int *)((char *)*(int *)((char *)(xLight *)t1->attachedTo + 0x58) + 0x58) + 0x34);
                    *(int *)((char *)&matrix + 0x38) = *(int *)((char *)*(int *)((char *)*(int *)((char *)(xLight *)t1->attachedTo + 0x58) + 0x58) + 0x38);
                    matrix.pad3 = *(int *)((char *)*(int *)((char *)*(int *)((char *)(xLight *)t1->attachedTo + 0x58) + 0x58) + 0x3c);
                    break;
                }
                default: {
                    matrix = ((xLight *)t1->attachedTo)->lightCard->Mat;
                    break;
                }
                }
                pos.x = matrix.at.x * t1->attachedOffset.z + (matrix.right.x * t1->attachedOffset.x + matrix.up.x * t1->attachedOffset.y) + matrix.pos.x;
                pos.y = matrix.at.y * t1->attachedOffset.z + (matrix.right.y * t1->attachedOffset.x + matrix.up.y * t1->attachedOffset.y) + matrix.pos.y;
                pos.z = matrix.at.z * t1->attachedOffset.z + (matrix.right.z * t1->attachedOffset.x + matrix.up.z * t1->attachedOffset.y) + matrix.pos.z;
                amend_pos.data.x = matrix.at.x * t1->attachedOffset.z + (matrix.right.x * t1->attachedOffset.x + matrix.up.x * t1->attachedOffset.y) + matrix.pos.x;
                tmp1[0] = matrix.at.x * t1->attachedOffset.z + (matrix.right.x * t1->attachedOffset.x + matrix.up.x * t1->attachedOffset.y) + matrix.pos.x;
                tmp1[1] = matrix.at.y * t1->attachedOffset.z + (matrix.right.y * t1->attachedOffset.x + matrix.up.y * t1->attachedOffset.y) + matrix.pos.y;
                tmp1[2] = matrix.at.z * t1->attachedOffset.z + (matrix.right.z * t1->attachedOffset.x + matrix.up.z * t1->attachedOffset.y) + matrix.pos.z;
                void (Graphics::LightPointSpot::*fn3)(const Math::Vector &) = &Graphics::LightPointSpot::SetPosition;
                (t1->ngLight->*fn3)(*(const Math::Vector *)tmp1);
                t1->lightPos = pos;
            }
            xLightUpdateLODFlag(t1);
            if (!(t1->flags & 4)) {
                if (t1->lightEffect && t1->lightEffectRunning && 0.0f != t1->lightEffectSpeed) {
                    ((VObj_1C_4_8803 *)t1->lightEffect)->f4(t1, dt / t1->lightEffectSpeed);
                }
                float t2 = t1->transTimeLeft;
                if (t2 != 0.0f) {
                    t1->transTimeLeft -= dt;
                    if (t1->transTimeLeft <= 0.0f) {
                        t1->transTimeLeft = 0.0f;
                        if (t1->endColor.a == 0.0f) {
                            xLightOn(t1, false, 0.0f);
                        }
                    } else {
                        tempColor.r = t1->transTimeLeft / t1->totalTransTime * (t1->startColor.r - t1->endColor.r) + t1->endColor.r;
                        tempColor.g = t1->transTimeLeft / t1->totalTransTime * (t1->startColor.g - t1->endColor.g) + t1->endColor.g;
                        tempColor.b = t1->transTimeLeft / t1->totalTransTime * (t1->startColor.b - t1->endColor.b) + t1->endColor.b;
                        tempColor.a = t1->transTimeLeft / t1->totalTransTime * (t1->startColor.a - t1->endColor.a) + t1->endColor.a;
                        *(float *)((char *)tmp1 + 0x20) = t1->transTimeLeft / t1->totalTransTime * (t1->startColor.r - t1->endColor.r) + t1->endColor.r;
                        *(float *)((char *)tmp1 + 0x24) = t1->transTimeLeft / t1->totalTransTime * (t1->startColor.g - t1->endColor.g) + t1->endColor.g;
                        *(float *)((char *)tmp1 + 0x28) = t1->transTimeLeft / t1->totalTransTime * (t1->startColor.b - t1->endColor.b) + t1->endColor.b;
                        *(float *)((char *)tmp1 + 0x2c) = t1->transTimeLeft / t1->totalTransTime * (t1->startColor.a - t1->endColor.a) + t1->endColor.a;
                        tmp2[0] = tmp1[8];
                        tmp2[1] = tmp1[9];
                        tmp2[2] = tmp1[10];
                        tmp2[3] = tmp1[11];
                        void (Graphics::LightPointSpot::*fn4)(const Math::Vector &) = &Graphics::LightPointSpot::SetColor;
                        (t1->ngLight->*fn4)(*(const Math::Vector *)tmp2);
                        t1->lightColor = tempColor;
                    }
                }
            }
        }
    }
}
#endif

// 0x80047580, size 0x30C, line 907
// TODO: void xLightUpdateLODFlag(xLight *)
//   locals: float lodDistance; float lightToCamDist2; float lightToPlayerDist2; float checkLODDistance2

// 0x80047890, size 0x1F4, line 963
// TODO: void xLightOn(xLight *, bool, const float)

// 0x80047AA0, size 0xAC, line 1060
void xLightSetPos(xLight *l, const xVec3 &pos) {
    Math::Vector3 p(pos.x, pos.y, pos.z);
    l->ngLight->AmendPosition(Math::Vector(p));
    l->lightPos = pos;
}
