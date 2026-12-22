#ifdef UNIT_RTWAD02
// 0x800E5460, size 0x1C, line 83
xVec3 zTarget::GetTargetSourcePosition() {
    return this->targetSourceMatrix.pos;
}

#endif

#ifdef UNIT_RTWAD03
// 0x80194090, size 0x8, line 78
void zTarget::SetHKWorld(const hkpWorld *a0) {
    this->havokWorld = (hkpWorld *)a0;
}

#endif
