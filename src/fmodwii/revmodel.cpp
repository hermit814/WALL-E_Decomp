// revmodel.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" float getmode__8revmodelFv(void *self);
extern "C" void update__8revmodelFv(void *a0);
typedef struct xE16 { char b[16]; } xE16;
typedef struct xE28 { char b[28]; } xE28;
extern "C" void mute__4combFv(void *);
extern "C" void mute__7allpassFv(void *);
extern "C" const int scaledry;
extern "C" const int scalewet;
#ifdef NON_MATCHING
extern "C" void mute__8revmodelFv(void *a0);
extern "C" void *__ct__4combFv(void *);
extern "C" void *__ct__7allpassFv(void *);
extern "C" int initialdry;
extern "C" int initialmode;
extern "C" int initialwet;
extern "C" const int initialwidth;
extern "C" int muted;
extern "C" float process__4combFf(void *, float);
extern "C" float process__7allpassFf(void *, float);
extern "C" void setbuffer__4combFPfi(void *, float *, int);
extern "C" void setbuffer__7allpassFPfi(void *, float *, int);
extern "C" void setdamp__4combFf(void *, float);
extern "C" void setfeedback__4combFf(void *, float);
extern "C" void setfeedback__7allpassFf(void *, float);
#endif

#ifdef NON_MATCHING
// 0x8069CF00, size 0x32C, revmodel::constructor. Compiles, but does not match the original code.
extern "C" void *__ct__8revmodelFv(void *a0) {
    void *v1 = (void *)((char *)a0 + 0x2c);
    do {
        __ct__4combFv(v1);
        v1 = (void *)((char *)v1 + 0x1c);
    } while (v1 < (void *)((char *)a0 + 0x10c));
    void *v2 = (void *)((char *)a0 + 0x10c);
    do {
        __ct__4combFv(v2);
        v2 = (void *)((char *)v2 + 0x1c);
    } while (v2 < (void *)((char *)a0 + 0x1ec));
    void *v3 = (void *)((char *)a0 + 0x1ec);
    do {
        __ct__7allpassFv(v3);
        v3 = (void *)((char *)v3 + 0x10);
    } while (v3 < (void *)((char *)a0 + 0x22c));
    void *v4 = (void *)((char *)a0 + 0x22c);
    do {
        __ct__7allpassFv(v4);
        v4 = (void *)((char *)v4 + 0x10);
    } while (v4 < (void *)((char *)a0 + 0x26c));
    setbuffer__4combFPfi((void *)((char *)a0 + 0x2c), (float *)((char *)a0 + 0x26c), 1116);
    setbuffer__4combFPfi((void *)((char *)a0 + 0x10c), (float *)((char *)a0 + 0x13dc), 1139);
    setbuffer__4combFPfi((void *)((char *)a0 + 0x48), (float *)((char *)a0 + 0x25a8), 1188);
    setbuffer__4combFPfi((void *)((char *)a0 + 0x128), (float *)((char *)a0 + 0x3838), 1211);
    setbuffer__4combFPfi((void *)((char *)a0 + 0x64), (float *)((char *)a0 + 0x4b24), 1277);
    setbuffer__4combFPfi((void *)((char *)a0 + 0x144), (float *)((char *)a0 + 0x5f18), 1300);
    setbuffer__4combFPfi((void *)((char *)a0 + 0x80), (float *)((char *)a0 + 0x7368), 1356);
    setbuffer__4combFPfi((void *)((char *)a0 + 0x160), (float *)((char *)a0 + 0x8898), 1379);
    setbuffer__4combFPfi((void *)((char *)a0 + 0x9c), (float *)((char *)a0 + 0x9e24), 1422);
    setbuffer__4combFPfi((void *)((char *)a0 + 0x17c), (float *)((char *)a0 + 0xb45c), 1445);
    setbuffer__4combFPfi((void *)((char *)a0 + 0xb8), (float *)((char *)a0 + 0xcaf0), 1491);
    setbuffer__4combFPfi((void *)((char *)a0 + 0x198), (float *)((char *)a0 + 0xe23c), 1514);
    setbuffer__4combFPfi((void *)((char *)a0 + 0xd4), (float *)((char *)a0 + 0xf9e4), 1557);
    setbuffer__4combFPfi((void *)((char *)a0 + 0x1b4), (float *)((char *)a0 + 0x11238), 1580);
    setbuffer__4combFPfi((void *)((char *)a0 + 0xf0), (float *)((char *)a0 + 0x12ae8), 1617);
    setbuffer__4combFPfi((void *)((char *)a0 + 0x1d0), (float *)((char *)a0 + 0x1442c), 1640);
    setbuffer__7allpassFPfi((void *)((char *)a0 + 0x1ec), (float *)((char *)a0 + 0x15dcc), 556);
    setbuffer__7allpassFPfi((void *)((char *)a0 + 0x22c), (float *)((char *)a0 + 0x1667c), 579);
    setbuffer__7allpassFPfi((void *)((char *)a0 + 0x1fc), (float *)((char *)a0 + 0x16f88), 441);
    setbuffer__7allpassFPfi((void *)((char *)a0 + 0x23c), (float *)((char *)a0 + 0x1766c), 464);
    setbuffer__7allpassFPfi((void *)((char *)a0 + 0x20c), (float *)((char *)a0 + 0x17dac), 341);
    setbuffer__7allpassFPfi((void *)((char *)a0 + 0x24c), (float *)((char *)a0 + 0x18300), 364);
    setbuffer__7allpassFPfi((void *)((char *)a0 + 0x21c), (float *)((char *)a0 + 0x188b0), 225);
    setbuffer__7allpassFPfi((void *)((char *)a0 + 0x25c), (float *)((char *)a0 + 0x18c34), 248);
    setfeedback__7allpassFf((void *)((char *)a0 + 0x1ec), 0.5f);
    setfeedback__7allpassFf((void *)((char *)a0 + 0x22c), 0.5f);
    setfeedback__7allpassFf((void *)((char *)a0 + 0x1fc), 0.5f);
    setfeedback__7allpassFf((void *)((char *)a0 + 0x23c), 0.5f);
    setfeedback__7allpassFf((void *)((char *)a0 + 0x20c), 0.5f);
    setfeedback__7allpassFf((void *)((char *)a0 + 0x24c), 0.5f);
    setfeedback__7allpassFf((void *)((char *)a0 + 0x21c), 0.5f);
    setfeedback__7allpassFf((void *)((char *)a0 + 0x25c), 0.5f);
    *(float *)((char *)a0 + 0x14) = *(float *)&initialwet * *(float *)&scalewet;
    update__8revmodelFv(a0);
    *(float *)((char *)a0 + 0x4) = 0.84f;
    update__8revmodelFv(a0);
    float t1 = *(float *)&initialdry * *(float *)&scaledry;
    *(float *)((char *)a0 + 0xc) = 0.2f;
    *(float *)((char *)a0 + 0x20) = t1;
    update__8revmodelFv(a0);
    *(float *)((char *)a0 + 0x24) = *(float *)&initialwidth;
    update__8revmodelFv(a0);
    *(float *)((char *)a0 + 0x28) = *(float *)&initialmode;
    update__8revmodelFv(a0);
    mute__8revmodelFv(a0);
    return a0;
}
#endif

