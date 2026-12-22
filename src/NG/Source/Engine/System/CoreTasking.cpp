// 0x802AD8A4, size 0x40, line 69
// TODO: RelativePriority * @unnamed@WAD02_cpp@::CoreTaskingModule::GetPriority(int &) const

// 0x802AD8E4, size 0x4, line 78
// TODO: void @unnamed@WAD02_cpp@::CoreTaskingModule::Startup(int)

// 0x802AD8E8, size 0x4, line 100
// TODO: void @unnamed@WAD02_cpp@::CoreTaskingModule::Shutdown(int)

// 0x802AD8EC, size 0x4, line 119
// TODO: void @unnamed@WAD02_cpp@::CoreTaskingModule::Update(int)

// 0x802AD8F0, size 0x60, line 363
// TODO: void System::CoreJobProcessor::Slot::Run()

#ifdef NON_MATCHING
// 0x802AD950, size 0x30C, line 376. Compiles, but does not match the original code.
System::CoreJobProcessor::~CoreJobProcessor() {
}
#endif

// 0x802ADF68, size 0x74, line 444
// TODO: void System::CoreJobProcessor::Start()
//   locals: int i

// 0x802ADFDC, size 0xA8, line 454
// TODO: void System::CoreJobProcessor::Stop()
//   locals: int i

// 0x802AE084, size 0xE4, line 500
// TODO: System::CoreQueueRef * System::CoreJobProcessor::NextQueue(int)
//   locals: int priority; unsigned int endIndex; unsigned int index; PriorityLevel *level

// 0x802AE168, size 0x12C, line 599
// TODO: void System::CoreJobProcessor::SignalExeComplete(int, System::CoreQueueRef *, System::CoreJob *, unsigned int)
//   locals: unsigned int completeNumber; CoreJobPendingRef *end; CoreJobPendingRef *it; CoreJobCompleteFence *it

// 0x802AE294, size 0x1D8, line 681
// TODO: bool System::CoreJobProcessor::ProcessNextJob(int)
//   locals: System::CoreQueueRef *qr; int currentJobNumber
