// ComboAnimBlobAsset_RT00.h.cpp: written by hand, 3 of 3 functions match the original (REV0).

#define OGEVAL_ROOTONLY 1
#define OGEVAL_NOROOT 2


// inlined everywhere, size 0x18C
inline void World::RefQuat3_Decompress(float *out, const short *in)
{
    int bit0 = (in[0] & 1) << 1;
    int bit1 = in[1] & 1;
    int bit2 = in[2] & 1;

    float in0, in1, in2, in3;
    in0 = (1.0f / 32768.0f) * (float)in[0];
    in1 = (1.0f / 32768.0f) * (float)in[1];
    in2 = (1.0f / 32768.0f) * (float)in[2];
    in3 = Math::sqrt(1.0f - in0 * in0 - in1 * in1 - in2 * in2);

    if (bit2) in3 = -in3;

    out[bit1] = in0;
    out[bit1 ^ (bit0 ^ 1)] = in1;
    out[bit1 ^ 2] = in2;
    out[bit1 ^ (bit0 ^ 3)] = in3;
}

// 0x8007C4E0, size 0x1A8, line 44
inline void World::RefQuat3_DecompressStride4(float *out, const short *in)
{
    int bit0 = (in[0] & 1) << 1;
    int bit1 = in[4] & 1;
    int bit2 = in[8] & 1;

    float in0, in1, in2, in3;
    in0 = (1.0f / 32768.0f) * (float)in[0];
    in1 = (1.0f / 32768.0f) * (float)in[4];
    in2 = (1.0f / 32768.0f) * (float)in[8];
    in3 = Math::sqrt(1.0f - in0 * in0 - in1 * in1 - in2 * in2);

    if (bit2) in3 = -in3;

    out[bit1] = in0;
    out[bit1 ^ (bit0 ^ 1)] = in1;
    out[bit1 ^ 2] = in2;
    out[bit1 ^ (bit0 ^ 3)] = in3;
}

// 0x8007C690, size 0x284, line 64
inline void World::RefQuat_Lerp(float *o, const float *a, const float *b, float t, bool doNlerp)
{
    float asph, bsph, one_sintheta, theta, abdot = a[0] * b[0] + a[1] * b[1] + a[2] * b[2] + a[3] * b[3];
    float bsphmul = 1.0f;

    if (abdot < 0.0f)
    {
        abdot = -abdot;
        bsphmul = -bsphmul;
    }


    if (doNlerp || abdot >= 0.9999f)
    {
        asph = 1.0f - t;
        bsph = t * bsphmul;
        o[0] = a[0] * asph + b[0] * bsph;
        o[1] = a[1] * asph + b[1] * bsph;
        o[2] = a[2] * asph + b[2] * bsph;
        o[3] = a[3] * asph + b[3] * bsph;

        float invmag, magsqr = o[0] * o[0] + o[1] * o[1] + o[2] * o[2] + o[3] * o[3];
        if (magsqr > 0.000001f)
            invmag = Math::rsqrt(magsqr);
        else
            invmag = 1.0f;

        o[0] *= invmag;
        o[1] *= invmag;
        o[2] *= invmag;
        o[3] *= invmag;
    }
    else
    {
        theta = acosf(abdot);
        one_sintheta = 1.0f / sinf(theta);
        asph = one_sintheta * sinf((1.0f - t) * theta);
        bsph = bsphmul * (one_sintheta * sinf(t * theta));
        o[0] = a[0] * asph + b[0] * bsph;
        o[1] = a[1] * asph + b[1] * bsph;
        o[2] = a[2] * asph + b[2] * bsph;
        o[3] = a[3] * asph + b[3] * bsph;
    }
}

