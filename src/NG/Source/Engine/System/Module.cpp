// Module.cpp: written by hand, 13 of 13 functions match the original (REV0).

namespace
{
Util::PoolArray<System::Module *> modules;
EventBinding eventBindings[System::Module::NumEvents * System::Module::NumStages];

// orders the references by the address of their module
struct ModuleReferenceComparator
{
    int operator()(System::Module *id, const ModuleReference &ref) const { return (int)id - (int)ref.id; }
};


// line 50, expanded wherever it is used
void GatherModules()
{
    const int size = System::ModuleRegistrator::GetListSize();
    modules.SetPool(NewArray<System::Module *>(Memory::GlobalHeap, eMemMgrTag_System, size), size);
    modules.Resize(size);

    System::ModuleRegistrator *node = System::ModuleRegistrator::GetList();
    for (int i = 0, end = modules.Size(); i < end; i++, node = node->GetNext())
    {
        modules[i] = node->GetModule();
    }

}

// 0x802AF928, size 0x740, line 69
void PartitionModules()
{

    for (int eventStage = 0; eventStage < System::Module::NumEvents * System::Module::NumStages; eventStage++)
    {
        eventBindings[eventStage].modules.SetPool(0, 0);
        eventBindings[eventStage].moduleHookLists.SetPool(0, 0);
        eventBindings[eventStage].tailHookList.Clear();
    }
    if (modules.Empty())
        return;

    int modsize = modules.Size();


    Util::StackPoolArray<ModuleReference> modrefs(modsize);
    modrefs.Resize(modsize);
    int maxRelations = 0;
    for (int i = 0; i < modsize; i++)
    {
        modrefs[i].id = modules[i];
        modrefs[i].index = i;
        modrefs[i].events = modules[i]->events;
        int relationSize;
        modules[i]->GetPriority(relationSize);
        maxRelations += relationSize;
    }
    Util::QuickSortPointer(modrefs.GetPool(), modsize, sizeof(ModuleReference), 0);


    Util::StackPoolArray<ModuleRelationList> relationLists(modsize);
    Util::StackPoolAllocator<ModuleRelationNode> relationAlloc(maxRelations);
    Util::StackPoolArray<int> indexBuffer(maxRelations + modsize);
    Util::StackPoolArray<int *> indexLists(modsize);
    Util::StackPoolArray<int> indexResults(modsize);







    for (int eventStage = 0; eventStage < System::Module::NumEvents * System::Module::NumStages; eventStage++)
    {
        int eventIndex = (unsigned int)eventStage / System::Module::NumStages;
        int stageIndex = (unsigned int)eventStage % System::Module::NumStages;

        // the modules that take part in this stage of the event
        relationLists.Clear();
        for (int i = 0; i < modsize; i++)
        {
            if (modrefs[i].events.stage[stageIndex] & (1 << eventIndex))
            {
                modrefs[i].relationIndex = relationLists.Size();
                relationLists.PushBack();
                relationLists.Back().index = i;
                relationLists.Back().relations = 0;
            }
            else
            {
                modrefs[i].relationIndex = -1;
            }
        }

        if (!relationLists.Empty())
        {

            // which module has to come after which
            relationAlloc.Reset();
            for (int i = 0, endi = relationLists.Size(); i != endi; i++)
            {
                int relSize;
                System::Module *mod = modules[modrefs[relationLists[i].index].index];
                RelativePriority *rel = mod->GetPriority(relSize);
                RelativePriority *endRel = rel + relSize;
                for (; rel != endRel; ++rel)
                {
                    if (rel->events & (1 << eventIndex))
                    {

                        Util::PoolArray<ModuleReference>::Iterator foundit = Util::BinaryFind(modrefs.Begin(), modrefs.End(), rel->associate, ModuleReferenceComparator());


                        if (foundit != modrefs.End())
                        {

                            int relationIndex = foundit->relationIndex;

                            if (relationIndex != -1)
                            {









                                int Ai = i, Bi = relationIndex;
                                if (rel->order != PRIORITY_BEFORE)
                                    std::swap(Ai, Bi);
                                ModuleRelationNode *relNode = relationAlloc.Alloc();
                                relNode->index = Bi;
                                relNode->next = relationLists[Ai].relations;
                                relationLists[Ai].relations = relNode;}}}
                }
            }

            // lists of indices, each closed by -1
            indexBuffer.Resize(indexBuffer.MaxSize());
            indexLists.Resize(relationLists.Size());
            int bufferHead = 0;
            for (int i = 0, endi = relationLists.Size(); i != endi; i++)
            {
                int bufferTail = bufferHead;
                ModuleRelationNode *n = relationLists[i].relations;
                for (; n; n = n->next)
                {
                    indexBuffer[bufferTail] = n->index;
                    bufferTail++;
                }
                indexBuffer[bufferTail] = -1;

                indexLists[i] = &indexBuffer[bufferHead];
                bufferHead = bufferTail + 1;
            }


            indexResults.Resize(relationLists.Size());
            Util::RelativeSort(indexResults.GetPool(), relationLists.Size(), indexLists.GetPool(), 0);




            int modCount = relationLists.Size();
            eventBindings[eventStage].modules.SetPool(NewArray<System::Module *>(Memory::GlobalHeap, eMemMgrTag_System, modCount), modCount);
            eventBindings[eventStage].moduleHookLists.SetPool(NewArray<Util::NodeList<System::Module::Hook> >(Memory::GlobalHeap, eMemMgrTag_System, modCount), modCount);
            eventBindings[eventStage].modules.Resize(modCount);
            eventBindings[eventStage].moduleHookLists.Resize(modCount);
            for (int i = 0; i < modCount; i++)
                eventBindings[eventStage].modules[i] = modules[modrefs[relationLists[indexResults[i]].index].index];}
    }



    for (int i = 0, end = modules.Size(); i < end; i++)
    {
        System::Module *module = modules[i];
        for (int eventStage = 0; eventStage < System::Module::NumEvents * System::Module::NumStages; eventStage++)
            module->eventBindingIndices[eventStage] = -1;
    }
    for (int eventStage = 0; eventStage < System::Module::NumEvents * System::Module::NumStages; eventStage++)
    {
        const EventBinding &binding = eventBindings[eventStage];
        for (int i = 0, end = binding.modules.Size(); i < end; i++)
            binding.modules[i]->eventBindingIndices[eventStage] = i;
    }
}
}


