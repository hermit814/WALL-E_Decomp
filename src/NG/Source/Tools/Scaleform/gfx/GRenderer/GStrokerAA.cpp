// GStrokerAA.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
extern "C" double acos(double);
extern "C" double atan2(double, double);
extern "C" double cos(double);
extern "C" void *memcpy(void *, const void *, unsigned long);
extern "C" double sin(double);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on

#ifdef NON_MATCHING
// 0x805B43C0, size 0xEEC, line 29. Compiles, but does not match the original code.
void GStrokerAA::calcButtCap(const GStrokeVertexType &v0, const GStrokeVertexType &a1, float a2, const GStrokerAA::WidthsType &w, bool endFlag) {
    float v1;
    if (endFlag) {
        v1 = w.solidWidthR;
    } else {
        v1 = w.solidWidthL;
    }
    float v2;
    if (endFlag) {
        v2 = w.solidWidthL;
    } else {
        v2 = w.solidWidthR;
    }
    float v3;
    if (endFlag) {
        v3 = w.totalWidthR;
    } else {
        v3 = w.totalWidthL;
    }
    float v4;
    if (endFlag) {
        v4 = w.totalWidthL;
    } else {
        v4 = w.totalWidthR;
    }
    float dx = (a1.y - v0.y) / a2;
    float dy = (v0.x - a1.x) / a2;
    float dxSolidL = dx * v1;
    float dySolidL = dy * v1;
    float dxSolidR = dx * v2;
    float dySolidR = dy * v2;
    float dxTotalL = dx * v3;
    float dyTotalL = dy * v3;
    float dxTotalR = dx * v4;
    float dyTotalR = dy * v4;
    float t1 = (dyTotalL - dySolidL + (dyTotalR - dySolidR)) * 0.5f;
    float t2 = (dxSolidL - dxTotalL + (dxSolidR - dxTotalR)) * 0.5f;
    unsigned int buttSolidL = 0;
    unsigned int buttSolidR = 0;
    unsigned int buttTotalL = 0;
    unsigned int buttTotalR = 0;
    bool v5;
    if (endFlag) {
        v5 = w.aaFlagR;
    } else {
        v5 = w.aaFlagL;
    }
    bool v6;
    if (endFlag) {
        v6 = w.aaFlagL;
    } else {
        v6 = w.aaFlagR;
    }
    if (w.aaFlagL || w.aaFlagR) {
        unsigned int t3 = this->Vertices.Size >> 6;
        float t4 = t2 + (v0.y - dySolidL);
        float t5 = t1 + (v0.x - dxSolidL);
        if (t3 >= this->Vertices.NumBlocks) {
            if (t3 >= this->Vertices.MaxBlocks) {
                unsigned int t6 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                void *t7 = GMemory::Alloc(t6);
                if (this->Vertices.Blocks) {
                    memcpy(t7, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                    if (this->Vertices.Blocks) {
                        GMemory::Free(this->Vertices.Blocks);
                    }
                }
                this->Vertices.Blocks = (GStrokerAA::VertexType **)t7;
                this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
            }
            this->Vertices.Blocks[t3] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
            this->Vertices.NumBlocks++;
        }
        this->Vertices.Blocks[t3][this->Vertices.Size & 63].x = t5;
        this->Vertices.Blocks[t3][this->Vertices.Size & 63].y = t4;
        this->Vertices.Blocks[t3][this->Vertices.Size & 63].id = -1;
        unsigned int t8 = this->Vertices.Size;
        this->Vertices.Size++;
        buttSolidL = this->Vertices.Size - 1;
        if (w.solidFlag) {
            unsigned int t9 = this->Vertices.Size >> 6;
            float t10 = t2 + (v0.y + dySolidR);
            float t11 = t1 + (v0.x + dxSolidR);
            if (t9 >= this->Vertices.NumBlocks) {
                if (t9 >= this->Vertices.MaxBlocks) {
                    unsigned int t12 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                    void *t13 = GMemory::Alloc(t12);
                    if (this->Vertices.Blocks) {
                        memcpy(t13, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                        if (this->Vertices.Blocks) {
                            GMemory::Free(this->Vertices.Blocks);
                        }
                    }
                    this->Vertices.Blocks = (GStrokerAA::VertexType **)t13;
                    this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                }
                this->Vertices.Blocks[t9] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                this->Vertices.NumBlocks++;
            }
            this->Vertices.Blocks[t9][this->Vertices.Size & 63].x = t11;
            this->Vertices.Blocks[t9][this->Vertices.Size & 63].y = t10;
            this->Vertices.Blocks[t9][this->Vertices.Size & 63].id = -1;
            unsigned int t14 = this->Vertices.Size;
            this->Vertices.Size++;
            buttSolidR = this->Vertices.Size - 1;
        } else {
            buttSolidR = buttSolidL;
        }
        if (v5) {
            unsigned int t15 = this->Vertices.Size >> 6;
            float t16 = t2 + (v0.y - dyTotalL);
            float t17 = t1 + (v0.x - dxTotalL);
            if (t15 >= this->Vertices.NumBlocks) {
                if (t15 >= this->Vertices.MaxBlocks) {
                    unsigned int t18 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                    void *t19 = GMemory::Alloc(t18);
                    if (this->Vertices.Blocks) {
                        memcpy(t19, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                        if (this->Vertices.Blocks) {
                            GMemory::Free(this->Vertices.Blocks);
                        }
                    }
                    this->Vertices.Blocks = (GStrokerAA::VertexType **)t19;
                    this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                }
                this->Vertices.Blocks[t15] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                this->Vertices.NumBlocks++;
            }
            this->Vertices.Blocks[t15][this->Vertices.Size & 63].x = t17;
            this->Vertices.Blocks[t15][this->Vertices.Size & 63].y = t16;
            this->Vertices.Blocks[t15][this->Vertices.Size & 63].id = -1;
            unsigned int t20 = this->Vertices.Size;
            this->Vertices.Size++;
            buttTotalL = this->Vertices.Size - 1;
        } else {
            buttTotalL = buttSolidL;
        }
        if (v6) {
            unsigned int t21 = this->Vertices.Size >> 6;
            float t22 = t2 + (v0.y + dyTotalR);
            float t23 = t1 + (v0.x + dxTotalR);
            if (t21 >= this->Vertices.NumBlocks) {
                if (t21 >= this->Vertices.MaxBlocks) {
                    unsigned int t24 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                    void *t25 = GMemory::Alloc(t24);
                    if (this->Vertices.Blocks) {
                        memcpy(t25, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                        if (this->Vertices.Blocks) {
                            GMemory::Free(this->Vertices.Blocks);
                        }
                    }
                    this->Vertices.Blocks = (GStrokerAA::VertexType **)t25;
                    this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                }
                this->Vertices.Blocks[t21] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                this->Vertices.NumBlocks++;
            }
            this->Vertices.Blocks[t21][this->Vertices.Size & 63].x = t23;
            this->Vertices.Blocks[t21][this->Vertices.Size & 63].y = t22;
            this->Vertices.Blocks[t21][this->Vertices.Size & 63].id = -1;
            unsigned int t26 = this->Vertices.Size;
            this->Vertices.Size++;
            buttTotalR = this->Vertices.Size - 1;
        } else {
            buttTotalR = buttSolidR;
        }
    }
    if (!endFlag) {
        float t27 = v0.y - dySolidL;
        float t28 = v0.x - dxSolidL;
        int t29 = this->StyleLeft;
        unsigned int t30 = this->Vertices.Size >> 6;
        if (t30 >= this->Vertices.NumBlocks) {
            if (t30 >= this->Vertices.MaxBlocks) {
                unsigned int t31 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                void *t32 = GMemory::Alloc(t31);
                endFlag = (bool)t32;
                if (this->Vertices.Blocks) {
                    memcpy(t32, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                    if (this->Vertices.Blocks) {
                        GMemory::Free(this->Vertices.Blocks);
                    }
                }
                this->Vertices.Blocks = (GStrokerAA::VertexType **)endFlag;
                this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
            }
            this->Vertices.Blocks[t30] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
            this->Vertices.NumBlocks++;
        }
        this->Vertices.Blocks[t30][this->Vertices.Size & 63].x = t28;
        this->Vertices.Blocks[t30][this->Vertices.Size & 63].y = t27;
        this->Vertices.Blocks[t30][this->Vertices.Size & 63].id = t29;
        unsigned int t33 = this->Vertices.Size;
        this->Vertices.Size++;
        unsigned int t34 = this->Vertices.Size - 1;
        this->SolidL = t34;
        unsigned int v7;
        if (w.aaFlagL) {
            unsigned int t35 = this->Vertices.Size >> 6;
            float t36 = v0.y - dyTotalL;
            float t37 = v0.x - dxTotalL;
            if (t35 >= this->Vertices.NumBlocks) {
                if (t35 >= this->Vertices.MaxBlocks) {
                    unsigned int t38 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                    void *t39 = GMemory::Alloc(t38);
                    endFlag = (bool)t39;
                    if (this->Vertices.Blocks) {
                        memcpy(t39, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                        if (this->Vertices.Blocks) {
                            GMemory::Free(this->Vertices.Blocks);
                        }
                    }
                    this->Vertices.Blocks = (GStrokerAA::VertexType **)endFlag;
                    this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                }
                this->Vertices.Blocks[t35] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                this->Vertices.NumBlocks++;
            }
            this->Vertices.Blocks[t35][this->Vertices.Size & 63].x = t37;
            this->Vertices.Blocks[t35][this->Vertices.Size & 63].y = t36;
            this->Vertices.Blocks[t35][this->Vertices.Size & 63].id = -1;
            unsigned int t40 = this->Vertices.Size;
            this->Vertices.Size++;
            v7 = this->Vertices.Size - 1;
        } else {
            v7 = t34;
        }
        this->TotalL = v7;
        unsigned int v8;
        if (w.solidFlag) {
            float t41 = v0.y + dySolidR;
            float t42 = v0.x + dxSolidR;
            int t43 = this->StyleRight;
            unsigned int t44 = this->Vertices.Size >> 6;
            if (t44 >= this->Vertices.NumBlocks) {
                if (t44 >= this->Vertices.MaxBlocks) {
                    unsigned int t45 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                    void *t46 = GMemory::Alloc(t45);
                    endFlag = (bool)t46;
                    if (this->Vertices.Blocks) {
                        memcpy(t46, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                        if (this->Vertices.Blocks) {
                            GMemory::Free(this->Vertices.Blocks);
                        }
                    }
                    this->Vertices.Blocks = (GStrokerAA::VertexType **)endFlag;
                    this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                }
                this->Vertices.Blocks[t44] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                this->Vertices.NumBlocks++;
            }
            this->Vertices.Blocks[t44][this->Vertices.Size & 63].x = t42;
            this->Vertices.Blocks[t44][this->Vertices.Size & 63].y = t41;
            this->Vertices.Blocks[t44][this->Vertices.Size & 63].id = t43;
            unsigned int t47 = this->Vertices.Size;
            this->Vertices.Size++;
            v8 = this->Vertices.Size - 1;
        } else {
            v8 = this->SolidL;
        }
        this->SolidR = v8;
        if (w.aaFlagR) {
            float t48 = v0.y + dyTotalR;
            float t49 = v0.x + dxTotalR;
            unsigned int t50 = this->Vertices.Size >> 6;
            if (t50 >= this->Vertices.NumBlocks) {
                if (t50 >= this->Vertices.MaxBlocks) {
                    unsigned int t51 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                    void *t52 = GMemory::Alloc(t51);
                    if (this->Vertices.Blocks) {
                        memcpy(t52, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                        if (this->Vertices.Blocks) {
                            GMemory::Free(this->Vertices.Blocks);
                        }
                    }
                    this->Vertices.Blocks = (GStrokerAA::VertexType **)t52;
                    this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                }
                this->Vertices.Blocks[t50] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                this->Vertices.NumBlocks++;
            }
            this->Vertices.Blocks[t50][this->Vertices.Size & 63].x = t49;
            this->Vertices.Blocks[t50][this->Vertices.Size & 63].y = t48;
            this->Vertices.Blocks[t50][this->Vertices.Size & 63].id = -1;
            unsigned int t53 = this->Vertices.Size;
            this->Vertices.Size++;
            v8 = this->Vertices.Size - 1;
        }
        this->TotalR = v8;
    } else {
        GAlg::SwapElements(this->TotalL, this->TotalR);
        GAlg::SwapElements(this->SolidL, this->SolidR);
    }
    if (w.aaFlagL || w.aaFlagR) {
        if (w.solidFlagL || w.solidFlagR) {
            unsigned int t56 = this->Triangles.Size >> 6;
            unsigned int t57 = this->SolidL;
            if (t56 >= this->Triangles.NumBlocks) {
                if (t56 >= this->Triangles.MaxBlocks) {
                    unsigned int t58 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                    void *t59 = GMemory::Alloc(t58);
                    if (this->Triangles.Blocks) {
                        memcpy(t59, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                        if (this->Triangles.Blocks) {
                            GMemory::Free(this->Triangles.Blocks);
                        }
                    }
                    this->Triangles.Blocks = (GStrokerAA::TriangleType **)t59;
                    this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
                }
                this->Triangles.Blocks[t56] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
                this->Triangles.NumBlocks++;
            }
            this->Triangles.Blocks[t56][this->Triangles.Size & 63].v1 = buttSolidL;
            this->Triangles.Blocks[t56][this->Triangles.Size & 63].v2 = buttSolidR;
            this->Triangles.Blocks[t56][this->Triangles.Size & 63].v3 = t57;
            unsigned int t60 = this->Triangles.Size;
            this->Triangles.Size++;
            endFlag = this->Triangles.Size >> 6;
            unsigned int t61 = this->SolidR;
            unsigned int t62 = this->SolidL;
            if (endFlag >= this->Triangles.NumBlocks) {
                if (endFlag >= this->Triangles.MaxBlocks) {
                    unsigned int t63 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                    void *t64 = GMemory::Alloc(t63);
                    if (this->Triangles.Blocks) {
                        memcpy(t64, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                        if (this->Triangles.Blocks) {
                            GMemory::Free(this->Triangles.Blocks);
                        }
                    }
                    this->Triangles.Blocks = (GStrokerAA::TriangleType **)t64;
                    this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
                }
                this->Triangles.Blocks[endFlag] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
                this->Triangles.NumBlocks++;
            }
            this->Triangles.Blocks[endFlag][this->Triangles.Size & 63].v1 = t62;
            this->Triangles.Blocks[endFlag][this->Triangles.Size & 63].v2 = buttSolidR;
            this->Triangles.Blocks[endFlag][this->Triangles.Size & 63].v3 = t61;
            this->Triangles.Size++;
        }
    }
    if (v5) {
        endFlag = this->Triangles.Size >> 6;
        unsigned int t65 = this->TotalL;
        unsigned int t66 = this->SolidL;
        if (endFlag >= this->Triangles.NumBlocks) {
            if (endFlag >= this->Triangles.MaxBlocks) {
                unsigned int t67 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                void *t68 = GMemory::Alloc(t67);
                if (this->Triangles.Blocks) {
                    memcpy(t68, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                    if (this->Triangles.Blocks) {
                        GMemory::Free(this->Triangles.Blocks);
                    }
                }
                this->Triangles.Blocks = (GStrokerAA::TriangleType **)t68;
                this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
            }
            this->Triangles.Blocks[endFlag] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
            this->Triangles.NumBlocks++;
        }
        this->Triangles.Blocks[endFlag][this->Triangles.Size & 63].v1 = t66;
        this->Triangles.Blocks[endFlag][this->Triangles.Size & 63].v2 = t65;
        this->Triangles.Blocks[endFlag][this->Triangles.Size & 63].v3 = buttTotalL;
        unsigned int t69 = this->Triangles.Size;
        this->Triangles.Size++;
        endFlag = this->Triangles.Size >> 6;
        unsigned int t70 = this->SolidL;
        if (endFlag >= this->Triangles.NumBlocks) {
            if (endFlag >= this->Triangles.MaxBlocks) {
                unsigned int t71 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                void *t72 = GMemory::Alloc(t71);
                if (this->Triangles.Blocks) {
                    memcpy(t72, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                    if (this->Triangles.Blocks) {
                        GMemory::Free(this->Triangles.Blocks);
                    }
                }
                this->Triangles.Blocks = (GStrokerAA::TriangleType **)t72;
                this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
            }
            this->Triangles.Blocks[endFlag] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
            this->Triangles.NumBlocks++;
        }
        this->Triangles.Blocks[endFlag][this->Triangles.Size & 63].v1 = t70;
        this->Triangles.Blocks[endFlag][this->Triangles.Size & 63].v2 = buttTotalL;
        this->Triangles.Blocks[endFlag][this->Triangles.Size & 63].v3 = buttSolidL;
        this->Triangles.Size++;
    }
    if (v6) {
        endFlag = this->Triangles.Size >> 6;
        unsigned int t73 = this->TotalR;
        unsigned int t74 = this->SolidR;
        if (endFlag >= this->Triangles.NumBlocks) {
            if (endFlag >= this->Triangles.MaxBlocks) {
                unsigned int t75 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                void *t76 = GMemory::Alloc(t75);
                if (this->Triangles.Blocks) {
                    memcpy(t76, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                    if (this->Triangles.Blocks) {
                        GMemory::Free(this->Triangles.Blocks);
                    }
                }
                this->Triangles.Blocks = (GStrokerAA::TriangleType **)t76;
                this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
            }
            this->Triangles.Blocks[endFlag] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
            this->Triangles.NumBlocks++;
        }
        this->Triangles.Blocks[endFlag][this->Triangles.Size & 63].v1 = t74;
        this->Triangles.Blocks[endFlag][this->Triangles.Size & 63].v2 = buttTotalR;
        this->Triangles.Blocks[endFlag][this->Triangles.Size & 63].v3 = t73;
        unsigned int t77 = this->Triangles.Size;
        this->Triangles.Size++;
        unsigned int t78 = this->Triangles.Size >> 6;
        unsigned int t79 = this->SolidR;
        if (t78 >= this->Triangles.NumBlocks) {
            if (t78 >= this->Triangles.MaxBlocks) {
                unsigned int t80 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                void *t81 = GMemory::Alloc(t80);
                endFlag = (bool)t81;
                if (this->Triangles.Blocks) {
                    memcpy(t81, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                    if (this->Triangles.Blocks) {
                        GMemory::Free(this->Triangles.Blocks);
                    }
                }
                this->Triangles.Blocks = (GStrokerAA::TriangleType **)endFlag;
                this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
            }
            this->Triangles.Blocks[t78] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
            this->Triangles.NumBlocks++;
        }
        this->Triangles.Blocks[t78][this->Triangles.Size & 63].v1 = t79;
        this->Triangles.Blocks[t78][this->Triangles.Size & 63].v2 = buttSolidR;
        this->Triangles.Blocks[t78][this->Triangles.Size & 63].v3 = buttTotalR;
        this->Triangles.Size++;
    }
}
#endif

// 0x805B52B0, size 0xBC8, TODO: calcRoundCap__10GStrokerAAFRC17GStrokeVertexTypeRC17GStrokeVertexTypefRCQ210GStrokerAA10WidthsTypeb
#ifdef NON_MATCHING
// 0x805B5E80, size 0x21CC, line 246. Compiles, but does not match the original code.
void GStrokerAA::calcRoundJoin(const GStrokeVertexType &v1, const GStrokerAA::WidthsType &w, const GStrokerAA::JoinParamType &p) {
    float ySolid;
    float dx;
    float a2;
    float a1;
    unsigned int newSolidL;
    int n;
    int i;
    bool overlap = -(p.overlapPrev | p.overlapThis) | (p.overlapPrev | p.overlapThis);
    unsigned int t1 = overlap >> 31;
    if (p.rightTurnThis) {
        if (t1) {
            a1 = v1.x + p.dx1TotalR;
        } else {
            a1 = p.xMiterThisR;
        }
        float v2;
        if (t1) {
            v2 = v1.y + p.dy1TotalR;
        } else {
            v2 = p.yMiterThisR;
        }
        a2 = v1.x + w.solidCoeffR * (a1 - v1.x);
        ySolid = v1.y + w.solidCoeffR * (v2 - v1.y);
        float t2 = v1.y - p.dy1SolidL;
        unsigned int t3 = this->Vertices.Size >> 6;
        float t4 = v1.x - p.dx1SolidL;
        int t5 = this->StyleLeft;
        if (t3 >= this->Vertices.NumBlocks) {
            if (t3 >= this->Vertices.MaxBlocks) {
                unsigned int t6 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                void *t7 = GMemory::Alloc(t6);
                if (this->Vertices.Blocks) {
                    memcpy(t7, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                    if (this->Vertices.Blocks) {
                        GMemory::Free(this->Vertices.Blocks);
                    }
                }
                this->Vertices.Blocks = (GStrokerAA::VertexType **)t7;
                this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
            }
            this->Vertices.Blocks[t3] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
            this->Vertices.NumBlocks++;
        }
        this->Vertices.Blocks[t3][this->Vertices.Size & 63].x = t4;
        this->Vertices.Blocks[t3][this->Vertices.Size & 63].y = t2;
        this->Vertices.Blocks[t3][this->Vertices.Size & 63].id = t5;
        unsigned int t8 = this->Vertices.Size;
        this->Vertices.Size++;
        newSolidL = this->Vertices.Size - 1;
        unsigned int v3;
        if (w.aaFlagL) {
            unsigned int t9 = this->Vertices.Size >> 6;
            float t10 = v1.y - p.dy1TotalL;
            float t11 = v1.x - p.dx1TotalL;
            if (t9 >= this->Vertices.NumBlocks) {
                if (t9 >= this->Vertices.MaxBlocks) {
                    unsigned int t12 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                    void *t13 = GMemory::Alloc(t12);
                    if (this->Vertices.Blocks) {
                        memcpy(t13, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                        if (this->Vertices.Blocks) {
                            GMemory::Free(this->Vertices.Blocks);
                        }
                    }
                    this->Vertices.Blocks = (GStrokerAA::VertexType **)t13;
                    this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                }
                this->Vertices.Blocks[t9] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                this->Vertices.NumBlocks++;
            }
            this->Vertices.Blocks[t9][this->Vertices.Size & 63].x = t11;
            this->Vertices.Blocks[t9][this->Vertices.Size & 63].y = t10;
            this->Vertices.Blocks[t9][this->Vertices.Size & 63].id = -1;
            unsigned int t14 = this->Vertices.Size;
            this->Vertices.Size++;
            v3 = this->Vertices.Size - 1;
        } else {
            v3 = newSolidL;
        }
        if (w.solidFlag) {
            unsigned int t15 = this->Vertices.Size >> 6;
            int t16 = this->StyleRight;
            if (t15 >= this->Vertices.NumBlocks) {
                if (t15 >= this->Vertices.MaxBlocks) {
                    unsigned int t17 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                    void *t18 = GMemory::Alloc(t17);
                    if (this->Vertices.Blocks) {
                        memcpy(t18, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                        if (this->Vertices.Blocks) {
                            GMemory::Free(this->Vertices.Blocks);
                        }
                    }
                    this->Vertices.Blocks = (GStrokerAA::VertexType **)t18;
                    this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                }
                this->Vertices.Blocks[t15] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                this->Vertices.NumBlocks++;
            }
            this->Vertices.Blocks[t15][this->Vertices.Size & 63].x = a2;
            this->Vertices.Blocks[t15][this->Vertices.Size & 63].y = ySolid;
            this->Vertices.Blocks[t15][this->Vertices.Size & 63].id = t16;
            unsigned int t19 = this->Vertices.Size;
            this->Vertices.Size++;
            i = this->Vertices.Size - 1;
        } else {
            i = newSolidL;
        }
        if (w.aaFlagR) {
            unsigned int t20 = this->Vertices.Size >> 6;
            if (t20 >= this->Vertices.NumBlocks) {
                if (t20 >= this->Vertices.MaxBlocks) {
                    unsigned int t21 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                    void *t22 = GMemory::Alloc(t21);
                    if (this->Vertices.Blocks) {
                        memcpy(t22, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                        if (this->Vertices.Blocks) {
                            GMemory::Free(this->Vertices.Blocks);
                        }
                    }
                    this->Vertices.Blocks = (GStrokerAA::VertexType **)t22;
                    this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                }
                this->Vertices.Blocks[t20] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                this->Vertices.NumBlocks++;
            }
            this->Vertices.Blocks[t20][this->Vertices.Size & 63].x = a1;
            this->Vertices.Blocks[t20][this->Vertices.Size & 63].y = v2;
            this->Vertices.Blocks[t20][this->Vertices.Size & 63].id = -1;
            unsigned int t23 = this->Vertices.Size;
            this->Vertices.Size++;
            n = this->Vertices.Size - 1;
        } else {
            n = i;
        }
        if (w.solidFlagL || w.solidFlagR) {
            unsigned int t24 = this->Triangles.Size >> 6;
            unsigned int t25 = this->SolidL;
            if (t24 >= this->Triangles.NumBlocks) {
                if (t24 >= this->Triangles.MaxBlocks) {
                    unsigned int t26 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                    void *t27 = GMemory::Alloc(t26);
                    if (this->Triangles.Blocks) {
                        memcpy(t27, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                        if (this->Triangles.Blocks) {
                            GMemory::Free(this->Triangles.Blocks);
                        }
                    }
                    this->Triangles.Blocks = (GStrokerAA::TriangleType **)t27;
                    this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
                }
                this->Triangles.Blocks[t24] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
                this->Triangles.NumBlocks++;
            }
            this->Triangles.Blocks[t24][this->Triangles.Size & 63].v1 = t25;
            this->Triangles.Blocks[t24][this->Triangles.Size & 63].v2 = i;
            this->Triangles.Blocks[t24][this->Triangles.Size & 63].v3 = newSolidL;
            unsigned int t28 = this->Triangles.Size;
            this->Triangles.Size++;
            unsigned int t29 = this->Triangles.Size >> 6;
            unsigned int t30 = this->SolidR;
            unsigned int t31 = this->SolidL;
            if (t29 >= this->Triangles.NumBlocks) {
                if (t29 >= this->Triangles.MaxBlocks) {
                    unsigned int t32 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                    void *t33 = GMemory::Alloc(t32);
                    if (this->Triangles.Blocks) {
                        memcpy(t33, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                        if (this->Triangles.Blocks) {
                            GMemory::Free(this->Triangles.Blocks);
                        }
                    }
                    this->Triangles.Blocks = (GStrokerAA::TriangleType **)t33;
                    this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
                }
                this->Triangles.Blocks[t29] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
                this->Triangles.NumBlocks++;
            }
            this->Triangles.Blocks[t29][this->Triangles.Size & 63].v1 = t31;
            this->Triangles.Blocks[t29][this->Triangles.Size & 63].v2 = t30;
            this->Triangles.Blocks[t29][this->Triangles.Size & 63].v3 = i;
            this->Triangles.Size++;
        }
        if (w.aaFlagL) {
            unsigned int t34 = this->Triangles.Size >> 6;
            unsigned int t35 = this->SolidL;
            unsigned int t36 = this->TotalL;
            if (t34 >= this->Triangles.NumBlocks) {
                if (t34 >= this->Triangles.MaxBlocks) {
                    unsigned int t37 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                    void *t38 = GMemory::Alloc(t37);
                    if (this->Triangles.Blocks) {
                        memcpy(t38, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                        if (this->Triangles.Blocks) {
                            GMemory::Free(this->Triangles.Blocks);
                        }
                    }
                    this->Triangles.Blocks = (GStrokerAA::TriangleType **)t38;
                    this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
                }
                this->Triangles.Blocks[t34] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
                this->Triangles.NumBlocks++;
            }
            this->Triangles.Blocks[t34][this->Triangles.Size & 63].v1 = t36;
            this->Triangles.Blocks[t34][this->Triangles.Size & 63].v2 = t35;
            this->Triangles.Blocks[t34][this->Triangles.Size & 63].v3 = newSolidL;
            unsigned int t39 = this->Triangles.Size;
            this->Triangles.Size++;
            unsigned int t40 = this->Triangles.Size >> 6;
            unsigned int t41 = this->TotalL;
            if (t40 >= this->Triangles.NumBlocks) {
                if (t40 >= this->Triangles.MaxBlocks) {
                    unsigned int t42 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                    void *t43 = GMemory::Alloc(t42);
                    if (this->Triangles.Blocks) {
                        memcpy(t43, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                        if (this->Triangles.Blocks) {
                            GMemory::Free(this->Triangles.Blocks);
                        }
                    }
                    this->Triangles.Blocks = (GStrokerAA::TriangleType **)t43;
                    this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
                }
                this->Triangles.Blocks[t40] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
                this->Triangles.NumBlocks++;
            }
            this->Triangles.Blocks[t40][this->Triangles.Size & 63].v1 = t41;
            this->Triangles.Blocks[t40][this->Triangles.Size & 63].v2 = newSolidL;
            this->Triangles.Blocks[t40][this->Triangles.Size & 63].v3 = v3;
            this->Triangles.Size++;
        }
        if (w.aaFlagR) {
            unsigned int t44 = this->Triangles.Size >> 6;
            unsigned int t45 = this->SolidR;
            if (t44 >= this->Triangles.NumBlocks) {
                if (t44 >= this->Triangles.MaxBlocks) {
                    unsigned int t46 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                    void *t47 = GMemory::Alloc(t46);
                    if (this->Triangles.Blocks) {
                        memcpy(t47, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                        if (this->Triangles.Blocks) {
                            GMemory::Free(this->Triangles.Blocks);
                        }
                    }
                    this->Triangles.Blocks = (GStrokerAA::TriangleType **)t47;
                    this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
                }
                this->Triangles.Blocks[t44] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
                this->Triangles.NumBlocks++;
            }
            this->Triangles.Blocks[t44][this->Triangles.Size & 63].v1 = t45;
            this->Triangles.Blocks[t44][this->Triangles.Size & 63].v2 = n;
            this->Triangles.Blocks[t44][this->Triangles.Size & 63].v3 = i;
            unsigned int t48 = this->Triangles.Size;
            this->Triangles.Size++;
            unsigned int t49 = this->Triangles.Size >> 6;
            unsigned int t50 = this->TotalR;
            unsigned int t51 = this->SolidR;
            if (t49 >= this->Triangles.NumBlocks) {
                if (t49 >= this->Triangles.MaxBlocks) {
                    unsigned int t52 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                    void *t53 = GMemory::Alloc(t52);
                    if (this->Triangles.Blocks) {
                        memcpy(t53, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                        if (this->Triangles.Blocks) {
                            GMemory::Free(this->Triangles.Blocks);
                        }
                    }
                    this->Triangles.Blocks = (GStrokerAA::TriangleType **)t53;
                    this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
                }
                this->Triangles.Blocks[t49] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
                this->Triangles.NumBlocks++;
            }
            this->Triangles.Blocks[t49][this->Triangles.Size & 63].v1 = t51;
            this->Triangles.Blocks[t49][this->Triangles.Size & 63].v2 = t50;
            this->Triangles.Blocks[t49][this->Triangles.Size & 63].v3 = n;
            this->Triangles.Size++;
        }
        this->SolidL = newSolidL;
        this->TotalL = v3;
        this->SolidR = i;
        this->TotalR = n;
        if (t1) {
            float t54 = v1.y + p.dy2SolidR;
            unsigned int t55 = this->Vertices.Size >> 6;
            float t56 = v1.x + p.dx2SolidR;
            int t57 = this->StyleRight;
            if (t55 >= this->Vertices.NumBlocks) {
                if (t55 >= this->Vertices.MaxBlocks) {
                    unsigned int t58 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                    void *t59 = GMemory::Alloc(t58);
                    if (this->Vertices.Blocks) {
                        memcpy(t59, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                        if (this->Vertices.Blocks) {
                            GMemory::Free(this->Vertices.Blocks);
                        }
                    }
                    this->Vertices.Blocks = (GStrokerAA::VertexType **)t59;
                    this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                }
                this->Vertices.Blocks[t55] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                this->Vertices.NumBlocks++;
            }
            this->Vertices.Blocks[t55][this->Vertices.Size & 63].x = t56;
            this->Vertices.Blocks[t55][this->Vertices.Size & 63].y = t54;
            this->Vertices.Blocks[t55][this->Vertices.Size & 63].id = t57;
            unsigned int t60 = this->Vertices.Size;
            this->Vertices.Size++;
            this->SolidR = this->Vertices.Size - 1;
            if (w.aaFlagR) {
                unsigned int t61 = this->Vertices.Size >> 6;
                float t62 = v1.y + p.dy2TotalR;
                float t63 = v1.x + p.dx2TotalR;
                if (t61 >= this->Vertices.NumBlocks) {
                    if (t61 >= this->Vertices.MaxBlocks) {
                        unsigned int t64 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                        void *t65 = GMemory::Alloc(t64);
                        if (this->Vertices.Blocks) {
                            memcpy(t65, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                            if (this->Vertices.Blocks) {
                                GMemory::Free(this->Vertices.Blocks);
                            }
                        }
                        this->Vertices.Blocks = (GStrokerAA::VertexType **)t65;
                        this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                    }
                    this->Vertices.Blocks[t61] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                    this->Vertices.NumBlocks++;
                }
                this->Vertices.Blocks[t61][this->Vertices.Size & 63].x = t63;
                this->Vertices.Blocks[t61][this->Vertices.Size & 63].y = t62;
                this->Vertices.Blocks[t61][this->Vertices.Size & 63].id = -1;
                unsigned int t66 = this->Vertices.Size;
                this->Vertices.Size++;
                i = this->Vertices.Size - 1;
            }
            this->TotalR = i;
        }
        if (w.totalWidthL - p.dbTotalL > 0.25f * this->Tolerance * 0.25f) {
            a1 = (float)atan2(-p.dy1TotalL, -p.dx1TotalL);
            a2 = (float)atan2(-p.dy2TotalL, -p.dx2TotalL);
            if (a1 < a2) {
                a2 -= 6.2831855f;
            }
            dx = 2.0f * (float)acos(w.totalWidthL / (w.totalWidthL + 0.25f * this->Tolerance));
            n = (int)((a1 - a2) / dx) + 1;
            float v4 = (a1 - a2) / (float)n;
            a1 -= (a1 - a2) / (float)n;
            i = 0;
            unsigned int v5;
            for (; i < n; i++) {
                ySolid = (float)cos(a1);
                a2 = (float)sin(a1);
                if (w.solidFlag) {
                    unsigned int t67 = this->Vertices.Size >> 6;
                    float t68 = v1.y + a2 * w.solidWidthL;
                    int t69 = this->StyleLeft;
                    float t70 = v1.x + ySolid * w.solidWidthL;
                    if (t67 >= this->Vertices.NumBlocks) {
                        if (t67 >= this->Vertices.MaxBlocks) {
                            unsigned int t71 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                            void *t72 = GMemory::Alloc(t71);
                            if (this->Vertices.Blocks) {
                                memcpy(t72, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                                if (this->Vertices.Blocks) {
                                    GMemory::Free(this->Vertices.Blocks);
                                }
                            }
                            this->Vertices.Blocks = (GStrokerAA::VertexType **)t72;
                            this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                        }
                        this->Vertices.Blocks[t67] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                        this->Vertices.NumBlocks++;
                    }
                    this->Vertices.Blocks[t67][this->Vertices.Size & 63].x = t70;
                    this->Vertices.Blocks[t67][this->Vertices.Size & 63].y = t68;
                    this->Vertices.Blocks[t67][this->Vertices.Size & 63].id = t69;
                    unsigned int t73 = this->Vertices.Size;
                    this->Vertices.Size++;
                    newSolidL = this->Vertices.Size - 1;
                }
                if (w.aaFlagL) {
                    unsigned int t74 = this->Vertices.Size >> 6;
                    float t75 = v1.y + a2 * w.totalWidthL;
                    float t76 = v1.x + ySolid * w.totalWidthL;
                    if (t74 >= this->Vertices.NumBlocks) {
                        if (t74 >= this->Vertices.MaxBlocks) {
                            unsigned int t77 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                            void *t78 = GMemory::Alloc(t77);
                            if (this->Vertices.Blocks) {
                                memcpy(t78, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                                if (this->Vertices.Blocks) {
                                    GMemory::Free(this->Vertices.Blocks);
                                }
                            }
                            this->Vertices.Blocks = (GStrokerAA::VertexType **)t78;
                            this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                        }
                        this->Vertices.Blocks[t74] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                        this->Vertices.NumBlocks++;
                    }
                    this->Vertices.Blocks[t74][this->Vertices.Size & 63].x = t76;
                    this->Vertices.Blocks[t74][this->Vertices.Size & 63].y = t75;
                    this->Vertices.Blocks[t74][this->Vertices.Size & 63].id = -1;
                    unsigned int t79 = this->Vertices.Size;
                    this->Vertices.Size++;
                    v5 = this->Vertices.Size - 1;
                } else {
                    v5 = newSolidL;
                }
                if (w.solidFlagL) {
                    unsigned int t80 = this->Triangles.Size >> 6;
                    unsigned int t81 = this->SolidL;
                    unsigned int t82 = this->SolidR;
                    if (t80 >= this->Triangles.NumBlocks) {
                        if (t80 >= this->Triangles.MaxBlocks) {
                            unsigned int t83 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                            void *t84 = GMemory::Alloc(t83);
                            if (this->Triangles.Blocks) {
                                memcpy(t84, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                                if (this->Triangles.Blocks) {
                                    GMemory::Free(this->Triangles.Blocks);
                                }
                            }
                            this->Triangles.Blocks = (GStrokerAA::TriangleType **)t84;
                            this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
                        }
                        this->Triangles.Blocks[t80] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
                        this->Triangles.NumBlocks++;
                    }
                    this->Triangles.Blocks[t80][this->Triangles.Size & 63].v1 = t82;
                    this->Triangles.Blocks[t80][this->Triangles.Size & 63].v2 = newSolidL;
                    this->Triangles.Blocks[t80][this->Triangles.Size & 63].v3 = t81;
                    this->Triangles.Size++;
                }
                if (w.aaFlagL) {
                    unsigned int t85 = this->Triangles.Size >> 6;
                    unsigned int t86 = this->TotalL;
                    unsigned int t87 = this->SolidL;
                    if (t85 >= this->Triangles.NumBlocks) {
                        if (t85 >= this->Triangles.MaxBlocks) {
                            unsigned int t88 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                            void *t89 = GMemory::Alloc(t88);
                            if (this->Triangles.Blocks) {
                                memcpy(t89, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                                if (this->Triangles.Blocks) {
                                    GMemory::Free(this->Triangles.Blocks);
                                }
                            }
                            this->Triangles.Blocks = (GStrokerAA::TriangleType **)t89;
                            this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
                        }
                        this->Triangles.Blocks[t85] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
                        this->Triangles.NumBlocks++;
                    }
                    this->Triangles.Blocks[t85][this->Triangles.Size & 63].v1 = t87;
                    this->Triangles.Blocks[t85][this->Triangles.Size & 63].v2 = newSolidL;
                    this->Triangles.Blocks[t85][this->Triangles.Size & 63].v3 = t86;
                    unsigned int t90 = this->Triangles.Size;
                    this->Triangles.Size++;
                    unsigned int t91 = this->Triangles.Size >> 6;
                    unsigned int t92 = this->TotalL;
                    if (t91 >= this->Triangles.NumBlocks) {
                        if (t91 >= this->Triangles.MaxBlocks) {
                            unsigned int t93 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                            void *t94 = GMemory::Alloc(t93);
                            if (this->Triangles.Blocks) {
                                memcpy(t94, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                                if (this->Triangles.Blocks) {
                                    GMemory::Free(this->Triangles.Blocks);
                                }
                            }
                            this->Triangles.Blocks = (GStrokerAA::TriangleType **)t94;
                            this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
                        }
                        this->Triangles.Blocks[t91] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
                        this->Triangles.NumBlocks++;
                    }
                    this->Triangles.Blocks[t91][this->Triangles.Size & 63].v1 = t92;
                    this->Triangles.Blocks[t91][this->Triangles.Size & 63].v2 = newSolidL;
                    this->Triangles.Blocks[t91][this->Triangles.Size & 63].v3 = v5;
                    this->Triangles.Size++;
                }
                this->SolidL = newSolidL;
                this->TotalL = v5;
                a1 -= v4;
            }
        }
    } else {
        float v6;
        if (t1) {
            v6 = v1.x - p.dx1TotalL;
        } else {
            v6 = p.xMiterThisL;
        }
        if (t1) {
            a1 = v1.y - p.dy1TotalL;
        } else {
            a1 = p.yMiterThisL;
        }
        a2 = v1.x + w.solidCoeffL * (v6 - v1.x);
        ySolid = v1.y + w.solidCoeffL * (a1 - v1.y);
        float t95 = v1.y + p.dy1SolidR;
        unsigned int t96 = this->Vertices.Size >> 6;
        float t97 = v1.x + p.dx1SolidR;
        int t98 = this->StyleRight;
        if (t96 >= this->Vertices.NumBlocks) {
            if (t96 >= this->Vertices.MaxBlocks) {
                unsigned int t99 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                void *t100 = GMemory::Alloc(t99);
                if (this->Vertices.Blocks) {
                    memcpy(t100, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                    if (this->Vertices.Blocks) {
                        GMemory::Free(this->Vertices.Blocks);
                    }
                }
                this->Vertices.Blocks = (GStrokerAA::VertexType **)t100;
                this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
            }
            this->Vertices.Blocks[t96] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
            this->Vertices.NumBlocks++;
        }
        this->Vertices.Blocks[t96][this->Vertices.Size & 63].x = t97;
        this->Vertices.Blocks[t96][this->Vertices.Size & 63].y = t95;
        this->Vertices.Blocks[t96][this->Vertices.Size & 63].id = t98;
        unsigned int t101 = this->Vertices.Size;
        this->Vertices.Size++;
        newSolidL = this->Vertices.Size - 1;
        if (w.aaFlagR) {
            unsigned int t102 = this->Vertices.Size >> 6;
            float t103 = v1.y + p.dy1TotalR;
            float t104 = v1.x + p.dx1TotalR;
            if (t102 >= this->Vertices.NumBlocks) {
                if (t102 >= this->Vertices.MaxBlocks) {
                    unsigned int t105 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                    void *t106 = GMemory::Alloc(t105);
                    if (this->Vertices.Blocks) {
                        memcpy(t106, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                        if (this->Vertices.Blocks) {
                            GMemory::Free(this->Vertices.Blocks);
                        }
                    }
                    this->Vertices.Blocks = (GStrokerAA::VertexType **)t106;
                    this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                }
                this->Vertices.Blocks[t102] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                this->Vertices.NumBlocks++;
            }
            this->Vertices.Blocks[t102][this->Vertices.Size & 63].x = t104;
            this->Vertices.Blocks[t102][this->Vertices.Size & 63].y = t103;
            this->Vertices.Blocks[t102][this->Vertices.Size & 63].id = -1;
            unsigned int t107 = this->Vertices.Size;
            this->Vertices.Size++;
            i = this->Vertices.Size - 1;
        } else {
            i = newSolidL;
        }
        unsigned int v7;
        if (w.solidFlag) {
            unsigned int t108 = this->Vertices.Size >> 6;
            int t109 = this->StyleLeft;
            if (t108 >= this->Vertices.NumBlocks) {
                if (t108 >= this->Vertices.MaxBlocks) {
                    unsigned int t110 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                    void *t111 = GMemory::Alloc(t110);
                    if (this->Vertices.Blocks) {
                        memcpy(t111, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                        if (this->Vertices.Blocks) {
                            GMemory::Free(this->Vertices.Blocks);
                        }
                    }
                    this->Vertices.Blocks = (GStrokerAA::VertexType **)t111;
                    this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                }
                this->Vertices.Blocks[t108] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                this->Vertices.NumBlocks++;
            }
            this->Vertices.Blocks[t108][this->Vertices.Size & 63].x = a2;
            this->Vertices.Blocks[t108][this->Vertices.Size & 63].y = ySolid;
            this->Vertices.Blocks[t108][this->Vertices.Size & 63].id = t109;
            unsigned int t112 = this->Vertices.Size;
            this->Vertices.Size++;
            v7 = this->Vertices.Size - 1;
        } else {
            v7 = newSolidL;
        }
        if (w.aaFlagL) {
            unsigned int t113 = this->Vertices.Size >> 6;
            if (t113 >= this->Vertices.NumBlocks) {
                if (t113 >= this->Vertices.MaxBlocks) {
                    unsigned int t114 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                    void *t115 = GMemory::Alloc(t114);
                    if (this->Vertices.Blocks) {
                        memcpy(t115, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                        if (this->Vertices.Blocks) {
                            GMemory::Free(this->Vertices.Blocks);
                        }
                    }
                    this->Vertices.Blocks = (GStrokerAA::VertexType **)t115;
                    this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                }
                this->Vertices.Blocks[t113] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                this->Vertices.NumBlocks++;
            }
            this->Vertices.Blocks[t113][this->Vertices.Size & 63].x = v6;
            this->Vertices.Blocks[t113][this->Vertices.Size & 63].y = a1;
            this->Vertices.Blocks[t113][this->Vertices.Size & 63].id = -1;
            unsigned int t116 = this->Vertices.Size;
            this->Vertices.Size++;
            n = this->Vertices.Size - 1;
        } else {
            n = v7;
        }
        if (w.solidFlagL || w.solidFlagR) {
            unsigned int t117 = this->Triangles.Size >> 6;
            unsigned int t118 = this->SolidR;
            if (t117 >= this->Triangles.NumBlocks) {
                if (t117 >= this->Triangles.MaxBlocks) {
                    unsigned int t119 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                    void *t120 = GMemory::Alloc(t119);
                    if (this->Triangles.Blocks) {
                        memcpy(t120, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                        if (this->Triangles.Blocks) {
                            GMemory::Free(this->Triangles.Blocks);
                        }
                    }
                    this->Triangles.Blocks = (GStrokerAA::TriangleType **)t120;
                    this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
                }
                this->Triangles.Blocks[t117] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
                this->Triangles.NumBlocks++;
            }
            this->Triangles.Blocks[t117][this->Triangles.Size & 63].v1 = t118;
            this->Triangles.Blocks[t117][this->Triangles.Size & 63].v2 = newSolidL;
            this->Triangles.Blocks[t117][this->Triangles.Size & 63].v3 = v7;
            unsigned int t121 = this->Triangles.Size;
            this->Triangles.Size++;
            unsigned int t122 = this->Triangles.Size >> 6;
            unsigned int t123 = this->SolidL;
            unsigned int t124 = this->SolidR;
            if (t122 >= this->Triangles.NumBlocks) {
                if (t122 >= this->Triangles.MaxBlocks) {
                    unsigned int t125 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                    void *t126 = GMemory::Alloc(t125);
                    if (this->Triangles.Blocks) {
                        memcpy(t126, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                        if (this->Triangles.Blocks) {
                            GMemory::Free(this->Triangles.Blocks);
                        }
                    }
                    this->Triangles.Blocks = (GStrokerAA::TriangleType **)t126;
                    this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
                }
                this->Triangles.Blocks[t122] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
                this->Triangles.NumBlocks++;
            }
            this->Triangles.Blocks[t122][this->Triangles.Size & 63].v1 = t124;
            this->Triangles.Blocks[t122][this->Triangles.Size & 63].v2 = v7;
            this->Triangles.Blocks[t122][this->Triangles.Size & 63].v3 = t123;
            this->Triangles.Size++;
        }
        if (w.aaFlagR) {
            unsigned int t127 = this->Triangles.Size >> 6;
            unsigned int t128 = this->SolidR;
            unsigned int t129 = this->TotalR;
            if (t127 >= this->Triangles.NumBlocks) {
                if (t127 >= this->Triangles.MaxBlocks) {
                    unsigned int t130 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                    void *t131 = GMemory::Alloc(t130);
                    if (this->Triangles.Blocks) {
                        memcpy(t131, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                        if (this->Triangles.Blocks) {
                            GMemory::Free(this->Triangles.Blocks);
                        }
                    }
                    this->Triangles.Blocks = (GStrokerAA::TriangleType **)t131;
                    this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
                }
                this->Triangles.Blocks[t127] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
                this->Triangles.NumBlocks++;
            }
            this->Triangles.Blocks[t127][this->Triangles.Size & 63].v1 = t129;
            this->Triangles.Blocks[t127][this->Triangles.Size & 63].v2 = newSolidL;
            this->Triangles.Blocks[t127][this->Triangles.Size & 63].v3 = t128;
            unsigned int t132 = this->Triangles.Size;
            this->Triangles.Size++;
            unsigned int t133 = this->Triangles.Size >> 6;
            unsigned int t134 = this->TotalR;
            if (t133 >= this->Triangles.NumBlocks) {
                if (t133 >= this->Triangles.MaxBlocks) {
                    unsigned int t135 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                    void *t136 = GMemory::Alloc(t135);
                    if (this->Triangles.Blocks) {
                        memcpy(t136, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                        if (this->Triangles.Blocks) {
                            GMemory::Free(this->Triangles.Blocks);
                        }
                    }
                    this->Triangles.Blocks = (GStrokerAA::TriangleType **)t136;
                    this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
                }
                this->Triangles.Blocks[t133] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
                this->Triangles.NumBlocks++;
            }
            this->Triangles.Blocks[t133][this->Triangles.Size & 63].v1 = t134;
            this->Triangles.Blocks[t133][this->Triangles.Size & 63].v2 = i;
            this->Triangles.Blocks[t133][this->Triangles.Size & 63].v3 = newSolidL;
            this->Triangles.Size++;
        }
        if (w.aaFlagL) {
            unsigned int t137 = this->Triangles.Size >> 6;
            unsigned int t138 = this->SolidL;
            if (t137 >= this->Triangles.NumBlocks) {
                if (t137 >= this->Triangles.MaxBlocks) {
                    unsigned int t139 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                    void *t140 = GMemory::Alloc(t139);
                    if (this->Triangles.Blocks) {
                        memcpy(t140, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                        if (this->Triangles.Blocks) {
                            GMemory::Free(this->Triangles.Blocks);
                        }
                    }
                    this->Triangles.Blocks = (GStrokerAA::TriangleType **)t140;
                    this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
                }
                this->Triangles.Blocks[t137] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
                this->Triangles.NumBlocks++;
            }
            this->Triangles.Blocks[t137][this->Triangles.Size & 63].v1 = t138;
            this->Triangles.Blocks[t137][this->Triangles.Size & 63].v2 = v7;
            this->Triangles.Blocks[t137][this->Triangles.Size & 63].v3 = n;
            unsigned int t141 = this->Triangles.Size;
            this->Triangles.Size++;
            unsigned int t142 = this->Triangles.Size >> 6;
            unsigned int t143 = this->TotalL;
            unsigned int t144 = this->SolidL;
            if (t142 >= this->Triangles.NumBlocks) {
                if (t142 >= this->Triangles.MaxBlocks) {
                    unsigned int t145 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                    void *t146 = GMemory::Alloc(t145);
                    if (this->Triangles.Blocks) {
                        memcpy(t146, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                        if (this->Triangles.Blocks) {
                            GMemory::Free(this->Triangles.Blocks);
                        }
                    }
                    this->Triangles.Blocks = (GStrokerAA::TriangleType **)t146;
                    this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
                }
                this->Triangles.Blocks[t142] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
                this->Triangles.NumBlocks++;
            }
            this->Triangles.Blocks[t142][this->Triangles.Size & 63].v1 = t144;
            this->Triangles.Blocks[t142][this->Triangles.Size & 63].v2 = n;
            this->Triangles.Blocks[t142][this->Triangles.Size & 63].v3 = t143;
            this->Triangles.Size++;
        }
        this->SolidL = v7;
        this->TotalL = n;
        this->SolidR = newSolidL;
        this->TotalR = i;
        if (t1) {
            float t147 = v1.y - p.dy2SolidL;
            unsigned int t148 = this->Vertices.Size >> 6;
            float t149 = v1.x - p.dx2SolidL;
            int t150 = this->StyleLeft;
            if (t148 >= this->Vertices.NumBlocks) {
                if (t148 >= this->Vertices.MaxBlocks) {
                    unsigned int t151 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                    void *t152 = GMemory::Alloc(t151);
                    if (this->Vertices.Blocks) {
                        memcpy(t152, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                        if (this->Vertices.Blocks) {
                            GMemory::Free(this->Vertices.Blocks);
                        }
                    }
                    this->Vertices.Blocks = (GStrokerAA::VertexType **)t152;
                    this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                }
                this->Vertices.Blocks[t148] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                this->Vertices.NumBlocks++;
            }
            this->Vertices.Blocks[t148][this->Vertices.Size & 63].x = t149;
            this->Vertices.Blocks[t148][this->Vertices.Size & 63].y = t147;
            this->Vertices.Blocks[t148][this->Vertices.Size & 63].id = t150;
            unsigned int t153 = this->Vertices.Size;
            this->Vertices.Size++;
            this->SolidL = this->Vertices.Size - 1;
            if (w.aaFlagL) {
                unsigned int t154 = this->Vertices.Size >> 6;
                float t155 = v1.y - p.dy2TotalL;
                float t156 = v1.x - p.dx2TotalL;
                if (t154 >= this->Vertices.NumBlocks) {
                    if (t154 >= this->Vertices.MaxBlocks) {
                        unsigned int t157 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                        void *t158 = GMemory::Alloc(t157);
                        if (this->Vertices.Blocks) {
                            memcpy(t158, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                            if (this->Vertices.Blocks) {
                                GMemory::Free(this->Vertices.Blocks);
                            }
                        }
                        this->Vertices.Blocks = (GStrokerAA::VertexType **)t158;
                        this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                    }
                    this->Vertices.Blocks[t154] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                    this->Vertices.NumBlocks++;
                }
                this->Vertices.Blocks[t154][this->Vertices.Size & 63].x = t156;
                this->Vertices.Blocks[t154][this->Vertices.Size & 63].y = t155;
                this->Vertices.Blocks[t154][this->Vertices.Size & 63].id = -1;
                unsigned int t159 = this->Vertices.Size;
                this->Vertices.Size++;
                v7 = this->Vertices.Size - 1;
            }
            this->TotalL = v7;
        }
        if (w.totalWidthR - p.dbTotalR > 0.25f * this->Tolerance * 0.25f) {
            a2 = (float)atan2(p.dy1TotalR, p.dx1TotalR);
            ySolid = (float)atan2(p.dy2TotalR, p.dx2TotalR);
            if (a2 > ySolid) {
                ySolid += 6.2831855f;
            }
            dx = 2.0f * (float)acos(w.totalWidthR / (w.totalWidthR + 0.25f * this->Tolerance));
            i = (int)((ySolid - a2) / dx) + 1;
            a1 = (ySolid - a2) / (float)i;
            n = 0;
            float v8;
            unsigned int v9;
            for (v8 = a2 + a1; n < i; n++) {
                a2 = (float)cos(v8);
                ySolid = (float)sin(v8);
                if (w.solidFlag) {
                    unsigned int t160 = this->Vertices.Size >> 6;
                    float t161 = v1.y + ySolid * w.solidWidthR;
                    int t162 = this->StyleRight;
                    float t163 = v1.x + a2 * w.solidWidthR;
                    if (t160 >= this->Vertices.NumBlocks) {
                        if (t160 >= this->Vertices.MaxBlocks) {
                            unsigned int t164 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                            void *t165 = GMemory::Alloc(t164);
                            if (this->Vertices.Blocks) {
                                memcpy(t165, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                                if (this->Vertices.Blocks) {
                                    GMemory::Free(this->Vertices.Blocks);
                                }
                            }
                            this->Vertices.Blocks = (GStrokerAA::VertexType **)t165;
                            this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                        }
                        this->Vertices.Blocks[t160] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                        this->Vertices.NumBlocks++;
                    }
                    this->Vertices.Blocks[t160][this->Vertices.Size & 63].x = t163;
                    this->Vertices.Blocks[t160][this->Vertices.Size & 63].y = t161;
                    this->Vertices.Blocks[t160][this->Vertices.Size & 63].id = t162;
                    unsigned int t166 = this->Vertices.Size;
                    this->Vertices.Size++;
                    newSolidL = this->Vertices.Size - 1;
                }
                if (w.aaFlagR) {
                    unsigned int t167 = this->Vertices.Size >> 6;
                    float t168 = v1.y + ySolid * w.totalWidthR;
                    float t169 = v1.x + a2 * w.totalWidthR;
                    if (t167 >= this->Vertices.NumBlocks) {
                        if (t167 >= this->Vertices.MaxBlocks) {
                            unsigned int t170 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                            void *t171 = GMemory::Alloc(t170);
                            if (this->Vertices.Blocks) {
                                memcpy(t171, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                                if (this->Vertices.Blocks) {
                                    GMemory::Free(this->Vertices.Blocks);
                                }
                            }
                            this->Vertices.Blocks = (GStrokerAA::VertexType **)t171;
                            this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                        }
                        this->Vertices.Blocks[t167] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                        this->Vertices.NumBlocks++;
                    }
                    this->Vertices.Blocks[t167][this->Vertices.Size & 63].x = t169;
                    this->Vertices.Blocks[t167][this->Vertices.Size & 63].y = t168;
                    this->Vertices.Blocks[t167][this->Vertices.Size & 63].id = -1;
                    unsigned int t172 = this->Vertices.Size;
                    this->Vertices.Size++;
                    v9 = this->Vertices.Size - 1;
                } else {
                    v9 = newSolidL;
                }
                if (w.solidFlagR) {
                    unsigned int t173 = this->Triangles.Size >> 6;
                    unsigned int t174 = this->SolidR;
                    unsigned int t175 = this->SolidL;
                    if (t173 >= this->Triangles.NumBlocks) {
                        if (t173 >= this->Triangles.MaxBlocks) {
                            unsigned int t176 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                            void *t177 = GMemory::Alloc(t176);
                            if (this->Triangles.Blocks) {
                                memcpy(t177, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                                if (this->Triangles.Blocks) {
                                    GMemory::Free(this->Triangles.Blocks);
                                }
                            }
                            this->Triangles.Blocks = (GStrokerAA::TriangleType **)t177;
                            this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
                        }
                        this->Triangles.Blocks[t173] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
                        this->Triangles.NumBlocks++;
                    }
                    this->Triangles.Blocks[t173][this->Triangles.Size & 63].v1 = t175;
                    this->Triangles.Blocks[t173][this->Triangles.Size & 63].v2 = t174;
                    this->Triangles.Blocks[t173][this->Triangles.Size & 63].v3 = newSolidL;
                    this->Triangles.Size++;
                }
                if (w.aaFlagR) {
                    unsigned int t178 = this->Triangles.Size >> 6;
                    unsigned int t179 = this->TotalR;
                    unsigned int t180 = this->SolidR;
                    if (t178 >= this->Triangles.NumBlocks) {
                        if (t178 >= this->Triangles.MaxBlocks) {
                            unsigned int t181 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                            void *t182 = GMemory::Alloc(t181);
                            if (this->Triangles.Blocks) {
                                memcpy(t182, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                                if (this->Triangles.Blocks) {
                                    GMemory::Free(this->Triangles.Blocks);
                                }
                            }
                            this->Triangles.Blocks = (GStrokerAA::TriangleType **)t182;
                            this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
                        }
                        this->Triangles.Blocks[t178] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
                        this->Triangles.NumBlocks++;
                    }
                    this->Triangles.Blocks[t178][this->Triangles.Size & 63].v1 = t180;
                    this->Triangles.Blocks[t178][this->Triangles.Size & 63].v2 = t179;
                    this->Triangles.Blocks[t178][this->Triangles.Size & 63].v3 = newSolidL;
                    unsigned int t183 = this->Triangles.Size;
                    this->Triangles.Size++;
                    unsigned int t184 = this->Triangles.Size >> 6;
                    unsigned int t185 = this->TotalR;
                    if (t184 >= this->Triangles.NumBlocks) {
                        if (t184 >= this->Triangles.MaxBlocks) {
                            unsigned int t186 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                            void *t187 = GMemory::Alloc(t186);
                            if (this->Triangles.Blocks) {
                                memcpy(t187, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                                if (this->Triangles.Blocks) {
                                    GMemory::Free(this->Triangles.Blocks);
                                }
                            }
                            this->Triangles.Blocks = (GStrokerAA::TriangleType **)t187;
                            this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
                        }
                        this->Triangles.Blocks[t184] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
                        this->Triangles.NumBlocks++;
                    }
                    this->Triangles.Blocks[t184][this->Triangles.Size & 63].v1 = t185;
                    this->Triangles.Blocks[t184][this->Triangles.Size & 63].v2 = v9;
                    this->Triangles.Blocks[t184][this->Triangles.Size & 63].v3 = newSolidL;
                    this->Triangles.Size++;
                }
                this->SolidR = newSolidL;
                this->TotalR = v9;
                v8 += a1;
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x805B8050, size 0x273C, line 466. Compiles, but does not match the original code.
void GStrokerAA::calcBevelJoin(const GStrokeVertexType &v1, const GStrokerAA::WidthsType &w, const GStrokerAA::JoinParamType &p, GStrokerTypes::LineJoinType lineJoin) {
    float ySolid;
    float xSolid;
    float kSolid;
    float v2 = 0.0f;
    float xTotal;
    float x1;
    float k2;
    float y1;
    float d2;
    unsigned int newTotalL;
    unsigned int newSolidL;
    bool overlap = -(p.overlapPrev | p.overlapThis) | (p.overlapPrev | p.overlapThis);
    unsigned int t1 = overlap >> 31;
    if (p.rightTurnThis) {
        float v3;
        if (t1) {
            v3 = v1.x + p.dx1TotalR;
        } else {
            v3 = p.xMiterThisR;
        }
        float v4;
        if (t1) {
            v4 = v1.y + p.dy1TotalR;
        } else {
            v4 = p.yMiterThisR;
        }
        kSolid = v1.x;
        d2 = w.solidCoeffR;
        xSolid = kSolid + d2 * (v3 - kSolid);
        y1 = v1.y;
        ySolid = y1 + d2 * (v4 - y1);
        float v7;
        if (!lineJoin) {
            d2 = p.dSolidMiterL - p.dbSolidL;
            if (0.0f == d2) {
                d2 = 1.0f;
            }
            kSolid = w.solidWidthL + (w.totalLimitL - p.dbSolidL - w.totalWidthL);
            if (kSolid > d2) {
                kSolid = d2;
            }
            k2 = w.solidLimitL - p.dbSolidL;
            v2 = kSolid + k2 / (2.0f * d2);
            k2 = p.dMiterThisL - p.dbTotalL;
            if (0.0f == k2) {
                k2 = 1.0f;
            }
            d2 = p.dbTotalL;
            float v6 = w.totalWidthL + (w.solidLimitL - d2);
            d2 = w.totalLimitL - d2;
            xTotal = v6 - w.solidWidthL;
            v7 = (d2 + xTotal) / (2.0f * k2);
            x1 = v1.x - p.dx1SolidL;
            y1 = v1.y - p.dy1SolidL;
            unsigned int t2 = this->Vertices.Size >> 6;
            int t3 = this->StyleLeft;
            float t4 = x1 + v2 * (p.xSolidMiterL - x1);
            float t5 = y1 + v2 * (p.ySolidMiterL - y1);
            if (t2 >= this->Vertices.NumBlocks) {
                if (t2 >= this->Vertices.MaxBlocks) {
                    unsigned int t6 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                    void *t7 = GMemory::Alloc(t6);
                    if (this->Vertices.Blocks) {
                        memcpy(t7, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                        if (this->Vertices.Blocks) {
                            GMemory::Free(this->Vertices.Blocks);
                        }
                    }
                    this->Vertices.Blocks = (GStrokerAA::VertexType **)t7;
                    this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                }
                this->Vertices.Blocks[t2] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                this->Vertices.NumBlocks++;
            }
            this->Vertices.Blocks[t2][this->Vertices.Size & 63].x = t4;
            this->Vertices.Blocks[t2][this->Vertices.Size & 63].y = t5;
            this->Vertices.Blocks[t2][this->Vertices.Size & 63].id = t3;
            unsigned int t8 = this->Vertices.Size;
            this->Vertices.Size++;
            newSolidL = this->Vertices.Size - 1;
        } else {
            float t9 = y1 - p.dy1SolidL;
            float t10 = kSolid - p.dx1SolidL;
            int t11 = this->StyleLeft;
            unsigned int t12 = this->Vertices.Size >> 6;
            if (t12 >= this->Vertices.NumBlocks) {
                if (t12 >= this->Vertices.MaxBlocks) {
                    unsigned int t13 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                    void *t14 = GMemory::Alloc(t13);
                    if (this->Vertices.Blocks) {
                        memcpy(t14, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                        if (this->Vertices.Blocks) {
                            GMemory::Free(this->Vertices.Blocks);
                        }
                    }
                    this->Vertices.Blocks = (GStrokerAA::VertexType **)t14;
                    this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                }
                this->Vertices.Blocks[t12] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                this->Vertices.NumBlocks++;
            }
            this->Vertices.Blocks[t12][this->Vertices.Size & 63].x = t10;
            this->Vertices.Blocks[t12][this->Vertices.Size & 63].y = t9;
            this->Vertices.Blocks[t12][this->Vertices.Size & 63].id = t11;
            unsigned int t15 = this->Vertices.Size;
            this->Vertices.Size++;
            newSolidL = this->Vertices.Size - 1;
            d2 = p.dMiterThisL - p.dbTotalL;
            if (0.0f == d2) {
                d2 = 1.0f;
            }
            v7 = (p.dbSolidL + w.totalWidthL - w.solidWidthL - p.dbTotalL) / d2;
        }
        if (w.aaFlagL) {
            d2 = v1.x - p.dx1TotalL;
            y1 = v1.y - p.dy1TotalL;
            unsigned int t16 = this->Vertices.Size >> 6;
            float t17 = d2 + v7 * (p.xMiterThisL - d2);
            float t18 = y1 + v7 * (p.yMiterThisL - y1);
            if (t16 >= this->Vertices.NumBlocks) {
                if (t16 >= this->Vertices.MaxBlocks) {
                    unsigned int t19 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                    void *t20 = GMemory::Alloc(t19);
                    if (this->Vertices.Blocks) {
                        memcpy(t20, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                        if (this->Vertices.Blocks) {
                            GMemory::Free(this->Vertices.Blocks);
                        }
                    }
                    this->Vertices.Blocks = (GStrokerAA::VertexType **)t20;
                    this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                }
                this->Vertices.Blocks[t16] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                this->Vertices.NumBlocks++;
            }
            this->Vertices.Blocks[t16][this->Vertices.Size & 63].x = t17;
            this->Vertices.Blocks[t16][this->Vertices.Size & 63].y = t18;
            this->Vertices.Blocks[t16][this->Vertices.Size & 63].id = -1;
            unsigned int t21 = this->Vertices.Size;
            this->Vertices.Size++;
            newTotalL = this->Vertices.Size - 1;
        } else {
            newTotalL = newSolidL;
        }
        unsigned int v8;
        if (w.solidFlag) {
            unsigned int t22 = this->Vertices.Size >> 6;
            int t23 = this->StyleRight;
            if (t22 >= this->Vertices.NumBlocks) {
                if (t22 >= this->Vertices.MaxBlocks) {
                    unsigned int t24 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                    void *t25 = GMemory::Alloc(t24);
                    if (this->Vertices.Blocks) {
                        memcpy(t25, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                        if (this->Vertices.Blocks) {
                            GMemory::Free(this->Vertices.Blocks);
                        }
                    }
                    this->Vertices.Blocks = (GStrokerAA::VertexType **)t25;
                    this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                }
                this->Vertices.Blocks[t22] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                this->Vertices.NumBlocks++;
            }
            this->Vertices.Blocks[t22][this->Vertices.Size & 63].x = xSolid;
            this->Vertices.Blocks[t22][this->Vertices.Size & 63].y = ySolid;
            this->Vertices.Blocks[t22][this->Vertices.Size & 63].id = t23;
            unsigned int t26 = this->Vertices.Size;
            this->Vertices.Size++;
            v8 = this->Vertices.Size - 1;
        } else {
            v8 = newSolidL;
        }
        unsigned int v9;
        if (w.aaFlagR) {
            unsigned int t27 = this->Vertices.Size >> 6;
            if (t27 >= this->Vertices.NumBlocks) {
                if (t27 >= this->Vertices.MaxBlocks) {
                    unsigned int t28 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                    void *t29 = GMemory::Alloc(t28);
                    if (this->Vertices.Blocks) {
                        memcpy(t29, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                        if (this->Vertices.Blocks) {
                            GMemory::Free(this->Vertices.Blocks);
                        }
                    }
                    this->Vertices.Blocks = (GStrokerAA::VertexType **)t29;
                    this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                }
                this->Vertices.Blocks[t27] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                this->Vertices.NumBlocks++;
            }
            this->Vertices.Blocks[t27][this->Vertices.Size & 63].x = v3;
            this->Vertices.Blocks[t27][this->Vertices.Size & 63].y = v4;
            this->Vertices.Blocks[t27][this->Vertices.Size & 63].id = -1;
            unsigned int t30 = this->Vertices.Size;
            this->Vertices.Size++;
            v9 = this->Vertices.Size - 1;
        } else {
            v9 = v8;
        }
        if (w.solidFlagL || w.solidFlagR) {
            unsigned int t31 = this->Triangles.Size >> 6;
            unsigned int t32 = this->SolidL;
            if (t31 >= this->Triangles.NumBlocks) {
                if (t31 >= this->Triangles.MaxBlocks) {
                    unsigned int t33 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                    void *t34 = GMemory::Alloc(t33);
                    if (this->Triangles.Blocks) {
                        memcpy(t34, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                        if (this->Triangles.Blocks) {
                            GMemory::Free(this->Triangles.Blocks);
                        }
                    }
                    this->Triangles.Blocks = (GStrokerAA::TriangleType **)t34;
                    this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
                }
                this->Triangles.Blocks[t31] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
                this->Triangles.NumBlocks++;
            }
            this->Triangles.Blocks[t31][this->Triangles.Size & 63].v1 = t32;
            this->Triangles.Blocks[t31][this->Triangles.Size & 63].v2 = v8;
            this->Triangles.Blocks[t31][this->Triangles.Size & 63].v3 = newSolidL;
            unsigned int t35 = this->Triangles.Size;
            this->Triangles.Size++;
            unsigned int t36 = this->Triangles.Size >> 6;
            unsigned int t37 = this->SolidR;
            unsigned int t38 = this->SolidL;
            if (t36 >= this->Triangles.NumBlocks) {
                if (t36 >= this->Triangles.MaxBlocks) {
                    unsigned int t39 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                    void *t40 = GMemory::Alloc(t39);
                    if (this->Triangles.Blocks) {
                        memcpy(t40, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                        if (this->Triangles.Blocks) {
                            GMemory::Free(this->Triangles.Blocks);
                        }
                    }
                    this->Triangles.Blocks = (GStrokerAA::TriangleType **)t40;
                    this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
                }
                this->Triangles.Blocks[t36] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
                this->Triangles.NumBlocks++;
            }
            this->Triangles.Blocks[t36][this->Triangles.Size & 63].v1 = t38;
            this->Triangles.Blocks[t36][this->Triangles.Size & 63].v2 = t37;
            this->Triangles.Blocks[t36][this->Triangles.Size & 63].v3 = v8;
            this->Triangles.Size++;
        }
        if (w.aaFlagL) {
            unsigned int t41 = this->Triangles.Size >> 6;
            unsigned int t42 = this->SolidL;
            unsigned int t43 = this->TotalL;
            if (t41 >= this->Triangles.NumBlocks) {
                if (t41 >= this->Triangles.MaxBlocks) {
                    unsigned int t44 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                    void *t45 = GMemory::Alloc(t44);
                    if (this->Triangles.Blocks) {
                        memcpy(t45, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                        if (this->Triangles.Blocks) {
                            GMemory::Free(this->Triangles.Blocks);
                        }
                    }
                    this->Triangles.Blocks = (GStrokerAA::TriangleType **)t45;
                    this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
                }
                this->Triangles.Blocks[t41] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
                this->Triangles.NumBlocks++;
            }
            this->Triangles.Blocks[t41][this->Triangles.Size & 63].v1 = t43;
            this->Triangles.Blocks[t41][this->Triangles.Size & 63].v2 = t42;
            this->Triangles.Blocks[t41][this->Triangles.Size & 63].v3 = newSolidL;
            unsigned int t46 = this->Triangles.Size;
            this->Triangles.Size++;
            unsigned int t47 = this->Triangles.Size >> 6;
            unsigned int t48 = this->TotalL;
            if (t47 >= this->Triangles.NumBlocks) {
                if (t47 >= this->Triangles.MaxBlocks) {
                    unsigned int t49 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                    void *t50 = GMemory::Alloc(t49);
                    if (this->Triangles.Blocks) {
                        memcpy(t50, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                        if (this->Triangles.Blocks) {
                            GMemory::Free(this->Triangles.Blocks);
                        }
                    }
                    this->Triangles.Blocks = (GStrokerAA::TriangleType **)t50;
                    this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
                }
                this->Triangles.Blocks[t47] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
                this->Triangles.NumBlocks++;
            }
            this->Triangles.Blocks[t47][this->Triangles.Size & 63].v1 = t48;
            this->Triangles.Blocks[t47][this->Triangles.Size & 63].v2 = newSolidL;
            this->Triangles.Blocks[t47][this->Triangles.Size & 63].v3 = newTotalL;
            this->Triangles.Size++;
        }
        if (w.aaFlagR) {
            unsigned int t51 = this->Triangles.Size >> 6;
            unsigned int t52 = this->SolidR;
            if (t51 >= this->Triangles.NumBlocks) {
                if (t51 >= this->Triangles.MaxBlocks) {
                    unsigned int t53 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                    void *t54 = GMemory::Alloc(t53);
                    if (this->Triangles.Blocks) {
                        memcpy(t54, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                        if (this->Triangles.Blocks) {
                            GMemory::Free(this->Triangles.Blocks);
                        }
                    }
                    this->Triangles.Blocks = (GStrokerAA::TriangleType **)t54;
                    this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
                }
                this->Triangles.Blocks[t51] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
                this->Triangles.NumBlocks++;
            }
            this->Triangles.Blocks[t51][this->Triangles.Size & 63].v1 = t52;
            this->Triangles.Blocks[t51][this->Triangles.Size & 63].v2 = v9;
            this->Triangles.Blocks[t51][this->Triangles.Size & 63].v3 = v8;
            unsigned int t55 = this->Triangles.Size;
            this->Triangles.Size++;
            unsigned int t56 = this->Triangles.Size >> 6;
            unsigned int t57 = this->TotalR;
            unsigned int t58 = this->SolidR;
            if (t56 >= this->Triangles.NumBlocks) {
                if (t56 >= this->Triangles.MaxBlocks) {
                    unsigned int t59 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                    void *t60 = GMemory::Alloc(t59);
                    if (this->Triangles.Blocks) {
                        memcpy(t60, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                        if (this->Triangles.Blocks) {
                            GMemory::Free(this->Triangles.Blocks);
                        }
                    }
                    this->Triangles.Blocks = (GStrokerAA::TriangleType **)t60;
                    this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
                }
                this->Triangles.Blocks[t56] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
                this->Triangles.NumBlocks++;
            }
            this->Triangles.Blocks[t56][this->Triangles.Size & 63].v1 = t58;
            this->Triangles.Blocks[t56][this->Triangles.Size & 63].v2 = t57;
            this->Triangles.Blocks[t56][this->Triangles.Size & 63].v3 = v9;
            this->Triangles.Size++;
        }
        this->SolidL = newSolidL;
        this->TotalL = newTotalL;
        this->SolidR = v8;
        this->TotalR = v9;
        if (t1) {
            float t61 = v1.y + p.dy2SolidR;
            unsigned int t62 = this->Vertices.Size >> 6;
            float t63 = v1.x + p.dx2SolidR;
            int t64 = this->StyleRight;
            if (t62 >= this->Vertices.NumBlocks) {
                if (t62 >= this->Vertices.MaxBlocks) {
                    unsigned int t65 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                    void *t66 = GMemory::Alloc(t65);
                    if (this->Vertices.Blocks) {
                        memcpy(t66, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                        if (this->Vertices.Blocks) {
                            GMemory::Free(this->Vertices.Blocks);
                        }
                    }
                    this->Vertices.Blocks = (GStrokerAA::VertexType **)t66;
                    this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                }
                this->Vertices.Blocks[t62] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                this->Vertices.NumBlocks++;
            }
            this->Vertices.Blocks[t62][this->Vertices.Size & 63].x = t63;
            this->Vertices.Blocks[t62][this->Vertices.Size & 63].y = t61;
            this->Vertices.Blocks[t62][this->Vertices.Size & 63].id = t64;
            unsigned int t67 = this->Vertices.Size;
            this->Vertices.Size++;
            this->SolidR = this->Vertices.Size - 1;
            if (w.aaFlagR) {
                unsigned int t68 = this->Vertices.Size >> 6;
                float t69 = v1.y + p.dy2TotalR;
                float t70 = v1.x + p.dx2TotalR;
                if (t68 >= this->Vertices.NumBlocks) {
                    if (t68 >= this->Vertices.MaxBlocks) {
                        unsigned int t71 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                        void *t72 = GMemory::Alloc(t71);
                        if (this->Vertices.Blocks) {
                            memcpy(t72, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                            if (this->Vertices.Blocks) {
                                GMemory::Free(this->Vertices.Blocks);
                            }
                        }
                        this->Vertices.Blocks = (GStrokerAA::VertexType **)t72;
                        this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                    }
                    this->Vertices.Blocks[t68] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                    this->Vertices.NumBlocks++;
                }
                this->Vertices.Blocks[t68][this->Vertices.Size & 63].x = t70;
                this->Vertices.Blocks[t68][this->Vertices.Size & 63].y = t69;
                this->Vertices.Blocks[t68][this->Vertices.Size & 63].id = -1;
                unsigned int t73 = this->Vertices.Size;
                this->Vertices.Size++;
                v8 = this->Vertices.Size - 1;
            }
            this->TotalR = v8;
        }
        if (w.totalWidthL - p.dbTotalL > 0.25f * this->Tolerance * 0.25f) {
            if (w.solidFlag) {
                if (!lineJoin) {
                    d2 = v1.x - p.dx2SolidL;
                    y1 = v1.y - p.dy2SolidL;
                    int t74 = this->StyleLeft;
                    unsigned int t75 = this->Vertices.Size >> 6;
                    float t76 = d2 + v2 * (p.xSolidMiterL - d2);
                    float t77 = y1 + v2 * (p.ySolidMiterL - y1);
                    if (t75 >= this->Vertices.NumBlocks) {
                        if (t75 >= this->Vertices.MaxBlocks) {
                            unsigned int t78 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                            void *t79 = GMemory::Alloc(t78);
                            if (this->Vertices.Blocks) {
                                memcpy(t79, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                                if (this->Vertices.Blocks) {
                                    GMemory::Free(this->Vertices.Blocks);
                                }
                            }
                            this->Vertices.Blocks = (GStrokerAA::VertexType **)t79;
                            this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                        }
                        this->Vertices.Blocks[t75] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                        this->Vertices.NumBlocks++;
                    }
                    this->Vertices.Blocks[t75][this->Vertices.Size & 63].x = t76;
                    this->Vertices.Blocks[t75][this->Vertices.Size & 63].y = t77;
                    this->Vertices.Blocks[t75][this->Vertices.Size & 63].id = t74;
                    unsigned int t80 = this->Vertices.Size;
                    this->Vertices.Size++;
                    newSolidL = this->Vertices.Size - 1;
                } else {
                    float t81 = v1.y - p.dy2SolidL;
                    unsigned int t82 = this->Vertices.Size >> 6;
                    float t83 = v1.x - p.dx2SolidL;
                    int t84 = this->StyleLeft;
                    if (t82 >= this->Vertices.NumBlocks) {
                        if (t82 >= this->Vertices.MaxBlocks) {
                            unsigned int t85 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                            void *t86 = GMemory::Alloc(t85);
                            if (this->Vertices.Blocks) {
                                memcpy(t86, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                                if (this->Vertices.Blocks) {
                                    GMemory::Free(this->Vertices.Blocks);
                                }
                            }
                            this->Vertices.Blocks = (GStrokerAA::VertexType **)t86;
                            this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                        }
                        this->Vertices.Blocks[t82] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                        this->Vertices.NumBlocks++;
                    }
                    this->Vertices.Blocks[t82][this->Vertices.Size & 63].x = t83;
                    this->Vertices.Blocks[t82][this->Vertices.Size & 63].y = t81;
                    this->Vertices.Blocks[t82][this->Vertices.Size & 63].id = t84;
                    unsigned int t87 = this->Vertices.Size;
                    this->Vertices.Size++;
                    newSolidL = this->Vertices.Size - 1;
                }
            }
            unsigned int v10;
            if (w.aaFlagL) {
                d2 = v1.x - p.dx2TotalL;
                y1 = v1.y - p.dy2TotalL;
                unsigned int t88 = this->Vertices.Size >> 6;
                float t89 = d2 + v7 * (p.xMiterThisL - d2);
                float t90 = y1 + v7 * (p.yMiterThisL - y1);
                if (t88 >= this->Vertices.NumBlocks) {
                    if (t88 >= this->Vertices.MaxBlocks) {
                        unsigned int t91 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                        void *t92 = GMemory::Alloc(t91);
                        if (this->Vertices.Blocks) {
                            memcpy(t92, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                            if (this->Vertices.Blocks) {
                                GMemory::Free(this->Vertices.Blocks);
                            }
                        }
                        this->Vertices.Blocks = (GStrokerAA::VertexType **)t92;
                        this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                    }
                    this->Vertices.Blocks[t88] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                    this->Vertices.NumBlocks++;
                }
                this->Vertices.Blocks[t88][this->Vertices.Size & 63].x = t89;
                this->Vertices.Blocks[t88][this->Vertices.Size & 63].y = t90;
                this->Vertices.Blocks[t88][this->Vertices.Size & 63].id = -1;
                unsigned int t93 = this->Vertices.Size;
                this->Vertices.Size++;
                v10 = this->Vertices.Size - 1;
            } else {
                v10 = newSolidL;
            }
            if (w.solidFlagL) {
                unsigned int t94 = this->Triangles.Size >> 6;
                unsigned int t95 = this->SolidL;
                unsigned int t96 = this->SolidR;
                if (t94 >= this->Triangles.NumBlocks) {
                    if (t94 >= this->Triangles.MaxBlocks) {
                        unsigned int t97 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                        void *t98 = GMemory::Alloc(t97);
                        if (this->Triangles.Blocks) {
                            memcpy(t98, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                            if (this->Triangles.Blocks) {
                                GMemory::Free(this->Triangles.Blocks);
                            }
                        }
                        this->Triangles.Blocks = (GStrokerAA::TriangleType **)t98;
                        this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
                    }
                    this->Triangles.Blocks[t94] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
                    this->Triangles.NumBlocks++;
                }
                this->Triangles.Blocks[t94][this->Triangles.Size & 63].v1 = t96;
                this->Triangles.Blocks[t94][this->Triangles.Size & 63].v2 = newSolidL;
                this->Triangles.Blocks[t94][this->Triangles.Size & 63].v3 = t95;
                this->Triangles.Size++;
            }
            if (w.aaFlagL) {
                unsigned int t99 = this->Triangles.Size >> 6;
                unsigned int t100 = this->TotalL;
                unsigned int t101 = this->SolidL;
                if (t99 >= this->Triangles.NumBlocks) {
                    if (t99 >= this->Triangles.MaxBlocks) {
                        unsigned int t102 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                        void *t103 = GMemory::Alloc(t102);
                        if (this->Triangles.Blocks) {
                            memcpy(t103, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                            if (this->Triangles.Blocks) {
                                GMemory::Free(this->Triangles.Blocks);
                            }
                        }
                        this->Triangles.Blocks = (GStrokerAA::TriangleType **)t103;
                        this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
                    }
                    this->Triangles.Blocks[t99] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
                    this->Triangles.NumBlocks++;
                }
                this->Triangles.Blocks[t99][this->Triangles.Size & 63].v1 = t101;
                this->Triangles.Blocks[t99][this->Triangles.Size & 63].v2 = newSolidL;
                this->Triangles.Blocks[t99][this->Triangles.Size & 63].v3 = t100;
                unsigned int t104 = this->Triangles.Size;
                this->Triangles.Size++;
                unsigned int t105 = this->Triangles.Size >> 6;
                unsigned int t106 = this->TotalL;
                if (t105 >= this->Triangles.NumBlocks) {
                    if (t105 >= this->Triangles.MaxBlocks) {
                        unsigned int t107 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                        void *t108 = GMemory::Alloc(t107);
                        if (this->Triangles.Blocks) {
                            memcpy(t108, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                            if (this->Triangles.Blocks) {
                                GMemory::Free(this->Triangles.Blocks);
                            }
                        }
                        this->Triangles.Blocks = (GStrokerAA::TriangleType **)t108;
                        this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
                    }
                    this->Triangles.Blocks[t105] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
                    this->Triangles.NumBlocks++;
                }
                this->Triangles.Blocks[t105][this->Triangles.Size & 63].v1 = t106;
                this->Triangles.Blocks[t105][this->Triangles.Size & 63].v2 = newSolidL;
                this->Triangles.Blocks[t105][this->Triangles.Size & 63].v3 = v10;
                this->Triangles.Size++;
            }
            this->SolidL = newSolidL;
            this->TotalL = v10;
        }
    } else {
        float v11;
        if (t1) {
            v11 = v1.x - p.dx1TotalL;
        } else {
            v11 = p.xMiterThisL;
        }
        float v12;
        if (t1) {
            v12 = v1.y - p.dy1TotalL;
        } else {
            v12 = p.yMiterThisL;
        }
        kSolid = v1.x;
        d2 = w.solidCoeffL;
        ySolid = kSolid + d2 * (v11 - kSolid);
        y1 = v1.y;
        xSolid = y1 + d2 * (v12 - y1);
        float v15;
        if (!lineJoin) {
            d2 = p.dSolidMiterR - p.dbSolidR;
            if (0.0f == d2) {
                d2 = 1.0f;
            }
            kSolid = w.solidWidthR + (w.totalLimitR - p.dbSolidR - w.totalWidthR);
            if (kSolid > d2) {
                kSolid = d2;
            }
            k2 = w.solidLimitR - p.dbSolidR;
            v2 = kSolid + k2 / (2.0f * d2);
            k2 = p.dMiterThisR - p.dbTotalR;
            if (0.0f == k2) {
                k2 = 1.0f;
            }
            d2 = p.dbTotalR;
            float v14 = w.totalWidthR + (w.solidLimitR - d2);
            d2 = w.totalLimitR - d2;
            xTotal = v14 - w.solidWidthR;
            v15 = (d2 + xTotal) / (2.0f * k2);
            x1 = v1.x + p.dx1SolidR;
            y1 = v1.y + p.dy1SolidR;
            unsigned int t109 = this->Vertices.Size >> 6;
            int t110 = this->StyleRight;
            float t111 = x1 + v2 * (p.xSolidMiterR - x1);
            float t112 = y1 + v2 * (p.ySolidMiterR - y1);
            if (t109 >= this->Vertices.NumBlocks) {
                if (t109 >= this->Vertices.MaxBlocks) {
                    unsigned int t113 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                    void *t114 = GMemory::Alloc(t113);
                    if (this->Vertices.Blocks) {
                        memcpy(t114, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                        if (this->Vertices.Blocks) {
                            GMemory::Free(this->Vertices.Blocks);
                        }
                    }
                    this->Vertices.Blocks = (GStrokerAA::VertexType **)t114;
                    this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                }
                this->Vertices.Blocks[t109] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                this->Vertices.NumBlocks++;
            }
            this->Vertices.Blocks[t109][this->Vertices.Size & 63].x = t111;
            this->Vertices.Blocks[t109][this->Vertices.Size & 63].y = t112;
            this->Vertices.Blocks[t109][this->Vertices.Size & 63].id = t110;
            unsigned int t115 = this->Vertices.Size;
            this->Vertices.Size++;
            newTotalL = this->Vertices.Size - 1;
        } else {
            float t116 = y1 + p.dy1SolidR;
            float t117 = kSolid + p.dx1SolidR;
            int t118 = this->StyleRight;
            unsigned int t119 = this->Vertices.Size >> 6;
            if (t119 >= this->Vertices.NumBlocks) {
                if (t119 >= this->Vertices.MaxBlocks) {
                    unsigned int t120 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                    void *t121 = GMemory::Alloc(t120);
                    if (this->Vertices.Blocks) {
                        memcpy(t121, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                        if (this->Vertices.Blocks) {
                            GMemory::Free(this->Vertices.Blocks);
                        }
                    }
                    this->Vertices.Blocks = (GStrokerAA::VertexType **)t121;
                    this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                }
                this->Vertices.Blocks[t119] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                this->Vertices.NumBlocks++;
            }
            this->Vertices.Blocks[t119][this->Vertices.Size & 63].x = t117;
            this->Vertices.Blocks[t119][this->Vertices.Size & 63].y = t116;
            this->Vertices.Blocks[t119][this->Vertices.Size & 63].id = t118;
            unsigned int t122 = this->Vertices.Size;
            this->Vertices.Size++;
            newTotalL = this->Vertices.Size - 1;
            d2 = p.dMiterThisR - p.dbTotalR;
            if (0.0f == d2) {
                d2 = 1.0f;
            }
            v15 = (p.dbSolidR + w.totalWidthR - w.solidWidthR - p.dbTotalR) / d2;
        }
        if (w.aaFlagR) {
            d2 = v1.x + p.dx1TotalR;
            y1 = v1.y + p.dy1TotalR;
            unsigned int t123 = this->Vertices.Size >> 6;
            float t124 = d2 + v15 * (p.xMiterThisR - d2);
            float t125 = y1 + v15 * (p.yMiterThisR - y1);
            if (t123 >= this->Vertices.NumBlocks) {
                if (t123 >= this->Vertices.MaxBlocks) {
                    unsigned int t126 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                    void *t127 = GMemory::Alloc(t126);
                    if (this->Vertices.Blocks) {
                        memcpy(t127, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                        if (this->Vertices.Blocks) {
                            GMemory::Free(this->Vertices.Blocks);
                        }
                    }
                    this->Vertices.Blocks = (GStrokerAA::VertexType **)t127;
                    this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                }
                this->Vertices.Blocks[t123] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                this->Vertices.NumBlocks++;
            }
            this->Vertices.Blocks[t123][this->Vertices.Size & 63].x = t124;
            this->Vertices.Blocks[t123][this->Vertices.Size & 63].y = t125;
            this->Vertices.Blocks[t123][this->Vertices.Size & 63].id = -1;
            unsigned int t128 = this->Vertices.Size;
            this->Vertices.Size++;
            newSolidL = this->Vertices.Size - 1;
        } else {
            newSolidL = newTotalL;
        }
        unsigned int v16;
        if (w.solidFlag) {
            unsigned int t129 = this->Vertices.Size >> 6;
            int t130 = this->StyleLeft;
            if (t129 >= this->Vertices.NumBlocks) {
                if (t129 >= this->Vertices.MaxBlocks) {
                    unsigned int t131 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                    void *t132 = GMemory::Alloc(t131);
                    if (this->Vertices.Blocks) {
                        memcpy(t132, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                        if (this->Vertices.Blocks) {
                            GMemory::Free(this->Vertices.Blocks);
                        }
                    }
                    this->Vertices.Blocks = (GStrokerAA::VertexType **)t132;
                    this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                }
                this->Vertices.Blocks[t129] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                this->Vertices.NumBlocks++;
            }
            this->Vertices.Blocks[t129][this->Vertices.Size & 63].x = ySolid;
            this->Vertices.Blocks[t129][this->Vertices.Size & 63].y = xSolid;
            this->Vertices.Blocks[t129][this->Vertices.Size & 63].id = t130;
            unsigned int t133 = this->Vertices.Size;
            this->Vertices.Size++;
            v16 = this->Vertices.Size - 1;
        } else {
            v16 = newTotalL;
        }
        unsigned int v17;
        if (w.aaFlagL) {
            unsigned int t134 = this->Vertices.Size >> 6;
            if (t134 >= this->Vertices.NumBlocks) {
                if (t134 >= this->Vertices.MaxBlocks) {
                    unsigned int t135 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                    void *t136 = GMemory::Alloc(t135);
                    if (this->Vertices.Blocks) {
                        memcpy(t136, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                        if (this->Vertices.Blocks) {
                            GMemory::Free(this->Vertices.Blocks);
                        }
                    }
                    this->Vertices.Blocks = (GStrokerAA::VertexType **)t136;
                    this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                }
                this->Vertices.Blocks[t134] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                this->Vertices.NumBlocks++;
            }
            this->Vertices.Blocks[t134][this->Vertices.Size & 63].x = v11;
            this->Vertices.Blocks[t134][this->Vertices.Size & 63].y = v12;
            this->Vertices.Blocks[t134][this->Vertices.Size & 63].id = -1;
            unsigned int t137 = this->Vertices.Size;
            this->Vertices.Size++;
            v17 = this->Vertices.Size - 1;
        } else {
            v17 = v16;
        }
        if (w.solidFlagL || w.solidFlagR) {
            unsigned int t138 = this->Triangles.Size >> 6;
            unsigned int t139 = this->SolidR;
            if (t138 >= this->Triangles.NumBlocks) {
                if (t138 >= this->Triangles.MaxBlocks) {
                    unsigned int t140 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                    void *t141 = GMemory::Alloc(t140);
                    if (this->Triangles.Blocks) {
                        memcpy(t141, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                        if (this->Triangles.Blocks) {
                            GMemory::Free(this->Triangles.Blocks);
                        }
                    }
                    this->Triangles.Blocks = (GStrokerAA::TriangleType **)t141;
                    this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
                }
                this->Triangles.Blocks[t138] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
                this->Triangles.NumBlocks++;
            }
            this->Triangles.Blocks[t138][this->Triangles.Size & 63].v1 = t139;
            this->Triangles.Blocks[t138][this->Triangles.Size & 63].v2 = newTotalL;
            this->Triangles.Blocks[t138][this->Triangles.Size & 63].v3 = v16;
            unsigned int t142 = this->Triangles.Size;
            this->Triangles.Size++;
            unsigned int t143 = this->Triangles.Size >> 6;
            unsigned int t144 = this->SolidL;
            unsigned int t145 = this->SolidR;
            if (t143 >= this->Triangles.NumBlocks) {
                if (t143 >= this->Triangles.MaxBlocks) {
                    unsigned int t146 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                    void *t147 = GMemory::Alloc(t146);
                    if (this->Triangles.Blocks) {
                        memcpy(t147, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                        if (this->Triangles.Blocks) {
                            GMemory::Free(this->Triangles.Blocks);
                        }
                    }
                    this->Triangles.Blocks = (GStrokerAA::TriangleType **)t147;
                    this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
                }
                this->Triangles.Blocks[t143] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
                this->Triangles.NumBlocks++;
            }
            this->Triangles.Blocks[t143][this->Triangles.Size & 63].v1 = t145;
            this->Triangles.Blocks[t143][this->Triangles.Size & 63].v2 = v16;
            this->Triangles.Blocks[t143][this->Triangles.Size & 63].v3 = t144;
            this->Triangles.Size++;
        }
        if (w.aaFlagR) {
            unsigned int t148 = this->Triangles.Size >> 6;
            unsigned int t149 = this->SolidR;
            unsigned int t150 = this->TotalR;
            if (t148 >= this->Triangles.NumBlocks) {
                if (t148 >= this->Triangles.MaxBlocks) {
                    unsigned int t151 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                    void *t152 = GMemory::Alloc(t151);
                    if (this->Triangles.Blocks) {
                        memcpy(t152, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                        if (this->Triangles.Blocks) {
                            GMemory::Free(this->Triangles.Blocks);
                        }
                    }
                    this->Triangles.Blocks = (GStrokerAA::TriangleType **)t152;
                    this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
                }
                this->Triangles.Blocks[t148] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
                this->Triangles.NumBlocks++;
            }
            this->Triangles.Blocks[t148][this->Triangles.Size & 63].v1 = t150;
            this->Triangles.Blocks[t148][this->Triangles.Size & 63].v2 = newTotalL;
            this->Triangles.Blocks[t148][this->Triangles.Size & 63].v3 = t149;
            unsigned int t153 = this->Triangles.Size;
            this->Triangles.Size++;
            unsigned int t154 = this->Triangles.Size >> 6;
            unsigned int t155 = this->TotalR;
            if (t154 >= this->Triangles.NumBlocks) {
                if (t154 >= this->Triangles.MaxBlocks) {
                    unsigned int t156 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                    void *t157 = GMemory::Alloc(t156);
                    if (this->Triangles.Blocks) {
                        memcpy(t157, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                        if (this->Triangles.Blocks) {
                            GMemory::Free(this->Triangles.Blocks);
                        }
                    }
                    this->Triangles.Blocks = (GStrokerAA::TriangleType **)t157;
                    this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
                }
                this->Triangles.Blocks[t154] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
                this->Triangles.NumBlocks++;
            }
            this->Triangles.Blocks[t154][this->Triangles.Size & 63].v1 = t155;
            this->Triangles.Blocks[t154][this->Triangles.Size & 63].v2 = newSolidL;
            this->Triangles.Blocks[t154][this->Triangles.Size & 63].v3 = newTotalL;
            this->Triangles.Size++;
        }
        if (w.aaFlagL) {
            unsigned int t158 = this->Triangles.Size >> 6;
            unsigned int t159 = this->SolidL;
            if (t158 >= this->Triangles.NumBlocks) {
                if (t158 >= this->Triangles.MaxBlocks) {
                    unsigned int t160 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                    void *t161 = GMemory::Alloc(t160);
                    if (this->Triangles.Blocks) {
                        memcpy(t161, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                        if (this->Triangles.Blocks) {
                            GMemory::Free(this->Triangles.Blocks);
                        }
                    }
                    this->Triangles.Blocks = (GStrokerAA::TriangleType **)t161;
                    this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
                }
                this->Triangles.Blocks[t158] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
                this->Triangles.NumBlocks++;
            }
            this->Triangles.Blocks[t158][this->Triangles.Size & 63].v1 = t159;
            this->Triangles.Blocks[t158][this->Triangles.Size & 63].v2 = v16;
            this->Triangles.Blocks[t158][this->Triangles.Size & 63].v3 = v17;
            unsigned int t162 = this->Triangles.Size;
            this->Triangles.Size++;
            unsigned int t163 = this->Triangles.Size >> 6;
            unsigned int t164 = this->TotalL;
            unsigned int t165 = this->SolidL;
            if (t163 >= this->Triangles.NumBlocks) {
                if (t163 >= this->Triangles.MaxBlocks) {
                    unsigned int t166 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                    void *t167 = GMemory::Alloc(t166);
                    if (this->Triangles.Blocks) {
                        memcpy(t167, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                        if (this->Triangles.Blocks) {
                            GMemory::Free(this->Triangles.Blocks);
                        }
                    }
                    this->Triangles.Blocks = (GStrokerAA::TriangleType **)t167;
                    this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
                }
                this->Triangles.Blocks[t163] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
                this->Triangles.NumBlocks++;
            }
            this->Triangles.Blocks[t163][this->Triangles.Size & 63].v1 = t165;
            this->Triangles.Blocks[t163][this->Triangles.Size & 63].v2 = v17;
            this->Triangles.Blocks[t163][this->Triangles.Size & 63].v3 = t164;
            this->Triangles.Size++;
        }
        this->SolidL = v16;
        this->TotalL = v17;
        this->SolidR = newTotalL;
        this->TotalR = newSolidL;
        if (t1) {
            float t168 = v1.y - p.dy2SolidL;
            unsigned int t169 = this->Vertices.Size >> 6;
            float t170 = v1.x - p.dx2SolidL;
            int t171 = this->StyleLeft;
            if (t169 >= this->Vertices.NumBlocks) {
                if (t169 >= this->Vertices.MaxBlocks) {
                    unsigned int t172 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                    void *t173 = GMemory::Alloc(t172);
                    if (this->Vertices.Blocks) {
                        memcpy(t173, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                        if (this->Vertices.Blocks) {
                            GMemory::Free(this->Vertices.Blocks);
                        }
                    }
                    this->Vertices.Blocks = (GStrokerAA::VertexType **)t173;
                    this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                }
                this->Vertices.Blocks[t169] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                this->Vertices.NumBlocks++;
            }
            this->Vertices.Blocks[t169][this->Vertices.Size & 63].x = t170;
            this->Vertices.Blocks[t169][this->Vertices.Size & 63].y = t168;
            this->Vertices.Blocks[t169][this->Vertices.Size & 63].id = t171;
            unsigned int t174 = this->Vertices.Size;
            this->Vertices.Size++;
            this->SolidL = this->Vertices.Size - 1;
            if (w.aaFlagL) {
                unsigned int t175 = this->Vertices.Size >> 6;
                float t176 = v1.y - p.dy2TotalL;
                float t177 = v1.x - p.dx2TotalL;
                if (t175 >= this->Vertices.NumBlocks) {
                    if (t175 >= this->Vertices.MaxBlocks) {
                        unsigned int t178 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                        void *t179 = GMemory::Alloc(t178);
                        if (this->Vertices.Blocks) {
                            memcpy(t179, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                            if (this->Vertices.Blocks) {
                                GMemory::Free(this->Vertices.Blocks);
                            }
                        }
                        this->Vertices.Blocks = (GStrokerAA::VertexType **)t179;
                        this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                    }
                    this->Vertices.Blocks[t175] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                    this->Vertices.NumBlocks++;
                }
                this->Vertices.Blocks[t175][this->Vertices.Size & 63].x = t177;
                this->Vertices.Blocks[t175][this->Vertices.Size & 63].y = t176;
                this->Vertices.Blocks[t175][this->Vertices.Size & 63].id = -1;
                unsigned int t180 = this->Vertices.Size;
                this->Vertices.Size++;
                v16 = this->Vertices.Size - 1;
            }
            this->TotalL = v16;
        }
        if (w.totalWidthR - p.dbTotalR > 0.25f * this->Tolerance * 0.25f) {
            if (w.solidFlag) {
                if (!lineJoin) {
                    d2 = v1.x + p.dx2SolidR;
                    y1 = v1.y + p.dy2SolidR;
                    int t181 = this->StyleRight;
                    unsigned int t182 = this->Vertices.Size >> 6;
                    float t183 = d2 + v2 * (p.xSolidMiterR - d2);
                    float t184 = y1 + v2 * (p.ySolidMiterR - y1);
                    if (t182 >= this->Vertices.NumBlocks) {
                        if (t182 >= this->Vertices.MaxBlocks) {
                            unsigned int t185 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                            void *t186 = GMemory::Alloc(t185);
                            if (this->Vertices.Blocks) {
                                memcpy(t186, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                                if (this->Vertices.Blocks) {
                                    GMemory::Free(this->Vertices.Blocks);
                                }
                            }
                            this->Vertices.Blocks = (GStrokerAA::VertexType **)t186;
                            this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                        }
                        this->Vertices.Blocks[t182] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                        this->Vertices.NumBlocks++;
                    }
                    this->Vertices.Blocks[t182][this->Vertices.Size & 63].x = t183;
                    this->Vertices.Blocks[t182][this->Vertices.Size & 63].y = t184;
                    this->Vertices.Blocks[t182][this->Vertices.Size & 63].id = t181;
                    unsigned int t187 = this->Vertices.Size;
                    this->Vertices.Size++;
                    newTotalL = this->Vertices.Size - 1;
                } else {
                    float t188 = v1.y + p.dy2SolidR;
                    unsigned int t189 = this->Vertices.Size >> 6;
                    float t190 = v1.x + p.dx2SolidR;
                    int t191 = this->StyleRight;
                    if (t189 >= this->Vertices.NumBlocks) {
                        if (t189 >= this->Vertices.MaxBlocks) {
                            unsigned int t192 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                            void *t193 = GMemory::Alloc(t192);
                            if (this->Vertices.Blocks) {
                                memcpy(t193, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                                if (this->Vertices.Blocks) {
                                    GMemory::Free(this->Vertices.Blocks);
                                }
                            }
                            this->Vertices.Blocks = (GStrokerAA::VertexType **)t193;
                            this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                        }
                        this->Vertices.Blocks[t189] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                        this->Vertices.NumBlocks++;
                    }
                    this->Vertices.Blocks[t189][this->Vertices.Size & 63].x = t190;
                    this->Vertices.Blocks[t189][this->Vertices.Size & 63].y = t188;
                    this->Vertices.Blocks[t189][this->Vertices.Size & 63].id = t191;
                    unsigned int t194 = this->Vertices.Size;
                    this->Vertices.Size++;
                    newTotalL = this->Vertices.Size - 1;
                }
            }
            unsigned int v18;
            if (w.aaFlagR) {
                d2 = v1.x + p.dx2TotalR;
                y1 = v1.y + p.dy2TotalR;
                unsigned int t195 = this->Vertices.Size >> 6;
                float t196 = d2 + v15 * (p.xMiterThisR - d2);
                float t197 = y1 + v15 * (p.yMiterThisR - y1);
                if (t195 >= this->Vertices.NumBlocks) {
                    if (t195 >= this->Vertices.MaxBlocks) {
                        unsigned int t198 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                        void *t199 = GMemory::Alloc(t198);
                        if (this->Vertices.Blocks) {
                            memcpy(t199, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                            if (this->Vertices.Blocks) {
                                GMemory::Free(this->Vertices.Blocks);
                            }
                        }
                        this->Vertices.Blocks = (GStrokerAA::VertexType **)t199;
                        this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
                    }
                    this->Vertices.Blocks[t195] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
                    this->Vertices.NumBlocks++;
                }
                this->Vertices.Blocks[t195][this->Vertices.Size & 63].x = t196;
                this->Vertices.Blocks[t195][this->Vertices.Size & 63].y = t197;
                this->Vertices.Blocks[t195][this->Vertices.Size & 63].id = -1;
                unsigned int t200 = this->Vertices.Size;
                this->Vertices.Size++;
                v18 = this->Vertices.Size - 1;
            } else {
                v18 = newTotalL;
            }
            if (w.solidFlagR) {
                unsigned int t201 = this->Triangles.Size >> 6;
                unsigned int t202 = this->SolidR;
                unsigned int t203 = this->SolidL;
                if (t201 >= this->Triangles.NumBlocks) {
                    if (t201 >= this->Triangles.MaxBlocks) {
                        unsigned int t204 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                        void *t205 = GMemory::Alloc(t204);
                        if (this->Triangles.Blocks) {
                            memcpy(t205, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                            if (this->Triangles.Blocks) {
                                GMemory::Free(this->Triangles.Blocks);
                            }
                        }
                        this->Triangles.Blocks = (GStrokerAA::TriangleType **)t205;
                        this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
                    }
                    this->Triangles.Blocks[t201] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
                    this->Triangles.NumBlocks++;
                }
                this->Triangles.Blocks[t201][this->Triangles.Size & 63].v1 = t203;
                this->Triangles.Blocks[t201][this->Triangles.Size & 63].v2 = t202;
                this->Triangles.Blocks[t201][this->Triangles.Size & 63].v3 = newTotalL;
                this->Triangles.Size++;
            }
            if (w.aaFlagR) {
                unsigned int t206 = this->Triangles.Size >> 6;
                unsigned int t207 = this->TotalR;
                unsigned int t208 = this->SolidR;
                if (t206 >= this->Triangles.NumBlocks) {
                    if (t206 >= this->Triangles.MaxBlocks) {
                        unsigned int t209 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                        void *t210 = GMemory::Alloc(t209);
                        if (this->Triangles.Blocks) {
                            memcpy(t210, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                            if (this->Triangles.Blocks) {
                                GMemory::Free(this->Triangles.Blocks);
                            }
                        }
                        this->Triangles.Blocks = (GStrokerAA::TriangleType **)t210;
                        this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
                    }
                    this->Triangles.Blocks[t206] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
                    this->Triangles.NumBlocks++;
                }
                this->Triangles.Blocks[t206][this->Triangles.Size & 63].v1 = t208;
                this->Triangles.Blocks[t206][this->Triangles.Size & 63].v2 = t207;
                this->Triangles.Blocks[t206][this->Triangles.Size & 63].v3 = newTotalL;
                unsigned int t211 = this->Triangles.Size;
                this->Triangles.Size++;
                unsigned int t212 = this->Triangles.Size >> 6;
                unsigned int t213 = this->TotalR;
                if (t212 >= this->Triangles.NumBlocks) {
                    if (t212 >= this->Triangles.MaxBlocks) {
                        unsigned int t214 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                        void *t215 = GMemory::Alloc(t214);
                        if (this->Triangles.Blocks) {
                            memcpy(t215, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                            if (this->Triangles.Blocks) {
                                GMemory::Free(this->Triangles.Blocks);
                            }
                        }
                        this->Triangles.Blocks = (GStrokerAA::TriangleType **)t215;
                        this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
                    }
                    this->Triangles.Blocks[t212] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
                    this->Triangles.NumBlocks++;
                }
                this->Triangles.Blocks[t212][this->Triangles.Size & 63].v1 = t213;
                this->Triangles.Blocks[t212][this->Triangles.Size & 63].v2 = v18;
                this->Triangles.Blocks[t212][this->Triangles.Size & 63].v3 = newTotalL;
                this->Triangles.Size++;
            }
            this->SolidR = newTotalL;
            this->TotalR = v18;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x805BA790, size 0xA6C, line 779. Compiles, but does not match the original code.
void GStrokerAA::calcButtJoin(const GStrokeVertexType &a0, const GStrokeVertexType &v1, float a2, const GStrokerAA::WidthsType &w) {
    float dx = (v1.y - a0.y) / a2;
    float dy = (a0.x - v1.x) / a2;
    GStrokerAA::JoinParamType p;
    p.dx2SolidL = 0.0f;
    p.dy2SolidL = 0.0f;
    p.dx2TotalL = 0.0f;
    p.dy2TotalL = 0.0f;
    p.dx3SolidL = 0.0f;
    p.dy3SolidL = 0.0f;
    p.dx3TotalL = 0.0f;
    p.dy3TotalL = 0.0f;
    p.dx2SolidR = 0.0f;
    p.dy2SolidR = 0.0f;
    p.dx2TotalR = 0.0f;
    p.dy2TotalR = 0.0f;
    p.dx3SolidR = 0.0f;
    p.dy3SolidR = 0.0f;
    p.dx3TotalR = 0.0f;
    p.dy3TotalR = 0.0f;
    p.dbSolidL = 0.0f;
    p.dbTotalL = 0.0f;
    p.dbSolidR = 0.0f;
    p.dbTotalR = 0.0f;
    p.xMiterPrevL = 0.0f;
    p.yMiterPrevL = 0.0f;
    p.xMiterPrevR = 0.0f;
    p.yMiterPrevR = 0.0f;
    p.dMiterPrevL = 0.0f;
    p.dMiterPrevR = 0.0f;
    p.xMiterThisL = 0.0f;
    p.yMiterThisL = 0.0f;
    p.xMiterThisR = 0.0f;
    p.yMiterThisR = 0.0f;
    p.dMiterThisL = 0.0f;
    p.dMiterThisR = 0.0f;
    p.xMiterNextL = 0.0f;
    p.yMiterNextL = 0.0f;
    p.xMiterNextR = 0.0f;
    p.yMiterNextR = 0.0f;
    p.dMiterNextL = 0.0f;
    p.dMiterNextR = 0.0f;
    p.xSolidMiterL = 0.0f;
    p.ySolidMiterL = 0.0f;
    p.xSolidMiterR = 0.0f;
    p.ySolidMiterR = 0.0f;
    p.dSolidMiterL = 0.0f;
    p.dSolidMiterR = 0.0f;
    p.badMiterPrevL = false;
    p.badMiterPrevR = false;
    p.badMiterThisL = false;
    p.badMiterThisR = false;
    p.badMiterNextL = false;
    p.badMiterNextR = false;
    p.rightTurnPrev = false;
    p.rightTurnThis = false;
    p.rightTurnNext = false;
    p.overlapPrev = false;
    p.overlapThis = false;
    p.dx1SolidL = dx * w.solidWidthL;
    p.dy1SolidL = dy * w.solidWidthL;
    p.dx1SolidR = dx * w.solidWidthR;
    p.dy1SolidR = dy * w.solidWidthR;
    p.dx1TotalL = dx * w.totalWidthL;
    p.dy1TotalL = dy * w.totalWidthL;
    p.dx1TotalR = dx * w.totalWidthR;
    p.dy1TotalR = dy * w.totalWidthR;
    unsigned int t1 = this->Vertices.Size >> 6;
    int t2 = this->StyleLeft;
    float t3 = v1.y - dy * w.solidWidthL;
    float t4 = v1.x - dx * w.solidWidthL;
    if (t1 >= this->Vertices.NumBlocks) {
        if (t1 >= this->Vertices.MaxBlocks) {
            unsigned int t5 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
            void *t6 = GMemory::Alloc(t5);
            if (this->Vertices.Blocks) {
                memcpy(t6, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                if (this->Vertices.Blocks) {
                    GMemory::Free(this->Vertices.Blocks);
                }
            }
            this->Vertices.Blocks = (GStrokerAA::VertexType **)t6;
            this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
        }
        this->Vertices.Blocks[t1] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
        this->Vertices.NumBlocks++;
    }
    this->Vertices.Blocks[t1][this->Vertices.Size & 63].x = t4;
    this->Vertices.Blocks[t1][this->Vertices.Size & 63].y = t3;
    this->Vertices.Blocks[t1][this->Vertices.Size & 63].id = t2;
    unsigned int t7 = this->Vertices.Size;
    this->Vertices.Size++;
    unsigned int t8 = this->Vertices.Size - 1;
    unsigned int v2;
    if (w.aaFlagL) {
        unsigned int t9 = this->Vertices.Size >> 6;
        float t10 = v1.y - p.dy1TotalL;
        float t11 = v1.x - p.dx1TotalL;
        if (t9 >= this->Vertices.NumBlocks) {
            if (t9 >= this->Vertices.MaxBlocks) {
                unsigned int t12 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                void *t13 = GMemory::Alloc(t12);
                if (this->Vertices.Blocks) {
                    memcpy(t13, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                    if (this->Vertices.Blocks) {
                        GMemory::Free(this->Vertices.Blocks);
                    }
                }
                this->Vertices.Blocks = (GStrokerAA::VertexType **)t13;
                this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
            }
            this->Vertices.Blocks[t9] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
            this->Vertices.NumBlocks++;
        }
        this->Vertices.Blocks[t9][this->Vertices.Size & 63].x = t11;
        this->Vertices.Blocks[t9][this->Vertices.Size & 63].y = t10;
        this->Vertices.Blocks[t9][this->Vertices.Size & 63].id = -1;
        unsigned int t14 = this->Vertices.Size;
        this->Vertices.Size++;
        v2 = this->Vertices.Size - 1;
    } else {
        v2 = t8;
    }
    unsigned int v3;
    if (w.solidFlag) {
        float t15 = v1.y + p.dy1SolidR;
        unsigned int t16 = this->Vertices.Size >> 6;
        float t17 = v1.x + p.dx1SolidR;
        int t18 = this->StyleRight;
        if (t16 >= this->Vertices.NumBlocks) {
            if (t16 >= this->Vertices.MaxBlocks) {
                unsigned int t19 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                void *t20 = GMemory::Alloc(t19);
                if (this->Vertices.Blocks) {
                    memcpy(t20, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                    if (this->Vertices.Blocks) {
                        GMemory::Free(this->Vertices.Blocks);
                    }
                }
                this->Vertices.Blocks = (GStrokerAA::VertexType **)t20;
                this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
            }
            this->Vertices.Blocks[t16] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
            this->Vertices.NumBlocks++;
        }
        this->Vertices.Blocks[t16][this->Vertices.Size & 63].x = t17;
        this->Vertices.Blocks[t16][this->Vertices.Size & 63].y = t15;
        this->Vertices.Blocks[t16][this->Vertices.Size & 63].id = t18;
        unsigned int t21 = this->Vertices.Size;
        this->Vertices.Size++;
        v3 = this->Vertices.Size - 1;
    } else {
        v3 = t8;
    }
    unsigned int v4;
    if (w.aaFlagR) {
        float t22 = v1.y + p.dy1TotalR;
        unsigned int t23 = this->Vertices.Size >> 6;
        float t24 = v1.x + p.dx1TotalR;
        if (t23 >= this->Vertices.NumBlocks) {
            if (t23 >= this->Vertices.MaxBlocks) {
                unsigned int t25 = (this->Vertices.MaxBlocks + this->Vertices.BlockPtrInc) << 2;
                void *t26 = GMemory::Alloc(t25);
                if (this->Vertices.Blocks) {
                    memcpy(t26, this->Vertices.Blocks, this->Vertices.NumBlocks << 2);
                    if (this->Vertices.Blocks) {
                        GMemory::Free(this->Vertices.Blocks);
                    }
                }
                this->Vertices.Blocks = (GStrokerAA::VertexType **)t26;
                this->Vertices.MaxBlocks += this->Vertices.BlockPtrInc;
            }
            this->Vertices.Blocks[t23] = (GStrokerAA::VertexType *)GMemory::Alloc(768);
            this->Vertices.NumBlocks++;
        }
        this->Vertices.Blocks[t23][this->Vertices.Size & 63].x = t24;
        this->Vertices.Blocks[t23][this->Vertices.Size & 63].y = t22;
        this->Vertices.Blocks[t23][this->Vertices.Size & 63].id = -1;
        unsigned int t27 = this->Vertices.Size;
        this->Vertices.Size++;
        v4 = this->Vertices.Size - 1;
    } else {
        v4 = v3;
    }
    if (w.solidFlagL || w.solidFlagR) {
        unsigned int t28 = this->Triangles.Size >> 6;
        unsigned int t29 = this->SolidL;
        if (t28 >= this->Triangles.NumBlocks) {
            if (t28 >= this->Triangles.MaxBlocks) {
                unsigned int t30 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                void *t31 = GMemory::Alloc(t30);
                if (this->Triangles.Blocks) {
                    memcpy(t31, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                    if (this->Triangles.Blocks) {
                        GMemory::Free(this->Triangles.Blocks);
                    }
                }
                this->Triangles.Blocks = (GStrokerAA::TriangleType **)t31;
                this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
            }
            this->Triangles.Blocks[t28] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
            this->Triangles.NumBlocks++;
        }
        this->Triangles.Blocks[t28][this->Triangles.Size & 63].v1 = t29;
        this->Triangles.Blocks[t28][this->Triangles.Size & 63].v2 = v3;
        this->Triangles.Blocks[t28][this->Triangles.Size & 63].v3 = t8;
        unsigned int t32 = this->Triangles.Size;
        this->Triangles.Size++;
        unsigned int t33 = this->Triangles.Size >> 6;
        unsigned int t34 = this->SolidR;
        unsigned int t35 = this->SolidL;
        if (t33 >= this->Triangles.NumBlocks) {
            if (t33 >= this->Triangles.MaxBlocks) {
                unsigned int t36 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                void *t37 = GMemory::Alloc(t36);
                if (this->Triangles.Blocks) {
                    memcpy(t37, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                    if (this->Triangles.Blocks) {
                        GMemory::Free(this->Triangles.Blocks);
                    }
                }
                this->Triangles.Blocks = (GStrokerAA::TriangleType **)t37;
                this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
            }
            this->Triangles.Blocks[t33] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
            this->Triangles.NumBlocks++;
        }
        this->Triangles.Blocks[t33][this->Triangles.Size & 63].v1 = t35;
        this->Triangles.Blocks[t33][this->Triangles.Size & 63].v2 = t34;
        this->Triangles.Blocks[t33][this->Triangles.Size & 63].v3 = v3;
        this->Triangles.Size++;
    }
    if (w.aaFlagL) {
        unsigned int t38 = this->Triangles.Size >> 6;
        unsigned int t39 = this->SolidL;
        unsigned int t40 = this->TotalL;
        if (t38 >= this->Triangles.NumBlocks) {
            if (t38 >= this->Triangles.MaxBlocks) {
                unsigned int t41 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                void *t42 = GMemory::Alloc(t41);
                if (this->Triangles.Blocks) {
                    memcpy(t42, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                    if (this->Triangles.Blocks) {
                        GMemory::Free(this->Triangles.Blocks);
                    }
                }
                this->Triangles.Blocks = (GStrokerAA::TriangleType **)t42;
                this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
            }
            this->Triangles.Blocks[t38] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
            this->Triangles.NumBlocks++;
        }
        this->Triangles.Blocks[t38][this->Triangles.Size & 63].v1 = t40;
        this->Triangles.Blocks[t38][this->Triangles.Size & 63].v2 = t39;
        this->Triangles.Blocks[t38][this->Triangles.Size & 63].v3 = t8;
        unsigned int t43 = this->Triangles.Size;
        this->Triangles.Size++;
        unsigned int t44 = this->Triangles.Size >> 6;
        unsigned int t45 = this->TotalL;
        if (t44 >= this->Triangles.NumBlocks) {
            if (t44 >= this->Triangles.MaxBlocks) {
                unsigned int t46 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                void *t47 = GMemory::Alloc(t46);
                if (this->Triangles.Blocks) {
                    memcpy(t47, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                    if (this->Triangles.Blocks) {
                        GMemory::Free(this->Triangles.Blocks);
                    }
                }
                this->Triangles.Blocks = (GStrokerAA::TriangleType **)t47;
                this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
            }
            this->Triangles.Blocks[t44] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
            this->Triangles.NumBlocks++;
        }
        this->Triangles.Blocks[t44][this->Triangles.Size & 63].v1 = t45;
        this->Triangles.Blocks[t44][this->Triangles.Size & 63].v2 = t8;
        this->Triangles.Blocks[t44][this->Triangles.Size & 63].v3 = v2;
        this->Triangles.Size++;
    }
    if (w.aaFlagR) {
        unsigned int t48 = this->Triangles.Size >> 6;
        unsigned int t49 = this->SolidR;
        if (t48 >= this->Triangles.NumBlocks) {
            if (t48 >= this->Triangles.MaxBlocks) {
                unsigned int t50 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                void *t51 = GMemory::Alloc(t50);
                if (this->Triangles.Blocks) {
                    memcpy(t51, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                    if (this->Triangles.Blocks) {
                        GMemory::Free(this->Triangles.Blocks);
                    }
                }
                this->Triangles.Blocks = (GStrokerAA::TriangleType **)t51;
                this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
            }
            this->Triangles.Blocks[t48] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
            this->Triangles.NumBlocks++;
        }
        this->Triangles.Blocks[t48][this->Triangles.Size & 63].v1 = t49;
        this->Triangles.Blocks[t48][this->Triangles.Size & 63].v2 = v4;
        this->Triangles.Blocks[t48][this->Triangles.Size & 63].v3 = v3;
        unsigned int t52 = this->Triangles.Size;
        this->Triangles.Size++;
        unsigned int t53 = this->Triangles.Size >> 6;
        unsigned int t54 = this->TotalR;
        unsigned int t55 = this->SolidR;
        if (t53 >= this->Triangles.NumBlocks) {
            if (t53 >= this->Triangles.MaxBlocks) {
                unsigned int t56 = (this->Triangles.MaxBlocks + this->Triangles.BlockPtrInc) << 2;
                void *t57 = GMemory::Alloc(t56);
                if (this->Triangles.Blocks) {
                    memcpy(t57, this->Triangles.Blocks, this->Triangles.NumBlocks << 2);
                    if (this->Triangles.Blocks) {
                        GMemory::Free(this->Triangles.Blocks);
                    }
                }
                this->Triangles.Blocks = (GStrokerAA::TriangleType **)t57;
                this->Triangles.MaxBlocks += this->Triangles.BlockPtrInc;
            }
            this->Triangles.Blocks[t53] = (GStrokerAA::TriangleType *)GMemory::Alloc(768);
            this->Triangles.NumBlocks++;
        }
        this->Triangles.Blocks[t53][this->Triangles.Size & 63].v1 = t55;
        this->Triangles.Blocks[t53][this->Triangles.Size & 63].v2 = t54;
        this->Triangles.Blocks[t53][this->Triangles.Size & 63].v3 = v4;
        this->Triangles.Size++;
    }
    this->SolidL = t8;
    this->TotalL = v2;
    this->SolidR = v3;
    this->TotalR = v4;
}
#endif

// 0x805BB200, size 0xEE4, TODO: calcMiterJoin__10GStrokerAAFRC17GStrokeVertexTypeRCQ210GStrokerAA10WidthsTypeRQ210GStrokerAA13JoinParamTypeQ213GStrokerTypes12LineJoinType
// 0x805BC0F0, size 0xA88, TODO: calcJoinParam__10GStrokerAAFRC17GStrokeVertexTypeRC17GStrokeVertexTypeRC17GStrokeVertexTypeRCQ210GStrokerAA10WidthsTypeRQ210GStrokerAA13JoinParamType
#ifdef NON_MATCHING
// 0x805BCB80, size 0xB4, line 1180. Compiles, but does not match the original code.
void GStrokerAA::calcInitialJoinParam(const GStrokeVertexType &a0, const GStrokeVertexType &a1, const GStrokerAA::WidthsType &a2, GStrokerAA::JoinParamType &a3) {
    float dx = (a1.y - a0.y) / a0.dist;
    float dy = (a0.x - a1.x) / a0.dist;
    a3.dx3SolidL = dx * a2.solidWidthL;
    a3.dy3SolidL = dy * a2.solidWidthL;
    a3.dx3SolidR = dx * a2.solidWidthR;
    a3.dy3SolidR = dy * a2.solidWidthR;
    a3.dx3TotalL = dx * a2.totalWidthL;
    a3.dy3TotalL = dy * a2.totalWidthL;
    a3.dx3TotalR = dx * a2.totalWidthR;
    a3.dy3TotalR = dy * a2.totalWidthR;
    a3.xMiterNextL = a0.x - dx * a2.totalWidthL;
    a3.yMiterNextL = a0.y - dy * a2.totalWidthL;
    a3.xMiterNextR = a0.x + dx * a2.totalWidthR;
    a3.yMiterNextR = a0.y + dy * a2.totalWidthR;
    a3.dMiterNextL = a2.totalWidthL;
    a3.dMiterNextR = a2.totalWidthR;
    a3.overlapThis = false;
    a3.rightTurnNext = false;
    a3.badMiterNextR = false;
    a3.badMiterNextL = false;
}
#endif

// 0x805BCC40, size 0x190, line 1235
void GStrokerAA::calcWidths(GStrokerAA::WidthsType &a0) const {
    a0.solidWidthL = this->WidthLeft;
    a0.solidWidthR = this->WidthRight;
    const GStrokerAA *t1 = this;
    if (t1->WidthLeft < 0.0f) {
        a0.solidWidthL = 0.0f;
    }
    if (a0.solidWidthR < 0.0f) {
        a0.solidWidthR = 0.0f;
    }
    a0.totalWidthL = a0.solidWidthL + t1->AaWidthLeft;
    const GStrokerAA::WidthsType *t2 = &(const GStrokerAA::WidthsType &)a0;
    a0.totalWidthR = t2->solidWidthR + t1->AaWidthRight;
    float v1 = a0.totalWidthL == 0.0f ? 1.0f : a0.solidWidthL / a0.totalWidthL;
    a0.solidCoeffL = v1;
    a0.solidCoeffR = v1 = t2->totalWidthR == 0.0f ? 1.0f : a0.solidWidthR / t2->totalWidthR;
    a0.solidLimitL = t1->MiterLimit * a0.solidWidthL;
    a0.solidLimitR = (float)t1->MiterLimit * a0.solidWidthR;
    a0.totalLimitL = (float)t1->MiterLimit * t2->totalWidthL;
    a0.totalLimitR = (float)t1->MiterLimit * a0.totalWidthR;
    a0.totalWidth = (t2->totalWidthL + a0.totalWidthR) / 2.0f;
    a0.solidWidth = (a0.solidWidthL + a0.solidWidthR) / 2.0f;
    a0.solidFlagL = a0.solidWidthL > 0.0f;
    a0.solidFlagR = a0.solidWidthR > 0.0f;
    a0.aaFlagL = t1->AaWidthLeft > 0;
    a0.aaFlagR = t1->AaWidthRight > 0.0f;
    a0.solidFlag = a0.solidFlagL || a0.solidFlagR || t1->StyleLeft != t1->StyleRight;
    a0.rightSideCalc = t2->totalWidthR > a0.totalWidthL;
    a0.widthCoeff = v1 = a0.rightSideCalc ? a0.totalWidthL / t2->totalWidthR : (float)(t2->totalWidthR / a0.totalWidthL);
}

// 0x805BCDD0, size 0x900, TODO: tessellate__10GStrokerAAFv
// 0x805BD6D0, size 0x4E8, TODO: Tessellate__10GStrokerAAFRC14GCompoundShapei
