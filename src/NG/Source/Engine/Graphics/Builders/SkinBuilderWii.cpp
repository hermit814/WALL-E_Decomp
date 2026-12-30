// SkinBuilderWii.cpp: written by hand, 5 of 5 functions match the original (REV0).

// SkinBuilderWii: the vertices of characters are transformed with paired singles, two at a time; the results go through the write
// gather pipe into the vertex buffer. (The variable names stand in the debug info; the macro names are not known.)

#define OS_GQR_U8 4
#define OS_GQR_S8 6
#define OS_GQR_S16 7

extern "C" {
static inline void OSSetGQR5(register U32 type, register U32 scale)
{
    register U32 val = ((((scale) << 8) | type) << 16) | (((scale) << 8) | type);
    asm { mtspr GQR5, val }
}
static inline void OSSetGQR6(register U32 type, register U32 scale)
{
    register U32 val = ((((scale) << 8) | type) << 16) | (((scale) << 8) | type);
    asm { mtspr GQR6, val }
}
static inline void OSSetGQR7(register U32 type, register U32 scale)
{
    register U32 val = ((((scale) << 8) | type) << 16) | (((scale) << 8) | type);
    asm { mtspr GQR7, val }
}
}

struct WiiWriteGatherSentry
{
    ~WiiWriteGatherSentry() { GXRestoreWriteGatherPipe(); }
};

// 5 = positions, 6 = weights, 7 = normals
#define SET_GQRS(sections) OSSetGQR5(OS_GQR_S16, sections[0].wiiGQRPosScale); OSSetGQR6(OS_GQR_U8, 8); OSSetGQR7(OS_GQR_S8, 7)

#define LOAD_POS(cur, posX, posY, posZ)     {         register const short *srcY = (cur)->pos_y;         register const short *srcZ = (cur)->pos_z;         asm { psq_l posX, 0(cur), 0, 5 }         asm { psq_l posY, 0(srcY), 0, 5 }         asm { psq_l posZ, 0(srcZ), 0, 5 }     }

#define LOAD_NORM(cur, normX, normY, normZ)     {         register const signed char *srcX = (cur)->norm_x;         register const signed char *srcY = (cur)->norm_y;         register const signed char *srcZ = (cur)->norm_z;         asm { psq_l normX, 0(srcX), 0, 7 }         asm { psq_l normY, 0(srcY), 0, 7 }         asm { psq_l normZ, 0(srcZ), 0, 7 }     }

#define LOAD_WEIGHT(cur, offset, weight)     {         register const unsigned int *src = (cur)->weight;         asm { psq_l weight, offset(src), 0, 6 }     }

#define STORE_POS(pipe, posX, posY, posZ)     {         register float work0, work1, work2;         asm { ps_merge00 work0, posX, posY }         asm { ps_merge01 work1, posZ, posX }         asm { ps_merge11 work2, posY, posZ }         asm { psq_st work0, 0(pipe), 0, 0 }         asm { psq_st work1, 0(pipe), 0, 0 }         asm { psq_st work2, 0(pipe), 0, 0 }     }

#define STORE_POS_NORM(pipe, posX, posY, posZ, normX, normY, normZ)     {         register float work0, work2;         asm { ps_merge00 work0, posX, posY }         asm { ps_merge00 work2, normX, normY }         asm { psq_st work0, 0(pipe), 0, 0 }         asm { psq_st posZ, 0(pipe), 1, 0 }         asm { psq_st work2, 0(pipe), 0, 7 }         asm { psq_st normZ, 0(pipe), 0, 7 }     }     {         register float work0, work1, work2, work3;         asm { ps_merge11 work0, posX, posY }         asm { ps_merge11 work1, posZ, posZ }         asm { ps_merge11 work2, normX, normY }         asm { ps_merge11 work3, normZ, normZ }         asm { psq_st work0, 0(pipe), 0, 0 }         asm { psq_st work1, 0(pipe), 1, 0 }         asm { psq_st work2, 0(pipe), 0, 7 }         asm { psq_st work3, 0(pipe), 0, 7 }     }

// both vertices with the same matrix
#define LOAD_MATRIX(mat)     {         register const float *src = (const float *)&(mat);         asm { psq_l matX0, 0(src), 0, 0 }         asm { psq_l matX2, 8(src), 0, 0 }         asm { psq_l matY0, 16(src), 0, 0 }         asm { psq_l matY2, 24(src), 0, 0 }         asm { psq_l matZ0, 32(src), 0, 0 }         asm { psq_l matZ2, 40(src), 0, 0 }     }

