#include "types.h"
#include "ut.h"
#include "charwriter.h"
#include "textwriter.h"
#include "lyt.h"

namespace nw4hbm {
namespace lyt {

Group::Group(const res::Group *pResGroup, Pane *pRootPane) {
    Init();
    memcpy(mName, pResGroup->name, sizeof(mName));
    const char *paneNames = detail::ConvertOffsToPtr<char>(pResGroup, sizeof(*pResGroup));
    for (int i = 0; i < pResGroup->paneNum; ++i) {
        Pane *pFindPane = pRootPane->FindPaneByName(paneNames + i * 16, true);
        if (pFindPane) {
            AppendPane(pFindPane);
        }
    }
}

void Group::Init() { mbUserAllocated = false; }

Group::~Group() {
    for (PaneLinkList::Iterator it = mPaneLinkList.GetBeginIter(); it != mPaneLinkList.GetEndIter();) {
        PaneLinkList::Iterator currIt = it++;
        mPaneLinkList.Erase(currIt);
        Layout::FreeMemory(&*currIt);
    }
}

void Group::AppendPane(Pane *pPane) {
    void *pMem = Layout::AllocMemory(sizeof(PaneLink));
    if (pMem) {
        PaneLink *pPaneLink = new (pMem) PaneLink();
        pPaneLink->mTarget = pPane;
        mPaneLinkList.PushBack(pPaneLink);
    }
}

GroupContainer::~GroupContainer() {
    for (GroupList::Iterator it = mGroupList.GetBeginIter(); it != mGroupList.GetEndIter();) {
        GroupList::Iterator currIt = it++;
        mGroupList.Erase(currIt);
        if (!currIt->IsUserAllocated()) {
            currIt->~Group();
            Layout::FreeMemory(&*currIt);
        }
    }
}

void GroupContainer::AppendGroup(Group *pGroup) { mGroupList.PushBack(pGroup); }

Group *GroupContainer::FindGroupByName(const char *findName) {
    for (GroupList::Iterator it = mGroupList.GetBeginIter(); it != mGroupList.GetEndIter(); ++it) {
        if (detail::EqualsPaneName(it->GetName(), findName)) {
            return &*it;
        }
    }
    return NULL;
}

}  // namespace lyt
}  // namespace nw4hbm
