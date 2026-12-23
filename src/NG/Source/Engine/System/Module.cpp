// 0x802AF928, size 0x740, line 69
// TODO: void @unnamed@WAD02_cpp@::PartitionModules()
//   locals: int modsize; Util::StackPoolArray<ModuleReference> modrefs; int maxRelations; Util::StackPoolArray<ModuleRelat
//           ionList> relationLists; Util::StackPoolAllocator<ModuleRelationNode> relationAlloc; Util::StackPoolArray<int> 
//           indexBuffer; Util::StackPoolArray<int *> indexLists; Util::StackPoolArray<int> indexResults; int eventStage; i
//           nt i; int relationSize; int modCount; int bufferHead; int stageIndex; int eventIndex; int endi; RelativePriori
//           ty *endRel; RelativePriority *rel; System::Module *mod; int relSize; ModuleRelationNode *relNode; int Bi; int 
//           Ai; ModuleReference *foundit; ModuleRelationNode *n; int bufferTail; int end; System::Module *module

// 0x802B128C, size 0x58, line 233
System::Module::Module() {
    memset(&this->events, 0, 16);
    this->enabled = true;
    this->contextFlags = 0;
}

// 0x802B12E4, size 0x2C, line 245
System::ModuleRegistrator::ModuleRegistrator(System::Module *a0, const char *a1) {
    this->mod = a0;
    this->next = System::ModuleRegistrator::head;
    int t1 = System::ModuleRegistrator::size;
    System::ModuleRegistrator::head = this;
    System::ModuleRegistrator::size = t1 + 1;
    a0->name = (char *)a1;
}

#ifdef NON_MATCHING
// 0x802B1310, size 0xA34, line 270. Compiles, but does not match the original code.
void System::ModuleManager::Destroy() {
    Graphics::View **t1 = modules.pool;
    Memory::FreeGlobalHeap(t1, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0));
    int i = 0;
    for (; i < 15; i++) {
        int t2 = *(int *)((char *)&eventBindings + i * 32 + 0x4);
        Memory::FreeGlobalHeap((void *)t2, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0));
        int t3 = *(int *)((char *)&eventBindings + i * 32 + 0x10);
        Memory::FreeGlobalHeap((void *)t3, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0));
    }
}
#endif

#ifdef NON_MATCHING
// 0x802B1D44, size 0xE8, line 281. Compiles, but does not match the original code.
void System::ModuleManager::Startup() {
    Math::Vector4 vec_a;
    vec_a.data.z = 1.0f;
    vec_a.data.x = 1.5f;
    vec_a.data.y = 1.3f;
    vec_a.data.w = 0.0f;
    float b = 1.0f * 1.0f + (1.5f * 1.5f + 1.3f * 1.3f);
    if (0.0f * 0.0f + b > 0.0f) {
        __fpclassifyf(0.0f * 0.0f + b);
    }
    int stage = 0;
    System::Module **it;
    System::Module **v1;
    for (; stage < 4; stage++) {
        int t1 = eventBindings[stage].modules.size;
        it = (System::Module **)eventBindings[stage].modules.pool;
        for (; it != &it[t1]; it++) {
            if ((*it)->enabled) {
                (*it)->Startup(stage);
            }
            v1 = &it[t1];
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802B1E2C, size 0xA4, line 317. Compiles, but does not match the original code.
void System::ModuleManager::Shutdown() {
    int stage = 0;
    int index;
    System::Module **it;
    System::Module **v1;
    for (; stage < 4; stage++) {
        index = stage + 4;
        int t1 = eventBindings[index].modules.size;
        it = (System::Module **)eventBindings[index].modules.pool;
        for (; it != &it[t1]; it++) {
            if ((*it)->enabled) {
                (*it)->Shutdown(stage);
            }
            v1 = &it[t1];
        }
    }
}
#endif

// 0x802B1ED0, size 0xF0, line 381
// TODO: void System::ModuleManager::DispatchEvent(System::Module::EventType, void (System::Module::*)(int)const )
//   locals: int eventOffset; int stage; EventBinding *eventBinding; int end; int i; System::Module *module

// 0x802B1FC0, size 0x44, line 423
void System::ModuleManager::RenderStartup() {
    System::ModuleManager::DispatchEvent((System::Module::EventType)7, &System::Module::RenderStartup);
}

// 0x802B2004, size 0x44, line 427
void System::ModuleManager::RenderShutdown() {
    System::ModuleManager::DispatchEvent((System::Module::EventType)8, &System::Module::RenderShutdown);
}

// 0x802B2048, size 0x44, line 431
void System::ModuleManager::RenderFrameBegin() {
    System::ModuleManager::DispatchEvent((System::Module::EventType)9, &System::Module::RenderFrameBegin);
}

// 0x802B208C, size 0x44, line 435
void System::ModuleManager::RenderFrameEnd() {
    System::ModuleManager::DispatchEvent((System::Module::EventType)10, &System::Module::RenderFrameEnd);
}

// 0x802B20D0, size 0x44, line 447
void System::ModuleManager::SwapUpdate() {
    System::ModuleManager::DispatchEvent((System::Module::EventType)13, &System::Module::SwapUpdate);
}

// 0x802B2114, size 0x44, line 451
void System::ModuleManager::SwapRender() {
    System::ModuleManager::DispatchEvent((System::Module::EventType)14, &System::Module::SwapRender);
}
