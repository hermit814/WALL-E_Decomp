// 0x800662B0, size 0x284, line 34
// TODO: void xInternalTextureNode::FreeMemory()
//   locals: int zeroIndex; unsigned int i

// 0x80066540, size 0x18, line 52
xTextureHandle::xTextureHandle() {
    this->m_pNode = 0;
    this->m_pPrevNode = 0;
    this->m_pTexture = 0;
    this->m_pMovie = 0;
}

// 0x80066560, size 0x394, line 105
// TODO: void xTextureHandle::Reference(unsigned long long, bool)
//   locals: RwTexture *pTexture; PKRAssetTOCInfo info

// 0x80066900, size 0x100, line 193
// TODO: void xTextureHandle::Reference(RwTexture *)

#ifdef NON_MATCHING
// 0x80066A00, size 0x118, line 208. Compiles, but does not match the original code.
xTextureHandle::~xTextureHandle() {
}
#endif

// 0x80066B20, size 0xA8, line 305
// TODO: xTextureManager * xTextureManager::Get()

// 0x80066BD0, size 0x128, line 332
// TODO: void xTextureManager::AddTexture(xTextureHandle *, PKRAssetTOCInfo *)
//   locals: xInternalTextureNode *pNode; unsigned int i

#ifdef NON_MATCHING
// 0x80066D00, size 0xA0, line 585. Compiles, but does not match the original code.
void xTextureManager::FreeMemory() {
    unsigned int i = 0;
    xInternalTextureNode *v1 = this->m_texture_nodes;
    do {
        v1->FreeMemory();
        unsigned int t1 = i + 1;
        i = t1;
        v1 = (xInternalTextureNode *)((char *)v1 + 0x30);
    } while (i < 192);
    if (this->m_movie_nodes[0].used) {
        this->m_movie_nodes[0].used = 0;
    }
    if (this->m_movie_nodes[1].used) {
        this->m_movie_nodes[1].used = 0;
    }
    if (this->m_movie_nodes[2].used) {
        this->m_movie_nodes[2].used = 0;
    }
    if (this->m_movie_nodes[3].used) {
        this->m_movie_nodes[3].used = 0;
    }
}
#endif
