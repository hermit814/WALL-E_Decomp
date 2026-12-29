// zTortureChamber.cpp: written by hand, 12 of 12 functions match the original (REV0).

#define NUM_TORTURE_ROWS 21
#define NUM_TORTURE_CELLS 4
OG_ASSET_TYPE(TortureChamber, eBaseTypeTortureChamber)

namespace
{
// 0x801C4EE0, size 0xF4, line 14
void TortureChamberManagerEventWrapper(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{
    ((zTortureChamberManager *)to)->HandleEvent(from, toEvent, genericParams);
}
}

// 0x801C4FE0, size 0x44, line 20
void zTortureChamberManager::Init()
{
    static zTortureChamberManager tcmgr;
    globals.tortureChamberMgr = &tcmgr;
    globals.tortureChamberMgr->_Init();
}

// 0x801C5070, size 0xA0, line 27
void zTortureChamberManager::_Init()
{
    baseFlags |= 0x1;
    eventFunc = TortureChamberManagerEventWrapper;
    shouldReset = false;

    for (S32 i = 0; i < NUM_TORTURE_ROWS; i++)
    {
        rows[i].validCellCount = 0;
        TortureCell *newCells = (TortureCell *)xMemAlloc(Memory::GlobalHeapMain, sizeof(TortureCell) * NUM_TORTURE_CELLS, 0, eMemMgrTag_Cinematic);

        for (S32 j = 0; j < NUM_TORTURE_CELLS; j++)
        {
            rows[i].cells[j] = &newCells[j]; }
    }
}

void zTortureChamberManager::SceneInit()
{
}

void zTortureChamberManager::SceneExit()
{
    for (S32 i = 0; i < NUM_TORTURE_ROWS; i++)
    {
        for (S32 j = 0; j < rows[i].validCellCount; j++)
        {
            rows[i].cells[j]->cine = NULL;
        }
    }
}

void zTortureChamberManager::SceneSetup()
{
    for (S32 i = 0; i < NUM_TORTURE_ROWS; i++)
    {
        for (S32 j = 0; j < rows[i].validCellCount; j++)
        {
            if (!rows[i].cells[j]->cine && rows[i].cells[j]->cineID)
                rows[i].cells[j]->cine = (zCinematic *)zSceneFindObject(rows[i].cells[j]->cineID);
        }
        rows[i].playIndex = 0;
    }
}

void zTortureChamberManager::AddCell(U64 ownerAssetID, U32 row, U64 cineID)
{
    if (rows[row].validCellCount < NUM_TORTURE_CELLS)
    {
        rows[row].cells[rows[row].validCellCount]->ownerAssetID = ownerAssetID;
        rows[row].cells[rows[row].validCellCount]->cineID = cineID;
        rows[row].cells[rows[row].validCellCount]->cine = NULL;
        rows[row].validCellCount++;
    }
}

// 0x801C5110, size 0x98, line 92
void zTortureChamberManager::RemoveCells(U64 assetID)
{
    for (S32 i = 0; i < NUM_TORTURE_ROWS; i++)
    {
        S32 j = 0; while (j < NUM_TORTURE_CELLS)
        {
            if (rows[i].cells[j]->ownerAssetID == assetID)
            {
                TortureCell *cell = rows[i].cells[j];
                cell->ownerAssetID = 0;
                cell->cineID = 0;
                cell->cine = NULL;

                S32 last = rows[i].validCellCount - 1;
                rows[i].cells[j] = rows[i].cells[last];
                rows[i].cells[last] = cell;
                rows[i].validCellCount--;
            }
            else
                j++;
        }
    }
}

void zTortureChamberManager::StartCinematic(U32 row)
{
    if (rows[row].validCellCount == 0)
    {
        if (row == 1 || row == 2)
            return;
        row = 0;
        if (rows[0].validCellCount == 0)
            return;
    }

    S32 index = rows[row].playIndex;
    rows[row].playIndex = (rows[row].playIndex + 1) % rows[row].validCellCount;
    zEntEvent(this, rows[row].cells[index]->cine, eEventPlay);
}

void zTortureChamberManager::CinematicDone()
{
    if (shouldReset)
    {
        shouldReset = false;
        zSceneReset();
    }
}

bool zTortureChamberManager::ShouldReset(U32 row)
{
    if (row == 1 || row == 2) return false; return true;
}

void zTortureChamberManager::HandleEvent(xBase *, U32 toEvent, Sext::EventAny *genericParams)
{
    switch (toEvent)
    {
    case eEventPlayMovie:
        if (ShouldReset(*(U32 *)genericParams))
            shouldReset = true;
        StartCinematic(*(U32 *)genericParams);
        break;
    case eEventCinematicDone:
        if (genericParams && *(bool *)genericParams)
            shouldReset = false;
        CinematicDone();
        break;
    }
}

void zTortureChamberSceneInit()
{
    if (globals.tortureChamberMgr)
        globals.tortureChamberMgr->SceneInit();
}

void zTortureChamberSceneExit()
{
    if (globals.tortureChamberMgr)
        globals.tortureChamberMgr->SceneExit();
}

// 0x801C51B0, size 0xD0, line 199
void *zTortureChamberRead(void *, U64 assetID, void *data, U32 size, U32 *outSize)
{


    Sext::zTortureChamberAsset *asset = (Sext::zTortureChamberAsset *)data;
    for (U32 i = 0; i < asset->ChamberCells.size(); i++)
    {
        globals.tortureChamberMgr->AddCell(assetID, asset->ChamberCells[i].Row, asset->ChamberCells[i].Cinematic.Get());
    }

    *outSize = size;
    return data;
}

// 0x801C5280, size 0x10, line 214
void zTortureChamberUnload(void *, U64 assetID)
{
    globals.tortureChamberMgr->RemoveCells(assetID);
}
