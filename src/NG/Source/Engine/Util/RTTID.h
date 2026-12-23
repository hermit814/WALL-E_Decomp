#ifdef UNIT_NGWAD00
// 0x80244BC0, size 0x1C, line 26
template<> bool Util::IsType<Graphics::StaticBuilder>(unsigned int a0) {
    return (a0 & 0xfffff800) == 0x84208800;
}

#endif

#ifdef UNIT_NGWAD01
// 0x8025BF6C, size 0x1C, line 26
template<> bool Util::IsType<Graphics::SkinGeometry>(unsigned int a0) {
    return (a0 & 0xfffff800) == 0x84221000;
}

// 0x8025DF34, size 0x1C, line 26
template<> bool Util::IsType<Graphics::StaticGeometry>(unsigned int a0) {
    return (a0 & 0xfffff800) == 0x84220800;
}

// 0x80255B58, size 0x4, line 52
template<> Graphics::Renderable3D *Util::ForceCast<Graphics::Renderable3D *, Graphics::Renderable>(Graphics::Renderable *a0) {
    return (Graphics::Renderable3D *)a0;
}

// 0x8025AABC, size 0x4, line 52
template<> Graphics::TextureRenderTarget *Util::ForceCast<Graphics::TextureRenderTarget *, Graphics::RenderTarget>(Graphics::RenderTarget *a0) {
    return (Graphics::TextureRenderTarget *)a0;
}

#ifdef NON_MATCHING
// 0x80273968, size 0x4, line 52. Compiles, but does not match the original code.
template<> Graphics::Renderable3D *Util::ForceCast<const Graphics::Renderable3D *, const Graphics::Renderable>(const Graphics::Renderable *a0) {
    return (Graphics::Renderable3D *)a0;
}
#endif

#endif
