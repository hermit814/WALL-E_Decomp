// HBMFrameController.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// 0x805E8FCC, size 0x38, homebutton::FrameController::init
extern "C" void init__Q210homebutton15FrameControllerFifff(void *self, int a1, float a2, float a3, float a4) {
    *(int *)((char *)self + 0x18) = a1;
    *(float *)((char *)self + 0x4) = a2;
    *(float *)((char *)self + 0x8) = a3;
    *(float *)((char *)self + 0x10) = a4;
    *(int *)((char *)self + 0x14) = 0;
    *(unsigned char *)((char *)self + 0x1c) = 0;
    float v1;
    if (a1 == 1) {
        v1 = (float)(double)a2;
    } else {
        v1 = (float)(double)a3;
    }
    *(float *)((char *)self + 0xc) = v1;
}

// 0x805E9004, size 0x20, homebutton::FrameController::initFrame
extern "C" void initFrame__Q210homebutton15FrameControllerFv(void *self) {
    float v1;
    if (*(int *)((char *)self + 0x18) == 1) {
        v1 = *(float *)((char *)self + 0x4);
    } else {
        v1 = *(float *)((char *)self + 0x8);
    }
    *(float *)((char *)self + 0xc) = v1;
}

#ifdef NON_MATCHING
// 0x805E9024, size 0x150, homebutton::FrameController::calc. Compiles, but does not match the original code.
extern "C" void calc__Q210homebutton15FrameControllerFv(void *a0) {
    if (*(int *)((char *)a0 + 0x14) != 1) {
        return;
    }
    switch (*(int *)((char *)a0 + 0x18)) {
    case 0: {
        float t1 = *(float *)((char *)a0 + 0x4) - 1.0f;
        *(float *)((char *)a0 + 0xc) += *(float *)((char *)a0 + 0x10);
        if (!(*(float *)((char *)a0 + 0xc) >= t1)) {
            return;
        }
        *(float *)((char *)a0 + 0xc) = t1;
        *(int *)((char *)a0 + 0x14) = 0;
        return;
    }
    case 1: {
        float t2 = *(float *)((char *)a0 + 0x8);
        *(float *)((char *)a0 + 0xc) -= *(float *)((char *)a0 + 0x10);
        if (!(*(float *)((char *)a0 + 0xc) <= t2)) {
            return;
        }
        *(float *)((char *)a0 + 0xc) = t2;
        *(int *)((char *)a0 + 0x14) = 0;
        return;
    }
    case 2: {
        float t3 = *(float *)((char *)a0 + 0x4);
        float t4 = *(float *)((char *)a0 + 0xc) + *(float *)((char *)a0 + 0x10);
        *(float *)((char *)a0 + 0xc) = t4;
        if (!(t4 >= t3)) {
            return;
        }
        *(float *)((char *)a0 + 0xc) = t4 - (t3 - *(float *)((char *)a0 + 0x8));
        return;
    }
    case 3: {
        if (!*(unsigned char *)((char *)a0 + 0x1c)) {
            float t5 = *(float *)((char *)a0 + 0x4) - 1.0f;
            *(float *)((char *)a0 + 0xc) += *(float *)((char *)a0 + 0x10);
            if (*(float *)((char *)a0 + 0xc) >= t5) {
                *(float *)((char *)a0 + 0xc) = t5;
                *(unsigned char *)((char *)a0 + 0x1c) = 1;
                return;
            }
            return;
        }
        float t6 = *(float *)((char *)a0 + 0x8);
        *(float *)((char *)a0 + 0xc) -= *(float *)((char *)a0 + 0x10);
        if (!(*(float *)((char *)a0 + 0xc) <= t6)) {
            return;
        }
        *(float *)((char *)a0 + 0xc) = t6;
        *(unsigned char *)((char *)a0 + 0x1c) = 0;
        return;
    }
    default:
        return;
    }
}
#endif
