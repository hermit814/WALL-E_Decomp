// 0x8011C790, size 0x58, line 33
void zNPCGroupBase::Load(const zNPCGroupType *a0, Sext::NPCGroupAsset *a1, unsigned int a2) {
    this->type = (zNPCGroupType *)a0;
    this->asset = a1;
    this->eventFunc = zNPCGroupBase::EventWrapper;
    xBaseInit(this, a1);
    Sext::NPCGroupAsset *t1 = this->asset;
    this->baseFlags = 5;
    this->linkArray = &t1->EventLinksNew;
}

// 0x8011C7F0, size 0x128, line 51
void zNPCGroupBase::Setup() {
 unsigned int t1 = this->asset->NPCs.count;
 if (!(int)t1) {
  this->npcs = 0;
  return;
 }
 this->npcsNum = 0;
 unsigned int i;
 for (i = 0; i < t1; i++) {
  if (((Sext::uid *)this->asset->NPCs.data._p)[i].internalUid != 0) {
   if (zSceneFindObject(((Sext::uid *)this->asset->NPCs.data._p)[i].internalUid)) {
    this->npcsNum++;
   }
  }
 }
 this->npcs = (zNPCBase **)xMemAlloc((Memory::GlobalHeapEnum)0, this->npcsNum << 2, 0, (eMemMgrTag)16);
 unsigned int i_2;
 for (i_2 = 0; i_2 < this->npcsNum; i_2++) {
  if (((Sext::uid *)this->asset->NPCs.data._p)[i_2].internalUid != 0) {
   xBase *t2 = zSceneFindObject(((Sext::uid *)this->asset->NPCs.data._p)[i_2].internalUid);
   if (t2) {
    this->npcs[i_2] = (zNPCBase *)t2;
   }
  }
 }
}

// 0x8011C920, size 0x2C, line 97
void zNPCGroupBase::EventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((VObj_1C_3_11E0 *)a1)->f3(a0, a1, a2, a3);
}
