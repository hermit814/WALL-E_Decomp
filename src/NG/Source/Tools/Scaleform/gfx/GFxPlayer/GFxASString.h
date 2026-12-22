#ifdef UNIT_GFxAction
// 0x80474C90, size 0x10, line 74
void GASStringNode::AddRef() {
    this->RefCount = this->RefCount + 1;
}

// 0x80474DB0, size 0x18, line 78
void GASStringNode::Release() {
    int t1 = this->RefCount - 1;
    this->RefCount = t1;
    if (t1) {
        return;
    }
    this->ReleaseNode();
}

// 0x8046A910, size 0x18, line 131
GASString::GASString(const GASString &a0) {
    GASStringNode *t1 = a0.pNode;
    this->pNode = t1;
    t1->RefCount = t1->RefCount + 1;
}

// 0x8045D380, size 0x68, line 136
// TODO: GASString::~GASString()

// 0x80474980, size 0xC, line 146
char *GASString::ToCStr() const {
    return this->pNode->pData;
}

// 0x8046AEB0, size 0xC, line 153
unsigned int GASString::GetHashFlags() const {
    return this->pNode->HashFlags;
}

// 0x80474CA0, size 0x8, line 156
GASStringNode *GASString::GetNode() const {
    return this->pNode;
}

// 0x80474040, size 0x5C, line 206
void GASString::operator=(const GASString &a0) {
    GASStringNode *t1 = a0.pNode;
    t1->RefCount = t1->RefCount + 1;
    GASStringNode *t2 = this->pNode;
    int t3 = t2->RefCount - 1;
    t2->RefCount = t3;
    if (!t3) {
        t2->ReleaseNode();
    }
    this->pNode = t1;
}

// 0x80474950, size 0x2C, line 237
bool GASString::operator<(const char *a0) const {
    char *t1 = this->pNode->pData;
    return (unsigned int)strcmp(t1, a0) >> 31;
}

// 0x80474370, size 0x34, line 245
bool GASString::operator>(const char *a0) const {
    char *t1 = this->pNode->pData;
    int t2 = strcmp(t1, a0);
    return (unsigned int)(-t2 & ~t2) >> 31;
}

// 0x8046A860, size 0x5C, line 276
void GASString::AssignNode(GASStringNode *pnode) {
    pnode->RefCount = pnode->RefCount + 1;
    GASStringNode *t1 = this->pNode;
    int t2 = t1->RefCount - 1;
    t1->RefCount = t2;
    if (!t2) {
        t1->ReleaseNode();
    }
    this->pNode = pnode;
}

// 0x80474C40, size 0x18, line 304
void GASString::ResolveLowercase() const {
    if (this->pNode->pLower) {
        return;
    }
    this->pNode->ResolveLowercase_Impl();
}

// 0x8046B1F0, size 0x44, line 368
// TODO: GASString::NoCaseKey::NoCaseKey(const GASString &)

// 0x8047AC60, size 0x18, line 581
// TODO: GASString GASStringManager::CreateEmptyString()

// 0x8045D8F0, size 0x44, line 587
// TODO: GASString GASStringManager::CreateString(const char *)

// 0x804742C0, size 0x48, line 591
// TODO: GASString GASStringManager::CreateString(const char *, unsigned long)

// 0x80464280, size 0x50, line 595
// TODO: GASString GASStringManager::CreateString(const GFxString &)

// 0x8045E2E0, size 0x6C, line 603
// TODO: GASString GASStringManager::CreateConstString(const char *)

// 0x8045D690, size 0x44, line 608
// TODO: GASString GASStringManager::CreateString(const wchar_t *)

// 0x80462740, size 0x5C, line 649
// TODO: GASStringHash<GASMember>::~GASStringHash()

// 0x80479E10, size 0xF4, line 649
// TODO: GASStringHash<GASValue>::~GASStringHash()

// 0x8047E590, size 0x5C, line 649
// TODO: GASStringHash<GASObject::Watchpoint>::~GASStringHash()

// 0x80478670, size 0x84, line 656
// TODO: bool GASStringHash<GASValue>::get_CaseInsensitive(const GASString &, GASValue *) const
//   locals: GASString::NoCaseKey ikey

// 0x8046B7B0, size 0x60, line 667
// TODO: GASFunctionRef * GASStringHash<GASFunctionRef>::get_CaseInsensitive(const GASString &)
//   locals: GASString::NoCaseKey ikey

// 0x804795F0, size 0x60, line 667
// TODO: GASValue * GASStringHash<GASValue>::get_CaseInsensitive(const GASString &)
//   locals: GASString::NoCaseKey ikey

// 0x80478EC0, size 0x54, line 693
// TODO: unk::iterator GASStringHash<GASValue>::find_CaseInsensitive(const GASString &)
//   locals: GASString::NoCaseKey ikey

// 0x8046B030, size 0x74, line 698
// TODO: unk::iterator GASStringHash<GASFunctionRef>::find_CaseCheck(const GASString &, bool)

// 0x80478310, size 0x74, line 698
// TODO: unk::iterator GASStringHash<GASValue>::find_CaseCheck(const GASString &, bool)

// 0x8046B3E0, size 0x200, line 724
// TODO: void GASStringHash<GASFunctionRef>::remove_CaseInsensitive(const GASString &)

// 0x80478AB0, size 0x214, line 724
// TODO: void GASStringHash<GASValue>::remove_CaseInsensitive(const GASString &)

#endif

#ifdef UNIT_GFxASString
// 0x8048E250, size 0xC, line 434
// TODO: unsigned long GASStringNodeHashFunc<GASStringNode *>::operator()(GASStringNode *const &) const

#endif

#ifdef UNIT_GFxCharacter
// 0x8049CC70, size 0x4C, line 599
// TODO: GASString GASStringManager::CreateConstString(const char *, unsigned long, unsigned long)

// 0x8049CC50, size 0xC, line 619
unsigned long GASStringHashFunctor::operator()(const GASString &a0) const {
    return a0.pNode->HashFlags;
}

// 0x8049CF00, size 0x7C, line 656
// TODO: bool GASStringHash<signed char>::get_CaseInsensitive(const GASString &, signed char *) const
//   locals: GASString::NoCaseKey ikey

#endif

#ifdef UNIT_GFxObject
// 0x8050DCC0, size 0x84, line 656
// TODO: bool GASStringHash<GASMember>::get_CaseInsensitive(const GASString &, GASMember *) const
//   locals: GASString::NoCaseKey ikey

// 0x80510570, size 0x60, line 667
// TODO: GASObject::Watchpoint * GASStringHash<GASObject::Watchpoint>::get_CaseInsensitive(const GASString &)
//   locals: GASString::NoCaseKey ikey

// 0x8050B200, size 0x54, line 693
// TODO: unk::iterator GASStringHash<GASMember>::find_CaseInsensitive(const GASString &)
//   locals: GASString::NoCaseKey ikey

// 0x8050FD40, size 0x74, line 698
// TODO: unk::iterator GASStringHash<GASObject::Watchpoint>::find_CaseCheck(const GASString &, bool)

// 0x805100F0, size 0x258, line 724
// TODO: void GASStringHash<GASObject::Watchpoint>::remove_CaseInsensitive(const GASString &)

#endif

#ifdef UNIT_GFxSprite
// 0x8053E580, size 0xC, line 646
// TODO: GASStringHash<GASValue>::GASStringHash()

#endif

#ifdef UNIT_GFxTextField
// 0x80589F80, size 0x14, line 151
bool GASString::IsEmpty() const {
    return this->pNode->Size == 0;
}

#endif
