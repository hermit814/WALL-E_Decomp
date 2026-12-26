#ifndef _FMOD_CODEC_MPEG_H
#define _FMOD_CODEC_MPEG_H

#include "fmod_codeci.h"

#define SBLIMIT 32
#define SSLIMIT 18

#define SCALE_BLOCK 12

#define MPG_MD_STEREO 0
#define MPG_MD_JOINT_STEREO 1
#define MPG_MD_DUAL_CHANNEL 2
#define MPG_MD_MONO 3

#define MAXFRAMESIZE 1792

namespace FMOD {

struct al_table {
    short bits;
    short d;
};

struct frame {
    int stereo;
};

struct gr_info_s {
    int scfsi;
    unsigned int part2_3_length;
    unsigned int big_values;
    unsigned int scalefac_compress;
    unsigned int block_type;
    unsigned int mixed_block_flag;
    unsigned int table_select[3];
    unsigned int subblock_gain[3];
    unsigned int maxband[3];
    unsigned int maxbandl;
    unsigned int maxb;
    unsigned int region1start;
    unsigned int region2start;
    unsigned int preflag;
    unsigned int scalefac_scale;
    unsigned int count1table_select;
    float *full_gain[3];
    float *pow2gain;
};

struct III_sideinfo {
    unsigned int main_data_begin;
    unsigned int private_bits;
    struct {
        gr_info_s gr[2];
    } ch[2];
};

struct bandInfoStruct {
    int longIdx[23];
    int longDiff[22];
    int shortIdx[14];
    int shortDiff[13];
};

struct MPEG_DECODER {
    int framesize;                       // 0x0
    int fsizeold;                        // 0x4
    al_table *alloc;                     // 0x8
    int stereo;                          // 0xc
    int jsbound;                         // 0x10
    int II_sblimit;                      // 0x14
    int lsf;                             // 0x18
    int mpeg25;                          // 0x1c
    int down_sample;                     // 0x20
    int lay;                             // 0x24
    int error_protection;                // 0x28
    int bitrate_index;                   // 0x2c
    int sampling_frequency;              // 0x30
    int padding;                         // 0x34
    int extension;                       // 0x38
    int mode;                            // 0x3c
    int mode_ext;                        // 0x40
    int copyright;                       // 0x44
    int original;                        // 0x48
    int emphasis;                        // 0x4c
    int rawframesize;                    // 0x50
    unsigned int header;                 // 0x54
    unsigned int numframes;              // 0x58
    unsigned int *frameoffset;           // 0x5c
    int unk60;                           // 0x60
    int firstlay;                        // 0x64
    unsigned char bsspace[2][2304];      // 0x68
    int bsnum;                           // 0x1268
    float synth_buffs[2][2][0x120];      // 0x126c
    int synth_bo;                        // 0x246c
    int bitindex;                        // 0x2470
    unsigned char *wordpointer;          // 0x2474
    float block[2][2][SBLIMIT * SSLIMIT]; // 0x2478
    int blc[2];                          // 0x4878
    unsigned char xingtoc[100];          // 0x4880
    bool hasxingnumframes;               // 0x48e4
    bool hasxingtoc;                     // 0x48e5
};

class CodecMPEG : public Codec {
public:
    MPEG_DECODER *mMemoryBlock;        // 0xdc
    unsigned char *mMemoryBlockMemory; // 0xe0
    SyncPoint *mSyncPoints;            // 0xe4
    int mNumSyncPoints;                // 0xe8
    unsigned int mPCMFrameLengthBytes; // 0xec
    unsigned char *mReadBufferMemory;  // 0xf0
    int mChannels;                     // 0xf4

    static float *gPnts[5];
    static int gIntWinBase[257];
    static float gCos64[16];
    static float gCos32[8];
    static float gCos16[4];
    static float gCos8[2];
    static float gCos4[1];
    static float gDecWinMem[560];
    static bool gInitialized;
    static int gTabSel123[2][3][16];
    static int gFreqs[9];

    static al_table gAlloc0[];
    static al_table gAlloc1[];
    static al_table gAlloc2[];
    static al_table gAlloc3[];
    static al_table gAlloc4[];
    static unsigned char gGrp3Tab[32 * 3];
    static unsigned char gGrp5Tab[128 * 3];
    static unsigned char gGrp9Tab[1024 * 3];
    static float gMulsTab[27][64];

    static bandInfoStruct gBandInfo[9];
    static float gIsPowTable[8207];
    static float gAaCa[8];
    static float gAaCs[8];
    static float gWin[4][36];
    static float gWin1[4][36];
    static float gGainPow2[256 + 118 + 4];
    static float gTfCos36[9];
    static float gTfCos12[3];
    static float gCos9[3];
    static float gCos18[3];
    static float gCos6_1;
    static float gCos6_2;
    static int gLongLimit[9][23];
    static int gShortLimit[9][14];
    static int gMapBuf0[9][152];
    static int gMapBuf1[9][156];
    static int gMapBuf2[9][44];
    static int *gMap[9][3];
    static int *gMapEnd[9][3];
    static unsigned int gN_SLen2[512];
    static unsigned int gI_SLen2[256];
    static float gTan1_1[16];
    static float gTan2_1[16];
    static float gTan1_2[16];
    static float gTan2_2[16];
    static float gPow1_1[2][16];
    static float gPow2_1[2][16];
    static float gPow1_2[2][16];
    static float gPow2_2[2][16];

