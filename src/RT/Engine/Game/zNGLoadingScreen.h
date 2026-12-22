// 0x80206920, size 0x14, line 134
bool zNGLoadingScreen::IsActive() const {
    return (unsigned int)(-(*(int *)this) | *(int *)this) >> 31;
}

// 0x80206410, size 0x8, line 145
bool zNGLoadingScreen::IsFlash() const {
    return this->mIsFlash;
}
