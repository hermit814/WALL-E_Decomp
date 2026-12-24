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
int d__ __attribute__((aligned(16))); (void)d__;
}
#endif

// 0x80066B20, size 0xA8, line 305
// TODO: xTextureManager * xTextureManager::Get()

// 0x80066BD0, size 0x128, line 332
void xTextureManager::AddTexture(xTextureHandle *handle, PKRAssetTOCInfo *pInfo) {
 if (!pInfo || !(pInfo->aid != 0)) {
  return;
 }
 xInternalTextureNode *pNode = 0;
 for (unsigned int i = 0; i < 192; i++) {
  if (this->m_texture_nodes[i].used && !(pInfo->aid != this->m_texture_nodes[i].info.aid)) {
   handle->m_pNode = &this->m_texture_nodes[i];
   this->m_texture_nodes[i].refCount++;
   return;
  }
 }
 for (unsigned int i = 0; i < 192; i++) {
  if (!this->m_texture_nodes[i].used) {
   pNode = &this->m_texture_nodes[i];
   memset(pNode, 0, 48);
   pNode->used = true;
   break;
  }
 }
 pNode->refCount = 1;
 memcpy(pNode, pInfo, 32);
 handle->m_pNode = pNode;
}

#ifdef NON_MATCHING
// 0x80066D00, size 0xA0, line 585. Compiles, but does not match the original code.
void xTextureManager::FreeMemory() {
int d__ __attribute__((aligned(16))); (void)d__;
    xInternalTextureNode *v1;
    unsigned int i;
    unsigned int t1;
    i = 0;
    v1 = this->m_texture_nodes;
    do {
        v1->FreeMemory();
        t1 = i + 1;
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
