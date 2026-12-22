// 0x800F5B90, size 0x4, line 134
void zNPCCombat::Reset(const zNPCStatus *a0) {
}

// 0x800F65F0, size 0x8, line 141
float zNPCCombat::GetCurHitPoints() {
    return this->currentHP;
}

// 0x800F5750, size 0x8, line 145
bool zNPCCombat::SystemEvent(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    return false;
}

// 0x800FAB70, size 0xC, line 158
void zNPCCombat::EnableDamage() {
    this->damageDisabled = false;
}
