// 0x8029A4C0, size 0x328, line 45
// TODO: GImageInfoBase * Scaleform::CustomImageCreator::CreateImage(const GFxImageCreateInfo &)
//   locals: _GXTexObj *alphaTexHandle; _GXTexObj *texHandle; GTextureWii *sfTexObj

// 0x8029A90C, size 0x17C, line 142
// TODO: void Scaleform::CustomCommandHandler::Callback(GFxMovieView *, const char *, const char *)

#ifdef NON_MATCHING
// 0x8029AAE8, size 0x42C, line 191. Compiles, but does not match the original code.
Scaleform::FileOpener::~FileOpener() {
}
#endif

// 0x8029AF1C, size 0x100, line 205
// TODO: void Scaleform::FileOpener::RemoveFile(const char *)

// 0x8029B024, size 0x2C0, line 252
// TODO: GFile * Scaleform::FileOpener::OpenFile(const char *)
//   locals: Scaleform::GSFMemoryFile *curFile; Scaleform::GSFMemoryFile *curFilePtr; int urlLen

// 0x8029BB40, size 0x360, line 368
// TODO: void Scaleform::HeapAllocator::Create()

// 0x8029BEA0, size 0x1A0, line 435
// TODO: void Scaleform::HeapAllocator::Destroy()

// 0x8029C040, size 0x5AC, line 497
// TODO: void * Scaleform::HeapAllocator::Alloc(unsigned long)
//   locals: void *mem

// 0x8029C5EC, size 0x76C, line 623
// TODO: void Scaleform::HeapAllocator::Free(void *)
//   locals: int i

// 0x8029CD58, size 0x2D0, line 710
// TODO: void * Scaleform::HeapAllocator::Realloc(void *, unsigned long)
//   locals: int oldSize; void *newMem; int i

// 0x802C5ACC, size 0x10, line 843
void Scaleform::MemCB_ScaleformAllocMemory::Relocating(Domains::MemHandle *a0) {
    a0->lockFlags = a0->lockFlags | 4;
}

// 0x8029D334, size 0xC8, line 860
// TODO: void Scaleform::HeapAllocator::EnableStaticMemAllocator()
//   locals: Domains::MemVolume *memVolume

// 0x8029D3FC, size 0x3D8, line 890
// TODO: void Scaleform::HeapAllocator::DisableStaticMemAllocator()
//   locals: Domains::MemVolume *memVolume

// 0x8029D7D4, size 0x820, line 958
// TODO: Scaleform::Coordinator::Coordinator()

#ifdef NON_MATCHING
// 0x8029FB74, size 0x218, line 1060. Compiles, but does not match the original code.
Scaleform::Coordinator::~Coordinator() {
}
#endif

// 0x802A1684, size 0x84, line 1093
// TODO: Scaleform::Coordinator::GetCoord()

// 0x802A1708, size 0x83C, line 1116
// TODO: void Scaleform::Coordinator::LoadMovie(World::ScaleformBlobEntity *, const void *, int)
//   locals: unsigned int memIndex; unsigned int texArraySize; unsigned int i; char *texFilename; char *uidString; unsigned
//            int uidIndex; unsigned char curChar; unsigned long long curValue

// 0x802A1FA4, size 0x17C, line 1290
// TODO: void Scaleform::Coordinator::LoadTextures()
//   locals: TextureNode *curTexNode; unk::EntityHandle *texHeaderEntity; Overseer::ScadMgr *scadMgr; MovieNode *curMovieNo
//           de

// 0x802A2120, size 0x1A8, line 1364
// TODO: void Scaleform::Coordinator::InstantiateMovie(const char *)

// 0x802A22C8, size 0x3D4, line 1421
// TODO: void Scaleform::Coordinator::PlayMovie(const char *, World::ScaleformOGAsset *, const char *, unsigned int, Graphics::Rect2D, bool, bool, bool)

// 0x802A269C, size 0x314, line 1521
// TODO: void Scaleform::Coordinator::GraphicsPlayMovie(World::ScaleformOGAsset *, const char *)

// 0x802A29B0, size 0xA4, line 1654
// TODO: void Scaleform::Coordinator::StopMovie(World::ScaleformOGAsset *)

// 0x802A2A54, size 0xA4, line 1689
// TODO: void Scaleform::Coordinator::GraphicsStopMovie(World::ScaleformOGAsset *)
//   locals: Scaleform::ViewNode *node

// 0x802A2B3C, size 0x64, line 1729
// TODO: void Scaleform::Coordinator::PauseMovie(World::ScaleformOGAsset *)

// 0x802A2BA0, size 0x64, line 1739
// TODO: void Scaleform::Coordinator::UnpauseMovie(World::ScaleformOGAsset *)

// 0x802A2C04, size 0x64, line 1749
// TODO: void Scaleform::Coordinator::ClearMovie(World::ScaleformOGAsset *)

// 0x802A2C68, size 0x64, line 1759
// TODO: void Scaleform::Coordinator::UnclearMovie(World::ScaleformOGAsset *)

// 0x802A2CCC, size 0x124, line 1774
// TODO: void Scaleform::Coordinator::StopAllMovies()
//   locals: Scaleform::ViewNode *node

// 0x802A2DF0, size 0x194, line 1823
// TODO: void Scaleform::Coordinator::BroadcastEvent(World::eSFEventType)

// 0x802A2F84, size 0x188, line 1844
// TODO: void Scaleform::Coordinator::BroadcastEvent(World::eSFEventType, const char *)

