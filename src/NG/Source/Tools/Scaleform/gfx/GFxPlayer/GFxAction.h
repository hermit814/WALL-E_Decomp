#ifndef INC_GFXACTION_H
#define INC_GFXACTION_H

#include "GRefCount.h"
#include "GTLTypes.h"
#include "GFxLog.h"
#include "GFxASString.h"
#include "GFxStringHash.h"
#include "GFxStringBuiltins.h"
#include "GFxActionTypes.h"
#include "GFxValue.h"
#include "GFxObject.h"

struct GASEnvironment;
struct GASGlobalContext;
struct GFxActionLogger;
struct GFxMovieRoot;

struct GASWithStackEntry {
    GPtr<GRefCountBaseImpl> pObjectOrChar;
    bool IsObject;
    int BlockEndPc;
    GASWithStackEntry(GASObject *, int);
    GASWithStackEntry(GFxASCharacter *, int);
    GASWithStackEntry() {
        BlockEndPc = 0;
        IsObject = false;
    }
    GASWithStackEntry &operator=(const GASWithStackEntry &src) {
        pObjectOrChar = src.pObjectOrChar;
        IsObject = src.IsObject;
        BlockEndPc = src.BlockEndPc;
        return *this;
    }
    GASObjectInterface *GetObjectInterface() const;
};
//? GASWithStackEntry::GetObjectInterface() const  debug 0x4c  debug GFxAction
//? GASWithStackEntry::~GASWithStackEntry()  debug 0x58  debug GFxAction

struct GASActionBuffer : public GRefCountBase<GASActionBuffer> {
    enum ExecuteType { Exec_Unknown = 0, Exec_Function = 1, Exec_Function2 = 2, Exec_Event = 3 };
    GPtr<GASActionBufferData> pBufferData;
    std::garray_cc<GASString> Dictionary;
    int DeclDictProcessedAt;
    void ProcessDeclDict(GASStringContext *, UInt, UInt, GFxActionLogger &);
    void Execute(GASEnvironment *);
    void Execute(GASEnvironment *, int, int, GASValue *, const std::garray<GASWithStackEntry> &, GASActionBuffer::ExecuteType);
    GASActionBuffer(GASStringContext *psc, GASActionBufferData *pbufferData) : pBufferData(pbufferData), Dictionary(psc->GetBuiltin(GASBuiltin_empty_)), DeclDictProcessedAt(-1) {}
    const UByte *GetBufferPtr() const { return pBufferData->GetBufferPtr(); }
    UInt GetLength() const { return pBufferData->GetLength(); }
};
//? GASActionBuffer::EnumerateOpVisitor$39551GFxAction_cpp::EnumerateOpVisitor$39551GFxAction_cpp(GASEnvironment *, GFxActionLogger *)  debug 0x5c  debug GFxAction
//? GASActionBuffer::EnumerateOpVisitor$39551GFxAction_cpp::Visit(const GASString &, const GASValue &, UByte)  debug 0x5c  debug GFxAction
//? GASActionBuffer::EnumerateOpVisitor$39551GFxAction_cpp::~EnumerateOpVisitor$39551GFxAction_cpp()  debug 0x58  debug GFxAction
//? GASActionBuffer::EnumerateOpVisitor$46838GFxAction_cpp::Visit(const GASString &, const GASValue &, UByte)  no debug size  GFxAction
//? GASActionBuffer::EnumerateOpVisitor$46838GFxAction_cpp::~EnumerateOpVisitor$46838GFxAction_cpp()  no debug size  GFxAction
//? GASActionBuffer::~GASActionBuffer()  debug 0x74  GFxAction

