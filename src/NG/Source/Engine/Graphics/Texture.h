// 0x802627B0, size 0x38, line 43
Graphics::Texture::Texture() {
    *(int *)((char *)this + 0x4) = 0x84258000;
    *(unsigned char *)((char *)this + 0x8) = 0;
    *(unsigned char *)((char *)this + 0xa) = *(unsigned char *)((char *)this + 0x9) = 0;
    *(int *)this = (int)__vt__Q28Graphics7Texture;
    *(unsigned char *)((char *)this + 0x22) = *(unsigned char *)((char *)this + 0x21) = 0;
    *(unsigned char *)((char *)this + 0x23) = 0;
}
