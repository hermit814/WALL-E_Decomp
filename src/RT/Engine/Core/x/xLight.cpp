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

#ifdef NON_MATCHING
// 0x80045E40, size 0x110, line 117. Compiles, but does not match the original code.
void xLightSceneInit() {
    xLightInitTempLights();
    memset(&sLight, 0, 128);
    sTempLights[0].flags = 0;
    sLight[0] = (xLight *)&sTempLights;
    *(int *)((char *)sTempLights + 0xe0) = 0;
    sLight[1] = (xLight *)((char *)&sTempLights + 0xc0);
    *(int *)((char *)sTempLights + 0x1a0) = 0;
    sLight[2] = (xLight *)((char *)&sTempLights + 0x180);
    *(int *)((char *)sTempLights + 0x260) = 0;
    sLight[3] = (xLight *)((char *)&sTempLights + 0x240);
    *(int *)((char *)sTempLights + 0x320) = 0;
    sLight[4] = (xLight *)((char *)&sTempLights + 0x300);
    *(int *)((char *)sTempLights + 0x3e0) = 0;
    sLight[5] = (xLight *)((char *)&sTempLights + 0x3c0);
    *(int *)((char *)sTempLights + 0x4a0) = 0;
    sLight[6] = (xLight *)((char *)&sTempLights + 0x480);
    *(int *)((char *)sTempLights + 0x560) = 0;
    sLight[7] = (xLight *)((char *)&sTempLights + 0x540);
    *(int *)((char *)sTempLights + 0x620) = 0;
    sLight[8] = (xLight *)((char *)&sTempLights + 0x600);
    *(int *)((char *)sTempLights + 0x6e0) = 0;
    sLight[9] = (xLight *)((char *)&sTempLights + 0x6c0);
    *(int *)((char *)sTempLights + 0x7a0) = 0;
    sLight[10] = (xLight *)((char *)&sTempLights + 0x780);
    *(int *)((char *)sTempLights + 0x860) = 0;
    sLight[11] = (xLight *)((char *)&sTempLights + 0x840);
    *(int *)((char *)sTempLights + 0x920) = 0;
    sLight[12] = (xLight *)((char *)&sTempLights + 0x900);
    *(int *)((char *)sTempLights + 0x9e0) = 0;
    sLight[13] = (xLight *)((char *)&sTempLights + 0x9c0);
    *(int *)((char *)sTempLights + 0xaa0) = 0;
    sLight[14] = (xLight *)((char *)&sTempLights + 0xa80);
    *(int *)((char *)sTempLights + 0xb60) = 0;
    sLight[15] = (xLight *)((char *)&sTempLights + 0xb40);
    sLightTotal = 16;
}
#endif

// 0x80045F50, size 0x118, line 123
// TODO: void xLightSceneExit()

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

