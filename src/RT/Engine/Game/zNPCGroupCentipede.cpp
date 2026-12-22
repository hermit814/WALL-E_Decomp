// 0x8011C960, size 0xD0, line 87
// TODO: void zNPCGroupCentipede::MergeSort(int *)
//   locals: int current; int midPoint; bool advanceMidPoint

// 0x8011CA30, size 0xA8, line 123
// TODO: int zNPCGroupCentipede::Merge(int, int)
//   locals: int lastSorted

// 0x8011CAE0, size 0x70, line 196
// TODO: void zNPCGroupCentipede::Setup()

// 0x8011CB50, size 0x68, line 214
// TODO: void zNPCGroupCentipede::Reset()
//   locals: Sext::NPCGroupCentipede *npcassGroupCentipede

#ifdef NON_MATCHING
// 0x8011CBC0, size 0x34, line 238. Compiles, but does not match the original code.
void zNPCGroupCentipede::SystemEvent(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    if (a2 - 0x2ffd0000 != 36359) {
        if (a2 + 0x11ab0000 != 20887) {
            return;
        } else {
            this->Reset();
            return;
        }
    } else {
        this->ActivateGroup();
        return;
    }
}
#endif

// 0x8011CC00, size 0x17C, line 252
// TODO: void zNPCGroupCentipede::ActivateGroup()
//   locals: int current; bool added; int i

// 0x8011CD80, size 0x67C, line 304
// TODO: void zNPCGroupCentipede::Update(float)

// 0x8011D400, size 0x698, line 398
// TODO: void zNPCGroupCentipede::NPCSpawned(zNPCBase *)
//   locals: int npcNum; int prevNPC; int curNPC; int i

// 0x8011DAA0, size 0x468, line 448
// TODO: void zNPCGroupCentipede::NPCDied(zNPCBase *)
//   locals: int npcNum; int prevNPC; int curNPC; unsigned int totalKeyBots; unsigned int deadKeyBots; unsigned int npcsNum
//           ; int i; int nextNPC; unsigned int i
