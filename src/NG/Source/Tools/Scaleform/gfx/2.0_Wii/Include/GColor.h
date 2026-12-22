// 0x802BEFA8, size 0x8, line 164
GColor::GColor(unsigned long a0) {
    this->Raw = a0;
}

// 0x802C0868, size 0x8, line 251
unsigned char GColor::GetAlpha() const {
    return this->Channels.Alpha;
}

// 0x802C0850, size 0x8, line 252
unsigned char GColor::GetRed() const {
    return this->Channels.Red;
}

// 0x802C0858, size 0x8, line 253
unsigned char GColor::GetGreen() const {
    return this->Channels.Green;
}

// 0x802C0860, size 0x8, line 254
unsigned char GColor::GetBlue() const {
    return this->Channels.Blue;
}
