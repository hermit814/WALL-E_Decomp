// 0x802C39C8, size 0x238, line 215
// TODO: GRendererWiiImpl::~GRendererWiiImpl()

// 0x802BEFB0, size 0x16E8, line 571
// TODO: void GRendererWiiImpl::GFxFillStyle::Apply(GRendererWiiImpl *, const GMatrix2D &) const
//   locals: unsigned long nTexMap; unsigned long nTexGen; unsigned long nTevStage; _GXColor constAlphaColor; GMatrix2D mat
//           ; float TexMatrix[2][4]

// 0x802BEEC0, size 0xE8, line 857
// GRendererWiiImpl::GFxFillStyle::SetBitmapText(GTexture *, const GRenderer::Cxform &): defined inline in a header, emitted at the end of WAD02.cpp

// 0x802C38FC, size 0xCC, line 915
GTextureWii *GRendererWiiImpl::CreateTexture() {
    void *t1 = GMemory::Alloc(136);
    if (t1) {
        *(int *)t1 = 0x56471e89;
        *(int *)((char *)t1 + 0x4) = 0x9fe1234a;
    }
    if (t1) {
        __ct__17GRefCountBaseImplFv(t1);
        *(int *)((char *)t1 + 0xc) = (int)__vt__8GTexture;
        char *t2 = (char *)t1;
        *(GRendererNode **)(t2 + 0x14) = this->Textures.pNext;
        *(GRendererNode **)(t2 + 0x10) = &this->Textures;
        this->Textures.pNext->pPrev = (GRendererNode *)(t2 + 0x10);
        this->Textures.pNext = (GRendererNode *)(t2 + 0x10);
        *(int *)(t2 + 0x18) = 0;
        *(unsigned char *)(t2 + 0x1c) = 0;
        *(int *)(t2 + 0x20) = 0;
        *(int *)(t2 + 0xc) = (int)__vt__15GTextureWiiImpl;
        *(GRendererWiiImpl **)(t2 + 0x24) = this;
        *(int *)(t2 + 0x2c) = 0;
        *(int *)(t2 + 0x28) = 0;
        *(int *)(t2 + 0x30) = 0;
        *(int *)(t2 + 0x34) = 0;
    }
    return (GTextureWii *)t1;
}

// 0x802C38BC, size 0x40, line 922
// TODO: bool GRendererWiiImpl::GetRenderCaps(GRenderer::RenderCaps *)

// 0x802C2F24, size 0x998, line 956
// TODO: void GRendererWiiImpl::BeginDisplay(GColor, const GViewport &, float, float, float, float)
//   locals: float dx; float dy; float clipX0; float clipX1; float clipY0; float clipY1; float idm[3][4]; _GXColor WHITE; f
//           loat nFar; float nNear; float oProjection[4][4]; int i

// 0x802C2EB4, size 0x70, line 1120
void GRendererWiiImpl::EndDisplay() {
    GXSetCurrentMtx(0);
    GXSetNumTevStages(1);
    GXSetTevOrder(0, 0, 0, 4);
    GXSetTevOp(0, 0);
    GXSetClipMode(0);
    GXSetTexCoordGen2(0, 1, 4, 60, 0, 125);
}

// 0x802C2E80, size 0x34, line 1131
void GRendererWiiImpl::SetMatrix(const GMatrix2D &a0) {
    this->CurrentMatrix.M_[0][0] = a0.M_[0][0];
    this->CurrentMatrix.M_[0][1] = a0.M_[0][1];
    this->CurrentMatrix.M_[0][2] = a0.M_[0][2];
    this->CurrentMatrix.M_[1][0] = a0.M_[1][0];
    this->CurrentMatrix.M_[1][1] = a0.M_[1][1];
    this->CurrentMatrix.M_[1][2] = a0.M_[1][2];
}

// 0x802C2E4C, size 0x34, line 1136
void GRendererWiiImpl::SetUserMatrix(const GMatrix2D &a0) {
    this->UserMatrix.M_[0][0] = a0.M_[0][0];
    this->UserMatrix.M_[0][1] = a0.M_[0][1];
    this->UserMatrix.M_[0][2] = a0.M_[0][2];
    this->UserMatrix.M_[1][0] = a0.M_[1][0];
    this->UserMatrix.M_[1][1] = a0.M_[1][1];
    this->UserMatrix.M_[1][2] = a0.M_[1][2];
}

// 0x802C2E08, size 0x44, line 1142
void GRendererWiiImpl::SetCxform(const GRenderer::Cxform &a0) {
    this->CurrentCxform = a0;
}

