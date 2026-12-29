// Containers_NG02.h.cpp: written by hand, 61 of 62 functions match the original (REV0).
// Not matching yet:
//   Util::StackPoolAllocator<@unnamed@WAD02_cpp@::ModuleRelationNode>::__ct

// the containers are templates: the calls make the compiler write the functions that the game contains
#pragma dont_inline on
void zz_poolarrays(void *mem, int count)
{
    Util::PoolArray<System::Module *> *modules = (Util::PoolArray<System::Module *> *)mem;
    modules->SetPool((System::Module **)mem, count);
    (*modules)[count] = (*(const Util::PoolArray<System::Module *> *)modules)[count];
    modules->Resize(count);
    if (modules->Empty())
        modules->Size();

    Util::PoolArray<Util::NodeList<System::Module::Hook> > *hooks = (Util::PoolArray<Util::NodeList<System::Module::Hook> > *)mem;
    hooks->SetPool((Util::NodeList<System::Module::Hook> *)mem, count);
    hooks->Resize(count);

    Util::StackPoolArray<int> ints(count);
    ints[count] = ints.GetPool()[count];
    ints.Resize(ints.MaxSize());

    Util::StackPoolArray<int *> pointers(count);
    pointers[count] = pointers.GetPool()[count];
    pointers.Resize(count);

    Util::StackPoolArray<ModuleReference> references(count);
    references[count] = references.GetPool()[count];
    references.Resize(count);
    for (ModuleReference *it = references.Begin(); it != references.End(); it++)
        ;

    Util::StackPoolArray<ModuleRelationList> relationLists(count);
    relationLists.Clear();
    relationLists.PushBack();
    relationLists[count] = relationLists.Back();
    if (relationLists.Empty())
        relationLists.Size();
}

void zz_poollists(void *mem, int count)
{
    Util::PoolList<Scaleform::ViewNode *> *views = (Util::PoolList<Scaleform::ViewNode *> *)mem;
    for (Util::PoolList<Scaleform::ViewNode *>::Iterator it = views->Begin(); it != views->End(); ++it) {
        if (*it == mem)
            views->GetPool();
    }
    Util::PoolList<Scaleform::SFEventNode *> *events = (Util::PoolList<Scaleform::SFEventNode *> *)mem;
    for (Util::PoolList<Scaleform::SFEventNode *>::Iterator it = events->Begin(); it != events->End(); ++it) {
        if (*it == mem)
            events->GetPool();
    }
    Util::PoolList<Scaleform::SFCallbackNode *> *callbacks = (Util::PoolList<Scaleform::SFCallbackNode *> *)mem;
    for (Util::PoolList<Scaleform::SFCallbackNode *>::Iterator it = callbacks->Begin(); it != callbacks->End(); ++it) {
        if (*it == mem)
            callbacks->GetPool();
    }

    events->SetPool((Util::PoolList<Scaleform::SFEventNode *>::NodeType *)mem, count);
    callbacks->SetPool((Util::PoolList<Scaleform::SFCallbackNode *>::NodeType *)mem, count);
    views->Erase(views->Begin(), views->End());
    ((Util::PoolList<Scaleform::MovieNode *> *)mem)->GetPool();
    ((Util::PoolList<Scaleform::TextureNode *> *)mem)->GetPool();
    ((Util::PoolList<Scaleform::ScaleformListener *> *)mem)->GetPool();
    Util::PoolListBase *base = (Util::PoolListBase *)mem;
    if (base->Empty())
        base->GetPoolSize();

    Util::StackPoolAllocator<ModuleRelationNode> relationAlloc(count);
    relationAlloc.Alloc();
}
#pragma dont_inline reset
