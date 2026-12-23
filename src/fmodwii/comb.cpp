// comb.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// 0x8069CE70, size 0x14, comb::constructor
extern "C" void *__ct__4combFv(void *self) {
    *(float *)((char *)self + 0x4) = 0.0f;
    *(int *)((char *)self + 0x18) = 0;
    return self;
}

// 0x8069CE90, size 0xC, comb::setbuffer
extern "C" void setbuffer__4combFPfi(void *self, float *a1, int a2) {
    *(float **)((char *)self + 0x10) = a1;
    *(int *)((char *)self + 0x14) = a2;
}

// 0x8069CEA0, size 0x30, comb::mute
extern "C" void mute__4combFv(void *self) {
    int v1 = 0;
    while (v1 < *(int *)((char *)self + 0x14)) {
        *(float *)((char *)*(int *)((char *)self + 0x10) + v1 * 4) = 0.0f;
        v1++;
    }
}

// 0x8069CED0, size 0x14, comb::setdamp
extern "C" void setdamp__4combFf(void *self, float a1) {
    *(float *)((char *)self + 0x8) = a1;
    *(float *)((char *)self + 0xc) = 1.0f - a1;
}

// 0x8069CEF0, size 0x8, comb::setfeedback
extern "C" void setfeedback__4combFf(void *self, float a1) {
    *(float *)self = a1;
}
