#ifdef NON_MATCHING
// 0x802627B0, size 0x38, line 43. Compiles, but does not match the original code.
Graphics::Texture::Texture() {
    *(unsigned char *)((char *)this + 0x8) = 0;
    *(int *)((char *)this + 0x4) = 0x84258000;
    *(unsigned char *)((char *)this + 0x9) = 0;
    *(unsigned char *)((char *)this + 0xa) = 0;
    *(int *)this = (int)__vt__Q28Graphics7Texture;
    *(unsigned char *)((char *)this + 0x21) = 0;
    *(unsigned char *)((char *)this + 0x22) = 0;
    *(unsigned char *)((char *)this + 0x23) = 0;
}
#endif
