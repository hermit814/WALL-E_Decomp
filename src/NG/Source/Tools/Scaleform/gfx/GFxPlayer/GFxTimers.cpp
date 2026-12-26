// GFxTimers.cpp - setInterval, setTimeout and their timers

#include "GFxTimers.h"
#include "GFxPlayerImpl.h"
#include "GFxNumber.h"

inline void GASIntervalTimer::Start(GFxMovieRoot *proot) { Float currentTime = proot->TimeElapsed; InvokeTime = currentTime + Interval * 0.001f; }

// Calls the function if its time has come
bool GASIntervalTimer::Invoke(GFxMovieRoot *proot, Float frameTime) {
    if (!Active) return false;

    Float currentTime = proot->TimeElapsed;
    bool retval = false;
    if (currentTime >= InvokeTime) {
        GASFunctionRef function;
        GASObjectInterface *thisPtr = 0;
        GPtr<GASObject> object;
        GPtr<GFxASCharacter> character;
        GASEnvironment *penv = 0;

        if (!Function.IsNull()) {
            function = Function;
        } else {
            object = GPtr<GASObject>(Object);
            if (object) {
                thisPtr = object;
            } else if ((character = GPtr<GFxASCharacter>(Character))) {
                thisPtr = character;
                penv = character->GetASEnvironment();
            }
            if (thisPtr) {
                GASValue methodVal;
                if (thisPtr->GetMemberRaw(proot->GetLevelMovie(0)->GetASEnvironment()->GetSC(), MethodName, &methodVal)) function = methodVal.ToFunction();
            }
        }

        if (!function.IsNull()) {
            GASValue result;
            if (penv == 0) {
                if (LevelHandle) {
                    GPtr<GFxASCharacter> levelMovie = LevelHandle->ResolveCharacter(proot);
                    penv = levelMovie->GetASEnvironment();
                }
                if (penv == 0) penv = proot->GetLevelMovie(0)->GetASEnvironment();
            }

            int nArgs = (int)Params.size();
            if (nArgs > 0) {
                for (int i = nArgs - 1; i >= 0; --i) penv->Push(Params[i]);
            }
            function(GASFnCall(&result, thisPtr, penv, nArgs, penv->GetTopIndex()));
            if (nArgs > 0) penv->Drop(nArgs);
        }

        if (Timeout) {
            Active = false;
        } else {
            Float interval = GetNextInterval(currentTime, frameTime);
            if (interval > 0) InvokeTime += interval;
            else InvokeTime = currentTime;
        }
        retval = true;
    }
    return retval;
}

// Time from the last call to the next one; at most ten calls for one frame
Float GASIntervalTimer::GetNextInterval(Float currentTime, Float frameTime) const {
    int interval = Interval;
    if (interval < frameTime * 1000.0f / 10) interval = int(frameTime * 1000.0f / 10);
    if (interval == 0) return 0;
    return (int(interval + (currentTime - InvokeTime) * 1000.0f) / interval * interval) * 0.001f;
}

void GASIntervalTimer::Clear() { Active = false; }

// setInterval(function, interval[, params ..]) or setInterval(object, methodName, interval[, params ..])
void GASIntervalTimer::SetInterval(const GASFnCall &fn) {
    fn.Result->SetUndefined();
    if (fn.NArgs < 2) return;

    GASIntervalTimer *timer;
    int nextArg = 1;
    if (fn.Arg(0).IsFunction()) {
        timer = new GASIntervalTimer(fn.Arg(0).ToFunction(), fn.Env->GetSC());
    } else if (fn.Arg(0).IsObject()) {
        timer = new GASIntervalTimer(fn.Arg(0).ToObject(), fn.Arg(1).ToString(fn.Env));
        nextArg = 2;
    } else if (fn.Arg(0).IsCharacter()) {
        timer = new GASIntervalTimer(fn.Arg(0).ToASCharacter(fn.Env), fn.Arg(1).ToString(fn.Env));
        nextArg = 2;
    } else {
        return;
    }

    if (fn.NArgs <= nextArg) {
        // No interval
        delete timer;
        return;
    }

    if (fn.Env->GetTarget()) timer->LevelHandle = fn.Env->GetTarget()->GetASRootMovie()->GetCharacterHandle();
    timer->Interval = (int)fn.Arg(nextArg++).ToNumber(fn.Env);
    for (int i = nextArg; i < fn.NArgs; ++i) timer->Params.push_back(fn.Arg(i));

    GFxMovieRoot *proot = fn.Env->GetMovieRoot();
    int id = proot->AddIntervalTimer(timer);
    fn.Result->SetInt(id);
    timer->Start(proot);
}

void GASIntervalTimer::ClearInterval(const GASFnCall &fn) {
    if (fn.NArgs >= 1) {
        GFxMovieRoot *proot = fn.Env->GetMovieRoot();
        Double x = fn.Arg(0).ToNumber(fn.Env);
        if (!GASNumberUtil::IsNaN(x)) proot->ClearIntervalTimer((int)x);
    }
}

// setTimeout(function, interval[, params ..])
void GASIntervalTimer::SetTimeout(const GASFnCall &fn) {
    fn.Result->SetUndefined();
    if (fn.NArgs < 2) return;

    GASIntervalTimer *timer;
    if (fn.Arg(0).IsFunction()) timer = new GASIntervalTimer(fn.Arg(0).ToFunction(), fn.Env->GetSC());
    else return;

    if (fn.Env->GetTarget()) timer->LevelHandle = fn.Env->GetTarget()->GetASRootMovie()->GetCharacterHandle();
    timer->Interval = (int)fn.Arg(1).ToNumber(fn.Env);
    timer->Timeout = true;
    for (int i = 2; i < fn.NArgs; ++i) timer->Params.push_back(fn.Arg(i));

    GFxMovieRoot *proot = fn.Env->GetMovieRoot();
    int id = proot->AddIntervalTimer(timer);
    fn.Result->SetInt(id);
    timer->Start(proot);
}

void GASIntervalTimer::ClearTimeout(const GASFnCall &fn) { ClearInterval(fn); }
