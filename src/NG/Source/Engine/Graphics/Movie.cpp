#ifdef NON_MATCHING
// 0x80255C70, size 0x12C, line 13. Compiles, but does not match the original code.
void Graphics::RenderMovie(void (*cb)(Graphics::MovieData *), const char *movieName, bool fullScreen, bool skippable, D3DRECT *rect, D3DRECT *dstRect, int startFrameSmall, void *hBink) {
    if (!Graphics::movieQueue.pool) {
        void *t1 = Memory::AllocGlobalHeap(32, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)107, false);
        Graphics::movieQueue.size = 0;
        Graphics::movieQueue.start = 0;
        Graphics::movieQueue.mask = 7;
        Graphics::movieQueue.pool = (AccelData *)t1;
    }
    Graphics::MovieData *mData = &Graphics::movieArray[Graphics::movieQueue.size];
    mData->cbFn = cb;
    strncpy((char *)mData, movieName, 12);
    mData->fullscreen = fullScreen;
    mData->skippable = skippable;
    memcpy(&mData->rect, rect, 16);
    memcpy(&mData->dstRect, dstRect, 16);
    mData->startFrameSmall = startFrameSmall;
    mData->hBink = hBink;
    mData->last = false;
    unsigned int t2 = Graphics::movieQueue.start + (Graphics::movieQueue.size + 1);
    unsigned int t3 = Graphics::movieQueue.mask;
    mData->surfaceIndex = -1;
    AccelData *t4 = Graphics::movieQueue.pool;
    mData->startCountdown = 4;
    unsigned int t5 = Graphics::movieQueue.size;
    unsigned int t6 = Graphics::movieQueue.start;
    Graphics::movieQueue.size++;
    *(int *)((char *)t4 + (t3 & (t2 - 1)) * 4) = (int)mData;
}
#endif

// 0x80255D9C, size 0x28, line 38
bool Graphics::HasMovie() {
    if ((int)Graphics::movieQueue.size < 0 || !Graphics::movieQueue.size) {
        return false;
    } else {
        return true;
    }
}

// 0x80255DC4, size 0x20, line 45
bool Graphics::IsMovieFullScreen() {
    return *(bool *)((char *)*(int *)((char *)Graphics::movieQueue.pool + Graphics::movieQueue.start * 4) + 0x40);
}

// 0x80255DE4, size 0x1C, line 51
Graphics::MovieData *Graphics::GetMovie() {
    return (Graphics::MovieData *)*(int *)((char *)Graphics::movieQueue.pool + Graphics::movieQueue.start * 4);
}

// 0x80255E00, size 0x8, line 66
int Graphics::GetMovieStartCountdown(Graphics::MovieData *a0) {
    return a0->startCountdown;
}

// 0x80255E08, size 0x20, line 71
void Graphics::DoMovieStartCountdown(Graphics::MovieData *a0) {
    int t1 = a0->startCountdown - 1;
    a0->startCountdown = t1 & ((-t1 & ~t1) >> 31);
}

// 0x80255E3C, size 0x38, line 76
Graphics::MovieData *Graphics::PopMovie() {
    int t1 = *(int *)((char *)Graphics::movieQueue.pool + Graphics::movieQueue.start * 4);
    Graphics::movieQueue.size--;
    Graphics::movieQueue.start = Graphics::movieQueue.start + 1 & Graphics::movieQueue.mask;
    return (Graphics::MovieData *)t1;
}
