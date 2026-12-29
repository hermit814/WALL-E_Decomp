// Coordinator.cpp: written by hand, 1 of 17 functions match the original (REV0).
// Only the machine-written version matches (src/generated/NG/Source/Engine/AssetManager/Overseer/Coordinator.cpp):
//   Overseer::GetCoordinator, Overseer::CoordinatorModule::GetPriority, Overseer::CoordinatorModule::Update,
//   Overseer::Coordinator::GetNewLoadSet, Overseer::LoadSet::AddDomain, Overseer::LoadSet::StartLoad,
//   Overseer::LoadSet::GetDomain, Overseer::DomLoadProgress::ReportProgress, Overseer::DomLoadProgress::DomainLoaded,
//   Overseer::DomLoadProgress::DomainReady
// Not matching yet:
//   Overseer::CoordinatorModule::Startup, Overseer::CoordinatorModule::Shutdown,
//   Overseer::CoordinatorModule::FirstUpdate, Overseer::LoadSet::Unload, Overseer::LoadSet::Update,
//   Overseer::DomLoadProgress::AlsoLoadDomain

// 0x80235C20, size 0x94, line 264
void Overseer::Coordinator::Update()
{
    Util::PoolList<LoadSet>::Iterator it;
    bool complete = false;

    Util::PoolList<LoadSet>::Iterator begin = loadSetList.Begin();
    Util::PoolList<LoadSet>::Iterator end = loadSetList.End();
    for (it = begin; it != end; ++it)
    {
        LoadSet &loadSet = *it;
        loadSet.Update();
        if (loadSet.status == LSTAT_DONE)
            complete = true;
    }

    if (complete)
    {
        while (end != begin)
        {
            --end;
            if (end->status == LSTAT_DONE)
                loadSetList.Erase(end);
        }
    }
}
