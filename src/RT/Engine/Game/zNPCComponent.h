#ifdef UNIT_RTWAD01
// 0x800CB120, size 0x4, line 55
void zNPCComponent::AllAttached() {
}

// 0x800CB110, size 0x4, line 58
void zNPCComponent::PreUpdate(float a0) {
}

// 0x800CB100, size 0x4, line 59
void zNPCComponent::PostUpdate(float a0) {
}

// 0x800CB0F0, size 0x4, line 60
void zNPCComponent::Render() {
}

// 0x800CB0E0, size 0x4, line 62
void zNPCComponent::Paused() {
}

// 0x800CB0D0, size 0x4, line 63
void zNPCComponent::Resumed() {
}

// 0x800CB0C0, size 0x8, line 66
bool zNPCComponent::SystemEvent(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    return false;
}

#endif

#ifdef UNIT_RTWAD02
// 0x800F3A50, size 0x8, line 39
zNPCBase *zNPCComponent::Owner() {
    return this->owner;
}

#endif
