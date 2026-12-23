#ifdef UNIT_RTWAD00
// 0x8002B500, size 0x4, line 106
void Graphics::Node::RenderAttach() {
}

// 0x80046930, size 0x4, line 109
void Graphics::Node::RenderDetach() {
}

// 0x8002B000, size 0x40, line 221
// Graphics::Node::~Node(): defined inline in walle/types.h, emitted at the end of WAD00.cpp

#endif

#ifdef UNIT_NGWAD00
// 0x80244AB8, size 0x8, line 60
unsigned int Graphics::Node::GetTypeID() const {
    return this->type;
}

// 0x8023A27C, size 0x1C, line 226
// Graphics::Node::Attach(): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80249F90, size 0x8, line 288
bool Graphics::Node::Attached() const {
    return this->attached;
}

#endif

#ifdef UNIT_NGWAD02
// 0x8029FDD0, size 0x1C, line 255
// Graphics::Node::Detach(): defined inline in walle/types.h, emitted at the end of WAD02.cpp

#endif