// one matrix for each of the two vertices
#define LOAD_MATRICES(mat0, mat1)     {         register const float *src0 = (const float *)&(mat0);         register const float *src1 = (const float *)&(mat1);         register float work0, work1, work2, work3;         asm { psq_l work0, 0(src0), 0, 0 }         asm { psq_l work1, 0(src1), 0, 0 }         asm { psq_l work2, 8(src0), 0, 0 }         asm { psq_l work3, 8(src1), 0, 0 }         asm { ps_merge00 matX0, work0, work1 }         asm { ps_merge11 matX1, work0, work1 }         asm { ps_merge00 matX2, work2, work3 }         asm { ps_merge11 matX3, work2, work3 }         asm { psq_l work0, 16(src0), 0, 0 }         asm { psq_l work1, 16(src1), 0, 0 }         asm { psq_l work2, 24(src0), 0, 0 }         asm { psq_l work3, 24(src1), 0, 0 }         asm { ps_merge00 matY0, work0, work1 }         asm { ps_merge11 matY1, work0, work1 }         asm { ps_merge00 matY2, work2, work3 }         asm { ps_merge11 matY3, work2, work3 }         asm { psq_l work0, 32(src0), 0, 0 }         asm { psq_l work1, 32(src1), 0, 0 }         asm { psq_l work2, 40(src0), 0, 0 }         asm { psq_l work3, 40(src1), 0, 0 }         asm { ps_merge00 matZ0, work0, work1 }         asm { ps_merge11 matZ1, work0, work1 }         asm { ps_merge00 matZ2, work2, work3 }         asm { ps_merge11 matZ3, work2, work3 }     }

#define TRANSFORM_POS_1(oX, oY, oZ)     {         asm { ps_merge11 oX, matX2, matX2 }         asm { ps_merge11 oY, matY2, matY2 }         asm { ps_merge11 oZ, matZ2, matZ2 }         asm { ps_madds0 oX, iPosX, matX0, oX }         asm { ps_madds0 oY, iPosX, matY0, oY }         asm { ps_madds0 oZ, iPosX, matZ0, oZ }         asm { ps_madds1 oX, iPosY, matX0, oX }         asm { ps_madds1 oY, iPosY, matY0, oY }         asm { ps_madds1 oZ, iPosY, matZ0, oZ }         asm { ps_madds0 oX, iPosZ, matX2, oX }         asm { ps_madds0 oY, iPosZ, matY2, oY }         asm { ps_madds0 oZ, iPosZ, matZ2, oZ }     }

#define TRANSFORM_POS_2(oX, oY, oZ)     {         asm { ps_madd oX, iPosX, matX0, matX3 }         asm { ps_madd oY, iPosX, matY0, matY3 }         asm { ps_madd oZ, iPosX, matZ0, matZ3 }         asm { ps_madd oX, iPosY, matX1, oX }         asm { ps_madd oY, iPosY, matY1, oY }         asm { ps_madd oZ, iPosY, matZ1, oZ }         asm { ps_madd oX, iPosZ, matX2, oX }         asm { ps_madd oY, iPosZ, matY2, oY }         asm { ps_madd oZ, iPosZ, matZ2, oZ }     }

#define TRANSFORM_NORM_1(oX, oY, oZ)     {         asm { ps_muls0 oX, iNormX, matX0 }         asm { ps_muls0 oY, iNormX, matY0 }         asm { ps_muls0 oZ, iNormX, matZ0 }         asm { ps_madds1 oX, iNormY, matX0, oX }         asm { ps_madds1 oY, iNormY, matY0, oY }         asm { ps_madds1 oZ, iNormY, matZ0, oZ }         asm { ps_madds0 oX, iNormZ, matX2, oX }         asm { ps_madds0 oY, iNormZ, matY2, oY }         asm { ps_madds0 oZ, iNormZ, matZ2, oZ }     }

#define TRANSFORM_NORM_2(oX, oY, oZ)     {         asm { ps_mul oX, iNormX, matX0 }         asm { ps_mul oY, iNormX, matY0 }         asm { ps_mul oZ, iNormX, matZ0 }         asm { ps_madd oX, iNormY, matX1, oX }         asm { ps_madd oY, iNormY, matY1, oY }         asm { ps_madd oZ, iNormY, matZ1, oZ }         asm { ps_madd oX, iNormZ, matX2, oX }         asm { ps_madd oY, iNormZ, matY2, oY }         asm { ps_madd oZ, iNormZ, matZ2, oZ }     }

#define SCALE(oX, oY, oZ, weight)     {         asm { ps_mul oX, oX, weight }         asm { ps_mul oY, oY, weight }         asm { ps_mul oZ, oZ, weight }     }

#define ADD_SCALED(oX, oY, oZ, x, y, z, weight)     {         asm { ps_madd oX, x, weight, oX }         asm { ps_madd oY, y, weight, oY }         asm { ps_madd oZ, z, weight, oZ }     }

#define NORM_SCALE 0.9921875f // 127 / 128

