// gx_int.h : GX, internal
#ifndef GX_INT_H
#define GX_INT_H

typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16; typedef int s32; typedef float f32; typedef double f64; typedef int BOOL;
#define NULL 0
#define TRUE 1
#define FALSE 0
#define GX_TRUE 1
#define GX_FALSE 0
typedef u8 GXBool;
typedef void *(*GXTexRegionCallback)(const void *obj, u32 id);
typedef void *(*GXTlutRegionCallback)(u32 name);
typedef struct GXData {
    u16 vNumNot;                     /* 000 */
    u16 bpSentNot;                   /* 002 */
    u16 vNum;                        /* 004 */
    u16 vLim;                        /* 006 */
    u32 cpEnable;                    /* 008 */
    u32 cpStatus;                    /* 00C */
    u32 cpClr;                       /* 010 */
    u32 vcdLo;                       /* 014 */
    u32 vcdHi;                       /* 018 */
    u32 vatA[8];                     /* 01C */
    u32 vatB[8];                     /* 03C */
    u32 vatC[8];                     /* 05C */
    u32 lpSize;                      /* 07C */
    u32 matIdxA;                     /* 080 */
    u32 matIdxB;                     /* 084 */
    u32 indexBase[4];                /* 088 */
    u32 indexStride[4];              /* 098 */
    u32 ambColor[2];                 /* 0A8 */
    u32 matColor[2];                 /* 0B0 */
    u32 chanCtrl[4];                 /* 0B8 */
    u32 texGen[8];                   /* 0C8 */
    u32 dualTexGen[8];               /* 0E8 */
    u32 suTs0[8];                    /* 108 */
    u32 suTs1[8];                    /* 128 */
    u32 suScis0;                     /* 148 */
    u32 suScis1;                     /* 14C */
    u32 tref[8];                     /* 150 */
    u32 iref;                        /* 170 */
    u32 bpMask;                      /* 174 */
    u32 IndTexScale0;                /* 178 */
    u32 IndTexScale1;                /* 17C */
    u32 tevc[16];                    /* 180 */
    u32 teva[16];                    /* 1C0 */
    u32 tevKsel[8];                  /* 200 */
    u32 cmode0;                      /* 220 */
    u32 cmode1;                      /* 224 */
    u32 zmode;                       /* 228 */
    u32 peCtrl;                      /* 22C */
    u32 cpDispSrc;                   /* 230 */
    u32 cpDispSize;                  /* 234 */
    u32 cpDispStride;                /* 238 */
    u32 cpDisp;                      /* 23C */
    u32 cpTexSrc;                    /* 240 */
    u32 cpTexSize;                   /* 244 */
    u32 cpTexStride;                 /* 248 */
    u32 cpTex;                       /* 24C */
    GXBool cpTexZ;                   /* 250 */
    u32 genMode;                     /* 254 */
    u32 texRegions0[8][4];           /* 258 */
    u32 texRegions1[8][4];           /* 2D8 */
    u32 texRegions2[8][4];           /* 358 */
    u32 tlutRegions[20][4];          /* 3D8 */
    GXTexRegionCallback texRegionCallback;   /* 518 */
    GXTlutRegionCallback tlutRegionCallback; /* 51C */
    u32 nrmType;                     /* 520 */
    GXBool hasNrms;                  /* 524 */
    GXBool hasBiNrms;                /* 525 */
    u32 projType;                    /* 528 */
    f32 projMtx[6];                  /* 52C */
    f32 vpLeft;                      /* 544 */
    f32 vpTop;                       /* 548 */
    f32 vpWd;                        /* 54C */
    f32 vpHt;                        /* 550 */
    f32 vpNearz;                     /* 554 */
    f32 vpFarz;                      /* 558 */
    f32 zOffset;                     /* 55C */
    f32 zScale;                      /* 560 */
    u32 tImage0[8];                  /* 564 */
    u32 tMode0[8];                   /* 584 */
    u32 texmapId[16];                /* 5A4 */
    u32 tcsManEnab;                  /* 5E4 */
    u32 tevTcEnab;                   /* 5E8 */
    u32 perf0;                       /* 5EC */
    u32 perf1;                       /* 5F0 */
    u32 perfSel;                     /* 5F4 */
    GXBool inDispList;               /* 5F8 */
    GXBool dlSaveContext;            /* 5F9 */
    GXBool abtWaitPECopy;            /* 5FA */
    u8 dirtyVAT;                     /* 5FB */
    u32 dirtyState;                  /* 5FC */
} GXData;

#endif
