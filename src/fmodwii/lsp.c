// lsp.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern int COS_LOOKUP[];
extern int FROMdB2_LOOKUP[];
extern int FROMdB_LOOKUP[];
extern int INVSQ_LOOKUP[];

// 0x80696120, size 0x74
float vorbis_coslook(float a0) {
    float t1 = 40.743668f * a0;
    int t2 = (int)(0.5f + (t1 - 0.5f));
    return *(float *)&COS_LOOKUP[t2] + (t1 - (float)t2) * (*(float *)&COS_LOOKUP[t2 + 1] - *(float *)&COS_LOOKUP[t2]);
}

// 0x806961A0, size 0x7C
float vorbis_invsqlook(float a0) {
    float t1 = 64.0f * a0 - 32.0f;
    int t2 = (int)(0.5f + (t1 - 0.5f));
    return *(float *)&INVSQ_LOOKUP[t2] + (t1 - (float)t2) * (*(float *)&INVSQ_LOOKUP[t2 + 1] - *(float *)&INVSQ_LOOKUP[t2]);
}

// 0x80696220, size 0x74
float vorbis_fromdBlook(float a0) {
    int t1 = (int)(0.5f + (-8.0f * a0 - 0.5f));
    if (t1 < 0) {
        return 1.0f;
    }
    if (t1 >= 1120) {
        return 0.0f;
    }
    return *(float *)&FROMdB_LOOKUP[t1 >> 5] * *(float *)&FROMdB2_LOOKUP[t1 & 31];
}

// 0x806962A0, size 0x22C, TODO: vorbis_lsp_to_curve
