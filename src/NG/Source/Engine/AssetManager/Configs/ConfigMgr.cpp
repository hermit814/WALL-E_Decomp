// ConfigMgr.cpp: written by hand, 5 of 6 functions match the original (REV0).
// Not matching yet:
//   __sinit_\WAD00_cpp

// NG/Source/Engine/WAD/WAD00: ConfigMgr.cpp - reads the .ini files
namespace Configs
{
namespace
{
char *AllocString(const char *str);
ConfigManager *GetConfigMgr();
char *SkipWhitespace(char *str);
char *ChopToWordEnd(char *str);
void TrimWhitespace(char *str);
inline void TrimComments(char *str);
}
}

namespace Configs
{
namespace
{
// inlined everywhere
char *AllocString(const char *str)
{
    const char *ptr = str;
    int len = 0;
    while (*ptr)
    {
        len++;
        ptr++;
    }
    char *mem = NewArray<char>(Memory::GlobalHeap, eMemMgrTag_AssetManager, len + 1);
    memcpy(mem, str, len);
    mem[len] = 0;
    return mem;
}
}
}

// inlined everywhere
Domains::MemCallbacks *Configs::GetMemCallbacks_INIData()
{
    return &memCB_INIData;
}

// inlined everywhere
void Configs::HandoffINIFile(const char *name, Domains::MemHandle *handle, int size)
{
    GetConfigMgr()->AddINIFile(name, handle, size);
    Domains::DynaMem::Release(handle);
}

namespace Configs
{
namespace
{
// inlined everywhere
ConfigManager *GetConfigMgr()
{
    return configManager;
}
}
}


// 0x8022C7D0, size 0x10, line 135
void Configs::MemCB_INIData::Relocating(Domains::MemHandle *handle)
{
    handle->ConfirmReloc();
}

// 0x8022C7E0, size 0x10, line 143
void Configs::MemCB_HingeConfig::Relocating(Domains::MemHandle *handle)
{

    handle->ConfirmReloc();
}

// inlined everywhere
void Configs::Startup()
{
    configManager = new (Memory::GlobalHeap, eMemMgrTag_AssetManager) ConfigManager;
}

// inlined everywhere
void Configs::Shutdown()
{
    configManager->Done();
    Delete(Memory::GlobalHeap, configManager);
    configManager = NULL;
}

// inlined everywhere
void ConfigManager::AddINIFile(const char *name, Domains::MemHandle *handle, int size)
{
    Configs::INIFile *iniFile = new (Memory::GlobalHeap, eMemMgrTag_AssetManager) Configs::INIFile;
    iniFile->Assign(name, handle, size);
    iniFileList.AddTail(iniFile);
}

// inlined everywhere
Configs::INIFile *ConfigManager::FindINI(const char *name)
{
    Configs::INIFile *iniFile = iniFileList.Head();
    Configs::INIFile *nextFile;
    while ((nextFile = iniFile->Next()) != NULL)
    {
        if (strcmp(name, iniFile->iniName) == 0)
            return iniFile;
        iniFile = nextFile;
    }
    return NULL;
}

// inlined everywhere
void Configs::INIFile::Assign(const char *name, Domains::MemHandle *handle, int size)
{
    strncpy(iniName, name, 64);
    iniName[63] = 0;
    Parse(handle->Data(), size);
}

// inlined everywhere
void Configs::ParseState::InitLineScan(char *mem, int size)
{
    BruteTerminate(mem, size);
    lastByteEOF = mem + size;
    currLineBeg = mem;
    currLineEnd = mem;
    while (*currLineEnd && currLineEnd < lastByteEOF)
        currLineEnd++;
}

// inlined everywhere
void Configs::ParseState::BruteTerminate(char *mem, int size)
{
    for (int i = 0; i < size; i++)
    {
        if ((*mem >= 12 && *mem <= 13) || *mem == 0 || *mem == 10)
            *mem = 0;
        mem++;
    }
}

// inlined everywhere
char *Configs::ParseState::GetCurrLine(char **line)
{
    if (line)
        *line = currLineBeg;
    return currLineBeg;
}


// 0x8022C7F0, size 0x78, line 291
char *Configs::ParseState::GetNextLine()
{

    char *nextLine = currLineEnd;




    char *lastByte = lastByteEOF;
    while (nextLine <= lastByte)
    {
        if (*nextLine)
            break;
        nextLine++; }
    if (nextLine >= lastByte)
        return NULL;


    currLineBeg = nextLine;
    currLineEnd = nextLine;
    while (*currLineEnd && currLineEnd < lastByte)
        currLineEnd++;





    return currLineBeg;
}

// inlined everywhere
void Configs::INIFile::Parse(char *mem, int size)
{
    INISection *section = AddSection(defaultSectionName);
    ParseState parseState;
    parseState.currSection = section;
    parseState.InitLineScan(mem, size);
    char *currLine = parseState.GetCurrLine(NULL);
    while (currLine)
    {
        ProcessLine(&parseState, currLine);
        currLine = parseState.GetNextLine();
    }
}