    static FMOD_CODEC_DESCRIPTION_EX *getDescriptionEx();
    static FMOD_RESULT makeTables(int scaleval);
    static FMOD_RESULT initAll();
    FMOD_RESULT getPCMLength();
    FMOD_RESULT openInternal(FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo);
    FMOD_RESULT closeInternal();
    FMOD_RESULT readInternal(void *buffer, unsigned int sizebytes, unsigned int *bytesread);
    FMOD_RESULT setPositionInternal(int subsound, unsigned int position, FMOD_TIMEUNIT postype);
    FMOD_RESULT soundCreateInternal(int subsound, FMOD_SOUND *sound);
    static FMOD_RESULT openCallback(FMOD_CODEC_STATE *codec, FMOD_MODE usermode, FMOD_CREATESOUNDEXINFO *userexinfo);
    static FMOD_RESULT closeCallback(FMOD_CODEC_STATE *codec);
    static FMOD_RESULT soundCreateCallback(FMOD_CODEC_STATE *codec, int subsound, FMOD_SOUND *sound);
    static FMOD_RESULT readCallback(FMOD_CODEC_STATE *codec, void *buffer, unsigned int sizebytes, unsigned int *bytesread);
    static FMOD_RESULT setPositionCallback(FMOD_CODEC_STATE *codec, int subsound, unsigned int position, FMOD_TIMEUNIT postype);
    static FMOD_RESULT resetCallback(FMOD_CODEC_STATE *codec);

    unsigned int getBits(int number_of_bits);
    unsigned int getBitsFast(int number_of_bits);
    unsigned int get1Bit() {
        unsigned char rval;

        rval = *mMemoryBlock->wordpointer << mMemoryBlock->bitindex;

        mMemoryBlock->bitindex++;
        mMemoryBlock->wordpointer += (mMemoryBlock->bitindex >> 3);
        mMemoryBlock->bitindex &= 7;

        return rval >> 7;
    }

    FMOD_RESULT decodeHeader(void *hbuf, int *freq, int *chan, int *rawsize);
    FMOD_RESULT decodeXingHeader(unsigned char *buf, unsigned char *toc, unsigned int *numframes);
    FMOD_RESULT decodeFrame(unsigned char *in, void *out, unsigned int *outlen);
    FMOD_RESULT resetFrame();
    static void dct64(float *out0, float *out1, float *samples);
    int synthC(float *b0, int bo1, int channels, short *samples);
    FMOD_RESULT synth(void *out, float *block, int channels, int outchannels);

    static FMOD_RESULT initLayer2();
    FMOD_RESULT II_step_one(unsigned int *bit_alloc, int *scale);
    FMOD_RESULT II_step_two(unsigned int *bit_alloc, float fraction[2][4][SBLIMIT], int *scale, int x1);
    FMOD_RESULT getIIStuff();
    FMOD_RESULT decodeLayer2(void *out, unsigned int *outlen);

    static FMOD_RESULT initLayer3(int downsample_sblimit);
    FMOD_RESULT III_get_side_info_1(III_sideinfo *si, int stereo, int ms_stereo, int sfreq);
    FMOD_RESULT III_get_side_info_2(III_sideinfo *si, int stereo, int ms_stereo, int sfreq);
    FMOD_RESULT III_get_scale_factors_1(int *scf, gr_info_s *gr_info, int *numbits);
    FMOD_RESULT III_get_scale_factors_2(int *scf, gr_info_s *gr_info, int i_stereo, int *numbits);
    FMOD_RESULT III_dequantize_sample(float xr[SBLIMIT][SSLIMIT], int *scf, gr_info_s *gr_info, int sfreq, int part2bits);
    FMOD_RESULT III_dequantize_sample_ms(float xr[2][SBLIMIT][SSLIMIT], int *scf, gr_info_s *gr_info, int sfreq, int part2bits);
    FMOD_RESULT III_i_stereo(float xr_buf[2][SBLIMIT][SSLIMIT], int *scalefac, gr_info_s *gr_info, int sfreq, int ms_stereo, int lsf);
    FMOD_RESULT III_antialias(float xr[SBLIMIT][SSLIMIT], gr_info_s *gr_info);
    static void dct36(float *inbuf, float *o1, float *o2, float *wintab, float *tsbuf);
    static void dct12(float *in, float *rawout1, float *rawout2, float *wi, float *ts);
    FMOD_RESULT III_hybrid(float fsIn[SBLIMIT][SSLIMIT], float tsOut[SSLIMIT][SBLIMIT], int ch, gr_info_s *gr_info);
    FMOD_RESULT decodeLayer3(void *out, unsigned int *outlen);
};

}  // namespace FMOD

#endif
