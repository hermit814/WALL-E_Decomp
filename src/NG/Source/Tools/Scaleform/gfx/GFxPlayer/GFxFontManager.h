#ifndef INC_GFXFONTMANAGER_H
#define INC_GFXFONTMANAGER_H

#include "GRefCount.h"
#include "GTLTypes.h"
#include "GFxString.h"
#include "GFxLoader.h"
#include "GFxFontResource.h"
#include "GFxPlayer.h"

struct GFxFontManager;
struct GFxMovieDefImpl;

struct GFxFontHandle : public GNewOverrideBase {
    int RefCount;
    GFxFontManager *pFontManager;
    UInt OverridenFontFlags;
    GFxString FontName;
    GPtr<GFxFontResource> pFont;
    GPtr<GFxMovieDef> pSourceMovieDef;
    Float FontScaleFactor;
    void Release() {
        if (--RefCount == 0) delete this;
    }
    GFxFontHandle(GFxFontManager *pmanager, GFxFontResource *pfont, const char *pfontName = 0, UInt overridenFlags = 0, GFxMovieDef *pdefImpl = 0)
        : RefCount(1), pFontManager(pmanager), OverridenFontFlags(overridenFlags), pFont(pfont), pSourceMovieDef(pdefImpl), FontScaleFactor(1.0f) {
        if (pfontName && GFxString::CompareNoCase(pfont->GetName(), pfontName)) FontName = pfontName;
    }
    void AddRef() { RefCount++; }
    ~GFxFontHandle();
    GFxFontResource *GetFont() const { return pFont; }
    GFxFontHandle(const GFxFontHandle &src)
        : RefCount(1), pFontManager(src.pFontManager), OverridenFontFlags(src.OverridenFontFlags), FontName(src.FontName), pFont(src.pFont), pSourceMovieDef(src.pSourceMovieDef), FontScaleFactor(src.FontScaleFactor) {}
    const char *GetFontName() const { return FontName.IsEmpty() ? GetFont()->GetName() : FontName.ToCStr(); }
    UInt GetFontStyle() const { return (GetFont()->GetFontFlags() | GetFauxFontStyle()) & GFxFont::FF_Style_Mask; }
    UInt GetFontFlags() const { return OverridenFontFlags | GetFont()->GetFontFlags(); }
    bool IsFauxBold() const { return (OverridenFontFlags & GFxFont::FF_Bold) != 0; }
    bool IsFauxItalic() const { return (OverridenFontFlags & GFxFont::FF_Italic) != 0; }
    UInt GetFauxFontStyle() const { return OverridenFontFlags & GFxFont::FF_Style_Mask; }
};
//? GFxFontHandle::GFxFontHandle(GFxFontManager *, GFxFontResource *, const char *, UInt, GFxMovieDef *)  debug 0xb4  GFxStaticText
//? GFxFontHandle::GFxFontHandle(const GFxFontHandle &)  debug 0x7c  debug GFxFontManager
//? GFxFontHandle::~GFxFontHandle()  debug 0x88  debug GFxFontCacheManager

