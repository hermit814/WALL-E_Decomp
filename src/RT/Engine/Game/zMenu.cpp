// 0x800ECE30, size 0xC, line 116
int zMenuRunning() {
    return sInMenu;
}

// 0x800ECE40, size 0x2B8, line 220
// TODO: bool zMenuSetup()
//   locals: int i; Sext::UI_Text *asset

// 0x800ED100, size 0x6A4, line 346
// TODO: unsigned int zMenuLoop(int, const char *&)
//   locals: int startidx; int port; int i; int isPaused; float fmvTime

// 0x800ED7B0, size 0xC, line 839
int zMenuIsFirstBoot() {
    return sFirstBoot;
}

// 0x800ED7C0, size 0xC, line 864
void zMenuAllowAtract(bool a0) {
    sAllowAttract = a0;
}
