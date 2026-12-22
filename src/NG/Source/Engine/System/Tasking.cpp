// 0x802B57E8, size 0x10, line 49
namespace {
RelativePriority *TaskingModule::GetPriority(int &a0) const {
    a0 = 0;
    return 0;
}
}

// 0x802B57F8, size 0xC0, line 54
// TODO: void @unnamed@WAD02_cpp@::TaskingModule::Startup(int)
//   locals: int i

// 0x802B58B8, size 0x3E0, line 68
// TODO: void @unnamed@WAD02_cpp@::TaskingModule::Shutdown(int)
//   locals: int i

#ifdef NON_MATCHING
// 0x802B5C98, size 0x30C, line 89. Compiles, but does not match the original code.
System::JobProcessor::~JobProcessor() {
}
#endif
