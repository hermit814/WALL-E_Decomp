#include "types.h"
#include "ut.h"

namespace nw4hbm {
namespace ut {
namespace detail {

LinkListImpl::~LinkListImpl() { Clear(); }

LinkListImpl::Iterator LinkListImpl::Erase(LinkListImpl::Iterator it) {
    Iterator itNext(it);
    ++itNext;
    return Erase(it, itNext);
}

LinkListImpl::Iterator LinkListImpl::Erase(LinkListImpl::Iterator itFirst, LinkListImpl::Iterator itLast) {
    LinkListNode *p = itFirst.mPointer;
    LinkListNode *pLast = itLast.mPointer;
    while (p != pLast) {
        LinkListNode *pNext = p->mNext;
        Erase(p);
        p = pNext;
    }
    return itLast;
}

void LinkListImpl::Clear() { Erase(GetBeginIter(), GetEndIter()); }

LinkListImpl::Iterator LinkListImpl::Insert(LinkListImpl::Iterator it, LinkListNode *p) {
    LinkListNode *pIt = it.mPointer;
    LinkListNode *pItPrev = pIt->mPrev;
    p->mNext = pIt;
    p->mPrev = pItPrev;
    pIt->mPrev = p;
    pItPrev->mNext = p;
    ++mSize;
    return Iterator(p);
}

LinkListImpl::Iterator LinkListImpl::Erase(LinkListNode *p) {
    LinkListNode *pNext = p->mNext;
    LinkListNode *pPrev = p->mPrev;
    pNext->mPrev = pPrev;
    pPrev->mNext = pNext;
    --mSize;
    p->mNext = 0;
    p->mPrev = 0;
    return Iterator(pNext);
}

}  // namespace detail
}  // namespace ut
}  // namespace nw4hbm
