char zz_data_100[2484] = { 1 };

// 0x8027396C, size 0x44, line 1201
void Graphics::Texture::AmendImageFromFileInMemory(const void *a0, int a1) {
    void (Graphics::Texture::*fn1)(const void *, int) = &Graphics::Texture::SetImageFromFileInMemory;
    (this->*fn1)(a0, a1);
}

// 0x802739B0, size 0x18, line 1207
void Graphics::Texture::Create(_GXTexObj *a0) {
    this->tex = a0;
    this->ownTex = false;
    this->width = 0;
    this->height = 0;
}

// 0x802739C8, size 0x4, line 1241
void Graphics::Texture::Destroy() {
}

// 0x802739CC, size 0x4, line 1246
void Graphics::Texture::RenderAttach() {
}

// 0x802739D0, size 0x5C, line 1250
void Graphics::Texture::RenderDetach() {
    if (this->tex && this->ownTex) {
        DeleteArray((Memory::GlobalHeapEnum)0, this->tex, 1);
        this->tex = 0;
    }
}

// 0x80273A2C, size 0x4, line 1268
void Graphics::Texture::SetImageFromFile(const char *a0) {
}

#ifdef NON_MATCHING
// 0x80273A30, size 0xDC, line 1304. Compiles, but does not match the original code.
static inline void SetImageFromFileInMemory_l1(Graphics::Texture *self, const void *data, void *t1) {
    self->header = (WiiTextureFileHeader *)data;
    TPLBind((void *)((char *)data + 0x20));
    void *t2 = TPLGet((void *)((char *)data + 0x20), 0);
    self->width = *(unsigned short *)((char *)*(int *)t2 + 0x2);
    self->height = *(unsigned short *)*(int *)t2;
    unsigned int v1;
    for (v1 = 0; v1 < *(int *)((char *)data + 0x24); v1++) {
        TPLGetGXTexObjFromPalette((void *)((char *)data + 0x20), (void *)((char *)t1 + v1 * 32), v1);
    }
    self->numTextures = *(int *)((char *)data + 0x24);
}
void Graphics::Texture::SetImageFromFileInMemory(const void *data, int a1) {
    this->ownTex = true;
    this->width = 0;
    this->height = 0;
    void *t1 = Memory::AllocGlobalHeap(64, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)63, false);
    this->tex = (_GXTexObj *)t1;
    SetImageFromFileInMemory_l1(this, data, t1);
}
#endif
