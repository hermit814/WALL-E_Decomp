// 0x802784B4, size 0x14C, line 455
// TODO: void SkinIdentityPos::Transform(Graphics::SkinOutputPosition *, const void *, const Graphics::SkinSection *, int)
//   locals: void *wgPipe; float posX; float posY; float posZ; int sect; WII_P *cur1; WII_WP *curN; int secsize; int idx; s
//           hort *srcZ; short *srcY; float work2; float work1; float work0

// 0x80278600, size 0x1A4, line 510
// TODO: void SkinIdentityPosNorm::Transform(Graphics::SkinOutputPosNorm *, const void *, const Graphics::SkinSection *, int)
//   locals: void *wgPipe; float posX; float posY; float posZ; float normX; float normY; float normZ; int sect; WII_PN *cur
//           1; WII_WPN *curN; int secsize; int idx; short *srcZ; short *srcY; signed char *srcZ; signed char *srcY; signed
//            char *srcX; float work2; float work0; float work3; float work1

#ifdef NON_MATCHING
// 0x802787A4, size 0x38C, line 614. Compiles, but does not match the original code.
void SkinIdentityPosNormTan::Transform(Graphics::SkinOutputPosNormTan *a0, const void *a1, const Graphics::SkinSection *a2, int a3) {
    int sect = 0;
    PC_WPNT *curN;
    SkinIdentityPosNormTan *v1 = this;
    PC_PNT *cur1 = (PC_PNT *)a0;
    while (true) {
        PC_WPNT *v13;
        SkinIdentityPosNormTan *v14;
        int secsize;
        if (*(unsigned char *)((char *)a1 + sect * 4 + 0x2) == 1) {
            secsize = *(unsigned short *)((char *)a1 + sect * 4);
            PC_WPNT *v11;
            SkinIdentityPosNormTan *v12;
            if (secsize > 0) {
                PC_WPNT *v9;
                SkinIdentityPosNormTan *v10;
                if (!((unsigned int)secsize >> 1)) {
                    SkinIdentityPosNormTan *v7 = v1;
                    PC_PNT *v8 = cur1;
                    for (int i1 = 0; i1 < secsize; i1++) {
                        ((xVec3 *)v7)->assign(v8->pos[0], v8->pos[1], v8->pos[2]);
                        *(unsigned char *)((char *)v7 + 0xc) = (int)v8->norm[0];
                        *(unsigned char *)((char *)v7 + 0xd) = (int)v8->norm[1];
                        *(unsigned char *)((char *)v7 + 0xe) = (int)v8->norm[2];
                        ((xVec3 *)((char *)v7 + 0x10))->assign(v8->tan[0], v8->tan[1], v8->tan[2]);
                        *(float *)((char *)v7 + 0x1c) = v8->tan[3];
                        v7 = (SkinIdentityPosNormTan *)((char *)v7 + 0x20);
                        v8 = (PC_PNT *)((char *)v8 + 0x2c);
                    }
                    v9 = (PC_WPNT *)v8;
                    v10 = v7;
                } else {
                    SkinIdentityPosNormTan *v2 = v1;
                    curN = (PC_WPNT *)cur1;
                    for (int i2 = 0; i2 < (unsigned int)secsize >> 1; i2++) {
                        ((xVec3 *)v2)->assign(curN->pos[0], curN->pos[1], curN->pos[2]);
                        *(unsigned char *)((char *)v2 + 0xc) = (int)curN->norm[0];
                        *(unsigned char *)((char *)v2 + 0xd) = (int)curN->norm[1];
                        *(unsigned char *)((char *)v2 + 0xe) = (int)curN->norm[2];
                        ((xVec3 *)((char *)v2 + 0x10))->assign(curN->tan[0], curN->tan[1], curN->tan[2]);
                        *(float *)((char *)v2 + 0x20) = *(int *)((char *)curN + 0x2c);
                        *(float *)((char *)v2 + 0x24) = *(float *)((char *)curN + 0x30);
                        *(float *)((char *)v2 + 0x28) = *(float *)((char *)curN + 0x34);
                        *(unsigned char *)((char *)v2 + 0x2c) = (int)*(float *)((char *)curN + 0x38);
                        *(unsigned char *)((char *)v2 + 0x2d) = (int)*(float *)((char *)curN + 0x3c);
                        *(unsigned char *)((char *)v2 + 0x2e) = (int)*(float *)((char *)curN + 0x40);
                        *(float *)((char *)v2 + 0x1c) = curN->tan[3];
                        ((xVec3 *)((char *)v2 + 0x30))->assign(*(float *)((char *)curN + 0x44), *(float *)((char *)curN + 0x48), *(float *)((char *)curN + 0x4c));
                        *(float *)((char *)v2 + 0x3c) = *(float *)((char *)curN + 0x50);
                        v2 = (SkinIdentityPosNormTan *)((char *)v2 + 0x40);
                        curN = (PC_WPNT *)((char *)curN + 0x58);
                    }
                    secsize &= 1;
                    PC_WPNT *v5;
                    SkinIdentityPosNormTan *v6;
                    if (secsize & 1) {
                        SkinIdentityPosNormTan *v3 = v2;
                        PC_WPNT *v4 = curN;
                        for (int i3 = 0; i3 < secsize; i3++) {
                            ((xVec3 *)v3)->assign(v4->pos[0], v4->pos[1], v4->pos[2]);
                            *(unsigned char *)((char *)v3 + 0xc) = (int)v4->norm[0];
                            *(unsigned char *)((char *)v3 + 0xd) = (int)v4->norm[1];
                            *(unsigned char *)((char *)v3 + 0xe) = (int)v4->norm[2];
                            ((xVec3 *)((char *)v3 + 0x10))->assign(v4->tan[0], v4->tan[1], v4->tan[2]);
                            *(float *)((char *)v3 + 0x1c) = v4->tan[3];
                            v3 = (SkinIdentityPosNormTan *)((char *)v3 + 0x20);
                            v4 = (PC_WPNT *)&v4->index;
                        }
                        v5 = v4;
                        v6 = v3;
                    } else {
                        v5 = curN;
                        v6 = v2;
                    }
                    v9 = v5;
                    v10 = v6;
                }
                v11 = v9;
                v12 = v10;
            } else {
                v11 = (PC_WPNT *)cur1;
                v12 = v1;
            }
            v13 = v11;
            v14 = v12;
            sect++;
        } else {
            v13 = (PC_WPNT *)cur1;
            v14 = v1;
        }
        secsize = (int)((char *)a1 + sect * 4);
        int secsize_2;
        SkinIdentityPosNormTan *v15 = v14;
        PC_WPNT *v16;
        PC_WPNT *v27;
        SkinIdentityPosNormTan *v28;
        PC_WPNT *v25;
        SkinIdentityPosNormTan *v26;
        SkinIdentityPosNormTan *v23;
        PC_WPNT *v24;
        SkinIdentityPosNormTan *v17;
        PC_WPNT *v18;
        PC_WPNT *v21;
        SkinIdentityPosNormTan *v22;
        SkinIdentityPosNormTan *v19;
        PC_WPNT *v20;
        for (v16 = v13; (int)sect < (int)a2 && *(unsigned char *)((char *)secsize + 0x2) != 1; v16 = v27) {
            secsize_2 = *(unsigned short *)secsize;
            if (secsize_2 > 0) {
                if (!((unsigned int)secsize_2 >> 1)) {
                    v23 = v15;
                    v24 = v16;
                    for (int i4 = 0; i4 < secsize_2; i4++) {
                        ((xVec3 *)v23)->assign(v24->pos[0], v24->pos[1], v24->pos[2]);
                        *(unsigned char *)((char *)v23 + 0xc) = (int)v24->norm[0];
                        *(unsigned char *)((char *)v23 + 0xd) = (int)v24->norm[1];
                        *(unsigned char *)((char *)v23 + 0xe) = (int)v24->norm[2];
                        ((xVec3 *)((char *)v23 + 0x10))->assign(v24->tan[0], v24->tan[1], v24->tan[2]);
                        *(float *)((char *)v23 + 0x1c) = v24->tan[3];
                        v23 = (SkinIdentityPosNormTan *)((char *)v23 + 0x20);
                        v24 = (PC_WPNT *)((char *)v24 + 0x30);
                    }
                    v25 = v24;
                    v26 = v23;
                } else {
                    v17 = v15;
                    v18 = v16;
                    for (int i5 = 0; i5 < (unsigned int)secsize_2 >> 1; i5++) {
                        ((xVec3 *)v17)->assign(v18->pos[0], v18->pos[1], v18->pos[2]);
                        *(unsigned char *)((char *)v17 + 0xc) = (int)v18->norm[0];
                        *(unsigned char *)((char *)v17 + 0xd) = (int)v18->norm[1];
                        *(unsigned char *)((char *)v17 + 0xe) = (int)v18->norm[2];
                        ((xVec3 *)((char *)v17 + 0x10))->assign(v18->tan[0], v18->tan[1], v18->tan[2]);
                        *(float *)((char *)v17 + 0x1c) = v18->tan[3];
                        ((xVec3 *)((char *)v17 + 0x20))->assign(*(float *)((char *)v18 + 0x30), *(float *)((char *)v18 + 0x34), *(float *)((char *)v18 + 0x38));
                        *(unsigned char *)((char *)v17 + 0x2c) = (int)*(float *)((char *)v18 + 0x3c);
                        *(unsigned char *)((char *)v17 + 0x2d) = (int)*(float *)((char *)v18 + 0x40);
                        *(unsigned char *)((char *)v17 + 0x2e) = (int)*(float *)((char *)v18 + 0x44);
                        ((xVec3 *)((char *)v17 + 0x30))->assign(*(float *)((char *)v18 + 0x48), *(float *)((char *)v18 + 0x4c), *(float *)((char *)v18 + 0x50));
                        *(float *)((char *)v17 + 0x3c) = *(float *)((char *)v18 + 0x54);
                        v17 = (SkinIdentityPosNormTan *)((char *)v17 + 0x40);
                        v18 = (PC_WPNT *)((char *)v18 + 0x60);
                    }
                    secsize_2 &= 1;
                    if (secsize_2 & 1) {
                        v19 = v17;
                        v20 = v18;
                        for (int i6 = 0; i6 < secsize_2; i6++) {
                            ((xVec3 *)v19)->assign(v20->pos[0], v20->pos[1], v20->pos[2]);
                            *(unsigned char *)((char *)v19 + 0xc) = (int)v20->norm[0];
                            *(unsigned char *)((char *)v19 + 0xd) = (int)v20->norm[1];
                            *(unsigned char *)((char *)v19 + 0xe) = (int)v20->norm[2];
                            ((xVec3 *)((char *)v19 + 0x10))->assign(v20->tan[0], v20->tan[1], v20->tan[2]);
                            *(float *)((char *)v19 + 0x1c) = v20->tan[3];
                            v19 = (SkinIdentityPosNormTan *)((char *)v19 + 0x20);
                            v20 = (PC_WPNT *)((char *)v20 + 0x30);
                        }
                        v21 = v20;
                        v22 = v19;
                    } else {
                        v21 = v18;
                        v22 = v17;
                    }
                    v25 = v21;
                    v26 = v22;
                }
                v27 = v25;
                v28 = v26;
            } else {
                v27 = v16;
                v28 = v15;
            }
            secsize += 4;
            sect++;
            v15 = v28;
        }
        if ((int)sect >= (int)a2) {
            v1 = v15;
            cur1 = (PC_PNT *)v16;
            break;
        }
        v1 = v15;
        cur1 = (PC_PNT *)v16;
    }
}
#endif