#ifdef NON_MATCHING
// 0x802C2BE8, size 0x220, line 1212. Compiles, but does not match the original code.
void GRendererWiiImpl::PushBlendMode(GRenderer::BlendType mode) {
    unsigned long t1 = this->BlendModeStack.BufferSize;
    int t2 = this->BlendModeStack.Size + 1;
    unsigned long t3 = t1 & 0x3fffffff;
    this->BlendModeStack.Size = t2;
    if (!t2) {
        if (t1 >> 30) {
            if (!((t1 >> 30) & 2) || !t3) {
                if (!((t1 >> 30) & 1)) {
                    this->BlendModeStack.BufferSize &= 0xc0000000;
                    if (this->BlendModeStack.Buffer) {
                        GMemory::Free(this->BlendModeStack.Buffer);
                    }
                    this->BlendModeStack.Buffer = 0;
                }
            }
        } else {
            this->BlendModeStack.BufferSize &= 0xc0000000;
            if (this->BlendModeStack.Buffer) {
                GMemory::Free(this->BlendModeStack.Buffer);
            }
            this->BlendModeStack.Buffer = 0;
        }
    } else if ((unsigned int)t2 > t3 || (unsigned int)t2 <= t3 >> 1) {
        unsigned int t4 = this->BlendModeStack.Size + (this->BlendModeStack.Size >> 2);
        if (t1 >> 30) {
            if (!((t1 >> 30) & 2) || t4 >= t3) {
                if (!((t1 >> 30) & 1) || t4) {
                    this->BlendModeStack.BufferSize = (this->BlendModeStack.BufferSize & 0xc0000000) | t4;
                    if (!t4) {
                        if (this->BlendModeStack.Buffer) {
                            GMemory::Free(this->BlendModeStack.Buffer);
                        }
                        this->BlendModeStack.Buffer = 0;
                    } else {
                        GColor *t5 = this->BlendModeStack.Buffer;
                        if (t5) {
                            unsigned int t6 = t4 << 2;
                            this->BlendModeStack.Buffer = (GColor *)GMemory::Realloc(t5, t6);
                        } else {
                            unsigned int t7 = t4 << 2;
                            void *t8 = GMemory::Alloc(t7);
                            this->BlendModeStack.Buffer = (GColor *)t8;
                            memset(t8, 0, t7);
                        }
                    }
                }
            }
        } else {
            this->BlendModeStack.BufferSize = (this->BlendModeStack.BufferSize & 0xc0000000) | t4;
            if (!t4) {
                if (this->BlendModeStack.Buffer) {
                    GMemory::Free(this->BlendModeStack.Buffer);
                }
                this->BlendModeStack.Buffer = 0;
            } else {
                GColor *t9 = this->BlendModeStack.Buffer;
                if (t9) {
                    unsigned int t10 = t4 << 2;
                    this->BlendModeStack.Buffer = (GColor *)GMemory::Realloc(t9, t10);
                } else {
                    unsigned int t11 = t4 << 2;
                    void *t12 = GMemory::Alloc(t11);
                    this->BlendModeStack.Buffer = (GColor *)t12;
                    memset(t12, 0, t11);
                }
            }
        }
    }
    this->BlendModeStack.Buffer[t2 - 1].Raw = this->BlendMode;
    if (mode > 2 && this->BlendMode != mode) {
        this->BlendMode = mode;
        if ((unsigned int)mode >= 16) {
            mode = (GRenderer::BlendType)0;
        }
        if (this->RenderMode & 2) {
            int t13 = *(int *)((char *)"" + mode * 16 + 0x4);
            if (t13 == 4) {
                GXSetBlendMode(*(int *)((char *)"" + mode * 16), 1, *(int *)((char *)"" + mode * 16 + 0x8), *(int *)((char *)"" + mode * 16 + 0xc));
            } else {
                GXSetBlendMode(*(int *)((char *)"" + mode * 16), t13, *(int *)((char *)"" + mode * 16 + 0x8), *(int *)((char *)"" + mode * 16 + 0xc));
            }
            if (!this->DrawingMasks) {
                GXSetAlphaUpdate((unsigned int)((8 - this->BlendMode) | (this->BlendMode - 8)) >> 31);
            }
        } else {
            GXSetBlendMode(*(int *)((char *)"" + mode * 16), *(int *)((char *)"" + mode * 16 + 0x4), *(int *)((char *)"" + mode * 16 + 0x8), *(int *)((char *)"" + mode * 16 + 0xc));
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802C29AC, size 0x23C, line 1233. Compiles, but does not match the original code.
void GRendererWiiImpl::PopBlendMode() {
    if ((int)this->BlendModeStack.Size) {
        GRenderer::BlendType newBlendMode = (GRenderer::BlendType)0;
        int i = this->BlendModeStack.Size - 1;
        GRenderer::BlendType v1 = newBlendMode;
        int v2 = i << 2;
        int i1;
        for (i1 = 0; i1 < i + 1; i1++) {
            if (*(int *)((char *)this->BlendModeStack.Buffer + v2) > 2) {
                newBlendMode = (GRenderer::BlendType)*(int *)((char *)this->BlendModeStack.Buffer + v2);
                v1 = newBlendMode;
                break;
            }
            v2 -= 4;
        }
        unsigned long t1 = this->BlendModeStack.Size;
        unsigned long t2 = this->BlendModeStack.BufferSize;
        unsigned long t3 = t2 & 0x3fffffff;
        this->BlendModeStack.Size--;
        if (!this->BlendModeStack.Size) {
            unsigned int t4 = t2 >> 30;
            if (t4) {
                if (!(t4 & 2) || !t3) {
                    if (!(t4 & 1)) {
                        this->BlendModeStack.BufferSize &= 0xc0000000;
                        if (this->BlendModeStack.Buffer) {
                            GMemory::Free(this->BlendModeStack.Buffer);
                        }
                        this->BlendModeStack.Buffer = 0;
                    }
                }
            } else {
                GColor *t5 = this->BlendModeStack.Buffer;
                unsigned long t6 = this->BlendModeStack.BufferSize;
                this->BlendModeStack.BufferSize &= 0xc0000000;
                if (t5) {
                    GMemory::Free(t5);
                }
                this->BlendModeStack.Buffer = 0;
            }
        } else if (this->BlendModeStack.Size > t3 || this->BlendModeStack.Size <= t3 >> 1) {
            unsigned int t7 = t2 >> 30;
            unsigned int t8 = this->BlendModeStack.Size + (this->BlendModeStack.Size >> 2);
            if (t7) {
                if (!(t7 & 2) || t8 >= t3) {
                    if (!(t7 & 1) || t8) {
                        this->BlendModeStack.BufferSize = (this->BlendModeStack.BufferSize & 0xc0000000) | t8;
                        if (!t8) {
                            if (this->BlendModeStack.Buffer) {
                                GMemory::Free(this->BlendModeStack.Buffer);
                            }
                            this->BlendModeStack.Buffer = 0;
                        } else if (this->BlendModeStack.Buffer) {
                            this->BlendModeStack.Buffer = (GColor *)GMemory::Realloc(this->BlendModeStack.Buffer, t8 << 2);
                        } else {
                            unsigned int t9 = t8 << 2;
                            this->BlendModeStack.Buffer = (GColor *)GMemory::Alloc(t9);
                            memset(this->BlendModeStack.Buffer, 0, t9);
                        }
                    }
                }
            } else {
                unsigned long t10 = this->BlendModeStack.BufferSize;
                this->BlendModeStack.BufferSize = (t10 & 0xc0000000) | t8;
                if (!t8) {
                    GColor *t11 = this->BlendModeStack.Buffer;
                    if (t11) {
                        GMemory::Free(t11);
                    }
                    this->BlendModeStack.Buffer = 0;
                } else {
                    GColor *t12 = this->BlendModeStack.Buffer;
                    if (t12) {
                        this->BlendModeStack.Buffer = (GColor *)GMemory::Realloc(t12, t8 << 2);
                    } else {
                        unsigned int t13 = t8 << 2;
                        this->BlendModeStack.Buffer = (GColor *)GMemory::Alloc(t13);
                        memset(this->BlendModeStack.Buffer, 0, t13);
                    }
                }
            }
        }
        if (v1 != this->BlendMode) {
            this->BlendMode = v1;
            if ((unsigned int)v1 >= 16) {
                newBlendMode = (GRenderer::BlendType)0;
            } else {
                newBlendMode = v1;
            }
            if (this->RenderMode & 2) {
                int t14 = *(int *)((char *)"" + newBlendMode * 16 + 0x4);
                if (t14 == 4) {
                    GXSetBlendMode(*(int *)((char *)"" + newBlendMode * 16), 1, *(int *)((char *)"" + newBlendMode * 16 + 0x8), *(int *)((char *)"" + newBlendMode * 16 + 0xc));
                } else {
                    GXSetBlendMode(*(int *)((char *)"" + newBlendMode * 16), t14, *(int *)((char *)"" + newBlendMode * 16 + 0x8), *(int *)((char *)"" + newBlendMode * 16 + 0xc));
                }
                if (!this->DrawingMasks) {
                    GXSetAlphaUpdate(this->BlendMode != 8);
                }
            } else {
                GXSetBlendMode(*(int *)((char *)"" + newBlendMode * 16), *(int *)((char *)"" + newBlendMode * 16 + 0x4), *(int *)((char *)"" + newBlendMode * 16 + 0x8), *(int *)((char *)"" + newBlendMode * 16 + 0xc));
            }
        }
    }
}
#endif

// 0x802C076C, size 0xBC, line 1264
// TODO: void GRendererWiiImpl::ApplyMatrix(const GMatrix2D &)
//   locals: float modelViewMatrix[3][4]; GMatrix2D m

// 0x802C0698, size 0xD4, line 1286
// TODO: void GRendererWiiImpl::ApplyMatrix(const GMatrix2D &, float)
//   locals: float modelViewMatrix[3][4]; GMatrix2D m

// 0x802C299C, size 0x10, line 1325
void GRendererWiiImpl::FillStyleDisable() {
    this->CurrentStyles[0].Mode = (FillMode)0;
    this->CurrentStyles[0].Fill.pTexture = 0;
}

// 0x802C298C, size 0x10, line 1331
void GRendererWiiImpl::LineStyleDisable() {
    this->CurrentStyles[1].Mode = (FillMode)0;
    this->CurrentStyles[1].Fill.pTexture = 0;
}

// 0x802C293C, size 0x50, line 1339
// TODO: void GRendererWiiImpl::FillStyleColor(GColor)

// 0x802C28EC, size 0x50, line 1347
// TODO: void GRendererWiiImpl::LineStyleColor(GColor)

// 0x802C27EC, size 0x100, line 1352
void GRendererWiiImpl::FillStyleBitmap(const GRenderer::FillTexture *a0) {
    *(int *)((char *)this + 0x19c) = *(int *)((char *)this + 0x88);
    GRendererWiiImpl::GFxFillStyle *t1 = this->CurrentStyles + 0;
    t1->Mode = (FillMode)2;
    t1->Fill.pTexture = a0->pTexture;
    GMatrix2D &t2 = t1->Fill.TextureMatrix;
    t2.M_[0][0] = a0->TextureMatrix.M_[0][0];
    t2.M_[0][1] = a0->TextureMatrix.M_[0][1];
    t2.M_[0][2] = a0->TextureMatrix.M_[0][2];
    t2.M_[1][0] = a0->TextureMatrix.M_[1][0];
    t2.M_[1][1] = a0->TextureMatrix.M_[1][1];
    t2.M_[1][2] = a0->TextureMatrix.M_[1][2];
    t1->Fill.WrapMode = a0->WrapMode;
    t1->Fill.SampleMode = a0->SampleMode;
    t1->Color.Raw = -1;
    *(int *)((char *)this + 0x198) = *(int *)((char *)this + 0x84);
    *(int *)((char *)this + 0x1a0) = *(int *)((char *)this + 0x8c);
    *(int *)((char *)this + 0x1a4) = *(int *)((char *)this + 0x90);
    *(int *)((char *)this + 0x1a8) = *(int *)((char *)this + 0x94);
    *(int *)((char *)this + 0x1ac) = *(int *)((char *)this + 0x98);
    *(int *)((char *)this + 0x1b0) = *(int *)((char *)this + 0x9c);
    *(int *)((char *)this + 0x1b4) = *(int *)((char *)this + 0xa0);
    if (t1->BitmapColorTransform.M_[0][1] > 1.0f || t1->BitmapColorTransform.M_[1][1] > 1.0f || t1->BitmapColorTransform.M_[2][1] > 1.0f || t1->BitmapColorTransform.M_[3][1] > 1.0f) {
        t1->HasNonzeroAdditiveCxform = true;
    } else {
        t1->HasNonzeroAdditiveCxform = false;
    }
}

#ifdef NON_MATCHING
// 0x802C25D4, size 0x218, line 1358. Compiles, but does not match the original code.
void GRendererWiiImpl::FillStyleGouraud(GRenderer::GouraudFillType a0, const GRenderer::FillTexture *a1, const GRenderer::FillTexture *a2, const GRenderer::FillTexture *a3) {
int d__ __attribute__((aligned(16))); (void)d__;
    if ((a1 || a2) || a3) {
        const GRenderer::FillTexture *v1;
        if (!a1) {
            v1 = a2;
        } else {
            v1 = a1;
        }
        this->CurrentStyles[0].Mode = (FillMode)2;
        float t1 = *(int *)((char *)this + 0x88);
        this->CurrentStyles[0].Fill = *v1;
        *(int *)((char *)this + 0x19c) = t1;
        float t2 = this->CurrentStyles[0].BitmapColorTransform.M_[0][1];
        this->CurrentStyles[0].Color.Raw = -1;
        *(int *)((char *)this + 0x198) = *(int *)((char *)this + 0x84);
        *(int *)((char *)this + 0x1a0) = *(int *)((char *)this + 0x8c);
        *(int *)((char *)this + 0x1a4) = *(int *)((char *)this + 0x90);
        *(int *)((char *)this + 0x1a8) = *(int *)((char *)this + 0x94);
        *(int *)((char *)this + 0x1ac) = *(int *)((char *)this + 0x98);
        *(int *)((char *)this + 0x1b0) = *(int *)((char *)this + 0x9c);
        *(int *)((char *)this + 0x1b4) = *(int *)((char *)this + 0xa0);
        if (((t2 > 1.0f || this->CurrentStyles[0].BitmapColorTransform.M_[1][1] > 1.0f) || this->CurrentStyles[0].BitmapColorTransform.M_[2][1] > 1.0f) || this->CurrentStyles[0].BitmapColorTransform.M_[3][1] > 1.0f) {
            this->CurrentStyles[0].HasNonzeroAdditiveCxform = true;
        } else {
            this->CurrentStyles[0].HasNonzeroAdditiveCxform = false;
        }
        if (a2) {
            this->CurrentStyles[0].Fill2 = *a2;
        }
    } else {
        this->CurrentStyles[0].BitmapColorTransform = this->CurrentCxform;
        if (((this->CurrentStyles[0].BitmapColorTransform.M_[0][1] > 1.0f || this->CurrentStyles[0].BitmapColorTransform.M_[1][1] > 1.0f) || this->CurrentStyles[0].BitmapColorTransform.M_[2][1] > 1.0f) || this->CurrentStyles[0].BitmapColorTransform.M_[3][1] > 1.0f) {
            this->CurrentStyles[0].HasNonzeroAdditiveCxform = true;
        } else {
            this->CurrentStyles[0].HasNonzeroAdditiveCxform = false;
        }
        this->CurrentStyles[0].Fill.pTexture = 0;
    }
    this->CurrentStyles[0].Mode = (FillMode)3;
    this->CurrentStyles[0].GouraudType = a0;
}
#endif

// 0x802C25C8, size 0xC, line 1366
void GRendererWiiImpl::SetVertexData(const void *a0, int a1, GRenderer::VertexFormat a2, GRenderer::CacheProvider *a3) {
    this->pVertexData = (void *)a0;
    this->VertexFmt = a2;
}

// 0x802C25BC, size 0xC, line 1377
void GRendererWiiImpl::SetIndexData(const void *a0, int a1, GRenderer::IndexFormat a2, GRenderer::CacheProvider *a3) {
    this->pIndexData = (void *)a0;
    this->IndexFmt = a2;
}

// 0x802C25B8, size 0x4, line 1388
void GRendererWiiImpl::ReleaseCachedData(GRenderer::CachedData *a0, GRenderer::CachedDataType a1) {
}

#ifdef NON_MATCHING
// 0x802C21CC, size 0x3DC, line 1397. Compiles, but does not match the original code.
void GRendererWiiImpl::DrawIndexedTriList(int a0, int a1, int a2, int a3, int a4) {
int d__ __attribute__((aligned(16))); (void)d__;
    GColor c1;
    GColor tmp1;
    GColor c;
    unsigned char t5;
    unsigned char t8;
    unsigned char t13;
    unsigned char t22;
    unsigned char t25;
    unsigned char t30;
    unsigned char t39;
    unsigned char t42;
    unsigned char t47;
    unsigned char t6;
    unsigned char t9;
    unsigned char t14;
    unsigned char t23;
    unsigned char t26;
    unsigned char t31;
    unsigned char t40;
    unsigned char t43;
    unsigned char t48;
    int t2;
    int t19;
    int t36;
    int t1;
    int t18;
    int t35;
    int t4;
    unsigned char t7;
    unsigned char t10;
    int t12;
    unsigned char t15;
    int t16;
    int t21;
    unsigned char t24;
    unsigned char t27;
    int t29;
    unsigned char t32;
    int t33;
    int t38;
    unsigned char t41;
    unsigned char t44;
    int t46;
    unsigned char t49;
    int t50;
    int t3;
    int t11;
    int v3;
    int t20;
    int t28;
    int v6;
    int t37;
    int t45;
    int v9;
    unsigned short i;
    int v2;
    int v4;
    int v5;
    int v7;
    int v8;
    int t17;
    int t34;
    int t51;
    if (!*(int *)((char *)this + 0xfc) && *(int *)((char *)this + 0xf8) > 0) {
        GXInvalidateTexAll();
    }
    if (*(unsigned char *)((char *)this + 0x11) && *(int *)((char *)this + 0xe4) && *(int *)((char *)this + 0xe0) && *(int *)((char *)this + 0xf4)) {
        if (*(int *)((char *)this + 0xf4) != 2) {
            if (*(int *)((char *)this + 0xf0) != 1) {
                if (*(int *)((char *)this + 0xf0) != 3) {
                    if (*(int *)((char *)this + 0xf0) == 4) {
                        t1 = *(int *)((char *)this + 0xe0) + (a3 << 1);
                        t2 = *(int *)((char *)this + 0xe4) + a0 * 12;
                        ((GRendererWiiImpl::GFxFillStyle *)this->CurrentStyles)->Apply(this, this->CurrentMatrix);
                        if (*(int *)((char *)this + 0xfc) > 0) {
                            this->ApplyMatrix(this->CurrentMatrix, (float)(-(*(int *)((char *)this + 0xf8)) * 10));
                        } else {
                            this->ApplyMatrix(this->CurrentMatrix);
                        }
                        GXClearVtxDesc();
                        DCFlushRange((void *)t2, a2 * 12);
                        GXInvalidateVtxCache();
                        if (*(int *)((char *)this + 0xf0) != 1) {
                            if (*(int *)((char *)this + 0xf0) != 3) {
                                if (*(int *)((char *)this + 0xf0) == 4) {
                                    GXSetVtxDesc(9, 1);
                                    GXSetVtxDesc(11, 1);
                                    GXSetVtxDesc(12, 1);
                                    t3 = (a4 << 2) - a4;
                                    GXBegin(144, 3, (unsigned short)t3);
                                    i = 0;
                                    while (i < t3) {
                                        t4 = t2 + *(unsigned short *)((char *)t1 + (i & 65535) * 2) * 12;
                                        GXPosition2s16(*(short *)((char *)t2 + *(unsigned short *)((char *)t1 + (i & 65535) * 2) * 12), *(short *)((char *)t4 + 0x2));
                                        __ct__6GColorFUl(&tmp1, *(int *)((char *)t4 + 0x4));
                                        __ct__6GColorFUl(&c1, *(int *)((char *)t4 + 0x8));
                                        t5 = tmp1.GetAlpha();
                                        t6 = tmp1.GetRed();
                                        t7 = tmp1.GetGreen();
                                        GXColor4u8(tmp1.GetBlue(), t7, t6, t5);
                                        t8 = c1.GetAlpha();
                                        t9 = c1.GetRed();
                                        t10 = c1.GetGreen();
                                        GXColor4u8(c1.GetBlue(), t10, t9, t8);
                                        i++;
                                    }
                                    GXEnd();
                                }
                            } else {
                                GXSetVtxDesc(9, 1);
                                GXSetVtxDesc(11, 1);
                                t11 = (a4 << 2) - a4;
                                GXBegin(144, 3, (unsigned short)t11);
                                v2 = 0;
                                while ((unsigned short)v2 < t11) {
                                    t12 = t2 + (*(unsigned short *)((char *)t1 + (v2 & 65535) * 2) << 3);
                                    GXPosition2s16(*(short *)((char *)t2 + *(unsigned short *)((char *)t1 + (v2 & 65535) * 2) * 8), *(short *)((char *)t12 + 0x2));
                                    __ct__6GColorFUl(&c, *(int *)((char *)t12 + 0x4));
                                    t13 = c.GetAlpha();
                                    t14 = c.GetRed();
                                    t15 = c.GetGreen();
                                    GXColor4u8(c.GetBlue(), t15, t14, t13);
                                    v2++;
                                }
                                GXEnd();
                            }
                        } else {
                            GXSetVtxDesc(9, 1);
                            t16 = (a4 << 2) - a4;
                            GXBegin(144, 3, (unsigned short)t16);
                            v3 = 0;
                            while ((unsigned short)v3 < t16) {
                                GXPosition2s16(*(short *)((char *)t2 + *(unsigned short *)((char *)t1 + (v3 & 65535) * 2) * 4), *(short *)((char *)(t2 + (*(unsigned short *)((char *)t1 + (v3 & 65535) * 2) << 2)) + 0x2));
                                v3++;
                            }
                            GXEnd();
                        }
                        t17 = *(int *)((char *)this + 0xdc);
                        *(int *)((char *)this + 0xd4) = *(int *)((char *)this + 0xd4) + a4;
                        *(int *)((char *)this + 0xdc) = t17 + 1;
                        GXSetAlphaCompare(7, 0, 0, 7, 0);
                    }
                } else {
                    t18 = *(int *)((char *)this + 0xe0) + (a3 << 1);
                    t19 = *(int *)((char *)this + 0xe4) + a0 * 8;
                    ((GRendererWiiImpl::GFxFillStyle *)this->CurrentStyles)->Apply(this, this->CurrentMatrix);
                    if (*(int *)((char *)this + 0xfc) > 0) {
                        this->ApplyMatrix(this->CurrentMatrix, (float)(-(*(int *)((char *)this + 0xf8)) * 10));
                    } else {
                        this->ApplyMatrix(this->CurrentMatrix);
                    }
                    GXClearVtxDesc();
                    DCFlushRange((void *)t19, a2 * 8);
                    GXInvalidateVtxCache();
                    if (*(int *)((char *)this + 0xf0) != 1) {
                        if (*(int *)((char *)this + 0xf0) != 3) {
                            if (*(int *)((char *)this + 0xf0) == 4) {
                                GXSetVtxDesc(9, 1);
                                GXSetVtxDesc(11, 1);
                                GXSetVtxDesc(12, 1);
                                t20 = (a4 << 2) - a4;
                                GXBegin(144, 2, (unsigned short)t20);
                                v4 = 0;
                                while ((unsigned short)v4 < t20) {
                                    t21 = t19 + *(unsigned short *)((char *)t18 + (v4 & 65535) * 2) * 12;
                                    GXPosition2s16(*(short *)((char *)t19 + *(unsigned short *)((char *)t18 + (v4 & 65535) * 2) * 12), *(short *)((char *)t21 + 0x2));
                                    __ct__6GColorFUl(&tmp1, *(int *)((char *)t21 + 0x4));
                                    __ct__6GColorFUl(&c1, *(int *)((char *)t21 + 0x8));
                                    t22 = tmp1.GetAlpha();
                                    t23 = tmp1.GetRed();
                                    t24 = tmp1.GetGreen();
                                    GXColor4u8(tmp1.GetBlue(), t24, t23, t22);
                                    t25 = c1.GetAlpha();
                                    t26 = c1.GetRed();
                                    t27 = c1.GetGreen();
                                    GXColor4u8(c1.GetBlue(), t27, t26, t25);
                                    v4++;
                                }
                                GXEnd();
                            }
                        } else {
                            GXSetVtxDesc(9, 1);
                            GXSetVtxDesc(11, 1);
                            t28 = (a4 << 2) - a4;
                            GXBegin(144, 2, (unsigned short)t28);
                            v5 = 0;
                            while ((unsigned short)v5 < t28) {
                                t29 = t19 + (*(unsigned short *)((char *)t18 + (v5 & 65535) * 2) << 3);
                                GXPosition2s16(*(short *)((char *)t19 + *(unsigned short *)((char *)t18 + (v5 & 65535) * 2) * 8), *(short *)((char *)t29 + 0x2));
                                __ct__6GColorFUl(&c, *(int *)((char *)t29 + 0x4));
                                t30 = c.GetAlpha();
                                t31 = c.GetRed();
                                t32 = c.GetGreen();
                                GXColor4u8(c.GetBlue(), t32, t31, t30);
                                v5++;
                            }
                            GXEnd();
                        }
                    } else {
                        GXSetVtxDesc(9, 1);
                        t33 = (a4 << 2) - a4;
                        GXBegin(144, 2, (unsigned short)t33);
                        v6 = 0;
                        while ((unsigned short)v6 < t33) {
                            GXPosition2s16(*(short *)((char *)t19 + *(unsigned short *)((char *)t18 + (v6 & 65535) * 2) * 4), *(short *)((char *)(t19 + (*(unsigned short *)((char *)t18 + (v6 & 65535) * 2) << 2)) + 0x2));
                            v6++;
                        }
                        GXEnd();
                    }
                    t34 = *(int *)((char *)this + 0xdc);
                    *(int *)((char *)this + 0xd4) = *(int *)((char *)this + 0xd4) + a4;
                    *(int *)((char *)this + 0xdc) = t34 + 1;
                    GXSetAlphaCompare(7, 0, 0, 7, 0);
                }
            } else {
                t35 = *(int *)((char *)this + 0xe0) + (a3 << 1);
                t36 = *(int *)((char *)this + 0xe4) + a0 * 4;
                ((GRendererWiiImpl::GFxFillStyle *)this->CurrentStyles)->Apply(this, this->CurrentMatrix);
                if (*(int *)((char *)this + 0xfc) > 0) {
                    this->ApplyMatrix(this->CurrentMatrix, (float)(-(*(int *)((char *)this + 0xf8)) * 10));
                } else {
                    this->ApplyMatrix(this->CurrentMatrix);
                }
                GXClearVtxDesc();
                DCFlushRange((void *)t36, a2 * 4);
                GXInvalidateVtxCache();
                if (*(int *)((char *)this + 0xf0) != 1) {
                    if (*(int *)((char *)this + 0xf0) != 3) {
                        if (*(int *)((char *)this + 0xf0) == 4) {
                            GXSetVtxDesc(9, 1);
                            GXSetVtxDesc(11, 1);
                            GXSetVtxDesc(12, 1);
                            t37 = (a4 << 2) - a4;
                            GXBegin(144, 0, (unsigned short)t37);
                            v7 = 0;
                            while ((unsigned short)v7 < t37) {
                                t38 = t36 + *(unsigned short *)((char *)t35 + (v7 & 65535) * 2) * 12;
                                GXPosition2s16(*(short *)((char *)t36 + *(unsigned short *)((char *)t35 + (v7 & 65535) * 2) * 12), *(short *)((char *)t38 + 0x2));
                                __ct__6GColorFUl(&tmp1, *(int *)((char *)t38 + 0x4));
                                __ct__6GColorFUl(&c1, *(int *)((char *)t38 + 0x8));
                                t39 = tmp1.GetAlpha();
                                t40 = tmp1.GetRed();
                                t41 = tmp1.GetGreen();
                                GXColor4u8(tmp1.GetBlue(), t41, t40, t39);
                                t42 = c1.GetAlpha();
                                t43 = c1.GetRed();
                                t44 = c1.GetGreen();
                                GXColor4u8(c1.GetBlue(), t44, t43, t42);
                                v7++;
                            }
                            GXEnd();
                        }
                    } else {
                        GXSetVtxDesc(9, 1);
                        GXSetVtxDesc(11, 1);
                        t45 = (a4 << 2) - a4;
                        GXBegin(144, 0, (unsigned short)t45);
                        v8 = 0;
                        while ((unsigned short)v8 < t45) {
                            t46 = t36 + (*(unsigned short *)((char *)t35 + (v8 & 65535) * 2) << 3);
                            GXPosition2s16(*(short *)((char *)t36 + *(unsigned short *)((char *)t35 + (v8 & 65535) * 2) * 8), *(short *)((char *)t46 + 0x2));
                            __ct__6GColorFUl(&c, *(int *)((char *)t46 + 0x4));
                            t47 = c.GetAlpha();
                            t48 = c.GetRed();
                            t49 = c.GetGreen();
                            GXColor4u8(c.GetBlue(), t49, t48, t47);
                            v8++;
                        }
                        GXEnd();
                    }
                } else {
                    GXSetVtxDesc(9, 1);
                    t50 = (a4 << 2) - a4;
                    GXBegin(144, 0, (unsigned short)t50);
                    v9 = 0;
                    while ((unsigned short)v9 < t50) {
                        GXPosition2s16(*(short *)((char *)t36 + *(unsigned short *)((char *)t35 + (v9 & 65535) * 2) * 4), *(short *)((char *)(t36 + (*(unsigned short *)((char *)t35 + (v9 & 65535) * 2) << 2)) + 0x2));
                        v9++;
                    }
                    GXEnd();
                }
                t51 = *(int *)((char *)this + 0xdc);
                *(int *)((char *)this + 0xd4) = *(int *)((char *)this + 0xd4) + a4;
                *(int *)((char *)this + 0xdc) = t51 + 1;
                GXSetAlphaCompare(7, 0, 0, 7, 0);
            }
        }
    }
}
#endif

// 0x802C0880, size 0x194C, line 1527
// TODO: void GRendererWiiImpl::DrawLineStrip(int, int)
//   locals: short *pVerts16; unsigned short nIdx

#ifdef NON_MATCHING
// 0x802BEB78, size 0x344, line 1585. Compiles, but does not match the original code.
void GRendererWiiImpl::DrawBitmaps(GRenderer::BitmapDesc *a0, int a1, int a2, int a3, const GTexture *a4, const GMatrix2D &a5, GRenderer::CacheProvider *a6) {
int d__ __attribute__((aligned(16))); (void)d__;
    if (*(unsigned char *)((char *)this + 0x11) && a0) {
        if (a4) {
            if (a4) {
                int v1 = 0;
                if (a0 && a1) {
                    v1 = 1;
                }
                int v2 = 0;
                if (v1) {
                    v2 = (int)*(float *)a0;
                }
                this->CacheList.VerifyCachedData(this, a6, (CacheNode::BufferType)3, a0 != 0, a1, v2);
                if (!*(int *)((char *)this + 0xfc) && *(int *)((char *)this + 0xf8) > 0) {
                    GXInvalidateTexAll();
                }
                SetBitmapText__Q216GRendererWiiImpl12GFxFillStyleFP8GTextureRCQ29GRenderer6Cxform(&this->CurrentStyles[2], (void *)a4, &this->CurrentCxform);
                this->CurrentStyles[2].Apply(this, a5);
                if (*(int *)((char *)this + 0xfc) > 0) {
                    this->ApplyMatrix(a5, (float)(-(*(int *)((char *)this + 0xf8)) * 10));
                } else {
                    this->ApplyMatrix(a5);
                }
                GXClearVtxDesc();
                GXSetVtxDesc(9, 1);
                GXSetVtxDesc(11, 1);
                GXSetVtxDesc(13, 1);
                GXBegin(128, 4, (a3 & 16383) << 2);
                int ibitmap = 0;
                while (ibitmap < a3) {
                    int t1 = ibitmap + a2;
                    GXPosition2f32(*(float *)&a0[t1], *(float *)((char *)&a0[t1] + 0x4));
                    unsigned char t2 = a0[t1].Color.GetAlpha();
                    unsigned char t3 = a0[t1].Color.GetBlue();
                    unsigned char t4 = a0[t1].Color.GetGreen();
                    GXColor4u8(a0[t1].Color.GetRed(), t4, t3, t2);
                    GXTexCoord2f32(*(float *)((char *)&a0[t1] + 0x10), *(float *)((char *)&a0[t1] + 0x14));
                    GXPosition2f32(*(float *)((char *)&a0[t1] + 0x8), *(float *)((char *)&a0[t1] + 0x4));
                    unsigned char t5 = a0[t1].Color.GetAlpha();
                    unsigned char t6 = a0[t1].Color.GetBlue();
                    unsigned char t7 = a0[t1].Color.GetGreen();
                    GXColor4u8(a0[t1].Color.GetRed(), t7, t6, t5);
                    GXTexCoord2f32(*(float *)((char *)&a0[t1] + 0x18), *(float *)((char *)&a0[t1] + 0x14));
                    GXPosition2f32(*(float *)((char *)&a0[t1] + 0x8), *(float *)((char *)&a0[t1] + 0xc));
                    unsigned char t8 = a0[t1].Color.GetAlpha();
                    unsigned char t9 = a0[t1].Color.GetBlue();
                    unsigned char t10 = a0[t1].Color.GetGreen();
                    GXColor4u8(a0[t1].Color.GetRed(), t10, t9, t8);
                    GXTexCoord2f32(*(float *)((char *)&a0[t1] + 0x18), *(float *)((char *)&a0[t1] + 0x1c));
                    GXPosition2f32(*(float *)&a0[t1], *(float *)((char *)&a0[t1] + 0xc));
                    unsigned char t11 = a0[t1].Color.GetAlpha();
                    unsigned char t12 = a0[t1].Color.GetBlue();
                    unsigned char t13 = a0[t1].Color.GetGreen();
                    GXColor4u8(a0[t1].Color.GetRed(), t13, t12, t11);
                    GXTexCoord2f32(*(float *)((char *)&a0[t1] + 0x10), *(float *)((char *)&a0[t1] + 0x1c));
                    ibitmap++;
                }
                GXEnd();
                int t14 = *(int *)((char *)this + 0xd4);
                *(int *)((char *)this + 0xdc) = *(int *)((char *)this + 0xdc) + 1;
                *(int *)((char *)this + 0xd4) = t14 + (a3 << 1);
                GXSetAlphaCompare(7, 0, 0, 7, 0);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802BE98C, size 0x1E8, line 1675. Compiles, but does not match the original code.
void GRendererWiiImpl::BeginSubmitMask(GRenderer::SubmitMaskMode maskMode) {
    if (this->ModeSet) {
        GXSetColorUpdate(0);
        GXSetAlphaUpdate(0);
        switch (maskMode) {
        case (GRenderer::SubmitMaskMode)0:
            GXSetZMode(1, 7, 1);
            GXSetCurrentMtx(60);
            GXSetNumTevStages(1);
            GXSetNumTexGens(0);
            GXSetTevOrder(0, 255, 255, 4);
            GXSetTevColorIn(0, 15, 15, 15, 12);
            GXSetTevColorOp(0, 0, 0, 0, 0, 0);
            GXSetTevKAlphaSel(0, 0);
            GXSetTevAlphaIn(0, 7, 7, 7, 6);
            GXSetTevAlphaOp(0, 0, 0, 0, 0, 0);
            GXClearVtxDesc();
            GXSetVtxDesc(9, 1);
            GXBegin(128, 6, 4);
            *(unsigned short *)((char *)0xcc010000 - 0x8000) = -320;
            *(unsigned short *)((char *)0xcc010000 - 0x8000) = -240;
            *(unsigned short *)((char *)0xcc010000 - 0x8000) = -254;
            *(unsigned short *)((char *)0xcc010000 - 0x8000) = 320;
            *(unsigned short *)((char *)0xcc010000 - 0x8000) = -240;
            *(unsigned short *)((char *)0xcc010000 - 0x8000) = -254;
            *(unsigned short *)((char *)0xcc010000 - 0x8000) = 320;
            *(unsigned short *)((char *)0xcc010000 - 0x8000) = 240;
            *(unsigned short *)((char *)0xcc010000 - 0x8000) = -254;
            *(unsigned short *)((char *)0xcc010000 - 0x8000) = -320;
            *(unsigned short *)((char *)0xcc010000 - 0x8000) = 240;
            *(unsigned short *)((char *)0xcc010000 - 0x8000) = -254;
            GXSetDstAlpha(0, 0);
            this->BlendMode = (GRenderer::BlendType)15;
            this->StencilCounter = 1;
            break;
        case (GRenderer::SubmitMaskMode)1:
            GXSetZMode(1, 4, 1);
            this->StencilCounter++;
            break;
        case (GRenderer::SubmitMaskMode)2:
            GXSetZMode(0, 7, 0);
            this->StencilCounter--;
            break;
        }
        this->DrawingMasks = 1;
    }
}
#endif

#ifdef NON_MATCHING
// 0x802BE834, size 0x158, line 1779. Compiles, but does not match the original code.
void GRendererWiiImpl::EndSubmitMask() {
    if (this->ModeSet) {
        this->DrawingMasks = 0;
        GXSetColorUpdate(1);
        GXSetAlphaUpdate(1);
        GXSetZMode(0, 7, 0);
        this->BlendMode = (GRenderer::BlendType)0;
        int v1 = 0;
        if ((unsigned int)0 >= 16) {
            v1 = 0;
        }
        if (this->RenderMode & 2) {
            int t1 = *(int *)((char *)"" + v1 * 16 + 0x4);
            if (t1 == 4) {
                GXSetBlendMode(*(int *)((char *)"" + v1 * 16), 1, *(int *)((char *)"" + v1 * 16 + 0x8), *(int *)((char *)"" + v1 * 16 + 0xc));
            } else {
                GXSetBlendMode(*(int *)((char *)"" + v1 * 16), t1, *(int *)((char *)"" + v1 * 16 + 0x8), *(int *)((char *)"" + v1 * 16 + 0xc));
            }
            if (!this->DrawingMasks) {
                GXSetAlphaUpdate(this->BlendMode != 8);
            }
        } else {
            GXSetBlendMode(*(int *)((char *)"" + v1 * 16), *(int *)((char *)"" + v1 * 16 + 0x4), *(int *)((char *)"" + v1 * 16 + 0x8), *(int *)((char *)"" + v1 * 16 + 0xc));
        }
        GXSetTexCopySrc((unsigned short)this->Viewport.Left, (unsigned short)this->Viewport.Top, (unsigned short)this->Viewport.Width, (unsigned short)this->Viewport.Height);
        GXSetTexCopyDst((unsigned short)this->AlphaTexWidth, (unsigned short)this->AlphaTexHeight, 17, 0);
        GXCopyTex(this->AlphaBuffer, 0);
        GXPixModeSync();
        GXInvalidateTexAll();
    }
}
#endif

// 0x802BE7CC, size 0x68, line 1818
void GRendererWiiImpl::DisableMask() {
    if (this->ModeSet) {
        this->StencilCounter = 0;
        GXSetZMode(0, 7, 0);
        GXSetColorUpdate(1);
        if (!(this->RenderMode & 2)) {
            GXSetAlphaUpdate(0);
        }
    }
}

// 0x802BE768, size 0x64, line 1837
void GRendererWiiImpl::GetRenderStats(GRenderer::Stats *a0, bool a1) {
    if (a0) {
        memcpy(a0, &this->RenderStats, 12);
    }
    if (a1) {
        this->RenderStats.Triangles = 0;
        this->RenderStats.Lines = 0;
        this->RenderStats.Primitives = 0;
    }
}

// 0x802BE6B0, size 0xB8, line 1847
bool GRendererWiiImpl::SetDependentVideoMode(_GXRenderModeObj *a0, int a1, int a2) {
    this->pRmode = a0;
    this->ModeSet = true;
    int v1;
    if (a1) {
        v1 = a1;
    } else {
        v1 = a0->fbWidth;
    }
    this->AlphaTexWidth = v1;
    int v2;
    if (a2) {
        v2 = a2;
    } else {
        v2 = a0->efbHeight;
    }
    this->AlphaTexHeight = v2;
    unsigned int tsize = this->AlphaTexWidth;
    unsigned long t1 = GXGetTexBufferSize((unsigned short)tsize, (unsigned short)v2, 17, 0, 0);
    void *t2 = GMemory::AllocAligned(t1, 32, 0);
    this->AlphaBuffer = (unsigned char *)t2;
    GXInitTexObj(&this->AlphaTexture, t2, (unsigned short)this->AlphaTexWidth, (unsigned short)this->AlphaTexHeight, 17, 0, 0, 0);
    return true;
}

// 0x802BE650, size 0x60, line 1871
bool GRendererWiiImpl::ResetVideoMode() {
    bool v1;
    if (!this->ModeSet) {
        v1 = true;
    } else {
        this->pRmode = 0;
        this->ModeSet = false;
        GMemory::FreeAligned(this->AlphaBuffer);
        this->AlphaBuffer = 0;
        v1 = true;
    }
    return v1;
}

// 0x802BE640, size 0x10, line 1883
DisplayStatus GRendererWiiImpl::CheckDisplayStatus() const {
    return (DisplayStatus)(this->ModeSet == 0);
}

#ifdef NON_MATCHING
// 0x802AA95C, size 0x17C, line 1908. Compiles, but does not match the original code.
GTextureWiiImpl::~GTextureWiiImpl() {
    if (this->pTexData) {
        GMemory::FreeAligned(this->pTexData);
    }
    if (this->pAlphaTexData) {
        GMemory::FreeAligned(this->pAlphaTexData);
    }
    this->pTexData = 0;
    this->pAlphaTexData = 0;
    this->Height = 0;
    this->Width = 0;
    if (this && this) {
        GTexture::ChangeHandler *t1 = this->pHandler;
        if (t1 && this->HandlerArrayFlag && t1) {
            if (t1) {
                *(int *)((char *)t1 + 0x4) = 0;
                if ((unsigned int)*(int *)((char *)t1 + 0x8) >> 30) {
                    if (!(((unsigned int)*(int *)((char *)t1 + 0x8) >> 30) & 2) || !(*(int *)((char *)t1 + 0x8) & 0x3fffffff)) {
                        if (!(((unsigned int)*(int *)((char *)t1 + 0x8) >> 30) & 1)) {
                            *(int *)((char *)t1 + 0x8) &= 0xc0000000;
                            if (*(int *)t1) {
                                GMemory::Free((void *)*(int *)t1);
                            }
                            *(int *)t1 = 0;
                        }
                    }
                } else {
                    int t2 = *(int *)((char *)t1 + 0x8);
                    *(int *)((char *)t1 + 0x8) &= 0xc0000000;
                    int t3 = *(int *)t1;
                    if (t3) {
                        GMemory::Free((void *)t3);
                    }
                    *(int *)t1 = 0;
                }
                if (*(int *)t1) {
                    GMemory::Free((void *)*(int *)t1);
                }
            }
            GMemory::Free(t1);
        }
        if (this->pNext) {
            this->pPrev->pNext = this->pNext;
            this->pNext->pPrev = this->pPrev;
            this->pPrev = 0;
            this->pNext = 0;
        }
        if (this && this) {
        }
    }
}
#endif

// 0x802AAAD8, size 0x8, line 1914
GRenderer *GTextureWiiImpl::GetRenderer() const {
    return this->pRenderer;
}

// 0x802AAAE0, size 0x14, line 1918
bool GTextureWiiImpl::IsDataValid() const {
    return (unsigned int)(-this->Width | this->Width) >> 31;
}

// 0x802AAAF4, size 0x1B4, line 1949
static inline bool InitTexture_inl1(bool t2, _GXTexObj *t3, GTextureWiiImpl *t4) {
    t4->IsAlpha = t2;
    if (t3) {
        t4->AlphaTex = *t3;
        t4->IsTransparent = true;
    } else {
        t4->IsTransparent = false;
    }
    GRenderer *t1 = t4->GetRenderer();
    if (t4->HandlerArrayFlag) {
        for (unsigned int v1 = 0; v1 < *(int *)((char *)t4->pHandler + 0x4); v1++) {
            ((VObj_0_1_BC27 *)*(int *)((char *)*(int *)t4->pHandler + (v1 << 2)))->f1(t1, 0);
        }
    } else if (t4->pHandler) {
        ((VObj_0_1_BC27 *)t4->pHandler)->f1(t1, 0);
    }
    return true;
}
bool GTextureWiiImpl::InitTexture(_GXTexObj *pTex, int width, int height, bool isalpha, _GXTexObj *pAlphaTex) {
    if (this->pTexData) {
        GMemory::FreeAligned(this->pTexData);
    }
    if (this->pAlphaTexData) {
        GMemory::FreeAligned(this->pAlphaTexData);
    }
    this->pAlphaTexData = this->pTexData = 0;
    this->Width = this->Height = 0;
    this->Tex = *pTex;
    this->pAlphaTexData = this->pTexData = 0;
    this->Width = width;
    this->Height = height;
    return InitTexture_inl1(isalpha, pAlphaTex, this);
}

#ifdef NON_MATCHING
// 0x802AACA8, size 0x248, line 1974. Compiles, but does not match the original code.
unsigned char *LoadTextureTile(unsigned char *a0, const unsigned char *a1, unsigned int a2, unsigned int a3, int a4, int a5) {
    if (a4 == 4) {
        unsigned int j = 0;
        int i;
        int jt;
        int it;
        unsigned char *v1;
        unsigned char *v2;
        int v3;
        int v4;
        int v5;
        for (v1 = a0; j < a3; j += 4, v1 = v2) {
            i = 0;
            v2 = v1;
            for (int i1 = 0; i1 < (a2 + 3) >> 2; i1++) {
                jt = 0;
                for (v3 = 0; jt < 4 && j + jt < a3; jt++, v3 += 8) {
                    it = 0;
                    for (v4 = 0; it < 4 && (unsigned int)(i + it) < a2; it++) {
                        (&v2[v3])[v4] = (&(&a1[a5 * (j + jt)])[v5])[3];
                        (&(&v2[v3])[v4])[1] = (&a1[a5 * (j + jt)])[v5];
                        (&(&v2[v3])[v4])[32] = (&(&a1[a5 * (j + jt)])[v5])[1];
                        (&(&v2[v3])[v4])[33] = (&(&a1[a5 * (j + jt)])[v5])[2];
                        v4 += 2;
                        v5 = (i + it) << 2;
                    }
                }
                i += 4;
                v2 += 64;
            }
        }
        return v1;
    }
    unsigned char *v6;
    if (a4 == 2) {
        unsigned int j_2 = 0;
        int i_2;
        int jt_2;
        int it_2;
        unsigned char *v7;
        int v8;
        const unsigned char *v9;
        int v10;
        for (v6 = a0; j_2 < a3; j_2 += 4, v6 = v7) {
            i_2 = 0;
            v7 = v6;
            for (int i2 = 0; i2 < (a2 + 3) >> 2; i2++) {
                jt_2 = 0;
                for (v8 = 0; jt_2 < 4 && j_2 + jt_2 < a3; jt_2++, v8 += 8) {
                    it_2 = 0;
                    for (v9 = &(&a1[i_2])[a5 * (j_2 + jt_2)], v10 = 0; it_2 < 4 && (unsigned int)(i_2 + it_2) < a2; it_2++) {
                        (&v7[v8])[v10] = *v9;
                        (&(&v7[v8])[v10])[1] = 255;
                        v9++;
                        v10 += 2;
                    }
                }
                i_2 += 4;
                v7 += 32;
            }
        }
    } else {
        if (a4 != 1) {
            return a0;
        }
        return v6;
        }
        unsigned int j_3 = 0;
        int i_3;
        int jt_3;
        int it_3;
        unsigned char *v11;
        unsigned char *v12;
        int v13;
        const unsigned char *v14;
        unsigned char *v15;
        for (v11 = a0; j_3 < a3; j_3 += 4, v11 = v12) {
            i_3 = 0;
            v12 = v11;
            for (int i3 = 0; i3 < (a2 + 7) >> 3; i3++) {
                jt_3 = 0;
                for (v13 = 0; jt_3 < 4 && j_3 + jt_3 < a3; jt_3++, v13 += 8) {
                    it_3 = 0;
                    for (v14 = &(&a1[i_3])[a5 * (j_3 + jt_3)], v15 = &v12[v13]; it_3 < 8 && (unsigned int)(i_3 + it_3) < a2; it_3++) {
                        *v15 = *v14;
                        v14++;
                        v15++;
                    }
                }
                i_3 += 8;
                v12 += 32;
            }
        }
        return v11;
}
#endif

// 0x802AAEF0, size 0x1AC, line 2016
// TODO: unsigned char * LoadTextureDxt(unsigned char *, const unsigned char *, unsigned int, unsigned int)
//   locals: unsigned int sw; unsigned int sh; int j; int i; int jt; int it; unsigned int dst; unsigned int src; int c; int
//            v

// 0x802AB09C, size 0x1AFC, line 2065
// TODO: bool GTextureWiiImpl::InitTexture(GImageBase *, int, int)
//   locals: unsigned int bytesPerPixel; unsigned int destBpp; _GXTexFmt texfmt; unsigned int w; unsigned int h; unsigned l
//           ong tsize; unsigned int wtmp; unsigned int htmp; unsigned int levels; unsigned char *pdest; unsigned int mipH;
//            unsigned int mipW; int i; unsigned int level; unsigned char *pdata; unsigned int mipPitch

// 0x802ACB98, size 0x8, line 2228
bool GTextureWiiImpl::InitTextureFromFile(const char *a0, int a1, int a2) {
    return false;
}

#ifdef NON_MATCHING
// 0x802ACBA0, size 0x3FC, line 2244. Compiles, but does not match the original code.
bool GTextureWiiImpl::InitTexture(int w, int h, GImageBase::ImageFormat format, int mipmaps, int targetWidth, int targetHeight) {
    if (w > 1024 || h > 1024) {
        return false;
    }
    if (this->pTexData) {
        GMemory::FreeAligned(this->pTexData);
    }
    if (this->pAlphaTexData) {
        GMemory::FreeAligned(this->pAlphaTexData);
    }
    this->pTexData = 0;
    this->pAlphaTexData = 0;
    this->Height = 0;
    this->Width = 0;
    unsigned int destBpp;
    _GXTexFmt texfmt;
    unsigned int v1;
    _GXTexFmt v2;
    if (format == 1) {
        texfmt = (_GXTexFmt)6;
        destBpp = 4;
        v1 = destBpp;
        v2 = texfmt;
        this->IsAlpha = false;
    } else if (format == 2) {
        texfmt = (_GXTexFmt)6;
        destBpp = 4;
        this->IsAlpha = false;
    } else if (format == 9) {
        texfmt = (_GXTexFmt)1;
        destBpp = 1;
        this->IsAlpha = texfmt;
    }
    if (!targetWidth) {
        targetWidth = w;
    }
    this->Width = targetWidth;
    if (!targetHeight) {
        targetHeight = h;
    }
    this->Height = targetHeight;
    unsigned long tsize;
    if (v1 == 1) {
        tsize = ((w + 7) & 0xfffffff8) * ((h + 3) & 0xfffffffc);
    } else if (!v1) {
        tsize = ((w + 7) >> 3) * ((h + 7) >> 3) << 5;
    } else {
        tsize = ((h + 3) & 0xfffffffc) * v1 * ((w + 3) & 0xfffffffc);
    }
    unsigned int wtmp = w;
    unsigned int htmp = h;
    int i;
    for (i = 0; i < mipmaps; i++) {
        wtmp >>= 1;
        htmp >>= 1;
        if (wtmp < 1) {
            wtmp = 1;
        }
        if (htmp < 1) {
            htmp = 1;
        }
        if (v1 == 1) {
            i = ((wtmp + 7) & 0xfffffff8) * ((htmp + 3) & 0xfffffffc);
        } else if (!v1) {
            i = ((int)(wtmp + 7) >> 3) * ((int)(htmp + 7) >> 3) << 5;
        } else {
            i = ((htmp + 3) & 0xfffffffc) * v1 * ((wtmp + 3) & 0xfffffffc);
        }
        tsize += i;
    }
    this->pTexData = GMemory::AllocAligned(tsize, 32, 0);
    this->TexSize = tsize;
    this->TexWidth = w;
    this->TexHeight = h;
    if (v2 == 3 || format == 2) {
        memset(this->pTexData, 255, tsize);
    }
    if (mipmaps) {
        GXInitTexObj(&this->Tex, this->pTexData, (unsigned short)w, (unsigned short)h, v2, 0, 0, 1);
        GXInitTexObjLOD(&this->Tex, 5, 1, 0.0f, (float)mipmaps, -0.5f, 0, 0, 0);
        if (this->IsTransparent) {
            GXInitTexObj(&this->AlphaTex, this->pAlphaTexData, (unsigned short)w, (unsigned short)h, 1, 0, 0, 1);
            GXInitTexObjLOD(&this->AlphaTex, 5, 1, 0.0f, (float)mipmaps, -0.5f, 0, 0, 0);
        }
    } else {
        GXInitTexObj(&this->Tex, this->pTexData, (unsigned short)w, (unsigned short)h, v2, 0, 0, 0);
        if (this->IsTransparent) {
            GXInitTexObj(&this->AlphaTex, this->pAlphaTexData, (unsigned short)w, (unsigned short)h, 1, 0, 0, 0);
        }
    }
    GRenderer *t1 = this->GetRenderer();
    if (this->HandlerArrayFlag) {
        unsigned int v3;
        for (v3 = 0; v3 < *(int *)((char *)this->pHandler + 0x4); v3++) {
            ((VObj_0_1_BC27 *)*(int *)((char *)*(int *)this->pHandler + v3 * 4))->f1(t1, 0);
        }
    } else if (this->pHandler) {
        ((VObj_0_1_BC27 *)this->pHandler)->f1(t1, 0);
    }
    return true;
}
#endif

#ifdef NON_MATCHING
// 0x802ACF9C, size 0x4E8, line 2337. Compiles, but does not match the original code.
void GTextureWiiImpl::Update(int level, int n, const GTexture::UpdateRect *rects, const GImageBase *pim) {
    unsigned int bpp = 0;
    if (pim->Format == 1) {
        bpp = 4;
    } else if (pim->Format == 2) {
        bpp = 4;
    } else if (pim->Format == 9) {
        bpp = 1;
    }
    GXDrawDone();
    unsigned char *plevel = (unsigned char *)this->pTexData;
    int w = this->TexWidth;
    int h = this->TexHeight;
    int tw = (w + 3) & 0xfffffffc;
    if (bpp == 1) {
        tw = w + 7;
        tw &= 0xfffffff8;
    }
    int th = (h + 3) & 0xfffffffc;
    int i;
    int v1 = tw;
    int v2 = th;
    for (i = 0; i < level; i++) {
        plevel += v2 * bpp * v1;
        w >>= 1;
        if (w < 1) {
            w = 1;
        }
        h >>= 1;
        if (h < 1) {
            h = 1;
        }
        tw = (w + 3) & 0xfffffffc;
        if (bpp == 1) {
            tw = (w + 7) & 0xfffffff8;
        }
        th = (h + 3) & 0xfffffffc;
        v1 = tw;
        v2 = th;
    }
    if (bpp == 4 && pim->Format == 1) {
        if (n > 0) {
            int i_2;
            int j;
            int k;
            int x;
            int y;
            int ofs;
            int v3;
            for (i_2 = 0; i_2 < n; i_2++) {
                j = 0;
                for (; j < rects->src.Bottom - rects->src.Top; j++) {
                    k = 0;
                    for (; k < rects->src.Right - rects->src.Left; k++) {
                        x = k + rects->dest.x;
                        y = j + rects->dest.y;
                        ofs = ((y & 0xfffffffc) * v1 << 2) + (((x & 0xffffffc) << 4) + (((x & 3) << 1) + ((y & 3) << 3)));
                        plevel[ofs] = *(unsigned char *)((char *)&pim->pData[pim->Pitch * (j + rects->src.Top)] + (k + rects->src.Left) * 4 + 0x3);
                        v3 = (k + rects->src.Left) << 2;
                        (&plevel[ofs])[1] = (&pim->pData[pim->Pitch * (j + rects->src.Top)])[v3];
                        (&plevel[ofs])[32] = (&(&pim->pData[pim->Pitch * (j + rects->src.Top)])[v3])[1];
                        (&plevel[ofs])[33] = (&(&pim->pData[pim->Pitch * (j + rects->src.Top)])[v3])[2];
                    }
                }
                rects = (const GTexture::UpdateRect *)((char *)rects + 0x18);
            }
        }
    } else if (bpp == 4 && pim->Format == 2) {
        if (n > 0) {
            int i_3;
            int j_2;
            int k_2;
            int x_2;
            int y_2;
            int ofs_2;
            unsigned char *v4;
            for (i_3 = 0; i_3 < n; i_3++) {
                j_2 = 0;
                for (; j_2 < rects->src.Bottom - rects->src.Top; j_2++) {
                    k_2 = 0;
                    for (; k_2 < rects->src.Right - rects->src.Left; k_2++) {
                        x_2 = k_2 + rects->dest.x;
                        y_2 = j_2 + rects->dest.y;
                        ofs_2 = ((y_2 & 0xfffffffc) * v1 << 2) + (((x_2 & 0xffffffc) << 4) + (((x_2 & 3) << 1) + ((y_2 & 3) << 3)));
                        (&plevel[ofs_2])[1] = (&pim->pData[pim->Pitch * (j_2 + rects->src.Top)])[((k_2 + rects->src.Left) << 2) - (k_2 + rects->src.Left)];
                        v4 = &(&pim->pData[pim->Pitch * (j_2 + rects->src.Top)])[((k_2 + rects->src.Left) << 2) - (k_2 + rects->src.Left)];
                        (&plevel[ofs_2])[32] = v4[1];
                        (&plevel[ofs_2])[33] = v4[2];
                    }
                }
                rects = (const GTexture::UpdateRect *)((char *)rects + 0x18);
            }
        }
    } else if (bpp == 2) {
        if (n > 0) {
            int i_4;
            int j_3;
            int k_3;
            int x_3;
            int y_3;
            unsigned char *v5;
            for (i_4 = 0; i_4 < n; i_4++) {
                j_3 = 0;
                for (; j_3 < rects->src.Bottom - rects->src.Top; j_3++) {
                    k_3 = 0;
                    for (; k_3 < rects->src.Right - rects->src.Left; k_3++) {
                        x_3 = k_3 + rects->dest.x;
                        y_3 = j_3 + rects->dest.y;
                        v5 = &pim->pData[k_3 + rects->src.Left];
                        *(unsigned char *)((char *)(((x_3 & 0x1ffffffc) << 3) + (((y_3 & 3) << 3) + (int)((char *)plevel + (x_3 & 3) * 2))) + ((y_3 & 0xfffffffc) * v1) * 2) = v5[pim->Pitch * (j_3 + rects->src.Top)];
                    }
                }
                rects = (const GTexture::UpdateRect *)((char *)rects + 0x18);
            }
        }
    } else if (bpp == 1 && n > 0) {
        int i_5;
        int j_4;
        int k_4;
        int x_4;
        int y_4;
        unsigned char *v6;
        for (i_5 = 0; i_5 < n; i_5++) {
            j_4 = 0;
            for (; j_4 < rects->src.Bottom - rects->src.Top; j_4++) {
                k_4 = 0;
                for (; k_4 < rects->src.Right - rects->src.Left; k_4++) {
                    x_4 = k_4 + rects->dest.x;
                    y_4 = j_4 + rects->dest.y;
                    v6 = &pim->pData[k_4 + rects->src.Left];
                    *(unsigned char *)((char *)(((x_4 & 0x3ffffff8) << 2) + (int)((char *)&plevel[x_4 & 7] + (y_4 & 3) * 8)) + ((y_4 & 0xfffffffc) * v1)) = v6[pim->Pitch * (j_4 + rects->src.Top)];
                }
            }
            rects = (const GTexture::UpdateRect *)((char *)rects + 0x18);
        }
    }
    DCFlushRange(plevel, v2 * bpp * v1);
    GXInvalidateTexAll();
    GRenderer *t1 = this->GetRenderer();
    if (this->HandlerArrayFlag) {
        unsigned int v7;
        for (v7 = 0; v7 < *(int *)((char *)this->pHandler + 0x4); v7++) {
            ((VObj_0_1_BC27 *)*(int *)((char *)*(int *)this->pHandler + v7 * 4))->f1(t1, 0);
        }
        return;
    }
    if (this->pHandler) {
        ((VObj_0_1_BC27 *)this->pHandler)->f1(t1, 0);
    }
}
#endif
