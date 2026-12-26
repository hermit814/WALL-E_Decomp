#ifndef INC_GFXPLAYER_H
#define INC_GFXPLAYER_H

#include "GTypes2DF.h"
#include "GMatrix2D.h"
#include "GRenderer.h"
#include "GFxEvent.h"
#include "GFxResource.h"
#include "GFxLoader.h"
#include "GFxLog.h"

struct GFxExporterInfo;
struct GFxMovieDef;
struct GFxMovieView;
struct ValueUnion;

// Value that is passed between the program and the movie
struct GFxValue {
    enum ValueType {
        VT_Undefined = 0,
        VT_Null = 1,
        VT_Boolean = 2,
        VT_Number = 3,
        VT_String = 4,
        VT_StringW = 5,
        VT_ConvertBit = 0x10,
        VT_ConvertBoolean = VT_ConvertBit | VT_Boolean,
        VT_ConvertNumber = VT_ConvertBit | VT_Number,
        VT_ConvertString = VT_ConvertBit | VT_String,
        VT_ConvertStringW = VT_ConvertBit | VT_StringW
    };
    union ValueUnion {
        Double NValue;
        bool BValue;
        const char *pString;
        const wchar_t *pStringW;
    };

    ValueType Type;
    ValueUnion Value;

    GFxValue() : Type(VT_Undefined) {}
    GFxValue(ValueType type) : Type(type) {}
    GFxValue(bool v) : Type(VT_Boolean) { Value.BValue = v; }
    GFxValue(Double v) : Type(VT_Number) { Value.NValue = v; }
    GFxValue(const char *pstr) : Type(VT_String) { Value.pString = pstr; }
    GFxValue(const wchar_t *pstr) : Type(VT_StringW) { Value.pStringW = pstr; }

    ValueType GetType() const { return Type; }
    bool GetBool() const { GASSERT(Type == VT_Boolean); return Value.BValue; }
    Double GetNumber() const { GASSERT(Type == VT_Number); return Value.NValue; }
    const char *GetString() const { GASSERT(Type == VT_String); return Value.pString; }
    const wchar_t *GetStringW() const { GASSERT(Type == VT_StringW); return Value.pStringW; }

    void SetUndefined() { Type = VT_Undefined; }
    void SetNull() { Type = VT_Null; }
    void SetBoolean(bool v) { Type = VT_Boolean; Value.BValue = v; }
    void SetNumber(Double v) { Type = VT_Number; Value.NValue = v; }
    void SetString(const char *p) { Type = VT_String; Value.pString = p; }
    void SetStringW(const wchar_t *p) { Type = VT_StringW; Value.pStringW = p; }
};

struct GFxMovie : public GRefCountBase<GFxMovie> {
    enum PlayState { Playing = 0, Stopped = 1 };
    enum SetArrayType { SA_Int = 0, SA_Double = 1, SA_Float = 2, SA_String = 3, SA_StringW = 4, SA_Value = 5 };
    enum SetVarType { SV_Normal = 0, SV_Sticky = 1, SV_Permanent = 2 };
    virtual GFxMovieDef *GetMovieDef() const = 0;
    virtual UInt GetCurrentFrame() const = 0;
    virtual bool HasLooped() const = 0;
    virtual void GotoFrame(UInt) = 0;
    virtual bool GotoLabeledFrame(const char *, int) = 0;
    virtual void SetPlayState(GFxMovie::PlayState) = 0;
    virtual GFxMovie::PlayState GetPlayState() const = 0;
    virtual void SetVisible(bool) = 0;
    virtual bool GetVisible() const = 0;
    virtual bool IsAvailable(const char *) const = 0;
    virtual bool SetVariable(const char *, const GFxValue &, GFxMovie::SetVarType) = 0;
    virtual bool GetVariable(GFxValue *, const char *) const = 0;
    virtual bool SetVariableArray(GFxMovie::SetArrayType, const char *, UInt, const void *, UInt, GFxMovie::SetVarType) = 0;
    virtual bool SetVariableArraySize(const char *, UInt, GFxMovie::SetVarType) = 0;
    virtual UInt GetVariableArraySize(const char *) = 0;
    virtual bool GetVariableArray(GFxMovie::SetArrayType, const char *, UInt, void *, UInt) = 0;
    virtual bool Invoke(const char *, GFxValue *, const GFxValue *, UInt) = 0;
    virtual bool Invoke(const char *, GFxValue *, const char *, ...) = 0;
    GFxMovie() {}
    virtual bool InvokeArgs(const char *pmethodName, GFxValue *presult, const char *pargFmt, va_list args) = 0;
};
//? GFxMovie::~GFxMovie()  debug 0x58  GFxPlayerImpl

