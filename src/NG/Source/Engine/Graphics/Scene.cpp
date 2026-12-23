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
    unk::NodeHeader *t1 = this->components.tail.next;
    unk::NodeHeader *v1;
    for (v1 = t1; v1 != (unk::NodeHeader *)&this->components; v1 = v1->next) {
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
    unk::NodeHeader *t1 = this->components.tail.next;
    unk::NodeHeader *v1;
    for (v1 = t1; v1 != (unk::NodeHeader *)&this->components; v1 = v1->next) {
        ((VObj_0_3_663C *)((char *)v1 + -0x4))->f3();
    }
}

// 0x80266268, size 0x58, line 270
void Graphics::Scene::Update() {
    unk::NodeHeader *t1 = this->components.tail.next;
    unk::NodeHeader *v1;
    for (v1 = t1; v1 != (unk::NodeHeader *)&this->components; v1 = v1->next) {
        ((VObj_0_4_663C *)((char *)v1 + -0x4))->f4();
    }
}

// 0x802662C0, size 0x58, line 280
void Graphics::Scene::StepEnd() {
    unk::NodeHeader *t1 = this->components.tail.next;
    unk::NodeHeader *v1;
    for (v1 = t1; v1 != (unk::NodeHeader *)&this->components; v1 = v1->next) {
        ((VObj_0_5_663C *)((char *)v1 + -0x4))->f5();
    }
}

// 0x80266318, size 0x58, line 292
void Graphics::Scene::RenderFrameBegin() {
    unk::NodeHeader *t1 = this->components.tail.next;
    unk::NodeHeader *v1;
    for (v1 = t1; v1 != (unk::NodeHeader *)&this->components; v1 = v1->next) {
        ((VObj_0_6_663C *)((char *)v1 + -0x4))->f6();
    }
}

// 0x80266370, size 0x58, line 302
void Graphics::Scene::RenderFrameEnd() {
    unk::NodeHeader *t1 = this->components.tail.next;
    unk::NodeHeader *v1;
    for (v1 = t1; v1 != (unk::NodeHeader *)&this->components; v1 = v1->next) {
        ((VObj_0_7_663C *)((char *)v1 + -0x4))->f7();
    }
}

