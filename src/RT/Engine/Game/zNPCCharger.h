#ifdef NON_MATCHING
// 0x80151CE0, size 0xE0, line 67. Compiles, but does not match the original code.
zNPCState *zNPCChargerMainState::_Creator::Create() {
    zNPCChargerMainState *v1 = zNPCCreate<zNPCChargerMainState>();
    return v1;
}
#endif
