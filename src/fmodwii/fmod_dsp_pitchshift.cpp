#pragma legacy_struct_alignment on

#include "fmod_dsp_pitchshift.h"
#include "fmod_3d.h"
#include "fmod_globals.h"
#include "fmod_math.h"
#include "fmod_os.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_dsp_pitchshift.cpp"

namespace FMOD {

FMOD_DSP_DESCRIPTION_EX dsppitchshift;

FMOD_DSP_PARAMETERDESC dsppitchshift_param[4] = {
    {0.5f, 2.0f, 1.0f, "Pitch", "x", "Pitch value.  0.5 to 2.0.  Default = 1.0. 0.5 = one octave down, 2.0 = one octave up.  1.0 does not change the pitch."},
    {256.0f, 4096.0f, 1024.0f, "FFT size", "", "FFT window size.  256, 512, 1024, 2048, 4096.  Default = 1024.  Increase this to reduce 'smearing'.  This effect is a warbling sound similar to when an mp3 is encoded at very low bitrates."},
    {1.0f, 32.0f, 4.0f, "Overlap", "", "Window overlap.  1 to 32.  Default = 4.  Increase this to reduce 'tremolo' effect.  Increasing it by a factor of 2 doubles the CPU usage."},
    {0.0f, 16.0f, 0.0f, "Max channels", "channels", "Maximum channels supported.  0 to 16.  0 = same as fmod's default output polyphony, 1 = mono, 2 = stereo etc.  See remarks for more.  Default = 0.  It is suggested to leave at 0!"},
};

FMOD_DSP_DESCRIPTION_EX *DSPPitchShift::getDescriptionEx() {
    memset(&dsppitchshift, 0, sizeof(FMOD_DSP_DESCRIPTION_EX));

    FMOD_strcpy(dsppitchshift.name, "FMOD Pitch Shifter");
    dsppitchshift.version = 0x00010100;
    dsppitchshift.create = DSPPitchShift::createCallback;
    dsppitchshift.release = DSPPitchShift::releaseCallback;
    dsppitchshift.reset = DSPPitchShift::resetCallback;
    dsppitchshift.read = DSPPitchShift::readCallback;
    dsppitchshift.numparameters = sizeof(dsppitchshift_param) / sizeof(dsppitchshift_param[0]);
    dsppitchshift.paramdesc = dsppitchshift_param;
    dsppitchshift.setparameter = DSPPitchShift::setParameterCallback;
    dsppitchshift.getparameter = DSPPitchShift::getParameterCallback;

    dsppitchshift.mType = FMOD_DSP_TYPE_PITCHSHIFT;
    dsppitchshift.mCategory = FMOD_DSP_CATEGORY_FILTER;
    dsppitchshift.mSize = sizeof(DSPPitchShift);

    return &dsppitchshift;
}

float gFFTworksp[8192];
float gSynFreq[4096];
float gSynMagn[4096];
float gAnaFreq[4096];
float gAnaMagn[4096];

void DSPPitchShiftSMB::smbInit() {
    memset(gInFIFO, 0, sizeof(gInFIFO));
    memset(gOutFIFO, 0, sizeof(gOutFIFO));
    memset(gLastPhase, 0, sizeof(gLastPhase));
    memset(gSumPhase, 0, sizeof(gSumPhase));
    memset(gOutputAccum, 0, sizeof(gOutputAccum));
    memset(gFFTworksp, 0, sizeof(gFFTworksp));
    memset(gAnaFreq, 0, sizeof(gAnaFreq));
    memset(gAnaMagn, 0, sizeof(gAnaMagn));
    memset(gSynFreq, 0, sizeof(gSynFreq));
    memset(gSynMagn, 0, sizeof(gSynMagn));
    gRover = 0;
}

FMOD_RESULT DSPPitchShift::createInternal() {
    int count;
    FMOD_RESULT result;

    gGlobal = mGlobal;

    for (count = 0; count < 8192; count++) {
        mCosTab[count] = FMOD_COS(1.5707964f * (float)count / 8192.0f);
    }

    mOverlap = 4;
    mPitchShift = 0;
    mPitch = 1.0f;

    for (count = 0; count < mDescription.numparameters; count++) {
        result = setParameter(count, mDescription.paramdesc[count].defaultval);
        if (result != FMOD_OK) {
            return result;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT DSPPitchShift::releaseInternal() {
    if (mPitchShift) {
        FMOD_Memory_Free(mPitchShift, 233);
        mPitchShift = 0;
    }

    return FMOD_OK;
}

// Does not match the original code yet.
void DSPPitchShiftSMB::smbPitchShift(float pitchshift, int numsampstoprocess, int osamp, float samplerate, float *indata, float *outdata, int channel, int numchannels) {
    float freqperbin, expct;
    int i, k, index, infifolatency, stepsize, fftframesize2;
    float sum;

    sum = 0.0f;
    for (i = 0; i < numsampstoprocess; i++) {
        sum += FMOD_FABS(indata[(i * numchannels) + channel]);
    }

    if (sum < 0.001f) {
        for (i = 0; i < numsampstoprocess; i++) {
            outdata[(i * numchannels) + channel] = 0.0f;
        }
        return;
    }

    fftframesize2 = mFFTSize / 2;
    stepsize = mFFTSize / osamp;
    freqperbin = samplerate / (float)mFFTSize;
    expct = 2.0f * FMOD_PI * (float)stepsize / (float)mFFTSize;
    infifolatency = mFFTSize - stepsize;

    if (gRover == 0) {
        gRover = infifolatency;
    }

    if (mPitchChanged) {
        memset(gLastPhase, 0, sizeof(gLastPhase));
        memset(gSumPhase, 0, sizeof(gSumPhase));
        mPitchChanged = false;
    }

    for (i = 0; i < numsampstoprocess; i++) {
        gInFIFO[gRover] = indata[(i * numchannels) + channel];
        outdata[(i * numchannels) + channel] = gOutFIFO[gRover - infifolatency];
        gRover++;

        if (gRover >= mFFTSize) {
            float tmp;

            gRover = infifolatency;

            for (k = 0; k < mFFTSize; k++) {
                gFFTworksp[2 * k] = gInFIFO[k] * mWindow[k];
                gFFTworksp[2 * k + 1] = 0.0f;
            }

            smbFft(gFFTworksp, -1);

            tmp = freqperbin * (float)osamp / (2.0f * FMOD_PI);

            for (k = 0; k <= fftframesize2; k += 4) {
                float real0, imag0, real1, imag1, real2, imag2, real3, imag3;
                float phase0, phase1, phase2, phase3;
                float val0, val1, val2, val3;
                int qpd;

                real0 = gFFTworksp[2 * k];
                imag0 = gFFTworksp[2 * k + 1];
                real1 = gFFTworksp[2 * (k + 1)];
                imag1 = gFFTworksp[2 * (k + 1) + 1];
                real2 = gFFTworksp[2 * (k + 2)];
                imag2 = gFFTworksp[2 * (k + 2) + 1];
                real3 = gFFTworksp[2 * (k + 3)];
                imag3 = gFFTworksp[2 * (k + 3) + 1];

                phase0 = smbAtan2(imag0, real0);
                phase1 = smbAtan2(imag1, real1);
                phase2 = smbAtan2(imag2, real2);
                phase3 = smbAtan2(imag3, real3);

                {
                    FMOD_VECTOR vec = {0.0f, 0.0f, 0.0f};

                    vec.x = real0;
                    vec.y = imag0;
                    gAnaMagn[k] = 2.0f * FMOD_Vector_GetLength(&vec);
                }
                {
                    FMOD_VECTOR vec = {0.0f, 0.0f, 0.0f};

                    vec.x = real1;
                    vec.y = imag1;
                    gAnaMagn[k + 1] = 2.0f * FMOD_Vector_GetLength(&vec);
                }
                {
                    FMOD_VECTOR vec = {0.0f, 0.0f, 0.0f};

                    vec.x = real2;
                    vec.y = imag2;
                    gAnaMagn[k + 2] = 2.0f * FMOD_Vector_GetLength(&vec);
                }
                {
                    FMOD_VECTOR vec = {0.0f, 0.0f, 0.0f};

                    vec.x = real3;
                    vec.y = imag3;
                    gAnaMagn[k + 3] = 2.0f * FMOD_Vector_GetLength(&vec);
                }

                val0 = ((float)k * expct) + gLastPhase[k];
                val1 = ((float)(k + 1) * expct) + gLastPhase[k + 1];
                val2 = ((float)(k + 2) * expct) + gLastPhase[k + 2];
                val3 = ((float)(k + 3) * expct) + gLastPhase[k + 3];

                gLastPhase[k] = phase0;
                gLastPhase[k + 1] = phase1;
                gLastPhase[k + 2] = phase2;
                gLastPhase[k + 3] = phase3;

                val0 = -val0 + phase0;
                val1 = -val1 + phase1;
                val2 = -val2 + phase2;
                val3 = -val3 + phase3;

                qpd = (int)(val0 * (1.0f / FMOD_PI));
                if (qpd >= 0) {
                    qpd += qpd & 1;
                } else {
                    qpd -= qpd & 1;
                }
                val0 -= FMOD_PI * (float)qpd;

                qpd = (int)(val1 * (1.0f / FMOD_PI));
                if (qpd >= 0) {
                    qpd += qpd & 1;
                } else {
                    qpd -= qpd & 1;
                }
                val1 -= FMOD_PI * (float)qpd;

                qpd = (int)(val2 * (1.0f / FMOD_PI));
                if (qpd >= 0) {
                    qpd += qpd & 1;
                } else {
                    qpd -= qpd & 1;
                }
                val2 -= FMOD_PI * (float)qpd;

                qpd = (int)(val3 * (1.0f / FMOD_PI));
                if (qpd >= 0) {
                    qpd += qpd & 1;
                } else {
                    qpd -= qpd & 1;
                }
                val3 -= FMOD_PI * (float)qpd;

                gAnaFreq[k] = ((float)k * freqperbin) + (val0 * tmp);
                gAnaFreq[k + 1] = ((float)(k + 1) * freqperbin) + (val1 * tmp);
                gAnaFreq[k + 2] = ((float)(k + 2) * freqperbin) + (val2 * tmp);
                gAnaFreq[k + 3] = ((float)(k + 3) * freqperbin) + (val3 * tmp);
            }

            memset(gSynMagn, 0, mFFTSize * sizeof(float));
            memset(gSynFreq, 0, mFFTSize * sizeof(float));

            for (k = 0; k <= fftframesize2; k++) {
                index = (int)(((float)k * pitchshift) + 0.5f);
                if (index <= fftframesize2) {
                    gSynFreq[index] = gAnaFreq[k] * pitchshift;
                    gSynMagn[index] += gAnaMagn[k];
                }
            }

            tmp = 2.0f * FMOD_PI / (float)osamp;

            for (k = 0; k <= fftframesize2; k += 4) {
                float phase0, phase1, phase2, phase3;

                gSumPhase[k] += ((float)k * expct) + (tmp * ((gSynFreq[k] / freqperbin) - (float)k));
                gSumPhase[k + 1] += ((float)(k + 1) * expct) + (tmp * ((gSynFreq[k + 1] / freqperbin) - (float)(k + 1)));
                gSumPhase[k + 2] += ((float)(k + 2) * expct) + (tmp * ((gSynFreq[k + 2] / freqperbin) - (float)(k + 2)));
                gSumPhase[k + 3] += ((float)(k + 3) * expct) + (tmp * ((gSynFreq[k + 3] / freqperbin) - (float)(k + 3)));

                if (gSumPhase[k] > FMOD_PI) {
                    gSumPhase[k] -= (2.0f * FMOD_PI) * (float)(int)(gSumPhase[k] * (1.0f / (2.0f * FMOD_PI)));
                } else if (gSumPhase[k] < -FMOD_PI) {
                    gSumPhase[k] -= (2.0f * FMOD_PI) * (float)(int)(gSumPhase[k] * (1.0f / (2.0f * FMOD_PI)));
                }
                if (gSumPhase[k + 1] > FMOD_PI) {
                    gSumPhase[k + 1] -= (2.0f * FMOD_PI) * (float)(int)(gSumPhase[k + 1] * (1.0f / (2.0f * FMOD_PI)));
                } else if (gSumPhase[k + 1] < -FMOD_PI) {
                    gSumPhase[k + 1] -= (2.0f * FMOD_PI) * (float)(int)(gSumPhase[k + 1] * (1.0f / (2.0f * FMOD_PI)));
                }
                if (gSumPhase[k + 2] > FMOD_PI) {
                    gSumPhase[k + 2] -= (2.0f * FMOD_PI) * (float)(int)(gSumPhase[k + 2] * (1.0f / (2.0f * FMOD_PI)));
                } else if (gSumPhase[k + 2] < -FMOD_PI) {
                    gSumPhase[k + 2] -= (2.0f * FMOD_PI) * (float)(int)(gSumPhase[k + 2] * (1.0f / (2.0f * FMOD_PI)));
                }
                if (gSumPhase[k + 3] > FMOD_PI) {
                    gSumPhase[k + 3] -= (2.0f * FMOD_PI) * (float)(int)(gSumPhase[k + 3] * (1.0f / (2.0f * FMOD_PI)));
                } else if (gSumPhase[k + 3] < -FMOD_PI) {
                    gSumPhase[k + 3] -= (2.0f * FMOD_PI) * (float)(int)(gSumPhase[k + 3] * (1.0f / (2.0f * FMOD_PI)));
                }

                phase0 = gSumPhase[k] * (1.0f / (2.0f * FMOD_PI));
                phase1 = gSumPhase[k + 1] * (1.0f / (2.0f * FMOD_PI));
                phase2 = gSumPhase[k + 2] * (1.0f / (2.0f * FMOD_PI));
                phase3 = gSumPhase[k + 3] * (1.0f / (2.0f * FMOD_PI));

                gFFTworksp[2 * k] = gSynMagn[k] * cosine(phase0);
                gFFTworksp[2 * k + 1] = gSynMagn[k] * cosine(phase0 - 0.25f);
                gFFTworksp[2 * (k + 1)] = gSynMagn[k + 1] * cosine(phase1);
                gFFTworksp[2 * (k + 1) + 1] = gSynMagn[k + 1] * cosine(phase1 - 0.25f);
                gFFTworksp[2 * (k + 2)] = gSynMagn[k + 2] * cosine(phase2);
                gFFTworksp[2 * (k + 2) + 1] = gSynMagn[k + 2] * cosine(phase2 - 0.25f);
                gFFTworksp[2 * (k + 3)] = gSynMagn[k + 3] * cosine(phase3);
                gFFTworksp[2 * (k + 3) + 1] = gSynMagn[k + 3] * cosine(phase3 - 0.25f);
            }

            memset(&gFFTworksp[mFFTSize + 2], 0, (mFFTSize - 2) * sizeof(float));

            smbFft(gFFTworksp, 1);

            for (k = 0; k < mFFTSize; k++) {
                gOutputAccum[k] += mWindow[k] * gFFTworksp[2 * k];
            }

            for (k = 0; k < stepsize; k++) {
                gOutFIFO[k] = gOutputAccum[k];
            }

            memmove(gOutputAccum, gOutputAccum + stepsize, infifolatency * sizeof(float));
            memset(gOutputAccum + infifolatency, 0, stepsize * sizeof(float));

            for (k = 0; k < infifolatency; k++) {
                gInFIFO[k] = gInFIFO[k + stepsize];
            }
        }
    }
}

void DSPPitchShiftSMB::smbFft(float *buffer, int sign) {
    float wr, wi, arg, *p1, *p2, temp;
    float tr, ti, ur, ui, *p1r, *p1i, *p2r, *p2i;
    int i, bitm, j, le, le2, k;

    for (i = 2; i < (2 * mFFTSize) - 2; i += 2) {
        for (bitm = 2, j = 0; bitm < 2 * mFFTSize; bitm <<= 1) {
            if (i & bitm) {
                j++;
            }
            j <<= 1;
        }

        if (i < j) {
            p1 = buffer + i;
            p2 = buffer + j;
            temp = *p1;
            *(p1++) = *p2;
            *(p2++) = temp;
            temp = *p1;
            *p1 = *p2;
            *p2 = temp;
        }
    }

    for (k = 0, le = 2; k < mFFTLog2; k++) {
        le <<= 1;
        le2 = le >> 1;
        ur = 1.0f;
        ui = 0.0f;
        arg = 0.5f / (float)(le2 >> 1);
        wr = cosine(arg);
        wi = (float)sign * cosine(arg - 0.25f);

        for (j = 0; j < le2; j += 2) {
            p1r = buffer + j;
            p1i = p1r + 1;
            p2r = p1r + le2;
            p2i = p2r + 1;

            for (i = j; i < 2 * mFFTSize; i += le) {
                tr = (*p2r * ur) - (*p2i * ui);
                ti = (*p2r * ui) + (*p2i * ur);
                *p2r = *p1r - tr;
                *p2i = *p1i - ti;
                *p1r += tr;
                *p1i += ti;
                p1r += le;
                p1i += le;
                p2r += le;
                p2i += le;
            }

            tr = (ur * wr) - (ui * wi);
            ui = (ur * wi) + (ui * wr);
            ur = tr;
        }
    }
}

FMOD_RESULT DSPPitchShift::resetInternal() {
    int count;

    if (mPitchShift) {
        for (count = 0; count < mNumChannels; count++) {
            mPitchShift[count].smbInit();
            mPitchShift[count].mCosTab = mCosTab;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT DSPPitchShift::readInternal(float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels) {
    int channel;

    if (inchannels > mNumChannels || !mPitchShift) {
        memcpy(outbuffer, inbuffer, length * outchannels * sizeof(float));
        return FMOD_OK;
    }

    for (channel = 0; channel < inchannels; channel++) {
        mPitchShift[channel].mFFTSize = mFFTSize;
        mPitchShift[channel].mFFTLog2 = mFFTLog2;
        mPitchShift[channel].smbPitchShift(mPitch, length, mOverlap, (float)mOutputRate, inbuffer, outbuffer, channel, inchannels);
    }

    return FMOD_OK;
}

static float vwin1024[513] = {
    0.0f, 9.412359e-06f, 3.764908e-05f, 8.47091e-05f, 0.00015059065f, 0.00023529126f,
    0.0003388077f, 0.00046113614f, 0.0006022719f, 0.0007622097f, 0.00094094354f, 0.0011384666f,
    0.0013547717f, 0.0015898504f, 0.0018436939f, 0.0021162927f, 0.0024076367f, 0.0027177145f,
    0.003046515f, 0.0033940254f, 0.0037602326f, 0.004145123f, 0.0045486824f, 0.0049708947f,
    0.005411745f, 0.0058712163f, 0.0063492907f, 0.0068459515f, 0.0073611788f, 0.007894954f,
    0.008447256f, 0.009018065f, 0.00960736f, 0.010215118f, 0.010841315f, 0.011485929f,
    0.012148935f, 0.012830309f, 0.013530024f, 0.0142480545f, 0.014984373f, 0.015738953f,
    0.016511764f, 0.01730278f, 0.018111967f, 0.018939298f, 0.019784741f, 0.020648263f,
    0.021529833f, 0.022429416f, 0.02334698f, 0.024282489f, 0.02523591f, 0.026207205f,
    0.027196337f, 0.028203271f, 0.029227968f, 0.030270388f, 0.031330492f, 0.032408245f,
    0.0335036f, 0.03461652f, 0.035746958f, 0.03689488f, 0.038060233f, 0.03924298f,
    0.040443074f, 0.04166047f, 0.042895123f, 0.044146985f, 0.04541601f, 0.046702147f,
    0.048005354f, 0.049325578f, 0.050662767f, 0.052016877f, 0.05338785f, 0.054775637f,
    0.05618019f, 0.057601452f, 0.05903937f, 0.060493886f, 0.06196495f, 0.06345251f,
    0.0649565f, 0.066476874f, 0.06801357f, 0.06956653f, 0.07113569f, 0.072721004f,
    0.0743224f, 0.07593983f, 0.07757322f, 0.07922251f, 0.080887645f, 0.08256856f,
    0.084265195f, 0.08597748f, 0.08770535f, 0.08944874f, 0.09120759f, 0.09298184f,
    0.0947714f, 0.09657622f, 0.098396234f, 0.100231364f, 0.102081545f, 0.10394671f,
    0.10582679f, 0.1077217f, 0.10963139f, 0.11155577f, 0.113494776f, 0.11544833f,
    0.11741637f, 0.11939881f, 0.12139558f, 0.123406604f, 0.1254318f, 0.1274711f,
    0.12952444f, 0.13159172f, 0.13367286f, 0.1357678f, 0.13787647f, 0.13999875f,
    0.14213459f, 0.1442839f, 0.14644662f, 0.14862263f, 0.15081188f, 0.15301427f,
    0.15522973f, 0.15745817f, 0.1596995f, 0.16195364f, 0.16422053f, 0.16650003f,
    0.16879211f, 0.17109665f, 0.17341357f, 0.1757428f, 0.17808422f, 0.18043777f,
    0.18280336f, 0.18518089f, 0.18757026f, 0.18997139f, 0.1923842f, 0.1948086f,
    0.19724448f, 0.19969176f, 0.20215034f, 0.20462015f, 0.20710108f, 0.20959303f,
    0.2120959f, 0.21460962f, 0.21713409f, 0.21966921f, 0.22221488f, 0.22477101f,
    0.22733751f, 0.22991426f, 0.2325012f, 0.23509818f, 0.23770516f, 0.24032201f,
    0.24294862f, 0.24558493f, 0.24823081f, 0.25088617f, 0.25355092f, 0.25622493f,
    0.25890812f, 0.26160038f, 0.26430163f, 0.26701176f, 0.26973066f, 0.2724582f,
    0.27519435f, 0.27793893f, 0.2806919f, 0.28345308f, 0.28622246f, 0.28899986f,
    0.2917852f, 0.2945784f, 0.29737934f, 0.3001879f, 0.30300397f, 0.30582747f,
    0.30865827f, 0.3114963f, 0.3143414f, 0.3171935f, 0.32005247f, 0.32291824f,
    0.32579067f, 0.32866964f, 0.33155507f, 0.33444685f, 0.33734486f, 0.34024897f,
    0.34315914f, 0.34607518f, 0.34899703f, 0.35192457f, 0.35485765f, 0.35779622f,
    0.36074015f, 0.36368933f, 0.3666436f, 0.36960295f, 0.37256718f, 0.3755362f,
    0.3785099f, 0.3814882f, 0.38447094f, 0.38745806f, 0.39044937f, 0.39344484f,
    0.39644432f, 0.39944768f, 0.40245485f, 0.40546566f, 0.40848005f, 0.4114979f,
    0.41451904f, 0.41754344f, 0.42057094f, 0.42360142f, 0.42663476f, 0.42967087f,
    0.43270963f, 0.43575093f, 0.43879467f, 0.44184068f, 0.4448889f, 0.4479392f,
    0.45099142f, 0.45404553f, 0.45710135f, 0.4601588f, 0.4632177f, 0.46627805f,
    0.46933964f, 0.47240236f, 0.47546616f, 0.47853088f, 0.48159638f, 0.4846626f,
    0.4877294f, 0.49079663f, 0.49386424f, 0.49693206f, 0.5f, 0.503068f,
    0.50613576f, 0.5092034f, 0.5122706f, 0.5153374f, 0.5184036f, 0.5214691f,
    0.5245338f, 0.5275976f, 0.5306604f, 0.533722f, 0.53678226f, 0.53984123f,
    0.54289865f, 0.54595447f, 0.54900855f, 0.55206084f, 0.5551111f, 0.5581593f,
    0.5612053f, 0.56424904f, 0.56729037f, 0.5703291f, 0.5733652f, 0.5763986f,
    0.5794291f, 0.5824566f, 0.5854809f, 0.5885021f, 0.59151995f, 0.59453434f,
    0.59754515f, 0.6005523f, 0.6035557f, 0.60655516f, 0.6095506f, 0.612542f,
    0.61552906f, 0.6185118f, 0.62149006f, 0.6244638f, 0.6274328f, 0.6303971f,
    0.6333564f, 0.6363107f, 0.6392598f, 0.64220375f, 0.6451423f, 0.64807546f,
    0.651003f, 0.6539248f, 0.65684086f, 0.659751f, 0.6626552f, 0.66555315f,
    0.66844493f, 0.67133033f, 0.67420936f, 0.67708176f, 0.6799475f, 0.6828065f,
    0.6856586f, 0.6885037f, 0.6913417f, 0.6941725f, 0.69699603f, 0.6998121f,
    0.7026207f, 0.70542157f, 0.70821476f, 0.71100014f, 0.71377754f, 0.7165469f,
    0.71930814f, 0.7220611f, 0.72480565f, 0.7275418f, 0.7302694f, 0.73298824f,
    0.73569834f, 0.7383996f, 0.7410919f, 0.74377507f, 0.7464491f, 0.74911386f,
    0.7517692f, 0.7544151f, 0.75705135f, 0.759678f, 0.7622948f, 0.7649018f,
    0.7674988f, 0.77008575f, 0.7726625f, 0.775229f, 0.7777851f, 0.7803308f,
    0.7828659f, 0.7853904f, 0.7879041f, 0.790407f, 0.79289895f, 0.7953799f,
    0.79784966f, 0.8003082f, 0.80275553f, 0.8051914f, 0.8076158f, 0.8100286f,
    0.8124297f, 0.8148191f, 0.81719667f, 0.8195622f, 0.82191575f, 0.8242572f,
    0.8265864f, 0.8289033f, 0.8312079f, 0.83349997f, 0.8357795f, 0.8380464f,
    0.8403005f, 0.8425418f, 0.84477025f, 0.84698576f, 0.84918815f, 0.85137737f,
    0.8535534f, 0.8557161f, 0.8578654f, 0.86000127f, 0.86212355f, 0.8642322f,
    0.8663271f, 0.86840826f, 0.8704756f, 0.8725289f, 0.8745682f, 0.8765934f,
    0.8786044f, 0.88060117f, 0.8825836f, 0.88455164f, 0.88650525f, 0.88844424f,
    0.89036864f, 0.8922783f, 0.8941732f, 0.8960533f, 0.89791846f, 0.89976865f,
    0.90160376f, 0.9034238f, 0.9052286f, 0.9070182f, 0.90879244f, 0.91055125f,
    0.9122946f, 0.9140225f, 0.9157348f, 0.9174314f, 0.9191123f, 0.9207775f,
    0.92242676f, 0.92406017f, 0.9256776f, 0.927279f, 0.9288643f, 0.93043345f,
    0.93198645f, 0.9335231f, 0.9350435f, 0.9365475f, 0.9380351f, 0.9395061f,
    0.94096065f, 0.94239855f, 0.9438198f, 0.94522434f, 0.9466122f, 0.94798315f,
    0.94933724f, 0.9506744f, 0.95199466f, 0.95329785f, 0.954584f, 0.95585304f,
    0.95710486f, 0.9583395f, 0.95955694f, 0.960757f, 0.96193975f, 0.96310514f,
    0.96425307f, 0.96538347f, 0.9664964f, 0.96759176f, 0.96866953f, 0.9697296f,
    0.970772f, 0.97179675f, 0.97280365f, 0.9737928f, 0.9747641f, 0.9757175f,
    0.97665304f, 0.9775706f, 0.97847015f, 0.97935176f, 0.98021525f, 0.9810607f,
    0.98188806f, 0.98269725f, 0.98348826f, 0.98426104f, 0.98501563f, 0.9857519f,
    0.98647f, 0.9871697f, 0.9878511f, 0.98851407f, 0.9891587f, 0.9897849f,
    0.9903926f, 0.99098194f, 0.99155277f, 0.99210507f, 0.9926388f, 0.99315405f,
    0.99365073f, 0.99412876f, 0.99458826f, 0.9950291f, 0.99545133f, 0.99585485f,
    0.9962398f, 0.996606f, 0.9969535f, 0.99728227f, 0.9975924f, 0.9978837f,
    0.9981563f, 0.99841017f, 0.99864525f, 0.99886155f, 0.9990591f, 0.9992378f,
    0.99939775f, 0.99953884f, 0.9996612f, 0.9997647f, 0.99984944f, 0.9999153f,
    0.99996233f, 0.9999906f, 1.0f,
};

FMOD_RESULT DSPPitchShift::setParameterInternal(int index, float value) {
    FMOD_RESULT result;
    int count;
    int oldnumchannels = mNumChannels;
    int oldfftsize = mFFTSize;
    float oldpitch = mPitch;
    int oldoverlap = mOverlap;
    bool dsplocked = false;

    switch (index) {
        case 0:
            mPitch = value;
            if (mPitch == 0.0f) {
                mPitch = 1.0f;
            }
            break;
        case 1:
            if (value > 4096.0f) {
                mFFTSize = 4096;
            } else {
                for (count = 256; count <= 4096; count <<= 1) {
                    if (value <= (float)count) {
                        mFFTSize = count;
                        break;
                    }
                }
            }

            if (oldfftsize != mFFTSize) {
                mSystem->lockDSP();
                dsplocked = true;
            }
            break;
        case 2:
            mOverlap = 4;
            if (mOverlap < 0) {
                mOverlap = 0;
            }

            if (oldoverlap != mOverlap) {
                mSystem->lockDSP();
                dsplocked = true;
            }
            break;
        case 3:
            mMaxChannels = (int)value;
            break;
    }

    result = mSystem->getSoftwareFormat(&mOutputRate, 0, &mNumChannels, 0, 0, 0);
    if (result != FMOD_OK) {
        if (dsplocked) {
            mSystem->unlockDSP();
        }
        return result;
    }

    if (mMaxChannels) {
        mNumChannels = mMaxChannels;

        if (oldnumchannels != mNumChannels) {
            mSystem->lockDSP();
            dsplocked = true;
        }
    }

    if (oldfftsize != mFFTSize || oldoverlap != mOverlap) {
        float *window = 0;
        int windowlength = 0;
        bool copy = false;
        int windowlength2;
        float scale, norm;

        if (!mPitchShift) {
            return FMOD_ERR_INVALID_HANDLE;
        }

        switch (mFFTSize) {
            case 256:
                window = vwin1024;
                windowlength = 513;
                copy = false;
                break;
            case 512:
                window = vwin1024;
                windowlength = 513;
                copy = false;
                break;
            case 1024:
                window = vwin1024;
                windowlength = 513;
                copy = true;
                break;
            case 2048:
                window = vwin1024;
                windowlength = 513;
                copy = false;
                break;
            case 4096:
                window = vwin1024;
                windowlength = 513;
                copy = false;
                break;
        }

        windowlength2 = (windowlength - 1) * 2;
        scale = (float)windowlength2 / (float)mFFTSize;
        norm = FMOD_SQRT(0.25f * (float)mFFTSize * (float)mOverlap);

        for (count = 0; count < mFFTSize; count++) {
            if (copy) {
                if (count >= windowlength) {
                    mWindow[count] = window[windowlength2 - count];
                } else {
                    mWindow[count] = window[count];
                }
            } else {
                float pos, val, val2;
                int ipos, step;

                pos = (float)count * scale;
                if (pos > (float)(windowlength - 1)) {
                    pos = (float)windowlength2 - pos;
                    step = -1;
                } else {
                    step = 1;
                }

                ipos = (int)pos;
                val = window[ipos];
                if ((float)ipos != pos) {
                    val2 = window[ipos + step];
                    mWindow[count] = val + ((pos - (float)ipos) * (val2 - val));
                } else {
                    mWindow[count] = val;
                }
            }

            mWindow[count] /= norm;
        }

        for (count = 0; count < mNumChannels; count++) {
            mPitchShift[count].mWindow = mWindow;
        }

        reset();
    }

    if (mNumChannels != oldnumchannels || !mPitchShift) {
        if (mPitchShift) {
            FMOD_Memory_Free(mPitchShift, 1642);
        }

        mPitchShift = (DSPPitchShiftSMB *)FMOD_Memory_Alloc(mNumChannels * sizeof(DSPPitchShiftSMB), 1645);
        if (!mPitchShift) {
            if (dsplocked) {
                mSystem->unlockDSP();
            }
            return FMOD_ERR_MEMORY;
        }

        for (count = 0; count < mNumChannels; count++) {
            mPitchShift[count].smbInit();
            mPitchShift[count].mWindow = mWindow;
            mPitchShift[count].mCosTab = mCosTab;
        }
    }

    for (count = 0; count < mNumChannels; count++) {
        mPitchShift[count].mPitchDelta = mPitch / oldpitch;
        if (oldpitch != mPitch) {
            mPitchShift[count].mPitchChanged = true;
        }
    }

    mFFTLog2 = 0;
    count = mFFTSize;
    while (count > 1) {
        count >>= 1;
        mFFTLog2++;
    }

    if (dsplocked) {
        mSystem->unlockDSP();
    }

    return FMOD_OK;
}

FMOD_RESULT DSPPitchShift::getParameterInternal(int index, float *value, char *valuestr) {
    switch (index) {
        case 0:
            if (value) {
                *value = mPitch;
            }
            if (valuestr) {
                sprintf(valuestr, "%.02f", mPitch);
            }
            break;
        case 1:
            if (value) {
                *value = (float)mFFTSize;
            }
            if (valuestr) {
                sprintf(valuestr, "%d", mFFTSize);
            }
            break;
        case 2:
            if (value) {
                *value = (float)mOverlap;
            }
            if (valuestr) {
                sprintf(valuestr, "%d", mOverlap);
            }
            break;
        case 3:
            if (value) {
                *value = (float)mMaxChannels;
            }
            if (valuestr) {
                sprintf(valuestr, "%d", mMaxChannels);
            }
            break;
    }

    return FMOD_OK;
}

FMOD_RESULT DSPPitchShift::createCallback(FMOD_DSP_STATE *dsp) {
    return ((DSPPitchShift *)dsp)->createInternal();
}

FMOD_RESULT DSPPitchShift::releaseCallback(FMOD_DSP_STATE *dsp) {
    return ((DSPPitchShift *)dsp)->releaseInternal();
}

FMOD_RESULT DSPPitchShift::resetCallback(FMOD_DSP_STATE *dsp) {
    return ((DSPPitchShift *)dsp)->resetInternal();
}

FMOD_RESULT DSPPitchShift::readCallback(FMOD_DSP_STATE *dsp, float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels) {
    return ((DSPPitchShift *)dsp)->readInternal(inbuffer, outbuffer, length, inchannels, outchannels);
}

FMOD_RESULT DSPPitchShift::setParameterCallback(FMOD_DSP_STATE *dsp, int index, float value) {
    return ((DSPPitchShift *)dsp)->setParameterInternal(index, value);
}

FMOD_RESULT DSPPitchShift::getParameterCallback(FMOD_DSP_STATE *dsp, int index, float *value, char *valuestr) {
    return ((DSPPitchShift *)dsp)->getParameterInternal(index, value, valuestr);
}

}
