#ifdef UNIT_GFxAction
// 0x80474C10, size 0xC, line 102
GFxResourceId::GFxResourceId(const GFxResourceId &a0) {
    this->Id = a0.Id;
}

#endif

#ifdef UNIT_GFxBitmapData
// 0x804892B0, size 0x8, line 464
unsigned int GFxResource::GetResourceTypeCode() const {
    return 0;
}

#endif

#ifdef UNIT_GFxButton
// 0x80490600, size 0x40, line 402
// TODO: GFxResource::~GFxResource()

// 0x80493150, size 0x10, line 462
// TODO: GFxResourceKey GFxResource::GetKey()

#endif

#ifdef UNIT_GFxFontResource
// 0x804C74F0, size 0x10, line 103
// TODO: GFxResourceId GFxResourceId::operator=(const GFxResourceId &)

// 0x804CE850, size 0x40, line 236
// TODO: GFxResourceKey::KeyInterface::~KeyInterface()

// 0x804CF040, size 0x8, line 254
char *GFxResourceKey::KeyInterface::GetFileURL(void *a0) const {
    return 0;
}

#endif

#ifdef UNIT_GFxMovieDef
// 0x804FE480, size 0x10, line 139
// TODO: unsigned long GFxResourceId::HashOp::operator()(const GFxResourceId &)

#endif

#ifdef UNIT_GFxTextField
// 0x8058B210, size 0xC, line 116
unsigned int GFxResourceId::GetIdIndex() const {
    return (unsigned short)this->Id;
}

#endif
