// DomainDirectory.cpp: written by hand, 4 of 5 functions match the original (REV0).
// Not matching yet:
//   __sinit_\WAD02_cpp

// NG/Source/Engine/WAD/WAD02: DomainDirectory.cpp - the directory that names the pack file of every domain
namespace Loader
{
namespace
{
unsigned int NameHash(const char *name);
}
}


// 0x802824E0, size 0xC, line 100
Domains::MemCallbacks *Loader::GetMemCallbacks_DomainDirectory()
{
    return &memCB_domDir;
}

// 0x802824EC, size 0x188, line 104
void Loader::RegisterDomainUIDDirectory(Domains::MemHandle *domDirMem, int size)
{


    Directory *domDir = (Directory *)domDirMem->Data();
    domDir->Fixup((long)domDir);


    DomainDirMgr *dirMgr = DomainDirectoryManager();
    dirMgr->SetDomainDirect(domDirMem, size);
}

// 0x80282674, size 0xEC, line 163
char *Loader::DomainDirMgr::PackFilePath(const char *domPath) const
{
    Directory *directory = GetDirectory();
    const MAPEntry *entry = directory->FindEntry(domPath);
    if (entry)
        return entry->packFileName.Get();
    return NULL;
}

// inlined everywhere
void Directory::Fixup(long offset)
{
    NGASSERT(offset != 0);
    int numEntry = header.numEntry;
    MAPEntry *entry = &firstEntry;
    for (int i = 0; i < numEntry; i++)
    {
        entry->Fix(offset);
        entry++;
    }
}

// inlined everywhere
const MAPEntry *Directory::FindEntry(const char *name) const
{
    unsigned int hash = Loader::NameHash(name);
    const MAPEntry *entry = &firstEntry;
    for (int i = 0; i < header.numEntry; i++)
    {
        unsigned int entryHash = Loader::NameHash(entry->domainPath.Get());
        if (entryHash == hash)
            return entry;
        entry++;
    }
    return NULL;
}

namespace Loader
{
namespace
{
// inlined everywhere
unsigned int NameHash(const char *name)
{
    unsigned int hash = 0;
    for (; *name; name++)
    {
        char c = *name;
        if (c >= 'A' && c <= 'Z')
            c += 32;
        hash = c + hash * 131;
    }
    return hash;
}
}
}


// 0x80282760, size 0x178, line 216
void Loader::DomainDirMemCB::Relocating(Domains::MemHandle *handle)
{
    char *rawData = handle->Data();
    Directory *domainDir = (Directory *)rawData;
    domainDir->Fixup((long)rawData);
}
