// 0x800860B0, size 0x14, line 114
bool zBreakawayPlatform::IsAnimated() {
    return this->asset->AnimationType == 0;
}

// 0x800860D0, size 0x14, line 119
bool zBreakawayPlatform::IsStatic() {
    return this->asset->MotionType == 0;
}

// 0x800CCB40, size 0x8, line 126
xEnt *zBreakawayPlatform::GetCollEnt() {
    return &this->collEnt;
}

// 0x80089EA0, size 0x2C, line 131
unsigned int zBreakawayPlatform::anWarnDoneCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    ((zBreakawayPlatform *)a2)->ChangeState(2);
    return 0;
}

// 0x80089ED0, size 0x2C, line 132
unsigned int zBreakawayPlatform::anDisappearDoneCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    ((zBreakawayPlatform *)a2)->ChangeState(3);
    return 0;
}

// 0x80089F00, size 0x2C, line 133
unsigned int zBreakawayPlatform::anAppearDoneCB(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    ((zBreakawayPlatform *)a2)->ChangeState(0);
    return 0;
}
