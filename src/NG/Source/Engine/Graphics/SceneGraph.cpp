
// 0x80283748, size 0x44, line 136
RelativePriority *Graphics::SceneGraphModule::GetPriority(int &a0) const {
    static RelativePriority priority[2] = { { (PriorityOrder)1, Graphics::displayModule, 128 }, { (PriorityOrder)0, Graphics::displayModule, 256 } };
    a0 = 2;
    return priority;
}

#ifdef NON_MATCHING
// 0x8028378C, size 0x134, line 147. Compiles, but does not match the original code.
void Graphics::SceneGraphModule::Startup(int a0) {
    tempNodes.pool = NewArray<Graphics::View *>((Memory::GlobalHeapEnum)0, (eMemMgrTag)86, 8192);
    tempNodes.size = 0;
    tempNodes.poolSize = 4096;
    tailDetachNodes.pool = NewArray<Graphics::View *>((Memory::GlobalHeapEnum)0, (eMemMgrTag)86, 256);
    tailDetachNodes.size = 0;
    tailDetachNodes.poolSize = 256;
    scenesUpdate.pool = NewArray<Graphics::Scene *>((Memory::GlobalHeapEnum)0, (eMemMgrTag)86, 32);
    scenesUpdate.size = 0;
    scenesUpdate.poolSize = 32;
    void *t1 = NewArray<unsigned char>((Memory::GlobalHeapEnum)0, (eMemMgrTag)86, 128);
    scenesRender.size = 0;
    scenesRender.pool = (Graphics::Scene **)t1;
    scenesRender.poolSize = 32;
    void *t2 = Memory::AllocGlobalHeap(12, (Memory::GlobalHeapEnum)0, 16, (eMemMgrTag)86, false);
    if (t2) {
        *(int *)((char *)t2 + 0x4) = *(int *)t2 = 0;
        *(unsigned char *)((char *)t2 + 0x8) = 0;
    }
    Graphics::LightKitManager::g_instance = (Graphics::LightKitManager *)t2;
}
#endif

