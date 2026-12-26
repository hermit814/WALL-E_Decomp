#ifndef INC_GFXFUNCTION_H
#define INC_GFXFUNCTION_H

#include "GFxValue.h"
#include "GFxObject.h"
#include "GFxAction.h"

struct GASAsFunctionContext;
struct GFxCharacterHandle;
struct GFxMovieRoot;

// Where an ActionScript function was defined: the movie and the character it belongs to
class GASAsFunctionContext : public GNewOverrideBase {
public:
    GWeakPtr<GFxMovieRoot> pMovieRoot;
    GPtr<GFxCharacterHandle> TargetHandle;
};

struct GASFunctionDef : public GNewOverrideBase {
    virtual ~GASFunctionDef() {}
    virtual void Invoke(const GASFnCall &, GASLocalFrame *, GASEnvironment *);
    virtual bool operator==(const GASFunctionDef &) const;
    virtual bool operator!=(const GASFunctionDef &) const;
    virtual GASEnvironment *GetEnvironment(const GASFnCall &, GPtr<GFxASCharacter> *);
    virtual bool IsNull() const { return true; }
    virtual bool IsCFunction() const { return false; }
    virtual bool IsAsFunction() const { return false; }
    GASFunctionDef() {}
};

struct GASCFunctionDef : public GASFunctionDef {
    virtual void Invoke(const GASFnCall &, GASLocalFrame *, GASEnvironment *);
    virtual bool operator==(const GASFunctionDef &) const;
    virtual bool operator!=(const GASFunctionDef &) const;
    virtual GASEnvironment *GetEnvironment(const GASFnCall &, GPtr<GFxASCharacter> *);
    virtual bool IsCFunction() const { return true; }
    virtual bool IsNull() const { return pFunction == 0; }
    GASCFunctionDef(void (*func)(const GASFnCall &)) : pFunction(func) {}
    void (*pFunction)(const GASFnCall &);
};
//? GASCFunctionDef::~GASCFunctionDef()  debug 0x58  GFxFunction

struct GASAsFunctionDef : public GASFunctionDef {
    struct ArgSpec;
    struct ArgSpec {
        int Register;
        GASString Name;
        ArgSpec(int r, const GASString &name) : Register(r), Name(name) {}
    };
    GPtr<GASActionBuffer> pActionBuffer;
    std::garray<GASWithStackEntry> WithStack;
    int StartPc;
    int Length;
    GASAsFunctionContext *pContextData;
    UByte ExecType;
    UByte LocalRegisterCount;
    UInt16 Function2Flags;
    std::garray_cc<GASAsFunctionDef::ArgSpec> Args;
    virtual ~GASAsFunctionDef();
    virtual void Invoke(const GASFnCall &, GASLocalFrame *, GASEnvironment *);
    virtual bool operator==(const GASFunctionDef &) const;
    virtual bool operator!=(const GASFunctionDef &) const;
    virtual GASEnvironment *GetEnvironment(const GASFnCall &, GPtr<GFxASCharacter> *);
    virtual bool IsAsFunction() const { return true; }
    virtual bool IsNull() const { return false; }
    GASAsFunctionDef(GASActionBuffer *, GASEnvironment *, int, const std::garray<GASWithStackEntry> &, GASActionBuffer::ExecuteType);
    void SetExecType(GASActionBuffer::ExecuteType a0) { ExecType = a0; }
    GASActionBuffer::ExecuteType GetExecType() const { return (GASActionBuffer::ExecuteType)ExecType; }
    bool IsFunction2() const { return ExecType == GASActionBuffer::Exec_Function2; }
    void SetFunction2Flags(UInt16 flags) {
        GASSERT(IsFunction2());
        Function2Flags = flags;
    }
    void SetLocalRegisterCount(UByte ct) {
        GASSERT(IsFunction2());
        LocalRegisterCount = ct;
    }
    ArgSpec &AddArg(int argRegister, const GASString &name) {
        GASSERT(argRegister == 0 || IsFunction2());
        Args.resize(Args.size() + 1);
        ArgSpec &spec = Args.back();
        spec.Register = argRegister;
        spec.Name = name;
        return spec;
    }
    void SetLength(int len) {
        GASSERT(len >= 0);
        Length = len;
    }
    int GetNumArgs() const { return (int)Args.size(); }
    GFxASCharacter *GetTargetCharacter();
};
//? GASAsFunctionDef::ArgSpec::ArgSpec(const GASAsFunctionDef::ArgSpec &)  debug 0x40  debug GFxAction
//? GASAsFunctionDef::ArgSpec::~ArgSpec()  debug 0x5c  GFxFunction
//? GASAsFunctionDef::GetTargetCharacter()  debug 0xa0  debug GFxFunction

struct GASFunctionCtorFunction : public GASFunctionObject {
    virtual GASObject *CreateNewObject(GASStringContext *psc) const { return new GASFunctionObject(); }
    GASFunctionCtorFunction(GASStringContext *);
};
//? GASFunctionCtorFunction::~GASFunctionCtorFunction()  debug 0x58  GFxFunction

#endif
