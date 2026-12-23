// lyt_common.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" void GXClearVtxDesc(void);
extern "C" void GXSetVtxAttrFmt(int, int, int, int, unsigned char);
extern "C" void GXSetVtxDesc(int, int);
extern "C" void MEMFreeToAllocator(void *, int);
extern "C" int mspAllocator__Q36nw4hbm3lyt6Layout[];
extern "C" int strncmp(const char *, const char *, unsigned long);
#ifdef NON_MATCHING
typedef struct xE32 { char b[32]; } xE32;
typedef struct xS32_2dbf { float x0; float x4; float x8; float xc; float x10; float x14; float x18; float x1c; } xS32_2dbf;
extern "C" void GXBegin(int, int, unsigned short);
extern "C" void GXInitTexObj(void *, const void *, unsigned short, unsigned short, int, int, int, unsigned char);
extern "C" void GXInitTexObjCI(void *, int, int, int, int, int, int, int);
extern "C" void GXInitTexObjLOD(void *, int, int, float, float, float, unsigned char, unsigned char, int);
extern "C" void GXInitTexObjUserData(void *, int);
extern "C" void GXSetAlphaCompare(int, unsigned char, int, int, unsigned char);
extern "C" void GXSetBlendMode(int, int, int, int);
extern "C" void GXSetChanCtrl(int, unsigned char, int, int, unsigned long, int, int);
extern "C" void GXSetChanMatColor(int, _GXColor);
extern "C" void GXSetLineWidth(unsigned char, int);
extern "C" void GXSetNumChans(unsigned char);
extern "C" void GXSetNumIndStages(unsigned char);
extern "C" void GXSetNumTevStages(unsigned char);
extern "C" void GXSetNumTexGens(unsigned char);
extern "C" void GXSetTevDirect(int);
extern "C" void GXSetTevOp(int, int);
extern "C" void GXSetTevOrder(int, int, int, int);
extern "C" void GXSetTevSwapMode(int, int, int);
extern "C" void GXSetTevSwapModeTable(int, int, int, int, int);
extern "C" void TPLBind(void *);
extern "C" void *TPLGet(void *, unsigned long);
#endif

// 0x805F5C0C, size 0x2C, nw4hbm::lyt::detail::EqualsPaneName
extern "C" int EqualsPaneName__Q36nw4hbm3lyt6detailFPCcPCc(const char *a1, const char *a2) {
    return strncmp(a1, a2, 16) == 0;
}

// 0x805F5C38, size 0x2C, nw4hbm::lyt::detail::EqualsMaterialName
extern "C" int EqualsMaterialName__Q36nw4hbm3lyt6detailFPCcPCc(const char *a1, const char *a2) {
    return strncmp(a1, a2, 20) == 0;
}

// 0x805F5C64, size 0x28, nw4hbm::lyt::detail::TestFileHeader
extern "C" int TestFileHeader__Q36nw4hbm3lyt6detailFRCQ46nw4hbm3lyt3res16BinaryFileHeader(void *a1) {
    int v1 = 0;
    if (*(unsigned short *)((char *)a1 + 0x4) == 65279 && *(unsigned short *)((char *)a1 + 0x6) == 8) {
        v1 = 1;
    }
    return v1;
}

// 0x805F5C8C, size 0x34, nw4hbm::lyt::detail::TestFileHeader
extern "C" int TestFileHeader__Q36nw4hbm3lyt6detailFRCQ46nw4hbm3lyt3res16BinaryFileHeaderUl(void *a1, unsigned long a2) {
    int v1 = 0;
    if (a2 == *(int *)a1 && *(unsigned short *)((char *)a1 + 0x4) == 65279 && *(unsigned short *)((char *)a1 + 0x6) == 8) {
        v1 = 1;
    }
    return v1;
}

