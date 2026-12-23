// fmod_codec_wav_imaadpcm.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" int IMAAdpcm_IndexTab__4FMOD[];
#ifdef NON_MATCHING
extern "C" int IMAAdpcm_DecodeSample__4FMODFiii(int a0, int a1, int a2);
extern "C" int IMAAdpcm_NextStepIndex__4FMODFii(int a0, int a1);
extern "C" int IMAAdpcm_StepTab__4FMOD[];
#endif

#ifdef NON_MATCHING
// 0x8064F6A0, size 0x144, FMOD::IMAAdpcm_DecodeM16. Compiles, but does not match the original code.
extern "C" int IMAAdpcm_DecodeM16__4FMODFPUcPsUiUiUii(unsigned char *a0, short *a1, unsigned int a2, unsigned int a3, unsigned int a4, int a5) {
    unsigned char *v1 = a0;
    short *v2 = a1;
    int v3 = 0;
    for (unsigned int v4 = a2; v4; v4--) {
        unsigned int v5 = a4 - 1;
        int v6 = 0;
        unsigned int v7 = ((__rlwimi((*(int *)v1 >> 8) & 65280, *(int *)v1, 8, 24, 31) | ((((*(int *)v1 & 65280) << 8) & 0xffffff) | ((*(int *)v1 & 0xff) << 24))) >> 16) & 255;
        short v8 = (short)(unsigned short)(__rlwimi((*(int *)v1 >> 8) & 65280, *(int *)v1, 8, 24, 31) | ((((*(int *)v1 & 65280) << 8) & 0xffffff) | ((*(int *)v1 & 0xff) << 24)));
        if (v7 <= 88) {
            v6 = 1;
        }
        if (!v6) {
            v3 = 19;
            v4--;
            break;
        }
        *v2 = v8;
        v2 += a5;
        unsigned char *v9 = v1 + 4;
        while (v5) {
            unsigned char t1 = *v9;
            int t2 = t1 & 15;
            v8 = IMAAdpcm_DecodeSample__4FMODFiii(t2, v8, ((short *)IMAAdpcm_StepTab__4FMOD)[v7]);
            int t3 = IMAAdpcm_NextStepIndex__4FMODFii(t2, v7);
            v5--;
            *v2 = v8;
            v7 = t3;
            v2 += a5;
            if (v5) {
                int t4 = (t1 >> 4) & 15;
                v8 = IMAAdpcm_DecodeSample__4FMODFiii(t4, v8, ((short *)IMAAdpcm_StepTab__4FMOD)[v7]);
                *v2 = v8;
                v7 = IMAAdpcm_NextStepIndex__4FMODFii(t4, v7);
                v2 += a5;
                v5--;
            }
            v9++;
        }
        v1 += a3;
    }
    return v3;
}
#endif

#ifdef NON_MATCHING
// 0x8064F7F0, size 0x140, FMOD::IMAAdpcm_DecodeSample. Compiles, but does not match the original code.
extern "C" int IMAAdpcm_DecodeSample__4FMODFiii(int a0, int a1, int a2) {
    int v1 = a2 >> 3;
    switch (a0) {
    case 1:
        v1 += a2 >> 2;
        break;
    case 2:
        v1 += a2 >> 1;
        break;
    case 3: {
        v1 = v1 + (a2 >> 1) + (a2 >> 2);
        break;
    }
    case 4:
        v1 += a2;
        break;
    case 5: {
        v1 = v1 + a2 + (a2 >> 2);
        break;
    }
    case 6: {
        v1 = v1 + a2 + (a2 >> 1);
        break;
    }
    case 7: {
        v1 = v1 + a2 + (a2 >> 1) + (a2 >> 2);
        break;
    }
    case 8: {
        v1 = -v1;
        break;
    }
    case 9: {
        v1 = -(v1 + (a2 >> 2));
        break;
    }
    case 10: {
        v1 = -(v1 + (a2 >> 1));
        break;
    }
    case 11: {
        v1 = -(v1 + (a2 >> 1) + (a2 >> 2));
        break;
    }
    case 12: {
        v1 = -(v1 + a2);
        break;
    }
    case 13: {
        v1 = -(v1 + a2 + (a2 >> 2));
        break;
    }
    case 14: {
        v1 = -(v1 + a2 + (a2 >> 1));
        break;
    }
    case 15: {
        v1 = -(v1 + a2 + (a2 >> 1) + (a2 >> 2));
        break;
    }
    }
    if ((short)(a1 + v1) != a1 + v1) {
        if (a1 + v1 < 0xffff8000) {
            return 0xffff8000;
        }
        return 32767;
    }
    return a1 + v1;
}
#endif

