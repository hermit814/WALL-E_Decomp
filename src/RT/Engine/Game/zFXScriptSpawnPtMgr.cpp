// zFXScriptSpawnPtMgr.cpp: written by hand, 5 of 5 functions match the original (REV0).

// inlined everywhere
zFXScriptSpawnPtMgr::zFXScriptSpawnPtMgr()
{
    poolSpawnPts.init_queue();
    for (int i = 0; i < poolSpawnPts.get_max_count(); i++)
    {
        SpawnSlot **slot = poolSpawnPts.fetch_queue_ptr_idx(i);
        *slot = &slotsStorage[i];
        (*slot)->spawnPt.SetState(1);
        (*slot)->freeFlag = 1;
    }
}

// 0x800DC450, size 0x13C, line 16
void zFXScriptSpawnPtMgr::Setup()
{
    fxScriptSpawnPtMgr = (zFXScriptSpawnPtMgr *)xMEMALLOC(sizeof(zFXScriptSpawnPtMgr), 0, eMemMgrTag_FXScript, 0);
    new (fxScriptSpawnPtMgr) zFXScriptSpawnPtMgr();
}

// 0x800DC770, size 0x3E8, line 34
zFXScriptSpawnPt *zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint(const char *name)
{
    return fxScriptSpawnPtMgr->_GetNewPoolSpawnPoint(name);
}

// inlined everywhere
zFXScriptSpawnPt *zFXScriptSpawnPtMgr::_GetNewPoolSpawnPoint(const char *name)
{
    SpawnSlot **slot = poolSpawnPts.fetch_queue_ptr_idx(poolSpawnPts.add_queue());
    (*slot)->freeFlag = 0;
    if ((*slot)->spawnPt.IsRunning())
    {
        // the oldest one is used again
        (*slot)->spawnPt.Stop();
        (*slot)->spawnPt.Cleanup();
    }
    (*slot)->spawnPt.SetState(1);
    return &(*slot)->spawnPt;
}

// 0x800DCB60, size 0xC, line 66
void zFXScriptSpawnPtMgr::ReturnPoolSpawnPoint(zFXScriptSpawnPt *spawnPt)
{
    spawnPt->toFree = true;
}

// inlined everywhere
void zFXScriptSpawnPtMgr::_ReturnPoolSpawnPoint(zFXScriptSpawnPt *spawnPt, int offset)
{
    spawnPt->Stop();
    spawnPt->Cleanup();
    spawnPt->toFree = false;
    SpawnSlot **slot = poolSpawnPts.fetch_queue_ptr_offset(offset);
    if (slot && *slot)
    {
        (*slot)->freeFlag = 1;
        poolSpawnPts.get_queue(freeSlot, offset);
    }
}

// 0x800DCB70, size 0x268, line 93
void zFXScriptSpawnPtMgr::Reset()
{
    fxScriptSpawnPtMgr->_Reset();
}

// inlined everywhere
void zFXScriptSpawnPtMgr::_Reset()
{
    for (int i = 0; i < poolSpawnPts.get_size_queue(); i++)
    {
        SpawnSlot **slot = poolSpawnPts.fetch_queue_ptr_offset(i);
        if (!(*slot)->freeFlag)
        {
            (*slot)->spawnPt.StopAllFX();
            (*slot)->spawnPt.Cleanup();
            (*slot)->freeFlag = 1;
        }
    }
    poolSpawnPts.clear_queue();
}

// 0x800DCDE0, size 0x548, line 115
void zFXScriptSpawnPtMgr::UpdateAll(F32 dt)
{
    fxScriptSpawnPtMgr->_UpdateAll(dt);
}

// inlined everywhere
void zFXScriptSpawnPtMgr::_UpdateAll(F32 dt)
{
    for (int i = 0; i < poolSpawnPts.get_size_queue(); i++)
    {
        SpawnSlot **slot = poolSpawnPts.fetch_queue_ptr_offset(i);
        if ((*slot)->spawnPt.toFree)
        {
            fxScriptSpawnPtMgr->_ReturnPoolSpawnPoint(&(*slot)->spawnPt, i);
            i--;
        }
        else if (!(*slot)->freeFlag)
        {
            (*slot)->spawnPt.Update(dt);
        }
    }
}