#define NORMALIZE(oX, oY, oZ)     {         register float lenRecip, lenSqr, normScale = NORM_SCALE;         asm { ps_mul lenSqr, oX, oX }         asm { ps_madd lenSqr, oY, oY, lenSqr }         asm { ps_madd lenSqr, oZ, oZ, lenSqr }         asm { ps_rsqrte lenRecip, lenSqr }         asm { ps_mul lenRecip, lenRecip, normScale }         asm { ps_mul oX, oX, lenRecip }         asm { ps_mul oY, oY, lenRecip }         asm { ps_mul oZ, oZ, lenRecip }     }


// 0x802784B4, size 0x14C, line 455
void SkinIdentityPos::Transform(Graphics::SkinOutputPosition *overtPos,

    register const void *ivertPos, const Graphics::SkinSection *sections, int sectionCount)
{



    WiiWriteGatherSentry sentry;
    register volatile void *wgPipe = GXRedirectWriteGatherPipe(overtPos);




    SET_GQRS(sections);
    register float posX, posY, posZ;

    int sect = 0;
    register const WII_P *cur1 = (const WII_P *)ivertPos;
restart:
    if (sections[sect].influenceCount == 1) {
        int secsize = sections[sect].size;
        for (int idx = 0; idx < secsize; idx += 2)
        {




            LOAD_POS(cur1, posX, posY, posZ)
            STORE_POS(wgPipe, posX, posY, posZ)
            cur1++; }
        sect++;
    }
    register const WII_WP *curN = (const WII_WP *)cur1;
    for (; sect < sectionCount && sections[sect].influenceCount != 1; sect++) {
        int secsize = sections[sect].size;
        for (int idx = 0; idx < secsize; idx += 2)
        {




            LOAD_POS(curN, posX, posY, posZ)
            STORE_POS(wgPipe, posX, posY, posZ)
            curN++; }
    }


    if (sect < sectionCount) {
        cur1 = (const WII_P *)curN;
        goto restart;
    }
}

// 0x80278600, size 0x1A4, line 510
void SkinIdentityPosNorm::Transform(Graphics::SkinOutputPosNorm *overtPos,


    register const void *ivertPos, const Graphics::SkinSection *sections, int sectionCount)
{




    WiiWriteGatherSentry sentry;
    register volatile void *wgPipe = GXRedirectWriteGatherPipe(overtPos);



    SET_GQRS(sections);
    register float posX, posY, posZ;
    register float normX, normY, normZ;

    int sect = 0;
    register const WII_PN *cur1 = (const WII_PN *)ivertPos;
restart:
    if (sections[sect].influenceCount == 1) {
        int secsize = sections[sect].size;
        for (int idx = 0; idx < secsize; idx += 2)
        {







            LOAD_POS(cur1, posX, posY, posZ)
            LOAD_NORM(cur1, normX, normY, normZ)
            STORE_POS_NORM(wgPipe, posX, posY, posZ, normX, normY, normZ)
            cur1++; }
        sect++;
    }
    register const WII_WPN *curN = (const WII_WPN *)cur1;
    for (; sect < sectionCount && sections[sect].influenceCount != 1; sect++) {
        int secsize = sections[sect].size;
        for (int idx = 0; idx < secsize; idx += 2)
        {







            LOAD_POS(curN, posX, posY, posZ)
            LOAD_NORM(curN, normX, normY, normZ)
            STORE_POS_NORM(wgPipe, posX, posY, posZ, normX, normY, normZ)
            curN++; }
    }


    if (sect < sectionCount) {
        cur1 = (const WII_PN *)curN;
        goto restart;
    }
}

// 0x802787A4, size 0x38C, line 614
void SkinIdentityPosNormTan::Transform(Graphics::SkinOutputPosNormTan *overtPos,

    const void *ivertPos,
    const Graphics::SkinSection *sections, int sectionCount)
{


    int sect = 0;
    const PC_PNT *cur1 = (const PC_PNT *)ivertPos;
restart:
    if (sections[sect].influenceCount == 1) {
        int secsize = sections[sect].size;
        for (int idx = 0; idx < secsize; idx++) {
            overtPos->pos.x = cur1->pos[0]; overtPos->pos.y = cur1->pos[1]; overtPos->pos.z = cur1->pos[2];
            overtPos->norm.x = (signed char)cur1->norm[0]; overtPos->norm.y = (signed char)cur1->norm[1]; overtPos->norm.z = (signed char)cur1->norm[2];
            overtPos->tan.x = cur1->tan[0]; overtPos->tan.y = cur1->tan[1]; overtPos->tan.z = cur1->tan[2]; overtPos->tan.w = cur1->tan[3];
            cur1++, overtPos++; }
        sect++;
    }
    const PC_WPNT *curN = (const PC_WPNT *)cur1;
    for (; sect < sectionCount && sections[sect].influenceCount != 1; sect++) {
        int secsize = sections[sect].size;
        for (int idx = 0; idx < secsize; idx++) {
            overtPos->pos.x = curN->pos[0]; overtPos->pos.y = curN->pos[1]; overtPos->pos.z = curN->pos[2];
            overtPos->norm.x = (signed char)curN->norm[0]; overtPos->norm.y = (signed char)curN->norm[1]; overtPos->norm.z = (signed char)curN->norm[2];
            overtPos->tan.x = curN->tan[0]; overtPos->tan.y = curN->tan[1]; overtPos->tan.z = curN->tan[2]; overtPos->tan.w = curN->tan[3];
            curN++, overtPos++; }
    }


    if (sect < sectionCount) {
        cur1 = (const PC_PNT *)curN;
        goto restart;
    }
}

