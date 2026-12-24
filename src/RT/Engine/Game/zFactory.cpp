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

#ifdef NON_MATCHING
// 0x800CA850, size 0x2DC, line 293. Compiles, but does not match the original code.
static inline zFactoryPageInfo *AllocMem_1(zFactory *self, unsigned int v1) {
    zFactoryPageInfo *page;
    for (page = self->formattedPages[v1]; page; page = page->next) {
        if (page->numBlocks > page->usedBlocks) {
            return page;
        }
    }
    page = 0;
    return page;
}
static inline zFactoryPageInfo *AllocMem_2(zFactory *self, unsigned int v1, unsigned int i) {
    zFactoryPageInfo *page;
    for (page = (zFactoryPageInfo *)*(int *)((char *)self + v1 * 4 + i * 4); page; page = page->next) {
        if (page->numBlocks > page->usedBlocks) {
            return page;
        }
    }
    page = 0;
    return page;
}
static inline zFactoryPageInfo *AllocMem_3(zFactory *self, unsigned int v1) {
    unsigned int i;
    zFactoryPageInfo *page;
    for (i = 0; i < 8 - v1; i++) {
        page = AllocMem_2(self, v1, i);
        if (page) {
            return page;
        }
    }
    page = 0;
    return page;
}
static inline int AllocMem_4(zFactoryPageInfo *page, int v3) {
    unsigned int v4;
    int v5;
    for (v4 = page->usageData[v3].data, v5 = 0; v4; v4 >>= 1, v5++) {
        if (v4 & 1) {
            return v5;
        }
    }
    return -1;
}
static inline char *AllocMem_5(zFactoryPageInfo *page, unsigned int t2) {
    int v3;
    int v6;
    int t3;
    char *v2;
    for (v3 = 0; v3 < 4; v3++) {
        v6 = AllocMem_4(page, v3);
        if (v6 >= 0) {
            t3 = v6 + (v3 << 5);
            if ((unsigned int)t3 >= t2) {
                return 0;
            }
            page->usageData[v3].data = page->usageData[v3].data & ~(1 << v6);
            page->usedBlocks++;
            v2 = ((char *)page->firstBlockAddress + (t3 * page->blockSize));
            v3 <<= 2;
            return v2;
        }
    }
    return 0;
}
void *zFactory::AllocMem(unsigned int a0, eFactoryMemType a1) {
    unsigned int v1;
    char *v2;
    unsigned int *t1;
    zFactoryPageInfo *page;
    unsigned int t2;
    t1 = this->format;
    if (a0 <= *t1) {
        v1 = 0;
    } else if (a0 <= t1[1]) {
        v1 = 1;
    } else if (a0 <= t1[2]) {
        v1 = 2;
    } else if (a0 <= t1[3]) {
        v1 = 3;
    } else if (a0 <= t1[4]) {
        v1 = 4;
    } else if (a0 <= t1[5]) {
        v1 = 5;
    } else if (a0 <= t1[6]) {
        v1 = 6;
    } else if (a0 <= t1[7]) {
        v1 = 7;
    } else {
        v1 = -1;
    }
    if (v1 == -1) {
        return 0;
    }
    page = AllocMem_1(this, v1);
    if (!page) {
        page = this->freePages;
        if (page) {
            this->freePages = page->next;
            page->next = 0;
        }
        if (page) {
            page->blockSize = this->format[v1];
            page->numBlocks = 8192 / this->format[v1];
            page->usedBlocks = 0;
            page->usageData[0].data = -1;
            page->usageData[1].data = -1;
            page->usageData[2].data = -1;
            page->usageData[3].data = -1;
            page->next = this->formattedPages[v1];
            this->formattedPages[v1] = page;
        } else {
            this->DPrintfStats();
            page = AllocMem_3(this, v1);
        }
    }
    if (page) {
        t2 = page->numBlocks;
        if (t2 <= page->usedBlocks) {
            v2 = 0;
        } else {
            v2 = AllocMem_5(page, t2);
        }
        memset(v2, 0, page->blockSize);
        return v2;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x800CAB30, size 0x1DC, line 345. Compiles, but does not match the original code.
void zFactory::DeallocMem(void *a0) {
    unsigned int v1 = (unsigned int)((int)a0 - (int)this->pagesStart) >> 13;
    if ((int)((unsigned int)((int)a0 - (int)this->pagesStart) >> 13) < 0 || (int)v1 >= this->pagesNum) {
        v1 = -1;
    }
    if (v1 == -1) {
        return;
    }
    zFactoryPageInfo *page = &this->allPages[v1];
    void *t1 = page->firstBlockAddress;
    unsigned int v2;
    if (a0 == (void *)((char *)t1 + (((int)a0 - (int)t1) / page->blockSize * page->blockSize))) {
        v2 = ((int)a0 - (int)t1) / page->blockSize;
    } else {
        v2 = -1;
    }
    if (v2 == 0xffffffff) {
        return;
    }
    if (!(*(int *)((char *)page + ((v2 >> 3) & 0x1ffffffc)) & (1 << v2 - (v2 & 0xffffffe0)))) {
        *(int *)((char *)page + ((v2 >> 3) & 0x1ffffffc)) = *(int *)((char *)page + ((v2 >> 3) & 0x1ffffffc)) | (1 << v2 - (v2 & 0xffffffe0));
        page->usedBlocks--;
    }
    if (page->usedBlocks) {
        return;
    }
    int v3;
    if (page->blockSize <= *this->format) {
        v3 = 0;
    } else if (page->blockSize <= this->format[1]) {
        v3 = 1;
    } else if (page->blockSize <= this->format[2]) {
        v3 = 2;
    } else if (page->blockSize <= this->format[3]) {
        v3 = 3;
    } else if (page->blockSize <= this->format[4]) {
        v3 = 4;
    } else if (page->blockSize <= this->format[5]) {
        v3 = 5;
    } else if (page->blockSize > this->format[6]) {
        if (page->blockSize <= this->format[7]) {
            v3 = 7;
        } else {
            v3 = -1;
        }
    } else {
        v3 = 6;
    }
    zFactoryPageInfo *v4 = 0;
    zFactoryPageInfo *v5;
    for (v5 = this->formattedPages[v3]; v5; v5 = v5->next) {
        if (v5 == page) {
            if (v4) {
                *(zFactoryPageInfo **)((char *)v4 + 0x14) = v5->next;
            } else {
                this->formattedPages[v3] = v5->next;
            }
            page->next = 0;
            break;
        }
        v4 = v5;
    }
    page->numBlocks = 0;
    page->usedBlocks = 0;
    page->blockSize = 0;
    page->usageData[0].data = -1;
    page->usageData[1].data = -1;
    page->usageData[2].data = -1;
    page->usageData[3].data = -1;
    page->next = this->freePages;
    this->freePages = page;
}
#endif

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
int d__ __attribute__((aligned(16))); (void)d__;
    unsigned int blocksUsed[8];
    unsigned int pageNumbers[8];
    memset(pageNumbers, 0, 32);
    memset(blocksUsed, 0, 32);
    int v1 = 0;
    int i = 0;
    while (i < this->pagesNum) {
        zFactoryPageInfo *t1 = this->allPages;
        if (*(int *)((char *)t1 + v1 + 0x24)) {
            int v9;
            if ((unsigned int)*(int *)((char *)t1 + v1 + 0x24) <= *this->format) {
                v9 = 0;
            } else {
                int v8;
                if ((unsigned int)*(int *)((char *)t1 + v1 + 0x24) <= this->format[1]) {
                    v8 = 1;
                } else {
                    int v7;
                    if ((unsigned int)*(int *)((char *)t1 + v1 + 0x24) <= this->format[2]) {
                        v7 = 2;
                    } else {
                        int v6;
                        if ((unsigned int)*(int *)((char *)t1 + v1 + 0x24) <= this->format[3]) {
                            v6 = 3;
                        } else {
                            int v5;
                            if ((unsigned int)*(int *)((char *)t1 + v1 + 0x24) <= this->format[4]) {
                                v5 = 4;
                            } else {
                                int v4;
                                if ((unsigned int)*(int *)((char *)t1 + v1 + 0x24) <= this->format[5]) {
                                    v4 = 5;
                                } else {
                                    int v3;
                                    if ((unsigned int)*(int *)((char *)t1 + v1 + 0x24) <= this->format[6]) {
                                        v3 = 6;
                                    } else {
                                        int v2;
                                        if ((unsigned int)*(int *)((char *)t1 + v1 + 0x24) <= this->format[7]) {
                                            v2 = 7;
                                        } else {
                                            v2 = -1;
                                        }
                                        v3 = v2;
                                    }
                                    v4 = v3;
                                }
                                v5 = v4;
                            }
                            v6 = v5;
                        }
                        v7 = v6;
                    }
                    v8 = v7;
                }
                v9 = v8;
            }
            pageNumbers[v9] = pageNumbers[v9] + 1;
            unsigned int j = 0;
            while (j < *(int *)((char *)t1 + v1 + 0x1c)) {
                if (!(*(int *)((char *)t1 + v1 + ((j >> 3) & 0x1ffffffc)) & (1 << j - (j & 0xffffffe0)))) {
                    blocksUsed[v9] = blocksUsed[v9] + 1;
                }
                j++;
            }
        }
        v1 += 44;
        i++;
    }
}
#endif