#ifdef NON_MATCHING
// 0x802838C0, size 0xF40, line 158. Compiles, but does not match the original code.
void Graphics::SceneGraphModule::Shutdown(int a0) {
    Graphics::Scene **t1 = scenesRender.pool;
    Memory::FreeGlobalHeap(t1, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0));
    int v6 = 0;
    scenesRender.size = v6;
    scenesRender.pool = (Graphics::Scene **)v6;
    scenesRender.poolSize = v6;
    Graphics::Scene **t2 = scenesUpdate.pool;
    if (t2) {
        if (cref<int>(0) == 1) {
            Memory::globalMallocAllocatorSecondary.Free(t2);
        } else {
            Memory::FixedAllocator *t3 = Memory::globalHeapBlockAllocatorMain.falloc[0];
            if (t2 >= (Graphics::Scene **)t3->bufferStart && t2 < (Graphics::Scene **)t3->bufferEnd) {
                v6 = 1;
            }
            int v7;
            if (v6) {
                t3->Free(t2);
                v7 = 1;
            } else {
                bool t4 = Memory::globalHeapBlockAllocatorMain.falloc[1]->Owns(t2);
                Memory::FixedAllocator *t5 = Memory::globalHeapBlockAllocatorMain.falloc[1];
                if (t4) {
                    t5->Free(t2);
                    v7 = 1;
                } else {
                    bool t6 = Memory::globalHeapBlockAllocatorMain.falloc[2]->Owns(t2);
                    Memory::FixedAllocator *t7 = Memory::globalHeapBlockAllocatorMain.falloc[2];
                    if (t6) {
                        t7->Free(t2);
                        v7 = 1;
                    } else {
                        bool t8 = Memory::globalHeapBlockAllocatorMain.falloc[3]->Owns(t2);
                        Memory::FixedAllocator *t9 = Memory::globalHeapBlockAllocatorMain.falloc[3];
                        if (t8) {
                            t9->Free(t2);
                            v7 = 1;
                        } else {
                            v7 = 0;
                        }
                    }
                }
            }
            if (!v7 && t2) {
                Memory::globalMallocAllocatorMain.EnterCriticalSection();
                if (!Memory::globalMallocAllocatorMain.pool) {
                    Memory::FreePhysicalMemory1(t2);
                } else {
                    Memory::FreePhysicalMemory2(t2);
                }
                Memory::globalMallocAllocatorMain.LeaveCriticalSection();
            }
        }
    }
    int v11 = 0;
    scenesUpdate.size = v11;
    scenesUpdate.pool = (Graphics::Scene **)v11;
    scenesUpdate.poolSize = v11;
    Graphics::View **t10 = tailDetachNodes.pool;
    if (t10) {
        if (cref<int>(0) == 1) {
            Memory::globalMallocAllocatorSecondary.Free(t10);
        } else {
            Memory::FixedAllocator *t11 = Memory::globalHeapBlockAllocatorMain.falloc[0];
            if (t10 >= (Graphics::View **)t11->bufferStart && t10 < (Graphics::View **)t11->bufferEnd) {
                v11 = 1;
            }
            int v12;
            if (v11) {
                t11->Free(t10);
                v12 = 1;
            } else {
                bool t12 = Memory::globalHeapBlockAllocatorMain.falloc[1]->Owns(t10);
                Memory::FixedAllocator *t13 = Memory::globalHeapBlockAllocatorMain.falloc[1];
                if (t12) {
                    t13->Free(t10);
                    v12 = 1;
                } else {
                    bool t14 = Memory::globalHeapBlockAllocatorMain.falloc[2]->Owns(t10);
                    Memory::FixedAllocator *t15 = Memory::globalHeapBlockAllocatorMain.falloc[2];
                    if (t14) {
                        t15->Free(t10);
                        v12 = 1;
                    } else {
                        bool t16 = Memory::globalHeapBlockAllocatorMain.falloc[3]->Owns(t10);
                        Memory::FixedAllocator *t17 = Memory::globalHeapBlockAllocatorMain.falloc[3];
                        if (t16) {
                            t17->Free(t10);
                            v12 = 1;
                        } else {
                            v12 = 0;
                        }
                    }
                }
            }
            if (!v12 && t10) {
                Memory::globalMallocAllocatorMain.EnterCriticalSection();
                if (!Memory::globalMallocAllocatorMain.pool) {
                    Memory::FreePhysicalMemory1(t10);
                } else {
                    Memory::FreePhysicalMemory2(t10);
                }
                Memory::globalMallocAllocatorMain.LeaveCriticalSection();
            }
        }
    }
    int v16 = 0;
    tailDetachNodes.size = v16;
    tailDetachNodes.pool = (Graphics::View **)v16;
    tailDetachNodes.poolSize = v16;
    Graphics::View **t18 = tempNodes.pool;
    if (t18) {
        if (cref<int>(0) == 1) {
            Memory::globalMallocAllocatorSecondary.Free(t18);
        } else {
            Memory::FixedAllocator *t19 = Memory::globalHeapBlockAllocatorMain.falloc[0];
            if (t18 >= (Graphics::View **)t19->bufferStart && t18 < (Graphics::View **)t19->bufferEnd) {
                v16 = 1;
            }
            int v17;
            if (v16) {
                t19->Free(t18);
                v17 = 1;
            } else {
                bool t20 = Memory::globalHeapBlockAllocatorMain.falloc[1]->Owns(t18);
                Memory::FixedAllocator *t21 = Memory::globalHeapBlockAllocatorMain.falloc[1];
                if (t20) {
                    t21->Free(t18);
                    v17 = 1;
                } else {
                    bool t22 = Memory::globalHeapBlockAllocatorMain.falloc[2]->Owns(t18);
                    Memory::FixedAllocator *t23 = Memory::globalHeapBlockAllocatorMain.falloc[2];
                    if (t22) {
                        t23->Free(t18);
                        v17 = 1;
                    } else {
                        bool t24 = Memory::globalHeapBlockAllocatorMain.falloc[3]->Owns(t18);
                        Memory::FixedAllocator *t25 = Memory::globalHeapBlockAllocatorMain.falloc[3];
                        if (t24) {
                            t25->Free(t18);
                            v17 = 1;
                        } else {
                            v17 = 0;
                        }
                    }
                }
            }
            if (!v17 && t18) {
                Memory::globalMallocAllocatorMain.EnterCriticalSection();
                if (!Memory::globalMallocAllocatorMain.pool) {
                    Memory::FreePhysicalMemory1(t18);
                } else {
                    Memory::FreePhysicalMemory2(t18);
                }
                Memory::globalMallocAllocatorMain.LeaveCriticalSection();
            }
        }
    }
    tempNodes.size = 0;
    tempNodes.pool = 0;
    tempNodes.poolSize = 0;
}
#endif

