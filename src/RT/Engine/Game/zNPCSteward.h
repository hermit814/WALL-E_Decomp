// 0x801519D0, size 0xF8, line 83
zNPCState *zNPCStewardMainState::_Creator::Create() {
    zNPCStewardMainState *v1 = zNPCCreate<zNPCStewardMainState>();
    return v1;
}

// 0x801519C0, size 0xC, line 141
zNPCStateResult zNPCStewardMainState::NPCGivesDamage(const zNPCGivesDamageInfo &a0) {
    return zNPCStateResult::NotDone;
}

#ifdef NON_MATCHING
// 0x801518E0, size 0xD8, line 156. Compiles, but does not match the original code.
zNPCState *zNPCStewardBombMainState::_Creator::Create() {
    zNPCStewardBombMainState *v1 = zNPCCreate<zNPCStewardBombMainState>();
    return v1;
}
#endif

// 0x801518D0, size 0xC, line 182
zNPCStateResult zNPCStewardBombMainState::NPCGivesDamage(const zNPCGivesDamageInfo &a0) {
    return zNPCStateResult::NotDone;
}
