// 0x80057750, size 0x4CC, line 83
// TODO: bool xRumble::Manager::Add(unsigned int, int, xRumble::emitterBase *)
//   locals: padInfo *pInfo; float timeToLive; bool rumbleForever; xRumble::emitterBase *pCurrentEmitter; unsigned int effe
//           ctPriority; effectInternal *freeEffect; unsigned int i

// 0x80057C20, size 0x18C, line 168
// TODO: bool xRumble::Manager::Add(unsigned int, zPlayerInput *, xRumble::emitterBase *)
//   locals: int counter; int gamePort; int i

// 0x80057DB0, size 0x52C, line 230
// TODO: void xRumble::Manager::Update(zPlayerInput *, const xVec3 &, float, bool)
//   locals: unsigned int gamePort; padInfo *pInfo; float intensity; unsigned int i; float timeToLive

// 0x800582E0, size 0x80, line 309
// TODO: xRumble::Manager * xRumble::Manager::Get()

// 0x80058360, size 0x6C, line 314
void xRumble::Manager::Reset() {
    this->rumbleEnabledAll = true;
    int v1 = 0;
    do {
        zPlayerInput *t1 = zPlayerInputNS::GetPadAtGamePort(v1);
        if (t1) {
            t1->StopRumble();
        }
        int t2 = v1 + 1;
        v1 = t2;
    } while (v1 < 4);
    memset(this, 0, 1040);
}

// 0x800583D0, size 0x48, line 330
void xRumble::Manager::StopRumbling() {
    int i = 0;
    do {
        zPlayerInput *t1 = zPlayerInputNS::GetPadAtGamePort(i);
        if (t1) {
            t1->StopRumble();
        }
        int t2 = i + 1;
        i = t2;
    } while (i < 4);
}

// 0x80058420, size 0x88, line 340
void xRumble::Manager::ClearRumbling() {
    unsigned int t2;
    int i;
    int t3;
    zPlayerInput *t1;
    i = 0;
    do {
        t1 = zPlayerInputNS::GetPadAtGamePort(i);
        if (t1) {
            t2 = zPlayerInputNS::GetGamePort(t1);
            t1->StopRumble();
            memset((void *)((char *)this + t2 * 260), 0, 260);
        }
        t3 = i + 1;
        i = t3;
    } while (i < 4);
}

// 0x800584B0, size 0x8, line 350
void xRumble::Manager::EnableRumbling(bool a0) {
    this->rumbleEnabledAll = a0;
}

// 0x800584C0, size 0x14, line 362
void xRumble::Manager::ClearRumbling(int a0) {
    memset((void *)((char *)this + a0 * 260), 0, 260);
}

// 0x800584E0, size 0x4C, line 372
void xRumble::Manager::RumbleSave(xSerial *a0) {
    char tmp1;
    tmp1 = this->rumbleEnabled[globals.playerPort];
    a0->Write(&tmp1, 1, 1);
}

// 0x80058530, size 0x28, line 377
void xRumble::Manager::RumbleLoad(xSerial *a0) {
    a0->Read((char *)(((char *)this + globals.playerPort) + 1056), 1, 1);
}
