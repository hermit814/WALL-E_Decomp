// 0x80084600, size 0x24, line 51
void zAchievementsMgr_Startup() {
    zModuleMgr_RegisterModule(&gAchievementsMgr, 0x4143484d, "Achievements Manager", (enModulePriority)1, (enModulePriority)1);
}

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
static inline void Timestep_inl1(fixed_queue *t3, fixed_queue *t4, zAchievementsMgr *t5) {
    t5->waitingQueue = t4;
    t5->processingQueue = t3;
}
void zAchievementsMgr::Timestep(float a0) {
    fixed_queue *t1 = this->processingQueue;
    if (!((51 + t1->_last - t1->_first) % 51) && (this->waitingQueue->_last + 51 - this->waitingQueue->_first) % 51) {
        Timestep_inl1(this->waitingQueue, t1, this);
    }
    fixed_queue *t2 = this->processingQueue;
    if ((t2->_last + 51 - t2->_first) % 51) {
        t2->_last = 0;
        t2->_first = 0;
        if (!((this->waitingQueue->_last + 51 - this->waitingQueue->_first) % 51)) {
            if (this->currentAchievementsDispatcherID != 0) {
                zEntEvent(this->currentAchievementsDispatcherID, 0xb43c9a6d, 0);
            }
            this->currentAchievementsDispatcherID = 0x0ULL;
        }
    }
}

// 0x800847A0, size 0x18, line 100
void zAchievementsMgr::SceneFinish() {
    this->Timestep(0.0f);
}

#ifdef NON_MATCHING
// 0x800847C0, size 0xC4, line 107. Compiles, but does not match the original code.
void zAchievementsMgr::Award(eAchievementType a0, xBase *a1) {
    fixed_queue *t1 = gAchievementsMgr.waitingQueue;
    if ((((const fixed_queue *)t1)->_last + 51 - t1->_first) % 51 != 50) {
        t1->_last = (unsigned int)(t1->_last + 1) % 51;
        t1->_buffer[(unsigned int)(t1->_last + 50) % 51] = a0;
        if (a1 && !(gAchievementsMgr.currentAchievementsDispatcherID != 0)) {
            gAchievementsMgr.currentAchievementsDispatcherID = a1->id;
        }
    }
}
#endif

// 0x80084890, size 0x14, line 113
void zAchievementsMgr::Award_Save(xSerial *a0) {
    a0->Write(gAchievementsMgr.awardStatus, 50);
}

// 0x800848B0, size 0x18, line 118
void zAchievementsMgr::Award_Load(xSerial *a0) {
    a0->Read(gAchievementsMgr.awardStatus, 1, 50);
}

#ifdef NON_MATCHING
// 0x800848D0, size 0xC8, line 123. Compiles, but does not match the original code.
void zAchievementsMgr::AwardFailed() {
    int v1;
    for (v1 = 0; v1 < 50; v1++) {
        if (gAchievementsMgr.awardStatus[v1] == 2 && (((const fixed_queue *)gAchievementsMgr.waitingQueue)->_last + 51 - gAchievementsMgr.waitingQueue->_first) % 51 != 50) {
            unsigned long t1 = gAchievementsMgr.waitingQueue->_last;
            gAchievementsMgr.waitingQueue->_last = (unsigned int)(t1 + 1) % 51;
            gAchievementsMgr.waitingQueue->_buffer[((unsigned int)(t1 + 1) % 51 + 50) % 51] = (eAchievementType)(v1 + 1);
        }
    }
}
#endif
