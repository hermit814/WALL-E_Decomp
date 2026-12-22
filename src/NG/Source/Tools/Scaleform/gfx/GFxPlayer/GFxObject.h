#ifdef UNIT_GFxAction
// 0x80474320, size 0x8, line 83
GASPropFlags::GASPropFlags(unsigned char a0) {
    this->Flags = a0;
}

// 0x804634E0, size 0x8, line 210
GASObjectInterface::ObjectType GASObjectInterface::GetObjectType() const {
    return (GASObjectInterface::ObjectType)0;
}

// 0x80463720, size 0x40, line 213
// TODO: GASObjectInterface::MemberVisitor::~MemberVisitor()

// 0x80474C20, size 0x18, line 256
// TODO: bool GASObjectInterface::IsTypeASCharacter(GASObjectInterface::ObjectType)

#ifdef NON_MATCHING
// 0x8047FDD0, size 0x40, line 259. Compiles, but does not match the original code.
bool GASObjectInterface::IsASCharacter() const {
    if ((unsigned int)(this->GetObjectType() - 2) > 2) {
        return false;
    }
    return true;
}
#endif

// 0x80474870, size 0xA4, line 290
// TODO: GASFunctionRef GASObjectInterface::Get__constructor__(GASStringContext *)
//   locals: GASValue val

// 0x8047B2F0, size 0xA4, line 305
// TODO: GASFunctionRef GASObjectInterface::Get_constructor(GASStringContext *)
//   locals: GASValue val

// 0x80474920, size 0x8, line 314
bool GASObjectInterface::IsSuper() const {
    return false;
}

// 0x80474930, size 0x4, line 318
void GASObjectInterface::AddInterface(GASStringContext *a0, int a1, GASFunctionObject *a2) {
}

// 0x80474940, size 0x8, line 320
bool GASObjectInterface::InstanceOf(GASEnvironment *a0, const GASObject *a1, bool a2) const {
    return false;
}

// 0x80462610, size 0xCC, line 367
// TODO: GASObject::~GASObject()

// 0x80480940, size 0x8, line 373
// TODO: char * GASObject::GetTextValue(GASEnvironment *) const

// 0x80463BC0, size 0x8, line 386
GASObjectInterface::ObjectType GASObject::GetObjectType() const {
    return (GASObjectInterface::ObjectType)5;
}

// 0x80469B70, size 0xC4, line 398
// TODO: void GASObject::Set__proto__(GASStringContext *, GASObject *)

// 0x80480670, size 0x10, line 415
// TODO: bool GASObject::DoesImplement(GASEnvironment *, const GASObject *) const

// 0x80480690, size 0x8, line 423
GFxASCharacter *GASObject::GetASCharacter() {
    return 0;
}

// 0x80480680, size 0x8, line 424
GFxASCharacter *GASObject::GetASCharacter() const {
    return 0;
}

// 0x8047EBA0, size 0x8, line 445
GASObjectInterface::ObjectType GASFunctionObject::GetObjectType() const {
    return (GASObjectInterface::ObjectType)21;
}

// 0x8047B3A0, size 0x8, line 462
GASObject *GASFunctionObject::CreateNewObject(GASStringContext *a0) const {
    return 0;
}

// 0x8047EB40, size 0x54, line 503
// TODO: GASObject * GASCustomFunctionObject::CreateNewObject(GASStringContext *) const

#endif

#ifdef UNIT_GFxButton
// 0x80494CC0, size 0x8, line 208
char *GASObjectInterface::GetTextValue(GASEnvironment *a0) const {
    return 0;
}

// 0x80491D30, size 0x8, line 278
GASObject *GASObjectInterface::Get__proto__() {
    return this->pProto.pObject;
}

#endif

#ifdef UNIT_GFxCharacter
// 0x8049AE30, size 0x38, line 261
bool GASObjectInterface::IsSprite() const {
    return this->GetObjectType() == 2;
}

#endif

#ifdef UNIT_GFxObject
#ifdef NON_MATCHING
// 0x8050CE60, size 0x44, line 134. Compiles, but does not match the original code.
GASMember::GASMember(const GASMember &src) {
    this->Value.T.PropFlags = src.Value.T.PropFlags;
}
#endif

// 0x8050C630, size 0x40, line 141
// TODO: void GASMember::operator=(const GASMember &)

// 0x805110A0, size 0x8, line 322
bool GASObjectInterface::Watch(GASStringContext *a0, const GASString &a1, const GASFunctionRef &a2, const GASValue &a3) {
    return false;
}

// 0x80511180, size 0x8, line 323
bool GASObjectInterface::Unwatch(GASStringContext *a0, const GASString &a1) {
    return false;
}

// 0x80511AE0, size 0x8, line 482
GASObject *GASObjectCtorFunction::CreateNewObject(GASStringContext *a0) const {
    return 0;
}

#endif