template<class T, int PageSize> struct GASPagedStack : public GNewOverrideBase {
    struct Page {
        T Values[PageSize];
        Page *pNext;
    };
    T *pCurrent;
    T *pPageStart;
    T *pPageEnd;
    T *pPrevPageTop;
    std::garray<Page *> Pages;
    Page *pReserved;
    Page *NewPage() {
        Page *p;
        if (pReserved) {
            p = pReserved;
            pReserved = pReserved->pNext;
        } else {
            p = (Page *)GALLOC(sizeof(Page));
        }
        return p;
    }
    void ReleasePage(Page *ppage) {
        ppage->pNext = pReserved;
        pReserved = ppage;
    }
    void PushPage() {
        Page *pnewPage = NewPage();
        if (pnewPage) {
            Pages.push_back(pnewPage);
            pPrevPageTop = pPageEnd - 1;
            pPageStart = pnewPage->Values;
            pPageEnd = pPageStart + PageSize;
            pCurrent = pPageStart;
        } else {
            pCurrent--;
        }
    }
    void PopPage() {
        if (Pages.size() > 1) {
            ReleasePage(Pages.back());
            Pages.pop_back();
            pPageStart = Pages.back()->Values;
            pPageEnd = pPageStart + PageSize;
            pCurrent = pPageEnd - 1;
            if (Pages.size() > 1) pPrevPageTop = Pages[Pages.size() - 2]->Values + (PageSize - 1);
            else pPrevPageTop = pPageStart;
        } else {
            pCurrent++;
            std::gconstruct<T>(pCurrent);
        }
    }
    GASPagedStack() : pReserved(0) {
        Page *pnewPage = NewPage();
        Pages.reserve(15);
        Pages.push_back(pnewPage);
        pPageStart = pnewPage->Values;
        pPageEnd = pPageStart + PageSize;
        pCurrent = pPageStart;
        pPrevPageTop = pPageStart;
        std::gconstruct<T>(pCurrent);
    }
    ~GASPagedStack() {
        Pop(TopIndex());
        pCurrent->~T();
        ReleasePage(Pages.back());
        while (pReserved) {
            Page *pnext = pReserved->pNext;
            GFREE(pReserved);
            pReserved = pnext;
        }
    }
    // Removes everything
    void Reset() {
        Pop(TopIndex());
        pCurrent->~T();
        pPageStart = Pages.back()->Values;
        pPageEnd = pPageStart + PageSize;
        pCurrent = pPageStart;
        pPrevPageTop = pPageStart;
        std::gconstruct<T>(pCurrent);
    }
    UInt TopIndex() const { return (UInt)((pCurrent - pPageStart) + (Pages.size() - 1) * PageSize); }
    T &Top0() const { return *pCurrent; }
    T *Top1() const { return (pCurrent > pPageStart) ? pCurrent - 1 : pPrevPageTop; }
    T *Top(UInt offset) const {
        T *p = 0;
        UInt absIndex = TopIndex();
        if (offset <= absIndex) {
            absIndex -= offset;
            p = &Pages[absIndex / PageSize]->Values[absIndex & (PageSize - 1)];
        }
        return p;
    }
    T *Bottom(UInt absIndex) const {
        T *p = 0;
        if (absIndex <= TopIndex()) p = &Pages[absIndex / PageSize]->Values[absIndex & (PageSize - 1)];
        return p;
    }
    template<class V> void Push(const V &val) {
        pCurrent++;
        if (pCurrent >= pPageEnd) PushPage();
        std::gconstruct_alt<T, V>(pCurrent, val);
    }
    void Pop1() {
        pCurrent->~T();
        pCurrent--;
        if (pCurrent < pPageStart) PopPage();
    }
    void Pop2() {
        if ((pCurrent - 2) < pPageStart) {
            Pop(2);
        } else {
            pCurrent->~T();
            pCurrent--;
            pCurrent->~T();
            pCurrent--;
        }
    }
    void Pop3() {
        if ((pCurrent - 3) < pPageStart) {
            Pop(3);
        } else {
            pCurrent->~T();
            pCurrent--;
            pCurrent->~T();
            pCurrent--;
            pCurrent->~T();
            pCurrent--;
        }
    }
    void Pop(UInt count) {
        while (count) {
            Pop1();
            count--;
        }
    }
};