char zz_bss_161;
char zz_bss_162;
char zz_bss_163;
char zz_bss_164[4];
IO::LFDeviceModule lfsmod;

// 0x80284800, size 0x70, line 170
void Graphics::SceneGraphModule::StepBegin(int a0) {
    int i = 0;
    while (i < scenesUpdate.size) {
        scenesUpdate.pool[i]->StepBegin();
        i++;
    }
}

// 0x80284870, size 0x70, line 176
void Graphics::SceneGraphModule::Update(int a0) {
    int i = 0;
    while (i < scenesUpdate.size) {
        scenesUpdate.pool[i]->Update();
        i++;
    }
}

// 0x802848E0, size 0x70, line 183
void Graphics::SceneGraphModule::StepEnd(int a0) {
    int i = 0;
    while (i < scenesUpdate.size) {
        scenesUpdate.pool[i]->StepEnd();
        i++;
    }
}

// 0x80284950, size 0x4C, line 189
void Graphics::SceneGraphModule::RenderStartup(int a0) {
    void *t1 = Memory::AllocGlobalHeap(0x40034, (Memory::GlobalHeapEnum)0, 16, (eMemMgrTag)86, false);
    void *v1;
    if (t1) {
        void *t2 = __ct__Q28Graphics13MaterialDepotFv(t1);
        v1 = t2;
    } else {
        v1 = t1;
    }
    Graphics::MaterialDepot::g_instance = (Graphics::MaterialDepot *)v1;
}

#ifdef NON_MATCHING
// 0x8028499C, size 0x3E8, line 195. Compiles, but does not match the original code.
void Graphics::SceneGraphModule::RenderShutdown(int a0) {
    Graphics::MaterialDepot *t1 = Graphics::MaterialDepot::g_instance;
    Memory::FreeGlobalHeap(t1, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0));
    Graphics::MaterialDepot::g_instance = 0;
}
#endif

// 0x80284D84, size 0x70, line 201
void Graphics::SceneGraphModule::RenderFrameBegin(int a0) {
    int i = 0;
    while (i < scenesRender.size) {
        scenesRender.pool[i]->RenderFrameBegin();
        i++;
    }
}

// 0x80284DF4, size 0x114, line 207
void Graphics::SceneGraphModule::RenderFrameEnd(int a0) {
    int i;
    int v4;
    int v2;
    int v1;
    int end;
    int t1;
    int v3;
    Graphics::View **t2;
    v1 = i = 0;
    while (i < scenesRender.size) {
        ((Graphics::Scene *)*(int *)((char *)scenesRender.pool + v1))->RenderFrameEnd();
        v1 += 4;
        i++;
    }
    t1 = tempNodes.size;
    end = 0;
    for (v2 = 0; end < t1; end++) {
        t2 = tempNodes.pool;
        int *t3 = (int *)((char *)t2 + v2);
        v4 = *t3;
        *(unsigned char *)((char *)v4 + 0x9) = *(unsigned char *)((char *)v4 + 0x8) = 0;
        ((VObj_0_2_663C *)v4)->f2();
        int *t5 = (int *)((char *)t2 + v2 + 0x4);
        if (*t5) {
            ((void (*)(int))*t5)(*t3);
        }
        v2 += 8;
    }
    tempNodes.size = 0;
    int t4 = tailDetachNodes.size;
    v3 = 0;
    for (v4 = 0; v3 < t4; v3++) {
        i = *(int *)((char *)tailDetachNodes.pool + v4);
        *(unsigned char *)((char *)i + 0x9) = *(unsigned char *)((char *)i + 0x8) = 0;
        ((VObj_0_2_663C *)i)->f2();
        v4 += 4;
    }
    tailDetachNodes.size = 0;
}

