// 0x80151EA0, size 0x8, line 52
bool zNPCAxiomHuman::IsAutoTargetable() {
    return false;
}

#ifdef NON_MATCHING
// 0x80151DC0, size 0xE0, line 81. Compiles, but does not match the original code.
zNPCState *zNPCHumanMainState::_Creator::Create() {
    zNPCHumanMainState *v1 = zNPCCreate<zNPCHumanMainState>();
    return v1;
}
#endif
