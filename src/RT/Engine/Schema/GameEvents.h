// 0x80075190, size 0x10, line 1442
void Sext::EventActionTextboxSetString::Fix(long a0) {
    *(int *)this = *(int *)this + a0;
}

// 0x800751A0, size 0x10, line 1453
void Sext::EventActionInvokeMultiplayerASFunc::Fix(long a0) {
    this->param0._p = this->param0._p + a0;
}

// 0x800751B0, size 0x10, line 1464
void Sext::EventActionInvokeASFunc::Fix(long a0) {
    this->param0._p = this->param0._p + a0;
}

// 0x800751C0, size 0x10, line 5239
void Sext::PlaySoundByName::Fix(long a0) {
    *(int *)this = *(int *)this + a0;
}

// 0x800751D0, size 0x10, line 5247
void Sext::StopSoundByName::Fix(long a0) {
    *(int *)this = *(int *)this + a0;
}

// 0x800751E0, size 0x10, line 5287
void Sext::TextboxSetString::Fix(long a0) {
    *(int *)this = *(int *)this + a0;
}

// 0x800751F0, size 0x10, line 5387
void Sext::InvokeMultiplayerASFunc::Fix(long a0) {
    *(int *)this = *(int *)this + a0;
}

// 0x80075200, size 0x10, line 5439
void Sext::InvokeASFunc::Fix(long a0) {
    *(int *)this = *(int *)this + a0;
}

// 0x80075210, size 0x10, line 5447
void Sext::SetASVariable::Fix(long a0) {
    *(int *)this = *(int *)this + a0;
}
