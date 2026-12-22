// 0x800314A0, size 0x8, line 166
xVec3 *xEntFrame::getDpos() const {
    return (xVec3 *)&this->dpos;
}

// 0x80030140, size 0x8, line 176
xVec3 *xEntFrame::setDpos() {
    return &this->dpos;
}

// 0x80015280, size 0x4, line 335
void xEnt::AnimationSoundCB(void *a0) {
}

// 0x80015D40, size 0x4, line 336
void xEnt::AnimationVFXCB(void *a0) {
}

// 0x800319F0, size 0x8, line 338
bool xEnt::HasOwnEntDrive() const {
    return false;
}

// 0x80030100, size 0x8, line 342
xEnt *xEnt::GetDriver() {
    return this->driver;
}

// 0x800380A0, size 0xC, line 349
xMat4x3 *xEnt::GetMat() {
    return &this->model->Mat;
}

// 0x80080E20, size 0x8, line 350
xVec3 *xEnt::GetDPos() {
    return 0;
}

// 0x8002F550, size 0x8, line 412
xVec3 *xEntGetCenter(const xEnt *a0) {
    return (xVec3 *)&a0->bound.sph;
}

// 0x80015270, size 0xC, line 418
xVec3 *xEntGetPos(const xEnt *a0) {
    return &a0->model->Mat.pos;
}

// 0x800242B0, size 0xC, line 442
xMat4x3 *xEntGetFrame(const xEnt *a0) {
    return &a0->model->Mat;
}

// 0x80033250, size 0xC, line 459
unsigned int xEntIsEnabled(const xEnt *a0) {
    return a0->baseFlags & 1;
}

// 0x800443D0, size 0x2C, line 463
void xEntVisibilityCullOn(xEnt *a0) {
    void (*t1)(xEnt *) = a0->visUpdate;
    a0->flags = a0->flags | 4;
    if (!t1) {
        return;
    }
    t1(a0);
}

// 0x80044400, size 0x2C, line 471
void xEntVisibilityCullOff(xEnt *a0) {
    void (*t1)(xEnt *) = a0->visUpdate;
    a0->flags = a0->flags & 251;
    if (!t1) {
        return;
    }
    t1(a0);
}

// 0x80019870, size 0xF0, line 479
// TODO: void xEntShow(xEnt *)

// 0x80019960, size 0xE4, line 496
// TODO: void xEntHide(xEnt *)

// 0x80019DA0, size 0x1C, line 536
unsigned int xEntIsVisible(const xEnt *a0) {
    return (a0->flags & 5) == 1;
}
