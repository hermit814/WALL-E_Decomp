// 0x802828D8, size 0x40, line 70
void Graphics::Channel::Create(OSThread *a0, OSThread *a1) {
    Graphics::Channel::buffer = (unsigned char *)Memory::AllocGlobalHeap(16384, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), 16, (eMemMgrTag)86, false);
}

// 0x80282918, size 0x3DC, line 84
void Graphics::Channel::Destroy() {
    unsigned char *t1 = Graphics::Channel::buffer;
    int t2 = cref<int>(0);
    if (t1) {
        Memory::FreeGlobalHeap(t1, (Memory::GlobalHeapEnum)t2);
    }
}
