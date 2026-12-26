#include "types.h"
#include "ut.h"

namespace nw4hbm {
namespace ut {

ResFont::ResFont() {}

ResFont::~ResFont() {}

bool ResFont::SetResource(void *brfnt) {
    FontInformation *pFontInfo = NULL;
    BinaryFileHeader *fileHeader = (BinaryFileHeader *)brfnt;
    if (!IsManaging(NULL)) {
        return false;
    }
    if (fileHeader->signature == 'RFNU') {
        BinaryBlockHeader *blockHeader;
        int nBlocks = 0;
        blockHeader = (BinaryBlockHeader *)((u8 *)fileHeader + fileHeader->headerSize);
        while (nBlocks < fileHeader->dataBlocks) {
            if (blockHeader->kind == 'FINF') {
                pFontInfo = (FontInformation *)((u8 *)blockHeader + sizeof(*blockHeader));
                break;
            }
            blockHeader = (BinaryBlockHeader *)((u8 *)blockHeader + blockHeader->size);
            nBlocks++;
        }
    } else {
        if (fileHeader->version == 0x0104) {
            if (!IsValidBinaryFile(fileHeader, 'RFNT', 0x0104, 2)) {
                return false;
            }
        } else {
            if (!IsValidBinaryFile(fileHeader, 'RFNT', 0x0102, 2)) {
                return false;
            }
        }
        pFontInfo = Rebuild(fileHeader);
    }
    if (pFontInfo == NULL) {
        return false;
    }
    SetResourceBuffer(brfnt, pFontInfo);
    InitReaderFunc(GetEncoding());
    return true;
}

template <typename T> inline void ResolveOffset(T *&ptr, void *base) {
    ptr = reinterpret_cast<T *>(static_cast<char *>(base) + reinterpret_cast<u32>(ptr));
}

FontInformation *ResFont::Rebuild(BinaryFileHeader *fileHeader) {
    BinaryBlockHeader *blockHeader;
    FontInformation *info = NULL;
    int nBlocks;
    blockHeader = (BinaryBlockHeader *)((u8 *)fileHeader + fileHeader->headerSize);
    for (nBlocks = 0; nBlocks < fileHeader->dataBlocks; nBlocks++) {
        switch (blockHeader->kind) {
        case 'FINF': {
            info = (FontInformation *)((u8 *)blockHeader + sizeof(*blockHeader));
            ResolveOffset<FontTextureGlyph>(info->pGlyph, fileHeader);
            if (info->pWidth != NULL) {
                ResolveOffset<FontWidth>(info->pWidth, fileHeader);
            }
            if (info->pMap != NULL) {
                ResolveOffset<FontCodeMap>(info->pMap, fileHeader);
            }
        } break;
        case 'TGLP': {
            FontTextureGlyph *glyph = (FontTextureGlyph *)((u8 *)blockHeader + sizeof(*blockHeader));
            ResolveOffset<u8>(glyph->sheetImage, fileHeader);
        } break;
        case 'CWDH': {
            FontWidth *width = (FontWidth *)((u8 *)blockHeader + sizeof(*blockHeader));
            if (width->pNext != NULL) {
                ResolveOffset<FontWidth>(width->pNext, fileHeader);
            }
        } break;
        case 'CMAP': {
            FontCodeMap *map = (FontCodeMap *)((u8 *)blockHeader + sizeof(*blockHeader));
            if (map->pNext != NULL) {
                ResolveOffset<FontCodeMap>(map->pNext, fileHeader);
            }
        } break;
        case 'GLGR': break;
        default: return NULL;
        }
        blockHeader = (BinaryBlockHeader *)((u8 *)blockHeader + blockHeader->size);
    }
    fileHeader->signature = 'RFNU';
    return info;
}

}  // namespace ut
}  // namespace nw4hbm
