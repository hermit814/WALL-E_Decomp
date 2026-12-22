// 0x8022E76C, size 0x4, line 106
void Domains::Activity::Prepare(Domains::DomainPriv *a0) {
}

// 0x8022E77C, size 0x4, line 107
void Domains::Activity::Finish(Domains::DomainPriv *a0) {
}

// 0x8022E770, size 0x4, line 108
void Domains::Activity::Execute(Domains::DomainPriv *a0) {
}

// 0x8022E768, size 0x4, line 109
void Domains::Activity::Abort(Domains::DomainPriv *a0) {
}

// 0x8022E774, size 0x8, line 110
bool Domains::Activity::IsDone() {
    return true;
}

// 0x8024E5E0, size 0x4, line 258
void Domains::ActCheckpoint::Init(Domains::DomainPriv *a0) {
}

// 0x8024E5DC, size 0x4, line 259
void Domains::ActCheckpoint::Done() {
}

// 0x8024E5D8, size 0x4, line 309
void Domains::ActLoadParcel::Init(Domains::DomainPriv *a0) {
}

// 0x8024E5D4, size 0x4, line 310
void Domains::ActLoadParcel::Done() {
}

// 0x8024E5C0, size 0x14, line 326
bool Domains::ActLoadParcel::IsDone() {
    return this->stage == 5;
}

// 0x8022F910, size 0x8, line 347
Domains::BlobCustomAlloc *Domains::ActLoadParcel::CreateCustomAlloc() {
    return 0;
}

// 0x8024E5BC, size 0x4, line 520
void Domains::ActRegisterEnts::Done() {
}

// 0x8024E5B0, size 0xC, line 522
void Domains::ActRegisterEnts::Prepare(Domains::DomainPriv *a0) {
    this->stage = (enStage__v7)0;
}

// 0x8024E59C, size 0x14, line 525
bool Domains::ActRegisterEnts::IsDone() {
    return this->stage == 3;
}

// 0x8024E598, size 0x4, line 558
void Domains::ActUnloadAll::Done() {
}

// 0x8024E584, size 0x14, line 561
bool Domains::ActUnloadAll::IsDone() {
    return this->stage == 4;
}
