// SkinBuilderPC.inl.cpp: written by hand, 1 of 1 functions match the original (REV0).

// SkinBuilderPC.inl: the version for positions, normals and tangents in plain C++ (all results are floats)

namespace
{
inline void PackPosition(Graphics::SkinOutputPosition *o, Math::Vector pos) { pos.CopyToArray((float *)o); }
inline void PackNormal(SkinOutputNormal *o, Math::Vector norm) { norm.CopyToArray((float *)o); }
inline void PackTangent(SkinOutputTangent *o, Math::Vector4 tan) { *(Math::Vector4 *)o = tan; }
}


// 0x8027AB3C, size 0xEA8, line 9
void SkinPosNormTan::Transform(Graphics::SkinOutputPosNormTan *overtPos,

    const void *ivertPos, const Math::Matrix43 *skinMat, const Math::Matrix33 *, const Graphics::SkinSection *sections, int sectionCount)
{



    Graphics::SkinOutputPosNormTan *overtPosEnd;
    const Math::Matrix43 *mat0, *mat1, *mat2, *mat3;
    Math::Vector pos, posTemp, norm, normTemp, tanTemp;
    Math::Vector4 tan;

    int sect = 0;
    const PC_PNT *cur1 = (const PC_PNT *)ivertPos;
restart:
    if (sections[sect].influenceCount == 1) {
        const unsigned char *skinMatU8 = (const unsigned char *)skinMat;
        overtPosEnd = overtPos + sections[sect].size;
        while (overtPos < overtPosEnd)
        {
            mat0 = (const Math::Matrix43 *)(skinMatU8 + cur1->index);

            Math::Vector ipos(cur1->pos);
            Math::Vector inorm(cur1->norm);
            Math::Vector itan(cur1->tan);
            Math::Mul(pos, ipos, *mat0);
            Math::Mul(norm, inorm, mat0->As33());
            Math::Mul((Math::Vector &)tan, itan, mat0->As33());
            tan.w() = cur1->tan[3];
            PackPosition(&overtPos->pos, pos);
            PackNormal(&overtPos->norm, norm); PackTangent(&overtPos->tan, tan);
            cur1++; overtPos++; }
        sect++;
        if (sect >= sectionCount) return;
    }
    const PC_WPNT *curN = (const PC_WPNT *)cur1;

    if (sections[sect].influenceCount == 2) {
        overtPosEnd = overtPos + sections[sect].size;
        while (overtPos < overtPosEnd) {
            unsigned int index = curN->index;
            mat0 = &skinMat[index & 0xFF];
            mat1 = &skinMat[index >> 8];

            float weight0 = (curN->weight & 0xFF) * (1.0f / 255.0f);
            float weight1 = (curN->weight >> 8) * (1.0f / 255.0f);
            Math::Vector ipos(curN->pos);
            Math::Vector inorm(curN->norm);
            Math::Vector itan(curN->tan);
            Math::Mul(pos, ipos, *mat0); pos *= weight0;
            Math::Mul(posTemp, ipos, *mat1); Math::AddMul(pos, pos, posTemp, weight1);
            Math::Mul(norm, inorm, mat0->As33()); norm *= weight0;
            Math::Mul(normTemp, inorm, mat1->As33()); Math::AddMul(norm, norm, normTemp, weight1);
            Math::Mul((Math::Vector &)tan, itan, mat0->As33()); (Math::Vector &)tan *= weight0;
            Math::Mul(tanTemp, itan, mat1->As33()); Math::AddMul((Math::Vector &)tan, (Math::Vector &)tan, tanTemp, weight1);
            tan.w() = curN->tan[3];
            PackPosition(&overtPos->pos, pos);
            PackNormal(&overtPos->norm, norm); PackTangent(&overtPos->tan, tan);
            curN++; overtPos++; }
        sect++;
        if (sect >= sectionCount) return;
    }

    if (sections[sect].influenceCount == 3) {
        overtPosEnd = overtPos + sections[sect].size;
        while (overtPos < overtPosEnd) {
            unsigned int index = curN->index;
            mat0 = &skinMat[index & 0xFF];
            mat1 = &skinMat[(index >> 8) & 0xFF];
            mat2 = &skinMat[index >> 16];

            float weight0 = (curN->weight & 0xFF) * (1.0f / 255.0f);
            float weight1 = ((curN->weight >> 8) & 0xFF) * (1.0f / 255.0f);
            float weight2 = (curN->weight >> 16) * (1.0f / 255.0f);
            Math::Vector ipos(curN->pos);
            Math::Vector inorm(curN->norm);
            Math::Vector itan(curN->tan);
            Math::Mul(pos, ipos, *mat0); pos *= weight0;
            Math::Mul(posTemp, ipos, *mat1); Math::AddMul(pos, pos, posTemp, weight1);
            Math::Mul(posTemp, ipos, *mat2); Math::AddMul(pos, pos, posTemp, weight2);
            Math::Mul(norm, inorm, mat0->As33()); norm *= weight0;
            Math::Mul(normTemp, inorm, mat1->As33()); Math::AddMul(norm, norm, normTemp, weight1);
            Math::Mul(normTemp, inorm, mat2->As33()); Math::AddMul(norm, norm, normTemp, weight2);
            Math::Mul((Math::Vector &)tan, itan, mat0->As33()); (Math::Vector &)tan *= weight0;
            Math::Mul(tanTemp, itan, mat1->As33()); Math::AddMul((Math::Vector &)tan, (Math::Vector &)tan, tanTemp, weight1);
            Math::Mul(tanTemp, itan, mat2->As33()); Math::AddMul((Math::Vector &)tan, (Math::Vector &)tan, tanTemp, weight2);
            tan.w() = curN->tan[3];
            PackPosition(&overtPos->pos, pos);
            PackNormal(&overtPos->norm, norm); PackTangent(&overtPos->tan, tan);
            curN++; overtPos++; }
        sect++;
        if (sect >= sectionCount) return;
    }

    if (sections[sect].influenceCount == 4) {
        overtPosEnd = overtPos + sections[sect].size;
        while (overtPos < overtPosEnd) {
            unsigned int index = curN->index;
            mat0 = &skinMat[index & 0xFF];
            mat1 = &skinMat[(index >> 8) & 0xFF];
            mat2 = &skinMat[(index >> 16) & 0xFF];
            mat3 = &skinMat[index >> 24];

            float weight0 = (curN->weight & 0xFF) * (1.0f / 255.0f);
            float weight1 = ((curN->weight >> 8) & 0xFF) * (1.0f / 255.0f);
            float weight2 = ((curN->weight >> 16) & 0xFF) * (1.0f / 255.0f);
            float weight3 = (curN->weight >> 24) * (1.0f / 255.0f);
            Math::Vector ipos(curN->pos);
            Math::Vector inorm(curN->norm);
            Math::Vector itan(curN->tan);
            Math::Mul(pos, ipos, *mat0); pos *= weight0;
            Math::Mul(posTemp, ipos, *mat1); Math::AddMul(pos, pos, posTemp, weight1);
            Math::Mul(posTemp, ipos, *mat2); Math::AddMul(pos, pos, posTemp, weight2);
            Math::Mul(posTemp, ipos, *mat3); Math::AddMul(pos, pos, posTemp, weight3);
            Math::Mul(norm, inorm, mat0->As33()); norm *= weight0;
            Math::Mul(normTemp, inorm, mat1->As33()); Math::AddMul(norm, norm, normTemp, weight1);
            Math::Mul(normTemp, inorm, mat2->As33()); Math::AddMul(norm, norm, normTemp, weight2);
            Math::Mul(normTemp, inorm, mat3->As33()); Math::AddMul(norm, norm, normTemp, weight3);
            Math::Mul((Math::Vector &)tan, itan, mat0->As33()); (Math::Vector &)tan *= weight0;
            Math::Mul(tanTemp, itan, mat1->As33()); Math::AddMul((Math::Vector &)tan, (Math::Vector &)tan, tanTemp, weight1);
            Math::Mul(tanTemp, itan, mat2->As33()); Math::AddMul((Math::Vector &)tan, (Math::Vector &)tan, tanTemp, weight2);
            Math::Mul(tanTemp, itan, mat3->As33()); Math::AddMul((Math::Vector &)tan, (Math::Vector &)tan, tanTemp, weight3);
            tan.w() = curN->tan[3];
            PackPosition(&overtPos->pos, pos);
            PackNormal(&overtPos->norm, norm); PackTangent(&overtPos->tan, tan);
            curN++; overtPos++; }
        sect++;
    }


    if (sect < sectionCount) {
        cur1 = (const PC_PNT *)curN;
        goto restart;
    }
}