namespace Configs
{
namespace
{
// inlined everywhere
char *SkipWhitespace(char *str)
{
    while (*str && isspace(*str))
        str++;
    return str;
}


// 0x8022C868, size 0xA4, line 390
char *ChopToWordEnd(char *str)
{
    NGASSERT(str != NULL);

    if (*str == '"')
    {
        char *ptr = str + 1;
        while (*ptr && *ptr != '"')
            ptr++;
        *ptr = 0;
        return str + 1;
    }

    char *ptr = str;
    while (*ptr && !isspace(*ptr))
        ptr++;
    *ptr = 0;


    return str; }
}
}


// 0x8022C90C, size 0x71C, line 423
void Configs::INIFile::ProcessLine(ParseState *parseState, char *currLine)
{

    currLine = SkipWhitespace(currLine);

    TrimComments(currLine);

    TrimWhitespace(currLine);


    if (*currLine == 0)
        return;






    if (*currLine == '[')
    {

        char *ptrSectName = currLine + 1;
        char *ptrEndDef = ptrSectName;
        while (*ptrEndDef && *ptrEndDef != ']')
            ptrEndDef++;

        *ptrEndDef = 0;




        ptrSectName = SkipWhitespace(ptrSectName);
        TrimWhitespace(ptrSectName);




        INISection *section = AddSection(ptrSectName);
        parseState->currSection = section;
    }
    else
    {


        char *ptrEquals = currLine;
        while (*ptrEquals && *ptrEquals != '=')
            ptrEquals++;

        if (*ptrEquals == 0)
            return;


        *ptrEquals = 0;

        char *ptrValue = ptrEquals + 1;


        ptrValue = SkipWhitespace(ptrValue);
        TrimWhitespace(ptrValue);

        if (*ptrValue == '"') ptrValue = ChopToWordEnd(ptrValue);
        if (*ptrValue == 0) return;





        currLine = SkipWhitespace(currLine);
        TrimWhitespace(currLine);
        if (*currLine == 0) return;



        parseState->currSection->AddKeyValuePair(currLine, ptrValue);

    }

}

namespace Configs
{
namespace
{
// inlined everywhere
void TrimWhitespace(char *str)
{
    char *end = str;
    while (*end)
        end++;
    end--;
    while (end >= str && isspace(*end))
    {
        *end = 0;
        end--;
    }
}

// inlined everywhere
inline void TrimComments(char *str)
{
    char *ptr = str;
    while (*ptr)
        ptr++;
    ptr--;
    while (ptr >= str)
    {
        if (*ptr == '#')
            *ptr = 0;
        if (*ptr == ';')
            *ptr = 0;
        if (*ptr == '/' && ptr[1] == '/')
            *ptr = 0;
        ptr--;
    }
}
}
}

// inlined everywhere
INISection *Configs::INIFile::AddSection(const char *name)
{
    INISection *section = FindSection(name);
    if (section)
        return section;
    section = new (Memory::GlobalHeap, eMemMgrTag_AssetManager) INISection;
    section->name = AllocString(name);
    section->nameHash = Util::StringHash(name);
    sectionList.AddTail(section);
    return section;
}

// inlined everywhere
INISection *Configs::INIFile::FindSection(const char *name)
{
    unsigned int hash = Util::StringHash(name);
    for (INISection *section = sectionList.Head(); section->Next(); section = section->Next())
    {
        if (section->nameHash == hash)
            return section;
    }
    return NULL;
}

// inlined everywhere
INIEntry *INISection::FindEntry(const char *key)
{
    unsigned int hash = Util::StringHash(key);
    for (INIEntry *entry = entryList.Head(); entry->Next(); entry = entry->Next())
    {
        if (entry->keyHash == hash)
            return entry;
    }
    return NULL;
}

// inlined everywhere
void INISection::AddKeyValuePair(const char *key, const char *value)
{
    INIEntry *entry = new (Memory::GlobalHeap, eMemMgrTag_AssetManager) INIEntry;
    entry->keyHash = Util::StringHash(key);
    entry->keyString = Configs::AllocString(key);
    entry->valueString = Configs::AllocString(value);
    entryList.AddTail(entry);
}

// inlined everywhere
bool Configs::INIAccess::FindINI(const char *name)
{
    iniFile = GetConfigMgr()->FindINI(name);
    NGASSERT(iniFile);
    if (iniFile)
        GotoSection(defaultSectionName);
    return iniFile != NULL;
}

// inlined everywhere
bool Configs::INIAccess::GotoSection(const char *name)
{
    currSection = iniFile->FindSection(name);
    return currSection != NULL;
}

// inlined everywhere
INIEntry *Configs::INIAccess::FindEntry(const char *key)
{
    return currSection->FindEntry(key);
}

// inlined everywhere
const char *Configs::INIAccess::GetValue(INIEntry *entry)
{
    return entry->valueString;
}

// inlined everywhere
int Configs::INIAccess::GetValueInt(INIEntry *entry)
{
    return atoi(entry->valueString);
}

// inlined everywhere
const char *Configs::INIAccess::GetValue(const char *key, const char *defValue)
{
    INIEntry *entry = FindEntry(key);
    if (entry)
        return GetValue(entry);
    return defValue;
}

// inlined everywhere
int Configs::INIAccess::GetValueInt(const char *key, int defValue)
{
    INIEntry *entry = FindEntry(key);
    if (entry)
        return GetValueInt(entry);
    return defValue;
}
