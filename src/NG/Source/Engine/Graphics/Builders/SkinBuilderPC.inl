#ifdef NON_MATCHING
// 0x8027AB3C, size 0xEA8, line 9. Compiles, but does not match the original code.
void SkinPosNormTan::Transform(Graphics::SkinOutputPosNormTan *overtPos, const void *a1, const Math::Matrix43 *skinMat, const Math::Matrix33 *a3, const Graphics::SkinSection *sections, int sectionCount) {
    Graphics::SkinOutputPosNormTan *overtPosEnd;
    int sect;
    PC_WPNT *curN;
    float weight0;
    float weight1_2;
    float weight2_2;
    float weight1;
    float weight0_2;
    float weight1_3;
    float weight2;
    float weight0_3;
    float weight3;
    int v1;
    int v3;
    int v5;
    int v7;
    int v9;
    Math::Matrix43 *mat0;
    Math::Matrix43 *mat3;
    float v2;
    unsigned int index;
    float v4;
    unsigned int index_2;
    float v6;
    unsigned int index_3;
    float v8;
    Math::Vector tanTemp;
    Math::Vector normTemp;
    Math::Vector norm;
    Math::Vector posTemp;
    Math::Vector pos;
    Math::Vector4 tan;
    sect = 0;
    curN = (PC_WPNT *)a1;
    v1 = 0;
    while (true) {
        if (*(unsigned char *)((char *)sections + v1 + 0x2) == 1) {
            overtPosEnd = &overtPos[*(unsigned short *)((char *)sections + v1)];
            Math::Vector ipos;
            Math::Vector inorm;
            Math::Vector itan;
            for (; overtPos < overtPosEnd; overtPos = (Graphics::SkinOutputPosNormTan *)((char *)overtPos + 0x20)) {
                mat0 = (Math::Matrix43 *)((char *)skinMat + curN->weight);
                xVec3Init((xVec3 *)&ipos, curN->pos[0], curN->pos[1], curN->pos[2]);
                xVec3Init((xVec3 *)&inorm, curN->norm[0], curN->norm[1], curN->norm[2]);
                xVec3Init((xVec3 *)&itan, curN->tan[0], curN->tan[1], curN->tan[2]);
                PSMTXMultVec(mat0, &ipos, &pos);
                PSMTXMultVecSR(mat0, &inorm, &norm);
                PSMTXMultVecSR(mat0, &itan, &tan);
                tan.data.w = v2;
                v2 = curN->tan[3];
                curN = (PC_WPNT *)&curN->index;
                xVec3Init((xVec3 *)overtPos, *((int *)&pos), *(int *)((char *)&pos + 0x4), *(int *)((char *)&pos + 0x8));
                xVec3Init((xVec3 *)&overtPos->norm, *((int *)&norm), *(int *)((char *)&norm + 0x4), *(int *)((char *)&norm + 0x8));
                xVec3Init((xVec3 *)&overtPos->tan, *((int *)&tan), *(int *)((char *)&tan + 0x4), *(int *)((char *)&tan + 0x8));
                *(int *)((char *)overtPos + 0x1c) = *(int *)((char *)&tan + 0xc);
            }
            sect++;
            if (sect >= sectionCount) {
                v1 += 4;
                break;
            }
            v3 = v1 + 4;
        } else {
            v3 = v1;
        }
        if (*(unsigned char *)((char *)sections + v3 + 0x2) == 2) {
            overtPosEnd = &overtPos[*(unsigned short *)((char *)sections + v3)];
            Math::Vector ipos_2;
            Math::Vector inorm_2;
            Math::Vector itan_2;
            for (; overtPos < overtPosEnd; overtPos = (Graphics::SkinOutputPosNormTan *)((char *)overtPos + 0x20)) {
                index = curN->index;
                mat0 = (Math::Matrix43 *)&skinMat[index >> 8];
                weight0 = 0.003921569f * (float)(unsigned char)curN->weight;
                weight1 = 0.003921569f * (float)(curN->weight >> 8);
                xVec3Init((xVec3 *)&ipos_2, curN->pos[0], curN->pos[1], curN->pos[2]);
                xVec3Init((xVec3 *)&inorm_2, curN->norm[0], curN->norm[1], curN->norm[2]);
                xVec3Init((xVec3 *)&itan_2, curN->tan[0], curN->tan[1], curN->tan[2]);
                PSMTXMultVec((void *)&skinMat[(unsigned char)index], &ipos_2, &pos);
                xVec3Init((xVec3 *)&pos, pos.data.x * weight0, pos.data.y * weight0, pos.data.z * weight0);
                pos.data.w *= weight0;
                PSMTXMultVec(mat0, &ipos_2, &posTemp);
                xVec3Init((xVec3 *)&pos, posTemp.data.x * weight1 + pos.data.x, posTemp.data.y * weight1 + pos.data.y, posTemp.data.z * weight1 + pos.data.z);
                pos.data.w = posTemp.data.w * weight1 + pos.data.w;
                PSMTXMultVecSR((void *)&skinMat[(unsigned char)index], &inorm_2, &norm);
                xVec3Init((xVec3 *)&norm, norm.data.x * weight0, norm.data.y * weight0, norm.data.z * weight0);
                norm.data.w *= weight0;
                PSMTXMultVecSR(mat0, &inorm_2, &normTemp);
                xVec3Init((xVec3 *)&norm, normTemp.data.x * weight1 + norm.data.x, normTemp.data.y * weight1 + norm.data.y, normTemp.data.z * weight1 + norm.data.z);
                norm.data.w = normTemp.data.w * weight1 + norm.data.w;
                PSMTXMultVecSR((void *)&skinMat[(unsigned char)index], &itan_2, &tan);
                xVec3Init((xVec3 *)&tan, tan.data.x * weight0, tan.data.y * weight0, tan.data.z * weight0);
                tan.data.w *= weight0;
                PSMTXMultVecSR(mat0, &itan_2, &tanTemp);
                v4 = curN->tan[3];
                curN = (PC_WPNT *)((char *)curN + 0x30);
                xVec3Init((xVec3 *)&tan, tanTemp.data.x * weight1 + tan.data.x, tanTemp.data.y * weight1 + tan.data.y, tanTemp.data.z * weight1 + tan.data.z);
                tan.data.w = v4;
                xVec3Init((xVec3 *)overtPos, *((int *)&pos), *(int *)((char *)&pos + 0x4), *(int *)((char *)&pos + 0x8));
                xVec3Init((xVec3 *)&overtPos->norm, *((int *)&norm), *(int *)((char *)&norm + 0x4), *(int *)((char *)&norm + 0x8));
                xVec3Init((xVec3 *)&overtPos->tan, *((int *)&tan), *(int *)((char *)&tan + 0x4), *(int *)((char *)&tan + 0x8));
                *(int *)((char *)overtPos + 0x1c) = *(int *)((char *)&tan + 0xc);
            }
            sect++;
            if (sect >= sectionCount) {
                v1 = v3 + 4;
                break;
            }
            v5 = v3 + 4;
        } else {
            v5 = v3;
        }
        if (*(unsigned char *)((char *)sections + v5 + 0x2) == 3) {
            overtPosEnd = &overtPos[*(unsigned short *)((char *)sections + v5)];
            Math::Vector ipos_3;
            Math::Vector inorm_3;
            Math::Vector itan_3;
            for (; overtPos < overtPosEnd; overtPos = (Graphics::SkinOutputPosNormTan *)((char *)overtPos + 0x20)) {
                index_2 = curN->index;
                weight0_2 = 0.003921569f * (float)(unsigned char)curN->weight;
                weight1_2 = 0.003921569f * (float)((curN->weight >> 8) & 255);
                weight2 = 0.003921569f * (float)(curN->weight >> 16);
                xVec3Init((xVec3 *)&ipos_3, curN->pos[0], curN->pos[1], curN->pos[2]);
                mat0 = (Math::Matrix43 *)&skinMat[index_2 >> 16];
                xVec3Init((xVec3 *)&inorm_3, curN->norm[0], curN->norm[1], curN->norm[2]);
                xVec3Init((xVec3 *)&itan_3, curN->tan[0], curN->tan[1], curN->tan[2]);
                PSMTXMultVec((void *)&skinMat[(unsigned char)index_2], &ipos_3, &pos);
                xVec3Init((xVec3 *)&pos, pos.data.x * weight0_2, pos.data.y * weight0_2, pos.data.z * weight0_2);
                pos.data.w *= weight0_2;
                PSMTXMultVec((void *)&skinMat[(index_2 >> 8) & 255], &ipos_3, &posTemp);
                xVec3Init((xVec3 *)&pos, posTemp.data.x * weight1_2 + pos.data.x, posTemp.data.y * weight1_2 + pos.data.y, posTemp.data.z * weight1_2 + pos.data.z);
                pos.data.w = posTemp.data.w * weight1_2 + pos.data.w;
                PSMTXMultVec(mat0, &ipos_3, &posTemp);
                xVec3Init((xVec3 *)&pos, posTemp.data.x * weight2 + pos.data.x, posTemp.data.y * weight2 + pos.data.y, posTemp.data.z * weight2 + pos.data.z);
                pos.data.w = posTemp.data.w * weight2 + pos.data.w;
                PSMTXMultVecSR((void *)&skinMat[(unsigned char)index_2], &inorm_3, &norm);
                xVec3Init((xVec3 *)&norm, norm.data.x * weight0_2, norm.data.y * weight0_2, norm.data.z * weight0_2);
                norm.data.w *= weight0_2;
                PSMTXMultVecSR((void *)&skinMat[(index_2 >> 8) & 255], &inorm_3, &normTemp);
                xVec3Init((xVec3 *)&norm, normTemp.data.x * weight1_2 + norm.data.x, normTemp.data.y * weight1_2 + norm.data.y, normTemp.data.z * weight1_2 + norm.data.z);
                norm.data.w = normTemp.data.w * weight1_2 + norm.data.w;
                PSMTXMultVecSR(mat0, &inorm_3, &normTemp);
                xVec3Init((xVec3 *)&norm, normTemp.data.x * weight2 + norm.data.x, normTemp.data.y * weight2 + norm.data.y, normTemp.data.z * weight2 + norm.data.z);
                norm.data.w = normTemp.data.w * weight2 + norm.data.w;
                PSMTXMultVecSR((void *)&skinMat[(unsigned char)index_2], &itan_3, &tan);
                xVec3Init((xVec3 *)&tan, tan.data.x * weight0_2, tan.data.y * weight0_2, tan.data.z * weight0_2);
                tan.data.w *= weight0_2;
                PSMTXMultVecSR((void *)&skinMat[(index_2 >> 8) & 255], &itan_3, &tanTemp);
                xVec3Init((xVec3 *)&tan, tanTemp.data.x * weight1_2 + tan.data.x, tanTemp.data.y * weight1_2 + tan.data.y, tanTemp.data.z * weight1_2 + tan.data.z);
                tan.data.w = tanTemp.data.w * weight1_2 + tan.data.w;
                PSMTXMultVecSR(mat0, &itan_3, &tanTemp);
                v6 = curN->tan[3];
                curN = (PC_WPNT *)((char *)curN + 0x30);
                xVec3Init((xVec3 *)&tan, tanTemp.data.x * weight2 + tan.data.x, tanTemp.data.y * weight2 + tan.data.y, tanTemp.data.z * weight2 + tan.data.z);
                tan.data.w = v6;
                xVec3Init((xVec3 *)overtPos, *((int *)&pos), *(int *)((char *)&pos + 0x4), *(int *)((char *)&pos + 0x8));
                xVec3Init((xVec3 *)&overtPos->norm, *((int *)&norm), *(int *)((char *)&norm + 0x4), *(int *)((char *)&norm + 0x8));
                xVec3Init((xVec3 *)&overtPos->tan, *((int *)&tan), *(int *)((char *)&tan + 0x4), *(int *)((char *)&tan + 0x8));
                *(int *)((char *)overtPos + 0x1c) = *(int *)((char *)&tan + 0xc);
            }
            sect++;
            if (sect >= sectionCount) {
                v1 = v5 + 4;
                break;
            }
            v7 = v5 + 4;
        } else {
            v7 = v5;
        }
        if (*(unsigned char *)((char *)sections + v7 + 0x2) == 4) {
            overtPosEnd = &overtPos[*(unsigned short *)((char *)sections + v7)];
            Math::Vector ipos_4;
            Math::Vector inorm_4;
            Math::Vector itan_4;
            for (; overtPos < overtPosEnd; overtPos = (Graphics::SkinOutputPosNormTan *)((char *)overtPos + 0x20)) {
                index_3 = curN->index;
                weight0_3 = 0.003921569f * (float)(unsigned char)curN->weight;
                weight1_3 = 0.003921569f * (float)((curN->weight >> 8) & 255);
                weight2_2 = 0.003921569f * (float)((curN->weight >> 16) & 255);
                weight3 = 0.003921569f * (float)(curN->weight >> 24);
                xVec3Init((xVec3 *)&ipos_4, curN->pos[0], curN->pos[1], curN->pos[2]);
                mat3 = (Math::Matrix43 *)&skinMat[index_3 >> 24];
                xVec3Init((xVec3 *)&inorm_4, curN->norm[0], curN->norm[1], curN->norm[2]);
                mat0 = (Math::Matrix43 *)&skinMat[(index_3 >> 16) & 255];
                xVec3Init((xVec3 *)&itan_4, curN->tan[0], curN->tan[1], curN->tan[2]);
                PSMTXMultVec((void *)&skinMat[(unsigned char)index_3], &ipos_4, &pos);
                xVec3Init((xVec3 *)&pos, pos.data.x * weight0_3, pos.data.y * weight0_3, pos.data.z * weight0_3);
                pos.data.w *= weight0_3;
                PSMTXMultVec((void *)&skinMat[(index_3 >> 8) & 255], &ipos_4, &posTemp);
                xVec3Init((xVec3 *)&pos, posTemp.data.x * weight1_3 + pos.data.x, posTemp.data.y * weight1_3 + pos.data.y, posTemp.data.z * weight1_3 + pos.data.z);
                pos.data.w = posTemp.data.w * weight1_3 + pos.data.w;
                PSMTXMultVec(mat0, &ipos_4, &posTemp);
                xVec3Init((xVec3 *)&pos, posTemp.data.x * weight2_2 + pos.data.x, posTemp.data.y * weight2_2 + pos.data.y, posTemp.data.z * weight2_2 + pos.data.z);
                pos.data.w = posTemp.data.w * weight2_2 + pos.data.w;
                PSMTXMultVec(mat3, &ipos_4, &posTemp);
                xVec3Init((xVec3 *)&pos, posTemp.data.x * weight3 + pos.data.x, posTemp.data.y * weight3 + pos.data.y, posTemp.data.z * weight3 + pos.data.z);
                pos.data.w = posTemp.data.w * weight3 + pos.data.w;
                PSMTXMultVecSR((void *)&skinMat[(unsigned char)index_3], &inorm_4, &norm);
                xVec3Init((xVec3 *)&norm, norm.data.x * weight0_3, norm.data.y * weight0_3, norm.data.z * weight0_3);
                norm.data.w *= weight0_3;
                PSMTXMultVecSR((void *)&skinMat[(index_3 >> 8) & 255], &inorm_4, &normTemp);
                xVec3Init((xVec3 *)&norm, normTemp.data.x * weight1_3 + norm.data.x, normTemp.data.y * weight1_3 + norm.data.y, normTemp.data.z * weight1_3 + norm.data.z);
                norm.data.w = normTemp.data.w * weight1_3 + norm.data.w;
                PSMTXMultVecSR(mat0, &inorm_4, &normTemp);
                xVec3Init((xVec3 *)&norm, normTemp.data.x * weight2_2 + norm.data.x, normTemp.data.y * weight2_2 + norm.data.y, normTemp.data.z * weight2_2 + norm.data.z);
                norm.data.w = normTemp.data.w * weight2_2 + norm.data.w;
                PSMTXMultVecSR(mat3, &inorm_4, &normTemp);
                xVec3Init((xVec3 *)&norm, normTemp.data.x * weight3 + norm.data.x, normTemp.data.y * weight3 + norm.data.y, normTemp.data.z * weight3 + norm.data.z);
                norm.data.w = normTemp.data.w * weight3 + norm.data.w;
                PSMTXMultVecSR((void *)&skinMat[(unsigned char)index_3], &itan_4, &tan);
                xVec3Init((xVec3 *)&tan, tan.data.x * weight0_3, tan.data.y * weight0_3, tan.data.z * weight0_3);
                tan.data.w *= weight0_3;
                PSMTXMultVecSR((void *)&skinMat[(index_3 >> 8) & 255], &itan_4, &tanTemp);
                xVec3Init((xVec3 *)&tan, tanTemp.data.x * weight1_3 + tan.data.x, tanTemp.data.y * weight1_3 + tan.data.y, tanTemp.data.z * weight1_3 + tan.data.z);
                tan.data.w = tanTemp.data.w * weight1_3 + tan.data.w;
                PSMTXMultVecSR(mat0, &itan_4, &tanTemp);
                xVec3Init((xVec3 *)&tan, tanTemp.data.x * weight2_2 + tan.data.x, tanTemp.data.y * weight2_2 + tan.data.y, tanTemp.data.z * weight2_2 + tan.data.z);
                tan.data.w = tanTemp.data.w * weight2_2 + tan.data.w;
                PSMTXMultVecSR(mat3, &itan_4, &tanTemp);
                v8 = curN->tan[3];
                curN = (PC_WPNT *)((char *)curN + 0x30);
                xVec3Init((xVec3 *)&tan, tanTemp.data.x * weight3 + tan.data.x, tanTemp.data.y * weight3 + tan.data.y, tanTemp.data.z * weight3 + tan.data.z);
                tan.data.w = v8;
                xVec3Init((xVec3 *)overtPos, *((int *)&pos), *(int *)((char *)&pos + 0x4), *(int *)((char *)&pos + 0x8));
                xVec3Init((xVec3 *)&overtPos->norm, *((int *)&norm), *(int *)((char *)&norm + 0x4), *(int *)((char *)&norm + 0x8));
                xVec3Init((xVec3 *)&overtPos->tan, *((int *)&tan), *(int *)((char *)&tan + 0x4), *(int *)((char *)&tan + 0x8));
                *(int *)((char *)overtPos + 0x1c) = *(int *)((char *)&tan + 0xc);
            }
            v9 = v7 + 4;
            sect++;
        } else {
            v9 = v7;
        }
        if (sect >= sectionCount) {
            v1 = v9;
            break;
        }
        v1 = v9;
    }
}
#endif