// 0x80284F08, size 0xC, line 308
void Graphics::SceneGraph::ToggleRendering(bool a0) {
    Graphics::SceneGraph::renderGameComponents = a0;
}

// 0x80284F14, size 0xC, line 314
void Graphics::SceneGraph::ToggleScaleformRendering(bool a0) {
    Graphics::SceneGraph::renderScaleformComponents = a0;
}

// 0x80284F20, size 0xFFC, line 321
// TODO: void Graphics::SceneGraph::RenderFrame()
//   locals: int viewBatchSize; int dynamicSize; unk::StackPoolArray viewBatchList; unk::StackPoolArray dynamicList; int sp
//           aceToAllocate; unsigned char *threadMarker; Graphics::Space::RenderEntry *renderEntryPool; Util::PoolArray<Gra
//           phics::Space::RenderEntry> renderEntries; Graphics::View *lastView; Graphics::RenderTarget *lastTarget; bool p
//           rofileShaderStarted; bool fmvClear; int i; int viewBatchSizeTemp; int viewBatchIndex; Graphics::Viewport *view
//           port; Graphics::Shader *curShader; int entryIndex; int runStart; unsigned char curShaderHandle; unsigned int l
//           astRenderRefKey; unsigned int testRenderRefKey; Graphics::Space::RenderEntry *entry; Graphics::Renderable **re
//           nd; int idx; int run; Graphics::MovieData *movieData

#ifdef NON_MATCHING
// 0x80285F1C, size 0x2C, line 947. Compiles, but does not match the original code.
void Graphics::SceneGraph::AttachTemporaryNode(Graphics::Node *a0, void (*a1)(Graphics::Node *)) {
    Graphics::View **t1 = tempNodes.pool;
    tempNodes.size++;
    int t2 = tempNodes.size - 1;
    *(int *)((char *)t1 + t2 * 8) = (int)a0;
    *(void (**)(Graphics::Node *))((char *)t1 + t2 * 8 + 0x4) = a1;
}
#endif

// 0x80285F48, size 0x28, line 955
void Graphics::SceneGraph::TailDetachNode(Graphics::Node *a0) {
    int t1 = tailDetachNodes.size + 1;
    tailDetachNodes.size = t1;
    tailDetachNodes.pool[t1 - 1] = (Graphics::View *)a0;
}

// 0x80285F70, size 0x28, line 960
void Graphics::SceneGraph::AddUpdateScene(Graphics::Scene *a0) {
    int t1 = scenesUpdate.size + 1;
    scenesUpdate.size = t1;
    scenesUpdate.pool[t1 - 1] = a0;
}

// 0x80285F98, size 0x28, line 968
void Graphics::SceneGraph::AddRenderScene(Graphics::Scene *a0) {
    int t1 = scenesRender.size + 1;
    scenesRender.size = t1;
    scenesRender.pool[t1 - 1] = a0;
}

#ifdef NON_MATCHING
// 0x80285FC0, size 0x7C, line 972. Compiles, but does not match the original code.
void Graphics::SceneGraph::RemoveRenderScene(Graphics::Scene *a0) {
    int v1;
    for (v1 = 0; v1 < scenesRender.size; v1++) {
        if (scenesRender.pool[v1] == a0) {
            break;
        }
    }
    if (v1 != scenesRender.size - 1 && v1 < scenesRender.size) {
        scenesRender.pool[v1] = scenesRender.pool[scenesRender.size - 1];
    }
    scenesRender.size--;
}
#endif