// 0x80278B30, size 0xD20, line 652
void SkinPos::Transform(Graphics::SkinOutputPosition *overtPos,

    register const void *ivertPos, const Math::Matrix43 *skinMat, const Math::Matrix33 *, const Graphics::SkinSection *sections, int sectionCount)
{



    Graphics::SkinOutputPosition *overtPosEnd;


    WiiWriteGatherSentry sentry;
    register volatile void *wgPipe = GXRedirectWriteGatherPipe(overtPos);



    SET_GQRS(sections);
    register float matX0, matX1, matX2, matX3, matY0, matY1, matY2, matY3, matZ0, matZ1, matZ2, matZ3;
    register float iPosX, iPosY, iPosZ;
    register float oPosX, oPosY, oPosZ;
    register float vecWorkX, vecWorkY, vecWorkZ;
    register float weight;





    int sect = 0;
    register const WII_P *cur1 = (const WII_P *)ivertPos;
restart:
    if (sections[sect].influenceCount == 1) {
        for (overtPosEnd = overtPos + sections[sect].size; overtPos < overtPosEnd; )
        {





            unsigned int index0 = cur1->index[0];
            unsigned int index1 = cur1->index[1];

            LOAD_POS(cur1, iPosX, iPosY, iPosZ)
            if (index0 == index1)
            {
                LOAD_MATRIX(skinMat[index0])
                TRANSFORM_POS_1(oPosX, oPosY, oPosZ)
            }
            else
            {
                LOAD_MATRICES(skinMat[index0], skinMat[index1])
                TRANSFORM_POS_2(oPosX, oPosY, oPosZ)
            }
            STORE_POS(wgPipe, oPosX, oPosY, oPosZ)

            cur1++, overtPos += 2; }
        sect++;
        if (sect >= sectionCount) return;
    }
    register const WII_WP *curN = (const WII_WP *)cur1;

    if (sections[sect].influenceCount == 2) {
        for (overtPosEnd = overtPos + sections[sect].size; overtPos < overtPosEnd; )
        {





            LOAD_POS(curN, iPosX, iPosY, iPosZ)
            unsigned int index0 = curN->index[0];
            unsigned int index1 = curN->index[1];


            unsigned int indexA = index0 & 0xFF;
            unsigned int indexB = index1 & 0xFF;
            LOAD_WEIGHT(curN, 0, weight)
            if (indexA == indexB)
            {
                LOAD_MATRIX(skinMat[indexA])
                TRANSFORM_POS_1(oPosX, oPosY, oPosZ)
            }
            else
            {
                LOAD_MATRICES(skinMat[indexA], skinMat[indexB])
                TRANSFORM_POS_2(oPosX, oPosY, oPosZ)
                SCALE(oPosX, oPosY, oPosZ, weight) // (sic: the other branch lacks the weight)
            }


            indexA = index0 >> 8;
            indexB = index1 >> 8;
            LOAD_WEIGHT(curN, 2, weight)
            if (indexA == indexB)
            {
                LOAD_MATRIX(skinMat[indexA])
                TRANSFORM_POS_1(vecWorkX, vecWorkY, vecWorkZ)
            }
            else
            {
                LOAD_MATRICES(skinMat[indexA], skinMat[indexB])
                TRANSFORM_POS_2(vecWorkX, vecWorkY, vecWorkZ)
            }
            ADD_SCALED(oPosX, oPosY, oPosZ, vecWorkX, vecWorkY, vecWorkZ, weight)

            STORE_POS(wgPipe, oPosX, oPosY, oPosZ)
            curN++, overtPos += 2; }
        sect++;
        if (sect >= sectionCount) return;
    }

    if (sections[sect].influenceCount == 3) {
        for (overtPosEnd = overtPos + sections[sect].size; overtPos < overtPosEnd; )
        {





            LOAD_POS(curN, iPosX, iPosY, iPosZ)
            unsigned int index0 = curN->index[0];
            unsigned int index1 = curN->index[1];


            unsigned int indexA = index0 & 0xFF;
            unsigned int indexB = index1 & 0xFF;
            LOAD_WEIGHT(curN, 0, weight)
            if (indexA == indexB)
            {
                LOAD_MATRIX(skinMat[indexA])
                TRANSFORM_POS_1(oPosX, oPosY, oPosZ)
            }
            else
            {
                LOAD_MATRICES(skinMat[indexA], skinMat[indexB])
                TRANSFORM_POS_2(oPosX, oPosY, oPosZ)
            }
            SCALE(oPosX, oPosY, oPosZ, weight)


            indexA = (index0 >> 8) & 0xFF;
            indexB = (index1 >> 8) & 0xFF;
            LOAD_WEIGHT(curN, 2, weight)
            if (indexA == indexB)
            {
                LOAD_MATRIX(skinMat[indexA])
                TRANSFORM_POS_1(vecWorkX, vecWorkY, vecWorkZ)
            }
            else
            {
                LOAD_MATRICES(skinMat[indexA], skinMat[indexB])
                TRANSFORM_POS_2(vecWorkX, vecWorkY, vecWorkZ)
            }
            ADD_SCALED(oPosX, oPosY, oPosZ, vecWorkX, vecWorkY, vecWorkZ, weight)


            indexA = index0 >> 16;
            indexB = index1 >> 16;
            LOAD_WEIGHT(curN, 4, weight)
            if (indexA == indexB)
            {
                LOAD_MATRIX(skinMat[indexA])
                TRANSFORM_POS_1(vecWorkX, vecWorkY, vecWorkZ)
            }
            else
            {
                LOAD_MATRICES(skinMat[indexA], skinMat[indexB])
                TRANSFORM_POS_2(vecWorkX, vecWorkY, vecWorkZ)
            }
            ADD_SCALED(oPosX, oPosY, oPosZ, vecWorkX, vecWorkY, vecWorkZ, weight)

            STORE_POS(wgPipe, oPosX, oPosY, oPosZ)
            curN++, overtPos += 2; }
        sect++;
        if (sect >= sectionCount) return;
    }

    if (sections[sect].influenceCount == 4) {
        for (overtPosEnd = overtPos + sections[sect].size; overtPos < overtPosEnd; )
        {





            LOAD_POS(curN, iPosX, iPosY, iPosZ)
            unsigned int index0 = curN->index[0];
            unsigned int index1 = curN->index[1];


            unsigned int indexA = index0 & 0xFF;
            unsigned int indexB = index1 & 0xFF;
            LOAD_WEIGHT(curN, 0, weight)
            if (indexA == indexB)
            {
                LOAD_MATRIX(skinMat[indexA])
                TRANSFORM_POS_1(oPosX, oPosY, oPosZ)
            }
            else
            {
                LOAD_MATRICES(skinMat[indexA], skinMat[indexB])
                TRANSFORM_POS_2(oPosX, oPosY, oPosZ)
            }
            SCALE(oPosX, oPosY, oPosZ, weight)


            indexA = (index0 >> 8) & 0xFF;
            indexB = (index1 >> 8) & 0xFF;
            LOAD_WEIGHT(curN, 2, weight)
            if (indexA == indexB)
            {
                LOAD_MATRIX(skinMat[indexA])
                TRANSFORM_POS_1(vecWorkX, vecWorkY, vecWorkZ)
            }
            else
            {
                LOAD_MATRICES(skinMat[indexA], skinMat[indexB])
                TRANSFORM_POS_2(vecWorkX, vecWorkY, vecWorkZ)
            }
            ADD_SCALED(oPosX, oPosY, oPosZ, vecWorkX, vecWorkY, vecWorkZ, weight)


            indexA = (index0 >> 16) & 0xFF;
            indexB = (index1 >> 16) & 0xFF;
            LOAD_WEIGHT(curN, 4, weight)
            if (indexA == indexB)
            {
                LOAD_MATRIX(skinMat[indexA])
                TRANSFORM_POS_1(vecWorkX, vecWorkY, vecWorkZ)
            }
            else
            {
                LOAD_MATRICES(skinMat[indexA], skinMat[indexB])
                TRANSFORM_POS_2(vecWorkX, vecWorkY, vecWorkZ)
            }
            ADD_SCALED(oPosX, oPosY, oPosZ, vecWorkX, vecWorkY, vecWorkZ, weight)


            indexA = index0 >> 24;
            indexB = index1 >> 24;
            LOAD_WEIGHT(curN, 6, weight)
            if (indexA == indexB)
            {
                LOAD_MATRIX(skinMat[indexA])
                TRANSFORM_POS_1(vecWorkX, vecWorkY, vecWorkZ)
            }
            else
            {
                LOAD_MATRICES(skinMat[indexA], skinMat[indexB])
                TRANSFORM_POS_2(vecWorkX, vecWorkY, vecWorkZ)
            }
            ADD_SCALED(oPosX, oPosY, oPosZ, vecWorkX, vecWorkY, vecWorkZ, weight)

            STORE_POS(wgPipe, oPosX, oPosY, oPosZ)
            curN++, overtPos += 2; }
        sect++;
    }


    if (sect < sectionCount) {
        cur1 = (const WII_P *)curN;
        goto restart;
    }
}

