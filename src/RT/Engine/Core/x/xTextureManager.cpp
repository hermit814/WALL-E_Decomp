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

#ifdef NON_MATCHING
// 0x80066BD0, size 0x128, line 332. Compiles, but does not match the original code.
void xTextureManager::AddTexture(xTextureHandle *handle, PKRAssetTOCInfo *pInfo) {
    xInternalTextureNode *pNode;
    if (pInfo) {
        if (pInfo->aid != 0) {
            pNode = 0;
            unsigned int i = 0;
            xTextureManager *v1;
            for (v1 = this; i < 192; i++) {
                if (this->m_texture_nodes[i].used && !(pInfo->aid != this->m_texture_nodes[i].info.aid)) {
                    handle->m_pNode = &v1->m_texture_nodes[i];
                    v1->m_texture_nodes[i].refCount = v1->m_texture_nodes[i].refCount + 1;
                    return;
                }
            }
            unsigned int i_2 = 0;
            xInternalTextureNode *v2;
            for (v2 = pNode; i_2 < 192; i_2++) {
                if (!v1->m_texture_nodes[i_2].used) {
                    pNode = &v1->m_texture_nodes[i_2];
                    memset(pNode, 0, 48);
                    pNode->used = true;
                    v2 = pNode;
                    break;
                }
            }
            v2->refCount = 1;
            memcpy(v2, pInfo, 32);
            handle->m_pNode = v2;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80066D00, size 0xA0, line 585. Compiles, but does not match the original code.
void xTextureManager::FreeMemory() {
    unsigned int i = 0;
    for (; i < 192; i++) {
        this->m_texture_nodes[i].FreeMemory();
    }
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
