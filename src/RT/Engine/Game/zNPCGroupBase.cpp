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
// TODO: void zNPCGroupBase::Setup()
//   locals: unsigned int npcsNumInAsset; unsigned int i; xBase *base

// 0x8011C920, size 0x2C, line 97
// TODO: void zNPCGroupBase::EventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *)
