#ifndef INC_GFXVALUE_H
#define INC_GFXVALUE_H

#include "GRefCount.h"
#include "GMemory.h"
#include "GFxASString.h"
#include "GFxLog.h"

struct GASEnvironment;
struct GASFnCall;
struct GASFunctionObject;
struct GASLocalFrame;
struct GASObject;
struct GASObjectInterface;
struct GASValueProperty;
struct GFxASCharacter;
struct GFxCharacterHandle;

typedef Double GASNumber;

struct GASFunctionRefBase {
    enum FuncRefFlags { FuncRef_Internal = 1, FuncRef_Weak = 2 };
    GASFunctionObject *Function;
    GASLocalFrame *LocalFrame;
    UByte Flags;
    void Init(GASFunctionObject *, UByte);
    void DropRefs();
    void Init(const GASFunctionRefBase &, UByte);
    void Init(GASFunctionObject &, UByte);
    void SetLocalFrame(GASLocalFrame *, bool);
    void Assign(const GASFunctionRefBase &);
    void SetInternal(bool);
    void operator()(const GASFnCall &) const;
    bool operator==(const GASFunctionRefBase &f) const;
    bool operator!=(const GASFunctionRefBase &f) const;
    bool operator==(const GASFunctionRefBase *) const;
    bool operator!=(const GASFunctionRefBase *) const;
    bool IsNull() const { return Function == 0; }
    GASFunctionObject *operator->() { return Function; }
    GASFunctionObject *operator->() const { return Function; }
    GASFunctionObject *GetObjectPtr() { return Function; }
    GASFunctionObject *GetObjectPtr() const { return Function; }
};

struct GASFunctionRef : public GASFunctionRefBase {
    ~GASFunctionRef() { DropRefs(); }
    GASFunctionRef &operator=(const GASFunctionRef &orig) { Assign(orig); return *this; }
    GASFunctionRef(const GASFunctionRef &orig) { Init(orig, 0); }
    GASFunctionRef(GASFunctionObject *func = 0) { Init(func, 0); }
    GASFunctionRef(GASFunctionObject &func) { Init(func, 0); }
    GASFunctionRef(const GASFunctionRefBase &orig) { Init(orig, 0); }
    GASFunctionRef &operator=(const GASFunctionRefBase &orig) { Assign(orig); return *this; }
};

struct GASFunctionWeakRef : public GASFunctionRefBase {
    ~GASFunctionWeakRef() { DropRefs(); }
    GASFunctionWeakRef(GASFunctionObject *func = 0) {
        Init(func, 2);
        SetInternal(true);
    }
    GASFunctionWeakRef &operator=(const GASFunctionRefBase &orig) {
        Assign(orig);
        return *this;
    }
};

struct TypeDesc {
    UByte Type;
    UByte PropFlags;
};

struct ValueType__v2 : public TypeDesc {
    union {
        GASStringNode *pStringNode;
        GASObject *pObjectValue;
        GFxCharacterHandle *pCharHandle;
        GASValueProperty *pProperty;
        GASFunctionRefBase FunctionValue;
        bool BooleanValue;
    };
};

struct NumericType : public TypeDesc {
    double NumberValue;
};

