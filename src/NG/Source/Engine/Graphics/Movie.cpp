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

// 0x80255DC4, size 0x20, line 45
// TODO: bool Graphics::IsMovieFullScreen()

// 0x80255DE4, size 0x1C, line 51
// TODO: Graphics::MovieData * Graphics::GetMovie()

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
// TODO: Graphics::MovieData * Graphics::PopMovie()
//   locals: Graphics::MovieData *mData
