#ifndef INC_GFXARRAY_H
#define INC_GFXARRAY_H

#include "GFxObject.h"
#include "GFxAction.h"
#include "GFxObjectProto.h"
#include "GContainers.h"

struct GASArraySortFunctor {
    enum SortFlags {
        SortFlags_CaseInsensitive = 1,
        SortFlags_Descending = 2,
        SortFlags_UniqueSort = 4,
        SortFlags_ReturnIndexedArray = 8,
        SortFlags_Numeric = 16
    };
    GASObjectInterface *This;
    int Flags;
    GASFunctionRef Func;
    GASEnvironment *Env;
    const GFxLog *LogPtr;
    int Compare(const GASValue *a, const GASValue *b) const;
    bool operator()(const GASValue *a, const GASValue *b) const { return Compare(a, b) < 0; }
    GASArraySortFunctor(GASObjectInterface *pthis, int flags, const GASFunctionRef &func, GASEnvironment *env, const GFxLog *log) : This(pthis), Flags(flags), Func(func), Env(env), LogPtr(log) {}
    GASArraySortFunctor() {}
};
//? GASArraySortFunctor::GASArraySortFunctor(const GASArraySortFunctor &)  debug 0x64  debug GFxArray
//? GASArraySortFunctor::operator()(const GASValue *, const GASValue *) const  debug 0x24  debug GFxArray
//? GASArraySortFunctor::operator=(const GASArraySortFunctor &)  debug 0x64  debug GFxArray
//? GASArraySortFunctor::~GASArraySortFunctor()  debug 0x5c  debug GFxArray

struct GASArraySortOnFunctor {
    GASObjectInterface *This;
    const std::garray_cc<GASString> &FieldArray;
    GASEnvironment *Env;
    const GFxLog *LogPtr;
    std::garray<GASArraySortFunctor> FunctorArray;
    GASArraySortOnFunctor(GASObjectInterface *, const std::garray_cc<GASString> &, const std::garray<int> &, GASEnvironment *, const GFxLog *);
    int Compare(const GASValue *, const GASValue *) const;
    bool operator()(const GASValue *a, const GASValue *b) const { return Compare(a, b) < 0; }
};
//? GASArraySortOnFunctor::GASArraySortOnFunctor(const GASArraySortOnFunctor &)  debug 0x58  GFxArray
//? GASArraySortOnFunctor::operator()(const GASValue *, const GASValue *) const  debug 0x24  debug GFxArray
//? GASArraySortOnFunctor::~GASArraySortOnFunctor()  debug 0x5c  GFxArray

struct GASArrayObject : public GASObject {
    enum { RecursionCountLimit = 255 };
    GFxLog *LogPtr;
    std::garray<GASValue *> Elements;
    mutable GFxString StringValue;
    mutable int RecursionCount;
    virtual ~GASArrayObject();
    virtual const char *GetTextValue(GASEnvironment *) const;
    virtual bool DeleteMember(GASStringContext *, const GASString &);
    virtual void VisitMembers(GASStringContext *, GASObjectInterface::MemberVisitor *, UInt) const;
    virtual bool SetMemberRaw(GASStringContext *, const GASString &, const GASValue &, const GASPropFlags &flags = GASPropFlags());
    virtual bool GetMemberRaw(GASStringContext *, const GASString &, GASValue *);
    virtual ObjectType GetObjectType() const;
    GASArrayObject(GASEnvironment *);
    GASArrayObject(GASStringContext *psc);
    void Resize(int);
    const char *JoinToString(GASEnvironment *penv, const char *pdelimiter) const;
    void Concat(const GASValue &);
    void PushBack(const GASValue &);
    void RemoveElements(int, int);
    void SetElement(int, const GASValue &);
    GFxLog *GetLogPtr() const { return LogPtr; }
    GASValue *GetElementPtr(int i) { return Elements[i]; }
    const GASValue *GetElementPtr(int i) const { return Elements[i]; }
    void InitArray(const GASFnCall &fn);
    static int ParseIndex(const GASString &name);
    int GetSize() const { return (int)Elements.size(); }
    void CallProlog() const { RecursionCount++; }
    void CallEpilog() const { RecursionCount--; }
    bool RecursionLimitReached() const;
    void ShallowCopyFrom(const GASArrayObject &ao);
    void MakeDeepCopy();
    void DetachAll();
    void PushBack();
    void PopBack();
    void PopFront();
    void InsertEmpty(int pos, int count);
    void Reverse();
    template<class SortFunctor> void Sort(SortFunctor &sf) {
        if (Elements.size()) {
            GArrayAdaptor<GASValue *> a(&Elements[0], (UInt)Elements.size());
            GAlg::QuickSort(a, sf);
        }
    }
};
//? GASArrayObject::DetachAll()  debug 0x8  debug GFxArray
//? GASArrayObject::InitArray(const GASFnCall &)  debug 0xd4  debug GFxArray
//? GASArrayObject::InsertEmpty(int, int)  debug 0xc0  debug GFxArray
//? GASArrayObject::MakeDeepCopy()  debug 0xb0  debug GFxArray
//? GASArrayObject::ParseIndex(const GASString &)  debug 0x68  debug GFxArray
//? GASArrayObject::PopBack()  debug 0x50  debug GFxArray
//? GASArrayObject::PopFront()  debug 0xd4  debug GFxArray
//? GASArrayObject::PushBack()  debug 0x30  debug GFxArray
//? GASArrayObject::RecursionLimitReached() const  debug 0x4c  debug GFxArray
//? GASArrayObject::Reverse()  debug 0x88  debug GFxArray
//? GASArrayObject::ShallowCopyFrom(const GASArrayObject &)  debug 0x88  debug GFxArray
//? GASArrayObject::Sort<19GASArraySortFunctor>(GASArraySortFunctor &)  debug 0x9c  debug GFxArray
//? GASArrayObject::Sort<21GASArraySortOnFunctor>(GASArraySortOnFunctor &)  debug 0x9c  debug GFxArray

struct GASArrayProto : public GASPrototype<GASArrayObject, GASEnvironment> {
    GASArrayProto(GASStringContext *, GASObject *, const GASFunctionRef &);
    static void GlobalCtor(const GASFnCall &);
    static void DeclareArray(const GASFnCall &);
};
//? GASArrayProto::~GASArrayProto()  debug 0x58  GFxArray

struct GASArrayCtorFunction : public GASFunctionObject {
    GASArrayCtorFunction(GASStringContext *);
};
//? GASArrayCtorFunction::~GASArrayCtorFunction()  debug 0x58  GFxArray

#endif
