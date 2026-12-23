// fmod_channel_realmanual3d.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__Q24FMOD11ChannelRealFv(void *);
extern "C" int __vt__Q24FMOD19ChannelRealManual3D[];
#ifdef NON_MATCHING
extern "C" int abs(int);
#endif

// 0x8066B140, size 0x44, FMOD::ChannelRealManual3D::constructor
extern "C" void *__ct__Q24FMOD19ChannelRealManual3DFv(void *self) {
    __ct__Q24FMOD11ChannelRealFv(self);
    *(int *)((char *)self + 0x9c) = (int)__vt__Q24FMOD19ChannelRealManual3D;
    *(float *)((char *)self + 0xa0) = 0.0f;
    return self;
}

// 0x8066B190, size 0x10FC, TODO: set2DFreqVolumePanFor3D__Q24FMOD19ChannelRealManual3DFv
#ifdef NON_MATCHING
// 0x8066C290, size 0xCC, FMOD_Cart2Angle. Compiles, but does not match the original code.
extern "C" int FMOD_Cart2Angle__Fii(int a0, int a1) {
    if (!a1 && !a0) {
        return 0;
    }
    int t1 = a0 << 10;
    int t2 = a1 << 10;
    int t3 = abs(t1) + 1;
    int v1;
    if (t2 >= 0) {
        v1 = 804 - ((t2 - t3) / ((t2 + t3) >> 10) * 804 >> 10);
    } else {
        v1 = 2412 - ((t2 + t3) / ((t3 - t2) >> 10) * 804 >> 10);
    }
    int v2;
    if (t1 < 0) {
        v2 = -v1;
    } else {
        v2 = v1;
    }
    int t4 = v2 * 180 / 3216;
    if (t4 >= 0) {
        if (t4 < 360) {
            return t4;
        }
        return t4 - 360;
    }
    return t4 + 360;
}
#endif
