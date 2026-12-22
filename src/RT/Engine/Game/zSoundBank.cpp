// 0x801C0D20, size 0x1B8, line 30
// TODO: void * @unnamed@WAD03_cpp@::LoadSoundBank(unsigned long long, void *)
//   locals: char *soundBankName; int len; char sceneAbr[5]; char mediaPath[256]; char fileName[256]; char newName[256]; ch
//           ar *language; char *fileExt; FMOD::EventProject *eProject

// 0x801C0EE0, size 0x378, line 132
// TODO: void @unnamed@WAD03_cpp@::ReleaseSoundBankByIndex(int)
//   locals: char buff[256]; int len

// 0x801D92E0, size 0x50, line 265
void World::xOGEntitySoundBankWrap::Destroy() {
    this->~xOGEntitySoundBankWrap();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801D9220, size 0xB4, line 270
// TODO: void World::xOGEntitySoundBankWrap::Deactivate()
