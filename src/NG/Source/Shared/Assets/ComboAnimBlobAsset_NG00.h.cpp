// ComboAnimBlobAsset_NG00.h.cpp: written by hand, 2 of 2 functions match the original (REV0).

// 0x8024B94C, size 0x158, line 970
void World::ComboAnimBlobAssetV2::RefEvalJoints(float time, float *outRot, float *outScale, float *outTran, int vec3stride, int ogEvalFlags) const
{

    float frameF = time * timeToFrames;
    unsigned int frameU;
    if (frameF < 0.0f) {
        frameU = 0;
        frameF = 0.0f;
    } else if (frameF >= (float)frameDuration) {
        frameU = frameDuration - 1;
        frameF = (float)frameDuration;
    } else {
        frameU = (unsigned int)frameF;
    }


    unsigned int segI, numJ = numJointSegments;
    if (numJ) {
        for (segI = 0; segI < numJ - 1; segI++) {
            if (frameU < segments[segI + 1].frameStart) break;
        }
        frameU -= segments[segI].frameStart;
        frameF -= (float)segments[segI].frameStart;



        ((SegmentHeader *)((char *)this + segments[segI].offset))->RefEval(frameU, frameF, outRot, outScale, outTran, flags, vec3stride, ogEvalFlags);
    }
}

// 0x8024B7F4, size 0xE8, line 999
unsigned char World::ComboAnimBlobAssetV2::RefEvalVisibility(float time, unsigned int index) const
{

    if (index >= visCount)
        return 1;


    float frameF = time * timeToFrames;
    unsigned int frameU;
    if (frameF < 0.0f)
        frameU = 0;

    else if (frameF >= (float)frameDuration)
        frameU = frameDuration - 1;

    else
        frameU = (unsigned int)frameF;

    const unsigned int *visIDs, *visData;
    GetOffsets(visIDs, visData);


    unsigned int visIndex = index + visCount * frameU;
    return (visData[visIndex >> 5] >> (visIndex & 31)) & 1;
}
