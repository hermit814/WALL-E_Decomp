// GFxShape.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
extern "C" void *__ct__Q29GRenderer6CxformFv(void *);
extern "C" int __vt__20GFxShapeCharacterDef[];
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on

// 0x80532C90, size 0x18, line 61
GFxPathAllocator::GFxPathAllocator(unsigned int a0) {
    this->pFirstPage = 0;
    this->pLastPage = 0;
    this->FreeBytes = 0;
    this->DefaultPageSize = a0;
}

// 0x80532CB0, size 0x74, line 66
GFxPathAllocator::~GFxPathAllocator() {
    GFxPathAllocator::Page *pcurPage = this->pFirstPage;
    while (pcurPage) {
        GFxPathAllocator::Page *pnextPage = pcurPage->pNext;
        GMemory::Free(pcurPage);
        pcurPage = pnextPage;
    }
}

// 0x80532D30, size 0x18C, TODO: AllocPath__16GFxPathAllocatorFUiUiUi
// 0x80532EC0, size 0x40, line 165
GFxPathPacker::GFxPathPacker() {
    this->Edges.Buffer = 0;
    this->Edges.Size = 0;
    this->Edges.BufferSize = 0;
    this->Reset();
}

// 0x80532F00, size 0x38, line 170
void GFxPathPacker::Reset() {
    this->Line = 0;
    this->Fill1 = 0;
    this->Fill0 = 0;
    this->Ey = 0;
    this->Ex = 0;
    this->Ay = 0;
    this->Ax = 0;
    this->EdgesIndex = 0;
    this->CurvesNum = 0;
    this->LinesNum = 0;
    this->EdgesNumBits = 0;
    this->NewShape = false;
}

