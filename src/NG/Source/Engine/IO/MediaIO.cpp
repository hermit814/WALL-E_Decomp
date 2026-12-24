// 0x802801D0, size 0x10, line 26
IO::MediaMogul *IO::GetMediaMogul() {
    return mediamod.mogul;
}

char zz_bss_4db1;
char zz_bss_4db2;
char zz_bss_4db3;
char zz_bss_4db4[4];
char zz_bss_4db8[300];

// 0x802801E0, size 0x44, line 47
RelativePriority *IO::MediaModule::GetPriority(int &a0) const {
    static RelativePriority priority[2] = { { (PriorityOrder)1, Test::testSuiteModule, 1 }, { (PriorityOrder)0, Test::testSuiteModule, 2 } };
    a0 = 2;
    return priority;
}

// 0x80280224, size 0x1D0, line 70
// TODO: void IO::MediaModule::Startup(int)

// 0x802803F4, size 0x158, line 86
// TODO: void IO::MediaModule::Shutdown(int)