// 0x8069D230, size 0xA4, revmodel::mute
extern "C" void mute__8revmodelFv(void *a0) {
    if (getmode__8revmodelFv(a0) >= 0.5f) {
        return;
    }
    int v1 = 0;
    for (; v1 < 8; v1++) {
        mute__4combFv((void *)(char *)((xE28 *)((char *)a0 + 0x2c) + v1));
        mute__4combFv((void *)(char *)((xE28 *)((char *)a0 + 0x10c) + v1));
    }
    for (v1 = 0; v1 < 4; v1++) {
        mute__7allpassFv((void *)(char *)((xE16 *)((char *)a0 + 0x1ec) + v1));
        mute__7allpassFv((void *)(char *)((xE16 *)((char *)a0 + 0x22c) + v1));
    }
}

#ifdef NON_MATCHING
// 0x8069D2E0, size 0x184, revmodel::processreplace. Compiles, but does not match the original code.
extern "C" void processreplace__8revmodelFPfPfPfPfli(void *a0, float *a1, float *a2, float *a3, float *a4, long a5, int a6) {
    float *v1 = a1;
    float *v2 = a2;
    float *v3 = a3;
    float *v4 = a4;
    for (long v5 = a5; v5 > 0; v5--) {
        float v6 = 0.0f;
        float v7 = v6;
        float t1 = *(float *)a0 * (*v1 + *v2);
        for (int v8 = 0; v8 < 8; v8++) {
            v7 += process__4combFf((void *)((char *)&((xE28 *)((char *)a0 + 0x2c))[v8]), t1);
            v6 += process__4combFf((void *)((char *)&((xE28 *)((char *)a0 + 0x10c))[v8]), t1);
        }
        float v9;
        for (int v10 = 0; v10 < 4; v10++) {
            v7 = process__7allpassFf((void *)((char *)&((xE16 *)((char *)a0 + 0x1ec))[v10]), v7);
            float t2 = process__7allpassFf((void *)((char *)&((xE16 *)((char *)a0 + 0x22c))[v10]), v6);
            float v11 = t2;
            v6 = t2;
            v9 = v11;
        }
        float v12 = *v1;
        v1 += a6;
        *v3 = v12 * *(float *)((char *)a0 + 0x20) + (v7 * *(float *)((char *)a0 + 0x18) + v9 * *(float *)((char *)a0 + 0x1c));
        v3 += a6;
        float v13 = *v2;
        v2 += a6;
        *v4 = v13 * *(float *)((char *)a0 + 0x20) + (v9 * *(float *)((char *)a0 + 0x18) + v7 * *(float *)((char *)a0 + 0x1c));
        v4 += a6;
    }
}
#endif