#ifdef NON_MATCHING
// 0x80532F40, size 0x7B4, line 239. Compiles, but does not match the original code.
void GFxPathPacker::Pack(GFxPathAllocator *pallocator, GFxPathsInfo *ppathsInfo) {
    unsigned int fillNumBits = 32768;
    unsigned char v1;
    if ((int)(this->Line | (this->Fill0 | this->Fill1)) < fillNumBits) {
        if ((int)(this->Line | (this->Fill0 | this->Fill1)) < 128) {
            if ((int)(this->Line | (this->Fill0 | this->Fill1)) < 8) {
                if ((this->Line | (this->Fill0 | this->Fill1)) != 1) {
                    if ((int)(this->Line | (this->Fill0 | this->Fill1)) < 1) {
                        if ((int)(this->Line | (this->Fill0 | this->Fill1)) < 0) {
                            v1 = 32;
                        } else {
                            v1 = 0;
                        }
                    } else if ((int)(this->Line | (this->Fill0 | this->Fill1)) < 4) {
                        v1 = 2;
                    } else {
                        v1 = 3;
                    }
                } else {
                    v1 = 1;
                }
            } else if ((int)(this->Line | (this->Fill0 | this->Fill1)) < 32) {
                if ((int)(this->Line | (this->Fill0 | this->Fill1)) < 16) {
                    v1 = 4;
                } else {
                    v1 = 5;
                }
            } else if ((int)(this->Line | (this->Fill0 | this->Fill1)) < 64) {
                v1 = 6;
            } else {
                v1 = 7;
            }
        } else if ((int)(this->Line | (this->Fill0 | this->Fill1)) < 2048) {
            if ((int)(this->Line | (this->Fill0 | this->Fill1)) < 512) {
                if ((int)(this->Line | (this->Fill0 | this->Fill1)) < 256) {
                    v1 = 8;
                } else {
                    v1 = 9;
                }
            } else if ((int)(this->Line | (this->Fill0 | this->Fill1)) < 1024) {
                v1 = 10;
            } else {
                v1 = 11;
            }
        } else if ((int)(this->Line | (this->Fill0 | this->Fill1)) < 8192) {
            if ((int)(this->Line | (this->Fill0 | this->Fill1)) < 4096) {
                v1 = 12;
            } else {
                v1 = 13;
            }
        } else if ((int)(this->Line | (this->Fill0 | this->Fill1)) < 16384) {
            v1 = 14;
        } else {
            v1 = 15;
        }
    } else {
        fillNumBits = 0x800000;
        if ((int)(this->Line | (this->Fill0 | this->Fill1)) < fillNumBits) {
            fillNumBits = 0x80000;
            if ((int)(this->Line | (this->Fill0 | this->Fill1)) < fillNumBits) {
                fillNumBits = 0x20000;
                if ((int)(this->Line | (this->Fill0 | this->Fill1)) < fillNumBits) {
                    if ((int)(this->Line | (this->Fill0 | this->Fill1)) < 0x10000) {
                        v1 = 16;
                    } else {
                        v1 = 17;
                    }
                } else {
                    fillNumBits = 0x40000;
                    if ((int)(this->Line | (this->Fill0 | this->Fill1)) < fillNumBits) {
                        v1 = 18;
                    } else {
                        v1 = 19;
                    }
                }
            } else {
                fillNumBits = 0x200000;
                if ((int)(this->Line | (this->Fill0 | this->Fill1)) < fillNumBits) {
                    fillNumBits = 0x100000;
                    if ((int)(this->Line | (this->Fill0 | this->Fill1)) < fillNumBits) {
                        v1 = 20;
                    } else {
                        v1 = 21;
                    }
                } else {
                    fillNumBits = 0x400000;
                    if ((int)(this->Line | (this->Fill0 | this->Fill1)) < fillNumBits) {
                        v1 = 22;
                    } else {
                        v1 = 23;
                    }
                }
            }
        } else {
            fillNumBits = 0x8000000;
            if ((int)(this->Line | (this->Fill0 | this->Fill1)) < fillNumBits) {
                fillNumBits = 0x2000000;
                if ((int)(this->Line | (this->Fill0 | this->Fill1)) < fillNumBits) {
                    fillNumBits = 0x1000000;
                    if ((int)(this->Line | (this->Fill0 | this->Fill1)) < fillNumBits) {
                        v1 = 24;
                    } else {
                        v1 = 25;
                    }
                } else {
                    fillNumBits = 0x4000000;
                    if ((int)(this->Line | (this->Fill0 | this->Fill1)) < fillNumBits) {
                        v1 = 26;
                    } else {
                        v1 = 27;
                    }
                }
            } else {
                fillNumBits = 0x20000000;
                if ((int)(this->Line | (this->Fill0 | this->Fill1)) < fillNumBits) {
                    fillNumBits = 0x10000000;
                    if ((int)(this->Line | (this->Fill0 | this->Fill1)) < fillNumBits) {
                        v1 = 28;
                    } else {
                        v1 = 29;
                    }
                } else {
                    fillNumBits = 0x40000000;
                    if ((int)(this->Line | (this->Fill0 | this->Fill1)) < fillNumBits) {
                        v1 = 30;
                    } else {
                        v1 = 31;
                    }
                }
            }
        }
    }
    unsigned char *pbuf;
    if (this->NewShape) {
        pbuf = pallocator->AllocPath(0, 0, 0);
        *pbuf = 0;
    } else if (v1 <= 8 && this->EdgesNumBits <= 16 && this->EdgesIndex <= 4) {
        unsigned char flags = 0;
        unsigned char edgesTypes = 0;
        pbuf = pallocator->AllocPath(((this->LinesNum + 1) << 2) + (this->CurvesNum << 3), 1, 2);
        pbuf[1] = this->Fill0;
        pbuf[2] = this->Fill1;
        pbuf[3] = this->Line;
        *(unsigned short *)((unsigned int)(pbuf + 5) & 0xfffffffe) = this->Ax;
        *(unsigned short *)((char *)((unsigned int)(pbuf + 5) & 0xfffffffe) + 0x2) = this->Ay;
        int v2 = ((unsigned int)(pbuf + 5) & 0xfffffffe) + 4;
        unsigned char i;
        unsigned char mask = 1;
        i = 0;
        int v3;
        for (; i < this->EdgesIndex; i++) {
            if (!this->Edges.Buffer[i].Type) {
                *(unsigned short *)v2 = this->Edges.Buffer[i].Cx;
                *(unsigned short *)((char *)v2 + 0x2) = this->Edges.Buffer[i].Cy;
                v2 += 4;
                edgesTypes |= mask;
            }
            mask = (mask & 127) << 1;
            v3 = i * 20;
            *(unsigned short *)v2 = *(int *)((char *)this->Edges.Buffer + v3 + 0x8);
            *(unsigned short *)((char *)v2 + 0x2) = *(int *)((char *)this->Edges.Buffer + v3 + 0xc);
            v2 += 4;
        }
        mask = (((flags | 1) & 0xfffffff9) | (((this->EdgesIndex - 1) & 0x3) << 1)) | ((edgesTypes & 15) << 3);
        *pbuf = mask;
    } else {
        unsigned char flags_2 = 0;
        unsigned int pathSizeFactor = 1;
        switch (v1) {
        default: {
            flags_2 |= 6;
            pathSizeFactor = 4;
            break;
        }
        }
        unsigned int bytesToAllocate = 0;
        unsigned int edgesSizeFactor;
        if (this->EdgesNumBits <= 16 && this->EdgesIndex <= 65535) {
            edgesSizeFactor = 2;
        } else {
            flags_2 = (unsigned char)(flags_2 | 8);
            edgesSizeFactor = 4;
        }
        if (this->EdgesIndex < 16) {
            flags_2 |= (this->EdgesIndex & 15) << 4;
        }
        if (this->EdgesIndex >= 16) {
            bytesToAllocate = edgesSizeFactor;
        }
        unsigned int v4 = bytesToAllocate + (((this->EdgesIndex + 31) >> 3) & 0x1ffffffc);
        if (this->EdgesNumBits <= 16) {
            v4 = bytesToAllocate + (((this->EdgesIndex + 15) >> 3) & 0x1ffffffe);
        }
        pbuf = pallocator->AllocPath(edgesSizeFactor * (((this->LinesNum + 1) << 1) + (this->CurvesNum << 2)) + v4, pathSizeFactor, edgesSizeFactor);
        *pbuf = flags_2;
        switch (pathSizeFactor) {
        case 1:
            *(unsigned char *)((unsigned int)&pbuf[pathSizeFactor] & ~(pathSizeFactor - 1)) = this->Fill0;
            *(unsigned char *)((char *)((unsigned int)&pbuf[pathSizeFactor] & ~(pathSizeFactor - 1)) + 0x1) = this->Fill1;
            *(unsigned char *)((char *)((unsigned int)&pbuf[pathSizeFactor] & ~(pathSizeFactor - 1)) + 0x2) = this->Line;
            break;
        case 2:
            *(unsigned short *)((unsigned int)&pbuf[pathSizeFactor] & ~(pathSizeFactor - 1)) = this->Fill0;
            *(unsigned short *)((char *)((unsigned int)&pbuf[pathSizeFactor] & ~(pathSizeFactor - 1)) + 0x2) = this->Fill1;
            *(unsigned short *)((char *)((unsigned int)&pbuf[pathSizeFactor] & ~(pathSizeFactor - 1)) + 0x4) = this->Line;
            break;
        case 4:
            *(int *)((unsigned int)&pbuf[pathSizeFactor] & ~(pathSizeFactor - 1)) = this->Fill0;
            *(int *)((char *)((unsigned int)&pbuf[pathSizeFactor] & ~(pathSizeFactor - 1)) + 0x4) = this->Fill1;
            *(int *)((char *)((unsigned int)&pbuf[pathSizeFactor] & ~(pathSizeFactor - 1)) + 0x8) = this->Line;
            break;
        }
        unsigned int bufIndex = (pathSizeFactor << 2) - pathSizeFactor;
        if (edgesSizeFactor == 2) {
            int v5 = (edgesSizeFactor + (((unsigned int)&pbuf[pathSizeFactor] & ~(pathSizeFactor - 1)) + bufIndex) - 1) & ~(edgesSizeFactor - 1);
            if (this->EdgesIndex >= 16) {
                *(unsigned short *)v5 = this->EdgesIndex;
                v5 += 2;
            }
            *(unsigned short *)v5 = this->Ax;
            *(unsigned short *)((char *)v5 + 0x2) = this->Ay;
            int v6 = v5 + 4;
            short *pedgeInfo = 0;
            unsigned int i_2;
            unsigned int mask_2 = 0;
            i_2 = 0;
            bytesToAllocate = 0;
            char *v7;
            for (; i_2 < this->EdgesIndex; mask_2 <<= 1, i_2++) {
                if (!(i_2 & 15)) {
                    pedgeInfo = (short *)v6;
                    *(unsigned short *)v6 = 0;
                    v6 += 2;
                    mask_2 = 1;
                }
                if (!*(unsigned char *)((char *)this->Edges.Buffer + bytesToAllocate + 0x10)) {
                    *(unsigned short *)v6 = *(int *)((char *)this->Edges.Buffer + bytesToAllocate);
                    *(unsigned short *)((char *)v6 + 0x2) = *(int *)((char *)this->Edges.Buffer + bytesToAllocate + 0x4);
                    v6 += 4;
                    *pedgeInfo |= mask_2;
                }
                *(unsigned short *)v6 = *(int *)((char *)this->Edges.Buffer + bytesToAllocate + 0x8);
                v7 = ((char *)this->Edges.Buffer + bytesToAllocate);
                bytesToAllocate += 20;
                *(unsigned short *)((char *)v6 + 0x2) = *(int *)((char *)v7 + 0xc);
                v6 += 4;
            }
        } else {
            int v8 = (edgesSizeFactor + (((unsigned int)&pbuf[pathSizeFactor] & ~(pathSizeFactor - 1)) + bufIndex) - 1) & ~(edgesSizeFactor - 1);
            if (this->EdgesIndex >= 16) {
                *(int *)v8 = this->EdgesIndex;
                v8 += 4;
            }
            *(int *)v8 = this->Ax;
            *(int *)((char *)v8 + 0x4) = this->Ay;
            int v9 = v8 + 8;
            long *pedgeInfo_2 = 0;
            unsigned int i_3;
            unsigned int mask_3 = 0;
            i_3 = 0;
            bytesToAllocate = 0;
            char *v10;
            for (; i_3 < this->EdgesIndex; mask_3 <<= 1, i_3++) {
                if (!(i_3 & 31)) {
                    pedgeInfo_2 = (long *)v9;
                    *(int *)v9 = 0;
                    v9 += 4;
                    mask_3 = 1;
                }
                if (!*(unsigned char *)((char *)this->Edges.Buffer + bytesToAllocate + 0x10)) {
                    *(int *)v9 = *(int *)((char *)this->Edges.Buffer + bytesToAllocate);
                    *(int *)((char *)v9 + 0x4) = *(int *)((char *)this->Edges.Buffer + bytesToAllocate + 0x4);
                    v9 += 8;
                    *pedgeInfo_2 |= mask_3;
                }
                *(int *)v9 = *(int *)((char *)this->Edges.Buffer + bytesToAllocate + 0x8);
                v10 = ((char *)this->Edges.Buffer + bytesToAllocate);
                bytesToAllocate += 20;
                *(int *)((char *)v9 + 0x4) = *(int *)((char *)v10 + 0xc);
                v9 += 8;
            }
        }
    }
    if (pbuf && ppathsInfo) {
        if (!ppathsInfo->pPaths) {
            ppathsInfo->PathsPageOffset = (int)pbuf - (int)pallocator->pLastPage;
            ppathsInfo->pPaths = pbuf;
        }
        if (this->NewShape) {
            ppathsInfo->ShapesCount++;
        }
        ppathsInfo->PathsCount++;
    }
    this->CurvesNum = 0;
    this->LinesNum = 0;
    this->EdgesIndex = 0;
    this->NewShape = false;
}
#endif

