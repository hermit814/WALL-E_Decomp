// 0x80255C70, size 0x12C, line 13
// TODO: void Graphics::RenderMovie(void (*)(Graphics::MovieData *), const char *, bool, bool, D3DRECT *, D3DRECT *, int, void *)
//   locals: Graphics::MovieData *mData

// 0x80255D9C, size 0x28, line 38
bool Graphics::HasMovie() {
    if ((int)Graphics::movieQueue.size < 0 || !Graphics::movieQueue.size) {
        return false;
    } else {
        return true;
    }
}

#ifdef NON_MATCHING
// 0x80255DC4, size 0x20, line 45. Compiles, but does not match the original code.
bool Graphics::IsMovieFullScreen() {
    return *(unsigned char *)((char *)*(int *)((char *)Graphics::movieQueue.pool + Graphics::movieQueue.start * 4) + 0x40);
}
#endif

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

#ifdef NON_MATCHING
// 0x80255E3C, size 0x38, line 76. Compiles, but does not match the original code.
Graphics::MovieData *Graphics::PopMovie() {
    int t1 = *(int *)((char *)Graphics::movieQueue.pool + Graphics::movieQueue.start * 4);
    unsigned int t2 = Graphics::movieQueue.start + 1;
    unsigned int t3 = Graphics::movieQueue.mask;
    Graphics::movieQueue.size = Graphics::movieQueue.size - 1;
    Graphics::movieQueue.start = t2 & t3;
    return (Graphics::MovieData *)t1;
}
#endif
