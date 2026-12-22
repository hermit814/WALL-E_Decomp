// 0x80280554, size 0x5C, line 28
IO::MediaObject::MediaObject() {
    this->notice.mo = this;
    OSInitMutex((int)&this->critStatus);
    OSLockMutex((int)&this->critStatus);
    this->opStatus = (enOpStatus)0;
    OSUnlockMutex((int)&this->critStatus);
    this->haveWaitState = false;
}

#ifdef NON_MATCHING
// 0x802805B0, size 0x40, line 36. Compiles, but does not match the original code.
IO::MediaObject::~MediaObject() {
}
#endif
