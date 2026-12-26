#pragma legacy_struct_alignment on

#include "fmod_dspi.h"
#include "fmod_localcriticalsection.h"
#include "fmod_math.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_dspi.cpp"

namespace FMOD {

FMOD_RESULT DSPI::doesUnitExist(DSPI *target, bool protect) {
    FMOD_RESULT result;
    int count;
    int numinputs;

    if (this == target) {
        return FMOD_OK;
    }

    result = getNumInputs(&numinputs, protect);
    if (result != FMOD_OK) {
        return FMOD_ERR_INVALID_PARAM;
    }

    for (count = 0; count < numinputs; count++) {
        DSPConnection *connection;

        result = getInput(count, &connection, 0, protect);
        if (result != FMOD_OK) {
            return result;
        }

        result = connection->mInputUnit->doesUnitExist(target, protect);
        if (result == FMOD_OK) {
            return result;
        }
    }

    return FMOD_ERR_INVALID_PARAM;
}

FMOD_RESULT DSPI::alloc(FMOD_DSP_DESCRIPTION_EX *description) {
    FMOD_RESULT result;
    int numoutputchannels;

    if (!description) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (description->channels < 0) {
        return FMOD_ERR_INVALID_PARAM;
    }

    result = mSystem->getSoftwareFormat(0, 0, &numoutputchannels, 0, 0, 0);
    if (result != FMOD_OK) {
        return result;
    }

    switch (description->mCategory) {
    case FMOD_DSP_CATEGORY_FILTER:
        if (description->channels > numoutputchannels) {
            return FMOD_ERR_TOOMANYCHANNELS;
        }
        break;
    case FMOD_DSP_CATEGORY_DSPCODECMPEG:
    case FMOD_DSP_CATEGORY_DSPCODECADPCM:
    case FMOD_DSP_CATEGORY_DSPCODECXMA:
    case FMOD_DSP_CATEGORY_DSPCODECRAW:
        if (!description->channels) {
            return FMOD_ERR_INVALID_PARAM;
        }
        break;
    case FMOD_DSP_CATEGORY_RESAMPLER:
        if (description->channels) {
            return FMOD_ERR_INVALID_PARAM;
        }
        break;
    case FMOD_DSP_CATEGORY_SOUNDCARD:
    case FMOD_DSP_CATEGORY_WAVETABLE:
        break;
    default:
        return FMOD_ERR_INVALID_PARAM;
    }

    memcpy(&mDescription, description, sizeof(FMOD_DSP_DESCRIPTION_EX));

    mFlags &= ~FMOD_DSP_FLAG_ACTIVE;
    mFlags &= ~FMOD_DSP_FLAG_QUEUEDFORRELEASE;

    return FMOD_OK;
}

FMOD_RESULT DSPI::getInput(int index, DSPConnection **connection, DSPI **input, bool protect) {
    LinkedListNode *current;
    DSPConnection *conn;
    int count;

    if (index >= mNumInputs) {
        return FMOD_ERR_INVALID_PARAM;
    }

    current = mInputHead.getNodeNext();
    if (current == &mInputHead) {
        return FMOD_ERR_INTERNAL;
    }

    for (count = 0; count < index; count++) {
        current = current->getNodeNext();
    }

    conn = (DSPConnection *)current->getNodeData();

    if (connection) {
        *connection = conn;
    }

    if (input) {
        *input = conn->mInputUnit;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPI::getOutput(int index, DSPConnection **connection, DSPI **output, bool protect) {
    LinkedListNode *current;
    DSPConnection *conn;
    int count;

    if (index >= mNumOutputs) {
        return FMOD_ERR_INVALID_PARAM;
    }

    current = mOutputHead.getNodeNext();
    if (current == &mOutputHead) {
        return FMOD_ERR_INTERNAL;
    }

    for (count = 0; count < index; count++) {
        current = current->getNodeNext();
    }

    conn = (DSPConnection *)current->getNodeData();

    if (connection) {
        *connection = conn;
    }

    if (output) {
        *output = conn->mOutputUnit;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPI::execute(float *inbuffer, float **outbuffer, unsigned int *length, int inchannels, int *outchannels, FMOD_SPEAKERMODE speakermode) {
    return FMOD_ERR_INTERNAL;
}

FMOD_RESULT DSPI::execute(void *inbuffer, void **outbuffer, unsigned int *length, int inchannels, int *outchannels, FMOD_SPEAKERMODE speakermode) {
    return execute((float *)inbuffer, (float **)outbuffer, length, inchannels, outchannels, speakermode);
}

FMOD_RESULT DSPI::resetVisited() {
    LinkedListNode *current;

    for (current = mInputHead.getNodeNext(); current != &mInputHead; current = current->getNodeNext()) {
        DSPConnection *connection = (DSPConnection *)current->getNodeData();

        if (!connection) {
            break;
        }

        connection->mInputUnit->resetVisited();
    }

    mFlags &= ~FMOD_DSP_FLAG_VISITED;

    if (*mFinishedPtr) {
        mFlags |= FMOD_DSP_FLAG_FINISHED;
        *mFinishedPtr = 0;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPI::validate(DSP *dsp, DSPI **dspi) {
    if (!dspi) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (!dsp) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    *dspi = (DSPI *)dsp;

    return FMOD_OK;
}

FMOD_RESULT DSPI::setPosition(unsigned int position, bool callfrommixer) {
    FMOD_RESULT result;

    if (callfrommixer) {
        int count, numinputs = 0;

        result = getNumInputs(&numinputs, true);
        if (result != FMOD_OK) {
            return result;
        }

        for (count = 0; count < numinputs; count++) {
            DSPI *input = 0;

            result = getInput(count, 0, &input, true);
            result = input->setPosition(position, true);
        }
    }

    if (!mDescription.setposition) {
        return FMOD_OK;
    }

    instance = (FMOD_DSP *)this;
    return mDescription.setposition(this, position);
}

FMOD_RESULT DSPI::calculateSpeakerLevels(float frontleft, float frontright, float center, float lfe, float backleft, float backright, float sideleft, float sideright,
                                         FMOD_SPEAKERMODE speakermode, int srcchannels, FMOD_SPEAKERMAPTYPE speakermaptype, float *levels, int *numinputlevels) {
    *numinputlevels = 0;

    switch (speakermode) {
        case FMOD_SPEAKERMODE_MONO: {
            switch (srcchannels) {
            case 1: {
                float l[1][1] = {
                    { FMOD_SQRT((frontleft * frontleft) + (0.5f * (center * center)) + (0.25f * (backleft * backleft))) },
                };

                memcpy(levels, l, sizeof(l));
                *numinputlevels = 1;
                break;
            }
            case 2: {
                float l[1][2] = {
                    { FMOD_SQRT((frontleft * frontleft) + (0.5f * (center * center)) + (0.25f * (backleft * backleft))), 0 },
                };

                memcpy(levels, l, sizeof(l));
                *numinputlevels = 1;
                break;
            }
            case 4: {
                float l[1][4] = {
                    { frontleft, 0, backleft * 0.5f, 0 },
                };

                memcpy(levels, l, sizeof(l));
                *numinputlevels = 4;
                break;
            }
            case 6: {
                float l[1][6] = {
                    { frontleft, frontright, center, lfe, backleft, backright },
                };

                memcpy(levels, l, sizeof(l));
                *numinputlevels = 6;
                break;
            }
            }
            break;
        }
        case FMOD_SPEAKERMODE_STEREO: {
            if (speakermaptype == FMOD_SPEAKERMAPTYPE_ALLMONO) {
                int count;

                memset(levels, 0, 2 * srcchannels * sizeof(float));
                for (count = 0; count < srcchannels; count++) {
                    levels[(0 * srcchannels) + count] = center * 0.707f;
                    levels[(1 * srcchannels) + count] = center * 0.707f;
                }
                *numinputlevels = srcchannels;
            } else if (speakermaptype == FMOD_SPEAKERMAPTYPE_ALLSTEREO || srcchannels > 8) {
                int count;

                memset(levels, 0, 2 * srcchannels * sizeof(float));
                for (count = 0; count < srcchannels; count++) {
                    if (count & 1) {
                        levels[(1 * srcchannels) + count] = frontright;
                    } else {
                        levels[(0 * srcchannels) + count] = frontleft;
                    }
                }
                *numinputlevels = srcchannels;
            } else {
                switch (srcchannels) {
                case 1: {
                    float l[2][1] = {
                        { FMOD_SQRT((frontleft * frontleft) + (0.5f * (center * center)) + (0.25f * (backleft * backleft))) },
                        { FMOD_SQRT((frontright * frontright) + (0.5f * (center * center)) + (0.25f * (backright * backright))) },
                    };

                    memcpy(levels, l, sizeof(l));
                    *numinputlevels = 1;
                    break;
                }
                case 2: {
                    float l[2][2] = {
                        { FMOD_SQRT((frontleft * frontleft) + (0.5f * (center * center)) + (0.25f * (backleft * backleft))), 0 },
                        { 0, FMOD_SQRT((frontright * frontright) + (0.5f * (center * center)) + (0.25f * (backright * backright))) },
                    };

                    memcpy(levels, l, sizeof(l));
                    *numinputlevels = 2;
                    break;
                }
                case 4: {
                    float l[2][4] = {
                        { frontleft, 0, backleft * 0.5f, 0 },
                        { 0, frontright, 0, backright * 0.5f },
                    };

                    memcpy(levels, l, sizeof(l));
                    *numinputlevels = 4;
                    break;
                }
                case 6: {
                    float l[2][6] = {
                        { frontleft, 0, center * 0.5f, lfe * 0.5f, backleft * 0.5f, 0 },
                        { 0, frontright, center * 0.5f, lfe * 0.5f, 0, backright * 0.5f },
                    };

                    memcpy(levels, l, sizeof(l));
                    *numinputlevels = 6;
                    break;
                }
                }
            }
            break;
        }
        case FMOD_SPEAKERMODE_QUAD: {
            if (speakermaptype == FMOD_SPEAKERMAPTYPE_ALLMONO) {
                int count;

                memset(levels, 0, 4 * srcchannels * sizeof(float));
                for (count = 0; count < srcchannels; count++) {
                    levels[(0 * srcchannels) + count] = center * 0.707f;
                    levels[(1 * srcchannels) + count] = center * 0.707f;
                }
                *numinputlevels = srcchannels;
            } else if (speakermaptype == FMOD_SPEAKERMAPTYPE_ALLSTEREO || srcchannels > 8) {
                int count;

                memset(levels, 0, 4 * srcchannels * sizeof(float));
                for (count = 0; count < srcchannels; count++) {
                    if (count & 1) {
                        levels[(1 * srcchannels) + count] = frontright;
                    } else {
                        levels[(0 * srcchannels) + count] = frontleft;
                    }
                }
                *numinputlevels = srcchannels;
            } else {
                switch (srcchannels) {
                case 1: {
                    float l[4][1] = {
                        { frontleft + center },
                        { frontright + center },
                        { backleft },
                        { backright },
                    };

                    memcpy(levels, l, sizeof(l));
                    *numinputlevels = 1;
                    break;
                }
                case 2: {
                    float l[4][2] = {
                        { frontleft, 0 },
                        { 0, frontright },
                        { backleft, 0 },
                        { 0, backright },
                    };

                    memcpy(levels, l, sizeof(l));
                    *numinputlevels = 2;
                    break;
                }
                case 4: {
                    float l[4][4] = {
                        { frontleft, 0, 0, 0 },
                        { 0, frontright, 0, 0 },
                        { 0, 0, backleft * 0.5f, 0 },
                        { 0, 0, 0, backright * 0.5f },
                    };

                    memcpy(levels, l, sizeof(l));
                    *numinputlevels = 4;
                    break;
                }
                case 6: {
                    float l[4][6] = {
                        { frontleft, 0, center * 0.5f, lfe * 0.25f, 0, 0 },
                        { 0, frontright, center * 0.5f, lfe * 0.25f, 0, 0 },
                        { 0, 0, 0, lfe * 0.25f, backleft, 0 },
                        { 0, 0, 0, lfe * 0.25f, 0, backright },
                    };

                    memcpy(levels, l, sizeof(l));
                    *numinputlevels = 6;
                    break;
                }
                }
            }
            break;
        }
        case FMOD_SPEAKERMODE_SURROUND: {
            if (speakermaptype == FMOD_SPEAKERMAPTYPE_ALLMONO) {
                int count;

                memset(levels, 0, 5 * srcchannels * sizeof(float));
                for (count = 0; count < srcchannels; count++) {
                    levels[(2 * srcchannels) + count] = center;
                }
                *numinputlevels = srcchannels;
            } else if (speakermaptype == FMOD_SPEAKERMAPTYPE_ALLSTEREO || srcchannels > 8) {
                int count;

                memset(levels, 0, 5 * srcchannels * sizeof(float));
                for (count = 0; count < srcchannels; count++) {
                    if (count & 1) {
                        levels[(1 * srcchannels) + count] = frontright;
                    } else {
                        levels[(0 * srcchannels) + count] = frontleft;
                    }
                }
                *numinputlevels = srcchannels;
            } else {
                switch (srcchannels) {
                case 1: {
                    float l[5][1] = {
                        { frontleft },
                        { frontright },
                        { center },
                        { backleft },
                        { backright },
                    };

                    memcpy(levels, l, sizeof(l));
                    *numinputlevels = 1;
                    break;
                }
                case 2: {
                    float l[5][2] = {
                        { frontleft, 0 },
                        { 0, frontright },
                        { center * 0.5f, center * 0.5f },
                        { backleft, 0 },
                        { 0, backright },
                    };

                    memcpy(levels, l, sizeof(l));
                    *numinputlevels = 2;
                    break;
                }
                case 4: {
                    float l[5][4] = {
                        { frontleft, 0, 0, 0 },
                        { 0, frontright, 0, 0 },
                        { center * 0.5f, center * 0.5f, 0, 0 },
                        { 0, 0, backleft, 0 },
                        { 0, 0, 0, backright },
                    };

                    memcpy(levels, l, sizeof(l));
                    *numinputlevels = 4;
                    break;
                }
                case 6: {
                    float l[5][6] = {
                        { frontleft, 0, 0, 0, 0, 0 },
                        { 0, frontright, 0, 0, 0, 0 },
                        { 0, 0, center, 0, 0, 0 },
                        { 0, 0, 0, 0, backleft, 0 },
                        { 0, 0, 0, 0, 0, backright },
                    };

                    memcpy(levels, l, sizeof(l));
                    *numinputlevels = 6;
                    break;
                }
                }
            }
            break;
        }
        case FMOD_SPEAKERMODE_5POINT1: {
            if (speakermaptype == FMOD_SPEAKERMAPTYPE_ALLMONO) {
                int count;

                memset(levels, 0, 6 * srcchannels * sizeof(float));
                for (count = 0; count < srcchannels; count++) {
                    levels[(2 * srcchannels) + count] = center;
                }
                *numinputlevels = srcchannels;
            } else if (speakermaptype == FMOD_SPEAKERMAPTYPE_ALLSTEREO || srcchannels > 8) {
                int count;

                memset(levels, 0, 6 * srcchannels * sizeof(float));
                for (count = 0; count < srcchannels; count++) {
                    if (count & 1) {
                        levels[(1 * srcchannels) + count] = frontright;
                    } else {
                        levels[(0 * srcchannels) + count] = frontleft;
                    }
                }
                *numinputlevels = srcchannels;
            } else {
                switch (srcchannels) {
                case 1: {
                    float l[6][1] = {
                        { frontleft },
                        { frontright },
                        { center },
                        { lfe },
                        { backleft },
                        { backright },
                    };

                    memcpy(levels, l, sizeof(l));
                    *numinputlevels = 1;
                    break;
                }
                case 2: {
                    float l[6][2] = {
                        { frontleft, 0 },
                        { 0, frontright },
                        { center * 0.5f, center * 0.5f },
                        { lfe * 0.5f, lfe * 0.5f },
                        { backleft, 0 },
                        { 0, backright },
                    };

                    memcpy(levels, l, sizeof(l));
                    *numinputlevels = 2;
                    break;
                }
                case 4: {
                    float l[6][4] = {
                        { frontleft, 0, 0, 0 },
                        { 0, frontright, 0, 0 },
                        { center * 0.5f, center * 0.5f, 0, 0 },
                        { lfe * 0.5f, lfe * 0.5f, 0, 0 },
                        { 0, 0, backleft, 0 },
                        { 0, 0, 0, backright },
                    };

                    memcpy(levels, l, sizeof(l));
                    *numinputlevels = 4;
                    break;
                }
                case 6: {
                    float l[6][6] = {
                        { frontleft, 0, 0, 0, 0, 0 },
                        { 0, frontright, 0, 0, 0, 0 },
                        { 0, 0, center, 0, 0, 0 },
                        { 0, 0, 0, lfe, 0, 0 },
                        { 0, 0, 0, 0, backleft, 0 },
                        { 0, 0, 0, 0, 0, backright },
                    };

                    memcpy(levels, l, sizeof(l));
                    *numinputlevels = 6;
                    break;
                }
                }
            }
            break;
        }
        case FMOD_SPEAKERMODE_7POINT1: {
            if (speakermaptype == FMOD_SPEAKERMAPTYPE_ALLMONO) {
                int count;

                memset(levels, 0, 8 * srcchannels * sizeof(float));
                for (count = 0; count < srcchannels; count++) {
                    levels[(2 * srcchannels) + count] = center;
                }
                *numinputlevels = srcchannels;
            } else if (speakermaptype == FMOD_SPEAKERMAPTYPE_ALLSTEREO || srcchannels > 8) {
                int count;

                memset(levels, 0, 8 * srcchannels * sizeof(float));
                for (count = 0; count < srcchannels; count++) {
                    if (count & 1) {
                        levels[(1 * srcchannels) + count] = frontright;
                    } else {
                        levels[(0 * srcchannels) + count] = frontleft;
                    }
                }
                *numinputlevels = srcchannels;
            } else {
                switch (srcchannels) {
                case 1: {
                    float l[8][1] = {
                        { frontleft },
                        { frontright },
                        { center },
                        { lfe },
                        { backleft },
                        { backright },
                        { sideleft },
                        { sideright },
                    };

                    memcpy(levels, l, sizeof(l));
                    *numinputlevels = 1;
                    break;
                }
                case 2: {
                    float l[8][2] = {
                        { frontleft, 0 },
                        { 0, frontright },
                        { center * 0.5f, center * 0.5f },
                        { lfe * 0.5f, lfe * 0.5f },
                        { backleft, 0 },
                        { 0, backright },
                        { sideleft, 0 },
                        { 0, sideright },
                    };

                    memcpy(levels, l, sizeof(l));
                    *numinputlevels = 2;
                    break;
                }
                case 4: {
                    float l[8][4] = {
                        { frontleft, 0, 0, 0 },
                        { 0, frontright, 0, 0 },
                        { center * 0.5f, center * 0.5f, 0, 0 },
                        { lfe * 0.5f, lfe * 0.5f, 0, 0 },
                        { 0, 0, backleft * 0.5f, 0 },
                        { 0, 0, 0, backright * 0.5f },
                        { 0, 0, sideleft * 0.5f, 0 },
                        { 0, 0, 0, sideright * 0.5f },
                    };

                    memcpy(levels, l, sizeof(l));
                    *numinputlevels = 4;
                    break;
                }
                case 6: {
                    float l[8][6] = {
                        { frontleft, 0, 0, 0, 0, 0 },
                        { 0, frontright, 0, 0, 0, 0 },
                        { 0, 0, center, 0, 0, 0 },
                        { 0, 0, 0, lfe, 0, 0 },
                        { 0, 0, 0, 0, backleft, 0 },
                        { 0, 0, 0, 0, 0, backright },
                        { sideleft * 0.5f, 0, 0, 0, sideleft * 0.5f, 0 },
                        { 0, sideright * 0.5f, 0, 0, 0, sideleft * 0.5f },
                    };

                    memcpy(levels, l, sizeof(l));
                    *numinputlevels = 6;
                    break;
                }
                case 8: {
                    float l[8][8] = {
                        { frontleft, 0, 0, 0, 0, 0, 0, 0 },
                        { 0, frontright, 0, 0, 0, 0, 0, 0 },
                        { 0, 0, center, 0, 0, 0, 0, 0 },
                        { 0, 0, 0, lfe, 0, 0, 0, 0 },
                        { 0, 0, 0, 0, backleft, 0, 0, 0 },
                        { 0, 0, 0, 0, 0, backright, 0, 0 },
                        { 0, 0, 0, 0, 0, 0, sideleft, 0 },
                        { 0, 0, 0, 0, 0, 0, 0, sideright },
                    };

                    memcpy(levels, l, sizeof(l));
                    *numinputlevels = 8;
                    break;
                }
                }
            }
            break;
        }
        case FMOD_SPEAKERMODE_PROLOGIC: {
            if (speakermaptype == FMOD_SPEAKERMAPTYPE_ALLMONO) {
                int count;

                memset(levels, 0, 2 * srcchannels * sizeof(float));
                for (count = 0; count < srcchannels; count++) {
                    levels[(0 * srcchannels) + count] = center * 0.707f;
                    levels[(1 * srcchannels) + count] = center * 0.707f;
                }
                *numinputlevels = srcchannels;
            } else if (speakermaptype == FMOD_SPEAKERMAPTYPE_ALLSTEREO || srcchannels > 8) {
                int count;

                memset(levels, 0, 2 * srcchannels * sizeof(float));
                for (count = 0; count < srcchannels; count++) {
                    if (count & 1) {
                        levels[(1 * srcchannels) + count] = frontright;
                    } else {
                        levels[(0 * srcchannels) + count] = frontleft;
                    }
                }
                *numinputlevels = srcchannels;
            } else {
                float frontleft2 = frontleft * frontleft;
                float frontright2 = frontright * frontright;
                float center2 = center * center;
                float backleft2 = backleft * backleft;
                float backright2 = backright * backright;

                switch (srcchannels) {
                case 1: {
                    float l[2][1] = {
                        { frontleft2 + (0.707f * center2) + (-0.872f * backleft2) + (-0.49f * backright2) },
                        { frontright2 + (0.707f * center2) + (0.49f * backleft2) + (0.872f * backright2) },
                    };

                    memcpy(levels, l, sizeof(l));
                    *numinputlevels = 1;
                    break;
                }
                case 2: {
                    float l[2][2] = {
                        { frontleft2 + (0.707f * center2) + (-0.872f * backleft2) + (-0.49f * backright2), 0 },
                        { 0, frontright2 + (0.707f * center2) + (0.49f * backleft2) + (0.872f * backright2) },
                    };

                    memcpy(levels, l, sizeof(l));
                    *numinputlevels = 2;
                    break;
                }
                case 4: {
                    float l[2][4] = {
                        { frontleft2, 0, backleft2 * 0.5f, 0 },
                        { 0, frontright2, 0, backright2 * 0.5f },
                    };

                    memcpy(levels, l, sizeof(l));
                    *numinputlevels = 4;
                    break;
                }
                case 6: {
                    float l[2][6] = {
                        { frontleft2, 0, center2 * 0.5f, lfe * 0.5f, backleft2, 0 },
                        { 0, frontright2, center2 * 0.5f, lfe * 0.5f, 0, backright2 },
                    };

                    memcpy(levels, l, sizeof(l));
                    *numinputlevels = 6;
                    break;
                }
                }
            }
            break;
        }
    }

    return FMOD_OK;
}

DSPI::DSPI() {
    mFinishedPtr = &mFinished;
    mBuffer = 0;
    mBufferMemory = 0;
    mFlags = 0;
    *mFinishedPtr = 0;
    mNumInputs = 0;
    mNumOutputs = 0;
    mTreeLevel = -1;
    mDefaultVolume = 1.0f;
    mDefaultFrequency = 44100.0f;
    mDefaultPan = 0.0f;
    mDefaultPriority = 128;
}

FMOD_RESULT DSPI::release(bool freethis) {
    FMOD_RESULT result;

    if (mSystem) {
        result = mSystem->stopDSP(this);
        if (result != FMOD_OK) {
            return result;
        }
    }

    result = remove();
    if (result != FMOD_OK) {
        result = disconnectFromInternal(0, 0, true);
        if (result != FMOD_OK) {
            return result;
        }
    }

    if (mBufferMemory) {
        FMOD_Memory_Free(mBufferMemory, 2131);
        mBufferMemory = 0;
    }

    removeNode();

    if (mDescription.release) {
        instance = (FMOD_DSP *)this;
        mDescription.release(this);
    }

    if (freethis) {
        FMOD_Memory_Free(this, 2187);
    }

    return FMOD_OK;
}

FMOD_RESULT DSPI::getSystemObject(System **system) {
    if (!system) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *system = (System *)mSystem;

    return FMOD_OK;
}

FMOD_RESULT DSPI::updateTreeLevel(int level) {
    LinkedListNode *current;

    if (mNumOutputs > 1 && level < mTreeLevel) {
        return FMOD_OK;
    }

    mTreeLevel = level;

    if (!mBufferMemory || mBuffer != (float *)FMOD_ALIGNPOINTER((unsigned int)mBufferMemory, 16)) {
        if (level > 0 && !mSystem->mDSPTempBuff[level - 1]) {
            int channels = mSystem->mMaxOutputChannels < mSystem->mMaxInputChannels ? mSystem->mMaxInputChannels : mSystem->mMaxOutputChannels;

            mSystem->mDSPTempBuff[level - 1] = FMOD_Memory_CallocType(mSystem->mDSPBlockSize * channels * sizeof(float) + 16, FMOD_MEMBITS_DSP, 2263);
            if (!mSystem->mDSPTempBuff[level - 1]) {
                return FMOD_ERR_MEMORY;
            }
        }
    }

    for (current = mInputHead.getNodeNext(); current != &mInputHead; current = current->getNodeNext()) {
        DSPConnection *connection = (DSPConnection *)current->getNodeData();

        connection->mInputUnit->updateTreeLevel(mTreeLevel + 1);
    }

    if (!mBufferMemory || mBuffer != (float *)FMOD_ALIGNPOINTER((unsigned int)mBufferMemory, 16)) {
        mBuffer = (float *)FMOD_ALIGNPOINTER((unsigned int)mSystem->mDSPTempBuff[mTreeLevel], 16);
    }

    return FMOD_OK;
}

FMOD_RESULT DSPI::addInputInternal(DSPI *target, bool checkcircular, DSPConnection *connection, DSPConnection **connection_out, bool protect) {
    LocalCriticalSection crit(mSystem->mDSPConnectionCrit);
    FMOD_RESULT result;
    bool reset = false;

    if (!target) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (mDescription.mCategory == FMOD_DSP_CATEGORY_RESAMPLER && target->mNumOutputs) {
        return FMOD_ERR_DSP_CONNECTION;
    }

    if (target->mDescription.mCategory == FMOD_DSP_CATEGORY_SOUNDCARD) {
        return FMOD_ERR_DSP_CONNECTION;
    }

    if (checkcircular) {
        if (target->doesUnitExist(this, protect) == FMOD_OK) {
            return FMOD_ERR_DSP_CONNECTION;
        }
    }

    if (protect) {
        crit.enter();
    }

    if (!connection) {
        result = mSystem->mDSPConnectionPool.alloc(&connection);
        if (result != FMOD_OK) {
            return result;
        }

        reset = true;
    }

    connection->addBefore(&mInputHead);
    mNumInputs++;

    connection->mOutputNode.addBefore(&target->mOutputHead);
    target->mNumOutputs++;

    connection->mInputUnit = target;
    connection->mOutputUnit = this;

    if (reset) {
        connection->reset();
    }

    if (mTreeLevel >= 0) {
        target->updateTreeLevel(mTreeLevel + 1);
    }

    if (!mBufferMemory) {
        mBuffer = (float *)FMOD_ALIGNPOINTER((unsigned int)mSystem->mDSPTempBuff[mTreeLevel], 16);
    }

    if (target->mNumOutputs > 1) {
        if (!target->mBufferMemory) {
            int channels = mSystem->mMaxOutputChannels < mSystem->mMaxInputChannels ? mSystem->mMaxInputChannels : mSystem->mMaxOutputChannels;

            target->mBufferMemory = FMOD_Memory_Calloc(mSystem->mDSPBlockSize * channels * sizeof(float) + 15, 2430);
            if (!target->mBufferMemory) {
                return FMOD_ERR_MEMORY;
            }
        }

        target->mBuffer = (float *)FMOD_ALIGNPOINTER((unsigned int)target->mBufferMemory, 16);
    }

    if (protect) {
        crit.leave();
    }

    if (connection_out) {
        *connection_out = connection;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPI::addInput(DSPI *target) {
    if (mSystem) {
        return addInputInternal(target, true, 0, 0, true);
    }

    return FMOD_ERR_UNINITIALIZED;
}

FMOD_RESULT DSPI::addInputQueued(DSPI *target, bool checkcircular, DSPConnection *connection, DSPConnection **connection_out) {
    return addInputInternal(target, checkcircular, 0, connection_out, true);
}

FMOD_RESULT DSPI::disconnectFromInternal(DSPI *target, DSPConnection *connection, bool protect) {
    LocalCriticalSection crit(mSystem->mDSPConnectionCrit);
    FMOD_RESULT result;

    if (!target) {
        int numinputs = 0, numoutputs = 0;

        getNumInputs(&numinputs, protect);
        while (numinputs) {
            DSPI *input;
            DSPConnection *inputconnection;

            result = getInput(0, &inputconnection, &input, protect);
            if (result != FMOD_OK) {
                return result;
            }

            disconnectFromInternal(input, inputconnection, protect);
            getNumInputs(&numinputs, protect);
        }

        getNumOutputs(&numoutputs, protect);
        while (numoutputs) {
            DSPI *output;
            DSPConnection *outputconnection;

            result = getOutput(0, &outputconnection, &output, protect);
            if (result != FMOD_OK) {
                return result;
            }

            output->disconnectFromInternal(this, outputconnection, protect);
            getNumOutputs(&numoutputs, protect);
        }

        return FMOD_OK;
    }

    if (protect) {
        crit.enter();
    }

    if (!connection) {
        int count;

        for (count = 0; count < mNumInputs; count++) {
            DSPConnection *current;

            result = getInput(count, &current, 0, protect);
            if (result != FMOD_OK) {
                return result;
            }

            if (current->mInputUnit == target) {
                connection = current;
                break;
            }
        }
    }

    if (!connection) {
        return FMOD_ERR_DSP_NOTFOUND;
    }

    connection->removeNode();
    mNumInputs--;

    if (mBufferMemory && mNumOutputs <= 1) {
        FMOD_Memory_Free(mBufferMemory, 2738);
        mBufferMemory = 0;
    }

    connection->mOutputNode.removeNode();
    target->mNumOutputs--;

    resetVisited();
    target->resetVisited();

    result = mSystem->mDSPConnectionPool.free(connection, protect);
    if (result != FMOD_OK) {
        return result;
    }

    if (protect) {
        crit.leave();
    }

    return FMOD_OK;
}

FMOD_RESULT DSPI::disconnectFrom(DSPI *target) {
    return disconnectFromInternal(target, 0, true);
}

FMOD_RESULT DSPI::disconnectAll(bool inputs, bool outputs) {
    return disconnectAllInternal(inputs, outputs, true);
}

FMOD_RESULT DSPI::disconnectAllInternal(bool inputs, bool outputs, bool protect) {
    FMOD_RESULT result;
    int numinputs, numoutputs, count;

    if (inputs) {
        result = getNumInputs(&numinputs, protect);
        if (result != FMOD_OK) {
            return result;
        }

        for (count = 0; count < numinputs; count++) {
            DSPI *input;
            DSPConnection *connection;

            result = getInput(0, &connection, &input, protect);
            if (result != FMOD_OK) {
                return result;
            }

            result = disconnectFromInternal(input, connection, protect);
            if (result != FMOD_OK) {
                return result;
            }
        }
    }

    if (outputs) {
        result = getNumOutputs(&numoutputs, protect);
        if (result != FMOD_OK) {
            return result;
        }

        for (count = 0; count < numoutputs; count++) {
            DSPI *output;
            DSPConnection *connection;

            result = getOutput(0, &connection, &output, protect);
            if (result != FMOD_OK) {
                return result;
            }

            result = output->disconnectFromInternal(this, connection, protect);
            if (result != FMOD_OK) {
                return result;
            }
        }
    }

    return FMOD_OK;
}

FMOD_RESULT DSPI::disconnectAllQueued(bool inputs, bool outputs) {
    return disconnectAllInternal(inputs, outputs, true);
}

FMOD_RESULT DSPI::remove() {
    FMOD_RESULT result;
    DSPI *output, *input;
    int numinputs, numoutputs;

    result = getNumInputs(&numinputs, true);
    if (result != FMOD_OK) {
        return result;
    }

    result = getNumOutputs(&numoutputs, true);
    if (result != FMOD_OK) {
        return result;
    }

    if (numinputs != 1 || numoutputs != 1) {
        mFlags &= ~FMOD_DSP_FLAG_QUEUEDFORRELEASE;

        return disconnectFromInternal(0, 0, true);
    }

    result = setActive(false);
    if (result != FMOD_OK) {
        return result;
    }

    result = getInput(0, 0, &input, true);
    if (result != FMOD_OK) {
        return result;
    }

    result = getOutput(0, 0, &output, true);
    if (result != FMOD_OK) {
        return result;
    }

    result = disconnectFromInternal(0, 0, true);
    if (result != FMOD_OK) {
        return result;
    }

    result = output->addInput(input);
    if (result != FMOD_OK) {
        return result;
    }

    mFlags &= ~FMOD_DSP_FLAG_QUEUEDFORRELEASE;

    return FMOD_OK;
}

FMOD_RESULT DSPI::getNumInputs(int *numinputs, bool protect) {
    if (!numinputs) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *numinputs = mNumInputs;

    return FMOD_OK;
}

FMOD_RESULT DSPI::getNumOutputs(int *numoutputs, bool protect) {
    if (!numoutputs) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *numoutputs = mNumOutputs;

    return FMOD_OK;
}

FMOD_RESULT DSPI::getInput(int index, DSPI **input, bool protect) {
    return getInput(index, 0, input, protect);
}

FMOD_RESULT DSPI::getOutput(int index, DSPI **output, bool protect) {
    return getOutput(index, 0, output, protect);
}

FMOD_RESULT DSPI::reset() {
    if (!mDescription.reset) {
        return FMOD_ERR_UNSUPPORTED;
    }

    instance = (FMOD_DSP *)this;
    return mDescription.reset(this);
}

FMOD_RESULT DSPI::setParameter(int index, float value) {
    FMOD_RESULT result;

    if (!mDescription.setparameter) {
        return FMOD_ERR_UNSUPPORTED;
    }

    if (index < 0 || index > mDescription.numparameters) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (value < mDescription.paramdesc[index].min) {
        value = mDescription.paramdesc[index].min;
    }
    if (value > mDescription.paramdesc[index].max) {
        value = mDescription.paramdesc[index].max;
    }

    instance = (FMOD_DSP *)this;
    result = mDescription.setparameter(this, index, value);
    if (result != FMOD_OK) {
        return result;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPI::getParameter(int index, float *value, char *valuestr, int valuestrlen) {
    FMOD_RESULT result;
    float param;
    char paramstr[32];

    if (!mDescription.getparameter) {
        return FMOD_ERR_UNSUPPORTED;
    }

    if (index < 0 || index > mDescription.numparameters) {
        return FMOD_ERR_INVALID_PARAM;
    }

    instance = (FMOD_DSP *)this;
    result = mDescription.getparameter(this, index, &param, paramstr);
    if (result != FMOD_OK) {
        return result;
    }

    if (value) {
        *value = param;
    }

    if (valuestr) {
        FMOD_strncpy(valuestr, paramstr, valuestrlen > 16 ? 16 : valuestrlen);
    }

    return FMOD_OK;
}

FMOD_RESULT DSPI::getNumParameters(int *numparams) {
    if (!numparams) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *numparams = mDescription.numparameters;

    return FMOD_OK;
}

FMOD_RESULT DSPI::getParameterInfo(int index, char *name, char *label, char *description, int descriptionlen, float *min, float *max) {
    if (index < 0 || index >= mDescription.numparameters) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (name) {
        FMOD_strcpy(name, mDescription.paramdesc[index].name);
    }

    if (description && descriptionlen) {
        if (mDescription.paramdesc[index].description) {
            FMOD_strncpy(description, mDescription.paramdesc[index].description, descriptionlen);
        } else {
            description[0] = 0;
        }
    }

    if (label) {
        FMOD_strcpy(label, mDescription.paramdesc[index].label);
    }

    if (min) {
        *min = mDescription.paramdesc[index].min;
    }

    if (max) {
        *max = mDescription.paramdesc[index].max;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPI::showConfigDialog(void *hwnd, bool show) {
    if (!mDescription.config) {
        return FMOD_ERR_UNSUPPORTED;
    }

    instance = (FMOD_DSP *)this;
    return mDescription.config(this, hwnd, show);
}

FMOD_RESULT DSPI::getInfo(char *name, unsigned int *version, int *channels, int *configwidth, int *configheight) {
    if (name) {
        FMOD_strncpy(name, mDescription.name, 32);
    }

    if (version) {
        *version = mDescription.version;
    }

    if (channels) {
        *channels = mDescription.channels;
    }

    if (configwidth) {
        *configwidth = mDescription.configwidth;
    }

    if (configheight) {
        *configheight = mDescription.configheight;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPI::getType(FMOD_DSP_TYPE *type) {
    if (type) {
        *type = mDescription.mType;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPI::setDefaults(float frequency, float volume, float pan, int priority) {
    if (volume > 1.0f) {
        volume = 1.0f;
    }
    if (volume < 0.0f) {
        volume = 0.0f;
    }
    if (pan < -1.0f) {
        pan = -1.0f;
    }
    if (pan > 1.0f) {
        pan = 1.0f;
    }
    if (priority < 0) {
        priority = 0;
    }
    if (priority > 256) {
        priority = 256;
    }

    mDefaultFrequency = frequency;
    mDefaultVolume = volume;
    mDefaultPan = pan;
    mDefaultPriority = priority;

    return FMOD_OK;
}

FMOD_RESULT DSPI::getDefaults(float *frequency, float *volume, float *pan, int *priority) {
    if (frequency) {
        *frequency = mDefaultFrequency;
    }

    if (volume) {
        *volume = mDefaultVolume;
    }

    if (pan) {
        *pan = mDefaultPan;
    }

    if (priority) {
        *priority = mDefaultPriority;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPI::setUserData(void *userdata) {
    mDescription.userdata = userdata;

    return FMOD_OK;
}

FMOD_RESULT DSPI::setFinished(bool finished, bool force) {
    if (!finished) {
        *mFinishedPtr = 0;
        mFlags &= ~FMOD_DSP_FLAG_FINISHED;
    }

    if (force) {
        FMOD_OS_CriticalSection_Enter(mSystem->mDSPConnectionCrit);

        *mFinishedPtr = 0;
        if (finished) {
            mFlags |= FMOD_DSP_FLAG_FINISHED;
        } else {
            mFlags &= ~FMOD_DSP_FLAG_FINISHED;
        }

        FMOD_OS_CriticalSection_Leave(mSystem->mDSPConnectionCrit);
    } else {
        *mFinishedPtr = finished;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPI::setTargetFrequency(int frequency) {
    mTargetFrequency = frequency;

    return FMOD_OK;
}

FMOD_RESULT DSPI::getTargetFrequency(int *frequency) {
    if (!frequency) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *frequency = mTargetFrequency;

    return FMOD_OK;
}

}  // namespace FMOD
