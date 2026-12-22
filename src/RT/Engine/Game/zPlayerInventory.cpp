// 0x80179AE0, size 0x1DC, line 65
// TODO: void zPlayerInventory::ParseINI(xIniFile *)
//   locals: char *iniString; int idx; int worldIndex; unsigned int sceneTag; char *tok; char localStr[1024]; int i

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
    zPlayerInventory *v1 = this;
    do {
        serial->Write(v1->colonyItemsCollected[0]);
        int t1 = i + 1;
        i = t1;
        v1 = (zPlayerInventory *)&v1->colonyItemsCollected[1];
    } while (i < 6);
    int ii = 0;
    do {
        serial->Write(this->recipes[ii]);
        int t2 = ii + 1;
        ii = t2;
    } while (ii < 6);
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
