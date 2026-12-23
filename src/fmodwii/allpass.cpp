// allpass.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// 0x8069CE10, size 0xC, allpass::constructor
extern "C" void *__ct__7allpassFv(void *self) {
    *(int *)((char *)self + 0xc) = 0;
    return self;
}

// 0x8069CE20, size 0xC, allpass::setbuffer
extern "C" void setbuffer__7allpassFPfi(void *self, float *a1, int a2) {
    *(float **)((char *)self + 0x4) = a1;
    *(int *)((char *)self + 0x8) = a2;
}

// 0x8069CE30, size 0x30, allpass::mute
extern "C" void mute__7allpassFv(void *self) {
    int v1 = 0;
    while (v1 < *(int *)((char *)self + 0x8)) {
        *(float *)((char *)*(int *)((char *)self + 0x4) + v1 * 4) = 0.0f;
        v1++;
    }
}

// 0x8069CE60, size 0x8, allpass::setfeedback
extern "C" void setfeedback__7allpassFf(void *self, float a1) {
    *(float *)self = a1;
}
