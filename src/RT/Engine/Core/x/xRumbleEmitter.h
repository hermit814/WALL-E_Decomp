#ifdef UNIT_RTWAD00
// 0x80057730, size 0x14, line 53
bool xRumble::emitterBase::GetIntensity(const xVec3 &a0, float &a1) const {
    a1 = this->pEffectAsset->intensity;
    return true;
}

// 0x80080E30, size 0xC, line 59
void xRumble::emitterBase::SetIntensity(float a0) const {
    this->pEffectAsset->intensity = a0;
}

#endif

#ifdef UNIT_RTWAD01
// 0x800CEF30, size 0x50, line 82
xRumble::compositeEffect::compositeEffect() {
    this->pEffectAsset = &this->asset;
    memset(&this->asset, 0, 72);
}

#endif