struct GASLocalFrame : public GRefCountBase<GASLocalFrame> {
    GASStringHash<GASValue> Variables;
    GPtr<GASLocalFrame> PrevFrame;
    GASObjectInterface *SuperThis;
    std::ghash<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *>, std::ghash_node<GASFunctionObject *, int, std::gfixed_size_hash<GASFunctionObject *> >, std::ghashset_cached_entry<GASFunctionObject *, std::gfixed_size_hash<GASFunctionObject *> > > LocallyDeclaredFuncs;
    virtual ~GASLocalFrame() {}
    void ReleaseFramesForLocalFuncs();
    GASLocalFrame() : SuperThis(0) {}
};

struct GASEnvironment : public GFxLogBase<GASEnvironment>, public GNewOverrideBase {
    enum ExcludeFlags { NoLocals = 1, NoGlobals = 2, NoErrors = 4 };
    enum RecursionType { RG_ToString = 0, RG_ValueOf = 1, RG_Count = 2, MAX_RECURSION_LEVEL = 256 };
    struct RecursionDescr;
    struct RecursionDescr {
        int CurLevel;
        int MaxRecursionLevel;
        RecursionDescr(int maxRecLevel) : CurLevel(1), MaxRecursionLevel(maxRecLevel) {}
    };
    GASPagedStack<GASValue, 32> Stack;
    GASValue GlobalRegister[4];
    std::garray<GASValue> LocalRegister;
    GFxASCharacter *Target;
    mutable GASStringContext StringContext;
    bool IsInvalidTarget;
    GASStringHash<GASValue> Variables;
    GASPagedStack<GPtr<GASFunctionObject>, 32> CallStack;
    std::garray<std::ghash<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *>, std::ghash_node<const void *, GASEnvironment::RecursionDescr, std::gidentity_hash<const void *> >, std::ghashset_cached_entry<const void *, std::gidentity_hash<const void *> > > > RecursionGuards;
    std::garray<GPtr<GASLocalFrame> > LocalFrames;
    ~GASEnvironment() {}
    virtual bool IsVerboseActionErrors() const;
    GFxLog *GetLog() const;
    GASString CreateConstString(const char *pstr) const;
    bool GetVariable(const GASString &varname, GASValue *result, const std::garray<GASWithStackEntry> *pwithStack = 0, GFxASCharacter **ppNewTarget = 0, GASValue *powner = 0, UInt excludeFlags = 0) const;
    GASString CreateString(const char *pstr) const;
    GASString CreateString(const wchar_t *pwstr) const;
    GFxMovieRoot *GetMovieRoot() const;
    GASString CreateString(const GFxString &str) const;
    GASGlobalContext *GetGC() const { return StringContext.pContext; }
    bool SetVariable(const GASString &path, const GASValue &val, const std::garray<GASWithStackEntry> *pwithStack = 0, bool doDisplayErrors = true);
    void SetInvalidTarget(GFxASCharacter *);
    void SetTarget(GFxASCharacter *);
    GFxASCharacter *FindTargetByValue(const GASValue &);
    bool FindOwnerOfMember(const GASString &, GASValue *, const std::garray<GASWithStackEntry> *) const;
    void SetLocal(const GASString &, const GASValue &);
    GPtr<GASObject> OperatorNew(const GASFunctionRef &constructor, int nargs = 0, int argsTopOff = -1);
    void DeclareLocal(const GASString &);
    GPtr<GASObject> OperatorNew(const GASString &className, int nargs = 0, int argsTopOff = -1);
    GASValue PrimitiveToTempObject(int);
    GASValue *LocalRegisterPtr(UInt);
    GFxASCharacter *FindTarget(const GASString &path, UInt excludeFlags = 0) const;
    GASString CreateString(const char *pstr, UPInt length) const;
    GASLocalFrame *GetTopLocalFrame(int) const;
    GPtr<GASObject> GetPrototype(GASBuiltinType type) const;
    void SetTargetOnConstruct(GFxASCharacter *);
    bool IsVerboseAction() const;
    bool GetVariableRaw(const GASString &varname, GASValue *result, const std::garray<GASWithStackEntry> *pwithStack = 0, GASValue *powner = 0, UInt excludeFlags = 0) const;
    bool FindVariable(const GASString &varPath, GASValue *value, const std::garray<GASWithStackEntry> *pwithStack = 0, GFxASCharacter **ppnewTarget = 0, GASValue *powner = 0, bool searchWithStack = false, GASString *pvarName = 0) const;
    bool IsAvailable(const GASString &varname, const std::garray<GASWithStackEntry> *pwithStack = 0) const;
    static bool ParsePath(GASStringContext *, const GASString &, GASString *, GASString *);
    GASValue *FindLocal(const GASString &) const;
    bool FindLocal(const GASString &, GASValue *) const;
    void SetVariableRaw(const GASString &path, const GASValue &val, const std::garray<GASWithStackEntry> *pwithStack = 0);
    GASValue *FindLocal(const GASString &);
    void AddLocal(const GASString &, const GASValue &);
    bool GetMember(const GASString &, GASValue *) const;
    bool DeleteMember(const GASString &);
    void VisitMembers(GASObjectInterface::MemberVisitor *, UInt) const;
    GASLocalFrame *CreateNewLocalFrame();
    GASFunctionRef GetConstructor(GASBuiltinType);
    void ForceReleaseLocalFrames();
    bool RecursionGuardStart(GASEnvironment::RecursionType, const void *, int);
    void RecursionGuardEnd(GASEnvironment::RecursionType, const void *);
    GASStringContext *GetSC() const { return &StringContext; }
    GASValue CallTop(int off) const {
        if (CallStack.TopIndex() < (UInt)off) return GASValue(GASValue::NULLTYPE);
        const GPtr<GASFunctionObject> &top = *CallStack.Top(off);
        return GASValue(top.GetPtr());
    }
    template<class T0> void Push(const GASValue &);
    UInt GetTopIndex() const { return Stack.TopIndex(); }
    void Drop1() { Stack.Pop1(); }
    GFxASCharacter *GetTarget() const {
        GASSERT(Target);
        return Target;
    }
    void Drop(UInt count) { Stack.Pop(count); }
    void Drop2() { Stack.Pop2(); }
    void Drop3() { Stack.Pop3(); }
    GASValue &Top(UInt dist) { return *Stack.Top(dist); }
    GASValue &Top() { return Stack.Top0(); }
    GASValue &Top1() { return *Stack.Top1(); }
    GASValue &Bottom(UInt index) { return *Stack.Bottom(index); }
    bool CheckExtensions() const;
    GASEnvironment() : Target(0), StringContext(0, 0), IsInvalidTarget(false) {
        LocalRegister.set_size_policy(std::garray<GASValue>::Buffer_NoShrink);
        LocalFrames.set_size_policy(std::garray<GPtr<GASLocalFrame> >::Buffer_NoShrink);
    }
    static bool IsPath(const GASString &);
    // What the functions for variables leave out
    UInt GetVersion() const { return StringContext.GetVersion(); }
    bool IsCaseSensitive() const { return StringContext.IsCaseSensitive(); }
    const GASString &GetBuiltin(GASBuiltinType type) const;
    bool IsTargetValid() const { return !IsInvalidTarget; }
    template<class T> void Push(const T &val) { Stack.Push(val); }
    void CallPush(const GASFunctionObject *pfunc) { CallStack.Push(GPtr<GASFunctionObject>(const_cast<GASFunctionObject *>(pfunc))); }
    void CallPop() { CallStack.Pop1(); }
    void SetLocalFrameTop(UInt t) {
        GASSERT(t <= LocalFrames.size());
        LocalFrames.resize(t);
    }
    GASValue &GetGlobalRegister(int r) { GASSERT(r >= 0 && r < 4); return GlobalRegister[r]; }
    int GetLocalFrameTop() const { return (int)LocalFrames.size(); }
    void AddLocalRegisters(UInt count) { LocalRegister.resize(LocalRegister.size() + count); }
    void DropLocalRegisters(UInt count) { LocalRegister.resize(LocalRegister.size() - count); }
    void Reset();
    void AddFrameBarrier() { LocalFrames.push_back(0); }
};
//? GASEnvironment::CheckExtensions() const  debug 0x24  debug GFxMouse
//? GASEnvironment::CreateConstString(const char *) const  debug 0x50  GFxAction
//? GASEnvironment::CreateString(const GFxString &) const  debug 0x50  GFxAction
//? GASEnvironment::CreateString(const char *) const  debug 0x50  GFxAction
//? GASEnvironment::CreateString(const char *, UPInt) const  debug 0x60  GFxAction
//? GASEnvironment::CreateString(const wchar_t *) const  debug 0x50  GFxAction
//? GASEnvironment::GetBuiltin(GASBuiltinType) const  debug 0x38  debug GFxAction
//? GASEnvironment::GetPrototype(GASBuiltinType) const  debug 0x58  GFxAction
//? GASEnvironment::Push<16GPtr<9GASObject>>(const GPtr<GASObject> &)  debug 0x8  debug GFxAction
//? GASEnvironment::Push<8GASValue>(const GASValue &)  debug 0x8  GFxTextField
//? GASEnvironment::Push<9GASString>(const GASString &)  debug 0x8  debug GFxAction
//? GASEnvironment::Push<P14GFxASCharacter>(GFxASCharacter * const &)  debug 0x8  debug GFxMovieClipLoader
//? GASEnvironment::Push<P9GASObject>(GASObject * const &)  debug 0x8  debug GFxAction
//? GASEnvironment::Push<Q28GASValue4type>(const GASValue::type &)  debug 0x8  debug GFxAction
//? GASEnvironment::Push<b>(const bool &)  debug 0x8  debug GFxAction
//? GASEnvironment::Push<d>(const double &)  debug 0x8  debug GFxAction
//? GASEnvironment::Push<f>(const Float &)  debug 0x8  debug GFxAction
//? GASEnvironment::Push<i>(const int &)  debug 0x8  debug GFxAction
//? GASEnvironment::Push<l>(const long &)  debug 0x8  debug GFxAction
//? GASEnvironment::RecursionDescr::RecursionDescr(const GASEnvironment::RecursionDescr &)  debug 0x14  GFxAction
//? GASEnvironment::RecursionDescr::operator=(const GASEnvironment::RecursionDescr &)  debug 0x14  debug GFxAction

