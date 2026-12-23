// 0x8017A610, size 0x24, line 41
void zPlayerOneLinerData::AddKillCount() {
    int t1 = this->killCount + 1;
    this->killCount = t1;
    if (t1 < 5) {
        return;
    }
    zOneLinerSystemPlay(this->player, (zOneLinerTypes)16);
}

#ifdef NON_MATCHING
// 0x8017A640, size 0x134, line 51. Compiles, but does not match the original code.
bool zPlayerOneLinerData::Damage(short amount) {
    if (amount <= 0) {
        return false;
    }
    float t1 = iTimeGetGame();
    this->damageRecord[this->currentDamageIndex].time = t1;
    this->damageRecord[this->currentDamageIndex].damageValue = amount;
    int i;
    for (i = (this->currentDamageIndex + 19) % 20; t1 - this->damageRecord[i].time <= 5.0f && i != this->currentDamageIndex; i = (i + 19) % 20) {
        amount += this->damageRecord[i].damageValue;
    }
    this->currentDamageIndex = (this->currentDamageIndex + 1) % 20;
    if (amount >= 40) {
        zOneLinerSystemPlay(this->player, (zOneLinerTypes)17);
        return true;
    }
    return false;
}
#endif

// 0x8017A780, size 0x68, line 80
void zPlayerOneLinerData::Reset() {
    float t1;
    int t2 = 0;
    zPlayerOneLinerData *t3 = this;
    t3->killCount = 0;
    t3->currentDamageIndex = t2;
    t3->damageRecord[t3->currentDamageIndex].time = -1e+38f;
    t3->damageRecord[2].time = t3->damageRecord[1].time = -1e+38f;
    t3->damageRecord[3].time = -1e+38f;
    t3->damageRecord[4].time = -1e+38f;
    t3->damageRecord[5].time = -1e+38f;
    t3->damageRecord[6].time = -1e+38f;
    t3->damageRecord[7].time = -1e+38f;
    t3->damageRecord[8].time = -1e+38f;
    t3->damageRecord[9].time = t3->damageRecord[8].time;
    t3->damageRecord[11].time = t3->damageRecord[10].time = t3->damageRecord[8].time;
    t3->damageRecord[12].time = t3->damageRecord[10].time;
    t3->damageRecord[13].time = t3->damageRecord[10].time;
    t3->damageRecord[14].time = t3->damageRecord[13].time;
    t3->damageRecord[15].time = t3->damageRecord[8].time;
    t1 = t3->damageRecord[8].time;
    t3->damageRecord[16].time = t3->damageRecord[8].time;
    t3->damageRecord[17].time = -1e+38f;
    t3->damageRecord[18].time = -1e+38f;
    t3->damageRecord[19].time = -1e+38f;
}

// 0x8017A7F0, size 0x4, line 90
void zPlayerOneLinerData::Update(float a0) {
}
