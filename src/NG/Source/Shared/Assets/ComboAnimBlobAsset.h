#ifdef UNIT_RTWAD00
#ifdef NON_MATCHING
// 0x8007C4E0, size 0x1A8, line 44. Compiles, but does not match the original code.
void World::RefQuat3_DecompressStride4(float *a0, const short *a1) {
    int t4;
    int t6;
    float t13;
    float t2;
    int t10;
    float t8;
    float t12;
    float t14;
    float in3;
    int t15;
    int t16;
    int t17;
    int t18;
    t2 = 3.0517578e-05f * (float)*a1;
    t4 = (*a1 & 1) << 1;
    t6 = a1[4] & 1;
    t8 = 3.0517578e-05f * (float)a1[4];
    t10 = a1[8] & 1;
    t12 = 3.0517578e-05f * (float)a1[8];
    t13 = 1.0f - t2 * t2 - t8 * t8 - t12 * t12;
    t14 = t13 * xrsqrt(t13);
    if (t10) {
        in3 = -t14;
    } else {
        in3 = t14;
    }
    t15 = t6 ^ t4;
    t16 = t15 ^ 1;
    a0[t6] = t2;
    t17 = t6 ^ 2;
    a0[t16] = t8;
    t18 = t15 ^ 3;
    a0[t17] = t12;
    a0[t18] = in3;
}
#endif

// 0x8007C690, size 0x284, line 64
// TODO: void World::RefQuat_Lerp(float *, const float *, const float *, float, bool)
//   locals: float asph; float bsph; float one_sintheta; float theta; float abdot; float bsphmul; float magsqr; float invma
//           g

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
void World::ComboAnimBlobAssetV2::RefEvalJoints(float a0, float *a1, float *a2, float *a3, int a4, int a5) const {
    float t1 = a0 * this->timeToFrames;
    float v1 = 0.0f;
    unsigned int v2 = 0;
    if (t1 < 0.0f) {
    } else {
        float frameF;
        unsigned int frameU;
        if (t1 >= (float)this->frameDuration) {
            frameF = (float)this->frameDuration;
            frameU = this->frameDuration - 1;
        } else {
            frameF = t1;
            frameU = (unsigned int)t1;
        }
        v1 = frameF;
        v2 = frameU;
    }
    if (this->numJointSegments) {
        int t2 = this->numJointSegments - 1;
        if ((unsigned int)t2 > 0) {
            World::ComboAnimBlobAssetV2 *v3 = (World::ComboAnimBlobAssetV2 *)this;
            unsigned int segI = 0;
            for (int i3 = 0; i3 < t2; i3++) {
                if (v2 < *(int *)((char *)v3 + 0x24)) {
                    break;
                }
                v3 = (World::ComboAnimBlobAssetV2 *)&v3->frameDuration;
                segI++;
            }
            ((World::ComboAnimBlobAssetV2::SegmentHeader *)((char *)this + this->segments[segI].offset))->RefEval(v2 - this->segments[segI].frameStart, v1 - (float)this->segments[segI].frameStart, a1, a2, a3, this->flags, a4, a5);
            return;
        } else {
            ((World::ComboAnimBlobAssetV2::SegmentHeader *)((char *)this + this->segments[0].offset))->RefEval(v2 - this->segments[0].frameStart, v1 - (float)this->segments[0].frameStart, a1, a2, a3, this->flags, a4, a5);
            return;
        }
    } else {
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8024B7F4, size 0xE8, line 999. Compiles, but does not match the original code.
unsigned char World::ComboAnimBlobAssetV2::RefEvalVisibility(float a0, unsigned int a1) const {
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