#ifdef NON_MATCHING
// 0x80046570, size 0x2E4, line 408. Compiles, but does not match the original code.
xLight *xLightCreateTempInternal(xLightAsset *lightAsset, xVec3 *pos) {
    int i;
    for (i = 0; i < 16; i++) {
        int t1 = *(int *)((char *)&sLight + i * 4);
        if (!(*(int *)((char *)&sTempLights + i * 192 + 0x20) & 2)) {
            *(int *)((char *)t1 + 0x28) = (int)((char *)&sNGLights + i * 88);
            if (!*(unsigned char *)((char *)&sNGLights + i * 88 + 0x9)) {
                *(xLightAsset **)((char *)t1 + 0x24) = lightAsset;
                ((Graphics::LightPointSpot *)*(int *)((char *)t1 + 0x28))->Create(lightAsset->PointSpotAsset);
                float t2 = pos->z;
                float t3 = pos->y;
                *(float *)((char *)t1 + 0x90) = pos->x;
                *(float *)((char *)t1 + 0x94) = t3;
                *(float *)((char *)t1 + 0x98) = t2;
                int t4 = *(const int *)((char *)t1 + 0x28);
                Math::Vector3 light_direction;
                *((int *)&light_direction) = *(int *)((char *)t4 + 0x38);
                int t5 = *(int *)((char *)t4 + 0x3c);
                int t6 = *(int *)((char *)t4 + 0x40);
                *(int *)((char *)&light_direction + 0x4) = t5;
                *(int *)((char *)&light_direction + 0x8) = t6;
                *(float *)((char *)t1 + 0x9c) = light_direction.data.x;
                *(float *)((char *)t1 + 0xa0) = light_direction.data.y;
                *(float *)((char *)t1 + 0xa4) = light_direction.data.z;
                *(float *)((char *)t1 + 0xa8) = lightAsset->PointSpotAsset.radius;
                *(float *)((char *)t1 + 0xac) = *(float *)((char *)*(int *)((char *)t1 + 0x28) + 0x18);
                *(float *)((char *)t1 + 0xb0) = *(float *)((char *)*(int *)((char *)t1 + 0x28) + 0x1c);
                float t7 = *(float *)((char *)*(int *)((char *)t1 + 0x28) + 0x20);
                *(float *)((char *)t1 + 0xb4) = t7;
                *(float *)((char *)t1 + 0xb8) = 1.0f;
                int t8 = *(int *)((char *)t1 + 0x28);
                *(unsigned char *)((char *)t8 + 0xa) = 1;
                *(unsigned char *)((char *)t8 + 0x8) = 1;
                ((VObj_0_1_663C *)t8)->f1();
                void (Graphics::Scene::*fn2)(Graphics::LightPointSpot *) = &Graphics::Scene::AddLightPointSpot;
                (World::WorldPrivate::primaryScene->*fn2)((Graphics::LightPointSpot *)*(int *)((char *)t1 + 0x28));
                int t9 = *(int *)((char *)t1 + 0x28);
                void (Graphics::LightPointSpot::*fn3)(unsigned short) = &Graphics::LightPointSpot::SetViewportVisibleMask;
                ((Graphics::LightPointSpot *)t9->*fn3)((unsigned short)65535);
                *(int *)((char *)t1 + 0x20) = 2;
                if (*(int *)((char *)*(int *)((char *)t1 + 0x24) + 0x2c) & 16) {
                    xLightOn((xLight *)t1, true, 0.0f);
                } else {
                    xLightOn((xLight *)t1, false, 0.0f);
                }
                int tmp1[13];
                tmp1[0] = pos->x;
                tmp1[1] = pos->y;
                tmp1[2] = pos->z;
                int t10 = *(int *)((char *)t1 + 0x28);
                void (Graphics::LightPointSpot::*fn4)(const Math::Vector &) = &Graphics::LightPointSpot::SetPosition;
                ((Graphics::LightPointSpot *)t10->*fn4)(*(const Math::Vector *)tmp1);
                *(float *)((char *)t1 + 0x90) = pos->x;
                *(float *)((char *)t1 + 0x94) = pos->y;
                *(float *)((char *)t1 + 0x98) = pos->z;
                unsigned long long t11 = lightAsset->lightEffect.internalUid;
                xBase *t12 = zSceneFindObject(t11);
                *(xBase **)((char *)t1 + 0x6c) = t12;
                if (t12) {
                    float t13 = *(float *)((char *)*(int *)((char *)t1 + 0x24) + 0x28);
                    *(float *)((char *)t1 + 0x74) = t13;
                    if (t13 <= 0.0f) {
                        *(float *)((char *)t1 + 0x74) = 1.0f;
                    }
                    *(float *)((char *)t1 + 0x40) = *(float *)((char *)*(int *)((char *)t1 + 0x24) + 0x80);
                    ((VObj_1C_2_C6DC *)*(int *)((char *)t1 + 0x6c))->f2(t1, 1);
                }
                return (xLight *)t1;
            }
        }
    }
    return 0;
}
#endif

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

