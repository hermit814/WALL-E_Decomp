#ifndef INC_GFXMOUSE_H
#define INC_GFXMOUSE_H

#include "GFxObject.h"
#include "GFxObjectProto.h"
#include "GFxFunction.h"
#include "GFxPlayerImpl.h"

struct GASMouse : public GASObject {
    GASMouse(GASEnvironment *);
    void commonInit(GASEnvironment *);
    GASMouse(GASStringContext *psc) {}
};
//? GASMouse::~GASMouse()  debug 0x58  GFxMouse

struct GASMouseProto : public GASPrototype<GASMouse, GASEnvironment> {
    GASMouseProto(GASStringContext *, GASObject *, const GASFunctionRef &);
    static void GlobalCtor(const GASFnCall &);
};
//? GASMouseProto::~GASMouseProto()  debug 0x58  GFxMouse

struct GASMouseCtorFunction : public GASFunctionObject, public GFxASMouseListener {
    std::garray<GWeakPtr<GRefCountBaseImpl> > ListenerWeakRefs;
    std::garray<GASObjectInterface *> Listeners;
    GASFunctionRef SetCursorTypeFunc;
    bool MouseExtensions;
    static const GASNameFunction StaticFunctionTable[5];
    virtual bool SetMember(GASEnvironment *, const GASString &, const GASValue &, const GASPropFlags &flags = GASPropFlags());
    virtual bool GetMember(GASEnvironment *, const GASString &, GASValue *);
    virtual void OnMouseMove(GASEnvironment *) const;
    virtual void OnMouseDown(GASEnvironment *, UInt, GFxASCharacter *) const;
    virtual void OnMouseUp(GASEnvironment *, UInt, GFxASCharacter *) const;
    virtual void OnMouseWheel(GASEnvironment *, int, GFxASCharacter *) const;
    virtual bool IsEmpty() const { return Listeners.size() == 0; }
    static void Hide(const GASFnCall &);
    static void Show(const GASFnCall &);
    static void RemoveListener(const GASFnCall &);
    static void AddListener(const GASFnCall &);
    GASMouseCtorFunction(GASStringContext *, GFxMovieRoot *);
    static void SetCursorType(const GASFnCall &);
    void CleanupListeners();
    void NotifyListeners(GASEnvironment *penv, GASBuiltinType eventName, const GASString *ptargetName = 0, UInt button = 0, int delta = 0) const;
    static bool SetCursorType(GFxMovieRoot *, UInt);
    static void GetTopMostEntity(const GASFnCall &);
};
//? GASMouseCtorFunction::~GASMouseCtorFunction()  debug 0x8c  GFxMouse

#endif