struct GFxFontManager : public GRefCountBase<GFxFontManager> {
    struct FontKey;
    struct NodePtr;
    struct NodePtrHashOp;
    struct FontKey { // layout not in debug info
        FontKey(const char *pname, UInt fontFlags) : pFontName(pname), FontFlags(fontFlags) {}
        const char *pFontName;
        UInt FontFlags;
        static UPInt CalcHashCode(const char *pname, UPInt length, UInt matchFontFlags) {
            UPInt nameHash = GFxString::BernsteinHashFunctionCIS(pname, length);
            return nameHash ^ (matchFontFlags & GFxFont::FF_Style_Mask);
        }
    };
    struct NodePtr {
        GFxFontHandle *pNode;
        NodePtr(GFxFontHandle *pnode) : pNode(pnode) {}
        NodePtr(const GFxFontManager::NodePtr &other) : pNode(other.pNode) {}
        GFxFontManager::NodePtr &operator=(const GFxFontManager::NodePtr &other) { pNode = other.pNode; return *this; }
        NodePtr() {}
        bool operator==(const NodePtr &other) const {
            if (pNode == other.pNode) return true;
            UInt fontFlags = pNode->GetFontFlags() & (GFxFont::FF_CreateFont_Mask | GFxFont::FF_DeviceFont);
            UInt otherFontFlags = other.pNode->GetFontFlags() & (GFxFont::FF_CreateFont_Mask | GFxFont::FF_DeviceFont);
            return (fontFlags == otherFontFlags) && !GFxString::CompareNoCase(pNode->GetFontName(), other.pNode->GetFontName());
        }
        bool operator==(const FontKey &key) const { return GFxFont::MatchFontFlags_Static(pNode->GetFontFlags(), key.FontFlags) && !GFxString::CompareNoCase(pNode->GetFontName(), key.pFontName); }
    };
    struct NodePtrHashOp {
        UPInt operator()(const GFxFontHandle *pnode) const {
            GASSERT(pnode);
            const char *pname = pnode->GetFontName();
            return FontKey::CalcHashCode(pname, strlen(pname), pnode->GetFont()->GetFontFlags() | pnode->GetFontStyle());
        }
        UPInt operator()(const NodePtr &ptr) const {
            const GFxFontHandle *pnode = ptr.pNode;
            const char *pname = pnode->GetFontName();
            return FontKey::CalcHashCode(pname, strlen(pname), pnode->GetFont()->GetFontFlags() | pnode->GetFontStyle());
        }
        UPInt operator()(const FontKey &data) const { return FontKey::CalcHashCode(data.pFontName, strlen(data.pFontName), data.FontFlags); }
    };
    std::ghash_set<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp, GFxFontManager::NodePtrHashOp, std::ghashset_cached_entry<GFxFontManager::NodePtr, GFxFontManager::NodePtrHashOp> > CreatedFonts;
    GFxMovieDefImpl *pDefImpl;
    GFxSharedState *pSharedState;
    GPtr<GFxFontHandle> pEmptyFont;
    GFxFontMap::MapEntry FontMapEntry;
    virtual ~GFxFontManager();
    GFxFontManager(GFxMovieDefImpl *, GFxSharedState *);
    void RemoveFontHandle(GFxFontHandle *);
    GFxFontHandle *FindOrCreateHandle(const char *, UInt, GFxFontResource **);
    GFxFontHandle *CreateFontHandle(const char *, UInt);
    GFxFontHandle *CreateAnyFontHandle(const char *);
    GFxFontHandle *CreateFontHandle(const char *pfontName, bool bold, bool italic, bool deviceFont) {
        return CreateFontHandle(pfontName, (bold ? GFxFont::FF_Bold : 0) | (italic ? GFxFont::FF_Italic : 0) | (deviceFont ? GFxFont::FF_DeviceFont : 0));
    }
};
//? GFxFontManager::NodePtr::NodePtr(const GFxFontManager::NodePtr &)  debug 0xc  debug GFxFontManager
//? GFxFontManager::NodePtr::operator=(const GFxFontManager::NodePtr &)  debug 0xc  debug GFxFontManager
//? GFxFontManager::NodePtr::operator==(const GFxFontManager::FontKey &) const  debug 0x78  debug GFxFontManager
//? GFxFontManager::NodePtr::operator==(const GFxFontManager::NodePtr &) const  debug 0xac  debug GFxFontManager
//? GFxFontManager::NodePtrHashOp::operator()(const GFxFontHandle *) const  debug 0x88  GFxFontManager
//? GFxFontManager::NodePtrHashOp::operator()(const GFxFontManager::FontKey &) const  debug 0x40  debug GFxFontManager
//? GFxFontManager::NodePtrHashOp::operator()(const GFxFontManager::NodePtr &) const  debug 0x78  debug GFxFontManager

inline GFxFontHandle::~GFxFontHandle() {
    if (pFontManager) pFontManager->RemoveFontHandle(this);
}

#endif
