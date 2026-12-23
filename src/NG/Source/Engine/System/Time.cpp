#ifdef NON_MATCHING
// 0x802B62B0, size 0x7C, line 42. Compiles, but does not match the original code.
namespace {
void TimeModule::Startup(int a0) {
    long long t1 = OSGetTime();
    *(int *)&System::TimePrivate::startupTicks = (unsigned int)(t1 >> 32);
    *(int *)((char *)&System::TimePrivate::startupTicks + 0x4) = (unsigned int)t1;
    double t2 = 1.0 / (double)(unsigned long long)((unsigned int)*(int *)((char *)0x80000000 + 0xf8) >> 2);
    System::TimePrivate::secondsPerTick = t2;
    System::TimePrivate::millisecondsPerTick = 1000.0 * t2;
}
}
#endif
