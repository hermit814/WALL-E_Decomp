#pragma legacy_struct_alignment on

#include "fmod_channel_realmanual3d.h"
#include "fmod_3d.h"
#include "fmod_channeli.h"
#include "fmod_dspi.h"
#include "fmod_soundi.h"
#include "fmod_systemi.h"

namespace FMOD {

ChannelRealManual3D::ChannelRealManual3D() {
    mLastAngle = 0;
}

FMOD_RESULT ChannelRealManual3D::set2DFreqVolumePanFor3D() {
    float xspread[16] = { 0 };
    float zspread[16] = { 0 };
    float x = 0, z = 0;
    int numchannels, count;

    if (!(mMode & FMOD_3D)) {
        return FMOD_OK;
    }

    if (mSound) {
        numchannels = mSound->mChannels;
    } else if (mDSP) {
        numchannels = mDSP->mDescription.channels;
    } else {
        return FMOD_ERR_INVALID_HANDLE;
    }

    /*
        Direction of the sound seen from the listener, one direction for every input channel
    */
    if (mSystem->mNumListeners == 1) {
        FMOD_VECTOR diff, front, right, position;
        float spread;

        position = mParent->mPosition3D;

        if (mMode & FMOD_3D_HEADRELATIVE) {
            front.x = 0;
            front.y = 0;
            front.z = 1.0f;
            right.x = 1.0f;
            right.y = 0;
            right.z = 0;
            diff = position;
        } else {
            front = mSystem->mListener[0].mFront;
            right = mSystem->mListener[0].mRight;
            diff.x = position.x - mSystem->mListener[0].mPosition.x;
            diff.y = position.y - mSystem->mListener[0].mPosition.y;
            diff.z = position.z - mSystem->mListener[0].mPosition.z;
        }

        if (mSystem->mFlags & FMOD_INIT_3D_RIGHTHANDED) {
            front.z = -front.z;
            diff.z = -diff.z;
        }

        FMOD_Vector_Normalize(&diff);

        x = (diff.x * right.x) + (diff.y * right.y) + (diff.z * right.z);
        z = (diff.x * front.x) + (diff.y * front.y) + (diff.z * front.z);

        mLastAngle = (float)FMOD_Cart2Angle((int)(256.0f * x), (int)(256.0f * z));

        spread = FMOD_PI * mParent->mSpread3D / 180.0f;

        for (count = 0; count < numchannels; count++) {
            if (mParent->mSpread3D == 0 || numchannels == 1) {
                xspread[count] = x;
                zspread[count] = z;
            } else {
                float angle = 0, cosangle, sinangle;

                switch (numchannels) {
                case 4:
                    switch (count) {
                    case 0:
                        angle = -1.0f;
                        break;
                    case 1:
                        angle = 1.0f;
                        break;
                    case 2:
                        angle = 0;
                        break;
                    case 3:
                        angle = 0;
                        break;
                    }
                    break;
                case 6:
                    switch (count) {
                    case 0:
                        angle = -0.5f;
                        break;
                    case 1:
                        angle = 0.5f;
                        break;
                    case 2:
                        angle = 0;
                        break;
                    case 3:
                        angle = 0;
                        break;
                    case 4:
                        angle = -1.0f;
                        break;
                    case 5:
                        angle = 1.0f;
                        break;
                    }
                    break;
                case 8:
                    switch (count) {
                    case 0:
                        angle = -0.333f;
                        break;
                    case 1:
                        angle = 0.333f;
                        break;
                    case 2:
                        angle = 0;
                        break;
                    case 3:
                        angle = 0;
                        break;
                    case 4:
                        angle = -1.0f;
                        break;
                    case 5:
                        angle = 1.0f;
                        break;
                    case 6:
                        angle = -0.667f;
                        break;
                    case 7:
                        angle = 0.667f;
                        break;
                    }
                    break;
                default:
                    angle = -1.0f + (2.0f * (float)count / (float)(numchannels - 1));
                    break;
                }

                angle = -0.5f * angle * spread;
                cosangle = FMOD_COS(angle);
                sinangle = FMOD_SIN(angle);

                xspread[count] = (cosangle * x) - (sinangle * z);
                zspread[count] = (cosangle * z) + (sinangle * x);
            }
        }
    }

    setFrequency(mParent->mFrequency);

    if (mSystem->mSpeakerMode != FMOD_SPEAKERMODE_MONO && mSystem->mSpeakerMode != FMOD_SPEAKERMODE_RAW) {
        float levels[FMOD_SPEAKER_MAX][16];
        int numsatellites = 0, numspeakers = 0;

        memset(levels, 0, sizeof(levels));

        for (count = 0; count < numchannels; count++) {
            levels[FMOD_SPEAKER_LOW_FREQUENCY][count] = mSystem->mSpeaker[FMOD_SPEAKER_LOW_FREQUENCY].mActive ? mParent->mSpeakerLFE : 0;
        }

        if (mSystem->mSpeakerMode == FMOD_SPEAKERMODE_STEREO) {
            numsatellites = 2;
            numspeakers = 2;
        } else if (mSystem->mSpeakerMode == FMOD_SPEAKERMODE_PROLOGIC) {
            numsatellites = 5;
            numspeakers = 6;
        } else if (mSystem->mSpeakerMode == FMOD_SPEAKERMODE_QUAD) {
            numsatellites = 4;
            numspeakers = 4;
        } else if (mSystem->mSpeakerMode == FMOD_SPEAKERMODE_SURROUND) {
            numsatellites = 5;
            numspeakers = 5;
        } else if (mSystem->mSpeakerMode == FMOD_SPEAKERMODE_5POINT1) {
            numsatellites = 5;
            numspeakers = 6;
        } else if (mSystem->mSpeakerMode == FMOD_SPEAKERMODE_7POINT1) {
            numsatellites = 7;
            numspeakers = 8;
        }

        /*
            Pan between the two speakers next to the direction
        */
        if (mParent->mPanLevel3D > 0) {
            for (count = 0; count < numchannels; count++) {
                if (zspread[count] == 0 && xspread[count] == 0) {
                    float level = 1.4142135f / (float)numsatellites;

                    levels[FMOD_SPEAKER_FRONT_LEFT][count] = mSystem->mSpeaker[FMOD_SPEAKER_FRONT_LEFT].mActive ? level : 0;
                    levels[FMOD_SPEAKER_FRONT_RIGHT][count] = mSystem->mSpeaker[FMOD_SPEAKER_FRONT_RIGHT].mActive ? level : 0;
                    levels[FMOD_SPEAKER_FRONT_CENTER][count] = mSystem->mSpeaker[FMOD_SPEAKER_FRONT_CENTER].mActive ? level : 0;
                    levels[FMOD_SPEAKER_BACK_LEFT][count] = mSystem->mSpeaker[FMOD_SPEAKER_BACK_LEFT].mActive ? level : 0;
                    levels[FMOD_SPEAKER_BACK_RIGHT][count] = mSystem->mSpeaker[FMOD_SPEAKER_BACK_RIGHT].mActive ? level : 0;
                    levels[FMOD_SPEAKER_SIDE_LEFT][count] = mSystem->mSpeaker[FMOD_SPEAKER_SIDE_LEFT].mActive ? level : 0;
                    levels[FMOD_SPEAKER_SIDE_RIGHT][count] = mSystem->mSpeaker[FMOD_SPEAKER_SIDE_RIGHT].mActive ? level : 0;
                } else {
                    int angle;

                    if (xspread[count] == x && zspread[count] == z) {
                        angle = (int)mLastAngle;
                    } else {
                        angle = FMOD_Cart2Angle((int)(256.0f * xspread[count]), (int)(256.0f * zspread[count]));
                    }

                    if (mSystem->mSpeakerList[0]) {
                        if (!mSystem->mSpeakerList[1]) {
                            levels[mSystem->mSpeakerList[0]->mSpeaker][count] = 1.0f;
                        } else {
                            int count2;

                            for (count2 = 1; count2 < numsatellites + 1; count2++) {
                                SpeakerConfig *speaker1 = mSystem->mSpeakerList[count2 - 1];
                                SpeakerConfig *speaker2 = mSystem->mSpeakerList[count2];
                                int angle1 = speaker1->mXZAngle;
                                int angle2 = speaker2 ? speaker2->mXZAngle : mSystem->mSpeakerList[0]->mXZAngle + 360;
                                int index1 = speaker1->mSpeaker;
                                int index2 = speaker2 ? speaker2->mSpeaker : mSystem->mSpeakerList[0]->mSpeaker;

                                if (angle1 != angle2 && ((angle >= angle1 && angle < angle2) || (angle + 360 >= angle1 && angle + 360 < angle2))) {
                                    float frac;

                                    if (angle < angle1) {
                                        angle += 360;
                                        frac = (float)(angle - angle1) / (float)(angle2 - angle1);
                                    } else {
                                        frac = (float)(angle - angle1) / (float)(angle2 - angle1);
                                    }

                                    levels[index1][count] = FMOD_SQRT(1.0f - frac);
                                    levels[index2][count] = FMOD_SQRT(frac);
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }

        /*
            Mix with the 2D levels
        */
        if (numchannels > 1) {
            float levels2d[FMOD_SPEAKER_MAX * 12] = { 0 };
            int numinputs;

            if (mParent->mPanLevel3D < 1.0f) {
                float panlevel3d = mParent->mPanLevel3D;
                float panlevel2d = 1.0f - mParent->mPanLevel3D;

                if (mParent->mLevels == CHANNELI_LEVELS_PAN || mParent->mLevels == CHANNELI_LEVELS_SPEAKERMIX) {
                    float fl = 0, fr = 0, c = 0, lfe = 0, bl = 0, br = 0, sl = 0, sr = 0;

                    if (mParent->mLevels == CHANNELI_LEVELS_PAN) {
                        float pan = (1.0f + mParent->mPan) / 2.0f;
                        float l, r;

                        if (pan <= 0.5f) {
                            l = 1.0f;
                            r = 2.0f * pan;
                        } else {
                            l = 2.0f * (1.0f - pan);
                            r = 1.0f;
                        }

                        if (numchannels == 2 && !(mSound->mDefaultChannelMask & 0x10000000)) {
                            fl = l;
                            fr = r;
                            c = 0;
                            lfe = 0;
                            bl = 0;
                            br = 0;
                            sl = 0;
                            sr = 0;
                        } else {
                            fl = l;
                            fr = r;
                            c = 1.0f;
                            lfe = 1.0f;
                            bl = l;
                            br = r;
                            sl = l;
                            sr = r;
                        }
                    } else if (mParent->mLevels == CHANNELI_LEVELS_SPEAKERMIX) {
                        fl = mParent->mSpeakerFL;
                        fr = mParent->mSpeakerFR;
                        c = mParent->mSpeakerC;
                        lfe = mParent->mSpeakerLFE;
                        bl = mParent->mSpeakerBL;
                        br = mParent->mSpeakerBR;
                        sl = mParent->mSpeakerSL;
                        sr = mParent->mSpeakerSR;
                    }

                    DSPI::calculateSpeakerLevels(fl, fr, c, lfe, bl, br, sl, sr, mSystem->mSpeakerMode, numchannels, FMOD_SPEAKERMAPTYPE_DEFAULT, levels2d, &numinputs);

                    for (count = 0; count < numchannels; count++) {
                        levels[0][count] = (panlevel3d * levels[0][count]) + (panlevel2d * levels2d[(0 * numinputs) + count]);
                        levels[1][count] = (panlevel3d * levels[1][count]) + (panlevel2d * levels2d[(1 * numinputs) + count]);
                        levels[2][count] = (panlevel3d * levels[2][count]) + (panlevel2d * levels2d[(2 * numinputs) + count]);
                        levels[4][count] = (panlevel3d * levels[4][count]) + (panlevel2d * levels2d[(4 * numinputs) + count]);
                        levels[5][count] = (panlevel3d * levels[5][count]) + (panlevel2d * levels2d[(5 * numinputs) + count]);
                        levels[6][count] = (panlevel3d * levels[6][count]) + (panlevel2d * levels2d[(6 * numinputs) + count]);
                        levels[7][count] = (panlevel3d * levels[7][count]) + (panlevel2d * levels2d[(7 * numinputs) + count]);
                    }
                } else if (mParent->mLevels == CHANNELI_LEVELS_SPEAKERLEVELS) {
                    if (mParent->mSpeakerLevels) {
                        numinputs = mSystem->mMaxInputChannels;

                        for (count = 0; count < numchannels; count++) {
                            levels[0][count] = (panlevel3d * levels[0][count]) + (panlevel2d * mParent->mSpeakerLevels[(0 * numinputs) + count]);
                            levels[1][count] = (panlevel3d * levels[1][count]) + (panlevel2d * mParent->mSpeakerLevels[(1 * numinputs) + count]);
                            levels[2][count] = (panlevel3d * levels[2][count]) + (panlevel2d * mParent->mSpeakerLevels[(2 * numinputs) + count]);
                            levels[4][count] = (panlevel3d * levels[4][count]) + (panlevel2d * mParent->mSpeakerLevels[(4 * numinputs) + count]);
                            levels[5][count] = (panlevel3d * levels[5][count]) + (panlevel2d * mParent->mSpeakerLevels[(5 * numinputs) + count]);
                            levels[6][count] = (panlevel3d * levels[6][count]) + (panlevel2d * mParent->mSpeakerLevels[(6 * numinputs) + count]);
                            levels[7][count] = (panlevel3d * levels[7][count]) + (panlevel2d * mParent->mSpeakerLevels[(7 * numinputs) + count]);
                        }
                    }
                }
            }

            if (mSystem->mSpeakerMode == FMOD_SPEAKERMODE_PROLOGIC) {
                for (count = 0; count < numchannels; count++) {
                    DSPI::calculateSpeakerLevels(levels[0][count], levels[1][count], levels[2][count], levels[3][count], levels[4][count], levels[5][count], levels[6][count], levels[7][count],
                                                 mSystem->mSpeakerMode, 1, FMOD_SPEAKERMAPTYPE_DEFAULT, levels2d, &numinputs);

                    levels[0][count] = levels2d[0];
                    levels[1][count] = levels2d[1];
                    levels[2][count] = 0;
                    levels[4][count] = 0;
                    levels[5][count] = 0;
                    levels[6][count] = 0;
                    levels[7][count] = 0;
                }
            }

            for (count = 0; count < numspeakers; count++) {
                setSpeakerLevels(count, levels[count], numchannels);
            }
        } else {
            if (mParent->mPanLevel3D < 1.0f) {
                float panlevel3d = mParent->mPanLevel3D;
                float panlevel2d = 1.0f - mParent->mPanLevel3D;

                if (mParent->mLevels == CHANNELI_LEVELS_PAN) {
                    float pan = (1.0f + mParent->mPan) / 2.0f;
                    float l = FMOD_SQRT(1.0f - pan);
                    float r = FMOD_SQRT(pan);

                    levels[0][0] = (levels[0][0] * panlevel3d) + (l * panlevel2d);
                    levels[1][0] = (levels[1][0] * panlevel3d) + (r * panlevel2d);
                    levels[2][0] = levels[2][0] * panlevel3d;
                    levels[4][0] = levels[4][0] * panlevel3d;
                    levels[5][0] = levels[5][0] * panlevel3d;
                    levels[6][0] = levels[6][0] * panlevel3d;
                    levels[7][0] = levels[7][0] * panlevel3d;
                } else if (mParent->mLevels == CHANNELI_LEVELS_SPEAKERMIX) {
                    levels[0][0] = (levels[0][0] * panlevel3d) + (mParent->mSpeakerFL * panlevel2d);
                    levels[1][0] = (levels[1][0] * panlevel3d) + (mParent->mSpeakerFR * panlevel2d);
                    levels[2][0] = (levels[2][0] * panlevel3d) + (mParent->mSpeakerC * panlevel2d);
                    levels[4][0] = (levels[4][0] * panlevel3d) + (mParent->mSpeakerBL * panlevel2d);
                    levels[5][0] = (levels[5][0] * panlevel3d) + (mParent->mSpeakerBR * panlevel2d);
                    levels[6][0] = (levels[6][0] * panlevel3d) + (mParent->mSpeakerSL * panlevel2d);
                    levels[7][0] = (levels[7][0] * panlevel3d) + (mParent->mSpeakerSR * panlevel2d);
                } else if (mParent->mLevels == CHANNELI_LEVELS_SPEAKERLEVELS && mParent->mSpeakerLevels) {
                    levels[0][0] = (levels[0][0] * panlevel3d) + (mParent->mSpeakerLevels[0 * mSystem->mMaxInputChannels] * panlevel2d);
                    levels[1][0] = (levels[1][0] * panlevel3d) + (mParent->mSpeakerLevels[1 * mSystem->mMaxInputChannels] * panlevel2d);
                    levels[2][0] = (levels[2][0] * panlevel3d) + (mParent->mSpeakerLevels[2 * mSystem->mMaxInputChannels] * panlevel2d);
                    levels[4][0] = (levels[4][0] * panlevel3d) + (mParent->mSpeakerLevels[4 * mSystem->mMaxInputChannels] * panlevel2d);
                    levels[5][0] = (levels[5][0] * panlevel3d) + (mParent->mSpeakerLevels[5 * mSystem->mMaxInputChannels] * panlevel2d);
                    levels[6][0] = (levels[6][0] * panlevel3d) + (mParent->mSpeakerLevels[6 * mSystem->mMaxInputChannels] * panlevel2d);
                    levels[7][0] = (levels[7][0] * panlevel3d) + (mParent->mSpeakerLevels[7 * mSystem->mMaxInputChannels] * panlevel2d);
                }
            }

            setSpeakerMix(levels[0][0], levels[1][0], levels[2][0], mParent->mSpeakerLFE, levels[4][0], levels[5][0], levels[6][0], levels[7][0]);
        }
    }

    if (mParent->mFlags & CHANNELI_FLAG_MUTEDREAL) {
        setVolume(0);
    } else {
        setVolume(mParent->mVolume);
    }

    return FMOD_OK;
}

}  // namespace FMOD
