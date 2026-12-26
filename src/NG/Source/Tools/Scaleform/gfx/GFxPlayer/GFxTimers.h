#ifndef INC_GFXTIMERS_H
#define INC_GFXTIMERS_H

#include "GRefCount.h"
#include "GTLTypes.h"
#include "GFxObject.h"
#include "GFxFunction.h"
#include "GFxCharacter.h"
#include "GFxAction.h"

struct GASIntervalTimer : public GNewOverrideBase {
    GASFunctionRef Function;
    GWeakPtr<GASObject> Object;
    GWeakPtr<GFxASCharacter> Character;
    GASString MethodName;
    std::garray<GASValue> Params;
    int Interval;
    Float InvokeTime;
    int Id;
    GPtr<GFxCharacterHandle> LevelHandle;
    bool Active;
    bool Timeout;
    bool Invoke(GFxMovieRoot *, Float);
    Float GetNextInterval(Float, Float) const;
    void Clear();
    static void SetInterval(const GASFnCall &);
    static void ClearInterval(const GASFnCall &);
    static void SetTimeout(const GASFnCall &);
    static void ClearTimeout(const GASFnCall &);
    bool IsActive() const { return Active; }
    void SetId(int a0) { Id = a0; }
    int GetId() const { return Id; }
    GASIntervalTimer(const GASFunctionRef &function, GASStringContext *psc) : Function(function), MethodName(psc->GetBuiltin(GASBuiltin_empty_)), Interval(0), InvokeTime(0), Id(0), Active(true), Timeout(false) {}
    GASIntervalTimer(GASObject *object, const GASString &methodName) : Object(object), MethodName(methodName), Interval(0), InvokeTime(0), Id(0), Active(true), Timeout(false) {}
    GASIntervalTimer(GFxASCharacter *character, const GASString &methodName) : Character(character), MethodName(methodName), Interval(0), InvokeTime(0), Id(0), Active(true), Timeout(false) {}
    void Start(GFxMovieRoot *proot);
    Float GetNextInvokeTime() const { return InvokeTime; }
};
//? GASIntervalTimer::Start(GFxMovieRoot *)  debug 0x70  debug GFxTimers
//? GASIntervalTimer::~GASIntervalTimer()  debug 0x98  debug GFxPlayerImpl

#endif
