// 0x80265D08, size 0x44, line 81
// TODO: RelativePriority * @unnamed@WAD01_cpp@::SceneModule::GetPriority(int &) const

// 0x80265D4C, size 0x4, line 91
namespace {
void SceneModule::Startup(int a0) {
}
}

// 0x80265D50, size 0x4, line 111
namespace {
void SceneModule::Shutdown(int a0) {
}
}

#ifdef NON_MATCHING
// 0x80265D54, size 0x1C, line 137. Compiles, but does not match the original code.
int Graphics::Scene::GetCreateSize(int a0, int a1, int a2) {
    return (a2 << 2) + (a0 << 2) + a1 * 48 + 8000;
}
#endif

// 0x80265D70, size 0x3BC, line 155
// TODO: void Graphics::Scene::Create(void *, int, int, int, int)
//   locals: Memory::StackAllocator allocator; int i; unsigned long i

// 0x8026612C, size 0x5C, line 212
void Graphics::Scene::Destroy() {
    Graphics::LightKitData *v1;
    unsigned long i;
    int t1;
    i = 0;
    v1 = this->kitArray;
    do {
        Graphics::LightKitManager::g_instance->RemoveLightKit(v1);
        t1 = i + 1;
        i = t1;
        v1 = (Graphics::LightKitData *)((char *)v1 + 0xa0);
    } while ((unsigned int)i < 5);
}

// 0x80266188, size 0x80, line 226
// TODO: void Graphics::Scene::AttachAll()

// 0x80266208, size 0x4, line 250
void Graphics::Scene::RenderAttach() {
    Graphics::SceneGraph::AddRenderScene(this);
}

// 0x8026620C, size 0x4, line 255
void Graphics::Scene::RenderDetach() {
    Graphics::SceneGraph::RemoveRenderScene(this);
}

// 0x80266210, size 0x58, line 260
// TODO: void Graphics::Scene::StepBegin()

// 0x80266268, size 0x58, line 270
// TODO: void Graphics::Scene::Update()

// 0x802662C0, size 0x58, line 280
// TODO: void Graphics::Scene::StepEnd()

// 0x80266318, size 0x58, line 292
// TODO: void Graphics::Scene::RenderFrameBegin()

// 0x80266370, size 0x58, line 302
// TODO: void Graphics::Scene::RenderFrameEnd()

#ifdef NON_MATCHING
// 0x802663C8, size 0x13C, line 313. Compiles, but does not match the original code.
void Graphics::Scene::GetMaxBatchSize(int &viewBatchSize) {
    int i;
    int t4;
    unsigned int v2;
    int t2;
    int t3;
    int t1;
    unsigned int v1;
    *(int *)&viewBatchSize = 0;
    i = 0;
    while (i < *(int *)((char *)this + 0x10)) {
        if (*(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)this + 0x14) + i * 4) + 0x20)) {
            if (((unsigned int)(*(int *)((char *)*(int *)((char *)*(int *)((char *)this + 0x14) + i * 4) + 0x4) & 0xfffff000) != 0x8426b000 || !gperf_shadows) || gperf_shadows == 2) {
                if (((unsigned int)(*(int *)((char *)*(int *)((char *)*(int *)((char *)this + 0x14) + i * 4) + 0x4) & 0xfffff000) != 0x8426c000 || gperf_shadows == 1) || gperf_shadows == 3) {
                    t1 = *(int *)((char *)*(int *)((char *)*(int *)((char *)this + 0x14) + i * 4) + 0x14);
                    t2 = *(int *)((char *)*(int *)((char *)this + 0x14) + i * 4) + 16;
                    if ((unsigned int)t1 != t2 && (unsigned int)*(int *)((char *)*(int *)((char *)*(int *)((char *)this + 0x14) + i * 4) + 0x1c) != *(int *)((char *)*(int *)((char *)this + 0x14) + i * 4) + 24 && (unsigned int)t1 != t2) {
                        v1 = t1;
                        while (v1 != t2) {
                            t3 = *(int *)((char *)v1 - 0x4);
                            ((VObj_0_3_663C *)t3)->f3();
                            t4 = *(int *)((char *)(*(int *)((char *)*(int *)((char *)this + 0x14) + i * 4) + 24) + 0x4);
                            v2 = t4;
                            while (v2 != *(int *)((char *)*(int *)((char *)this + 0x14) + i * 4) + 24) {
                                if (*(unsigned char *)((char *)v2 + 0x11)) {
                                    ((Graphics::Viewport *)(v2 - 12))->Refresh((Graphics::RenderTarget *)t3);
                                    *(int *)&viewBatchSize = *(int *)&viewBatchSize + 1;
                                }
                                v2 = *(int *)((char *)v2 + 0x4);
                            }
                            v1 = *(int *)((char *)v1 + 0x4);
                        }
                    }
                }
            }
        }
        i++;
    }
}
#endif