// 0x802A310C, size 0x190, line 1866
// TODO: void Scaleform::Coordinator::BroadcastEvent(World::eSFEventType, float)

// 0x802A329C, size 0x2C4, line 1888
// TODO: void Scaleform::Coordinator::BroadcastEvent(World::eSFEventType, float *, unsigned int)
//   locals: unsigned int i

// 0x802A3560, size 0xBC, line 1920
// TODO: void Scaleform::Coordinator::GraphicsStopAllMovies()
//   locals: Scaleform::ViewNode *node

// 0x802A361C, size 0x474, line 1964
// TODO: void Scaleform::Coordinator::UnloadMovie(const char *)
//   locals: MovieNode *curNode

// 0x802A3A90, size 0x4F0, line 2003
// TODO: void Scaleform::Coordinator::UnloadTextures(const void *)
//   locals: unsigned int memIndex; unsigned int texArraySize; unsigned int i; TextureNode *curTexNode; char *texFilename

// 0x802A3F80, size 0x43C, line 2155
// TODO: void Scaleform::Coordinator::SwitchMovies()
//   locals: unk::Iterator__v3 iter; unk::Iterator__v3 lastIter; int poolSize; unk::NodeType *pool; unk::Iterator__v4 pendT
//           ail; unk::Iterator__v4 pendIter; int oldCBSize; unk::NodeType *oldCBPool; unk::Iterator__v5 cbTail; unk::Itera
//           tor__v5 cbIter

// 0x802A53A0, size 0x2A8, line 2396
// TODO: void Scaleform::Coordinator::InvokeASFunc(World::ScaleformOGAsset *, const char *, unsigned int, float *)
//   locals: unsigned int i

// 0x802A5648, size 0x298, line 2414
// TODO: void Scaleform::Coordinator::InvokeASFunc(World::ScaleformOGAsset *, const char *, unsigned int, bool *)
//   locals: unsigned int i

// 0x802A58E0, size 0x2A0, line 2432
// TODO: void Scaleform::Coordinator::InvokeASFunc(World::ScaleformOGAsset *, World::eSFEventType, unsigned int, float *)
//   locals: unsigned int i

// 0x802A5B80, size 0x178, line 2448
// TODO: void Scaleform::Coordinator::SetASVariable(World::ScaleformOGAsset *, const char *, float)

// 0x802A5CF8, size 0x2A8, line 2476
// TODO: void Scaleform::Coordinator::SetASArray(World::ScaleformOGAsset *, const char *, unsigned int, float *)
//   locals: unsigned int i

// 0x802A5FA0, size 0x298, line 2495
// TODO: void Scaleform::Coordinator::SetASArray(World::ScaleformOGAsset *, const char *, unsigned int, bool *)
//   locals: unsigned int i

// 0x802A6238, size 0xB0, line 2514
// TODO: void Scaleform::Coordinator::SetHealth(World::ScaleformOGAsset *, unsigned int)
//   locals: float newHealth

// 0x802A62E8, size 0x78, line 2540
// TODO: void Scaleform::Coordinator::SetStickPos(World::ScaleformOGAsset *, unsigned int, float, float)
//   locals: unsigned int doublePortNum

// 0x802A6360, size 0x168, line 2552
// TODO: void Scaleform::Coordinator::SetIRMousePos(World::ScaleformOGAsset *, float, float)
//   locals: GFxMouseEvent mouseEvent

// 0x802A64C8, size 0x14C, line 2565
// TODO: void Scaleform::Coordinator::SetMultiplayerIRMousePos(World::ScaleformOGAsset *, unsigned int, float, float)
//   locals: unsigned int doublePortNum

// 0x802A6614, size 0x120, line 2581
// TODO: void Scaleform::Coordinator::IRMouseButtonPress(World::ScaleformOGAsset *, unsigned int, float, float)
//   locals: GFxMouseEvent mouseEvent

// 0x802A6734, size 0x120, line 2593
// TODO: void Scaleform::Coordinator::IRMouseButtonRelease(World::ScaleformOGAsset *, unsigned int, float, float)
//   locals: GFxMouseEvent mouseEvent

// 0x802A6854, size 0x2C, line 2606
// TODO: void Scaleform::Coordinator::RefreshViewports()

// 0x802A6880, size 0x60, line 2617
void Scaleform::Coordinator::SwitchFPCam(unsigned int a0, bool a1) {
    float args[2];
    args[0] = (float)a0;
    args[1] = (float)a1;
    this->BroadcastEvent((World::eSFEventType)27, args, 2);
}

// 0x802A68E0, size 0x60, line 2625
void Scaleform::Coordinator::SwitchAimingCam(unsigned int a0, bool a1) {
    float args[2];
    args[0] = (float)a0;
    args[1] = (float)a1;
    this->BroadcastEvent((World::eSFEventType)28, args, 2);
}

// 0x802A6940, size 0x15C, line 2809
// TODO: Scaleform::ViewNode::ViewNode()

#ifdef NON_MATCHING
// 0x802A6DD0, size 0x184, line 2865. Compiles, but does not match the original code.
Scaleform::ViewNode::~ViewNode() {
}
#endif

// 0x802A6F84, size 0x240, line 2995
// TODO: bool Scaleform::CustomTranslator::Translate(GFxWStringBuffer *, const wchar_t *)
//   locals: bool bTranslated; char *text; unsigned int len; wchar_t *it; int wIndex; unsigned int i
