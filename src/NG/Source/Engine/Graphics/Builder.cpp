
// 0x8024F9EC, size 0x4C, line 28
namespace {
RelativePriority *BuilderModule::GetPriority(int &a0) const {
    static RelativePriority priority[2] = { { (PriorityOrder)1, System::coreTaskingModule, 1 }, { (PriorityOrder)1, System::taskingModule, 2 } };
    a0 = 2;
    return priority;
}
}

// 0x8024FA38, size 0x4, line 38
namespace {
void BuilderModule::Startup(int a0) {
}
}

// 0x8024FA3C, size 0x4, line 46
namespace {
void BuilderModule::Shutdown(int a0) {
}
}

// 0x8024FA40, size 0x4, line 63
void Graphics::Builder::HackFlushPending() {
}

// 0x8024FA44, size 0x4, line 71
void Graphics::Builder::AsyncBuild(Graphics::Renderable *a0, Graphics::Geometry *a1) const {
}