// 0x805F5CC0, size 0x14, nw4hbm::lyt::detail::TexCoordAry::constructor
extern "C" void *__ct__Q46nw4hbm3lyt6detail11TexCoordAryFv(void *self) {
    *(unsigned char *)self = 0;
    *(unsigned char *)((char *)self + 0x1) = 0;
    *(int *)((char *)self + 0x4) = 0;
    return self;
}

// 0x805F5CD4, size 0x50, nw4hbm::lyt::detail::TexCoordAry::Free
extern "C" void Free__Q46nw4hbm3lyt6detail11TexCoordAryFv(void *a0) {
    if (*(int *)((char *)a0 + 0x4)) {
        MEMFreeToAllocator((void *)mspAllocator__Q36nw4hbm3lyt6Layout[0], *(int *)((char *)a0 + 0x4));
        *(int *)((char *)a0 + 0x4) = 0;
        *(unsigned char *)a0 = 0;
        *(unsigned char *)((char *)a0 + 0x1) = 0;
    }
}

// 0x805F5D24, size 0x88, TODO: Reserve__Q46nw4hbm3lyt6detail11TexCoordAryFUc
#ifdef NON_MATCHING
// 0x805F5DAC, size 0xF8, nw4hbm::lyt::detail::TexCoordAry::SetSize. Compiles, but does not match the original code.
extern "C" void SetSize__Q46nw4hbm3lyt6detail11TexCoordAryFUc(void *a0, unsigned char a1) {
    static int texCoords[8];
    if (!*(int *)((char *)a0 + 0x4)) {
        return;
    }
    if (a1 > (unsigned int)*(unsigned char *)a0) {
        return;
    }
    unsigned char t1 = *(unsigned char *)((char *)a0 + 0x1);
    int v1 = t1 << 5;
    int i;
    for (i = 0; i < a1 - t1; i++) {
        *(float *)((char *)v1 + *(int *)((char *)a0 + 0x4)) = *(float *)texCoords;
        *(float *)((char *)(*(int *)((char *)a0 + 0x4) + v1) + 0x4) = *(float *)((char *)texCoords + 0x4);
        *(float *)((char *)(*(int *)((char *)a0 + 0x4) + v1) + 0x8) = *(float *)((char *)texCoords + 0x8);
        *(float *)((char *)(*(int *)((char *)a0 + 0x4) + v1) + 0xc) = *(float *)((char *)texCoords + 0xc);
        *(float *)((char *)(*(int *)((char *)a0 + 0x4) + v1) + 0x10) = *(float *)((char *)texCoords + 0x10);
        *(float *)((char *)(*(int *)((char *)a0 + 0x4) + v1) + 0x14) = *(float *)((char *)texCoords + 0x14);
        *(float *)((char *)(*(int *)((char *)a0 + 0x4) + v1) + 0x18) = *(float *)((char *)texCoords + 0x18);
        *(float *)((char *)(*(int *)((char *)a0 + 0x4) + v1) + 0x1c) = *(float *)((char *)texCoords + 0x1c);
        v1 += 32;
    }
    *(unsigned char *)((char *)a0 + 0x1) = a1;
}
#endif

