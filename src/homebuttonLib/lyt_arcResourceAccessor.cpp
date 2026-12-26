#include "types.h"
#include "ut.h"
#include "charwriter.h"
#include "textwriter.h"
#include "lyt.h"

typedef struct ARCHandle {
    void *archiveStartAddr;
    void *FSTStart;
    void *fileStart;
    u32 entryNum;
    char *FSTStringStart;
    u32 FSTLength;
    u32 currDir;
} ARCHandle;
typedef struct ARCFileInfo { ARCHandle *handle; u32 startOffset; u32 length; } ARCFileInfo;
typedef struct ARCDir { ARCHandle *handle; u32 entryNum; u32 location; u32 next; } ARCDir;
typedef struct ARCDirEntry { ARCHandle *handle; u32 entryNum; BOOL isDir; char *name; } ARCDirEntry;

extern "C" {
int stricmp(const char *, const char *);
BOOL ARCInitHandle(void *arcStart, ARCHandle *handle);
BOOL ARCFastOpen(ARCHandle *handle, s32 entrynum, ARCFileInfo *af);
s32 ARCConvertPathToEntrynum(ARCHandle *handle, const char *pathPtr);
void *ARCGetStartAddrInMem(ARCFileInfo *af);
u32 ARCGetLength(ARCFileInfo *af);
BOOL ARCClose(ARCFileInfo *af);
BOOL ARCChangeDir(ARCHandle *handle, const char *dirName);
BOOL ARCOpenDir(ARCHandle *handle, const char *dirName, ARCDir *dir);
BOOL ARCReadDir(ARCDir *dir, ARCDirEntry *dirent);
BOOL ARCCloseDir(ARCDir *dir);
}

using namespace nw4hbm;
using namespace nw4hbm::lyt;

namespace {

s32 FindNameResource(ARCHandle *pArcHandle, const char *resName) {
    s32 entryNum = -1;
    ARCDir dir;
    ARCDirEntry dirEntry;
    ARCOpenDir(pArcHandle, ".", &dir);
    while (ARCReadDir(&dir, &dirEntry)) {
        if (dirEntry.isDir) {
            ARCChangeDir(pArcHandle, dirEntry.name);
            entryNum = FindNameResource(pArcHandle, resName);
            ARCChangeDir(pArcHandle, "..");
            if (entryNum != -1) {
                break;
            }
        } else if (stricmp(resName, dirEntry.name) == 0) {
            entryNum = dirEntry.entryNum;
            break;
        }
    }
    ARCCloseDir(&dir);
    return entryNum;
}

void *GetResourceSub(ARCHandle *pArcHandle, const char *resRootDir, u32 resType, const char *name, u32 *pSize) {
    s32 entryNum = -1;
    if (ARCConvertPathToEntrynum(pArcHandle, resRootDir) != -1) {
        if (ARCChangeDir(pArcHandle, resRootDir)) {
            if (resType == 0) {
                entryNum = FindNameResource(pArcHandle, name);
            } else {
                char resTypeStr[5];
                resTypeStr[0] = (char)(resType >> 24);
                resTypeStr[1] = (char)(resType >> 16);
                resTypeStr[2] = (char)(resType >> 8);
                resTypeStr[3] = (char)(resType >> 0);
                resTypeStr[4] = 0;
                if (ARCConvertPathToEntrynum(pArcHandle, resTypeStr) != -1) {
                    if (ARCChangeDir(pArcHandle, resTypeStr)) {
                        entryNum = ARCConvertPathToEntrynum(pArcHandle, name);
                        ARCChangeDir(pArcHandle, "..");
                    }
                }
            }
            ARCChangeDir(pArcHandle, "..");
        }
    }
    if (entryNum != -1) {
        ARCFileInfo arcFileInfo;
        ARCFastOpen(pArcHandle, entryNum, &arcFileInfo);
        void *resPtr = ARCGetStartAddrInMem(&arcFileInfo);
        if (pSize) {
            *pSize = ARCGetLength(&arcFileInfo);
        }
        ARCClose(&arcFileInfo);
        return resPtr;
    }
    return NULL;
}

}  // namespace

namespace nw4hbm {
namespace lyt {

class FontRefLink {
public:
    const char *GetFontName() const { return mFontName; }
    ut::Font *GetFont() const { return mpFont; }
    ut::LinkListNode mLink;
    char mFontName[128];
    ut::Font *mpFont;
};
typedef ut::LinkList<FontRefLink, 0> FontRefLinkList;

class ArcResourceAccessor : public ResourceAccessor {
public:
    ArcResourceAccessor();
    virtual ~ArcResourceAccessor() {}
    virtual void *GetResource(u32 resType, const char *name, u32 *pSize);
    virtual ut::Font *GetFont(const char *name);
    bool Attach(void *archiveStart, const char *resourceRootDirectory);

    ARCHandle mArcHandle;
    void *mArcBuf;
    FontRefLinkList mFontList;
    char mResRootDir[128];
};


ArcResourceAccessor::ArcResourceAccessor() : mArcBuf(NULL) {}

bool ArcResourceAccessor::Attach(void *archiveStart, const char *resourceRootDirectory) {
    BOOL bSuccess = ARCInitHandle(archiveStart, &mArcHandle);
    if (!bSuccess) {
        return false;
    }
    mArcBuf = archiveStart;
    strncpy(mResRootDir, resourceRootDirectory, sizeof(mResRootDir) - 1);
    mResRootDir[sizeof(mResRootDir) - 1] = 0;
    return true;
}

void *ArcResourceAccessor::GetResource(u32 resType, const char *name, u32 *pSize) {
    return GetResourceSub(&mArcHandle, mResRootDir, resType, name, pSize);
}

ut::Font *ArcResourceAccessor::GetFont(const char *name) {
    for (FontRefLinkList::Iterator it = mFontList.GetBeginIter(); it != mFontList.GetEndIter(); ++it) {
        if (strcmp(name, it->GetFontName()) == 0) {
            return it->GetFont();
        }
    }
    return NULL;
}

}  // namespace lyt
}  // namespace nw4hbm