struct Bool3W {
    enum Bool3 { Undefined = 0, True = 1, False = 2 };
    UByte Value;
    Bool3W() : Value(Undefined) {}
    Bool3W &operator=(bool v) {
        Value = v ? True : False;
        return *this;
    }
    bool IsDefined() const { return Value != Undefined; }
    bool IsTrue() const { return Value == True; }
    bool IsFalse() const { return Value == False; }
};

struct GASGlobalContext : public GRefCountBase<GASGlobalContext>, public GASStringBuiltinManager {
    std::ghash_uncached<GASBuiltinType, GPtr<GASObject>, std::gfixed_size_hash<GASBuiltinType> > Prototypes;
    GASStringHash<GASFunctionRef> RegisteredClasses;
    GPtr<GASObject> pGlobal;
    Bool3W GFxExtensions;
    GASStringHash<signed char> StandardMemberMap;
    virtual ~GASGlobalContext();
    static void EscapeWithMask(const char *, UPInt, GFxString *, const UInt *);
    static void Escape(const char *psrc, UPInt length, GFxString *pescapedStr);
    static void EscapePath(const char *src, UPInt length, GFxString *pescapedStr);
    static void Unescape(const char *psrc, UPInt length, GFxString *punescapedStr);
    static GASObject *AddPackage(GASStringContext *, GASObject *, GASObject *, const char *);
    GASGlobalContext(GFxMovieRoot *);
    void InitStandardMembers();
    bool RegisterClass(GASStringContext *, const GASString &, const GASFunctionRef &);
    bool UnregisterClass(GASStringContext *, const GASString &);
    bool FindRegisteredClass(GASStringContext *, const GASString &, GASFunctionRef *);
    void UnregisterAllClasses();
    GPtr<GASObject> GetPrototype(GASBuiltinType type) const {
        GPtr<GASObject> proto;
        GetPrototype(&proto, type);
        return proto;
    }
    bool CheckExtensions() const { return GFxExtensions.IsTrue(); }
    bool GetPrototype(GPtr<GASObject> *pproto, GASBuiltinType type) const { return Prototypes.get(type, pproto); }
};
//? GASGlobalContext::MemberVisitor$35305GFxAction_cpp::MemberVisitor$35305GFxAction_cpp(GASStringContext *, GASObject *)  debug 0x64  debug GFxAction
//? GASGlobalContext::MemberVisitor$35305GFxAction_cpp::Visit(const GASString &, const GASValue &, UByte)  debug 0x64  debug GFxAction
//? GASGlobalContext::MemberVisitor$35305GFxAction_cpp::~MemberVisitor$35305GFxAction_cpp()  debug 0x68  debug GFxAction
//? GASGlobalContext::MemberVisitor$36791GFxAction_cpp::Visit(const GASString &, const GASValue &, UByte)  no debug size  GFxAction
//? GASGlobalContext::MemberVisitor$36791GFxAction_cpp::~MemberVisitor$36791GFxAction_cpp()  no debug size  GFxAction

