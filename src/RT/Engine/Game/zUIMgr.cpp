// 0x801CEFA0, size 0x10, line 53
void World::_OGUI_MotionEntity::Deactivate() {
    this->Destroy();
}

// 0x801CEFB0, size 0x50, line 53
void World::_OGUI_MotionEntity::Destroy() {
    this->~_OGUI_MotionEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801CF060, size 0x8, line 53
void World::_OGUI_MotionSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801CF070, size 0x4C, line 53
// TODO: World::EntityStub * World::_OGUI_MotionSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801CF0C0, size 0x18, line 53
void World::_OGUI_MotionSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801CF0E0, size 0x68, line 53
// TODO: World::Entity * World::_OGUI_MotionSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801CF190, size 0xCC, line 220
// TODO: void sendPadPressStartEvent(int)
//   locals: zUI *element; zUI *element_next; int j

// 0x801CF260, size 0xC, line 280
float zUIGetTimer() {
    return afterTimer;
}

// 0x801CF270, size 0x464, line 299
// TODO: void zUIMgrInit(zScene *)
//   locals: int tidx; zUIText *ui1; zUIImage *ui2; zUIModel *ui3; zUIBox *ui4; zUIUserString *ui5; zUIController *ui7; zSc
//           aleform *ui8; int i; UIMotionCommandAsset *cmd; Sext::UI_Motion *asset; unsigned int j; UIMotionCommandColor *
//           color

// 0x801CF6E0, size 0x1BC, line 489
// TODO: void zUIMgrUpdate(float)
//   locals: int i

// 0x801CF8A0, size 0xC, line 897
void zUIMgrEnablePause(bool a0) {
    UIMgr::pauseEnabled = a0;
}

// 0x801CF8B0, size 0xC, line 1026
void zUIMgrSetScreenLetterBox(bool a0) {
    screenLetterBoxActive = a0;
}

// 0x801CF8C0, size 0xC, line 1038
bool zUIMgrGetScreenLetterBox() {
    return screenLetterBoxActive;
}

// 0x801CF8D0, size 0xDC, line 1045
// TODO: void zUIMgrRender()
//   locals: bool inCinematic; int i

// 0x801D0050, size 0x30, line 1235
// TODO: void zUIMgrSortList(zUI **, int)
