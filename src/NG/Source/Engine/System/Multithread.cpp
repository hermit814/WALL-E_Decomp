// 0x802B2158, size 0x70, line 143
// TODO: void System::CommChannel::Init(int)

// 0x802B21C8, size 0x4, line 152
void System::CommChannel::Done() {
}

// 0x802B21CC, size 0x18, line 159
void System::CommChannel::SetPool(char *a0, int a1) {
    this->poolInfo.pool = a0;
    this->poolInfo.size = a1;
    this->traffic.offset = 0;
    this->traffic.length = 0;
}

// 0x802B21E4, size 0x170, line 174
// TODO: char * System::CommChannel::Acquire(int, int)
//   locals: int amtNeedEstMax; char *userData; int amtSpaceAvail; int idxSpaceAvail; int amtPostSpace

// 0x802B2354, size 0x90, line 355
// TODO: void System::CommChannel::Commit()

// 0x802B23E4, size 0x154, line 394
// TODO: char * System::CommChannel::Receive(int *, bool)
//   locals: BlockHeader *head; char *msgStart; int distToEnd; char *msgUser

// 0x802B2538, size 0xAC, line 480
// TODO: void System::CommChannel::Acknowledge()
//   locals: BlockHeader *head

// 0x802B25E4, size 0x4, line 524
System::Thread::Thread() {
}

#ifdef NON_MATCHING
// 0x802B25E8, size 0x30C, line 529. Compiles, but does not match the original code.
System::Thread::~Thread() {
}
#endif

// 0x802B28F4, size 0xF8, line 534
// TODO: void System::Thread::Create(const char *, int, int, int, int, System::ThreadPriority)

// 0x802B29EC, size 0x704, line 690
// TODO: void System::Thread::Destroy()

// 0x802B30F0, size 0xC, line 719
// TODO: void System::Thread::Start(System::Thread::Runnable *)

// 0x802B30FC, size 0x5C, line 738
// TODO: void System::Thread::WaitForStop()

// 0x802B3158, size 0xC40, line 789
// TODO: void * System::Thread::RunCallback(void *)
//   locals: System::Thread *thread