#ifdef NON_MATCHING
// 0x802663C8, size 0x13C, line 313. Compiles, but does not match the original code.
void Graphics::Scene::GetMaxBatchSize(int &viewBatchSize) {
    viewBatchSize = 0;
    int i = 0;
    Graphics::View *view;
    unk::NodeHeader *v1;
    unk::NodeHeader *v2;
    for (; i < this->views.size; i++) {
        view = this->views.pool[i];
        if (view->ready) {
            if (((view->type & 0xfffff000) != 0x8426b000 || !gperf_shadows) || gperf_shadows == 2) {
                if (((view->type & 0xfffff000) != 0x8426c000 || gperf_shadows == 1) || gperf_shadows == 3) {
                    unk::NodeHeader *t1 = view->spaces.tail.next;
                    if (t1 != (unk::NodeHeader *)&view->spaces) {
                        if (view->viewports.tail.next != (unk::NodeHeader *)&view->viewports && t1 != (unk::NodeHeader *)&view->spaces) {
                            for (v1 = t1; v1 != (unk::NodeHeader *)&view->spaces; v1 = v1->next) {
                                int t2 = *(int *)((char *)v1 - 0x4);
                                ((VObj_0_3_663C *)t2)->f3();
                                unk::NodeHeader *t3 = view->viewports.tail.next;
                                for (v2 = t3; v2 != (unk::NodeHeader *)&view->viewports; v2 = v2->next) {
                                    if (*(unsigned char *)((char *)v2 + 0x11)) {
                                        ((Graphics::Viewport *)((char *)v2 + -0xc))->Refresh((Graphics::RenderTarget *)t2);
                                        viewBatchSize++;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80266504, size 0x2B4, line 363. Compiles, but does not match the original code.
void Graphics::Scene::GetBatches(Util::PoolArray<Graphics::Scene::ViewBatch> &viewBatchList, Util::PoolArray<Graphics::Space::RenderEntry> &renderEntries, Util::PoolArray<Graphics::Renderable *> &dynamicList) {
    unk::StackPoolArray sortedViewArray;
    if (this->needRefresh || this->autoRefresh) {
        int t1 = this->views.size;
        int t2 = t1 << 3;
        Memory::StaticStackAllocator *t3 = Memory::GetThreadStackAllocator();
        unsigned char *t4 = t3->mark;
        sortedViewArray.pool = (Graphics::View **)t4;
        t3->mark = (unsigned char *)((char *)sortedViewArray.pool + ((t2 + 15) & 0xfffffff0));
        sortedViewArray.size = 0;
        sortedViewArray.poolSize = t1;
        sortedViewArray.size = this->views.size;
        int i = 0;
        while (i < this->views.size) {
            char *v1 = ((char *)sortedViewArray.pool + i * 8);
            i++;
            *(int *)((char *)sortedViewArray.pool + i * 8) = this->views.pool[i]->hackRenderOrder;
            *(Graphics::View **)((char *)v1 + 0x4) = this->views.pool[i];
        }
        Util::QuickSortInt(sortedViewArray.pool, sortedViewArray.size, 8, 0);
        int i_2 = 0;
        Graphics::View **t5 = sortedViewArray.pool;
        int t6 = sortedViewArray.size;
        unsigned int v2;
        unsigned int v3;
        int v4;
        Graphics::Space::RenderEntry *v5;
        for (; i_2 < t6; i_2++) {
            if (*(unsigned char *)((char *)*(int *)((char *)t5 + i_2 * 8 + 0x4) + 0x20)) {
                if (((unsigned int)(*(int *)((char *)*(int *)((char *)t5 + i_2 * 8 + 0x4) + 0x4) & 0xfffff000) != 0x8426b000 || !gperf_shadows) || gperf_shadows == 2) {
                    if (((unsigned int)(*(int *)((char *)*(int *)((char *)t5 + i_2 * 8 + 0x4) + 0x4) & 0xfffff000) != 0x8426c000 || gperf_shadows == 1) || gperf_shadows == 3) {
                        int t7 = *(int *)((char *)*(int *)((char *)t5 + i_2 * 8 + 0x4) + 0x14);
                        int t8 = *(int *)((char *)t5 + i_2 * 8 + 0x4) + 16;
                        if ((unsigned int)t7 != (unsigned int)t8) {
                            int t9 = *(int *)((char *)t5 + i_2 * 8 + 0x4) + 24;
                            if ((unsigned int)*(int *)((char *)*(int *)((char *)t5 + i_2 * 8 + 0x4) + 0x1c) != (unsigned int)t9 && (unsigned int)t7 != (unsigned int)t8) {
                                for (v2 = t7; v2 != t8; v2 = *(int *)((char *)v2 + 0x4)) {
                                    unsigned int t10 = v2 - 24;
                                    int t11 = *(int *)((char *)t9 + 0x4);
                                    for (v3 = t11; v3 != t9; v3 = *(int *)((char *)v3 + 0x4)) {
                                        unsigned int t12 = v3 - 12;
                                        if (*(unsigned char *)((char *)v3 + 0x11)) {
                                            ((Graphics::Viewport *)t12)->UpdateLightArrays(this);
                                            viewBatchList.size++;
                                            Graphics::Scene::ViewBatch *t13 = viewBatchList.pool;
                                            int t14 = viewBatchList.size - 1;
                                            t13[t14].viewport = (Graphics::Viewport *)t12;
                                            t13[t14].space = (Graphics::Space *)t10;
                                            t13[t14].scene = this;
                                            int t15 = renderEntries.size;
                                            v4 = -1;
                                            Graphics::View **t16 = this->renderables.pool;
                                            int t17 = this->renderables.size;
                                            unsigned short t18 = *(unsigned short *)((char *)t12 + 0x14);
                                            if (viewBatchList.size == viewBatchList.poolSize) {
                                                v4 = 0xebffffff;
                                            }
                                            ((VObj_0_3_9888 *)t10)->f3(t12, (int)&renderEntries, (int)&dynamicList, t16, t17, t18, v4);
                                            int t19 = renderEntries.size - t15;
                                            if (t19) {
                                                Util::QuickSortUint64(&renderEntries.pool[t15], t19, 24, 0);
                                            }
                                            if (t19) {
                                                v5 = &renderEntries.pool[t15];
                                            } else {
                                                v5 = 0;
                                            }
                                            t13[t14].entryList = v5;
                                            t13[t14].entryCount = t19;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        int t20 = sortedViewArray.poolSize << 3;
        Memory::StaticStackAllocator *t21 = Memory::GetThreadStackAllocator();
        t21->mark -= (t20 + 15) & 0xfffffff0;
    }
}
#endif

// 0x802667B8, size 0x20, line 443
void Graphics::Scene::AddView(Graphics::View *a0) {
    int t1 = this->views.size + 1;
    this->views.size = t1;
    this->views.pool[t1 - 1] = a0;
}

#ifdef NON_MATCHING
// 0x802667D8, size 0x300, line 455. Compiles, but does not match the original code.
void Graphics::Scene::AddRenderable(Graphics::Renderable *renderable) {
    Graphics::Geometry *t1 = renderable->geom;
    int t2 = ((VObj_0_3_005A *)t1)->f3();
    if (t2 && this->dynamicCount != ((const Graphics::Scene *)this)->renderables.size) {
        Graphics::View **t3 = this->renderables.pool;
        this->renderables.size++;
        int t4 = this->renderables.size - 1;
        *(int *)((char *)t3 + t4 * 48) = *(int *)((char *)t3 + this->dynamicCount * 48);
        *(int *)((char *)t3 + t4 * 48 + 0x4) = *(int *)((char *)t3 + this->dynamicCount * 48 + 0x4);
        *(int *)((char *)t3 + t4 * 48 + 0x8) = *(int *)((char *)t3 + this->dynamicCount * 48 + 0x8);
        *(int *)((char *)t3 + t4 * 48 + 0xc) = *(int *)((char *)t3 + this->dynamicCount * 48 + 0xc);
        int t5 = *(int *)((char *)t3 + this->dynamicCount * 48 + 0x14);
        *(int *)((char *)t3 + t4 * 48 + 0x10) = *(int *)((char *)t3 + this->dynamicCount * 48 + 0x10);
        *(int *)((char *)t3 + t4 * 48 + 0x14) = t5;
        int t6 = *(int *)((char *)t3 + this->dynamicCount * 48 + 0x1c);
        *(int *)((char *)t3 + t4 * 48 + 0x18) = *(int *)((char *)t3 + this->dynamicCount * 48 + 0x18);
        *(int *)((char *)t3 + t4 * 48 + 0x1c) = t6;
        int t7 = *(int *)((char *)t3 + this->dynamicCount * 48 + 0x24);
        *(int *)((char *)t3 + t4 * 48 + 0x20) = *(int *)((char *)t3 + this->dynamicCount * 48 + 0x20);
        *(int *)((char *)t3 + t4 * 48 + 0x24) = t7;
        int t8 = *(int *)((char *)t3 + this->dynamicCount * 48 + 0x2c);
        *(int *)((char *)t3 + t4 * 48 + 0x28) = *(int *)((char *)t3 + this->dynamicCount * 48 + 0x28);
        *(int *)((char *)t3 + t4 * 48 + 0x2c) = t8;
        *(int *)((char *)*(int *)((char *)this->renderables.pool + (this->renderables.size - 1) * 48 + 0x4) + 0x10) = (int)((char *)this->renderables.pool + (this->renderables.size - 1) * 48);
        *(Graphics::Renderable **)((char *)this->renderables.pool + this->dynamicCount * 48 + 0x4) = renderable;
        renderable->sceneRef = (Graphics::RenderableSceneRef *)((char *)this->renderables.pool + this->dynamicCount * 48);
    } else {
        int t9 = this->renderables.size;
        Graphics::View **t10 = this->renderables.pool;
        this->renderables.size++;
        int loc_8[4];
        int t11 = loc_8[2];
        int t12 = loc_8[3];
        *(int *)((char *)t10 + (this->renderables.size - 1) * 48) = 0;
        *(Graphics::Renderable **)((char *)t10 + (this->renderables.size - 1) * 48 + 0x4) = renderable;
        *(int *)((char *)t10 + (this->renderables.size - 1) * 48 + 0x8) = t11;
        int loc_28[4];
        int t13 = loc_28[0];
        *(int *)((char *)t10 + (this->renderables.size - 1) * 48 + 0xc) = t12;
        int t14 = loc_28[1];
        *(int *)((char *)t10 + (this->renderables.size - 1) * 48 + 0x10) = 0.0f;
        int t15 = loc_28[2];
        int t16 = loc_28[3];
        *(int *)((char *)t10 + (this->renderables.size - 1) * 48 + 0x14) = 0.0f;
        *(int *)((char *)t10 + (this->renderables.size - 1) * 48 + 0x18) = 0.0f;
        *(int *)((char *)t10 + (this->renderables.size - 1) * 48 + 0x1c) = 1e+38f;
        *(int *)((char *)t10 + (this->renderables.size - 1) * 48 + 0x20) = t13;
        *(int *)((char *)t10 + (this->renderables.size - 1) * 48 + 0x24) = t14;
        *(int *)((char *)t10 + (this->renderables.size - 1) * 48 + 0x28) = t15;
        *(int *)((char *)t10 + (this->renderables.size - 1) * 48 + 0x2c) = t16;
        loc_8[0] = 0;
        loc_8[1] = (int)renderable;
        renderable->sceneRef = (Graphics::RenderableSceneRef *)((char *)this->renderables.pool + (this->renderables.size - 1) * 48);
    }
    if (t2) {
        this->dynamicCount++;
    }
    renderable->scene = this;
    float v1;
    if (renderable->colorMulHandle == 65535) {
        v1 = 1.0f;
    } else {
        v1 = *(float *)((char *)&renderable->paramData[renderable->colorMulHandle] + 0xc);
    }
    renderable->sceneRef->UpdateAll(renderable->viewportVisibleMask, renderable->viewAttrib, v1);
    if ((renderable->type & 0xfffff800) == 0x84228800) {
        if (!((Graphics::Renderable3D *)renderable)->lightState.kit[0]) {
            int foundIndex = 0;
            if (renderable->geom->material->materialFlags & 1) {
                if (((Graphics::Renderable3D *)renderable)->lightState.lightMask & (1 << 0)) {
                    foundIndex = 1;
                } else if (((Graphics::Renderable3D *)renderable)->lightState.lightMask & (1 << 1)) {
                    foundIndex = 2;
                } else if (((Graphics::Renderable3D *)renderable)->lightState.lightMask & (1 << 2)) {
                    foundIndex = 3;
                } else if (((Graphics::Renderable3D *)renderable)->lightState.lightMask & (1 << 3)) {
                    foundIndex = 4;
                }
            }
            ((Graphics::Renderable3D *)renderable)->lightState.kit[1] = 0;
            ((Graphics::Renderable3D *)renderable)->lightState.kitScale.val[0] = 255;
            ((Graphics::Renderable3D *)renderable)->lightState.kit[0] = &this->kitArray[foundIndex];
            ((Graphics::Renderable3D *)renderable)->lightState.kitScale.val[1] = 0;
        }
        if (((Graphics::Renderable3D *)renderable)->parentInstance) {
            ((Graphics::Renderable3D *)renderable)->parentInstance->sceneRefCount++;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80266AE0, size 0x1F8, line 526. Compiles, but does not match the original code.
void Graphics::Scene::RemoveRenderable(Graphics::Renderable *a0) {
    Graphics::View **t1 = this->renderables.pool;
    int t2 = this->renderables.size - 1;
    Graphics::RenderableSceneRef *cur = a0->sceneRef;
    bool isDynamic = (cur->flags >> 27) & 1;
    if (cur != (Graphics::RenderableSceneRef *)((char *)t1 + t2 * 48)) {
        if (isDynamic && cur != (Graphics::RenderableSceneRef *)((char *)t1 + (this->dynamicCount - 1) * 48)) {
            cur->flags = *(int *)((char *)t1 + (this->dynamicCount - 1) * 48);
            int t3 = *(int *)((char *)t1 + (this->dynamicCount - 1) * 48 + 0x4);
            cur->rend = (Graphics::Renderable *)t3;
            cur->lodFeat = (EffectLodFeatureLookup *)*(int *)((char *)t1 + (this->dynamicCount - 1) * 48 + 0x8);
            cur->passes = (PassInfo *)*(int *)((char *)t1 + (this->dynamicCount - 1) * 48 + 0xc);
            int t4 = *(int *)((char *)t1 + (this->dynamicCount - 1) * 48 + 0x14);
            *(int *)((char *)cur + 0x10) = *(int *)((char *)t1 + (this->dynamicCount - 1) * 48 + 0x10);
            *(int *)((char *)cur + 0x14) = t4;
            int t5 = *(int *)((char *)t1 + (this->dynamicCount - 1) * 48 + 0x1c);
            *(int *)((char *)cur + 0x18) = *(int *)((char *)t1 + (this->dynamicCount - 1) * 48 + 0x18);
            *(int *)((char *)cur + 0x1c) = t5;
            int t6 = *(int *)((char *)t1 + (this->dynamicCount - 1) * 48 + 0x24);
            *(int *)((char *)cur + 0x20) = *(int *)((char *)t1 + (this->dynamicCount - 1) * 48 + 0x20);
            *(int *)((char *)cur + 0x24) = t6;
            int t7 = *(int *)((char *)t1 + (this->dynamicCount - 1) * 48 + 0x2c);
            *(int *)((char *)cur + 0x28) = *(int *)((char *)t1 + (this->dynamicCount - 1) * 48 + 0x28);
            *(int *)((char *)cur + 0x2c) = t7;
            *(Graphics::RenderableSceneRef **)((char *)t3 + 0x10) = cur;
            cur = (Graphics::RenderableSceneRef *)((char *)t1 + (this->dynamicCount - 1) * 48);
        }
        cur->flags = *(int *)((char *)t1 + t2 * 48);
        int t8 = *(int *)((char *)t1 + t2 * 48 + 0x4);
        cur->rend = (Graphics::Renderable *)t8;
        cur->lodFeat = (EffectLodFeatureLookup *)*(int *)((char *)t1 + t2 * 48 + 0x8);
        cur->passes = (PassInfo *)*(int *)((char *)t1 + t2 * 48 + 0xc);
        int t9 = *(int *)((char *)t1 + t2 * 48 + 0x14);
        *(int *)((char *)cur + 0x10) = *(int *)((char *)t1 + t2 * 48 + 0x10);
        *(int *)((char *)cur + 0x14) = t9;
        int t10 = *(int *)((char *)t1 + t2 * 48 + 0x1c);
        *(int *)((char *)cur + 0x18) = *(int *)((char *)t1 + t2 * 48 + 0x18);
        *(int *)((char *)cur + 0x1c) = t10;
        int t11 = *(int *)((char *)t1 + t2 * 48 + 0x24);
        *(int *)((char *)cur + 0x20) = *(int *)((char *)t1 + t2 * 48 + 0x20);
        *(int *)((char *)cur + 0x24) = t11;
        int t12 = *(int *)((char *)t1 + t2 * 48 + 0x2c);
        *(int *)((char *)cur + 0x28) = *(int *)((char *)t1 + t2 * 48 + 0x28);
        *(int *)((char *)cur + 0x2c) = t12;
        *(Graphics::RenderableSceneRef **)((char *)t8 + 0x10) = cur;
    }
    if (isDynamic) {
        this->dynamicCount--;
    }
    this->renderables.size--;
    cur = 0;
    a0->scene = (Graphics::Scene *)cur;
    a0->sceneRef = cur;
    if ((a0->type & 0xfffff800) != 0x84228800) {
        return;
    }
    Graphics::LightKitData *kit = ((Graphics::Renderable3D *)a0)->lightState.kit[0];
    if (kit >= this->kitArray && kit < (Graphics::LightKitData *)this->pointSpotData) {
        ((Graphics::Renderable3D *)a0)->lightState.kit[0] = (Graphics::LightKitData *)cur;
    }
    Graphics::Renderable3DLink *v1;
    for (v1 = ((Graphics::Renderable3D *)a0)->links.rendNext; v1 != (Graphics::Renderable3DLink *)((char *)a0 + 0xd4); v1 = v1->rendNext) {
        v1->rend = 0;
    }
    ((Graphics::Renderable3D *)a0)->links.rendNext = (Graphics::Renderable3DLink *)((char *)a0 + 0xd4);
    ((Graphics::Renderable3D *)a0)->links.rendPrev = (Graphics::Renderable3DLink *)((char *)a0 + 0xd4);
    kit = 0;
    ((Graphics::Renderable3D *)a0)->projectShadowCache = (unsigned int)kit;
    if (!((Graphics::Renderable3D *)a0)->parentInstance) {
        return;
    }
    ((Graphics::Renderable3D *)a0)->parentInstance->sceneRefCount--;
    World::ModelInstanceArticle *t13 = ((Graphics::Renderable3D *)a0)->parentInstance;
    if (t13->sceneRefCount > 0) {
        return;
    }
    if (!t13->simpleShadowCastOn.rend) {
        return;
    }
    t13->simpleShadowCastOn.rend = (Graphics::Renderable3D *)kit;
    t13->simpleShadowCastOn.rendPrev->rendNext = t13->simpleShadowCastOn.rendNext;
    t13->simpleShadowCastOn.rendNext->rendPrev = t13->simpleShadowCastOn.rendPrev;
}
#endif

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
    a0->scene = 0;
    int v1;
    for (v1 = 0; v1 < this->lightsPointSpot.size; v1++) {
        if (this->lightsPointSpot.pool[v1] == (Graphics::View *)a0) {
            break;
        }
    }
    if (v1 != this->lightsPointSpot.size - 1 && v1 < this->lightsPointSpot.size) {
        this->lightsPointSpot.pool[v1] = this->lightsPointSpot.pool[this->lightsPointSpot.size - 1];
    }
    this->lightsPointSpot.size--;
}
#endif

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
void Graphics::RenderableSceneRef::UpdateAll(unsigned short a0, const Graphics::Space::RenderAttrib &a1, float colorMulW) {
    Graphics::Renderable *t1 = this->rend;
    this->flags = (((a0 & 0xfff8ffff) | ((*(unsigned char *)&a1 & 0x7) << 16)) & 0xf807ffff) | ((t1->geom->material->skipDepthFirst & 0xff) << 19);
    this->lodFeat = &t1->geom->effect->depotLodFeat[t1->activeTechIndex];
    if ((t1->type & 0xfffff800) == 0x84228800) {
        this->flags |= 0x2300000;
        if (((Graphics::Renderable3D *)t1)->cameraRelativeFlags) {
            ((xVec3 *)&this->boundSphere)->assign(0.0f);
            this->boundSphere.data.w = 1e+38f;
        } else {
            Graphics::Geometry *t2 = t1->geom;
            Graphics::Renderable3DTransform *t3 = ((Graphics::Renderable3D *)t1)->xform;
            float t4 = t3->recipScale.data.w;
            if (t2->degenerateBound) {
                this->boundSphere = t2->boundSphere;
            } else {
                float t5 = t4 * t2->boundSphere.data.w;
                PSMTXMultVec(t3, &t2->boundSphere, &this->boundSphere);
                this->boundSphere.data.w = t5;
            }
        }
        float t6 = *(int *)((char *)(Graphics::Renderable3D *)t1 + 0x30);
        *(int *)((char *)this + 0x24) = *(int *)((char *)(Graphics::Renderable3D *)t1 + 0x34);
        *(int *)((char *)this + 0x20) = t6;
        float t7 = *(int *)((char *)(Graphics::Renderable3D *)t1 + 0x38);
        *(int *)((char *)this + 0x2c) = *(int *)((char *)(Graphics::Renderable3D *)t1 + 0x3c);
        *(int *)((char *)this + 0x28) = t7;
        bool v1;
        if ((*(int *)((char *)((Graphics::Renderable3D *)t1)->xform + 0x24) | (*(int *)((char *)((Graphics::Renderable3D *)t1)->xform + 0xc) | *(int *)((char *)((Graphics::Renderable3D *)t1)->xform + 0x1c))) | (*(int *)((char *)((Graphics::Renderable3D *)t1)->xform + 0x20) | (*(int *)((char *)((Graphics::Renderable3D *)t1)->xform + 0x8) | *(int *)((char *)((Graphics::Renderable3D *)t1)->xform + 0x18)))) {
            v1 = false;
        } else if ((*(int *)((char *)((Graphics::Renderable3D *)t1)->xform + 0x14) ^ *(int *)((char *)((Graphics::Renderable3D *)t1)->xform + 0x28)) | ((*(int *)((char *)((Graphics::Renderable3D *)t1)->xform + 0x4) | *(int *)((char *)((Graphics::Renderable3D *)t1)->xform + 0x10)) | (*(int *)((char *)((Graphics::Renderable3D *)t1)->xform + 0x2c) | (*(int *)((Graphics::Renderable3D *)t1)->xform ^ *(int *)((char *)((Graphics::Renderable3D *)t1)->xform + 0x14))))) {
            v1 = false;
        } else {
            v1 = *(int *)((Graphics::Renderable3D *)t1)->xform == 0x3f800000;
        }
        if (v1) {
            this->flags |= 0x40000000;
        }
    } else {
        float v2 = 0.0f;
        ((xVec3 *)&this->boundSphere)->assign(v2);
        this->boundSphere.data.w = 1e+38f;
        float v3;
        if (v2 == v2) {
            this->lodData.data.w = 1e+38f;
            this->lodData.data.x = v2;
            this->lodData.data.y = 1.0f;
            v3 = 1e+38f;
        } else {
            if (v2 < 4.0f) {
                v2 = 4.1f;
            }
            this->lodData.data.x = 1.0f / ((v2 - 4.0f) * (v2 - 4.0f) - v2 * v2);
            this->lodData.data.w = 0.001953125f * ((v2 - 4.0f) * (v2 - 4.0f) - v2 * v2) + v2 * v2;
            this->lodData.data.y = -(v2 * v2) * this->lodData.data.x;
            v3 = 0.001953125f * ((v2 - 4.0f) * (v2 - 4.0f) - v2 * v2) + v2 * v2;
        }
        this->lodData.data.z = 1e+38f;
    }
    if (((VObj_0_3_005A *)this->rend->geom)->f3()) {
        this->flags |= 0x8000000;
    }
    this->passes = this->rend->geom->material->matLookup->passes;
    this->flags |= 0x1000000;
    if (1.0f == colorMulW) {
        this->flags &= 0xdfffffff;
        return;
    }
    this->flags |= 0x20000000;
}
#endif
