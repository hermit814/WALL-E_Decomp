// 0x802B3D98, size 0x2C, line 27
// TODO: void OSWii::ResetCallback()

// 0x802B3DC4, size 0x2C, line 37
// TODO: void OSWii::PowerCallback()

// 0x802B3DF0, size 0x2C, line 47
// TODO: void OSWii::WiiMenuCallback()

// 0x802B3E1C, size 0x14, line 57
int OSWii::SetShutdownCallback(bool (*callback)(void)) {
    bool (*t1)() = OSWii::shutdownCallback;
    OSWii::shutdownCallback = (bool (*)())callback;
    return (int)t1;
}

// 0x802B3E30, size 0xC, line 64
bool OSWii::IsShutdownInProgress() {
    return OSWii::shutdown;
}

// 0x802B3E3C, size 0xD8, line 75
// TODO: void OSWii::ProcessShutdown()
//   locals: bool shutdownAllowed

// 0x802B3F14, size 0x14, line 118
void OSWii::SetSoundControlCallbacks(void (*a0)(void), void (*a1)(void)) {
    OSWii::pauseSoundCB = (void (*)())a0;
    OSWii::unpauseSoundCB = (void (*)())a1;
}

// 0x802B3F28, size 0x88, line 190
// TODO: WiiDVDError OSWii::GetDVDErrorState(DVDFileInfo *)
//   locals: int dvdStatus

// 0x802B3FB0, size 0x260, line 240
// TODO: WiiDVDError OSWii::WaitForGoodDVDState(DVDFileInfo *, bool)
//   locals: WiiDVDError dvdStatus; unsigned char language; char *message

// 0x802B4210, size 0x4C, line 285
// TODO: bool OSWii::RestorePreviousMasterVolume()
