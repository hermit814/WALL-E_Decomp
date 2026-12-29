// xTextureManager.cpp: written by hand, 8 of 8 functions match the original (REV0).

#define XTEXMGR_MAX_FILES 8
#define XTEXMGR_MAX_CLEAR_IDS 8

const U32 maxStreamingTextures = 192;
const U32 maxStreamingMovies = 4;

// xTextureManager.h
inline bool xInternalTextureNode::Ready() { return state == 1; }
inline bool xInternalTextureNode::Loading() { return state == 2; }
inline S32 xTextureManager::GetLRU() { return ++m_lru; }

inline void xFileSetUserData(tag_xFile *xf, void *p) { xf->user_data = p; }

// 0x800662B0, size 0x284, line 34
void xInternalTextureNode::FreeMemory()
{
    if (Ready()) {
        xTextureManager::Get().freeNode(this);
    } else if (Loading()) {
        S32 zeroIndex = -1;
        for (U32 i = 0; i < XTEXMGR_MAX_CLEAR_IDS; i++) {
            if (xTextureManager::Get().m_clearIDs[i] == 0) {
                zeroIndex = i;
            } else if (xTextureManager::Get().m_clearIDs[i] == info.aid) {
                return;
            }
        }
        xASSERT_FMT_L(47, zeroIndex != -1, "Programming error: more textures loading than is possible...");
        xTextureManager::Get().m_clearIDs[zeroIndex] = info.aid;
    }
}

// 0x80066540, size 0x18, line 52
xTextureHandle::xTextureHandle()
{
    m_pNode = NULL;
    m_pPrevNode = NULL;
    m_pTexture = NULL;
    m_pMovie = NULL;
}

void xTextureHandle::dereference(bool clearPrev)
{
    if (m_pNode) {
        xASSERT_FMT_L(77, m_pNode->refCount > 0, "Should not have a refcount that is 0 or below when dereferencing");
        m_pNode->refCount--;
        if (clearPrev) {
            m_pPrevNode = NULL;
        } else {
            m_pPrevNode = m_pNode;
            if (m_pPrevNode) {
                m_pPrevNode->LRU = xTextureManager::Get().GetLRU();
            }
        }
    }
    if (m_pMovie) {
        xTextureManager::Get().freeNode(m_pMovie);
    }
    m_pNode = NULL;
}

// 0x80066560, size 0x394, line 105
void xTextureHandle::Reference(unsigned long long assetID, bool clearPrev)
{
    if (assetID) {
        RwTexture* pTexture = (RwTexture*)xSTFindAsset(assetID, NULL);
        if (!pTexture) {
            dereference(clearPrev);
            PKRAssetTOCInfo info;
            S32 found = xSTGetAssetInfo(assetID, &info);
            if (!found) {
                m_pNode = NULL;
                m_pTexture = NULL;
            } else
                xTextureManager::Get().AddTexture(this, &info);
        } else {
            dereference(true);
            m_pTexture = pTexture;
        }
    }
}

// 0x80066900, size 0x100, line 193
void xTextureHandle::Reference(RwTexture *pTexture)
{
    dereference(true);
    m_pNode = NULL;
    m_pTexture = pTexture;
}

// 0x80066A00, size 0x118, line 208
xTextureHandle::~xTextureHandle()
{
    dereference(true);
}

// 0x80066B20, size 0xA8, line 305
xTextureManager &xTextureManager::Get()
{
    static xTextureManager mgr;
    return mgr;
}

xTextureManager::xTextureManager()
{
    m_lru = 0;
    m_currentPoolSize = 0;
    m_maxPoolSize = 0x80000;

    for (U32 i = 0; i < XTEXMGR_MAX_FILES; i++) {
        xFileSetUserData(&m_files[i], NULL);
    }
    memset(m_texture_nodes, 0, sizeof(m_texture_nodes));
    memset(m_movie_nodes, 0, sizeof(m_movie_nodes));
}

// 0x80066BD0, size 0x128, line 332
void xTextureManager::AddTexture(xTextureHandle *handle, PKRAssetTOCInfo *pInfo)
{
    if (!pInfo || pInfo->aid == 0) {
        return;
    }
    xInternalTextureNode *pNode = NULL;
    for (U32 i = 0; i < maxStreamingTextures; i++) {
        if (m_texture_nodes[i].used && m_texture_nodes[i].info.aid == pInfo->aid) {
            handle->m_pNode = &m_texture_nodes[i];
            m_texture_nodes[i].refCount++;
            return;
        }
    }
    for (U32 i = 0; i < maxStreamingTextures; i++) {
        if (!m_texture_nodes[i].used) {
            pNode = &m_texture_nodes[i];
            memset(pNode, 0, sizeof(xInternalTextureNode));
            pNode->used = true;
            break;
        }
    }
    pNode->refCount = 1;
    memcpy(&pNode->info, pInfo, sizeof(PKRAssetTOCInfo));
    handle->m_pNode = pNode;
}

void xTextureManager::freeNode(xInternalTextureNode *pNode)
{
    clearNode(pNode);
}

void xTextureManager::clearNode(xInternalTextureNode *pNode)
{
    pNode->pAssetMemory = NULL;
    pNode->state = 0;
}

void xTextureManager::freeNode(xInternalMovieNode *&pNode)
{
    pNode->used = false;
    pNode = NULL;
}

// 0x80066D00, size 0xA0, line 585
void xTextureManager::FreeMemory()
{
    for (U32 i = 0; i < maxStreamingTextures; i++) {
        m_texture_nodes[i].FreeMemory();
    }
    for (U32 i = 0; i < maxStreamingMovies; i++) {
        xInternalMovieNode* pNode = &m_movie_nodes[i];
        if (pNode->used)
            freeNode(pNode);
    }
}
