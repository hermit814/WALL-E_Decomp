#ifdef UNIT_RTWAD03
// 0x801D9A40, size 0x8, line 157
bool zUI::IsUIText() {
    return false;
}

// 0x801CF9B0, size 0x8, line 158
bool zUI::IsForceHDR() {
    return this->forcehdr;
}

// 0x801D9A30, size 0x8, line 159
bool zUI::IsRestoreFocus() {
    return this->restoreFocus;
}

// 0x801ABED0, size 0x8, line 162
void zUI::SetX(float a0) {
    this->current.position.data.x = a0;
}

// 0x801ABEE0, size 0x8, line 168
void zUI::SetY(float a0) {
    this->current.position.data.y = a0;
}

// 0x801D9A20, size 0x8, line 174
void zUI::SetWidth(float a0) {
    this->current.scale.data.x = a0;
}

// 0x801D9A10, size 0x8, line 175
void zUI::SetHeight(float a0) {
    this->current.scale.data.y = a0;
}

// 0x801D9A00, size 0x8, line 176
void zUI::SetBrightness(unsigned char a0) {
    this->current.brightness = a0;
}

// 0x801D99F0, size 0xC, line 177
void zUI::SetColor(xColor_tag a0) {
    this->current.color.rgbaU32 = a0.rgbaU32;
}

// 0x801D96B0, size 0x33C, line 181
// TODO: float zUI::GetX()
//   locals: Math::Vector4 position; Math::Matrix43 parentTransform

// 0x801D9370, size 0x33C, line 195
// TODO: float zUI::GetY()
//   locals: Math::Vector4 position; Math::Matrix43 parentTransform

// 0x801D9360, size 0x8, line 209
float zUI::GetWidth() {
    return this->current.scale.data.x;
}

// 0x801D9350, size 0x8, line 210
float zUI::GetHeight() {
    return this->current.scale.data.y;
}

// 0x801D9340, size 0x8, line 211
unsigned char zUI::GetBrightness() {
    return this->current.brightness;
}

// 0x801D9330, size 0x8, line 212
xColor_tag zUI::GetColor() {
    return this->current.color;
}

#endif

#ifdef UNIT_RTWAD04
// 0x80206950, size 0x10, line 341
void zUI::Render() const {
    this->DoRender();
}

// 0x80206940, size 0x10, line 358
void zUI::Update(float a0) {
    this->DoUpdate(a0);
}

#endif