// 0x802B128C, size 0x58, line 233
System::Module::Module()
{
    memset(&events, 0, sizeof(events));
    enabled = true;
    contextFlags = 0;
#ifdef DEBUG
    startupStage = 0;
#endif
}

// 0x802B12E4, size 0x2C, line 245
System::ModuleRegistrator::ModuleRegistrator(System::Module *module, const char *name)
{

    NGASSERT(!commit);
    mod = module;
    next = head;
    head = this;
    size++;
    module->name = (char *)name;
}

// line 256, expanded wherever it is used
void System::ModuleRegistrator::Commit()
{
    commit = true;
}

// line 262, expanded wherever it is used
void System::ModuleManager::Create()
{
    ModuleRegistrator::Commit();
    GatherModules();
    PartitionModules();
}

// 0x802B1310, size 0xA34, line 270
void System::ModuleManager::Destroy()
{
    DeleteArray(Memory::GlobalHeap, modules.GetPool(), modules.GetPoolSize());
    for (int i = 0; i < Module::NumEvents; i++)
    {
        DeleteArray(Memory::GlobalHeap, eventBindings[i].modules.GetPool(), eventBindings[i].modules.GetPoolSize());
        DeleteArray(Memory::GlobalHeap, eventBindings[i].moduleHookLists.GetPool(), eventBindings[i].moduleHookLists.GetPoolSize());
    }
}

// 0x802B1D44, size 0xE8, line 281
void System::ModuleManager::Startup()
{
    Math::Vector4 vec_a(1.5f, 1.3f, 1.0f, 0.0f);
    float a = vec_a.x();
    float b = Math::Length4(vec_a);
    float c = a * b;

    int eventOffset = Module::EventStartup * Module::NumStages;

    for (int stage = 0; stage < Module::NumStages; stage++)
    {
        int index = eventOffset + stage;
        Util::PoolArray<Module *>::ConstIterator it = eventBindings[index].modules.Begin();
        Util::PoolArray<Module *>::ConstIterator end = eventBindings[index].modules.End();
        for (; it != end; ++it)
        {
            if ((*it)->IsEnabled())
            {
                (*it)->SetStartupStage(stage);
                (*it)->Startup(stage);
            }
        }
    }











}

