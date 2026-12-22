// 0x802814D8, size 0x4, line 842
void SystemCacheModule::Startup(int a0) {
}

// 0x802814DC, size 0x4, line 849
void SystemCacheModule::Shutdown(int a0) {
}

// 0x802814E0, size 0x4, line 855
void SystemCacheModule::Update(int a0) {
}

// 0x802814E4, size 0xC, line 891
IO::SystemCacheWii *IO::SystemCacheWii::GetSystemCache() {
    return &IO::wiiSystemCache;
}

// 0x802814F0, size 0xF8, line 896
// TODO: bool IO::SystemCacheWii::CacheMemory(void *, int)
//   locals: int result

// 0x802815E8, size 0x64, line 968
// TODO: void IO::SystemCacheWii::RestoreMemory()