// 0x8069D470, size 0xA8, TODO: process__4combFf
// 0x8069D520, size 0x7C, TODO: process__7allpassFf
#ifdef NON_MATCHING
// 0x8069D5A0, size 0x110, revmodel::update. Compiles, but does not match the original code.
extern "C" void update__8revmodelFv(void *a0) {
    *(float *)((char *)a0 + 0x18) = *(float *)((char *)a0 + 0x14) * (0.5f + *(float *)((char *)a0 + 0x24) * 0.5f);
    *(float *)((char *)a0 + 0x1c) = *(float *)((char *)a0 + 0x14) * ((1.0f - *(float *)((char *)a0 + 0x24)) * 0.5f);
    if (*(float *)((char *)a0 + 0x28) >= 0.5f) {
        *(float *)a0 = *(float *)&muted;
        *(float *)((char *)a0 + 0x8) = 1.0f;
        *(float *)((char *)a0 + 0x10) = 0.0f;
    } else {
        *(float *)((char *)a0 + 0x8) = *(float *)((char *)a0 + 0x4);
        *(float *)((char *)a0 + 0x10) = *(float *)((char *)a0 + 0xc);
        *(float *)a0 = 0.015f;
    }
    for (int v1 = 0; v1 < 8; v1++) {
        setfeedback__4combFf((void *)((char *)&((xE28 *)((char *)a0 + 0x2c))[v1]), *(float *)((char *)a0 + 0x8));
        setfeedback__4combFf((void *)((char *)&((xE28 *)((char *)a0 + 0x10c))[v1]), *(float *)((char *)a0 + 0x8));
    }
    for (int v2 = 0; v2 < 8; v2++) {
        setdamp__4combFf((void *)((char *)&((xE28 *)((char *)a0 + 0x2c))[v2]), *(float *)((char *)a0 + 0x10));
        setdamp__4combFf((void *)((char *)&((xE28 *)((char *)a0 + 0x10c))[v2]), *(float *)((char *)a0 + 0x10));
    }
}
#endif

// 0x8069D6B0, size 0x18, revmodel::setroomsize
extern "C" void setroomsize__8revmodelFf(void *self, float a1) {
    *(float *)((char *)self + 0x4) = 0.7f + 0.28f * a1;
    update__8revmodelFv(self);
}

// 0x8069D6D0, size 0x18, revmodel::getroomsize
extern "C" float getroomsize__8revmodelFv(void *self) {
    return (*(float *)((char *)self + 0x4) - 0.7f) / 0.28f;
}

// 0x8069D6F0, size 0x10, revmodel::setdamp
extern "C" void setdamp__8revmodelFf(void *self, float a1) {
    *(float *)((char *)self + 0xc) = 0.4f * a1;
    update__8revmodelFv(self);
}

// 0x8069D700, size 0x10, revmodel::getdamp
extern "C" float getdamp__8revmodelFv(void *self) {
    return *(float *)((char *)self + 0xc) / 0.4f;
}

// 0x8069D710, size 0x10, revmodel::setwet
extern "C" void setwet__8revmodelFf(void *self, float a1) {
    *(float *)((char *)self + 0x14) = a1 * *(float *)&scalewet;
    update__8revmodelFv(self);
}

// 0x8069D720, size 0x10, revmodel::getwet
extern "C" float getwet__8revmodelFv(void *self) {
    return *(float *)((char *)self + 0x14) / *(float *)&scalewet;
}

// 0x8069D730, size 0x10, revmodel::setdry
extern "C" void setdry__8revmodelFf(void *self, float a1) {
    *(float *)((char *)self + 0x20) = a1 * *(float *)&scaledry;
}

// 0x8069D740, size 0x10, revmodel::getdry
extern "C" float getdry__8revmodelFv(void *self) {
    return *(float *)((char *)self + 0x20) / *(float *)&scaledry;
}

// 0x8069D750, size 0x8, revmodel::setwidth
extern "C" void setwidth__8revmodelFf(void *self, float a1) {
    *(float *)((char *)self + 0x24) = a1;
    update__8revmodelFv(self);
}

// 0x8069D760, size 0x8, revmodel::getwidth
extern "C" float getwidth__8revmodelFv(void *self) {
    return *(float *)((char *)self + 0x24);
}

// 0x8069D770, size 0x8, revmodel::setmode
extern "C" void setmode__8revmodelFf(void *self, float a1) {
    *(float *)((char *)self + 0x28) = a1;
    update__8revmodelFv(self);
}

// 0x8069D780, size 0x24, revmodel::getmode
extern "C" float getmode__8revmodelFv(void *self) {
    if (*(float *)((char *)self + 0x28) >= 0.5f) {
        return 1.0f;
    } else {
        return 0.0f;
    }
}

// 0x8069D7B0, size 0x14, TODO: __sinit_\revmodel_cpp
