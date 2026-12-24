#ifdef UNIT_RTWAD00
// 0x8007C4E0, size 0x1A8, line 44
void World::RefQuat3_DecompressStride4(float *out, const short *a1) {
    int bit0 = (*a1 & 1) << 1;
    int bit1 = a1[4] & 1;
    int bit2 = a1[8] & 1;
    float t1 = 3.0517578e-05f * (float)*a1;
    float in3;
    float in2;
    float in1;
    float in0;
    in0 = t1;
    in1 = 3.0517578e-05f * (float)a1[4];
    float t2 = 3.0517578e-05f * (float)a1[8];
    in2 = t2;
    in3 = Math::sqrt(1.0f - in0 * in0 - in1 * in1 - in2 * in2);
    if (bit2) {
        in3 = -in3;
    }
    out[bit1] = in0;
    out[(bit1 ^ bit0) ^ 1] = in1;
    out[bit1 ^ 2] = in2;
    out[(bit1 ^ bit0) ^ 3] = in3;
}

#ifdef NON_MATCHING
// 0x8007C690, size 0x284, line 64. Compiles, but does not match the original code.
void World::RefQuat_Lerp(float *o, const float *a, const float *b, float t, bool a4) {
    float one_sintheta;
    float bsph;
    float asph;
    float theta = b[2];
    float abdot = a[3] * b[3] + (a[2] * theta + (*a * *b + a[1] * b[1]));
    float bsphmul = 1.0f;
    if (abdot < 0.0f) {
        abdot = -abdot;
        bsphmul = -bsphmul;
    }
    if (a4 || abdot >= 0.9999f) {
        asph = 1.0f - t;
        bsph = t * bsphmul;
        *o = *a * asph + *b * bsph;
        o[1] = a[1] * asph + b[1] * bsph;
        o[2] = a[2] * asph + b[2] * bsph;
        abdot = a[3] * asph + b[3] * bsph;
        o[3] = abdot;
        float magsqr = abdot * abdot + ((a[2] * asph + b[2] * bsph) * (a[2] * asph + b[2] * bsph) + ((*a * asph + *b * bsph) * (*a * asph + *b * bsph) + (a[1] * asph + b[1] * bsph) * (a[1] * asph + b[1] * bsph)));
        if (magsqr > 1e-06f) {
            magsqr = xrsqrt(magsqr);
        } else {
            magsqr = 1.0f;
        }
        *o *= magsqr;
        o[1] *= magsqr;
        o[2] *= magsqr;
        o[3] *= magsqr;
        return;
    }
    float t1 = (float)acos(abdot);
    one_sintheta = 1.0f / xsin(t1);
    float t2 = (1.0f - t) * t1;
    float t3 = one_sintheta * xsin(t2);
    float t4 = t * t1;
    asph = bsphmul * (one_sintheta * xsin(t4));
    *o = *a * t3 + *b * asph;
    o[1] = a[1] * t3 + b[1] * asph;
    o[2] = a[2] * t3 + b[2] * asph;
    o[3] = a[3] * t3 + b[3] * asph;
}
#endif

// 0x80079640, size 0x2E98, line 440
// TODO: void World::ComboAnimBlobAssetV2::SegmentHeader::RefEval(unsigned int, float, float *, float *, float *, unsigned short, int, int)
//   locals: bool doNlerp; short *rotConstQuats; float *scaleConstVecs; float *tranConstVecs; unsigned short *frameTimes; u
//           nsigned short *tableOfContents; unsigned short *outIndicesU16; unsigned char *outIndicesU8; unsigned short *ke
//           yData; int frameIdx; int outIndex; int i; QuatInterleaveKey *key; QuatSingleKey *key; VecInterleaveKey *key; V
//           ecSingleKey *key; VecRawKey *key

#endif

#ifdef UNIT_NGWAD00
#ifdef NON_MATCHING
// 0x8024B94C, size 0x158, line 970. Compiles, but does not match the original code.
void World::ComboAnimBlobAssetV2::RefEvalJoints(float a0, float *outRot, float *outScale, float *outTran, int vec3stride, int ogEvalFlags) const {
    float frameF = a0 * this->timeToFrames;
    unsigned int frameU;
    if (frameF < 0.0f) {
        frameU = 0;
        frameF = 0.0f;
    } else if (frameF >= (float)this->frameDuration) {
        frameU = this->frameDuration - 1;
        frameF = (float)this->frameDuration;
    } else {
        frameU = (unsigned int)frameF;
    }
    unsigned int segI;
    unsigned int numJ = this->numJointSegments;
    if (numJ) {
        segI = 0;
        unsigned int v1 = numJ - 1;
        numJ = (unsigned int)this;
        for (; segI < v1; segI++) {
            if (frameU < *(int *)((char *)numJ + 0x24)) {
                break;
            }
            numJ += 8;
        }
        numJ = frameU - this->segments[segI].frameStart;
        frameF -= (float)this->segments[segI].frameStart;
        ((World::ComboAnimBlobAssetV2::SegmentHeader *)((char *)this + this->segments[segI].offset))->RefEval(numJ, frameF, outRot, outScale, outTran, this->flags, vec3stride, ogEvalFlags);
    }
}
#endif

#ifdef NON_MATCHING
// 0x8024B7F4, size 0xE8, line 999. Compiles, but does not match the original code.
unsigned char World::ComboAnimBlobAssetV2::RefEvalVisibility(float a0, unsigned int a1) const {
int d__ __attribute__((aligned(16))); (void)d__;
    unsigned char v2;
    if (a1 >= this->visCount) {
        v2 = 1;
    } else {
        float t2 = a0 * this->timeToFrames;
        unsigned int v1;
        if (t2 < 0.0f) {
            v1 = 0;
        } else {
            unsigned int frameU;
            if (t2 >= (float)this->frameDuration) {
                frameU = this->frameDuration - 1;
            } else {
                frameU = (unsigned int)t2;
            }
            v1 = frameU;
        }
        unsigned int t4 = a1 + this->visCount * v1;
        unsigned int t5 = (*(int *)((char *)(((char *)this + (this->numLocatorSegments + (this->numUserSegments + this->numJointSegments)) * 8) + (this->visCount << 2) + ((t4 >> 3) & 0x1ffffffc)) + 0x1c) >> (t4 & 31)) & 1;
        v2 = t5;
    }
    return v2;
}
#endif

#endif