struct GASValue {
    enum Hint { NoHint, NumberHint, StringHint };
    enum type { UNDEFINED = 0, NULLTYPE = 1, BOOLEAN = 2, NUMBER = 3, STRING = 4, OBJECT = 5, CHARACTER = 6, FUNCTION = 7, PROPERTY = 8, UNSET = 9 };
    union {
        TypeDesc T;
        ValueType__v2 V;
        NumericType NV;
    };
    ~GASValue() { if (T.Type >= 4) DropRefs(); }
    void SetNumber(double val) {
        if (T.Type >= 4) DropRefs();
        T.Type = 3;
        NV.NumberValue = val;
    }
    void SetInt(int val) { SetNumber((double)val); }
    GASValue() { T.Type = 0; }
    UByte GetPropFlags() const { return T.PropFlags; }
    void SetPropFlags(UByte flags) { T.PropFlags = flags; }
    GASValue(const GASValue &);
    void operator=(const GASValue &);
    void DropRefs();
    GASValue(GASObject *);
    GASValue(GFxASCharacter *);
    GASValue(void (*)(const GASFnCall &));
    GASValue(const GASFunctionRef &);
    GASValue(const GASFunctionRef &, const GASFunctionRef &);
    GASString ToStringImpl(GASEnvironment *, int, bool) const;
    GASObjectInterface *ToObjectInterface(const GASEnvironment *) const;
    GASString ToString(GASEnvironment *penv, int precision = -1) const;
    GASString ToDebugString(GASEnvironment *) const;
    GASString ToStringVersioned(GASEnvironment *, UInt) const;
    double ToNumber(GASEnvironment *) const;
    long ToInt32(GASEnvironment *) const;
    UPInt ToUInt32(GASEnvironment *) const;
    bool ToBool(const GASEnvironment *) const;
    GFxASCharacter *ToASCharacter(const GASEnvironment *) const;
    GASObject *ToObject() const;
    GASFunctionRef ToFunction() const;
    void ConvertToNumber(GASEnvironment *);
    void ConvertToStringVersioned(GASEnvironment *, UInt);
    void SetAsObject(GASObject *);
    void SetAsFunction(const GASFunctionRefBase &);
    void SetAsCharacter(GFxASCharacter *);
    void SetAsObjectInterface(GASObjectInterface *);
    void Add(GASEnvironment *, const GASValue &);
    GASValue ToPrimitive(GASEnvironment *penv, Hint hint = NoHint) const;
    void StringConcat(GASEnvironment *, const GASString &);
    bool IsEqual(GASEnvironment *, const GASValue &) const;
    GASValue Compare(GASEnvironment *, const GASValue &, int) const;
    bool GetPropertyValue(GASEnvironment *, GASObjectInterface *, GASValue *);
    void SetPropertyValue(GASEnvironment *, GASObjectInterface *, const GASValue &);
    bool IsUndefined() const { return T.Type == 0; }
    bool IsNull() const { return T.Type == 1; }
    bool IsBoolean() const { return T.Type == 2; }
    bool IsNumber() const { return T.Type == 3; }
    bool IsString() const { return T.Type == 4; }
    bool IsObject() const { return T.Type == 5; }
    bool IsCharacter() const { return T.Type == 6; }
    bool IsFunction() const { return T.Type == 7; }
    void SetUInt(UInt val) { SetNumber((double)val); }
    void SetBool(bool val) {
        DropRefs();
        T.Type = 2;
        V.BooleanValue = val;
    }
    void SetUndefined() {
        DropRefs();
        T.Type = 0;
    }
    void SetNull() {
        DropRefs();
        T.Type = 1;
    }
    static void *operator new(UPInt size) { return GALLOC(size); }
    static void operator delete(void *p) { GFREE(p); }
    GASValue(GASValue::type t) { T.Type = t; }
    bool IsSet() const { return T.Type != 9; }
    GASValue(double val) { T.Type = 3; NV.NumberValue = val; }
    GASValue(Float val) { T.Type = 3; NV.NumberValue = val; }
    GASValue(int val) { T.Type = 3; NV.NumberValue = (double)val; }
    GASValue(long val) { T.Type = 3; NV.NumberValue = (double)val; }
    GASValue(bool val) { T.Type = 2; V.BooleanValue = val; }
    GASValue(const GASString &str) { T.Type = 4; V.pStringNode = str.GetNode(); V.pStringNode->AddRef(); }
    void SetString(const GASString &str) { if (T.Type >= 4) DropRefs(); T.Type = 4; V.pStringNode = str.GetNode(); V.pStringNode->AddRef(); }
    GASValue::type GetType() const { return (GASValue::type)T.Type; }
    void Sub(GASEnvironment *penv, const GASValue &v1) { SetNumber(ToNumber(penv) - v1.ToNumber(penv)); }
    void Mul(GASEnvironment *penv, const GASValue &v1) { SetNumber(ToNumber(penv) * v1.ToNumber(penv)); }
    void Div(GASEnvironment *penv, const GASValue &v1) { SetNumber(ToNumber(penv) / v1.ToNumber(penv)); }
    void And(GASEnvironment *penv, const GASValue &v1) { SetInt(ToInt32(penv) & v1.ToInt32(penv)); }
    void Or(GASEnvironment *penv, const GASValue &v1) { SetInt(ToInt32(penv) | v1.ToInt32(penv)); }
    void Xor(GASEnvironment *penv, const GASValue &v1) { SetInt(ToInt32(penv) ^ v1.ToInt32(penv)); }
    void Shl(GASEnvironment *penv, const GASValue &v1) { SetInt(ToInt32(penv) << v1.ToInt32(penv)); }
    void Asr(GASEnvironment *penv, const GASValue &v1) { SetInt(ToInt32(penv) >> v1.ToInt32(penv)); }
    void Lsr(GASEnvironment *penv, const GASValue &v1) { SetInt(ToUInt32(penv) >> v1.ToInt32(penv)); }
    bool IsPrimitive() const { return IsString() || IsBoolean() || IsNull() || IsNumber(); }
    bool IsProperty() const { return T.Type == PROPERTY; }
    void SetAsCharacterHandle(GFxCharacterHandle *pcharHandle);
};
//? GASValue::GASValue(GASValue::type)  debug 0x8  debug GFxAction
//? GASValue::SetAsCharacterHandle(GFxCharacterHandle *)  debug 0x70  debug GFxValue

