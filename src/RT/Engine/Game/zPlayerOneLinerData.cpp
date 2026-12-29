// zPlayerOneLinerData.cpp: written by hand, 4 of 4 functions match the original (REV0).

// 0x8017A610, size 0x24, line 41
void zPlayerOneLinerData::AddKillCount()
{
    int t1 = this->killCount + 1;
    this->killCount = t1;
    if (t1 < 5) {
        return;
    }
    zOneLinerSystemPlay(this->player, (zOneLinerTypes)16);
}

// 0x8017A640, size 0x134, line 51

// 0x8017A640, size 0x134, line 51
bool zPlayerOneLinerData::Damage(short amount)
{
 if (amount <= 0) {
  return false;
 }
 float currentTime = iTimeGetGame();
 this->damageRecord[this->currentDamageIndex].time = currentTime;
 this->damageRecord[this->currentDamageIndex].damageValue = amount;
 int total = amount;
 int i;
 for (i = (this->currentDamageIndex + 19) % 20; currentTime - this->damageRecord[i].time <= 5.0f && i != this->currentDamageIndex; i = (i + 19) % 20) {
  total += this->damageRecord[i].damageValue;
 }
 this->currentDamageIndex = (this->currentDamageIndex + 1) % 20;
 if (total >= 40) {
  zOneLinerSystemPlay(this->player, (zOneLinerTypes)17);
  return true;
 }
 return false;
}

// 0x8017A780, size 0x68, line 80
void zPlayerOneLinerData::Reset()
{
    float time2;
    int t2 = 0;
    zPlayerOneLinerData *playerOneLinerData = this;
    playerOneLinerData->killCount = 0;
    playerOneLinerData->currentDamageIndex = t2;
    playerOneLinerData->damageRecord[playerOneLinerData->currentDamageIndex].time = -1e+38f;
    playerOneLinerData->damageRecord[2].time = playerOneLinerData->damageRecord[1].time = -1e+38f;
    playerOneLinerData->damageRecord[3].time = -1e+38f;
    playerOneLinerData->damageRecord[4].time = -1e+38f;
    playerOneLinerData->damageRecord[5].time = -1e+38f;
    playerOneLinerData->damageRecord[6].time = -1e+38f;
    playerOneLinerData->damageRecord[7].time = -1e+38f;
    playerOneLinerData->damageRecord[8].time = -1e+38f;
    playerOneLinerData->damageRecord[9].time = playerOneLinerData->damageRecord[8].time;
    playerOneLinerData->damageRecord[11].time = playerOneLinerData->damageRecord[10].time = playerOneLinerData->damageRecord[8].time;
    playerOneLinerData->damageRecord[12].time = playerOneLinerData->damageRecord[10].time;
    playerOneLinerData->damageRecord[13].time = playerOneLinerData->damageRecord[10].time;
    playerOneLinerData->damageRecord[14].time = playerOneLinerData->damageRecord[13].time;
    playerOneLinerData->damageRecord[15].time = playerOneLinerData->damageRecord[8].time;
    time2 = playerOneLinerData->damageRecord[8].time;
    playerOneLinerData->damageRecord[16].time = playerOneLinerData->damageRecord[8].time;
    playerOneLinerData->damageRecord[17].time = -1e+38f;
    playerOneLinerData->damageRecord[18].time = -1e+38f;
    playerOneLinerData->damageRecord[19].time = -1e+38f;
}

// 0x8017A7F0, size 0x4, line 90
void zPlayerOneLinerData::Update(float dt)
{

}