#ifdef NON_MATCHING
// 0x805F5EA4, size 0x94, nw4hbm::lyt::detail::TexCoordAry::Copy. Compiles, but does not match the original code.
extern "C" void Copy__Q46nw4hbm3lyt6detail11TexCoordAryFPCvUc(void *a0, const void *a1, unsigned char a2) {
    unsigned char v1 = *(unsigned char *)((char *)a0 + 0x1);
    if (v1 < (unsigned int)a2) {
        v1 = a2;
    }
    *(unsigned char *)((char *)a0 + 0x1) = v1;
    int i;
    for (i = 0; i < a2; i++) {
        int t1 = *(int *)((char *)a0 + 0x4) + i * 32;
        (*(xS32_2dbf **)((char *)a0 + 0x4))[i].x0 = ((xS32_2dbf *)a1)[i].x0;
        *(float *)((char *)t1 + 0x4) = ((xS32_2dbf *)a1)[i].x4;
        int t2 = *(int *)((char *)a0 + 0x4) + i * 32;
        *(float *)((char *)t2 + 0x8) = ((xS32_2dbf *)a1)[i].x8;
        *(float *)((char *)t2 + 0xc) = ((xS32_2dbf *)a1)[i].xc;
        int t3 = *(int *)((char *)a0 + 0x4) + i * 32;
        *(float *)((char *)t3 + 0x10) = ((xS32_2dbf *)a1)[i].x10;
        *(float *)((char *)t3 + 0x14) = ((xS32_2dbf *)a1)[i].x14;
        int t4 = *(int *)((char *)a0 + 0x4) + i * 32;
        *(float *)((char *)t4 + 0x18) = ((xS32_2dbf *)a1)[i].x18;
        *(float *)((char *)t4 + 0x1c) = ((xS32_2dbf *)a1)[i].x1c;
    }
}
#endif

