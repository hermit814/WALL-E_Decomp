// 0x8011E290, size 0xC, line 77
zNPCManager *zNPCManager::Manager() {
    return &gNPCManager;
}

// 0x8011E2A0, size 0xDC, line 94
// TODO: void zNPCManager::ModulePrepUse()
//   locals: unsigned int i

// 0x8011E3A0, size 0xBC, line 128
// TODO: void zNPCManager::ScenePrepare()
//   locals: unsigned int i

// 0x8011E470, size 0xBC, line 139
// TODO: void zNPCManager::SceneFinish()
//   locals: unsigned int i

// 0x8011E550, size 0xE8, line 150
// TODO: void zNPCManager::SceneInit()
//   locals: unsigned int i

// 0x8011E660, size 0xBC, line 164
// TODO: void zNPCManager::ScenePostInit()
//   locals: unsigned int i

// 0x8011E740, size 0x134, line 175
// TODO: void zNPCManager::SceneSetup()
//   locals: int i; zNPCGroupBase *curNPCGroup; unsigned int i

// 0x8011E8A0, size 0xBC, line 214
// TODO: void zNPCManager::ScenePostSetup()
//   locals: unsigned int i

// 0x8011E980, size 0x1F4, line 225
// TODO: void zNPCManager::SceneReset()
//   locals: int i; unsigned int i

// 0x8011EBB0, size 0x1C0, line 249
// TODO: void zNPCManager::SceneExit()
//   locals: int i; unsigned int i

// 0x8011EDA0, size 0x114, line 289
// TODO: int zNPCManager::_FindNumberOfBases()
//   locals: unsigned int i; int curNPCTypeCount; eNPCType curNPCTypeEnum; int curNPCGroupTypeCount; eNPCGroupType curNPCGr
//           oupTypeEnum

// 0x8011EEC0, size 0x5AC, line 323
// TODO: void zNPCManager::_LoadBases()
//   locals: int curNPCNum; int curNPCGroupNum; unsigned int i; int curNPCTypeCount; zNPCType *curNPCType; eNPCType curNPCT
//           ypeEnum; int curNPCGroupTypeCount; zNPCGroupType *curNPCGroupType; eNPCGroupType curNPCGroupTypeEnum; int j; x
//           DynAsset__v2 *dynAsset; unsigned int dynAssetSize; int i

// 0x8011F480, size 0xE4, line 452
// TODO: void zNPCManager::_RegisterBases(zScene *, int *)
//   locals: int i

// 0x8011F570, size 0x74, line 501
// TODO: void zNPCManager::_EventByNPCType(xBase *, eNPCType, unsigned int, Sext::EventAny *)
//   locals: int numNPCs; int i

// 0x8011F5F0, size 0xBC, line 537
// TODO: bool zNPCManager::_IsNPCInsideCylinderByType(eNPCType, xVec3 *, float, float, float)
//   locals: int numNPCs; int i; float npcDistY; float npcDist2XZ

// 0x8011F6B0, size 0x8, line 567
unsigned int sAnimationErrorStateCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return 0;
}

// 0x8011F6C0, size 0x1B0, line 574
// TODO: xAnimTable * zNPCManager::_CreateAnimTable(Sext::AnimationSet::eAnimSetType, unsigned long long)
//   locals: xAnimTable *table

// 0x8011F880, size 0x4, line 596
void zNPCManager::_DestroyAnimTable(Sext::AnimationSet::eAnimSetType a0, unsigned long long a1) {
    this->_RemoveAnimTable(a1);
}

// 0x8011F890, size 0xAC, line 634
// TODO: bool zNPCManager::_RemoveAnimTable(unsigned long long)
//   locals: xAnimTable *prevTable; xAnimTable *curTable

// 0x8011F940, size 0x5B8, line 693
// TODO: void zNPCManager::Timestep(float)
//   locals: int i; zNPCUpdateLODResult lodResult
