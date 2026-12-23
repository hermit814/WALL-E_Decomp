// 0x80150A70, size 0x8, line 22
bool zNPCPuppet::IsAutoTargetable() {
    return false;
}

#ifdef NON_MATCHING
// 0x80150990, size 0xD8, line 39. Compiles, but does not match the original code.
zNPCState *zNPCPuppetMainState::_Creator::Create() {
    zNPCPuppetMainState *v1 = zNPCCreate<zNPCPuppetMainState>();
    return v1;
}
#endif