// 0x80266504, size 0x2B4, line 363
// TODO: void Graphics::Scene::GetBatches(Util::PoolArray<Graphics::Scene::ViewBatch> &, Util::PoolArray<Graphics::Space::RenderEntry> &, Util::PoolArray<Graphics::Renderable *> &)
//   locals: unk::StackPoolArray sortedViewArray; int i; Graphics::View *view; int addedEntries

// 0x802667B8, size 0x20, line 443
void Graphics::Scene::AddView(Graphics::View *a0) {
    int t1 = this->views.size + 1;
    this->views.size = t1;
    this->views.pool[t1 - 1] = a0;
}

// 0x802667D8, size 0x300, line 455
// TODO: void Graphics::Scene::AddRenderable(Graphics::Renderable *)
//   locals: bool isDynamic; Graphics::Renderable3D *rend3d; int foundIndex; unsigned short lightMask; int i

// 0x80266AE0, size 0x1F8, line 526
// TODO: void Graphics::Scene::RemoveRenderable(Graphics::Renderable *)
//   locals: Graphics::RenderableSceneRef *cur; bool isDynamic; Graphics::LightKitData *kit; Graphics::Renderable3D *rend3d

// 0x80266CD8, size 0x24, line 644
void Graphics::Scene::AddLightPointSpot(Graphics::LightPointSpot *a0) {
    a0->scene = this;
    int t1 = this->lightsPointSpot.size + 1;
    this->lightsPointSpot.size = t1;
    this->lightsPointSpot.pool[t1 - 1] = (Graphics::View *)a0;
}

