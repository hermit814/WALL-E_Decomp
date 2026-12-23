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

#ifdef NON_MATCHING
// 0x802814F0, size 0xF8, line 896. Compiles, but does not match the original code.
bool IO::SystemCacheWii::CacheMemory(void *mem, int size) {
    bool v6;
    if ((unsigned int)mem & 31) {
        v6 = false;
    } else {
        bool v5;
        if (size & 31) {
            v5 = false;
        } else {
            bool v4;
            if (this->cachedMemory) {
                v4 = false;
            } else {
                char *t1 = IO::wiiSystemCacheFile;
                long t2 = NANDCreate(t1, 48, 0);
                bool v3;
                switch (t2) {
                case -6:
                case 0: {
                    char *t3 = IO::wiiSystemCacheFile;
                    long t4 = NANDOpen(t3, &this->fileInfo, 3);
                    bool v2;
                    if (t4) {
                        v2 = false;
                    } else {
                        long t5 = NANDWrite(&this->fileInfo, mem, size);
                        bool v1;
                        if (t5 != size) {
                            NANDClose(&this->fileInfo);
                            v1 = false;
                        } else {
                            v1 = true;
                            this->cachedMemory = mem;
                            this->cachedSize = size;
                        }
                        v2 = v1;
                    }
                    v3 = v2;
                    break;
                }
                default: {
                    v3 = t2;
                    break;
                }
                }
                v4 = v3;
            }
            v5 = v4;
        }
        v6 = v5;
    }
    return v6;
}
#endif

// 0x802815E8, size 0x64, line 968
void IO::SystemCacheWii::RestoreMemory() {
    if (this->cachedMemory) {
        NANDSeek(&this->fileInfo, 0, 0);
        NANDRead(&this->fileInfo, this->cachedMemory, this->cachedSize);
        NANDClose(&this->fileInfo);
        this->cachedMemory = 0;
    }
}
