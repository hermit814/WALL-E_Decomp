#ifdef NON_MATCHING
// 0x80084600, size 0x24, line 51. Compiles, but does not match the original code.
void zAchievementsMgr_Startup() {
    zModuleMgr_RegisterModule(&gAchievementsMgr, 0x4143484d, "Achievements Manager", (enModulePriority)1, (enModulePriority)1);
}
#endif

// 0x80084630, size 0x4, line 58
void zAchievementsMgr_Shutdown() {
}

// 0x80084640, size 0x3C, line 63
void zAchievementsMgr::ModulePrepUse() {
    this->_queue1._last = 0;
    this->_queue1._first = 0;
    this->_queue2._last = 0;
    this->_queue2._first = 0;
    this->waitingQueue = &this->_queue1;
    this->processingQueue = &this->_queue2;
    this->currentAchievementsDispatcherID = 0x0ULL;
    memset(this->awardStatus, 0, 50);
}

// 0x80084680, size 0x11C, line 83
// TODO: void zAchievementsMgr::Timestep(float)

// 0x800847A0, size 0x18, line 100
void zAchievementsMgr::SceneFinish() {
    this->Timestep(0.0f);
}

// 0x800847C0, size 0xC4, line 107
// TODO: void zAchievementsMgr::Award(eAchievementType, xBase *)

// 0x80084890, size 0x14, line 113
void zAchievementsMgr::Award_Save(xSerial *a0) {
    ((xSerial *)this)->Write(gAchievementsMgr.awardStatus, 50);
}

// 0x800848B0, size 0x18, line 118
void zAchievementsMgr::Award_Load(xSerial *a0) {
    ((xSerial *)this)->Read(gAchievementsMgr.awardStatus, 1, 50);
}

// 0x800848D0, size 0xC8, line 123
// TODO: void zAchievementsMgr::AwardFailed()