struct GASValueProperty : public GRefCountBase<GASValueProperty> {
    GASFunctionRef GetterMethod;
    GASFunctionRef SetterMethod;
    GASValueProperty(const GASFunctionRef &getterMethod, const GASFunctionRef &setterMethod);
};
//? GASValueProperty::GASValueProperty(const GASFunctionRef &, const GASFunctionRef &)  debug 0x6c  debug GFxValue
//? GASValueProperty::~GASValueProperty()  debug 0x74  GFxValue

struct GASFnCall : public GFxLogBase<GASFnCall> {
    GASValue *Result;
    GASObjectInterface *ThisPtr;
    GASFunctionRef ThisFunctionRef;
    GASEnvironment *Env;
    int NArgs;
    int FirstArgBottomIndex;
    ~GASFnCall() {}
    virtual bool IsVerboseActionErrors() const;
    GASValue &Arg(int) const;
    GFxLog *GetLog() const;
    GASFnCall(GASValue *result, GASObjectInterface *thisPtr, GASEnvironment *env, int nargs, int firstArgBottomIndex)
        : Result(result), ThisPtr(thisPtr), ThisFunctionRef(0), Env(env), NArgs(nargs), FirstArgBottomIndex(firstArgBottomIndex) {}
    GASFnCall(GASValue *result, const GASValue &thisVal, GASEnvironment *env, int nargs, int firstArgBottomIndex)
        : Result(result), ThisPtr(thisVal.ToObjectInterface(env)), ThisFunctionRef(0), Env(env), NArgs(nargs), FirstArgBottomIndex(firstArgBottomIndex) {
        if (thisVal.IsFunction()) ThisFunctionRef = thisVal.ToFunction();
    }
};
//? GASFnCall::GASFnCall(GASValue *, GASObjectInterface *, GASEnvironment *, int, int)  debug 0x78  debug GFxAction
//? GASFnCall::GASFnCall(GASValue *, const GASValue &, GASEnvironment *, int, int)  debug 0xd0  debug GFxAction

#endif