// 0x802B1E2C, size 0xA4, line 317
void System::ModuleManager::Shutdown()
{
    for (int stage = 0; stage < Module::NumStages; stage++)
    {
        int index = Module::EventShutdown * Module::NumStages + stage;
        Util::PoolArray<Module *>::ConstIterator it = eventBindings[index].modules.Begin();
        Util::PoolArray<Module *>::ConstIterator end = eventBindings[index].modules.End();
        for (; it != end; ++it)
        {
            if ((*it)->IsEnabled())
            {
                (*it)->Shutdown(stage);
                (*it)->SetStartupStage(0);
            }
        }
    }
}

// line 362, expanded wherever it is used
void System::ModuleManager::DispatchHooks(Util::NodeList<Module::Hook> &hooks)
{
    Util::NodeList<Module::Hook>::Iterator it = hooks.Begin();
    Util::NodeList<Module::Hook>::Iterator end = hooks.End();
    while (it != end)
    {
        Util::NodeList<Module::Hook>::Iterator next = it;
        ++next;
        it->func(&*it);
        it = next;
    }
}

// 0x802B1ED0, size 0xF0, line 381
void System::ModuleManager::DispatchEvent(Module::EventType ev, void (Module::*func)(int))
{
    int eventOffset = ev * Module::NumStages;
    for (int stage = 0; stage < Module::NumStages; stage++)
    {

        EventBinding *eventBinding = &eventBindings[eventOffset + stage];

        for (int i = 0, end = eventBinding->modules.Size(); i < end; i++)
        {

            DispatchHooks(eventBinding->moduleHookLists[i]);

            Module *module = eventBinding->modules[i];
            if (module->IsEnabled())
                (module->*func)(stage);
        }

        DispatchHooks(eventBinding->tailHookList);
    }
}

// line 403, expanded wherever it is used
void System::ModuleManager::StepBegin()
{
    DispatchEvent(Module::EventStepBegin, &Module::StepBegin);
}

// line 407, expanded wherever it is used
void System::ModuleManager::StepEnd()
{
    DispatchEvent(Module::EventStepEnd, &Module::StepEnd);
}

// line 411, expanded wherever it is used
void System::ModuleManager::FinalStepEnd()
{
    DispatchEvent(Module::EventFinalStepEnd, &Module::FinalStepEnd);
}

// line 415, expanded wherever it is used
void System::ModuleManager::FirstUpdate()
{
    DispatchEvent(Module::EventFirstUpdate, &Module::FirstUpdate);
}

// line 419, expanded wherever it is used
void System::ModuleManager::Update()
{
    DispatchEvent(Module::EventUpdate, &Module::Update);
}

// 0x802B1FC0, size 0x44, line 423
void System::ModuleManager::RenderStartup()
{
    DispatchEvent(Module::EventRenderStartup, &Module::RenderStartup);
}

// 0x802B2004, size 0x44, line 427
void System::ModuleManager::RenderShutdown()
{
    DispatchEvent(Module::EventRenderShutdown, &Module::RenderShutdown);
}

// 0x802B2048, size 0x44, line 431
void System::ModuleManager::RenderFrameBegin()
{
    DispatchEvent(Module::EventRenderFrameBegin, &Module::RenderFrameBegin);
}

// 0x802B208C, size 0x44, line 435
void System::ModuleManager::RenderFrameEnd()
{
    DispatchEvent(Module::EventRenderFrameEnd, &Module::RenderFrameEnd);
}

// line 439, expanded wherever it is used
void System::ModuleManager::ThreadStart()
{
    DispatchEvent(Module::EventThreadStart, &Module::ThreadStart);
}

// line 443, expanded wherever it is used
void System::ModuleManager::ThreadStop()
{
    DispatchEvent(Module::EventThreadStop, &Module::ThreadStop);
}

// 0x802B20D0, size 0x44, line 447
void System::ModuleManager::SwapUpdate()
{
    DispatchEvent(Module::EventSwapUpdate, &Module::SwapUpdate);
}

// 0x802B2114, size 0x44, line 451
void System::ModuleManager::SwapRender()
{
    DispatchEvent(Module::EventSwapRender, &Module::SwapRender);
}
