// 0x800ADAD0, size 0x40, line 37
void zCheatInit() {
    memset(&gWalleCheats, 0, 2);
    globals.settings.TakeDamage = 1;
}

// 0x800ADB10, size 0x40, line 42
void zCheatRemoveAll() {
    memset(&gWalleCheats, 0, 2);
    globals.settings.TakeDamage = 1;
}

// 0x800ADB50, size 0x4, line 47
void zCheatReset() {
}

// 0x800ADB60, size 0x4, line 50
void zCheatUpdate(float a0) {
}

// 0x800ADB70, size 0x154, line 54
void zCheatProcess(int a0) {
    switch (a0) {
    case 0:
        gWalleCheats.eveSuperLaser = true;
        return;
    case 1:
        gWalleCheats.walleLaser = true;
        return;
    case 2:
        gWalleCheats.walleAnyCube = true;
        return;
    case 3:
        gWalleCheats.wallEveLaser = true;
        return;
    case 4:
        gWalleCheats.wallEveAnyCube = true;
        return;
    case 5:
        gWalleCheats.walleSuperLaser = true;
        return;
    case 6:
        gWalleCheats.unlimitedHealth = true;
        globals.settings.TakeDamage = 0;
        return;
    case 7:
        gWalleCheats.unlock1PLevels = true;
        return;
    case 8:
        gWalleCheats.unlockHolidayCostumes = true;
        return;
    case 9:
        gWalleCheats.unlockMultiplayerCostumes = true;
        return;
    case 10:
        gWalleCheats.unlockMultiplayerMaps = true;
        return;
    case 11:
        gWalleCheats.unlockBonusMaterials = true;
        return;
    case 12:
        gWalleCheats.unlockMultiplayerCostumes = true;
        gWalleCheats.unlock1PLevels = true;
        gWalleCheats.unlockHolidayCostumes = true;
        gWalleCheats.unlockMultiplayerMaps = true;
        gWalleCheats.unlockBonusMaterials = true;
        gWalleCheats.giveAllUnlockables = true;
        return;
    default:
        return;
    }
}

// 0x800ADCD0, size 0x14, line 114
void zCheatEveSuperLaser() {
    gWalleCheats.eveSuperLaser = true;
}

// 0x800ADCF0, size 0x14, line 119
void zCheatWalleLaser() {
    gWalleCheats.walleLaser = true;
}

// 0x800ADD10, size 0x14, line 124
void zCheatWalleAnyCube() {
    gWalleCheats.walleAnyCube = true;
}

// 0x800ADD30, size 0x14, line 129
void zCheatWallEveLaser() {
    gWalleCheats.wallEveLaser = true;
}

// 0x800ADD50, size 0x14, line 134
void zCheatWallEveAnyCube() {
    gWalleCheats.wallEveAnyCube = true;
}

// 0x800ADD70, size 0x14, line 139
void zCheatWalleSuperLaser() {
    gWalleCheats.walleSuperLaser = true;
}

// 0x800ADD90, size 0x24, line 144
void zCheatUnlimitedHealth() {
    gWalleCheats.unlimitedHealth = true;
    globals.settings.TakeDamage = 0;
}

// 0x800ADDC0, size 0x14, line 149
void zCheatUnlock1PLevels() {
    gWalleCheats.unlock1PLevels = true;
}

// 0x800ADDE0, size 0x18, line 154
void zCheatUnlockHolidayCostumes() {
    gWalleCheats.unlockHolidayCostumes = true;
}

// 0x800ADE00, size 0x18, line 159
void zCheatUnlockMultiplayerMaps() {
    gWalleCheats.unlockMultiplayerMaps = true;
}

// 0x800ADE20, size 0x18, line 164
void zCheatUnlockMultiplayerCostumes() {
    gWalleCheats.unlockMultiplayerCostumes = true;
}

// 0x800ADE40, size 0x18, line 169
void zCheatUnlockBonusMaterials() {
    gWalleCheats.unlockBonusMaterials = true;
}

// 0x800ADE60, size 0x24, line 174
void zCheatGiveAllUnlockables() {
    unsigned int n1 = *(unsigned char *)((char *)&gWalleCheats + 0x1) | 248;
    gWalleCheats.unlock1PLevels = true;
    *(unsigned char *)((char *)&gWalleCheats + 0x1) = n1;
}

#ifdef NON_MATCHING
// 0x800ADE90, size 0x9C, line 197. Compiles, but does not match the original code.
bool zCheatGetSaveAllowed() {
int d__ __attribute__((aligned(16))); (void)d__;
    return (unsigned char)(((*(unsigned char *)&gWalleCheats & 8) << 1) + (gWalleCheats.walleLaser << 1) + ((gWalleCheats.wallEveLaser << 3) + (gWalleCheats.walleAnyCube << 2)) + (((*(unsigned char *)((char *)&gWalleCheats + 0x1) & 32) << 5) + ((*(unsigned char *)((char *)&gWalleCheats + 0x1) & 64) << 3) + (((*(unsigned char *)&gWalleCheats & 4) << 3) + ((*(unsigned char *)((char *)&gWalleCheats + 0x1) & 128) << 1)) + (((*(unsigned char *)((char *)&gWalleCheats + 0x1) & 16) << 7) + ((*(unsigned char *)&gWalleCheats & 1) << 7) + (((*(unsigned char *)((char *)&gWalleCheats + 0x1) & 8) << 9) + (((*(unsigned char *)&gWalleCheats & 2) << 5) + gWalleCheats.eveSuperLaser))))) == 0;
}
#endif
