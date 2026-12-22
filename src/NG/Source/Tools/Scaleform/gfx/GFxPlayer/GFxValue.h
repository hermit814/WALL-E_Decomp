#ifdef UNIT_GFxAction
// 0x8047FE10, size 0xC, line 146
GASValue::GASValue() {
    this->T.Type = 0;
}

// 0x8045D3F0, size 0x60, line 201
// TODO: GASValue::~GASValue()

// 0x80474DD0, size 0x50, line 267
void GASValue::SetNumber(double val) {
    if (this->T.Type >= 4) {
        this->DropRefs();
    }
    this->T.Type = 3;
    this->NV.NumberValue = val;
}

// 0x804743B0, size 0x6C, line 269
// TODO: void GASValue::SetInt(int)

// 0x8045CA20, size 0x5C, line 340
// TODO: GASFnCall::~GASFnCall()

#endif

#ifdef UNIT_GFxObject
// 0x8050CE40, size 0x8, line 216
unsigned char GASValue::GetPropFlags() const {
    return this->T.PropFlags;
}

// 0x8050CE30, size 0x8, line 217
void GASValue::SetPropFlags(unsigned char a0) {
    this->T.PropFlags = a0;
}

#endif