// 0x80079640, size 0x2E98, line 440
void World::ComboAnimBlobAssetV2::SegmentHeader::RefEval(unsigned int frameU, float frameF, float *outRot, float *outScale, float *outTran, unsigned short flags, int vec3stride, int ogEvalFlags)
{

    vec3stride /= sizeof(float);


    if (ogEvalFlags & OGEVAL_NOROOT) {
        outRot -= 4;
        outTran -= vec3stride;
        if (outScale) outScale -= vec3stride;
    }


    bool doNlerp = (flags & 8) != 0;


    short *rotConstQuats;
    float *scaleConstVecs, *tranConstVecs;
    unsigned short *frameTimes, *tableOfContents, *outIndicesU16;
    unsigned char *outIndicesU8;
    unsigned short *keyData = GetOffsets(rotConstQuats, scaleConstVecs, tranConstVecs, frameTimes, tableOfContents, outIndicesU8, outIndicesU16, flags);



    int frameIdx;
    for (frameIdx = 0; frameIdx < frameUnique - 1; frameIdx++) {
        if (frameU < frameTimes[frameIdx + 1]) break;
    }
    tableOfContents += frameIdx * numStreams;







    int outIndex;

    if (rotIdent) {
        if (outIndicesU8) outIndex = *outIndicesU8++; else outIndex = *outIndicesU16++;
        if ((!(ogEvalFlags & OGEVAL_ROOTONLY) || outIndex == 0) && (!(ogEvalFlags & OGEVAL_NOROOT) || outIndex != 0)) {

            outRot[outIndex * 4 + 0] = 0.0f;
            outRot[outIndex * 4 + 1] = 0.0f;
            outRot[outIndex * 4 + 2] = 0.0f;
            outRot[outIndex * 4 + 3] = 1.0f;
        }
        if (ogEvalFlags & OGEVAL_ROOTONLY) {
            if (outIndicesU8) outIndicesU8 += rotIdent - 1;
            else outIndicesU16 += rotIdent - 1;
        } else {
            for (int i = 1; i < rotIdent; i++) {
                if (outIndicesU8) outIndex = *outIndicesU8++; else outIndex = *outIndicesU16++;
                outRot[outIndex * 4 + 0] = 0.0f;
                outRot[outIndex * 4 + 1] = 0.0f;
                outRot[outIndex * 4 + 2] = 0.0f;
                outRot[outIndex * 4 + 3] = 1.0f;
            }
        }
    }
    if (rotConst) {
        if (outIndicesU8) outIndex = *outIndicesU8++; else outIndex = *outIndicesU16++;
        if ((!(ogEvalFlags & OGEVAL_ROOTONLY) || outIndex == 0) && (!(ogEvalFlags & OGEVAL_NOROOT) || outIndex != 0)) {

            RefQuat3_Decompress(&outRot[outIndex * 4], rotConstQuats);
        }
        rotConstQuats += 3;
        if (ogEvalFlags & OGEVAL_ROOTONLY) {
            if (outIndicesU8) outIndicesU8 += rotConst - 1;
            else outIndicesU16 += rotConst - 1;
        } else {
            for (int i = 1; i < rotConst; i++, rotConstQuats += 3) {
                if (outIndicesU8) outIndex = *outIndicesU8++; else outIndex = *outIndicesU16++;
                RefQuat3_Decompress(&outRot[outIndex * 4], rotConstQuats);
            }
        }
    }
    if (ogEvalFlags & OGEVAL_ROOTONLY) {
        for (int i = 0; i < rotInterleave; i++, tableOfContents++) {
            keyData += *tableOfContents;
        }
        if (outIndicesU8) outIndicesU8 += rotInterleave * 4;
        else outIndicesU16 += rotInterleave * 4;
    } else {
        for (int i = 0; i < rotInterleave; i++, tableOfContents++) {
            float *o[4];

            if (outIndicesU8) {
                o[0] = &outRot[outIndicesU8[0] * 4];
                o[1] = &outRot[outIndicesU8[1] * 4];
                o[2] = &outRot[outIndicesU8[2] * 4];
                o[3] = &outRot[outIndicesU8[3] * 4];
                outIndicesU8 += 4;
            } else {
                o[0] = &outRot[outIndicesU16[0] * 4];
                o[1] = &outRot[outIndicesU16[1] * 4];
                o[2] = &outRot[outIndicesU16[2] * 4];
                o[3] = &outRot[outIndicesU16[3] * 4];
                outIndicesU16 += 4;
            }


            keyData += *tableOfContents;
            QuatInterleaveKey *key = (QuatInterleaveKey *)keyData;


            key->RefLerp(o, frameF, doNlerp);
        }
    }
    if (rotSingle) {
        if (outIndicesU8) outIndex = *outIndicesU8++; else outIndex = *outIndicesU16++;
        keyData += *tableOfContents;
        if ((!(ogEvalFlags & OGEVAL_ROOTONLY) || outIndex == 0) && (!(ogEvalFlags & OGEVAL_NOROOT) || outIndex != 0)) {

            QuatSingleKey *key = (QuatSingleKey *)keyData;
            key->RefLerp(&outRot[outIndex * 4], frameF, doNlerp);
        }
        tableOfContents++;
        if (ogEvalFlags & OGEVAL_ROOTONLY) {
            for (int i = 1; i < rotSingle; i++, tableOfContents++) {
                keyData += *tableOfContents;
            }
            if (outIndicesU8) outIndicesU8 += rotSingle - 1;
            else outIndicesU16 += rotSingle - 1;
        } else {
            for (int i = 1; i < rotSingle; i++, tableOfContents++) {
                if (outIndicesU8) outIndex = *outIndicesU8++; else outIndex = *outIndicesU16++;
                keyData += *tableOfContents;
                QuatSingleKey *key = (QuatSingleKey *)keyData;
                key->RefLerp(&outRot[outIndex * 4], frameF, doNlerp);
            }
        }
    }
    if (scaleIdent) {
        if (outIndicesU8) outIndex = *outIndicesU8++; else outIndex = *outIndicesU16++;
        if ((!(ogEvalFlags & OGEVAL_ROOTONLY) || outIndex == 0) && (!(ogEvalFlags & OGEVAL_NOROOT) || outIndex != 0) && outScale) {

            outScale[outIndex * vec3stride + 0] = 1.0f;
            outScale[outIndex * vec3stride + 1] = 1.0f;
            outScale[outIndex * vec3stride + 2] = 1.0f;
        }
        if ((ogEvalFlags & OGEVAL_ROOTONLY) || !outScale) {
            if (outIndicesU8) outIndicesU8 += scaleIdent - 1;
            else outIndicesU16 += scaleIdent - 1;
        } else {
            for (int i = 1; i < scaleIdent; i++) {
                if (outIndicesU8) outIndex = *outIndicesU8++; else outIndex = *outIndicesU16++;
                outScale[outIndex * vec3stride + 0] = 1.0f;
                outScale[outIndex * vec3stride + 1] = 1.0f;
                outScale[outIndex * vec3stride + 2] = 1.0f;
            }
        }
    }
    if (scaleConst) {
        if (outIndicesU8) outIndex = *outIndicesU8++; else outIndex = *outIndicesU16++;
        if ((!(ogEvalFlags & OGEVAL_ROOTONLY) || outIndex == 0) && (!(ogEvalFlags & OGEVAL_NOROOT) || outIndex != 0) && outScale) {

            outScale[outIndex * vec3stride + 0] = scaleConstVecs[0];
            outScale[outIndex * vec3stride + 1] = scaleConstVecs[1];
            outScale[outIndex * vec3stride + 2] = scaleConstVecs[2];
        }
        scaleConstVecs += 3;
        if ((ogEvalFlags & OGEVAL_ROOTONLY) || !outScale) {
            if (outIndicesU8) outIndicesU8 += scaleConst - 1;
            else outIndicesU16 += scaleConst - 1;
        } else {
            for (int i = 1; i < scaleConst; i++, scaleConstVecs += 3) {
                if (outIndicesU8) outIndex = *outIndicesU8++; else outIndex = *outIndicesU16++;
                outScale[outIndex * vec3stride + 0] = scaleConstVecs[0];
                outScale[outIndex * vec3stride + 1] = scaleConstVecs[1];
                outScale[outIndex * vec3stride + 2] = scaleConstVecs[2];
            }
        }
    }
    if ((ogEvalFlags & OGEVAL_ROOTONLY) || !outScale) {
        for (int i = 0; i < scaleInterleave; i++, tableOfContents++) {
            keyData += *tableOfContents;
        }
        if (outIndicesU8) outIndicesU8 += scaleInterleave * 4;
        else outIndicesU16 += scaleInterleave * 4;
    } else {
        for (int i = 0; i < scaleInterleave; i++, tableOfContents++) {
            float *o[4];

            if (outIndicesU8) {
                o[0] = &outScale[outIndicesU8[0] * vec3stride];
                o[1] = &outScale[outIndicesU8[1] * vec3stride];
                o[2] = &outScale[outIndicesU8[2] * vec3stride];
                o[3] = &outScale[outIndicesU8[3] * vec3stride];
                outIndicesU8 += 4;
            } else {
                o[0] = &outScale[outIndicesU16[0] * vec3stride];
                o[1] = &outScale[outIndicesU16[1] * vec3stride];
                o[2] = &outScale[outIndicesU16[2] * vec3stride];
                o[3] = &outScale[outIndicesU16[3] * vec3stride];
                outIndicesU16 += 4;
            }


            keyData += *tableOfContents;
            VecInterleaveKey *key = (VecInterleaveKey *)keyData;


            key->RefLerp(o, frameF);
        }
    }
    if (scaleSingle) {
        if (outIndicesU8) outIndex = *outIndicesU8++; else outIndex = *outIndicesU16++;
        keyData += *tableOfContents;
        if ((!(ogEvalFlags & OGEVAL_ROOTONLY) || outIndex == 0) && (!(ogEvalFlags & OGEVAL_NOROOT) || outIndex != 0) && outScale) {

            VecSingleKey *key = (VecSingleKey *)keyData;
            key->RefLerp(&outScale[outIndex * vec3stride], frameF);
        }
        tableOfContents++;
        if ((ogEvalFlags & OGEVAL_ROOTONLY) || !outScale) {
            for (int i = 1; i < scaleSingle; i++, tableOfContents++) {
                keyData += *tableOfContents;
            }
            if (outIndicesU8) outIndicesU8 += scaleSingle - 1;
            else outIndicesU16 += scaleSingle - 1;
        } else {
            for (int i = 1; i < scaleSingle; i++, tableOfContents++) {
                if (outIndicesU8) outIndex = *outIndicesU8++; else outIndex = *outIndicesU16++;
                keyData += *tableOfContents;
                VecSingleKey *key = (VecSingleKey *)keyData;
                key->RefLerp(&outScale[outIndex * vec3stride], frameF);
            }
        }
    }
    if (scaleRaw) {
        if (outIndicesU8) outIndex = *outIndicesU8++; else outIndex = *outIndicesU16++;
        keyData += *tableOfContents;
        if ((!(ogEvalFlags & OGEVAL_ROOTONLY) || outIndex == 0) && (!(ogEvalFlags & OGEVAL_NOROOT) || outIndex != 0) && outScale) {

            VecRawKey *key = (VecRawKey *)keyData;
            key->RefLerp(&outScale[outIndex * vec3stride], frameF);
        }
        tableOfContents++;
        if ((ogEvalFlags & OGEVAL_ROOTONLY) || !outScale) {
            for (int i = 1; i < scaleRaw; i++, tableOfContents++) {
                keyData += *tableOfContents;
            }
            if (outIndicesU8) outIndicesU8 += scaleRaw - 1;
            else outIndicesU16 += scaleRaw - 1;
        } else {
            for (int i = 1; i < scaleRaw; i++, tableOfContents++) {
                if (outIndicesU8) outIndex = *outIndicesU8++; else outIndex = *outIndicesU16++;
                keyData += *tableOfContents;
                VecRawKey *key = (VecRawKey *)keyData;
                key->RefLerp(&outScale[outIndex * vec3stride], frameF);
            }
        }
    }
    if (tranIdent) {
        if (outIndicesU8) outIndex = *outIndicesU8++; else outIndex = *outIndicesU16++;
        if ((!(ogEvalFlags & OGEVAL_ROOTONLY) || outIndex == 0) && (!(ogEvalFlags & OGEVAL_NOROOT) || outIndex != 0)) {

            outTran[outIndex * vec3stride + 0] = 0.0f;
            outTran[outIndex * vec3stride + 1] = 0.0f;
            outTran[outIndex * vec3stride + 2] = 0.0f;
        }
        if (ogEvalFlags & OGEVAL_ROOTONLY) {
            if (outIndicesU8) outIndicesU8 += tranIdent - 1;
            else outIndicesU16 += tranIdent - 1;
        } else {
            for (int i = 1; i < tranIdent; i++) {
                if (outIndicesU8) outIndex = *outIndicesU8++; else outIndex = *outIndicesU16++;
                outTran[outIndex * vec3stride + 0] = 0.0f;
                outTran[outIndex * vec3stride + 1] = 0.0f;
                outTran[outIndex * vec3stride + 2] = 0.0f;
            }
        }
    }
    if (tranConst) {
        if (outIndicesU8) outIndex = *outIndicesU8++; else outIndex = *outIndicesU16++;
        if ((!(ogEvalFlags & OGEVAL_ROOTONLY) || outIndex == 0) && (!(ogEvalFlags & OGEVAL_NOROOT) || outIndex != 0)) {

            outTran[outIndex * vec3stride + 0] = tranConstVecs[0];
            outTran[outIndex * vec3stride + 1] = tranConstVecs[1];
            outTran[outIndex * vec3stride + 2] = tranConstVecs[2];
        }
        tranConstVecs += 3;
        if (ogEvalFlags & OGEVAL_ROOTONLY) {
            if (outIndicesU8) outIndicesU8 += tranConst - 1;
            else outIndicesU16 += tranConst - 1;
        } else {
            for (int i = 1; i < tranConst; i++, tranConstVecs += 3) {
                if (outIndicesU8) outIndex = *outIndicesU8++; else outIndex = *outIndicesU16++;
                outTran[outIndex * vec3stride + 0] = tranConstVecs[0];
                outTran[outIndex * vec3stride + 1] = tranConstVecs[1];
                outTran[outIndex * vec3stride + 2] = tranConstVecs[2];
            }
        }
    }
    if (ogEvalFlags & OGEVAL_ROOTONLY) {
        for (int i = 0; i < tranInterleave; i++, tableOfContents++) {
            keyData += *tableOfContents;
        }
        if (outIndicesU8) outIndicesU8 += tranInterleave * 4;
        else outIndicesU16 += tranInterleave * 4;
    } else {
        for (int i = 0; i < tranInterleave; i++, tableOfContents++) {
            float *o[4];

            if (outIndicesU8) {
                o[0] = &outTran[outIndicesU8[0] * vec3stride];
                o[1] = &outTran[outIndicesU8[1] * vec3stride];
                o[2] = &outTran[outIndicesU8[2] * vec3stride];
                o[3] = &outTran[outIndicesU8[3] * vec3stride];
                outIndicesU8 += 4;
            } else {
                o[0] = &outTran[outIndicesU16[0] * vec3stride];
                o[1] = &outTran[outIndicesU16[1] * vec3stride];
                o[2] = &outTran[outIndicesU16[2] * vec3stride];
                o[3] = &outTran[outIndicesU16[3] * vec3stride];
                outIndicesU16 += 4;
            }


            keyData += *tableOfContents;
            VecInterleaveKey *key = (VecInterleaveKey *)keyData;


            key->RefLerp(o, frameF);
        }
    }
    if (tranSingle) {
        if (outIndicesU8) outIndex = *outIndicesU8++; else outIndex = *outIndicesU16++;
        keyData += *tableOfContents;
        if ((!(ogEvalFlags & OGEVAL_ROOTONLY) || outIndex == 0) && (!(ogEvalFlags & OGEVAL_NOROOT) || outIndex != 0)) {

            VecSingleKey *key = (VecSingleKey *)keyData;
            key->RefLerp(&outTran[outIndex * vec3stride], frameF);
        }
        tableOfContents++;
        if (ogEvalFlags & OGEVAL_ROOTONLY) {
            for (int i = 1; i < tranSingle; i++, tableOfContents++) {
                keyData += *tableOfContents;
            }
            if (outIndicesU8) outIndicesU8 += tranSingle - 1;
            else outIndicesU16 += tranSingle - 1;
        } else {
            for (int i = 1; i < tranSingle; i++, tableOfContents++) {
                if (outIndicesU8) outIndex = *outIndicesU8++; else outIndex = *outIndicesU16++;
                keyData += *tableOfContents;
                VecSingleKey *key = (VecSingleKey *)keyData;
                key->RefLerp(&outTran[outIndex * vec3stride], frameF);
            }
        }
    }
    if (tranRaw) {
        if (outIndicesU8) outIndex = *outIndicesU8++; else outIndex = *outIndicesU16++;
        keyData += *tableOfContents;
        if ((!(ogEvalFlags & OGEVAL_ROOTONLY) || outIndex == 0) && (!(ogEvalFlags & OGEVAL_NOROOT) || outIndex != 0)) {

            VecRawKey *key = (VecRawKey *)keyData;
            key->RefLerp(&outTran[outIndex * vec3stride], frameF);
        }
        tableOfContents++;
        if (ogEvalFlags & OGEVAL_ROOTONLY) {
            for (int i = 1; i < tranRaw; i++, tableOfContents++) {
                keyData += *tableOfContents;
            }
            if (outIndicesU8) outIndicesU8 += tranRaw - 1;
            else outIndicesU16 += tranRaw - 1;
        } else {
            for (int i = 1; i < tranRaw; i++, tableOfContents++) {
                if (outIndicesU8) outIndex = *outIndicesU8++; else outIndex = *outIndicesU16++;
                keyData += *tableOfContents;
                VecRawKey *key = (VecRawKey *)keyData;
                key->RefLerp(&outTran[outIndex * vec3stride], frameF);
            }
        }
    }
}
