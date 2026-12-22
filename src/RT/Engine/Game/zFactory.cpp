// 0x800CA680, size 0x38, line 201
zFactory::zFactory() {
    this->freePages = 0;
    this->formattedPages[0] = 0;
    this->formattedPages[1] = 0;
    this->formattedPages[2] = 0;
    this->formattedPages[3] = 0;
    this->formattedPages[4] = 0;
    this->formattedPages[5] = 0;
    this->formattedPages[6] = 0;
    this->formattedPages[7] = 0;
    this->pagesStart = 0;
    this->pagesNum = 0;
    this->format = 0;
}

// 0x800CA6C0, size 0x128, line 211
// TODO: unsigned int zFactory::Initialize(void *, unsigned int, const unsigned int *)
//   locals: void *guessedPagesStart; int i

// 0x800CA7F0, size 0x54, line 283
void *zFactory::AllocMemStatic(unsigned int size) {
    void *t1 = xMemAlloc((Memory::GlobalHeapEnum)0, size, 0, (eMemMgrTag)5);
    memset(t1, 0, size);
    return t1;
}

// 0x800CA850, size 0x2DC, line 293
// TODO: void * zFactory::AllocMem(unsigned int, eFactoryMemType)
//   locals: zFactoryPageInfo *page

// 0x800CAB30, size 0x1DC, line 345
// TODO: void zFactory::DeallocMem(void *)
//   locals: zFactoryPageInfo *page

// 0x800CAD10, size 0x38, line 391
void zFactory::Deinitialize() {
    this->freePages = 0;
    this->formattedPages[0] = 0;
    this->formattedPages[1] = 0;
    this->formattedPages[2] = 0;
    this->formattedPages[3] = 0;
    this->formattedPages[4] = 0;
    this->formattedPages[5] = 0;
    this->formattedPages[6] = 0;
    this->formattedPages[7] = 0;
    this->pagesStart = 0;
    this->pagesNum = 0;
    this->format = 0;
}

#ifdef NON_MATCHING
// 0x800CAD50, size 0x188, line 570. Compiles, but does not match the original code.
void zFactory::DPrintfStats() {
    unsigned int blocksUsed[8];
    unsigned int pageNumbers[8];
    memset(pageNumbers, 0, 32);
    memset(blocksUsed, 0, 32);
    int i = 0;
    while (i < this->pagesNum) {
        if (this->allPages[i].blockSize) {
            int v8 = 0;
            if (this->allPages[i].blockSize > *this->format) {
                if (this->allPages[i].blockSize <= this->format[1]) {
                    v8 = 1;
                } else {
                    if (this->allPages[i].blockSize <= this->format[2]) {
                        v8 = 2;
                    } else {
                        if (this->allPages[i].blockSize <= this->format[3]) {
                            v8 = 3;
                        } else {
                            if (this->allPages[i].blockSize <= this->format[4]) {
                                v8 = 4;
                            } else {
                                if (this->allPages[i].blockSize <= this->format[5]) {
                                    v8 = 5;
                                } else {
                                    if (this->allPages[i].blockSize <= this->format[6]) {
                                        v8 = 6;
                                    } else {
                                        if (this->allPages[i].blockSize <= this->format[7]) {
                                            v8 = 7;
                                        } else {
                                            v8 = -1;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            pageNumbers[v8] = pageNumbers[v8] + 1;
            unsigned int j = 0;
            while (j < this->allPages[i].numBlocks) {
                if (!(*(int *)((char *)&this->allPages[i] + ((j >> 3) & 0x1ffffffc)) & (1 << j - (j & 0xffffffe0)))) {
                    blocksUsed[v8] = blocksUsed[v8] + 1;
                }
                j++;
            }
        }
        i++;
    }
}
#endif
