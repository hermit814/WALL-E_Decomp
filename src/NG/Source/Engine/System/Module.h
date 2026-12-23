#ifdef UNIT_RTWAD00
// 0x8007EAD0, size 0x4, line 224
void System::Module::StepBegin(int a0) {
}

// 0x8007EAE0, size 0x4, line 228
void System::Module::StepEnd(int a0) {
}

// 0x8007EAF0, size 0x4, line 240
void System::Module::Update(int a0) {
}

#endif

#ifdef UNIT_RTWAD02
// 0x800EA6C0, size 0x40, line 186
// System::Module::~Module(): defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x80150620, size 0x4, line 189
void System::Module::Touch() const {
}

// 0x80150610, size 0x10, line 213
RelativePriority *System::Module::GetPriority(int &a0) const {
    a0 = 0;
    return 0;
}

// 0x80150600, size 0x4, line 232
void System::Module::FinalStepEnd(int a0) {
}

// 0x801505F0, size 0x4, line 236
void System::Module::FirstUpdate(int a0) {
}

// 0x801505E0, size 0x4, line 244
void System::Module::RenderStartup(int a0) {
}

// 0x801505D0, size 0x4, line 248
void System::Module::RenderShutdown(int a0) {
}

// 0x801505C0, size 0x4, line 252
void System::Module::RenderFrameBegin(int a0) {
}

// 0x801505B0, size 0x4, line 256
void System::Module::RenderFrameEnd(int a0) {
}

// 0x801505A0, size 0x4, line 260
void System::Module::ThreadStart(int a0) {
}

// 0x80150590, size 0x4, line 264
void System::Module::ThreadStop(int a0) {
}

// 0x80150580, size 0x4, line 268
void System::Module::SwapUpdate(int a0) {
}

// 0x80150570, size 0x4, line 272
void System::Module::SwapRender(int a0) {
}

#endif

#ifdef UNIT_NGWAD00
// 0x8024E498, size 0x4, line 220
void System::Module::Shutdown(int a0) {
}

#endif

#ifdef UNIT_NGWAD01
// 0x80281724, size 0x4, line 216
void System::Module::Startup(int a0) {
}

#endif