#ifdef NON_MATCHING
// 0x80047580, size 0x30C, line 907. Compiles, but does not match the original code.
void xLightUpdateLODFlag(xLight *light) {
    int tmp3[7];
    int tmp2[8];
    int tmp1[8];
    float lodDistance = light->tasset->LODDistance;
    if (0.0f == lodDistance) {
        light->flags &= -5;
        return;
    }
    float lightToCamDist2 = 3.4028235e+38f;
    float lightToPlayerDist2 = lightToCamDist2;
    if (zViewportGetCamera(0)) {
        lightToCamDist2 = zViewportGetCamera(0)->camGroup.mat.pos.Distance2(light->lightPos);
    }
    if (xglobals->players.playerArray[0] && xglobals->players.playerArray[0]->frame) {
        lightToPlayerDist2 = xglobals->players.playerArray[0]->frame->mat.pos.Distance2(light->lightPos);
    }
    lightToCamDist2 = lightToCamDist2 < lightToPlayerDist2 ? lightToCamDist2 : lightToPlayerDist2;
    if (light->flags & 4) {
        if (lightToCamDist2 < lodDistance * lodDistance) {
            *(float *)((char *)tmp2 + 0x10) = light->lightColor.r;
            *(float *)((char *)tmp2 + 0x14) = light->lightColor.g;
            *(float *)((char *)tmp2 + 0x18) = light->lightColor.b;
            *(float *)((char *)tmp2 + 0x1c) = light->lightColor.a;
            tmp3[0] = tmp2[4];
            tmp3[1] = tmp2[5];
            tmp3[2] = tmp2[6];
            tmp3[3] = tmp2[7];
            void (Graphics::LightPointSpot::*fn4)(const Math::Vector &) = &Graphics::LightPointSpot::SetColor;
            (light->ngLight->*fn4)(*(const Math::Vector *)tmp3);
            light->flags &= -5;
        }
    } else if (lightToCamDist2 > 1.44f * (lodDistance * lodDistance)) {
        *(float *)((char *)tmp1 + 0x10) = 0.0f;
        *(float *)((char *)tmp1 + 0x14) = 0.0f;
        *(float *)((char *)tmp1 + 0x18) = 0.0f;
        *(float *)((char *)tmp1 + 0x1c) = 1.0f;
        tmp2[0] = tmp1[4];
        tmp2[1] = tmp1[5];
        tmp2[2] = tmp1[6];
        tmp2[3] = tmp1[7];
        void (Graphics::LightPointSpot::*fn5)(const Math::Vector &) = &Graphics::LightPointSpot::SetColor;
        (light->ngLight->*fn5)(*(const Math::Vector *)tmp2);
        light->flags |= 4;
    }
    if (light->flags & 4 && light->flags & 8) {
        tmp1[0] = 0.0f;
        tmp1[1] = 0.0f;
        tmp1[2] = 0.0f;
        tmp1[3] = 1.0f;
        void (Graphics::LightPointSpot::*fn6)(const Math::Vector &) = &Graphics::LightPointSpot::SetColor;
        (light->ngLight->*fn6)(*(const Math::Vector *)tmp1);
        light->flags &= -9;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80047890, size 0x1F4, line 963. Compiles, but does not match the original code.
void xLightOn(xLight *xl, bool a1, float a2) {
    xl->totalTransTime = a2;
    xl->transTimeLeft = a2;
    if (a1) {
        if (xl->baseFlags & 512) {
            xl->flags |= 16;
            return;
        }
        xl->flags |= 25;
        if (a2 != 0.0f) {
            xl->endColor = xl->lightColor;
            xl->startColor.r = 0.0f;
            xl->startColor.g = 0.0f;
            xl->startColor.b = 0.0f;
            xl->startColor.a = 1.0f;
            int tmp1[6];
            tmp1[0] = 0.0f;
            tmp1[1] = 0.0f;
            tmp1[2] = 0.0f;
            tmp1[3] = 1.0f;
            void (Graphics::LightPointSpot::*fn2)(const Math::Vector &) = &Graphics::LightPointSpot::SetColor;
            (xl->ngLight->*fn2)(*(const Math::Vector *)tmp1);
            xl->lightColor = xl->startColor;
        }
        void (Graphics::LightPointSpot::*fn3)(unsigned short) = &Graphics::LightPointSpot::SetLightMask;
        (xl->ngLight->*fn3)(xl->tasset->PointSpotAsset.lightMask);
        return;
    }
    if (a2 != 0.0f) {
        xl->startColor = xl->lightColor;
        xl->endColor.r = 0.0f;
        xl->endColor.g = 0.0f;
        xl->endColor.b = 0.0f;
        xl->endColor.a = 0.0f;
    } else {
        xl->flags = (xl->flags & 0xfffffffe) & -17;
    }
    void (Graphics::LightPointSpot::*fn4)(unsigned short) = &Graphics::LightPointSpot::SetLightMask;
    (xl->ngLight->*fn4)(0);
}
#endif

#ifdef NON_MATCHING
// 0x80047AA0, size 0xAC, line 1060. Compiles, but does not match the original code.
void xLightSetPos(xLight *xl, const xVec3 &pos) {
    Math::Vector3 amend_pos;
    amend_pos.data.x = pos.x;
    amend_pos.data.y = pos.y;
    amend_pos.data.z = pos.z;
    int tmp1[4];
    tmp1[0] = *((int *)&amend_pos);
    tmp1[1] = *(int *)((char *)&amend_pos + 0x4);
    tmp1[2] = *(int *)((char *)&amend_pos + 0x8);
    void (Graphics::LightPointSpot::*fn2)(const Math::Vector &) = &Graphics::LightPointSpot::SetPosition;
    (xl->ngLight->*fn2)(*(const Math::Vector *)tmp1);
    xl->lightPos = pos;
}
#endif
