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

// 0x802B1310, size 0xA34, line 270
// TODO: void System::ModuleManager::Destroy()
//   locals: int i

#ifdef NON_MATCHING
// 0x802B1D44, size 0xE8, line 281. Compiles, but does not match the original code.
void System::ModuleManager::Startup() {
int d__ __attribute__((aligned(16))); (void)d__;
    Math::Vector4 vec_a;
    int t3;
    int stage;
    int t4;
    int t2;
    unsigned int v1;
    float t1;
    vec_a.data.z = 1.0f;
    vec_a.data.x = 1.5f;
    vec_a.data.y = 1.3f;
    vec_a.data.w = 0.0f;
    t1 = 0.0f * 0.0f + (1.0f * 1.0f + (1.5f * 1.5f + 1.3f * 1.3f));
    if (t1 > 0.0f) {
        __fpclassifyf(t1);
    }
    stage = 0;
    do {
        t2 = *(int *)((char *)&eventBindings[stage] + 0x4);
        t3 = t2 + (*(int *)&eventBindings[stage] << 2);
        v1 = t2;
        while (v1 != t3) {
            if (*(unsigned char *)((char *)*(int *)v1 + 0x94)) {
                ((VObj_14_3_E8EA *)*(int *)v1)->f3(stage);
            }
            v1 += 4;
        }
        t4 = stage + 1;
        stage = t4;
    } while (stage < 4);
}
#endif

// 0x802B1E2C, size 0xA4, line 317
void System::ModuleManager::Shutdown() {
 System::Module **end; int stage; System::Module **it;
 for (stage = 0; stage < 4; stage++) {
  int index = stage + 4;
  it = (System::Module **)eventBindings[index].modules.pool;
  end = it + eventBindings[index].modules.size;
  for (; it != end; it++) {
   if ((*it)->enabled) {
    (*it)->Shutdown(stage);
   }
  }
 }
}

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