// 0x80279850, size 0x12EC, line 917
void SkinPosNorm::Transform(Graphics::SkinOutputPosNorm *overtPos,


    register const void *ivertPos, const Math::Matrix43 *skinMat, const Math::Matrix33 *, const Graphics::SkinSection *sections, int sectionCount)
{



    Graphics::SkinOutputPosNorm *overtPosEnd;


    WiiWriteGatherSentry sentry;
    register volatile void *wgPipe = GXRedirectWriteGatherPipe(overtPos);



    SET_GQRS(sections);
    register float matX0, matX1, matX2, matX3, matY0, matY1, matY2, matY3, matZ0, matZ1, matZ2, matZ3;
    register float iPosX, iPosY, iPosZ;
    register float iNormX, iNormY, iNormZ;
    register float oPosX, oPosY, oPosZ;
    register float oNormX, oNormY, oNormZ;
    register float vecWorkX, vecWorkY, vecWorkZ;
    register float weight;




    int sect = 0;
    register const WII_PN *cur1 = (const WII_PN *)ivertPos;
restart:
    if (sections[sect].influenceCount == 1) {
        for (overtPosEnd = overtPos + sections[sect].size; overtPos < overtPosEnd; )
        {









            unsigned int index0 = cur1->index[0];
            unsigned int index1 = cur1->index[1];

            LOAD_POS(cur1, iPosX, iPosY, iPosZ)
            LOAD_NORM(cur1, iNormX, iNormY, iNormZ)

            if (index0 == index1)
            {
                LOAD_MATRIX(skinMat[index0])
                TRANSFORM_POS_1(oPosX, oPosY, oPosZ)
                TRANSFORM_NORM_1(oNormX, oNormY, oNormZ)
            }
            else
            {
                LOAD_MATRICES(skinMat[index0], skinMat[index1])
                TRANSFORM_POS_2(oPosX, oPosY, oPosZ)
                TRANSFORM_NORM_2(oNormX, oNormY, oNormZ)
            }
            NORMALIZE(oNormX, oNormY, oNormZ)
            STORE_POS_NORM(wgPipe, oPosX, oPosY, oPosZ, oNormX, oNormY, oNormZ)
            cur1++, overtPos += 2; }
        sect++;
        if (sect >= sectionCount) return;
    }
    register const WII_WPN *curN = (const WII_WPN *)cur1;

    if (sections[sect].influenceCount == 2) {
        for (overtPosEnd = overtPos + sections[sect].size; overtPos < overtPosEnd; )
        {









            LOAD_POS(curN, iPosX, iPosY, iPosZ)
            LOAD_NORM(curN, iNormX, iNormY, iNormZ)
            unsigned int index0 = curN->index[0];
            unsigned int index1 = curN->index[1];


            unsigned int indexA = index0 & 0xFF;
            unsigned int indexB = index1 & 0xFF;
            LOAD_WEIGHT(curN, 0, weight)
            if (indexA == indexB)
            {
                LOAD_MATRIX(skinMat[indexA])
                TRANSFORM_POS_1(oPosX, oPosY, oPosZ)
                SCALE(oPosX, oPosY, oPosZ, weight)
                TRANSFORM_NORM_1(oNormX, oNormY, oNormZ)
                SCALE(oNormX, oNormY, oNormZ, weight)
            }
            else
            {
                LOAD_MATRICES(skinMat[indexA], skinMat[indexB])
                TRANSFORM_POS_2(oPosX, oPosY, oPosZ)
                SCALE(oPosX, oPosY, oPosZ, weight)
                TRANSFORM_NORM_2(oNormX, oNormY, oNormZ)
                SCALE(oNormX, oNormY, oNormZ, weight)
            }


            indexA = index0 >> 8;
            indexB = index1 >> 8;
            LOAD_WEIGHT(curN, 2, weight)
            if (indexA == indexB)
            {
                LOAD_MATRIX(skinMat[indexA])
                TRANSFORM_POS_1(vecWorkX, vecWorkY, vecWorkZ)
                ADD_SCALED(oPosX, oPosY, oPosZ, vecWorkX, vecWorkY, vecWorkZ, weight)
                TRANSFORM_NORM_1(vecWorkX, vecWorkY, vecWorkZ)
                ADD_SCALED(oNormX, oNormY, oNormZ, vecWorkX, vecWorkY, vecWorkZ, weight)
            }
            else
            {
                LOAD_MATRICES(skinMat[indexA], skinMat[indexB])
                TRANSFORM_POS_2(vecWorkX, vecWorkY, vecWorkZ)
                ADD_SCALED(oPosX, oPosY, oPosZ, vecWorkX, vecWorkY, vecWorkZ, weight)
                TRANSFORM_NORM_2(vecWorkX, vecWorkY, vecWorkZ)
                ADD_SCALED(oNormX, oNormY, oNormZ, vecWorkX, vecWorkY, vecWorkZ, weight)
            }
            NORMALIZE(oNormX, oNormY, oNormZ)
            STORE_POS_NORM(wgPipe, oPosX, oPosY, oPosZ, oNormX, oNormY, oNormZ)
            curN++, overtPos += 2; }
        sect++;
        if (sect >= sectionCount) return;
    }

    if (sections[sect].influenceCount == 3) {
        for (overtPosEnd = overtPos + sections[sect].size; overtPos < overtPosEnd; )
        {









            LOAD_POS(curN, iPosX, iPosY, iPosZ)
            LOAD_NORM(curN, iNormX, iNormY, iNormZ)
            unsigned int index0 = curN->index[0];
            unsigned int index1 = curN->index[1];


            unsigned int indexA = index0 & 0xFF;
            unsigned int indexB = index1 & 0xFF;
            LOAD_WEIGHT(curN, 0, weight)
            if (indexA == indexB)
            {
                LOAD_MATRIX(skinMat[indexA])
                TRANSFORM_POS_1(oPosX, oPosY, oPosZ)
                SCALE(oPosX, oPosY, oPosZ, weight)
                TRANSFORM_NORM_1(oNormX, oNormY, oNormZ)
                SCALE(oNormX, oNormY, oNormZ, weight)
            }
            else
            {
                LOAD_MATRICES(skinMat[indexA], skinMat[indexB])
                TRANSFORM_POS_2(oPosX, oPosY, oPosZ)
                SCALE(oPosX, oPosY, oPosZ, weight)
                TRANSFORM_NORM_2(oNormX, oNormY, oNormZ)
                SCALE(oNormX, oNormY, oNormZ, weight)
            }


            indexA = (index0 >> 8) & 0xFF;
            indexB = (index1 >> 8) & 0xFF;
            LOAD_WEIGHT(curN, 2, weight)
            if (indexA == indexB)
            {
                LOAD_MATRIX(skinMat[indexA])
                TRANSFORM_POS_1(vecWorkX, vecWorkY, vecWorkZ)
                ADD_SCALED(oPosX, oPosY, oPosZ, vecWorkX, vecWorkY, vecWorkZ, weight)
                TRANSFORM_NORM_1(vecWorkX, vecWorkY, vecWorkZ)
                ADD_SCALED(oNormX, oNormY, oNormZ, vecWorkX, vecWorkY, vecWorkZ, weight)
            }
            else
            {
                LOAD_MATRICES(skinMat[indexA], skinMat[indexB])
                TRANSFORM_POS_2(vecWorkX, vecWorkY, vecWorkZ)
                ADD_SCALED(oPosX, oPosY, oPosZ, vecWorkX, vecWorkY, vecWorkZ, weight)
                TRANSFORM_NORM_2(vecWorkX, vecWorkY, vecWorkZ)
                ADD_SCALED(oNormX, oNormY, oNormZ, vecWorkX, vecWorkY, vecWorkZ, weight)
            }


            indexA = index0 >> 16;
            indexB = index1 >> 16;
            LOAD_WEIGHT(curN, 4, weight)
            if (indexA == indexB)
            {
                LOAD_MATRIX(skinMat[indexA])
                TRANSFORM_POS_1(vecWorkX, vecWorkY, vecWorkZ)
                ADD_SCALED(oPosX, oPosY, oPosZ, vecWorkX, vecWorkY, vecWorkZ, weight)
                TRANSFORM_NORM_1(vecWorkX, vecWorkY, vecWorkZ)
                ADD_SCALED(oNormX, oNormY, oNormZ, vecWorkX, vecWorkY, vecWorkZ, weight)
            }
            else
            {
                LOAD_MATRICES(skinMat[indexA], skinMat[indexB])
                TRANSFORM_POS_2(vecWorkX, vecWorkY, vecWorkZ)
                ADD_SCALED(oPosX, oPosY, oPosZ, vecWorkX, vecWorkY, vecWorkZ, weight)
                TRANSFORM_NORM_2(vecWorkX, vecWorkY, vecWorkZ)
                ADD_SCALED(oNormX, oNormY, oNormZ, vecWorkX, vecWorkY, vecWorkZ, weight)
            }
            NORMALIZE(oNormX, oNormY, oNormZ)
            STORE_POS_NORM(wgPipe, oPosX, oPosY, oPosZ, oNormX, oNormY, oNormZ)
            curN++, overtPos += 2; }
        sect++;
        if (sect >= sectionCount) return;
    }

    if (sections[sect].influenceCount == 4) {
        for (overtPosEnd = overtPos + sections[sect].size; overtPos < overtPosEnd; )
        {








            unsigned int index0 = curN->index[0];
            unsigned int index1 = curN->index[1];

            LOAD_POS(curN, iPosX, iPosY, iPosZ)
            LOAD_NORM(curN, iNormX, iNormY, iNormZ)


            unsigned int indexA = index0 & 0xFF;
            unsigned int indexB = index1 & 0xFF;
            LOAD_WEIGHT(curN, 0, weight)
            if (indexA == indexB)
            {
                LOAD_MATRIX(skinMat[indexA])
                TRANSFORM_POS_1(oPosX, oPosY, oPosZ)
                SCALE(oPosX, oPosY, oPosZ, weight)
                TRANSFORM_NORM_1(oNormX, oNormY, oNormZ)
                SCALE(oNormX, oNormY, oNormZ, weight)
            }
            else
            {
                LOAD_MATRICES(skinMat[indexA], skinMat[indexB])
                TRANSFORM_POS_2(oPosX, oPosY, oPosZ)
                SCALE(oPosX, oPosY, oPosZ, weight)
                TRANSFORM_NORM_2(oNormX, oNormY, oNormZ)
                SCALE(oNormX, oNormY, oNormZ, weight)
            }


            indexA = (index0 >> 8) & 0xFF;
            indexB = (index1 >> 8) & 0xFF;
            LOAD_WEIGHT(curN, 2, weight)
            if (indexA == indexB)
            {
                LOAD_MATRIX(skinMat[indexA])
                TRANSFORM_POS_1(vecWorkX, vecWorkY, vecWorkZ)
                ADD_SCALED(oPosX, oPosY, oPosZ, vecWorkX, vecWorkY, vecWorkZ, weight)
                TRANSFORM_NORM_1(vecWorkX, vecWorkY, vecWorkZ)
                ADD_SCALED(oNormX, oNormY, oNormZ, vecWorkX, vecWorkY, vecWorkZ, weight)
            }
            else
            {
                LOAD_MATRICES(skinMat[indexA], skinMat[indexB])
                TRANSFORM_POS_2(vecWorkX, vecWorkY, vecWorkZ)
                ADD_SCALED(oPosX, oPosY, oPosZ, vecWorkX, vecWorkY, vecWorkZ, weight)
                TRANSFORM_NORM_2(vecWorkX, vecWorkY, vecWorkZ)
                ADD_SCALED(oNormX, oNormY, oNormZ, vecWorkX, vecWorkY, vecWorkZ, weight)
            }


            indexA = (index0 >> 16) & 0xFF;
            indexB = (index1 >> 16) & 0xFF;
            LOAD_WEIGHT(curN, 4, weight)
            if (indexA == indexB)
            {
                LOAD_MATRIX(skinMat[indexA])
                TRANSFORM_POS_1(vecWorkX, vecWorkY, vecWorkZ)
                ADD_SCALED(oPosX, oPosY, oPosZ, vecWorkX, vecWorkY, vecWorkZ, weight)
                TRANSFORM_NORM_1(vecWorkX, vecWorkY, vecWorkZ)
                ADD_SCALED(oNormX, oNormY, oNormZ, vecWorkX, vecWorkY, vecWorkZ, weight)
            }
            else
            {
                LOAD_MATRICES(skinMat[indexA], skinMat[indexB])
                TRANSFORM_POS_2(vecWorkX, vecWorkY, vecWorkZ)
                ADD_SCALED(oPosX, oPosY, oPosZ, vecWorkX, vecWorkY, vecWorkZ, weight)
                TRANSFORM_NORM_2(vecWorkX, vecWorkY, vecWorkZ)
                ADD_SCALED(oNormX, oNormY, oNormZ, vecWorkX, vecWorkY, vecWorkZ, weight)
            }


            indexA = index0 >> 24;
            indexB = index1 >> 24;
            LOAD_WEIGHT(curN, 6, weight)
            if (indexA == indexB)
            {
                LOAD_MATRIX(skinMat[indexA])
                TRANSFORM_POS_1(vecWorkX, vecWorkY, vecWorkZ)
                ADD_SCALED(oPosX, oPosY, oPosZ, vecWorkX, vecWorkY, vecWorkZ, weight)
                TRANSFORM_NORM_1(vecWorkX, vecWorkY, vecWorkZ)
                ADD_SCALED(oNormX, oNormY, oNormZ, vecWorkX, vecWorkY, vecWorkZ, weight)
            }
            else
            {
                LOAD_MATRICES(skinMat[indexA], skinMat[indexB])
                TRANSFORM_POS_2(vecWorkX, vecWorkY, vecWorkZ)
                ADD_SCALED(oPosX, oPosY, oPosZ, vecWorkX, vecWorkY, vecWorkZ, weight)
                TRANSFORM_NORM_2(vecWorkX, vecWorkY, vecWorkZ)
                ADD_SCALED(oNormX, oNormY, oNormZ, vecWorkX, vecWorkY, vecWorkZ, weight)
            }
            NORMALIZE(oNormX, oNormY, oNormZ)
            STORE_POS_NORM(wgPipe, oPosX, oPosY, oPosZ, oNormX, oNormY, oNormZ)
            curN++, overtPos += 2; }
        sect++;
    }


    if (sect < sectionCount) {
        cur1 = (const WII_PN *)curN;
        goto restart;
    }
}
