// 0x8017A610, size 0x24, line 41
void zPlayerOneLinerData::AddKillCount() {
    int t1 = this->killCount + 1;
    this->killCount = t1;
    if (t1 < 5) {
        return;
    }
    zOneLinerSystemPlay(this->player, (zOneLinerTypes)16);
}

// 0x8017A640, size 0x134, line 51
// TODO: bool zPlayerOneLinerData::Damage(short)
//   locals: float currentTime; int totalDamage; int i

#ifdef NON_MATCHING
// 0x8017A780, size 0x68, line 80. Compiles, but does not match the original code.
void zPlayerOneLinerData::Reset() {
    this->killCount = 0;
    this->currentDamageIndex = 0;
    this->damageRecord[0].time = -1e+38f;
    this->damageRecord[1].time = -1e+38f;
    this->damageRecord[2].time = -1e+38f;
    this->damageRecord[3].time = -1e+38f;
    this->damageRecord[4].time = -1e+38f;
    this->damageRecord[5].time = -1e+38f;
    this->damageRecord[6].time = -1e+38f;
    this->damageRecord[7].time = -1e+38f;
    this->damageRecord[8].time = -1e+38f;
    this->damageRecord[9].time = -1e+38f;
    this->damageRecord[10].time = -1e+38f;
    this->damageRecord[11].time = -1e+38f;
    this->damageRecord[12].time = -1e+38f;
    this->damageRecord[13].time = -1e+38f;
    this->damageRecord[14].time = -1e+38f;
    this->damageRecord[15].time = -1e+38f;
    this->damageRecord[16].time = -1e+38f;
    this->damageRecord[17].time = -1e+38f;
    this->damageRecord[18].time = -1e+38f;
    this->damageRecord[19].time = -1e+38f;
}
#endif

// 0x8017A7F0, size 0x4, line 90
void zPlayerOneLinerData::Update(float a0) {
}
