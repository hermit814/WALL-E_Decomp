// zPlayerInventory.cpp: written by hand, 7 of 7 functions match the original (REV0).

#define NUM_WORLDS 6

// 0x80179AE0, size 0x1DC, line 65
void zPlayerInventory::ParseINI(xIniFile *ini)
{
    char *iniString;
    S32 idx = 0;

    iniString = xIniGetString(ini, "ColonyItem", "", idx);
    while (idx > 0)
    {
        char localStr[1024];
        strcpy(localStr, iniString);
        char *tok = strtok(localStr, " ,");
        U32 sceneTag = IDTAG(toupper(tok[0]), toupper(tok[1]), 0, 0);
        S32 worldIndex = 0;
        for (S32 i = 0; i < NUM_WORLDS; i++)
        {
            if (sceneTag == gWorldTags[i])
            {
                worldIndex = i;
                break;
            }
        }

        tok = strtok(NULL, " ,");
        if (tok)
            colonyRecords[worldIndex].tollReq = atoi(tok);
        else
            colonyRecords[worldIndex].tollReq = 0;
        tok = strtok(NULL, " ,");
        if (tok)
            colonyRecords[worldIndex].total = atoi(tok);
        else
            colonyRecords[worldIndex].total = 1;
        iniString = xIniGetString(ini, "ColonyItem", "", idx);
    }
}

// 0x80179CC0, size 0x10, line 160
void zPlayerInventory::CollectMinigameItem()
{
    minigameItems++;
}

// 0x80179CD0, size 0xC0, line 178
bool zPlayerInventory::IsMissionUnlocked(U32 sceneID)
{
    S32 idx = FindIndex(sceneID);
    if (idx < 0)
        return false;
    return colonyItemsCollected[idx] >= GetRequiredColonyItemCount(idx);
}

// 0x80179D90, size 0x30, line 218
S32 zPlayerInventory::GetAllCharmsCollected()
{
    S32 toReturn = 0;
    for (S32 i = 0; i < NUM_WORLDS; i++)
        toReturn += colonyItemsCollected[i];
    return toReturn;
}

// 0x80179DC0, size 0x38, line 226
S32 zPlayerInventory::GetAllCharmsTotal()
{
    S32 toReturn = 0;
    for (S32 i = 0; i < NUM_WORLDS; i++)
        toReturn += GetTotalColonyItemCount(i);
    return toReturn;
}

// 0x80179E00, size 0x88, line 259
void zPlayerInventory::Save(xSerial *serial)
{
    for (S32 i = 0; i < NUM_WORLDS; i++)
        serial->Write(colonyItemsCollected[i]);
    for (S32 ii = 0; ii < NUM_WORLDS; ii++)
        serial->Write(recipes[ii]);
}

// 0x80179E90, size 0x88, line 267
void zPlayerInventory::Load(xSerial *serial)
{
    for (S32 i = 0; i < NUM_WORLDS; i++)
        serial->Read(&colonyItemsCollected[i]);
    for (S32 ii = 0; ii < NUM_WORLDS; ii++)
        serial->Read(&recipes[ii]);
}
