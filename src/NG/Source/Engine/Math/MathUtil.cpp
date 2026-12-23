#ifdef NON_MATCHING
// 0x8028BD70, size 0x1A4, line 12. Compiles, but does not match the original code.
namespace {
void CreateBinomTriangle() {
    Math::binomTriangle[0] = 1;
    int *col01;
    int *col00;
    col00 = Math::binomTriangle;
    int *row1 = col00 + 1;
    int i = 1;
    int *col1;
    int v1;
    int v2;
    int i1;
    int v3;
    int v4;
    unsigned int i2;
    int v5;
    int v6;
    int v7;
    for (; i < 32; i++) {
        row1[i] = 1;
        *row1 = 1;
        col01 = col00 + 1;
        col1 = row1 + 1;
        if (col1 < &row1[i]) {
            int t1 = (int)&row1[i] - (int)col1;
            int t2 = t1 + 3;
            if (t2 / 4 > 8) {
                v1 = 0;
                if (col1 <= &row1[i]) {
                    v2 = 1;
                    if (!(t1 & 0x80000000) && t2 & 0x80000000) {
                        v2 = 0;
                    }
                    if (v2) {
                        v1 = 1;
                    }
                }
                if (v1 && col1 < &row1[i] + -8) {
                    for (i1 = 0; i1 < (unsigned int)((int)((char *)(&row1[i] + -8) + 0x1f) - (int)col1) >> 5; i1++) {
                        *col1 = *col00 + *col01;
                        col1[1] = col00[1] + col01[1];
                        col1[2] = col00[2] + col01[2];
                        col1[3] = col00[3] + col01[3];
                        col1[4] = col00[4] + col01[4];
                        col1[5] = col00[5] + col01[5];
                        col1[6] = col00[6] + col01[6];
                        v3 = col00[7];
                        col00 += 8;
                        v4 = col01[7];
                        col01 += 8;
                        col1[7] = v3 + v4;
                        col1 += 8;
                    }
                }
            }
            for (i2 = 0; i2 < (unsigned int)((int)((char *)&row1[i] + 0x3) - (int)col1) >> 2; i2++) {
                v5 = *col00;
                col00++;
                v6 = *col01;
                col01++;
                *col1 = v5 + v6;
                col1++;
            }
        }
        col00 = row1;
        row1 += v7;
        v7 = i + 1;
    }
}
}
#endif

#ifdef NON_MATCHING
// 0x8028BF14, size 0x380, line 443. Compiles, but does not match the original code.
void Math::ConvertOBBToAABB(Math::Vector &lowerAABB, Math::Vector &upperAABB, const Math::Vector &a2, const Math::Vector &a3, const Math::Matrix43 &matOBB) {
    Math::Vector localCenter;
    localCenter.data.x = (a2.data.x + a3.data.x) * 0.5f;
    localCenter.data.y = (a2.data.y + a3.data.y) * 0.5f;
    localCenter.data.z = (a2.data.z + a3.data.z) * 0.5f;
    localCenter.data.w = (a2.data.w + a3.data.w) * 0.5f;
    Math::Vector localHalfSize;
    localHalfSize.data.x = a3.data.x - (a2.data.x + a3.data.x) * 0.5f;
    localHalfSize.data.y = a3.data.y - (a2.data.y + a3.data.y) * 0.5f;
    localHalfSize.data.z = a3.data.z - (a2.data.z + a3.data.z) * 0.5f;
    localHalfSize.data.w = a3.data.w - (a2.data.w + a3.data.w) * 0.5f;
    Math::Matrix33 amat;
    *((float *)&amat) = fabsf(*(int *)&matOBB);
    *(float *)((char *)&amat + 0x4) = fabsf(*(int *)((char *)&matOBB + 0x4));
    *(float *)((char *)&amat + 0x8) = fabsf(*(int *)((char *)&matOBB + 0x8));
    *(float *)((char *)&amat + 0xc) = fabsf(*(int *)((char *)&matOBB + 0xc));
    *(float *)((char *)&amat + 0x10) = fabsf(*(int *)((char *)&matOBB + 0x10));
    *(float *)((char *)&amat + 0x14) = fabsf(*(int *)((char *)&matOBB + 0x14));
    *(float *)((char *)&amat + 0x18) = fabsf(*(int *)((char *)&matOBB + 0x18));
    *(float *)((char *)&amat + 0x1c) = fabsf(*(int *)((char *)&matOBB + 0x1c));
    *(float *)((char *)&amat + 0x20) = fabsf(*(int *)((char *)&matOBB + 0x20));
    *(float *)((char *)&amat + 0x24) = fabsf(*(int *)((char *)&matOBB + 0x24));
    *(float *)((char *)&amat + 0x28) = fabsf(*(int *)((char *)&matOBB + 0x28));
    *(float *)((char *)&amat + 0x2c) = fabsf(*(int *)((char *)&matOBB + 0x2c));
    Math::Vector worldHalfSize;
    PSMTXMultVecSR(&amat, &localHalfSize, &worldHalfSize);
    Math::Vector worldCenter;
    PSMTXMultVec((void *)&matOBB, &localCenter, &worldCenter);
    float t1 = worldCenter.data.y - worldHalfSize.data.y;
    float t2 = worldCenter.data.z - worldHalfSize.data.z;
    float t3 = worldCenter.data.w - worldHalfSize.data.w;
    *(float *)&lowerAABB = worldCenter.data.x - worldHalfSize.data.x;
    *(float *)((char *)&lowerAABB + 0x4) = t1;
    *(float *)((char *)&lowerAABB + 0x8) = t2;
    *(float *)((char *)&lowerAABB + 0xc) = t3;
    float t4 = worldCenter.data.y + worldHalfSize.data.y;
    float t5 = worldCenter.data.z + worldHalfSize.data.z;
    float t6 = worldCenter.data.w + worldHalfSize.data.w;
    *(float *)&upperAABB = worldCenter.data.x + worldHalfSize.data.x;
    *(float *)((char *)&upperAABB + 0x4) = t4;
    *(float *)((char *)&upperAABB + 0x8) = t5;
    *(float *)((char *)&upperAABB + 0xc) = t6;
}
#endif
