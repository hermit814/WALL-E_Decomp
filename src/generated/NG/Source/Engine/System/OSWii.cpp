// 0x802B3D98, size 0x2C, line 27
void OSWii::ResetCallback() {
    if (OSWii::shutdown) {
        return;
    }
    OSWii::shutdown = true;
    OSWii::restartOnShutdown = true;
    OSWii::wiiMenuOnShutdown = false;
}

// 0x802B3DC4, size 0x2C, line 37
void OSWii::PowerCallback() {
    if (OSWii::shutdown) {
        return;
    }
    OSWii::shutdown = true;
    OSWii::restartOnShutdown = false;
    OSWii::wiiMenuOnShutdown = false;
}

// 0x802B3DF0, size 0x2C, line 47
void OSWii::WiiMenuCallback() {
    if (OSWii::shutdown) {
        return;
    }
    OSWii::shutdown = true;
    OSWii::restartOnShutdown = false;
    OSWii::wiiMenuOnShutdown = true;
}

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
void OSWii::ProcessShutdown() {
    if (OSWii::shutdown) {
        VISetBlack(1);
        VIFlush();
        VIWaitForRetrace();
        bool shutdownAllowed = true;
        if (OSWii::shutdownCallback) {
            shutdownAllowed = OSWii::shutdownCallback();
        }
        if (shutdownAllowed) {
            IO::ConsolePadDevice::StopAllRumble();
            if (OSWii::restartOnShutdown) {
                OSReport("OSRestart called!\n");
                OSRestart(0);
                return;
            }
            if (OSWii::wiiMenuOnShutdown) {
                OSReport("OSReturnToMenu called!\n");
                OSReturnToMenu();
                return;
            }
            OSReport("OSShutdownSystem called!\n");
            OSShutdownSystem();
        }
    }
}

// 0x802B3F14, size 0x14, line 118
void OSWii::SetSoundControlCallbacks(void (*a0)(void), void (*a1)(void)) {
    OSWii::pauseSoundCB = (void (*)())a0;
    OSWii::unpauseSoundCB = (void (*)())a1;
}

#ifdef NON_MATCHING
// 0x802B3F28, size 0x88, line 190. Compiles, but does not match the original code.
WiiDVDError OSWii::GetDVDErrorState(DVDFileInfo *a0) {
    long v1;
    if (a0) {
        long t1 = DVDGetCommandBlockStatus(a0);
        v1 = t1;
    } else {
        long t2 = DVDGetDriveStatus();
        v1 = t2;
    }
    if ((unsigned int)(v1 - 1) > 1 && (unsigned int)(v1 - 7) > 1) {
        switch (v1) {
        case 4:
            return (WiiDVDError)1;
        case 6:
            return (WiiDVDError)2;
        case 11:
            return (WiiDVDError)3;
        default: {
            return (WiiDVDError)0;
        }
        }
    }
    return (WiiDVDError)4;
}
#endif

// 0x802B3FB0, size 0x260, line 240
// TODO: WiiDVDError OSWii::WaitForGoodDVDState(DVDFileInfo *, bool)
//   locals: WiiDVDError dvdStatus; unsigned char language; char *message

// 0x802B4210, size 0x4C, line 285
bool OSWii::RestorePreviousMasterVolume() {
    if (OSWii::masterVolume) {
        AXSetMasterVolume(OSWii::masterVolume);
        OSWii::masterVolume = 0;
        return true;
    }
    return false;
}
