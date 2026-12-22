#ifdef UNIT_GFxAction
// 0x804749C0, size 0x34, line 201
GASFunctionRef::GASFunctionRef(GASFunctionObject *a0) {
    this->Init(a0, 0);
}

// 0x8046A8D0, size 0x34, line 207
GASFunctionRef::GASFunctionRef(const GASFunctionRef &a0) {
    this->Init(a0, 0);
}

// 0x8045CAC0, size 0x54, line 211
// TODO: GASFunctionRef::~GASFunctionRef()

// 0x8046AED0, size 0x30, line 221
GASFunctionRef &GASFunctionRef::operator=(const GASFunctionRef &a0) {
    this->Assign(a0);
    return *this;
}

#endif

#ifdef UNIT_GFxArray
// 0x80487B00, size 0x54, line 250
// TODO: GASFunctionWeakRef::~GASFunctionWeakRef()

#endif