// 0x805F5F38, size 0x68, nw4hbm::lyt::detail::IsModulateVertexColor
extern "C" int IsModulateVertexColor__Q36nw4hbm3lyt6detailFPQ36nw4hbm2ut5ColorUc(void *a0, unsigned char a1) {
    if (a1 != 255) {
        return 1;
    }
    if (a0) {
        if ((((unsigned int)*(int *)a0 != 0xffffffff || (unsigned int)*(int *)((char *)a0 + 0x4) != 0xffffffff) || (unsigned int)*(int *)((char *)a0 + 0x8) != 0xffffffff) || (unsigned int)*(int *)((char *)a0 + 0xc) != 0xffffffff) {
            return 1;
        }
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x805F5FA0, size 0x54, nw4hbm::lyt::detail::MultipleAlpha. Compiles, but does not match the original code.
extern "C" void MultipleAlpha__Q36nw4hbm3lyt6detailFQ36nw4hbm2ut5ColorUc(void *a0, int a1, unsigned char a2) {
    *(unsigned char *)a0 = *(unsigned char *)a1;
    *(unsigned char *)((char *)a0 + 0x1) = *(unsigned char *)((char *)a1 + 0x1);
    *(unsigned char *)((char *)a0 + 0x2) = *(unsigned char *)((char *)a1 + 0x2);
    *(unsigned char *)((char *)a0 + 0x3) = *(unsigned char *)((char *)a1 + 0x3);
    if (a2 == 255) {
        return;
    }
    *(unsigned char *)((char *)a0 + 0x3) = *(unsigned char *)((char *)a1 + 0x3) * a2 / 255;
}
#endif

// 0x805F5FF4, size 0xE4, nw4hbm::lyt::detail::SetVertexFormat
extern "C" void SetVertexFormat__Q36nw4hbm3lyt6detailFbUc(bool a1, unsigned char a2) {
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    if (a1) {
        GXSetVtxDesc(11, 1);
    }
    int v1 = 0;
    while (v1 < a2) {
        GXSetVtxDesc(v1 + 13, 1);
        v1++;
    }
    GXSetVtxAttrFmt(0, 9, 0, 4, 0);
    if (a1) {
        GXSetVtxAttrFmt(0, 11, 1, 5, 0);
    }
    int v2 = 0;
    while (v2 < a2) {
        GXSetVtxAttrFmt(0, v2 + 13, 1, 4, 0);
        v2++;
    }
}

#ifdef NON_MATCHING
// 0x805F60D8, size 0x560, nw4hbm::lyt::detail::DrawQuad. Compiles, but does not match the original code.
extern "C" void DrawQuad__Q36nw4hbm3lyt6detailFRCQ36nw4hbm4math4VEC2RCQ36nw4hbm3lyt4SizeUcPA4_CQ36nw4hbm4math4VEC2PCQ36nw4hbm2ut5Color(void *a0, void *a1, unsigned char a2, void *a3, void *a4) {
    GXBegin(128, 0, 4);
    *(volatile float *)0xcc008000 = *(float *)a0;
    *(volatile float *)0xcc008000 = *(float *)((char *)a0 + 0x4);
    if (a4) {
        *(volatile int *)0xcc008000 = *(int *)a4;
    }
    if (a2 > 0) {
        int i;
        for (i = 0; i < a2; i++) {
            *(volatile float *)0xcc008000 = ((xS32_2dbf *)((char *)&((xE32 *)a3)[0]))[i].x0;
            *(volatile float *)0xcc008000 = ((xS32_2dbf *)((char *)&((xE32 *)a3)[0]))[i].x4;
        }
    }
    *(volatile float *)0xcc008000 = *(float *)a0 + *(float *)a1;
    *(volatile float *)0xcc008000 = *(float *)((char *)a0 + 0x4);
    if (a4) {
        *(volatile int *)0xcc008000 = *(int *)((char *)a4 + 0x4);
    }
    if (a2 > 0) {
        int i1;
        for (i1 = 0; i1 < a2; i1++) {
            *(volatile float *)0xcc008000 = ((xS32_2dbf *)((char *)&((xE32 *)a3)[0]))[i1].x8;
            *(volatile float *)0xcc008000 = ((xS32_2dbf *)((char *)&((xE32 *)a3)[0]))[i1].xc;
        }
    }
    *(volatile float *)0xcc008000 = *(float *)a0 + *(float *)a1;
    *(volatile float *)0xcc008000 = *(float *)((char *)a0 + 0x4) + *(float *)((char *)a1 + 0x4);
    if (a4) {
        *(volatile int *)0xcc008000 = *(int *)((char *)a4 + 0xc);
    }
    if (a2 > 0) {
        int i2;
        for (i2 = 0; i2 < a2; i2++) {
            *(volatile float *)0xcc008000 = ((xS32_2dbf *)((char *)&((xE32 *)a3)[0]))[i2].x18;
            *(volatile float *)0xcc008000 = ((xS32_2dbf *)((char *)&((xE32 *)a3)[0]))[i2].x1c;
        }
    }
    *(volatile float *)0xcc008000 = *(float *)a0;
    *(volatile float *)0xcc008000 = *(float *)((char *)a0 + 0x4) + *(float *)((char *)a1 + 0x4);
    if (a4) {
        *(volatile int *)0xcc008000 = *(int *)((char *)a4 + 0x8);
    }
    if (a2 > 0) {
        int i3;
        for (i3 = 0; i3 < a2; i3++) {
            *(volatile float *)0xcc008000 = ((xS32_2dbf *)((char *)&((xE32 *)a3)[0]))[i3].x10;
            *(volatile float *)0xcc008000 = ((xS32_2dbf *)((char *)&((xE32 *)a3)[0]))[i3].x14;
        }
    }
}
#endif

// 0x805F6638, size 0xF8, TODO: DrawQuad__Q36nw4hbm3lyt6detailFRCQ36nw4hbm4math4VEC2RCQ36nw4hbm3lyt4SizeUcPA4_CQ36nw4hbm4math4VEC2PCQ36nw4hbm2ut5ColorUc
#ifdef NON_MATCHING
// 0x805F6730, size 0x1B0, nw4hbm::lyt::detail::DrawLine. Compiles, but does not match the original code.
extern "C" void DrawLine__Q36nw4hbm3lyt6detailFRCQ36nw4hbm4math4VEC2RCQ36nw4hbm3lyt4SizeQ36nw4hbm2ut5Color(void *a0, void *a1, int a2) {
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxAttrFmt(0, 9, 0, 4, 0);
    GXSetNumChans(1);
    GXSetChanCtrl(4, 0, 0, 0, 0, 0, 2);
    unsigned char t1 = *(unsigned char *)((char *)a2 + 0x1);
    unsigned char t2 = *(unsigned char *)((char *)a2 + 0x2);
    unsigned char t3 = *(unsigned char *)((char *)a2 + 0x3);
    _GXColor loc_8;
    loc_8.r = *(unsigned char *)a2;
    loc_8.g = t1;
    loc_8.b = t2;
    loc_8.a = t3;
    GXSetChanMatColor(4, loc_8);
    GXSetNumTexGens(0);
    GXSetNumTevStages(1);
    GXSetNumIndStages(0);
    GXSetTevOrder(0, 255, 255, 4);
    GXSetTevOp(0, 4);
    GXSetTevDirect(0);
    GXSetTevSwapMode(0, 0, 0);
    GXSetTevSwapModeTable(0, 0, 1, 2, 3);
    GXSetAlphaCompare(7, 0, 0, 7, 0);
    GXSetBlendMode(1, 4, 5, 15);
    GXSetLineWidth(6, 0);
    GXBegin(176, 0, 5);
    float t4 = *(float *)a0;
    float t5 = *(float *)a1;
    *(volatile float *)0xcc008000 = t4;
    float t6 = *(float *)((char *)a0 + 0x4);
    float t7 = *(float *)((char *)a1 + 0x4);
    *(volatile float *)0xcc008000 = t6;
    *(volatile float *)0xcc008000 = t4 + t5;
    *(volatile float *)0xcc008000 = t6;
    *(volatile float *)0xcc008000 = t4 + t5;
    *(volatile float *)0xcc008000 = t6 + t7;
    *(volatile float *)0xcc008000 = t4;
    *(volatile float *)0xcc008000 = t6 + t7;
    *(volatile float *)0xcc008000 = t4;
    *(volatile float *)0xcc008000 = t6;
}
#endif

#ifdef NON_MATCHING
// 0x805F68E0, size 0x140, nw4hbm::lyt::detail::InitGXTexObjFromTPL. Compiles, but does not match the original code.
extern "C" void InitGXTexObjFromTPL__Q36nw4hbm3lyt6detailFP9_GXTexObjP10TPLPaletteUl(_GXTexObj *a1, void *a2, unsigned long a3) {
    if ((unsigned int)*(int *)((char *)a2 + 0x8) < 0x80000000) {
        TPLBind(a2);
    }
    void *t1 = TPLGet(a2, a3);
    void *t2 = *(void **)t1;
    bool t3 = *(unsigned char *)((char *)t2 + 0x21) != *(unsigned char *)((char *)t2 + 0x22);
    if (*(int *)((char *)t1 + 0x4)) {
        GXInitTexObjCI((int)a1, *(int *)((char *)t2 + 0x8), *(unsigned short *)((char *)t2 + 0x2), *(unsigned short *)t2, *(int *)((char *)t2 + 0x4), *(int *)((char *)t2 + 0xc), *(int *)((char *)t2 + 0x10), t3);
        GXInitTexObjUserData((int)a1, *(int *)((char *)t1 + 0x4));
    } else {
        GXInitTexObj(a1, (const void *)*(int *)((char *)t2 + 0x8), *(unsigned short *)((char *)t2 + 0x2), *(unsigned short *)t2, *(int *)((char *)t2 + 0x4), *(int *)((char *)t2 + 0xc), *(int *)((char *)t2 + 0x10), t3);
    }
    GXInitTexObjLOD(a1, *(int *)((char *)*(void **)t1 + 0x14), *(int *)((char *)*(void **)t1 + 0x18), (float)*(unsigned char *)((char *)*(void **)t1 + 0x21), (float)*(unsigned char *)((char *)*(void **)t1 + 0x22), *(float *)((char *)*(void **)t1 + 0x1c), 0, *(unsigned char *)((char *)*(void **)t1 + 0x20), 0);
}
#endif