#ifdef NON_MATCHING
// 0x80533700, size 0x308, line 479. Compiles, but does not match the original code.
static inline void SetMoveTo_l1(GFxPathPacker *self, int a1, int a0, unsigned char v1) {
    int v2;
    if (!a1) {
        v2 = 0;
    } else {
        v2 = (((a1 >> 31) ^ a1) - (a1 >> 31)) << 1;
    }
    int v3;
    if (!a0) {
        v3 = 0;
    } else {
        v3 = (((a0 >> 31) ^ a0) - (a0 >> 31)) << 1;
    }
    unsigned char v4;
    if ((v3 | v2) < 32768) {
        if ((v3 | v2) < 128) {
            if ((v3 | v2) < 8) {
                if ((v3 | v2) != 1) {
                    if ((v3 | v2) < 1) {
                        if ((v3 | v2) < 0) {
                            v4 = 32;
                        } else {
                            v4 = 0;
                        }
                    } else if ((v3 | v2) < 4) {
                        v4 = 2;
                    } else {
                        v4 = 3;
                    }
                } else {
                    v4 = 1;
                }
            } else if ((v3 | v2) < 32) {
                if ((v3 | v2) < 16) {
                    v4 = 4;
                } else {
                    v4 = 5;
                }
            } else if ((v3 | v2) < 64) {
                v4 = 6;
            } else {
                v4 = 7;
            }
        } else if ((v3 | v2) < 2048) {
            if ((v3 | v2) < 512) {
                if ((v3 | v2) < 256) {
                    v4 = 8;
                } else {
                    v4 = 9;
                }
            } else if ((v3 | v2) < 1024) {
                v4 = 10;
            } else {
                v4 = 11;
            }
        } else if ((v3 | v2) < 8192) {
            if ((v3 | v2) < 4096) {
                v4 = 12;
            } else {
                v4 = 13;
            }
        } else if ((v3 | v2) < 16384) {
            v4 = 14;
        } else {
            v4 = 15;
        }
    } else if ((v3 | v2) < 0x800000) {
        if ((v3 | v2) < 0x80000) {
            if ((v3 | v2) < 0x20000) {
                if ((v3 | v2) < 0x10000) {
                    v4 = 16;
                } else {
                    v4 = 17;
                }
            } else if ((v3 | v2) < 0x40000) {
                v4 = 18;
            } else {
                v4 = 19;
            }
        } else if ((v3 | v2) < 0x200000) {
            if ((v3 | v2) < 0x100000) {
                v4 = 20;
            } else {
                v4 = 21;
            }
        } else if ((v3 | v2) < 0x400000) {
            v4 = 22;
        } else {
            v4 = 23;
        }
    } else if ((v3 | v2) < 0x8000000) {
        if ((v3 | v2) < 0x2000000) {
            if ((v3 | v2) < 0x1000000) {
                v4 = 24;
            } else {
                v4 = 25;
            }
        } else if ((v3 | v2) < 0x4000000) {
            v4 = 26;
        } else {
            v4 = 27;
        }
    } else if ((v3 | v2) < 0x20000000) {
        if ((v3 | v2) < 0x10000000) {
            v4 = 28;
        } else {
            v4 = 29;
        }
    } else if ((v3 | v2) < 0x40000000) {
        v4 = 30;
    } else {
        v4 = 31;
    }
    if (v1 < v4) {
        v1 = v4;
    }
    self->EdgesNumBits = v1;
}
void GFxPathPacker::SetMoveTo(int a0, int a1, unsigned int a2) {
    unsigned char v1 = this->EdgesNumBits;
    this->Ex = a0;
    this->Ax = a0;
    this->Ey = a1;
    this->Ay = a1;
    if (a2 > v1) {
        this->EdgesNumBits = a2;
        return;
    }
    if ((int)a2) {
        return;
    }
    SetMoveTo_l1(this, a1, a0, v1);
}
#endif

