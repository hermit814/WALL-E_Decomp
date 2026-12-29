// ConfigMgr.cpp: written by hand, 1 of 6 functions match the original (REV0).
// Only the machine-written version matches (src/generated/NG/Source/Engine/AssetManager/Configs/ConfigMgr.cpp):
//   Configs::MemCB_INIData::Relocating, Configs::MemCB_HingeConfig::Relocating
// Not matching yet:
//   Configs::@unnamed@WAD00_cpp@::ChopToWordEnd, Configs::INIFile::ProcessLine, __sinit_\WAD00_cpp

// 0x8022C7F0, size 0x78, line 291
char *Configs::ParseState::GetNextLine()
{
    char *nextLine = currLineEnd;
    char *lastByte = lastByteEOF;
    while (nextLine <= lastByte)
    {
        if (*nextLine)
            break;
        nextLine++;
    }
    if (nextLine >= lastByte)
        return NULL;

    currLineBeg = nextLine;
    currLineEnd = nextLine;
    while (*currLineEnd && currLineEnd < lastByte)
        currLineEnd++;
    return currLineBeg;
}
