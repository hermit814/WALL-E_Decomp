// ppcyuy2.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void *memcpy(void *, const void *, unsigned long);
#ifdef NON_MATCHING
int YUV16_copy(int a0, int a1, int a2, int a3);
int YUV_YUY2(void *a0, int a1);
extern int BlitS[];
void setup_scaling(int);
#endif

#ifdef NON_MATCHING
// 0x806A899C, size 0x330. Compiles, but does not match the original code.
int YUV_YUY2(void *a0, int a1) {
    if ((unsigned int)a1 < 8) {
        int v21;
        int v22;
        int v23;
        int v24;
        if ((unsigned int)a1 >> 1) {
            int v17;
            int v18;
            int v19;
            int v20;
            if (((unsigned int)a1 >> 1) >> 2) {
                int v1 = *(int *)((char *)a0 + 0xc);
                int v2 = *(int *)a0;
                int v3 = *(int *)((char *)a0 + 0x4);
                int v4 = *(int *)((char *)a0 + 0x8);
                int i;
                for (i = 0; i < (int)(((unsigned int)a1 >> 1) >> 2); i++) {
                    *(int *)v2 = (((((*(unsigned short *)v3 << 16) | (*(unsigned short *)v3 << 8)) & 65280) | ((((*(unsigned short *)v3 << 16) | (*(unsigned short *)v3 << 8)) & 0xff000000) & 0xffff00ff)) | (*(unsigned char *)v1 << 16)) | *(unsigned char *)v4;
                    *(int *)((char *)v2 + 0x4) = (((((*(unsigned short *)((char *)v3 + 0x2) << 16) | (*(unsigned short *)((char *)v3 + 0x2) << 8)) & 65280) | ((((*(unsigned short *)((char *)v3 + 0x2) << 16) | (*(unsigned short *)((char *)v3 + 0x2) << 8)) & 0xff000000) & 0xffff00ff)) | (*(unsigned char *)((char *)v1 + 0x1) << 16)) | *(unsigned char *)((char *)v4 + 0x1);
                    *(int *)((char *)v2 + 0x8) = (((((*(unsigned short *)((char *)v3 + 0x4) << 16) | (*(unsigned short *)((char *)v3 + 0x4) << 8)) & 65280) | ((((*(unsigned short *)((char *)v3 + 0x4) << 16) | (*(unsigned short *)((char *)v3 + 0x4) << 8)) & 0xff000000) & 0xffff00ff)) | (*(unsigned char *)((char *)v1 + 0x2) << 16)) | *(unsigned char *)((char *)v4 + 0x2);
                    *(int *)((char *)v2 + 0xc) = (((((*(unsigned short *)((char *)v3 + 0x6) << 16) | (*(unsigned short *)((char *)v3 + 0x6) << 8)) & 65280) | ((((*(unsigned short *)((char *)v3 + 0x6) << 16) | (*(unsigned short *)((char *)v3 + 0x6) << 8)) & 0xff000000) & 0xffff00ff)) | (*(unsigned char *)((char *)v1 + 0x3) << 16)) | *(unsigned char *)((char *)v4 + 0x3);
                    v1 += 4;
                    v2 += 16;
                    v3 += 8;
                    v4 += 4;
                }
                int v9;
                int v10;
                int v11;
                int v12;
                if (((unsigned int)a1 >> 1) & 3) {
                    int v5 = v1;
                    int v6 = v2;
                    int v7 = v3;
                    int v8 = v4;
                    int i1;
                    for (i1 = 0; i1 < (int)(((unsigned int)a1 >> 1) & 3); i1++) {
                        *(int *)v6 = (((((*(unsigned short *)v7 << 16) | (*(unsigned short *)v7 << 8)) & 65280) | ((((*(unsigned short *)v7 << 16) | (*(unsigned short *)v7 << 8)) & 0xff000000) & 0xffff00ff)) | (*(unsigned char *)v5 << 16)) | *(unsigned char *)v8;
                        v5++;
                        v6 += 4;
                        v7 += 2;
                        v8++;
                    }
                    v9 = v8;
                    v10 = v7;
                    v11 = v5;
                    v12 = v6;
                } else {
                    v9 = v4;
                    v10 = v3;
                    v11 = v1;
                    v12 = v2;
                }
                v17 = v9;
                v18 = v10;
                v19 = v11;
                v20 = v12;
            } else {
                int v13 = *(int *)((char *)a0 + 0xc);
                int v14 = *(int *)a0;
                int v15 = *(int *)((char *)a0 + 0x4);
                int v16 = *(int *)((char *)a0 + 0x8);
                int i2;
                for (i2 = 0; i2 < (int)((unsigned int)a1 >> 1); i2++) {
                    *(int *)v14 = (((((*(unsigned short *)v15 << 16) | (*(unsigned short *)v15 << 8)) & 65280) | ((((*(unsigned short *)v15 << 16) | (*(unsigned short *)v15 << 8)) & 0xff000000) & 0xffff00ff)) | (*(unsigned char *)v13 << 16)) | *(unsigned char *)v16;
                    v13++;
                    v14 += 4;
                    v15 += 2;
                    v16++;
                }
                v17 = v16;
                v18 = v15;
                v19 = v13;
                v20 = v14;
            }
            v21 = v17;
            v22 = v18;
            v23 = v19;
            v24 = v20;
        } else {
            v21 = *(int *)((char *)a0 + 0x8);
            v22 = *(int *)((char *)a0 + 0x4);
            v23 = *(int *)((char *)a0 + 0xc);
            v24 = *(int *)a0;
        }
        *(int *)a0 = v24;
        *(int *)((char *)a0 + 0x4) = v22;
        *(int *)((char *)a0 + 0x8) = v21;
        *(int *)((char *)a0 + 0xc) = v23;
        return a1 & 1;
    }
    int v45;
    int v46;
    int v47;
    int v48;
    if ((unsigned int)a1 >> 3) {
        int v41;
        int v42;
        int v43;
        int v44;
        if (((unsigned int)a1 >> 3) >> 1) {
            int v25 = *(int *)((char *)a0 + 0xc);
            int v26 = *(int *)a0;
            int v27 = *(int *)((char *)a0 + 0x4);
            int v28 = *(int *)((char *)a0 + 0x8);
            int i3;
            for (i3 = 0; i3 < (int)(((unsigned int)a1 >> 3) >> 1); i3++) {
                *(int *)v26 = __rlwimi((*(int *)v27 >> 8) & 65280, *(int *)v28, 8, 24, 31) | ((*(int *)v27 & 0xff000000) | (((*(int *)v25 >> 8) & 0xff0000) & 0xffffff));
                *(int *)((char *)v26 + 0x4) = __rlwimi(((((*(int *)v27 << 16) & 0xff000000) | ((*(int *)v25 & 0xff0000) & 0xffffff)) & 0xffff00ff) | ((*(int *)v27 & 0xff) << 8), *(int *)v28, 16, 24, 31);
                *(int *)((char *)v26 + 0x8) = __rlwimi(__rlwimi((*(int *)((char *)v27 + 0x4) & 0xff000000) | (((*(int *)v25 & 65280) << 8) & 0xffffff), *(int *)((char *)v27 + 0x4), 24, 16, 23), *(int *)v28, 24, 24, 31);
                *(int *)((char *)v26 + 0xc) = ((((*(int *)((char *)v27 + 0x4) & 255) << 8) & 0xffffff00) | ((*(int *)v28 & 0xff))) | (((*(int *)((char *)v27 + 0x4) << 16) & 0xff000000) | (((*(int *)v25 & 255) << 16) & 0xffffff));
                *(int *)((char *)v26 + 0x10) = __rlwimi((*(int *)((char *)v27 + 0x8) >> 8) & 65280, *(int *)((char *)v28 + 0x4), 8, 24, 31) | ((*(int *)((char *)v27 + 0x8) & 0xff000000) | (((*(int *)((char *)v25 + 0x4) >> 8) & 0xff0000) & 0xffffff));
                *(int *)((char *)v26 + 0x14) = __rlwimi(((((*(int *)((char *)v27 + 0x8) << 16) & 0xff000000) | ((*(int *)((char *)v25 + 0x4) & 0xff0000) & 0xffffff)) & 0xffff00ff) | ((*(int *)((char *)v27 + 0x8) & 0xff) << 8), *(int *)((char *)v28 + 0x4), 16, 24, 31);
                *(int *)((char *)v26 + 0x18) = __rlwimi(__rlwimi((*(int *)((char *)v27 + 0xc) & 0xff000000) | (((*(int *)((char *)v25 + 0x4) & 65280) << 8) & 0xffffff), *(int *)((char *)v27 + 0xc), 24, 16, 23), *(int *)((char *)v28 + 0x4), 24, 24, 31);
                *(int *)((char *)v26 + 0x1c) = ((((*(int *)((char *)v27 + 0xc) & 255) << 8) & 0xffffff00) | ((*(int *)((char *)v28 + 0x4) & 0xff))) | (((*(int *)((char *)v27 + 0xc) << 16) & 0xff000000) | (((*(int *)((char *)v25 + 0x4) & 255) << 16) & 0xffffff));
                v25 += 8;
                v26 += 32;
                v27 += 16;
                v28 += 8;
            }
            int v33;
            int v34;
            int v35;
            int v36;
            if (((unsigned int)a1 >> 3) & 1) {
                int v29 = v25;
                int v30 = v26;
                int v31 = v27;
                int v32 = v28;
                int i4;
                for (i4 = 0; i4 < (int)(((unsigned int)a1 >> 3) & 1); i4++) {
                    *(int *)v30 = __rlwimi((*(int *)v31 >> 8) & 65280, *(int *)v32, 8, 24, 31) | ((*(int *)v31 & 0xff000000) | (((*(int *)v29 >> 8) & 0xff0000) & 0xffffff));
                    *(int *)((char *)v30 + 0x4) = __rlwimi(((((*(int *)v31 << 16) & 0xff000000) | ((*(int *)v29 & 0xff0000) & 0xffffff)) & 0xffff00ff) | ((*(int *)v31 & 0xff) << 8), *(int *)v32, 16, 24, 31);
                    *(int *)((char *)v30 + 0x8) = __rlwimi(__rlwimi((*(int *)((char *)v31 + 0x4) & 0xff000000) | (((*(int *)v29 & 65280) << 8) & 0xffffff), *(int *)((char *)v31 + 0x4), 24, 16, 23), *(int *)v32, 24, 24, 31);
                    *(int *)((char *)v30 + 0xc) = ((((*(int *)((char *)v31 + 0x4) & 255) << 8) & 0xffffff00) | ((*(int *)v32 & 0xff))) | (((*(int *)((char *)v31 + 0x4) << 16) & 0xff000000) | (((*(int *)v29 & 255) << 16) & 0xffffff));
                    v29 += 4;
                    v30 += 16;
                    v31 += 8;
                    v32 += 4;
                }
                v33 = v32;
                v34 = v31;
                v35 = v29;
                v36 = v30;
            } else {
                v33 = v28;
                v34 = v27;
                v35 = v25;
                v36 = v26;
            }
            v41 = v33;
            v42 = v34;
            v43 = v35;
            v44 = v36;
        } else {
            int v37 = *(int *)((char *)a0 + 0xc);
            int v38 = *(int *)a0;
            int v39 = *(int *)((char *)a0 + 0x4);
            int v40 = *(int *)((char *)a0 + 0x8);
            int i5;
            for (i5 = 0; i5 < (int)((unsigned int)a1 >> 3); i5++) {
                *(int *)v38 = __rlwimi((*(int *)v39 >> 8) & 65280, *(int *)v40, 8, 24, 31) | ((*(int *)v39 & 0xff000000) | (((*(int *)v37 >> 8) & 0xff0000) & 0xffffff));
                *(int *)((char *)v38 + 0x4) = __rlwimi(((((*(int *)v39 << 16) & 0xff000000) | ((*(int *)v37 & 0xff0000) & 0xffffff)) & 0xffff00ff) | ((*(int *)v39 & 0xff) << 8), *(int *)v40, 16, 24, 31);
                *(int *)((char *)v38 + 0x8) = __rlwimi(__rlwimi((*(int *)((char *)v39 + 0x4) & 0xff000000) | (((*(int *)v37 & 65280) << 8) & 0xffffff), *(int *)((char *)v39 + 0x4), 24, 16, 23), *(int *)v40, 24, 24, 31);
                *(int *)((char *)v38 + 0xc) = ((((*(int *)((char *)v39 + 0x4) & 255) << 8) & 0xffffff00) | ((*(int *)v40 & 0xff))) | (((*(int *)((char *)v39 + 0x4) << 16) & 0xff000000) | (((*(int *)v37 & 255) << 16) & 0xffffff));
                v37 += 4;
                v38 += 16;
                v39 += 8;
                v40 += 4;
            }
            v41 = v40;
            v42 = v39;
            v43 = v37;
            v44 = v38;
        }
        v45 = v41;
        v46 = v42;
        v47 = v43;
        v48 = v44;
    } else {
        v45 = *(int *)((char *)a0 + 0x8);
        v46 = *(int *)((char *)a0 + 0x4);
        v47 = *(int *)((char *)a0 + 0xc);
        v48 = *(int *)a0;
    }
    *(int *)a0 = v48;
    *(int *)((char *)a0 + 0x4) = v46;
    *(int *)((char *)a0 + 0x8) = v45;
    *(int *)((char *)a0 + 0xc) = v47;
    return a1 & 7;
}
#endif

// 0x806A8CCC, size 0x48
int YUV16_copy(int a0, int a1, int a2, int a3) {
    int t1 = a3 - a2;
    memcpy((void *)a1, (const void *)a2, t1);
    return a1 + t1;
}

#ifdef NON_MATCHING
// 0x806A8D14, size 0x80. Compiles, but does not match the original code.
int YUV16(int a0) {
    if ((a0 & 15) != 13) {
        return 0;
    }
    BlitS[30] = (int)YUV_YUY2;
    BlitS[29] = 0;
    BlitS[32] = 2;
    BlitS[28] = (int)YUV16_copy;
    BlitS[34] = 0;
    BlitS[33] = 1;
    setup_scaling(a0 & 0x70000000);
    return 1;
}
#endif
