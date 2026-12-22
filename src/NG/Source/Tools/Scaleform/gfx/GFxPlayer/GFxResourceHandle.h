#ifdef UNIT_GFxFontGlyphPacker
// 0x804BF410, size 0x6C, line 100
// TODO: GFxResourceHandle::~GFxResourceHandle()

#endif

#ifdef UNIT_GFxFontResource
// 0x804C7CC0, size 0x80, line 106
GFxResourceHandle &GFxResourceHandle::operator=(const GFxResourceHandle &src) {
    if (!src.HType && src.BindIndex) {
        ((GFxResource *)src.BindIndex)->AddRef();
    }
    if (!this->HType && this->BindIndex) {
        ((GFxResource *)this->BindIndex)->Release();
    }
    this->HType = src.HType;
    this->BindIndex = src.BindIndex;
    return *this;
}

// 0x804C7DB0, size 0x54, line 147
// TODO: GFxResourcePtr<GFxImageResource>::GFxResourcePtr(const GFxResourcePtr<GFxImageResource> &)

// 0x804C7470, size 0x80, line 149
unk::GFxResourcePtr &GFxResourcePtr<GFxImageResource>::operator=(const GFxResourcePtr<GFxImageResource> &other) {
    if (!other.HType && other.BindIndex) {
        ((GFxResource *)other.BindIndex)->AddRef();
    }
    if (!this->HType && this->BindIndex) {
        ((GFxResource *)this->BindIndex)->Release();
    }
    this->HType = other.HType;
    this->BindIndex = other.BindIndex;
    return *(unk::GFxResourcePtr *)this;
}

#endif

#ifdef UNIT_GFxLoadProcess
// 0x804E7C30, size 0x14, line 363
// TODO: void GFxResourceData::DataInterface::AddRef(void *)

// 0x804E73F0, size 0x18, line 365
// TODO: void GFxResourceData::DataInterface::Release(void *)

#endif

#ifdef UNIT_GFxMovieDef
#ifdef NON_MATCHING
// 0x804FDE60, size 0x54, line 92. Compiles, but does not match the original code.
GFxResourceHandle::GFxResourceHandle(const GFxResourceHandle &a0) {
    HandleType t1 = a0.HType;
    unsigned int t2 = a0.BindIndex;
    this->HType = t1;
    this->BindIndex = t2;
    if (!t1 && t2) {
        ((GFxResource *)t2)->AddRef();
    }
}
#endif

#endif

#ifdef UNIT_GFxStaticText
// 0x8054FD90, size 0xF0, line 282
// TODO: GFxResourceBindData GFxResourceBinding::GetResourceData(const GFxResourceHandle &)

#endif
