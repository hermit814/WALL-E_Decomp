char zz_bss_2601;
char zz_bss_2602;
char zz_bss_2603;
char zz_bss_2604[228];

// 0x80265D08, size 0x44, line 81
namespace {
RelativePriority *SceneModule::GetPriority(int &a0) const {
    static RelativePriority priority[2] = { { (PriorityOrder)1, Graphics::sceneGraphModule, 1 }, { (PriorityOrder)0, Graphics::sceneGraphModule, 2 } };
    a0 = 2;
    return priority;
}
}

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

// 0x80265D54, size 0x1C, line 137
int Graphics::Scene::GetCreateSize(int a0, int a1, int a2) {
    return (a0 << 2) + a1 * 48 + (a2 << 2) + 8000;
}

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
void Graphics::Scene::AttachAll() {
    Graphics::SceneGraph::AddUpdateScene(this);
    this->updateThread = true;
    this->attached = true;
    this->RenderAttach();
    Util::NodeListBase::NodeHeader *t1 = this->components.tail.next;
    Util::NodeListBase::NodeHeader *v1;
    for (v1 = t1; v1 != (Util::NodeListBase::NodeHeader *)&this->components; v1 = v1->next) {
        ((VObj_0_1_663C *)((char *)v1 + -0x4))->f1();
    }
}

// 0x80266208, size 0x4, line 250
void Graphics::Scene::RenderAttach() {
    Graphics::SceneGraph::AddRenderScene(this);
}

// 0x8026620C, size 0x4, line 255
void Graphics::Scene::RenderDetach() {
    Graphics::SceneGraph::RemoveRenderScene(this);
}

// 0x80266210, size 0x58, line 260
void Graphics::Scene::StepBegin() {
    Util::NodeListBase::NodeHeader *t1 = this->components.tail.next;
    Util::NodeListBase::NodeHeader *v1;
    for (v1 = t1; v1 != (Util::NodeListBase::NodeHeader *)&this->components; v1 = v1->next) {
        ((VObj_0_3_663C *)((char *)v1 + -0x4))->f3();
    }
}

// 0x80266268, size 0x58, line 270
void Graphics::Scene::Update() {
    Util::NodeListBase::NodeHeader *t1 = this->components.tail.next;
    Util::NodeListBase::NodeHeader *v1;
    for (v1 = t1; v1 != (Util::NodeListBase::NodeHeader *)&this->components; v1 = v1->next) {
        ((VObj_0_4_663C *)((char *)v1 + -0x4))->f4();
    }
}

// 0x802662C0, size 0x58, line 280
void Graphics::Scene::StepEnd() {
    Util::NodeListBase::NodeHeader *t1 = this->components.tail.next;
    Util::NodeListBase::NodeHeader *v1;
    for (v1 = t1; v1 != (Util::NodeListBase::NodeHeader *)&this->components; v1 = v1->next) {
        ((VObj_0_5_663C *)((char *)v1 + -0x4))->f5();
    }
}

// 0x80266318, size 0x58, line 292
void Graphics::Scene::RenderFrameBegin() {
    Util::NodeListBase::NodeHeader *t1 = this->components.tail.next;
    Util::NodeListBase::NodeHeader *v1;
    for (v1 = t1; v1 != (Util::NodeListBase::NodeHeader *)&this->components; v1 = v1->next) {
        ((VObj_0_6_663C *)((char *)v1 + -0x4))->f6();
    }
}

// 0x80266370, size 0x58, line 302
void Graphics::Scene::RenderFrameEnd() {
    Util::NodeListBase::NodeHeader *t1 = this->components.tail.next;
    Util::NodeListBase::NodeHeader *v1;
    for (v1 = t1; v1 != (Util::NodeListBase::NodeHeader *)&this->components; v1 = v1->next) {
        ((VObj_0_7_663C *)((char *)v1 + -0x4))->f7();
    }
}

// 0x802663C8, size 0x13C, line 313
// TODO: void Graphics::Scene::GetMaxBatchSize(int &)
//   locals: int i; Graphics::View *view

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
void Graphics::Scene::AddLightPointSpot(Graphics::LightPointSpot *light) {
    light->scene = this;
    lightsPointSpot.PushBack(light);
}

// 0x80266CFC, size 0x74, line 652
// TODO: void Graphics::Scene::RemoveLightPointSpot(Graphics::LightPointSpot *)

// 0x80266D70, size 0x1B0, line 660
void Graphics::Scene::ApplyLightKitScene(const World::LightKitSceneEntity *a0) {
    const World::LightKitSceneEntity *v3;
    Graphics::Scene *v2;
    Graphics::LightKitData *v1;
    char i;
    World::LightKitEntity *t1;
    this->lightKitSceneApplied = this->lightKitSceneApplied + 1;
    v1 = this->kitArray;
    v2 = this;
    v3 = a0;
    for (i = 0; i < 5; i++) {
        t1 = v3->lightKits[0];
        if (t1) {
            Graphics::LightKitData &t2 = v2->kitArray[0];
            t2.ambientColor = t1->lightKit.data.ambientColor;
            (*(v2->kitArray + 0)).specDirectional[0] = t1->lightKit.data.specDirectional[0];
            t2.specDirectional[1] = t1->lightKit.data.specDirectional[1];
            t2.directionalColor[0] = t1->lightKit.data.directionalColor[0];
            t2.directionalColor[1] = t1->lightKit.data.directionalColor[1];
            t2.directionalColor[2] = t1->lightKit.data.directionalColor[2];
            t2.directionalVec[0] = t1->lightKit.data.directionalVec[0];
            t2.directionalVec[1] = t1->lightKit.data.directionalVec[1];
            t2.directionalVec[2] = t1->lightKit.data.directionalVec[2];
            if (t2.lookup) {
                t2.lookup->InitPixels(*v1);
            }
        }
        v1 = (Graphics::LightKitData *)((char *)v1 + 0xa0);
        v3 = (const World::LightKitSceneEntity *)((char *)v3 - -4);
        v2 = (Graphics::Scene *)&v2->initialKit.directionalColor[1].data.w;
    }
}

// 0x80266F20, size 0x1A4, line 673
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

// 0x802670C4, size 0xC8, line 688
void Graphics::Scene::UpdateDynamicBounds() {
    unsigned char *t2 = NewArray<unsigned char>((Memory::ThreadStackEnum)0, (eMemMgrTag)0, 8192);
    int i = 0;
    Graphics::Renderable3D *rend3D;
    for (; i < this->dynamicCount; i++) {
        if (*(int *)((char *)this->renderables.pool + i * 48) & 3) {
            rend3D = (Graphics::Renderable3D *)*(int *)((char *)this->renderables.pool + i * 48 + 0x4);
            if ((rend3D->geom->type & 0xfffff800) == 0x84221000) {
                ((Graphics::SkinGeometry *)rend3D->geom)->ComputeBounds(*(Math::Vector4 *)(((char *)this->renderables.pool + i * 48) + 16), rend3D->worldBound, *(const Math::Matrix43 *)rend3D->xform, (Math::Vector4 *)t2, 512);
            }
        }
    }
    Memory::StaticStackAllocator *t3 = Memory::GetThreadStackAllocator();
    t3->mark += 0xffffe000;
}

#ifdef NON_MATCHING
// 0x8026718C, size 0xC4, line 771. Compiles, but does not match the original code.
void Graphics::Scene::UpdateLightArrays() {
int d__ __attribute__((aligned(16))); (void)d__;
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
int d__ __attribute__((aligned(16))); (void)d__;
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
