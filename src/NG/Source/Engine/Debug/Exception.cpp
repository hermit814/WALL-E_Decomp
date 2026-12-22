// 0x802378DC, size 0x13C, line 135
// TODO: void Debug::MapFileData::LoadMapFile()
//   locals: IO::File mapFile; IO::FileError file_err; char filename[256]; int fileSize

#ifdef NON_MATCHING
// 0x80237A18, size 0xC0, line 967. Compiles, but does not match the original code.
Debug::ExceptionHandler::~ExceptionHandler() {
}
#endif

// 0x80237AD8, size 0x40, line 975
// TODO: RelativePriority * Debug::ExceptionHandler::GetPriority(int &) const

// 0x80237B18, size 0x18, line 986
void Debug::ExceptionHandler::Startup(int a0) {
    if (!this->active) {
        return;
    }
    this->mapFileData.LoadMapFile();
}
