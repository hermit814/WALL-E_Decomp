// 0x8027C268, size 0x9C, line 36
// TODO: void Graphics::GenericShader::Create(unsigned long long, int, void *, int, void *, int, void *, int, void *, int, unsigned short *, int, void *, unsigned int)
//   locals: Wii_ShaderStateOp *wsop

// 0x8027C304, size 0x4, line 86
void Graphics::GenericShader::Destroy() {
}

// 0x8027C308, size 0x4, line 98
void Graphics::GenericShader::RenderAttach() {
}

// 0x8027C30C, size 0x4, line 135
void Graphics::GenericShader::RenderDetach() {
}

// 0x8027C310, size 0x18, line 142
int Graphics::GenericShader::GetGeometrySize(int &a0) {
    a0 = 4;
    return (this->vertexStreamCount + 3) & 0xfffffffc;
}

// 0x8027C328, size 0x10, line 147
Graphics::Shader::GeometryContext *Graphics::GenericShader::CreateGeometryContext(const unsigned char *a0, void *a1, int a2) {
    *(unsigned char *)a1 = 0;
    return (Graphics::Shader::GeometryContext *)a1;
}

// 0x8027C338, size 0x1F4, line 165
// TODO: void Graphics::GenericShader::BeginRender()

// 0x8027C52C, size 0x7E8, line 234
// TODO: void Graphics::GenericShader::Render(const Graphics::Effect *, unsigned char, Graphics::Renderable **, int, Graphics::Viewport *)
//   locals: Graphics::Geometry *lastGeom; Graphics::Material *lastMaterial; Graphics::RenderMode *lastRenderMode; Graphics
//           ::Renderable **end; Graphics::Renderable **it; int vertLOD; Graphics::Renderable *rend

// 0x8027CD14, size 0x4, line 416
void Graphics::GenericShader::EndRender() {
}