inline const GASString &GASEnvironment::GetBuiltin(GASBuiltinType type) const { return reinterpret_cast<const GASString &>(GetGC()->GetBuiltinNodeHolder(type)); }
inline bool GASEnvironment::CheckExtensions() const { return GetGC()->CheckExtensions(); }
inline GPtr<GASObject> GASEnvironment::GetPrototype(GASBuiltinType type) const {
    GPtr<GASObject> proto;
    GetGC()->GetPrototype(&proto, type);
    return proto;
}
inline GASString GASEnvironment::CreateConstString(const char *pstr) const { return GetGC()->CreateConstString(pstr); }
inline GASString GASEnvironment::CreateString(const char *pstr) const { return GetGC()->CreateString(pstr); }
inline GASString GASEnvironment::CreateString(const wchar_t *pwstr) const { return GetGC()->CreateString(pwstr); }
inline GASString GASEnvironment::CreateString(const char *pstr, UPInt length) const { return GetGC()->CreateString(pstr, length); }
inline GASString GASEnvironment::CreateString(const GFxString &str) const { return GetGC()->CreateString(str); }
inline const GASString &GASStringContext::GetBuiltin(GASBuiltinType btype) const { return pContext->GetBuiltin(btype); }
inline GASString GASStringContext::CreateConstString(const char *pstr) const { return pContext->CreateConstString(pstr); }
inline GASString GASStringContext::CreateString(const char *pstr) const { return pContext->CreateString(pstr); }
inline GASString GASStringContext::CreateString(const char *pstr, UPInt length) const { return pContext->CreateString(pstr, length); }
inline GASString GASStringContext::CreateString(const GFxString &str) const { return pContext->CreateString(str); }
// Calls a function with arguments that are already on the stack
bool GAS_Invoke(const GASValue &method, GASValue *presult, GASObjectInterface *pthis, GASEnvironment *penv, int nargs, int firstArgBottomIndex);
bool GAS_Invoke(const GASValue &method, GASValue *presult, const GASValue &thisVal, GASEnvironment *penv, int nargs, int firstArgBottomIndex);
bool GAS_Invoke(const char *pmethodName, GASValue *presult, GASObjectInterface *pthis, GASEnvironment *penv, int nargs, int firstArgBottomIndex);
bool GAS_InvokeParsed(const char *pmethodName, GASValue *presult, GASObjectInterface *pthis, GASEnvironment *penv, const char *pmethodArgFmt, va_list args);
// Calls a function without arguments
inline void GAS_Invoke0(const GASValue &method, GASValue *presult, GASObjectInterface *pthis, GASEnvironment *penv) { GAS_Invoke(method, presult, pthis, penv, 0, penv->GetTopIndex() + 1); }

#endif