// 0x8064F930, size 0x30, FMOD::IMAAdpcm_NextStepIndex
extern "C" int IMAAdpcm_NextStepIndex__4FMODFii(int a0, int a1) {
    int t1;
    if ((t1 = a1 + IMAAdpcm_IndexTab__4FMOD[a0]) < 0) {
        return 0;
    } else {
        t1 = (unsigned int)t1;
        if (t1 < 89 == 0) {
            t1 = 88;
        }
        return t1;
    }
}

#ifdef NON_MATCHING
// 0x8064F960, size 0x1D4, FMOD::IMAAdpcm_DecodeS16. Compiles, but does not match the original code.
extern "C" int IMAAdpcm_DecodeS16__4FMODFPUcPsUiUiUi(unsigned char *a0, short *a1, unsigned int a2, unsigned int a3, unsigned int a4) {
    unsigned char *v1 = a0;
    short *v2 = a1;
    int v3 = 0;
    for (unsigned int v4 = a2; v4; v4--) {
        unsigned int v5 = a4 - 1;
        int v6 = 0;
        unsigned int v7 = ((__rlwimi((*(int *)v1 >> 8) & 65280, *(int *)v1, 8, 24, 31) | ((((*(int *)v1 & 65280) << 8) & 0xffffff) | ((*(int *)v1 & 0xff) << 24))) >> 16) & 255;
        short v8 = (short)(unsigned short)(__rlwimi((*(int *)v1 >> 8) & 65280, *(int *)v1, 8, 24, 31) | ((((*(int *)v1 & 65280) << 8) & 0xffffff) | ((*(int *)v1 & 0xff) << 24)));
        if (v7 <= 88) {
            v6 = 1;
        }
        if (!v6) {
            v3 = 19;
            v4--;
            break;
        }
        int v9 = 0;
        unsigned int v10 = ((__rlwimi((*(int *)((char *)v1 + 0x4) >> 8) & 65280, *(int *)((char *)v1 + 0x4), 8, 24, 31) | ((((*(int *)((char *)v1 + 0x4) & 65280) << 8) & 0xffffff) | ((*(int *)((char *)v1 + 0x4) & 0xff) << 24))) >> 16) & 255;
        short v11 = (short)(unsigned short)(__rlwimi((*(int *)((char *)v1 + 0x4) >> 8) & 65280, *(int *)((char *)v1 + 0x4), 8, 24, 31) | ((((*(int *)((char *)v1 + 0x4) & 65280) << 8) & 0xffffff) | ((*(int *)((char *)v1 + 0x4) & 0xff) << 24)));
        if (v10 <= 88) {
            v9 = 1;
        }
        if (!v9) {
            v3 = 19;
            v4--;
            break;
        }
        *v2 = v8;
        v2[1] = v11;
        v2 += 2;
        unsigned char *v12 = v1 + 8;
        while (v5) {
            unsigned int v13 = 8;
            unsigned int v14 = __rlwimi((*(int *)v12 >> 8) & 65280, *(int *)v12, 8, 24, 31) | ((((*(int *)v12 & 65280) << 8) & 0xffffff) | ((*(int *)v12 & 0xff) << 24));
            unsigned int v15 = __rlwimi((*(int *)((char *)v12 + 0x4) >> 8) & 65280, *(int *)((char *)v12 + 0x4), 8, 24, 31) | ((((*(int *)((char *)v12 + 0x4) & 65280) << 8) & 0xffffff) | ((*(int *)((char *)v12 + 0x4) & 0xff) << 24));
            if (v5 < 8) {
                v13 = v5;
            }
            for (unsigned int v16 = 0; v16 < v13; v16++) {
                v8 = IMAAdpcm_DecodeSample__4FMODFiii(v14 & 15, v8, ((short *)IMAAdpcm_StepTab__4FMOD)[v7]);
                v7 = IMAAdpcm_NextStepIndex__4FMODFii(v14 & 15, v7);
                v11 = IMAAdpcm_DecodeSample__4FMODFiii(v15 & 15, v11, ((short *)IMAAdpcm_StepTab__4FMOD)[v10]);
                *v2 = v8;
                v10 = IMAAdpcm_NextStepIndex__4FMODFii(v15 & 15, v10);
                v14 >>= 4;
                v15 >>= 4;
                v2[1] = v11;
                v2 += 2;
            }
            v5 -= v13;
            v12 += 8;
        }
        v1 += a3;
    }
    return v3;
}
#endif
