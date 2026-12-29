// 0x8024EA58, size 0xADC, line 72
// TODO: __sinit_\WAD00_cpp

// 0x8022C7D0, size 0x10, line 135
void Configs::MemCB_INIData::Relocating(Domains::MemHandle *a0) {
    a0->lockFlags = a0->lockFlags | 4;
}

// 0x8022C7E0, size 0x10, line 143
void Configs::MemCB_HingeConfig::Relocating(Domains::MemHandle *a0) {
    a0->lockFlags = a0->lockFlags | 4;
}

#ifdef NON_MATCHING
// 0x8022C7F0, size 0x78, line 291. Compiles, but does not match the original code.
char *Configs::ParseState::GetNextLine() {
int d__ __attribute__((aligned(16))); (void)d__;
    char *t2 = this->lastByteEOF;
    char *t3 = this->currLineEnd;
    int t4 = t2 + 1 - t3;
    if (t3 <= t2) {
        char *nextLine = t3;
        for (int i5 = 0; i5 < t4; i5++) {
            if (*nextLine) {
                break;
            }
            nextLine++;
        }
        if (nextLine >= t2) {
            return 0;
        } else {
            this->currLineBeg = nextLine;
            this->currLineEnd = nextLine;
            while (*this->currLineEnd && this->currLineEnd < t2) {
                this->currLineEnd = this->currLineEnd + 1;
            }
            return this->currLineBeg;
        }
    } else {
        if (t3 >= t2) {
            return 0;
        } else {
            this->currLineBeg = t3;
            this->currLineEnd = t3;
            while (*this->currLineEnd && this->currLineEnd < t2) {
                this->currLineEnd = this->currLineEnd + 1;
            }
            return this->currLineBeg;
        }
    }
}
#endif

// 0x8022C868, size 0xA4, line 390
// TODO: char * Configs::@unnamed@WAD00_cpp@::ChopToWordEnd(char *)
//   locals: char *ptr

// 0x8022C90C, size 0x71C, line 423
// TODO: void Configs::INIFile::ProcessLine(Configs::ParseState *, char *)
//   locals: char *ptrEndDef; char *ptrSectName; char *ptrValue; char *ptrEquals
