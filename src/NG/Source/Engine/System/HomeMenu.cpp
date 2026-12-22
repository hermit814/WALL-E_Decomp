// 0x802B478C, size 0x10, line 123
// TODO: void HomeMenu::FileHandleData::DvdCallback(long, DVDFileInfo *)
//   locals: unk::FileHandleData *fhd

// 0x802B4568, size 0x224, line 153
// TODO: void * HomeMenu::ReadDvdFile(const char *, unsigned long *)
//   locals: unsigned long fileLen; unsigned long fileLenUp32; void *readBuf; bool openSuccess; bool closeSuccess

// 0x802B479C, size 0x3C, line 201
// TODO: int HomeMenu::SoundCallback(int, int)

// 0x802B47D8, size 0x2E4, line 207
// TODO: void HomeMenu::InitHomeButtonInfo(HBMDataInfo *)
//   locals: char dirName[16]; char nameBuf[64]

// 0x802B4ABC, size 0x2C0, line 292
// TODO: void HomeMenu::CreateHomeMenu()
//   locals: float mv[3][4]; float projection[4][4]; _GXColor Bkcolor

// 0x802B4D7C, size 0x318, line 367
// TODO: void HomeMenu::PollPad()
//   locals: int i; signed char wpad_err; unsigned long dev_type; IO::Pad *wiimote; IO::PadInput istate

// 0x802B5094, size 0x250, line 434
// TODO: void HomeMenu::UpdateHomeMenu()

// 0x802B52E4, size 0x13C, line 527
// TODO: void HomeMenu::ExitHomeMenu()

// 0x802B5420, size 0x4, line 574
void HomeMenu::HomeMenuModule::Update(int a0) {
    HomeMenu::UpdateHomeMenu();
}

// 0x802B5424, size 0xC, line 579
void HomeMenu::HomeMenuModule::SetDisabledIconCB(void (*a0)(void)) {
    HomeMenu::hbmDisabledCB = (void (*)())a0;
}
