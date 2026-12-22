// 0x80250E3C, size 0x4, line 324
void Graphics::RenderModule::Startup(int a0) {
}

// 0x80250E40, size 0x4, line 329
void Graphics::RenderModule::Shutdown(int a0) {
}

// 0x80250E44, size 0x4, line 334
void Graphics::RenderModule::Update(int a0) {
}

// 0x80250E48, size 0xC, line 341
void Graphics::RenderModule::InitCriticalSection() {
    OSInitMutex((int)&Graphics::renderThreadCriticalSection);
}

// 0x80250E54, size 0x4, line 346
void Graphics::RenderModule::DestroyCriticalSection() {
}

// 0x80250E58, size 0x60, line 465
// TODO: void Graphics::StartRenderThread()

// 0x80250EB8, size 0x44, line 475
// TODO: void Graphics::StopRenderThread()

// 0x80250EFC, size 0x40, line 484
// TODO: void Graphics::FrameStepBegin()

// 0x80250F3C, size 0x88, line 492
// TODO: void Graphics::FrameStepEnd()
