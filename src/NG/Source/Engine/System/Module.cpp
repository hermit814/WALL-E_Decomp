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

// 0x802B1D44, size 0xE8, line 281
// TODO: void System::ModuleManager::Startup()
//   locals: Math::Vector4 vec_a; float a; float b; float c; int stage; System::Module **end; System::Module **it; int inde
//           x

// 0x802B1E2C, size 0xA4, line 317
// TODO: void System::ModuleManager::Shutdown()
//   locals: int stage; System::Module **end; System::Module **it; int index

// 0x802B1ED0, size 0xF0, line 381
// TODO: void System::ModuleManager::DispatchEvent(System::Module::EventType, void (System::Module::*)(int)const )
//   locals: int eventOffset; int stage; EventBinding *eventBinding; int end; int i; System::Module *module

// 0x802B1FC0, size 0x44, line 423
// TODO: void System::ModuleManager::RenderStartup()

// 0x802B2004, size 0x44, line 427
// TODO: void System::ModuleManager::RenderShutdown()

// 0x802B2048, size 0x44, line 431
// TODO: void System::ModuleManager::RenderFrameBegin()

// 0x802B208C, size 0x44, line 435
// TODO: void System::ModuleManager::RenderFrameEnd()

// 0x802B20D0, size 0x44, line 447
// TODO: void System::ModuleManager::SwapUpdate()

// 0x802B2114, size 0x44, line 451
// TODO: void System::ModuleManager::SwapRender()
