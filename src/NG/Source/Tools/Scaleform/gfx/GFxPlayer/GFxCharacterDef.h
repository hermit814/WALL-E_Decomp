#ifndef INC_GFXCHARACTERDEF_H
#define INC_GFXCHARACTERDEF_H

#include "GTypes2DF.h"
#include "GMatrix2D.h"
#include "GRenderer.h"
#include "GFxEvent.h"
#include "GFxResource.h"
#include "GFxResourceHandle.h"

struct GASExecuteTag;
struct GFxASCharacter;
struct GFxCharacter;
struct GFxDisplayContext;
struct GFxLog;
struct GFxMovieDataDef;
struct GFxPointTestCacheProvider;

struct GFxCharacterDef : public GFxResource {
    enum CharDefIdConstants { CharId_EmptyMovieClip = GFxResourceId::IdType_InternalConstant | 1, CharId_EmptyTextField = GFxResourceId::IdType_InternalConstant | 2 };
    GFxResourceId Id;
    virtual void Display(GFxDisplayContext &, GFxCharacter *);
    virtual bool PointTestLocal(const GPoint<Float> &, bool, const GFxPointTestCacheProvider *) const { return false; }
    virtual GRect<Float> GetBoundsLocal() const { return GRect<Float>(0); }
    virtual UInt GetVersion() const { return 0; }
    virtual GFxCharacter *CreateCharacterInstance(GFxASCharacter *, GFxResourceId, GFxMovieDefImpl *);
    const GFxResourceId &GetId() const { return Id; }
    GFxCharacterDef() : Id(0x40000) {}
    void SetId(GFxResourceId rid) { Id = rid; }
};
//? GFxCharacterDef::~GFxCharacterDef()  debug 0x58  debug GFxButton

struct GFxTimelineDef : public GFxCharacterDef {
    struct Frame;
    struct Frame {
        GASExecuteTag **pTagPtrList;
        UInt TagCount;
        void DestroyTags();
        UInt GetTagCount() const { return TagCount; }
        Frame() : pTagPtrList(0), TagCount(0) {}
        Frame(const Frame &src) : pTagPtrList(src.pTagPtrList), TagCount(src.TagCount) {}
        GASExecuteTag *GetTag(UInt index) const { return pTagPtrList[index]; }
    };
    virtual GFxMovieDataDef *GetMovieDataDef() const = 0;
    virtual UInt GetFrameCount() const = 0;
    virtual Frame &GetPlaylist(int frameNumber) const = 0;
    virtual Frame *GetInitActions(int frameNumber) const = 0;
    virtual bool GetLabeledFrame(const char *label, UInt *frameNumber, bool translateNumbers = 1) = 0;
    virtual void SetLoadingPlaylistFrame(const Frame &frame) = 0;
    virtual void SetLoadingInitActionFrame(const Frame &frame) = 0;
    GFxTimelineDef() {}
    virtual void AddFrameName(const char *name, GFxLog *plog) = 0;
};
//? GFxTimelineDef::Frame::operator=(const GFxTimelineDef::Frame &)  debug 0x14  debug GFxMovieDef
//? GFxTimelineDef::~GFxTimelineDef()  debug 0x58  GFxMovieDef

#endif
