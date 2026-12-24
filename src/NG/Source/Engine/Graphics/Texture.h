#ifdef NON_MATCHING
// 0x802627B0, size 0x38, line 43. Compiles, but does not match the original code.
Graphics::Texture::Texture() {
int d__ __attribute__((aligned(16))); (void)d__;
    this->attached = false;
    this->type = 0x84258000;
    this->detachPending = false;
    this->updateThread = false;
    this->tileX = 0;
    this->tileY = 0;
    this->tileZ = 0;
}
#endif