// 0x80533A10, size 0x4F8, TODO: LineToAbs__13GFxPathPackerFii
// 0x80533F10, size 0x550, TODO: CurveToAbs__13GFxPathPackerFiiii
// 0x80534460, size 0x518, TODO: ClosePath__13GFxPathPackerFv
// 0x80534980, size 0xCC, TODO: __ct__20GFxShapeCharacterDefFUi
#ifdef NON_MATCHING
// 0x80534A50, size 0x228, line 564. Compiles, but does not match the original code.
GFxShapeCharacterDef::~GFxShapeCharacterDef() {
    this->ResetCache();
    if (&this->CachedMeshes) {
        this->CachedMeshes.Size = 0;
        if (this->CachedMeshes.BufferSize >> 30) {
            if (!((this->CachedMeshes.BufferSize >> 30) & 2) && !((this->CachedMeshes.BufferSize >> 30) & 1)) {
                this->CachedMeshes.BufferSize &= 0xc0000000;
                if (this->CachedMeshes.Buffer) {
                    GASValue::operator delete(this->CachedMeshes.Buffer);
                }
                this->CachedMeshes.Buffer = 0;
            }
        } else {
            GFxMeshSet **t1 = this->CachedMeshes.Buffer;
            unsigned long t2 = this->CachedMeshes.BufferSize;
            this->CachedMeshes.BufferSize &= 0xc0000000;
            if (t1) {
                GASValue::operator delete(t1);
            }
            this->CachedMeshes.Buffer = 0;
        }
        if (this->CachedMeshes.Buffer) {
            GASValue::operator delete(this->CachedMeshes.Buffer);
        }
    }
    if (&this->PathAllocator) {
        GFxPathAllocator::Page *v1;
        GFxPathAllocator::Page *t3;
        for (v1 = this->PathAllocator.pFirstPage; v1; v1 = t3) {
            t3 = v1->pNext;
            GASValue::operator delete(v1);
        }
    }
    if (&this->LineStyles) {
        unsigned long t4 = this->LineStyles.Size;
        this->LineStyles.Size = 0;
        unsigned int v2;
        for (v2 = 0; v2 < t4; v2++) {
            this->LineStyles.Buffer[v2].~GFxLineStyle();
        }
        if (this->LineStyles.BufferSize >> 30) {
            if (!((this->LineStyles.BufferSize >> 30) & 2) && !((this->LineStyles.BufferSize >> 30) & 1)) {
                this->LineStyles.BufferSize &= 0xc0000000;
                if (this->LineStyles.Buffer) {
                    GASValue::operator delete(this->LineStyles.Buffer);
                }
                this->LineStyles.Buffer = 0;
            }
        } else {
            GFxLineStyle *t5 = this->LineStyles.Buffer;
            unsigned long t6 = this->LineStyles.BufferSize;
            this->LineStyles.BufferSize &= 0xc0000000;
            if (t5) {
                GASValue::operator delete(t5);
            }
            this->LineStyles.Buffer = 0;
        }
        if (this->LineStyles.Buffer) {
            GASValue::operator delete(this->LineStyles.Buffer);
        }
    }
    if (&this->FillStyles) {
        unsigned long t7 = this->FillStyles.Size;
        this->FillStyles.Size = 0;
        unsigned int v3;
        for (v3 = 0; v3 < t7; v3++) {
            this->FillStyles.Buffer[v3].~GFxFillStyle();
        }
        if (this->FillStyles.BufferSize >> 30) {
            if (!((this->FillStyles.BufferSize >> 30) & 2) && !((this->FillStyles.BufferSize >> 30) & 1)) {
                this->FillStyles.BufferSize &= 0xc0000000;
                if (this->FillStyles.Buffer) {
                    GASValue::operator delete(this->FillStyles.Buffer);
                }
                this->FillStyles.Buffer = 0;
            }
        } else {
            GFxFillStyle *t8 = this->FillStyles.Buffer;
            unsigned long t9 = this->FillStyles.BufferSize;
            this->FillStyles.BufferSize &= 0xc0000000;
            if (t8) {
                GASValue::operator delete(t8);
            }
            this->FillStyles.Buffer = 0;
        }
        if (this->FillStyles.Buffer) {
            GASValue::operator delete(this->FillStyles.Buffer);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80534C80, size 0xC4, line 569. Compiles, but does not match the original code.
void GFxShapeCharacterDef::ResetCache() {
    unsigned int i = 0;
    for (; i < this->CachedMeshes.size(); i++) {
        delete this->CachedMeshes[i];
    }
    this->CachedMeshes.Size = 0;
    unsigned int t1 = ((const GFxShapeCharacterDef *)this)->CachedMeshes.BufferSize >> 30;
    if (t1) {
        if (!(t1 & 2) && !(t1 & 1)) {
            this->CachedMeshes.BufferSize &= 0xc0000000;
            if (this->CachedMeshes.Buffer) {
                GMemory::Free(this->CachedMeshes.Buffer);
            }
            this->CachedMeshes.Buffer = 0;
        }
    } else {
        GFxMeshSet **t2 = this->CachedMeshes.Buffer;
        unsigned long t3 = this->CachedMeshes.BufferSize;
        this->CachedMeshes.BufferSize &= 0xc0000000;
        if (t2) {
            GMemory::Free(t2);
        }
        this->CachedMeshes.Buffer = 0;
    }
}
#endif

// 0x80534D50, size 0x130C, TODO: SetToImage__20GFxShapeCharacterDefFP16GFxImageResourceb
// 0x80536060, size 0x2A0, TODO: GFx_ReadFillStyles__FPQ23std22garray<12GFxFillStyle>P14GFxLoadProcess10GFxTagType
// 0x80536300, size 0x1E40, TODO: Read__20GFxShapeCharacterDefFP14GFxLoadProcess10GFxTagTypeb
#ifdef NON_MATCHING
// 0x80538220, size 0x144, line 954. Compiles, but does not match the original code.
void GFxShapeCharacterDef::Display(GFxDisplayContext &context, GFxCharacter *inst) {
    GMatrix2D mat;
    inst->GetWorldMatrix(&mat);
    GRenderer::Cxform cx;
    if (this->ValidBounds) {
        GRect<float> tbounds;
        mat.EncloseTransform(&tbounds, this->Bound);
        GFxMovieRoot *t1 = inst->GetMovieRoot();
        int v1;
        if (t1->VisibleFrameRect.Bottom >= tbounds.Top && tbounds.Bottom >= t1->VisibleFrameRect.Top && tbounds.Right >= t1->VisibleFrameRect.Left && t1->VisibleFrameRect.Right >= tbounds.Left) {
            v1 = 1;
        } else {
            v1 = 0;
        }
        if (v1 || context.pRenderConfig.pObject->RenderFlags & 256) {
            inst->GetWorldCxform(&cx);
            this->Display(context, mat, cx, inst->GetActiveBlendMode(), inst->ClipDepth != 0, this->FillStyles, this->LineStyles);
        }
    } else {
        inst->GetWorldCxform(&cx);
        this->Display(context, mat, cx, inst->GetActiveBlendMode(), inst->ClipDepth != 0, this->FillStyles, this->LineStyles);
    }
}
#endif

// 0x80538370, size 0x4B0, TODO: Display__20GFxShapeCharacterDefCFR17GFxDisplayContextRC9GMatrix2DRCQ29GRenderer6CxformQ29GRenderer9BlendTypebRCQ23std22garray<12GFxFillStyle>RCQ23s...
#ifdef NON_MATCHING
// 0x80538820, size 0x1B0, line 1093. Compiles, but does not match the original code.
GFxShapeCharacterDef::EdgesIterator::EdgesIterator(const GFxShapeCharacterDef::PathsIterator &a0) {
    static const unsigned int pathSFactorTable[4] = { 0, 1, 2, 4 };
    this->pPath = a0.CurPathsPtr;
    this->EdgeIndex = 0;
    this->Sfactor = a0.Sfactor;
    this->CurEdgesInfoMask = 1;
    if (!a0.CurPathsPtr) {
        this->EdgesCount = 0;
        this->CurEdgesInfo = 0;
        this->pVertices16 = 0;
        this->pVertices32 = 0;
        return;
    }
    unsigned char t1 = *a0.CurPathsPtr;
    if (t1 & 1) {
        this->EdgesCount = ((t1 >> 1) & 3) + 1;
        this->CurEdgesInfo = (t1 >> 3) & 15;
        this->pVertices16 = (short *)((unsigned int)(a0.CurPathsPtr + 5) & 0xfffffffe);
        this->MoveX = *(short *)((unsigned int)(a0.CurPathsPtr + 5) & 0xfffffffe);
        this->pVertices16 = (short *)(((unsigned int)(a0.CurPathsPtr + 5) & 0xfffffffe) + 2);
        this->MoveY = *(short *)((char *)((unsigned int)(a0.CurPathsPtr + 5) & 0xfffffffe) + 0x2);
        this->pVertices16 = (short *)(((unsigned int)(a0.CurPathsPtr + 5) & 0xfffffffe) + 2 + 2);
        return;
    }
    unsigned int vertexSFactor;
    int v1 = 2;
    if (t1 & 8) {
        v1 = 4;
    }
    unsigned char pathSizeType = (t1 >> 1) & 3;
    if (!pathSizeType) {
        this->EdgesCount = 0;
        return;
    }
    unsigned int t2 = pathSFactorTable[pathSizeType & 255];
    int t3 = ((t2 << 2) - t2 + (v1 + ((unsigned int)&a0.CurPathsPtr[pathSizeType] & ~(pathSizeType - 1))) - 1) & ~(v1 - 1);
    vertexSFactor = (t1 >> 4) & 15;
    this->EdgesCount = vertexSFactor;
    if ((unsigned int)v1 == 2) {
        this->pVertices16 = (short *)t3;
        if (!vertexSFactor) {
            this->EdgesCount = *(unsigned short *)t3;
            this->pVertices16 = (short *)(t3 + 2);
        }
        pathSizeType = (unsigned char)(this->pVertices16 + 1);
        this->MoveX = *this->pVertices16;
        this->pVertices16 = (short *)pathSizeType;
        this->MoveY = *(short *)pathSizeType;
        this->pVertices16 = (short *)(pathSizeType + 2);
        this->CurEdgesInfo = *(unsigned short *)((char *)pathSizeType + 0x2);
        this->pVertices16 = (short *)(pathSizeType + 2 + 2);
        this->pVertices32 = 0;
        return;
    }
    this->pVertices32 = (long *)t3;
    if (!vertexSFactor) {
        this->EdgesCount = *(int *)t3;
        this->pVertices32 = (long *)(t3 + 4);
    }
    pathSizeType = (unsigned char)(this->pVertices32 + 1);
    this->MoveX = *this->pVertices32;
    this->pVertices32 = (long *)pathSizeType;
    this->MoveY = *(int *)pathSizeType;
    this->pVertices32 = (long *)(pathSizeType + 4);
    this->CurEdgesInfo = *(int *)((char *)pathSizeType + 0x4);
    this->pVertices32 = (long *)(pathSizeType + 4 + 4);
    this->pVertices16 = 0;
}
#endif

// 0x805389D0, size 0x33C, TODO: GetEdge__Q220GFxShapeCharacterDef13EdgesIteratorFPQ320GFxShapeCharacterDef13EdgesIterator4Edgeb
#ifdef NON_MATCHING
// 0x80538D10, size 0x1A0, line 1242. Compiles, but does not match the original code.
void GFxShapeCharacterDef::EdgesIterator::GetPlainEdge(GFxShapeCharacterDef::EdgesIterator::PlainEdge *a0) {
    if (this->EdgeIndex >= this->EdgesCount) {
        return;
    }
    long *p;
    if (this->pVertices16) {
        if (this->CurEdgesInfoMask > 32768) {
            this->CurEdgesInfo = *this->pVertices16;
            this->pVertices16++;
            this->CurEdgesInfoMask = 1;
        }
        if (this->CurEdgesInfo & this->CurEdgesInfoMask) {
            short *t1 = this->pVertices16;
            a0->Data[0] = *t1;
            this->pVertices16++;
            a0->Data[1] = *(short *)((char *)t1 + 0x1);
            this->pVertices16 = this->pVertices16 + 1;
            a0->Data[2] = *(short *)((char *)t1 + 0x3);
            this->pVertices16 = this->pVertices16 + 1 + 1;
            p = (long *)&a0->Size;
            a0->Data[3] = *(short *)((char *)t1 + 0x5);
            this->pVertices16 = this->pVertices16 + 1 + 1 + 1;
        } else {
            short *t2 = this->pVertices16;
            a0->Data[0] = *t2;
            this->pVertices16++;
            p = &a0->Data[2];
            a0->Data[1] = *(short *)((char *)t2 + 0x1);
            this->pVertices16 = this->pVertices16 + 1;
        }
    } else {
        if (!(int)this->CurEdgesInfoMask) {
            this->CurEdgesInfo = *this->pVertices32;
            this->pVertices32++;
            this->CurEdgesInfoMask = 1;
        }
        if (this->CurEdgesInfo & this->CurEdgesInfoMask) {
            long *t3 = this->pVertices32;
            a0->Data[0] = *t3;
            this->pVertices32++;
            a0->Data[1] = *(int *)((char *)t3 + 0x1);
            this->pVertices32 = this->pVertices32 + 1;
            a0->Data[2] = *(int *)((char *)t3 + 0x5);
            this->pVertices32 = this->pVertices32 + 1 + 1;
            p = (long *)&a0->Size;
            a0->Data[3] = *(int *)((char *)t3 + 0x9);
            this->pVertices32 = this->pVertices32 + 1 + 1 + 1;
        } else {
            long *t4 = this->pVertices32;
            a0->Data[0] = *t4;
            this->pVertices32++;
            p = &a0->Data[2];
            a0->Data[1] = *(int *)((char *)t4 + 0x1);
            this->pVertices32 = this->pVertices32 + 1;
        }
    }
    this->EdgeIndex++;
    this->CurEdgesInfoMask = this->CurEdgesInfoMask << 1;
    a0->Size = ((int)p - (int)a0) / 4;
}
#endif

#ifdef NON_MATCHING
// 0x80538EB0, size 0x58, line 1296. Compiles, but does not match the original code.
GFxShapeCharacterDef::PathsIterator::PathsIterator(const GFxShapeCharacterDef *a0) {
    this->CurPathsPtr = a0->Paths.pPaths;
    this->Paths.pPaths = a0->Paths.pPaths;
    this->Paths.PathsCount = a0->Paths.PathsCount;
    this->Paths.ShapesCount = a0->Paths.ShapesCount;
    this->Paths.PathsPageOffset = a0->Paths.PathsPageOffset;
    this->CurIndex = 0;
    this->Count = a0->Paths.PathsCount;
    float v1;
    if (a0->Flags & 2) {
        v1 = 0.05f;
    } else {
        v1 = 1.0f;
    }
    this->Sfactor = v1;
}
#endif

// 0x80538F10, size 0x90, line 1324
void GFxShapeCharacterDef::PathsIterator::GetStyles(unsigned int *a0, unsigned int *a1, unsigned int *a2) const {
    if (*this->CurPathsPtr & 1 || (*this->CurPathsPtr & 6) == 2) {
        unsigned char *t1 = this->CurPathsPtr;
        *a0 = t1[1];
        *a1 = t1[2];
        *a2 = t1[3];
        return;
    }
    if (*this->CurPathsPtr & 7) {
        if ((*this->CurPathsPtr & 6) == 4) {
            *a0 = *(unsigned short *)((unsigned int)(this->CurPathsPtr + 2) & 0xfffffffe);
            *a1 = *(unsigned short *)((char *)((unsigned int)(this->CurPathsPtr + 2) & 0xfffffffe) + 0x2);
            *a2 = *(unsigned short *)((char *)((unsigned int)(this->CurPathsPtr + 2) & 0xfffffffe) + 0x4);
            return;
        }
        int t3 = (unsigned int)(this->CurPathsPtr + 4) & 0xfffffffc;
        *a0 = *(int *)t3;
        *a1 = *(int *)((char *)t3 + 0x4);
        *a2 = *(int *)((char *)t3 + 0x8);
    }
}

// 0x80538FA0, size 0x3C, line 1356
void GFxShapeCharacterDef::PathsIterator::AdvanceBy(const GFxShapeCharacterDef::EdgesIterator &a0) {
    if (a0.EdgeIndex < a0.EdgesCount) {
        return;
    }
    short *v1;
    if (a0.pVertices16) {
        v1 = a0.pVertices16;
    } else {
        v1 = (short *)a0.pVertices32;
    }
    unsigned int t1 = this->CurIndex;
    this->CurPathsPtr = (unsigned char *)v1;
    this->CurIndex = t1 + 1;
    this->CheckPage();
}

// 0x80538FE0, size 0x60, line 1366
void GFxShapeCharacterDef::PathsIterator::CheckPage() {
    int t1 = (int)this->Paths.pPaths - this->Paths.PathsPageOffset;
    if ((int)this->CurPathsPtr - (t1 + 8) < *(int *)((char *)t1 + 0x4)) {
        return;
    }
    int t2 = *(int *)t1;
    if (t2) {
        this->CurPathsPtr = (unsigned char *)(t2 + 8);
    } else {
        this->CurPathsPtr = 0;
    }
    if (!t2) {
        return;
    }
    this->Paths.pPaths = this->CurPathsPtr;
    this->Paths.PathsPageOffset = (int)this->CurPathsPtr - t2;
}

#ifdef NON_MATCHING
// 0x80539040, size 0x180, line 1380. Compiles, but does not match the original code.
void GFxShapeCharacterDef::PathsIterator::SkipComplex() {
    static const unsigned int pathSFactorTable[4] = { 0, 1, 2, 4 };
    unsigned char *t1 = this->CurPathsPtr;
    unsigned long curEdgesInfo;
    unsigned long edgesCount;
    unsigned long curEdgesInfoMask = 1;
    int v1 = 0;
    int v2 = 0;
    if (*t1 & 1) {
        edgesCount = ((*t1 >> 1) & 3) + 1;
        curEdgesInfo = (*t1 >> 3) & 15;
        v1 = ((unsigned int)(t1 + 5) & 0xfffffffe) + 4;
    } else {
        int v3 = 2;
        if (*t1 & 8) {
            v3 = 4;
        }
        unsigned char pathSizeType = (*t1 >> 1) & 3;
        if (!pathSizeType) {
            this->CurPathsPtr++;
            return;
        }
        curEdgesInfo = ((pathSFactorTable[pathSizeType & 255] << 2) - pathSFactorTable[pathSizeType & 255] + (v3 + ((unsigned int)&t1[pathSizeType] & ~(pathSizeType - 1))) - 1) & ~(v3 - 1);
        edgesCount = (*t1 >> 4) & 15;
        if ((unsigned int)v3 == 2) {
            unsigned long v4 = curEdgesInfo;
            if (!edgesCount) {
                v4 = curEdgesInfo + 2;
                edgesCount = *(short *)curEdgesInfo;
            }
            v1 = v4 + 6;
            curEdgesInfo = *(short *)((char *)v4 + 0x4);
        } else {
            unsigned long v5 = curEdgesInfo;
            if (!edgesCount) {
                edgesCount = *(int *)curEdgesInfo;
                v5 = curEdgesInfo + 4;
            }
            curEdgesInfo = *(int *)((char *)v5 + 0x8);
            v2 = v5 + 12;
        }
    }
    if (v1) {
        unsigned int i;
        for (i = 0; i < edgesCount; i++) {
            if (curEdgesInfoMask > 32768) {
                curEdgesInfo = *(short *)v1;
                v1 += 2;
                curEdgesInfoMask = 1;
            }
            if (curEdgesInfo & curEdgesInfoMask) {
                v1 += 8;
            } else {
                v1 += 4;
            }
            curEdgesInfoMask <<= 1;
        }
        this->CurPathsPtr = (unsigned char *)v1;
        return;
    }
    unsigned int i_2;
    for (i_2 = 0; i_2 < edgesCount; i_2++) {
        if (!curEdgesInfoMask) {
            curEdgesInfo = *(short *)v1;
            v1 += 2;
            curEdgesInfoMask = 1;
        }
        if (curEdgesInfo & curEdgesInfoMask) {
            v2 += 16;
        } else {
            v2 += 8;
        }
        curEdgesInfoMask <<= 1;
    }
    this->CurPathsPtr = (unsigned char *)v2;
}
#endif

// 0x805391C0, size 0x32C, TODO: MakeCompoundShape__20GFxShapeCharacterDefCFP14GCompoundShapef
// 0x805394F0, size 0x384, TODO: ComputeGeometryHash__20GFxShapeCharacterDefCFv
// 0x80539880, size 0x2AC, TODO: IsEqualGeometry__20GFxShapeCharacterDefCFRC20GFxShapeCharacterDef
// 0x80539B30, size 0x560, TODO: Tesselate__20GFxShapeCharacterDefCFP24GFxCompoundShapeAcceptorfR17GFxDisplayContext
// 0x8053A090, size 0x508, TODO: PointInShape__20GFxShapeCharacterDefCFRC14GCompoundShapeff
// 0x8053A5A0, size 0xDF4, TODO: PointTestLocal__20GFxShapeCharacterDefCFRC9GPoint<f>bPC25GFxPointTestCacheProvider
// 0x8053B3A0, size 0x24, line 1961
GRect<float> GFxShapeCharacterDef::GetBoundsLocal() const {
    GRect<float> ret_;
    ((GFxShapeCharacterDef *)((char *)&ret_ + -0x58))->SetRectBound(this->Bound);
    return ret_;
}

// 0x8053B3D0, size 0x564, TODO: ComputeBound__20GFxShapeCharacterDefCFP8GRect<f>
// Inline functions that only functions without matching source use so far; these calls make the compiler generate them.

// 0x80538140, size 0xD8
#pragma dont_inline on
void emit_1(const GFxLogBase<GFxStream> *p, const char *a0) { p->GFxLogBase<GFxStream>::LogParseShape(a0); }
#pragma dont_inline reset
void flush_1() {}
