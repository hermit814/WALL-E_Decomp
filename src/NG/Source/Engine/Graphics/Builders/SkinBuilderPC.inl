#ifdef NON_MATCHING
// 0x8027AB3C, size 0xEA8, line 9. Compiles, but does not match the original code.
void SkinPosNormTan::Transform(Graphics::SkinOutputPosNormTan *overtPos, const void *a1, const Math::Matrix43 *skinMat, const Math::Matrix33 *a3, const Graphics::SkinSection *sections, int sectionCount) {
    Graphics::SkinOutputPosNormTan *overtPosEnd;
    Math::Matrix43 *mat3;
    Math::Matrix43 *mat0;
    Math::Vector tanTemp;
    Math::Vector normTemp;
    Math::Vector norm;
    Math::Vector posTemp;
    Math::Vector pos;
    Math::Vector4 tan;
    int sect = 0;
    PC_WPNT *curN;
    curN = (PC_WPNT *)a1;
    int v1 = 0;
    while (true) {
        if (*(unsigned char *)((char *)sections + v1 + 0x2) == 1) {
            overtPosEnd = &overtPos[*(unsigned short *)((char *)sections + v1)];
            float v2;
            for (; overtPos < overtPosEnd; overtPos = (Graphics::SkinOutputPosNormTan *)((char *)overtPos + 0x20)) {
                mat0 = (Math::Matrix43 *)((char *)skinMat + curN->weight);
                Math::Vector ipos;
                xVec3Copy((xVec3 *)&ipos, (const xVec3 *)curN);
                Math::Vector inorm;
                xVec3Copy((xVec3 *)&inorm, (const xVec3 *)curN->norm);
                Math::Vector itan;
                xVec3Copy((xVec3 *)&itan, (const xVec3 *)curN->tan);
                PSMTXMultVec(mat0, &ipos, &pos);
                PSMTXMultVecSR(mat0, &inorm, &norm);
                PSMTXMultVecSR(mat0, &itan, &tan);
                float t1 = *(int *)((char *)&pos + 0x8);
                v2 = curN->tan[3];
                tan.data.w = v2;
                curN = (PC_WPNT *)&curN->index;
                ((xVec3 *)overtPos)->assign(*((int *)&pos), *(int *)((char *)&pos + 0x4), t1);
                float t2 = *(int *)((char *)&norm + 0x8);
                ((xVec3 *)&overtPos->norm)->assign(*((int *)&norm), *(int *)((char *)&norm + 0x4), t2);
                float t3 = *(int *)((char *)&tan + 0xc);
                xVec3Copy((xVec3 *)&overtPos->tan, (const xVec3 *)&tan);
                *(int *)((char *)overtPos + 0x1c) = t3;
            }
            sect++;
            if (sect >= sectionCount) {
                v1 += 4;
                break;
            }
            v1 += 4;
        }
        if (*(unsigned char *)((char *)sections + v1 + 0x2) == 2) {
            overtPosEnd = &overtPos[*(unsigned short *)((char *)sections + v1)];
            unsigned int index;
            float weight0;
            float weight1;
            float v3;
            for (; overtPos < overtPosEnd; overtPos = (Graphics::SkinOutputPosNormTan *)((char *)overtPos + 0x20)) {
                index = curN->index;
                mat0 = (Math::Matrix43 *)&skinMat[index >> 8];
                weight0 = 0.003921569f * (float)(unsigned char)curN->weight;
                weight1 = 0.003921569f * (float)(curN->weight >> 8);
                Math::Vector ipos_2;
                xVec3Copy((xVec3 *)&ipos_2, (const xVec3 *)curN);
                Math::Vector inorm_2;
                xVec3Copy((xVec3 *)&inorm_2, (const xVec3 *)curN->norm);
                Math::Vector itan_2;
                xVec3Copy((xVec3 *)&itan_2, (const xVec3 *)curN->tan);
                PSMTXMultVec((void *)&skinMat[(unsigned char)index], &ipos_2, &pos);
                ((xVec3 *)&pos)->Scale(weight0);
                pos.data.w *= weight0;
                PSMTXMultVec(mat0, &ipos_2, &posTemp);
                ((xVec3 *)&pos)->AddScale(*(const xVec3 *)&posTemp, weight1);
                pos.data.w = posTemp.data.w * weight1 + pos.data.w;
                PSMTXMultVecSR((void *)&skinMat[(unsigned char)index], &inorm_2, &norm);
                ((xVec3 *)&norm)->Scale(weight0);
                norm.data.w *= weight0;
                PSMTXMultVecSR(mat0, &inorm_2, &normTemp);
                ((xVec3 *)&norm)->AddScale(*(const xVec3 *)&normTemp, weight1);
                norm.data.w = normTemp.data.w * weight1 + norm.data.w;
                PSMTXMultVecSR((void *)&skinMat[(unsigned char)index], &itan_2, &tan);
                ((xVec3 *)&tan)->Scale(weight0);
                tan.data.w *= weight0;
                PSMTXMultVecSR(mat0, &itan_2, &tanTemp);
                float t4 = curN->tan[3];
                float t5 = *(int *)((char *)&pos + 0x8);
                v3 = t4;
                curN = (PC_WPNT *)((char *)curN + 0x30);
                ((xVec3 *)&tan)->AddScale(*(const xVec3 *)&tanTemp, weight1);
                tan.data.w = v3;
                ((xVec3 *)overtPos)->assign(*((int *)&pos), *(int *)((char *)&pos + 0x4), t5);
                float t6 = *(int *)((char *)&norm + 0x8);
                ((xVec3 *)&overtPos->norm)->assign(*((int *)&norm), *(int *)((char *)&norm + 0x4), t6);
                float t7 = *(int *)((char *)&tan + 0xc);
                xVec3Copy((xVec3 *)&overtPos->tan, (const xVec3 *)&tan);
                *(int *)((char *)overtPos + 0x1c) = t7;
            }
            sect++;
            if (sect >= sectionCount) {
                v1 += 4;
                break;
            }
            v1 += 4;
        }
        if (*(unsigned char *)((char *)sections + v1 + 0x2) == 3) {
            overtPosEnd = &overtPos[*(unsigned short *)((char *)sections + v1)];
            unsigned int index_2;
            float weight0_2;
            float weight1_2;
            float weight2;
            float v4;
            for (; overtPos < overtPosEnd; overtPos = (Graphics::SkinOutputPosNormTan *)((char *)overtPos + 0x20)) {
                index_2 = curN->index;
                weight0_2 = 0.003921569f * (float)(unsigned char)curN->weight;
                weight1_2 = 0.003921569f * (float)((curN->weight >> 8) & 255);
                weight2 = 0.003921569f * (float)(curN->weight >> 16);
                Math::Vector ipos_3;
                xVec3Copy((xVec3 *)&ipos_3, (const xVec3 *)curN);
                mat0 = (Math::Matrix43 *)&skinMat[index_2 >> 16];
                Math::Vector inorm_3;
                xVec3Copy((xVec3 *)&inorm_3, (const xVec3 *)curN->norm);
                Math::Vector itan_3;
                xVec3Copy((xVec3 *)&itan_3, (const xVec3 *)curN->tan);
                PSMTXMultVec((void *)&skinMat[(unsigned char)index_2], &ipos_3, &pos);
                ((xVec3 *)&pos)->Scale(weight0_2);
                pos.data.w *= weight0_2;
                PSMTXMultVec((void *)&skinMat[(index_2 >> 8) & 255], &ipos_3, &posTemp);
                ((xVec3 *)&pos)->AddScale(*(const xVec3 *)&posTemp, weight1_2);
                pos.data.w = posTemp.data.w * weight1_2 + pos.data.w;
                PSMTXMultVec(mat0, &ipos_3, &posTemp);
                ((xVec3 *)&pos)->AddScale(*(const xVec3 *)&posTemp, weight2);
                pos.data.w = posTemp.data.w * weight2 + pos.data.w;
                PSMTXMultVecSR((void *)&skinMat[(unsigned char)index_2], &inorm_3, &norm);
                ((xVec3 *)&norm)->Scale(weight0_2);
                norm.data.w *= weight0_2;
                PSMTXMultVecSR((void *)&skinMat[(index_2 >> 8) & 255], &inorm_3, &normTemp);
                ((xVec3 *)&norm)->AddScale(*(const xVec3 *)&normTemp, weight1_2);
                norm.data.w = normTemp.data.w * weight1_2 + norm.data.w;
                PSMTXMultVecSR(mat0, &inorm_3, &normTemp);
                ((xVec3 *)&norm)->AddScale(*(const xVec3 *)&normTemp, weight2);
                norm.data.w = normTemp.data.w * weight2 + norm.data.w;
                PSMTXMultVecSR((void *)&skinMat[(unsigned char)index_2], &itan_3, &tan);
                ((xVec3 *)&tan)->Scale(weight0_2);
                tan.data.w *= weight0_2;
                PSMTXMultVecSR((void *)&skinMat[(index_2 >> 8) & 255], &itan_3, &tanTemp);
                ((xVec3 *)&tan)->AddScale(*(const xVec3 *)&tanTemp, weight1_2);
                tan.data.w = tanTemp.data.w * weight1_2 + tan.data.w;
                PSMTXMultVecSR(mat0, &itan_3, &tanTemp);
                float t8 = curN->tan[3];
                float t9 = *(int *)((char *)&pos + 0x8);
                v4 = t8;
                curN = (PC_WPNT *)((char *)curN + 0x30);
                ((xVec3 *)&tan)->AddScale(*(const xVec3 *)&tanTemp, weight2);
                tan.data.w = v4;
                ((xVec3 *)overtPos)->assign(*((int *)&pos), *(int *)((char *)&pos + 0x4), t9);
                float t10 = *(int *)((char *)&norm + 0x8);
                ((xVec3 *)&overtPos->norm)->assign(*((int *)&norm), *(int *)((char *)&norm + 0x4), t10);
                float t11 = *(int *)((char *)&tan + 0xc);
                xVec3Copy((xVec3 *)&overtPos->tan, (const xVec3 *)&tan);
                *(int *)((char *)overtPos + 0x1c) = t11;
            }
            sect++;
            if (sect >= sectionCount) {
                v1 += 4;
                break;
            }
            v1 += 4;
        }
        if (*(unsigned char *)((char *)sections + v1 + 0x2) == 4) {
            overtPosEnd = &overtPos[*(unsigned short *)((char *)sections + v1)];
            unsigned int index_3;
            float weight0_3;
            float weight1_3;
            float weight2_2;
            float weight3;
            float v5;
            for (; overtPos < overtPosEnd; overtPos = (Graphics::SkinOutputPosNormTan *)((char *)overtPos + 0x20)) {
                index_3 = curN->index;
                weight0_3 = 0.003921569f * (float)(unsigned char)curN->weight;
                weight1_3 = 0.003921569f * (float)((curN->weight >> 8) & 255);
                weight2_2 = 0.003921569f * (float)((curN->weight >> 16) & 255);
                weight3 = 0.003921569f * (float)(curN->weight >> 24);
                Math::Vector ipos_4;
                xVec3Copy((xVec3 *)&ipos_4, (const xVec3 *)curN);
                mat3 = (Math::Matrix43 *)&skinMat[index_3 >> 24];
                Math::Vector inorm_4;
                xVec3Copy((xVec3 *)&inorm_4, (const xVec3 *)curN->norm);
                mat0 = (Math::Matrix43 *)&skinMat[(index_3 >> 16) & 255];
                Math::Vector itan_4;
                xVec3Copy((xVec3 *)&itan_4, (const xVec3 *)curN->tan);
                PSMTXMultVec((void *)&skinMat[(unsigned char)index_3], &ipos_4, &pos);
                ((xVec3 *)&pos)->Scale(weight0_3);
                pos.data.w *= weight0_3;
                PSMTXMultVec((void *)&skinMat[(index_3 >> 8) & 255], &ipos_4, &posTemp);
                ((xVec3 *)&pos)->AddScale(*(const xVec3 *)&posTemp, weight1_3);
                pos.data.w = posTemp.data.w * weight1_3 + pos.data.w;
                PSMTXMultVec(mat0, &ipos_4, &posTemp);
                ((xVec3 *)&pos)->AddScale(*(const xVec3 *)&posTemp, weight2_2);
                pos.data.w = posTemp.data.w * weight2_2 + pos.data.w;
                PSMTXMultVec(mat3, &ipos_4, &posTemp);
                ((xVec3 *)&pos)->AddScale(*(const xVec3 *)&posTemp, weight3);
                pos.data.w = posTemp.data.w * weight3 + pos.data.w;
                PSMTXMultVecSR((void *)&skinMat[(unsigned char)index_3], &inorm_4, &norm);
                ((xVec3 *)&norm)->Scale(weight0_3);
                norm.data.w *= weight0_3;
                PSMTXMultVecSR((void *)&skinMat[(index_3 >> 8) & 255], &inorm_4, &normTemp);
                ((xVec3 *)&norm)->AddScale(*(const xVec3 *)&normTemp, weight1_3);
                norm.data.w = normTemp.data.w * weight1_3 + norm.data.w;
                PSMTXMultVecSR(mat0, &inorm_4, &normTemp);
                ((xVec3 *)&norm)->AddScale(*(const xVec3 *)&normTemp, weight2_2);
                norm.data.w = normTemp.data.w * weight2_2 + norm.data.w;
                PSMTXMultVecSR(mat3, &inorm_4, &normTemp);
                ((xVec3 *)&norm)->AddScale(*(const xVec3 *)&normTemp, weight3);
                norm.data.w = normTemp.data.w * weight3 + norm.data.w;
                PSMTXMultVecSR((void *)&skinMat[(unsigned char)index_3], &itan_4, &tan);
                ((xVec3 *)&tan)->Scale(weight0_3);
                tan.data.w *= weight0_3;
                PSMTXMultVecSR((void *)&skinMat[(index_3 >> 8) & 255], &itan_4, &tanTemp);
                ((xVec3 *)&tan)->AddScale(*(const xVec3 *)&tanTemp, weight1_3);
                tan.data.w = tanTemp.data.w * weight1_3 + tan.data.w;
                PSMTXMultVecSR(mat0, &itan_4, &tanTemp);
                ((xVec3 *)&tan)->AddScale(*(const xVec3 *)&tanTemp, weight2_2);
                tan.data.w = tanTemp.data.w * weight2_2 + tan.data.w;
                PSMTXMultVecSR(mat3, &itan_4, &tanTemp);
                float t12 = curN->tan[3];
                float t13 = *(int *)((char *)&pos + 0x8);
                v5 = t12;
                curN = (PC_WPNT *)((char *)curN + 0x30);
                ((xVec3 *)&tan)->AddScale(*(const xVec3 *)&tanTemp, weight3);
                tan.data.w = v5;
                ((xVec3 *)overtPos)->assign(*((int *)&pos), *(int *)((char *)&pos + 0x4), t13);
                float t14 = *(int *)((char *)&norm + 0x8);
                ((xVec3 *)&overtPos->norm)->assign(*((int *)&norm), *(int *)((char *)&norm + 0x4), t14);
                float t15 = *(int *)((char *)&tan + 0xc);
                xVec3Copy((xVec3 *)&overtPos->tan, (const xVec3 *)&tan);
                *(int *)((char *)overtPos + 0x1c) = t15;
            }
            v1 += 4;
            sect++;
        }
        if (sect >= sectionCount) {
            break;
        }
    }
}
#endif
