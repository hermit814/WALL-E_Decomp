// 0x8024E4AC, size 0x8, line 145
void Loader::DrudgeLoadErrorCB::HandleError(Loader::LoadErrorCB::enError error) {
    lastError = error;
}

// 0x8023169C, size 0x4, line 163
void Loader::DrudgeBase::Begin(Loader::BootStrapper *a0, IO::MediaFile *a1) {
}

// 0x802316A8, size 0x4, line 165
void Loader::DrudgeBase::Finish(Loader::BootStrapper *a0, IO::MediaFile *a1) {
}

// 0x802316A0, size 0x8, line 168
bool Loader::DrudgeBase::Update(Loader::BootStrapper *a0, IO::MediaFile *a1) {
    return true;
}