struct GFxMovieDef : public GFxResource, public GFxSharedState {
    struct ImportVisitor;
    struct ResourceVisitor;
    struct ImportVisitor {
        virtual ~ImportVisitor() {}
        virtual void Visit(GFxMovieDef *pparentDef, GFxMovieDef *pimportDef, const char *pimportedMovieFilename) = 0;
    };
    struct ResourceVisitor : public GFxFileConstants {
        enum VisitMask {
            RVF_Fonts = 0x0001,
            RVF_Bitmaps = 0x0002,
            RVF_GradientImages = 0x0004,
            RVF_EditTextFields = 0x0008,
            RVF_NestedMovies = 0x8000,
            RVF_AllResources = RVF_Fonts | RVF_Bitmaps | RVF_GradientImages | RVF_EditTextFields
        };
        virtual ~ResourceVisitor() {}
        virtual void Visit(GFxMovieDef *pmovieDef, GFxResource *presource, GFxResourceId rid, const char *pexportName) = 0;
    };
    virtual UInt GetVersion() const = 0;
    virtual Float GetWidth() const = 0;
    virtual Float GetHeight() const = 0;
    virtual UInt GetFrameCount() const = 0;
    virtual Float GetFrameRate() const = 0;
    virtual GRect<Float> GetFrameRect() const = 0;
    virtual UInt GetSWFFlags() const = 0;
    virtual char *GetFileURL() const = 0;
    virtual UInt GetFileAttributes() const = 0;
    virtual UInt GetMetadata(char *, UInt) const = 0;
    virtual GFxExporterInfo *GetExporterInfo() const = 0;
    virtual GFxMovieView *CreateInstance(bool) = 0;
    virtual void VisitImportedMovies(GFxMovieDef::ImportVisitor *) = 0;
    virtual void VisitResources(GFxMovieDef::ResourceVisitor *, UInt) = 0;
    GFxMovieDef() {}
};
//? GFxMovieDef::~GFxMovieDef()  debug 0x68  GFxMovieDef

struct GFxMovieView : public GFxMovie, public GFxSharedState {
    enum AlignType { Align_Center = 0, Align_TopCenter = 1, Align_BottomCenter = 2, Align_CenterLeft = 3, Align_CenterRight = 4, Align_TopLeft = 5, Align_TopRight = 6, Align_BottomLeft = 7, Align_BottomRight = 8 };
    enum HitTestType { HitTest_Bounds = 0, HitTest_Shapes = 1, HitTest_ButtonEvents = 2 };
    enum ScaleModeType { SM_NoScale = 0, SM_ShowAll = 1, SM_ExactFit = 2, SM_NoBorder = 3 };
    virtual void SetViewport(const GViewport &) = 0;
    virtual void GetViewport(GViewport *) const = 0;
    virtual void SetViewScaleMode(GFxMovieView::ScaleModeType) = 0;
    virtual GFxMovieView::ScaleModeType GetViewScaleMode() const = 0;
    virtual void SetViewAlignment(GFxMovieView::AlignType) = 0;
    virtual int GetViewAlignment() const = 0;
    virtual GRect<Float> GetVisibleFrameRect() const = 0;
    virtual void Restart() = 0;
    virtual Float Advance(Float, UInt) = 0;
    virtual void Display() = 0;
    virtual void SetBackgroundColor(GColor) = 0;
    virtual void SetBackgroundAlpha(Float) = 0;
    virtual Float GetBackgroundAlpha() const = 0;
    virtual void HandleEvent(const GFxEvent &) = 0;
    virtual void NotifyMouseState(int, int, int) = 0;
    virtual bool HitTest(int, int, GFxMovieView::HitTestType) = 0;
    virtual bool EnableMouseSupport(bool) = 0;
    virtual void SetExternalInterfaceRetVal(const GFxValue &) = 0;
    virtual void *GetUserData() const = 0;
    virtual void SetUserData(void *) = 0;
    GFxMovieView() {}
};
//? GFxMovieView::~GFxMovieView()  debug 0x68  GFxPlayerImpl

#endif