#ifdef NON_MATCHING
// 0x80266CFC, size 0x74, line 652. Compiles, but does not match the original code.
void Graphics::Scene::RemoveLightPointSpot(Graphics::LightPointSpot *a0) {
    *(int *)((char *)a0 + 0xc) = 0;
    int t1 = *(int *)((char *)this + 0x2c);
    if (t1 > 0) {
        int v1 = 0;
        for (int i2 = 0; i2 < t1; i2++) {
            if ((unsigned int)*(int *)((char *)*(int *)((char *)this + 0x30) + v1 * 4) == (unsigned int)a0) {
                break;
            }
            v1++;
        }
        int t3 = t1 - 1;
        if (v1 != t3 && v1 < t1) {
            *(int *)((char *)*(int *)((char *)this + 0x30) + v1 * 4) = *(int *)((char *)*(int *)((char *)this + 0x30) + t3 * 4);
        }
        *(int *)((char *)this + 0x2c) = *(int *)((char *)this + 0x2c) - 1;
        return;
    } else {
        int t4 = t1 - 1;
        if (0 != t4 && 0 < t1) {
            *(int *)((char *)*(int *)((char *)this + 0x30) + 0 * 4) = *(int *)((char *)*(int *)((char *)this + 0x30) + t4 * 4);
        }
        *(int *)((char *)this + 0x2c) = *(int *)((char *)this + 0x2c) - 1;
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80266D70, size 0x1B0, line 660. Compiles, but does not match the original code.
void Graphics::Scene::ApplyLightKitScene(const World::LightKitSceneEntity *a0) {
    const World::LightKitSceneEntity *v3;
    Graphics::Scene *v2;
    Graphics::LightKitData *v1;
    int i;
    int t20;
    int t1;
    int t2;
    int t3;
    int t4;
    int t5;
    int t6;
    int t7;
    int t8;
    int t9;
    int t10;
    int t11;
    int t12;
    int t13;
    int t14;
    int t15;
    int t16;
    int t17;
    int t18;
    int t19;
    *(int *)((char *)this + 0x50) = *(int *)((char *)this + 0x50) + 1;
    i = 0;
    v1 = this->kitArray;
    v2 = this;
    v3 = a0;
    do {
        t1 = *(int *)((char *)v3 + 0x10);
        if (t1) {
            t2 = *(int *)((char *)t1 + 0x20);
            *(int *)((char *)v2 + 0xf4) = *(int *)((char *)t1 + 0x1c);
            *(int *)((char *)v2 + 0xf8) = t2;
            t3 = *(int *)((char *)t1 + 0x28);
            *(int *)((char *)v2 + 0xfc) = *(int *)((char *)t1 + 0x24);
            *(int *)((char *)v2 + 0x100) = t3;
            t4 = *(int *)((char *)t1 + 0x30);
            *(int *)((char *)v2 + 0x104) = *(int *)((char *)t1 + 0x2c);
            *(int *)((char *)v2 + 0x108) = t4;
            t5 = *(int *)((char *)t1 + 0x38);
            *(int *)((char *)v2 + 0x10c) = *(int *)((char *)t1 + 0x34);
            *(int *)((char *)v2 + 0x110) = t5;
            t6 = *(int *)((char *)t1 + 0x40);
            *(int *)((char *)v2 + 0x114) = *(int *)((char *)t1 + 0x3c);
            *(int *)((char *)v2 + 0x118) = t6;
            t7 = *(int *)((char *)t1 + 0x48);
            *(int *)((char *)v2 + 0x11c) = *(int *)((char *)t1 + 0x44);
            *(int *)((char *)v2 + 0x120) = t7;
            t8 = *(int *)((char *)t1 + 0x50);
            *(int *)((char *)v2 + 0x124) = *(int *)((char *)t1 + 0x4c);
            *(int *)((char *)v2 + 0x128) = t8;
            t9 = *(int *)((char *)t1 + 0x58);
            *(int *)((char *)v2 + 0x12c) = *(int *)((char *)t1 + 0x54);
            *(int *)((char *)v2 + 0x130) = t9;
            t10 = *(int *)((char *)t1 + 0x60);
            *(int *)((char *)v2 + 0x134) = *(int *)((char *)t1 + 0x5c);
            *(int *)((char *)v2 + 0x138) = t10;
            t11 = *(int *)((char *)t1 + 0x68);
            *(int *)((char *)v2 + 0x13c) = *(int *)((char *)t1 + 0x64);
            *(int *)((char *)v2 + 0x140) = t11;
            t12 = *(int *)((char *)t1 + 0x70);
            *(int *)((char *)v2 + 0x144) = *(int *)((char *)t1 + 0x6c);
            *(int *)((char *)v2 + 0x148) = t12;
            t13 = *(int *)((char *)t1 + 0x78);
            *(int *)((char *)v2 + 0x14c) = *(int *)((char *)t1 + 0x74);
            *(int *)((char *)v2 + 0x150) = t13;
            t14 = *(int *)((char *)t1 + 0x80);
            *(int *)((char *)v2 + 0x154) = *(int *)((char *)t1 + 0x7c);
            *(int *)((char *)v2 + 0x158) = t14;
            t15 = *(int *)((char *)t1 + 0x88);
            *(int *)((char *)v2 + 0x15c) = *(int *)((char *)t1 + 0x84);
            *(int *)((char *)v2 + 0x160) = t15;
            t16 = *(int *)((char *)t1 + 0x90);
            *(int *)((char *)v2 + 0x164) = *(int *)((char *)t1 + 0x8c);
            *(int *)((char *)v2 + 0x168) = t16;
            t17 = *(int *)((char *)t1 + 0x98);
            *(int *)((char *)v2 + 0x16c) = *(int *)((char *)t1 + 0x94);
            *(int *)((char *)v2 + 0x170) = t17;
            t18 = *(int *)((char *)t1 + 0xa0);
            *(int *)((char *)v2 + 0x174) = *(int *)((char *)t1 + 0x9c);
            *(int *)((char *)v2 + 0x178) = t18;
            t19 = *(int *)((char *)t1 + 0xa8);
            *(int *)((char *)v2 + 0x17c) = *(int *)((char *)t1 + 0xa4);
            *(int *)((char *)v2 + 0x180) = t19;
            if (*(int *)((char *)v2 + 0x190)) {
                ((Graphics::WiiLightKitTexLookup *)*(int *)((char *)v2 + 0x190))->InitPixels(*v1);
            }
        }
        t20 = i + 1;
        i = t20;
        v1 = (Graphics::LightKitData *)((char *)v1 + 0xa0);
        v2 = (Graphics::Scene *)&v2->initialKit.directionalColor[1].data.w;
        v3 = (const World::LightKitSceneEntity *)((char *)v3 + 0x4);
    } while (i < 5);
}
#endif

#ifdef NON_MATCHING
// 0x80266F20, size 0x1A4, line 673. Compiles, but does not match the original code.
void Graphics::Scene::UnapplyLightKitScene() {
    Graphics::Scene *v2;
    Graphics::LightKitData *v1;
    int i;
    int t2;
    int t1;
    t1 = this->lightKitSceneApplied - 1;
    this->lightKitSceneApplied = t1;
    if (!t1) {
        i = 0;
        v1 = this->kitArray;
        v2 = this;
        do {
            v2->kitArray[0].ambientColor = this->initialKit.ambientColor;
            v2->kitArray[0].specDirectional[0] = this->initialKit.specDirectional[0];
            v2->kitArray[0].specDirectional[1] = this->initialKit.specDirectional[1];
            v2->kitArray[0].directionalColor[0] = this->initialKit.directionalColor[0];
            v2->kitArray[0].directionalColor[1] = this->initialKit.directionalColor[1];
            v2->kitArray[0].directionalColor[2] = this->initialKit.directionalColor[2];
            v2->kitArray[0].directionalVec[0] = this->initialKit.directionalVec[0];
            v2->kitArray[0].directionalVec[1] = this->initialKit.directionalVec[1];
            v2->kitArray[0].directionalVec[2] = this->initialKit.directionalVec[2];
            if (v2->kitArray[0].lookup) {
                v2->kitArray[0].lookup->InitPixels(*v1);
            }
            t2 = i + 1;
            i = t2;
            v1 = (Graphics::LightKitData *)((char *)v1 + 0xa0);
            v2 = (Graphics::Scene *)&v2->initialKit.directionalColor[1].data.w;
        } while (i < 5);
    }
}
#endif

// 0x802670C4, size 0xC8, line 688
// TODO: void Graphics::Scene::UpdateDynamicBounds()
//   locals: int i; Graphics::Renderable3D *rend3D

#ifdef NON_MATCHING
// 0x8026718C, size 0xC4, line 771. Compiles, but does not match the original code.
void Graphics::Scene::UpdateLightArrays() {
    int t3;
    int t6;
    int t7;
    int t9;
    int t10;
    int t5;
    int t8;
    int v1;
    Graphics::Scene *v2;
    t3 = this->lightsPointSpot.size;
    if (t3 <= 0) {
        return;
    }
    v1 = 0;
    v2 = this;
    for (int i4 = 0; i4 < t3; i4++) {
        t5 = *(int *)((char *)this->lightsPointSpot.pool + v1);
        t6 = *(int *)((char *)t5 + 0x1c);
        *(int *)((char *)v2 + 0x414) = *(int *)((char *)t5 + 0x18);
        *(int *)((char *)v2 + 0x418) = t6;
        t7 = *(int *)((char *)t5 + 0x24);
        *(int *)((char *)v2 + 0x41c) = *(int *)((char *)t5 + 0x20);
        *(int *)((char *)v2 + 0x420) = t7;
        t8 = *(int *)((char *)this->lightsPointSpot.pool + v1);
        t9 = *(int *)((char *)t8 + 0x2c);
        *(int *)((char *)v2 + 0x424) = *(int *)((char *)t8 + 0x28);
        *(int *)((char *)v2 + 0x428) = t9;
        t10 = *(int *)((char *)t8 + 0x34);
        *(int *)((char *)v2 + 0x42c) = *(int *)((char *)t8 + 0x30);
        *(int *)((char *)v2 + 0x430) = t10;
        v2->pointSpotData[0].spotDirection.data.x = -(*(float *)((char *)*(int *)((char *)this->lightsPointSpot.pool + v1) + 0x38));
        v2->pointSpotData[0].spotDirection.data.y = -(*(float *)((char *)*(int *)((char *)this->lightsPointSpot.pool + v1) + 0x3c));
        v2->pointSpotData[0].spotDirection.data.z = -(*(float *)((char *)*(int *)((char *)this->lightsPointSpot.pool + v1) + 0x40));
        v2->pointSpotData[0].spotDirection.data.w = *(float *)((char *)*(int *)((char *)this->lightsPointSpot.pool + v1) + 0x44);
        v1 += 4;
        v2 = (Graphics::Scene *)&v2->lightsPointSpot.pool;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80267250, size 0x2F0, line 819. Compiles, but does not match the original code.
void Graphics::RenderableSceneRef::UpdateAll(unsigned short a0, const Graphics::Space::RenderAttrib &a1, float a2) {
    int t1 = *(int *)((char *)this + 0x4);
    *(int *)this = (((a0 & 0xfff8ffff) | ((*(unsigned char *)&a1 & 0x7) << 16)) & 0xf807ffff) | ((*(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)t1 + 0x1c) + 0x54) + 0x18) & 0xff) << 19);
    *(int *)((char *)this + 0x8) = *(int *)((char *)*(int *)((char *)*(int *)((char *)t1 + 0x1c) + 0x50) + 0x14) + (*(unsigned char *)((char *)t1 + 0x2b) << 7);
    if ((unsigned int)(*(int *)((char *)t1 + 0x4) & 0xfffff800) == 0x84228800) {
        *(int *)this = ((((a0 & 0xfff8ffff) | ((*(unsigned char *)&a1 & 0x7) << 16)) & 0xf807ffff) | ((*(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)t1 + 0x1c) + 0x54) + 0x18) & 0xff) << 19)) | 0x2300000;
        if (*(int *)((char *)t1 + 0xac)) {
            *(float *)((char *)this + 0x10) = 0.0f;
            *(float *)((char *)this + 0x14) = 0.0f;
            *(float *)((char *)this + 0x18) = 0.0f;
            *(float *)((char *)this + 0x1c) = 1e+38f;
        } else {
            int t2 = *(int *)((char *)t1 + 0x1c);
            int t3 = *(int *)((char *)t1 + 0xc0);
            float t4 = *(float *)((char *)t3 + 0x3c);
            if (*(unsigned char *)((char *)t2 + 0x40)) {
                int t5 = *(int *)((char *)t2 + 0x30);
                *(int *)((char *)this + 0x14) = *(int *)((char *)t2 + 0x34);
                *(int *)((char *)this + 0x10) = t5;
                int t6 = *(int *)((char *)t2 + 0x38);
                *(int *)((char *)this + 0x1c) = *(int *)((char *)t2 + 0x3c);
                *(int *)((char *)this + 0x18) = t6;
            } else {
                float t7 = t4 * *(float *)((char *)t2 + 0x3c);
                PSMTXMultVec((void *)t3, (void *)(t2 + 48), &this->boundSphere);
                *(float *)((char *)this + 0x1c) = t7;
            }
        }
        int t8 = *(int *)((char *)t1 + 0x30);
        *(int *)((char *)this + 0x24) = *(int *)((char *)t1 + 0x34);
        *(int *)((char *)this + 0x20) = t8;
        int t9 = *(int *)((char *)t1 + 0x38);
        *(int *)((char *)this + 0x2c) = *(int *)((char *)t1 + 0x3c);
        *(int *)((char *)this + 0x28) = t9;
        bool v2;
        if ((*(int *)((char *)*(int *)((char *)t1 + 0xc0) + 0x24) | (*(int *)((char *)*(int *)((char *)t1 + 0xc0) + 0xc) | *(int *)((char *)*(int *)((char *)t1 + 0xc0) + 0x1c))) | (*(int *)((char *)*(int *)((char *)t1 + 0xc0) + 0x20) | (*(int *)((char *)*(int *)((char *)t1 + 0xc0) + 0x8) | *(int *)((char *)*(int *)((char *)t1 + 0xc0) + 0x18)))) {
            v2 = false;
        } else {
            bool v1;
            if ((*(int *)((char *)*(int *)((char *)t1 + 0xc0) + 0x14) ^ *(int *)((char *)*(int *)((char *)t1 + 0xc0) + 0x28)) | ((*(int *)((char *)*(int *)((char *)t1 + 0xc0) + 0x4) | *(int *)((char *)*(int *)((char *)t1 + 0xc0) + 0x10)) | (*(int *)((char *)*(int *)((char *)t1 + 0xc0) + 0x2c) | (*(int *)*(int *)((char *)t1 + 0xc0) ^ *(int *)((char *)*(int *)((char *)t1 + 0xc0) + 0x14))))) {
                v1 = false;
            } else {
                v1 = *(int *)*(int *)((char *)t1 + 0xc0) == 0x3f800000;
            }
            v2 = v1;
        }
        if (v2) {
            *(int *)this = *(int *)this | 0x40000000;
        }
    } else {
        *(float *)((char *)this + 0x10) = 0.0f;
        *(float *)((char *)this + 0x14) = 0.0f;
        *(float *)((char *)this + 0x18) = 0.0f;
        *(float *)((char *)this + 0x1c) = 1e+38f;
        if (0.0f == 0.0f) {
            *(float *)((char *)this + 0x2c) = 1e+38f;
            *(float *)((char *)this + 0x20) = 0.0f;
            *(float *)((char *)this + 0x24) = 1.0f;
        } else {
            float v3;
            if (0.0f < 4.0f) {
                v3 = 4.1f;
            } else {
                v3 = 0.0f;
            }
            float t10 = v3 * v3;
            float t11 = v3 - 4.0f;
            float t12 = t11 * t11 - t10;
            float t13 = 1.0f / t12;
            *(float *)((char *)this + 0x20) = t13;
            *(float *)((char *)this + 0x2c) = 0.001953125f * t12 + t10;
            *(float *)((char *)this + 0x24) = -t10 * t13;
        }
        *(float *)((char *)this + 0x28) = 1e+38f;
    }
    int t14 = *(int *)((char *)*(int *)((char *)this + 0x4) + 0x1c);
    if (((VObj_0_3_005A *)t14)->f3()) {
        *(int *)this = *(int *)this | 0x8000000;
    }
    int t15 = *(int *)this | 0x1000000;
    *(int *)((char *)this + 0xc) = *(int *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)this + 0x4) + 0x1c) + 0x54) + 0x14) + 4;
    *(int *)this = t15;
    if (1.0f == a2) {
        *(int *)this = t15 & 0xdfffffff;
    } else {
        *(int *)this = t15 | 0x20000000;
    }
}
#endif
