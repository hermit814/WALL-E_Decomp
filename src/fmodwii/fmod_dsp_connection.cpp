#pragma legacy_struct_alignment on

#include "fmod_dsp_connection.h"
#include "fmod_dspi.h"
#include "fmod_math.h"

#define DSP_LEVEL_RAMPCOUNT 64

namespace FMOD {

FMOD_RESULT DSPConnection::init(float *&levelmemory, int maxoutputlevels, int maxinputlevels) {
    int count;

    mMaxOutputLevels = maxoutputlevels;
    mMaxInputLevels = maxinputlevels;

    if (mMaxInputLevels < mMaxOutputLevels) {
        mMaxInputLevels = mMaxOutputLevels;
    }

    for (count = 0; count < DSP_MAXSPEAKERLEVELS_OUT; count++) {
        if (count < mMaxOutputLevels) {
            mLevel[count] = levelmemory;
            levelmemory += mMaxInputLevels;
            mLevelCurrent[count] = levelmemory;
            levelmemory += mMaxInputLevels;
            mLevelDelta[count] = levelmemory;
            levelmemory += mMaxInputLevels;
        } else {
            mLevel[count] = 0;
            mLevelCurrent[count] = 0;
            mLevelDelta[count] = 0;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT DSPConnection::reset() {
    int count, count2;

    mVolume = 1.0f;

    for (count = 0; count < mMaxOutputLevels; count++) {
        for (count2 = 0; count2 < mMaxInputLevels; count2++) {
            mLevel[count][count2] = 0.0f;
            mLevelCurrent[count][count2] = 0.0f;
            mLevelDelta[count][count2] = 0.0f;
        }
    }

    mSetLevels = false;

    return FMOD_OK;
}

FMOD_RESULT DSPConnection::setUnity() {
    int count, count2;

    for (count = 0; count < mMaxOutputLevels; count++) {
        for (count2 = 0; count2 < mMaxInputLevels; count2++) {
            if (count == count2) {
                mLevelCurrent[count][count2] = 1.0f;
                mLevel[count][count2] = 1.0f;
            } else {
                mLevel[count][count2] = 0.0f;
                mLevelCurrent[count][count2] = 0.0f;
            }
        }
    }

    mVolume = 1.0f;
    mRampCount = 0;

    return FMOD_OK;
}

FMOD_RESULT DSPConnection::mix(float *outbuffer, float *inbuffer, int outchannels, int inchannels, unsigned int length) {
    if (!inbuffer) {
        return FMOD_OK;
    }

    if (mRampCount) {
        FMOD_RESULT result;
        unsigned int len = mRampCount;

        if (len > length) {
            len = length;
        }

        result = mixAndRamp(outbuffer, inbuffer, outchannels, inchannels, len);
        if (result != FMOD_OK) {
            return result;
        }

        length -= len;
        outbuffer += len * outchannels;
        inbuffer += len * inchannels;
    }

    if (!length) {
        return FMOD_OK;
    }

    if (mVolume == 0.0f) {
        return FMOD_OK;
    }

    {
        unsigned int len;
        float l00 = mLevelCurrent[0] ? mLevelCurrent[0][0] : 0.0f;
        float l10 = mLevelCurrent[1] ? mLevelCurrent[1][0] : 0.0f;
        float l20 = mLevelCurrent[2] ? mLevelCurrent[2][0] : 0.0f;
        float l30 = mLevelCurrent[3] ? mLevelCurrent[3][0] : 0.0f;
        float l40 = mLevelCurrent[4] ? mLevelCurrent[4][0] : 0.0f;
        float l50 = mLevelCurrent[5] ? mLevelCurrent[5][0] : 0.0f;
        float l01 = mLevelCurrent[0] ? mLevelCurrent[0][1] : 0.0f;
        float l11 = mLevelCurrent[1] ? mLevelCurrent[1][1] : 0.0f;
        float l21 = mLevelCurrent[2] ? mLevelCurrent[2][1] : 0.0f;
        float l31 = mLevelCurrent[3] ? mLevelCurrent[3][1] : 0.0f;
        float l41 = mLevelCurrent[4] ? mLevelCurrent[4][1] : 0.0f;
        float l51 = mLevelCurrent[5] ? mLevelCurrent[5][1] : 0.0f;
        float l22 = mLevelCurrent[2] ? mLevelCurrent[2][2] : 0.0f;
        float l33 = mLevelCurrent[3] ? mLevelCurrent[3][3] : 0.0f;
        float l44 = mLevelCurrent[4] ? mLevelCurrent[4][4] : 0.0f;
        float l55 = mLevelCurrent[5] ? mLevelCurrent[5][5] : 0.0f;

        if (outchannels == 2 && (inchannels >= 1 && inchannels <= 2)) {
            if (inchannels == 1) {
                len = length >> 2;
                while (len) {
                    outbuffer[0] += inbuffer[0] * l00;
                    outbuffer[1] += inbuffer[0] * l10;
                    outbuffer[2] += inbuffer[1] * l00;
                    outbuffer[3] += inbuffer[1] * l10;
                    outbuffer[4] += inbuffer[2] * l00;
                    outbuffer[5] += inbuffer[2] * l10;
                    outbuffer[6] += inbuffer[3] * l00;
                    outbuffer[7] += inbuffer[3] * l10;

                    outbuffer += 8;
                    inbuffer += 4;
                    len--;
                }

                len = length & 3;
                while (len) {
                    outbuffer[0] += inbuffer[0] * l00;
                    outbuffer[1] += inbuffer[0] * l10;

                    outbuffer += 2;
                    inbuffer += 1;
                    len--;
                }
            } else if (inchannels == 2) {
                if (l01 < 0.0001f && l10 < 0.0001f) {
                    len = length >> 2;
                    while (len) {
                        outbuffer[0] += inbuffer[0] * l00;
                        outbuffer[1] += inbuffer[1] * l11;
                        outbuffer[2] += inbuffer[2] * l00;
                        outbuffer[3] += inbuffer[3] * l11;
                        outbuffer[4] += inbuffer[4] * l00;
                        outbuffer[5] += inbuffer[5] * l11;
                        outbuffer[6] += inbuffer[6] * l00;
                        outbuffer[7] += inbuffer[7] * l11;

                        outbuffer += 8;
                        inbuffer += 8;
                        len--;
                    }

                    len = length & 3;
                    while (len) {
                        outbuffer[0] += inbuffer[0] * l00;
                        outbuffer[1] += inbuffer[1] * l11;

                        outbuffer += 2;
                        inbuffer += 2;
                        len--;
                    }
                } else {
                    len = length >> 2;
                    while (len) {
                        outbuffer[0] += inbuffer[0] * l00;
                        outbuffer[0] += inbuffer[1] * l01;
                        outbuffer[1] += inbuffer[0] * l10;
                        outbuffer[1] += inbuffer[1] * l11;
                        outbuffer[2] += inbuffer[2] * l00;
                        outbuffer[2] += inbuffer[3] * l01;
                        outbuffer[3] += inbuffer[2] * l10;
                        outbuffer[3] += inbuffer[3] * l11;
                        outbuffer[4] += inbuffer[4] * l00;
                        outbuffer[4] += inbuffer[5] * l01;
                        outbuffer[5] += inbuffer[4] * l10;
                        outbuffer[5] += inbuffer[5] * l11;
                        outbuffer[6] += inbuffer[6] * l00;
                        outbuffer[6] += inbuffer[7] * l01;
                        outbuffer[7] += inbuffer[6] * l10;
                        outbuffer[7] += inbuffer[7] * l11;

                        outbuffer += 8;
                        inbuffer += 8;
                        len--;
                    }

                    len = length & 3;
                    while (len) {
                        outbuffer[0] += inbuffer[0] * l00;
                        outbuffer[0] += inbuffer[1] * l01;
                        outbuffer[1] += inbuffer[0] * l10;
                        outbuffer[1] += inbuffer[1] * l11;

                        outbuffer += 2;
                        inbuffer += 2;
                        len--;
                    }
                }
            }
        } else if (outchannels == 6 && (inchannels == 1 || inchannels == 2 || inchannels == 6)) {
            if (inchannels == 1) {
                len = length >> 2;
                while (len) {
                    outbuffer[0] += inbuffer[0] * l00;
                    outbuffer[1] += inbuffer[0] * l10;
                    outbuffer[2] += inbuffer[0] * l20;
                    outbuffer[3] += inbuffer[0] * l30;
                    outbuffer[4] += inbuffer[0] * l40;
                    outbuffer[5] += inbuffer[0] * l50;
                    outbuffer[6] += inbuffer[1] * l00;
                    outbuffer[7] += inbuffer[1] * l10;
                    outbuffer[8] += inbuffer[1] * l20;
                    outbuffer[9] += inbuffer[1] * l30;
                    outbuffer[10] += inbuffer[1] * l40;
                    outbuffer[11] += inbuffer[1] * l50;
                    outbuffer[12] += inbuffer[2] * l00;
                    outbuffer[13] += inbuffer[2] * l10;
                    outbuffer[14] += inbuffer[2] * l20;
                    outbuffer[15] += inbuffer[2] * l30;
                    outbuffer[16] += inbuffer[2] * l40;
                    outbuffer[17] += inbuffer[2] * l50;
                    outbuffer[18] += inbuffer[3] * l00;
                    outbuffer[19] += inbuffer[3] * l10;
                    outbuffer[20] += inbuffer[3] * l20;
                    outbuffer[21] += inbuffer[3] * l30;
                    outbuffer[22] += inbuffer[3] * l40;
                    outbuffer[23] += inbuffer[3] * l50;

                    outbuffer += 24;
                    inbuffer += 4;
                    len--;
                }

                len = length & 3;
                if (len) {
                    while (len) {
                        outbuffer[0] += inbuffer[0] * l00;
                        outbuffer[1] += inbuffer[0] * l10;
                        outbuffer[2] += inbuffer[0] * l20;
                        outbuffer[3] += inbuffer[0] * l30;
                        outbuffer[4] += inbuffer[0] * l40;
                        outbuffer[5] += inbuffer[0] * l50;

                        outbuffer += 6;
                        inbuffer += 1;
                        len--;
                    }
                }
            } else if (inchannels == 2) {
                if (l01 < 0.0001f && l10 < 0.0001f && l20 < 0.0001f && l21 < 0.0001f && l30 < 0.0001f && l31 < 0.0001f && l40 < 0.0001f && l41 < 0.0001f && l50 < 0.0001f && l51 < 0.0001f) {
                    len = length >> 2;
                    while (len) {
                        outbuffer[0] += inbuffer[0] * l00;
                        outbuffer[1] += inbuffer[1] * l11;
                        outbuffer[6] += inbuffer[2] * l00;
                        outbuffer[7] += inbuffer[3] * l11;
                        outbuffer[12] += inbuffer[4] * l00;
                        outbuffer[13] += inbuffer[5] * l11;
                        outbuffer[18] += inbuffer[6] * l00;
                        outbuffer[19] += inbuffer[7] * l11;

                        outbuffer += 24;
                        inbuffer += 8;
                        len--;
                    }

                    len = length & 3;
                    if (len) {
                        while (len) {
                            outbuffer[0] += inbuffer[0] * l00;
                            outbuffer[1] += inbuffer[1] * l11;

                            outbuffer += 6;
                            inbuffer += 2;
                            len--;
                        }
                    }
                } else {
                    len = length >> 1;
                    while (len) {
                        outbuffer[0] += inbuffer[0] * l00;
                        outbuffer[0] += inbuffer[1] * l01;
                        outbuffer[1] += inbuffer[0] * l10;
                        outbuffer[1] += inbuffer[1] * l11;
                        outbuffer[2] += inbuffer[0] * l20;
                        outbuffer[2] += inbuffer[1] * l21;
                        outbuffer[3] += inbuffer[0] * l30;
                        outbuffer[3] += inbuffer[1] * l31;
                        outbuffer[4] += inbuffer[0] * l40;
                        outbuffer[4] += inbuffer[1] * l41;
                        outbuffer[5] += inbuffer[0] * l50;
                        outbuffer[5] += inbuffer[1] * l51;
                        outbuffer[6] += inbuffer[2] * l00;
                        outbuffer[6] += inbuffer[3] * l01;
                        outbuffer[7] += inbuffer[2] * l10;
                        outbuffer[7] += inbuffer[3] * l11;
                        outbuffer[8] += inbuffer[2] * l20;
                        outbuffer[8] += inbuffer[3] * l21;
                        outbuffer[9] += inbuffer[2] * l30;
                        outbuffer[9] += inbuffer[3] * l31;
                        outbuffer[10] += inbuffer[2] * l40;
                        outbuffer[10] += inbuffer[3] * l41;
                        outbuffer[11] += inbuffer[2] * l50;
                        outbuffer[11] += inbuffer[3] * l51;

                        outbuffer += 12;
                        inbuffer += 4;
                        len--;
                    }

                    len = length & 1;
                    while (len) {
                        outbuffer[0] += inbuffer[0] * l00;
                        outbuffer[0] += inbuffer[1] * l01;
                        outbuffer[1] += inbuffer[0] * l10;
                        outbuffer[1] += inbuffer[1] * l11;
                        outbuffer[2] += inbuffer[0] * l20;
                        outbuffer[2] += inbuffer[1] * l21;
                        outbuffer[3] += inbuffer[0] * l30;
                        outbuffer[3] += inbuffer[1] * l31;
                        outbuffer[4] += inbuffer[0] * l40;
                        outbuffer[4] += inbuffer[1] * l41;
                        outbuffer[5] += inbuffer[0] * l50;
                        outbuffer[5] += inbuffer[1] * l51;

                        outbuffer += 6;
                        inbuffer += 2;
                        len--;
                    }
                }
            } else if (inchannels == 6) {
                if (checkUnity(outchannels, inchannels) == FMOD_OK) {
                    len = length >> 2;
                    while (len) {
                        outbuffer[0] += inbuffer[0] * l00;
                        outbuffer[1] += inbuffer[1] * l11;
                        outbuffer[2] += inbuffer[2] * l22;
                        outbuffer[3] += inbuffer[3] * l33;
                        outbuffer[4] += inbuffer[4] * l44;
                        outbuffer[5] += inbuffer[5] * l55;
                        outbuffer[6] += inbuffer[6] * l00;
                        outbuffer[7] += inbuffer[7] * l11;
                        outbuffer[8] += inbuffer[8] * l22;
                        outbuffer[9] += inbuffer[9] * l33;
                        outbuffer[10] += inbuffer[10] * l44;
                        outbuffer[11] += inbuffer[11] * l55;
                        outbuffer[12] += inbuffer[12] * l00;
                        outbuffer[13] += inbuffer[13] * l11;
                        outbuffer[14] += inbuffer[14] * l22;
                        outbuffer[15] += inbuffer[15] * l33;
                        outbuffer[16] += inbuffer[16] * l44;
                        outbuffer[17] += inbuffer[17] * l55;
                        outbuffer[18] += inbuffer[18] * l00;
                        outbuffer[19] += inbuffer[19] * l11;
                        outbuffer[20] += inbuffer[20] * l22;
                        outbuffer[21] += inbuffer[21] * l33;
                        outbuffer[22] += inbuffer[22] * l44;
                        outbuffer[23] += inbuffer[23] * l55;

                        outbuffer += 24;
                        inbuffer += 24;
                        len--;
                    }

                    len = length & 3;
                    if (len) {
                        while (len) {
                            outbuffer[0] += inbuffer[0] * l00;
                            outbuffer[1] += inbuffer[1] * l11;
                            outbuffer[2] += inbuffer[2] * l22;
                            outbuffer[3] += inbuffer[3] * l33;
                            outbuffer[4] += inbuffer[4] * l44;
                            outbuffer[5] += inbuffer[5] * l55;

                            outbuffer += 6;
                            inbuffer += 6;
                            len--;
                        }
                    }
                } else {
                    unsigned int count;

                    for (count = 0; count < length; count++) {
                        float samp;

                        samp = inbuffer[0] * mLevelCurrent[0][0];
                        samp += inbuffer[1] * mLevelCurrent[0][1];
                        samp += inbuffer[2] * mLevelCurrent[0][2];
                        samp += inbuffer[3] * mLevelCurrent[0][3];
                        samp += inbuffer[4] * mLevelCurrent[0][4];
                        samp += inbuffer[5] * mLevelCurrent[0][5];
                        outbuffer[0] += samp;

                        samp = inbuffer[0] * mLevelCurrent[1][0];
                        samp += inbuffer[1] * mLevelCurrent[1][1];
                        samp += inbuffer[2] * mLevelCurrent[1][2];
                        samp += inbuffer[3] * mLevelCurrent[1][3];
                        samp += inbuffer[4] * mLevelCurrent[1][4];
                        samp += inbuffer[5] * mLevelCurrent[1][5];
                        outbuffer[1] += samp;

                        samp = inbuffer[0] * mLevelCurrent[2][0];
                        samp += inbuffer[1] * mLevelCurrent[2][1];
                        samp += inbuffer[2] * mLevelCurrent[2][2];
                        samp += inbuffer[3] * mLevelCurrent[2][3];
                        samp += inbuffer[4] * mLevelCurrent[2][4];
                        samp += inbuffer[5] * mLevelCurrent[2][5];
                        outbuffer[2] += samp;

                        samp = inbuffer[0] * mLevelCurrent[3][0];
                        samp += inbuffer[1] * mLevelCurrent[3][1];
                        samp += inbuffer[2] * mLevelCurrent[3][2];
                        samp += inbuffer[3] * mLevelCurrent[3][3];
                        samp += inbuffer[4] * mLevelCurrent[3][4];
                        samp += inbuffer[5] * mLevelCurrent[3][5];
                        outbuffer[3] += samp;

                        samp = inbuffer[0] * mLevelCurrent[4][0];
                        samp += inbuffer[1] * mLevelCurrent[4][1];
                        samp += inbuffer[2] * mLevelCurrent[4][2];
                        samp += inbuffer[3] * mLevelCurrent[4][3];
                        samp += inbuffer[4] * mLevelCurrent[4][4];
                        samp += inbuffer[5] * mLevelCurrent[4][5];
                        outbuffer[4] += samp;

                        samp = inbuffer[0] * mLevelCurrent[5][0];
                        samp += inbuffer[1] * mLevelCurrent[5][1];
                        samp += inbuffer[2] * mLevelCurrent[5][2];
                        samp += inbuffer[3] * mLevelCurrent[5][3];
                        samp += inbuffer[4] * mLevelCurrent[5][4];
                        samp += inbuffer[5] * mLevelCurrent[5][5];
                        outbuffer[5] += samp;

                        outbuffer += 6;
                        inbuffer += 6;
                    }
                }
            }
        } else {
            unsigned int count;
            int count2, count3;

            for (count = 0; count < length; count++) {
                for (count2 = 0; count2 < outchannels; count2++) {
                    float samp = 0.0f;
                    float out = *outbuffer;

                    for (count3 = 0; count3 < inchannels; count3++) {
                        samp += inbuffer[count3] * mLevelCurrent[count2][count3];
                    }

                    out += samp;
                    *outbuffer++ = out;
                }

                inbuffer += inchannels;
            }
        }
    }

    return FMOD_OK;
}

FMOD_RESULT DSPConnection::mixAndRamp(float *outbuffer, float *inbuffer, int outchannels, int inchannels, unsigned int length) {
    unsigned int count;
    int count2, count3;

    for (count = 0; count < length; count++) {
        for (count2 = 0; count2 < outchannels; count2++) {
            float samp = 0.0f;
            float out = *outbuffer;

            for (count3 = 0; count3 < inchannels; count3++) {
                samp += inbuffer[count3] * mLevelCurrent[count2][count3];
                mLevelCurrent[count2][count3] += mLevelDelta[count2][count3];
            }

            out += samp;
            *outbuffer++ = out;
        }

        inbuffer += inchannels;
    }

    mRampCount -= length;

    return FMOD_OK;
}

FMOD_RESULT DSPConnection::rampTo() {
    float rampscale;
    float delta;
    float diff;
    int count, count2;

    diff = 0.0f;
    rampscale = 1.0f / DSP_LEVEL_RAMPCOUNT;

    if (mMaxInputLevels == 6) {
        for (count = 0; count < mMaxOutputLevels; count++) {
            delta = rampscale * ((mVolume * mLevel[count][0]) - mLevelCurrent[count][0]);
            mLevelDelta[count][0] = delta;
            diff += FMOD_FABS(delta);
            delta = rampscale * ((mVolume * mLevel[count][1]) - mLevelCurrent[count][1]);
            mLevelDelta[count][1] = delta;
            diff += FMOD_FABS(delta);
            delta = rampscale * ((mVolume * mLevel[count][2]) - mLevelCurrent[count][2]);
            mLevelDelta[count][2] = delta;
            diff += FMOD_FABS(delta);
            delta = rampscale * ((mVolume * mLevel[count][3]) - mLevelCurrent[count][3]);
            mLevelDelta[count][3] = delta;
            diff += FMOD_FABS(delta);
            delta = rampscale * ((mVolume * mLevel[count][4]) - mLevelCurrent[count][4]);
            mLevelDelta[count][4] = delta;
            diff += FMOD_FABS(delta);
            delta = rampscale * ((mVolume * mLevel[count][5]) - mLevelCurrent[count][5]);
            mLevelDelta[count][5] = delta;
            diff += FMOD_FABS(delta);
        }
    } else {
        for (count = 0; count < mMaxOutputLevels; count++) {
            for (count2 = 0; count2 < mMaxInputLevels; count2++) {
                delta = rampscale * ((mVolume * mLevel[count][count2]) - mLevelCurrent[count][count2]);
                mLevelDelta[count][count2] = delta;
                diff += FMOD_FABS(delta);
            }
        }
    }

    if (diff > 0.000001f) {
        mRampCount = DSP_LEVEL_RAMPCOUNT;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPConnection::checkUnity(int outchannels, int inchannels) {
    int count, count2;

    if (mVolume == 1.0f && inchannels == outchannels) {
        for (count = 0; count < outchannels; count++) {
            for (count2 = 0; count2 < inchannels; count2++) {
                if (count == count2 && mLevel[count][count2] != 1.0f) {
                    return FMOD_ERR_PAN;
                }
                if (count != count2 && mLevel[count][count2] != 0.0f) {
                    return FMOD_ERR_PAN;
                }
            }
        }

        return FMOD_OK;
    }

    return FMOD_ERR_PAN;
}

FMOD_RESULT DSPConnection::setPan(float pan, int outchannels, int inchannels, FMOD_SPEAKERMODE speakermode) {
    float panr, normpan, panl;
    int count, count2;

    if (!mInputUnit->mSystem) {
        return FMOD_ERR_INTERNAL;
    }

    for (count = 0; count < outchannels; count++) {
        for (count2 = 0; count2 < inchannels; count2++) {
            mLevel[count][count2] = 0.0f;
        }
    }

    switch (speakermode) {
    case FMOD_SPEAKERMODE_RAW: {
        for (count = 0; count < outchannels; count++) {
            for (count2 = 0; count2 < inchannels; count2++) {
                if (count == count2) {
                    mLevel[count][count2] = 1.0f;
                }
            }
        }
        break;
    }
    case FMOD_SPEAKERMODE_MONO: {
        for (count = 0; count < inchannels; count++) {
            mLevel[0][count] = 1.0f;
        }
        break;
    }
    case FMOD_SPEAKERMODE_STEREO:
    case FMOD_SPEAKERMODE_STEREO_LINEAR: {
        normpan = (1.0f + pan) / 2.0f;

        if (inchannels == 1) {
            panl = 1.0f - normpan;
            panr = normpan;

            if (speakermode == FMOD_SPEAKERMODE_STEREO) {
                panl = FMOD_SQRT(panl);
                panr = FMOD_SQRT(panr);
            }

            mLevel[0][0] = panl;
            mLevel[1][0] = panr;
        } else if (inchannels == 2 || inchannels == 4 || inchannels == 6 || inchannels == 8) {
            if (normpan <= 0.5f) {
                panl = 1.0f;
                panr = normpan * 2.0f;
            } else {
                panl = (1.0f - normpan) * 2.0f;
                panr = 1.0f;
            }

            if (inchannels == 2) {
                mLevel[0][0] = panl;
                mLevel[1][1] = panr;
            } else if (inchannels == 4) {
                mLevel[0][0] = panl;
                mLevel[0][1] = 0.0f;
                mLevel[0][2] = panl * 0.707f;
                mLevel[0][3] = panl * -0.707f;
                mLevel[1][0] = 0.0f;
                mLevel[1][1] = panr;
                mLevel[1][2] = panr * 0.707f;
                mLevel[1][3] = panr * -0.707f;
            } else if (inchannels == 6) {
                mLevel[0][0] = panl;
                mLevel[0][1] = 0.0f;
                mLevel[0][2] = panl * 0.707f;
                mLevel[0][3] = 0.0f;
                mLevel[0][4] = panl * -0.872f;
                mLevel[0][5] = panl * -0.49f;
                mLevel[1][0] = 0.0f;
                mLevel[1][1] = panr;
                mLevel[1][2] = panr * 0.707f;
                mLevel[1][3] = 0.0f;
                mLevel[1][4] = panr * 0.49f;
                mLevel[1][5] = panr * 0.872f;
            } else if (inchannels == 8) {
                mLevel[0][0] = panl;
                mLevel[0][1] = 0.0f;
                mLevel[0][2] = panl * 0.707f;
                mLevel[0][3] = 0.0f;
                mLevel[0][4] = panl * -0.872f;
                mLevel[0][5] = panl * -0.49f;
                mLevel[0][6] = panl;
                mLevel[0][7] = 0.0f;
                mLevel[1][0] = 0.0f;
                mLevel[1][1] = panr;
                mLevel[1][2] = panr * 0.707f;
                mLevel[1][3] = 0.0f;
                mLevel[1][4] = panr * 0.49f;
                mLevel[1][5] = panr * 0.872f;
                mLevel[1][6] = 0.0f;
                mLevel[1][7] = panr;
            }
        } else {
            for (count = 0; count < outchannels; count++) {
                for (count2 = 0; count2 < inchannels; count2++) {
                    if (count == count2) {
                        mLevel[count][count2] = 1.0f;
                    }
                }
            }
        }
        break;
    }
    case FMOD_SPEAKERMODE_QUAD:
    case FMOD_SPEAKERMODE_SURROUND:
    case FMOD_SPEAKERMODE_5POINT1:
    case FMOD_SPEAKERMODE_7POINT1: {
        normpan = (1.0f + pan) / 2.0f;

        if (inchannels == 1) {
            panl = FMOD_SQRT(1.0f - normpan);
            panr = FMOD_SQRT(normpan);

            mLevel[0][0] = panl;
            mLevel[1][0] = panr;
        } else if (inchannels == 2) {
            if (normpan <= 0.5f) {
                panl = 1.0f;
                panr = normpan * 2.0f;
            } else {
                panl = (1.0f - normpan) * 2.0f;
                panr = 1.0f;
            }

            mLevel[0][0] = panl;
            mLevel[1][1] = panr;
        } else {
            for (count = 0; count < outchannels; count++) {
                for (count2 = 0; count2 < inchannels; count2++) {
                    if (count == count2) {
                        mLevel[count][count2] = 1.0f;
                    }
                }
            }
        }
        break;
    }
    case FMOD_SPEAKERMODE_PROLOGIC: {
        normpan = (1.0f + pan) / 2.0f;

        if (inchannels == 1) {
            panl = FMOD_SQRT(1.0f - normpan);
            panr = FMOD_SQRT(normpan);

            mLevel[0][0] = panl;
            mLevel[1][0] = panr;
        } else if (inchannels == 2) {
            if (normpan < 0.5f) {
                panl = 1.0f;
                panr = normpan * 2.0f;
            } else {
                panl = (1.0f - normpan) * 2.0f;
                panr = 1.0f;
            }

            mLevel[0][0] = panl;
            mLevel[1][1] = panr;
        } else {
            for (count = 0; count < outchannels; count++) {
                for (count2 = 0; count2 < inchannels; count2++) {
                    if (count == count2) {
                        mLevel[count][count2] = 1.0f;
                    }
                }
            }
        }
        break;
    }
    }

    mSetLevels = true;

    return rampTo();
}

FMOD_RESULT DSPConnection::setMix(float volume) {
    if (volume < -1.0f) {
        volume = -1.0f;
    }
    if (volume > 1.0f) {
        volume = 1.0f;
    }

    if (mVolume == volume) {
        return FMOD_OK;
    }

    mVolume = volume;

    return rampTo();
}

FMOD_RESULT DSPConnection::setLevels(float *levels, int numinputlevels) {
    int count, count2;

    if (!levels) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (!numinputlevels) {
        return FMOD_OK;
    }

    if (mMaxOutputLevels == 6 && numinputlevels < 3) {
        if (numinputlevels == 1) {
            mLevel[0][0] = levels[0];
            mLevel[1][0] = levels[1];
            mLevel[2][0] = levels[2];
            mLevel[3][0] = levels[3];
            mLevel[4][0] = levels[4];
            mLevel[5][0] = levels[5];
        } else {
            mLevel[0][0] = levels[0];
            mLevel[0][1] = levels[1];
            mLevel[1][0] = levels[2];
            mLevel[1][1] = levels[3];
            mLevel[2][0] = levels[4];
            mLevel[2][1] = levels[5];
            mLevel[3][0] = levels[6];
            mLevel[3][1] = levels[7];
            mLevel[4][0] = levels[8];
            mLevel[4][1] = levels[9];
            mLevel[5][0] = levels[10];
            mLevel[5][1] = levels[11];
        }
    } else {
        for (count = 0; count < mMaxOutputLevels; count++) {
            for (count2 = 0; count2 < mMaxInputLevels; count2++) {
                if (count2 < numinputlevels) {
                    mLevel[count][count2] = levels[(count * numinputlevels) + count2];
                } else {
                    mLevel[count][count2] = 0.0f;
                }
            }
        }
    }

    mSetLevels = true;

    return rampTo();
}

FMOD_RESULT DSPConnection::getLevels(float *levels, int numinputlevels) {
    int count, count2;

    if (!levels) {
        return FMOD_ERR_INVALID_PARAM;
    }

    for (count = 0; count < mMaxOutputLevels; count++) {
        for (count2 = 0; count2 < numinputlevels; count2++) {
            if (count2 < mMaxInputLevels) {
                levels[(count * numinputlevels) + count2] = mLevel[count][count2];
            } else {
                levels[(count * numinputlevels) + count2] = 0.0f;
            }
        }
    }

    return FMOD_OK;
}

}  // namespace FMOD