// 0x80278B30, size 0xD20, line 652
// TODO: void SkinPos::Transform(Graphics::SkinOutputPosition *, const void *, const Math::Matrix43 *, const Math::Matrix33 *, const Graphics::SkinSection *, int)
//   locals: Graphics::SkinOutputPosition *overtPosEnd; void *wgPipe; float matX0; float matX1; float matX2; float matX3; f
//           loat matY0; float matY1; float matY2; float matY3; float matZ0; float matZ1; float matZ2; float matZ3; float i
//           PosX; float iPosY; float iPosZ; float oPosX; float oPosY; float oPosZ; float vecWorkX; float vecWorkY; float v
//           ecWorkZ; float weight; int sect; WII_P *cur1; WII_WP *curN; unsigned int index1; unsigned int index0; short *s
//           rcZ; short *srcY; float *src; float work3; float work2; float work1; float work0; float *src1; float *src0; un
//           signed int indexB; unsigned int indexA; unsigned int *src

// 0x80279850, size 0x12EC, line 917
// TODO: void SkinPosNorm::Transform(Graphics::SkinOutputPosNorm *, const void *, const Math::Matrix43 *, const Math::Matrix33 *, const Graphics::SkinSection *, int)
//   locals: Graphics::SkinOutputPosNorm *overtPosEnd; void *wgPipe; float matX0; float matX1; float matX2; float matX3; fl
//           oat matY0; float matY1; float matY2; float matY3; float matZ0; float matZ1; float matZ2; float matZ3; float iP
//           osX; float iPosY; float iPosZ; float iNormX; float iNormY; float iNormZ; float oPosX; float oPosY; float oPosZ
//           ; float oNormX; float oNormY; float oNormZ; float vecWorkX; float vecWorkY; float vecWorkZ; float weight; int 
//           sect; WII_PN *cur1; WII_WPN *curN; unsigned int index1; unsigned int index0; short *srcZ; short *srcY; signed 
//           char *srcZ; signed char *srcY; signed char *srcX; float *src; float work3; float work2; float work1; float wor
//           k0; float *src1; float *src0; float normScale; float lenSqr; float lenRecip; unsigned int indexB; unsigned int
//            indexA; unsigned int *src
