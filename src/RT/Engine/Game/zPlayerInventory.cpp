#ifdef NON_MATCHING
// 0x80179AE0, size 0x1DC, line 65. Compiles, but does not match the original code.
void zPlayerInventory::ParseINI(xIniFile *ini) {
    char *iniString;
    int idx;
    idx = 0;
    iniString = xIniGetString(ini, "ColonyItem", "", idx);
    void *t1 = (void *)&_current_locale;
    void *t2 = (void *)gWorldTags;
    void *t3 = (void *)zPlayerInventory::colonyRecords;
    char *v1 = iniString;
    while (idx > 0) {
        char localStr[1024];
        strcpy(localStr, v1);
        char *tok;
        iniString = strtok(localStr, " ,");
        tok = (char *)0x1;
        if (iniString[1] <= 255) {
            tok = 0;
        }
        char v2 = tok ? iniString[1] : *(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)t1 + 0x38) + 0xc) + iniString[1]);
        unsigned int sceneTag = 1;
        tok = (char *)*iniString;
        if (tok <= (char *)255) {
            sceneTag = 0;
        }
        if (!sceneTag) {
            sceneTag = *(int *)((char *)*(int *)((char *)t1 + 0x38) + 0xc);
            tok = (char *)tok[sceneTag];
        }
        sceneTag = ((int)tok << 24) | (v2 << 16);
        int worldIndex = 0;
        if (sceneTag == *(int *)t2) {
            worldIndex = 0;
        } else if (sceneTag == *(int *)((char *)t2 + 0x4)) {
            worldIndex = 1;
        } else if (sceneTag == *(int *)((char *)t2 + 0x8)) {
            worldIndex = 2;
        } else if (sceneTag == *(int *)((char *)t2 + 0xc)) {
            worldIndex = 3;
        } else if (sceneTag == *(int *)((char *)t2 + 0x10)) {
            worldIndex = 4;
        } else if (sceneTag == *(int *)((char *)t2 + 0x14)) {
            worldIndex = 5;
        }
        sceneTag = (unsigned int)strtok(0, " ,");
        if (sceneTag) {
            worldIndex = (int)((char *)t3 + worldIndex * 8);
            *(int *)worldIndex = atoi((const char *)sceneTag);
        } else {
            tok = (char *)(worldIndex << 3);
            *(int *)((char *)t3 + (int)tok) = 0;
            worldIndex = (int)((char *)t3 + (int)tok);
        }
        sceneTag = (unsigned int)strtok(0, " ,");
        if (sceneTag) {
            *(int *)((char *)worldIndex + 0x4) = atoi((const char *)sceneTag);
        } else {
            *(int *)((char *)worldIndex + 0x4) = 1;
        }
        iniString = xIniGetString(ini, "ColonyItem", "", idx);
        v1 = iniString;
    }
}
#endif

// 0x80179CC0, size 0x10, line 160
void zPlayerInventory::CollectMinigameItem() {
    this->minigameItems = this->minigameItems + 1;
}

// 0x80179CD0, size 0xC0, line 178
// TODO: bool zPlayerInventory::IsMissionUnlocked(unsigned int)

#ifdef NON_MATCHING
// 0x80179D90, size 0x30, line 218. Compiles, but does not match the original code.
int zPlayerInventory::GetAllCharmsCollected() {
    return this->colonyItemsCollected[0] + this->colonyItemsCollected[1] + this->colonyItemsCollected[2] + this->colonyItemsCollected[3] + this->colonyItemsCollected[4] + this->colonyItemsCollected[5];
}
#endif

#ifdef NON_MATCHING
// 0x80179DC0, size 0x38, line 226. Compiles, but does not match the original code.
int zPlayerInventory::GetAllCharmsTotal() {
    return zPlayerInventory::colonyRecords[0].total + *(int *)((char *)zPlayerInventory::colonyRecords + 0xc) + *(int *)((char *)zPlayerInventory::colonyRecords + 0x14) + *(int *)((char *)zPlayerInventory::colonyRecords + 0x1c) + *(int *)((char *)zPlayerInventory::colonyRecords + 0x24) + *(int *)((char *)zPlayerInventory::colonyRecords + 0x2c);
}
#endif

// 0x80179E00, size 0x88, line 259
void zPlayerInventory::Save(xSerial *serial) {
    int i = 0;
    for (; i < 6; i++) {
        Write__7xSerialFi(serial, this->colonyItemsCollected[i]);
    }
    int ii = 0;
    for (; ii < 6; ii++) {
        Write__7xSerialFUc(serial, this->recipes[ii]);
    }
}

// 0x80179E90, size 0x88, line 267
void zPlayerInventory::Load(xSerial *serial) {
    int i = 0;
    zPlayerInventory *v1 = this;
    do {
        serial->Read((int *)v1);
        int t1 = i + 1;
        i = t1;
        v1 = (zPlayerInventory *)&v1->colonyItemsCollected[1];
    } while (i < 6);
    int ii = 0;
    do {
        serial->Read((unsigned char *)(((char *)this + ii) + 24));
        int t2 = ii + 1;
        ii = t2;
    } while (ii < 6);
}
