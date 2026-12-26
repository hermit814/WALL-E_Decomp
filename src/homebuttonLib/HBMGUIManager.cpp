#include "types.h"
#include "ut.h"
#include "charwriter.h"
#include "textwriter.h"
#include "lyt.h"
#include "gui.h"

namespace homebutton {
namespace gui {

static void drawLine_(f32 x0, f32 y0, f32 x1, f32 y1, f32 z, u8 lineWidth, GXColor &rColor) {
    static const f32 cubeScale = 1.0f;
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(11, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxAttrFmt(0, 11, 1, 5, 0);
    GXSetCullMode(0);
    GXSetNumChans(1);
    GXSetChanCtrl(4, 0, 1, 1, 0, 0, 2);
    GXSetNumTexGens(0);
    GXSetNumTevStages(1);
    GXSetTevOp(0, 4);
    GXSetTevOrder(0, 255, 255, 4);
    GXSetBlendMode(0, 0, 0, 5);
    Mtx mtx;
    PSMTXTrans(mtx, 0.0f, 0.0f, 0.0f);
    GXLoadPosMtxImm(mtx, 0);
    GXSetLineWidth(lineWidth, 0);
    GXBegin(0xA8, 0, 2);
    GXPosition3f32(x0, y0, z);
    GXColor1u32(*(u32 *)&rColor);
    GXPosition3f32(x1, y1, z);
    GXColor1u32(*(u32 *)&rColor);
    GXEnd();
}

void Component::init() {
    mbTriggered = false;
    for (int i = 0; i < 8; ++i) {
        mabPointed[i] = false;
    }
}

bool Component::update(int i, const KPADStatus *pStatus, f32 x, f32 y, void *pData) { return false; }

bool Component::update(int i, f32 x, f32 y, u32 uTrigFlag, u32 uHoldFlag, u32 uReleaseFlag, void *pData) {
    bool bHandled = false;
    if (isVisible()) {
        if (contain(x, y)) {
            if (isPointed(i)) {
                onMove(x, y);
                mpManager->onEvent(getID(), 3, pData);
            } else {
                setPointed(i, true);
                onPoint();
                mpManager->onEvent(getID(), 1, pData);
            }
            bHandled = true;
        } else {
            if (isPointed(i)) {
                setPointed(i, false);
                offPoint();
                mpManager->onEvent(getID(), 2, pData);
            }
        }
    }
    return bHandled;
}

Manager::~Manager() {
    IDToComponent *p = (IDToComponent *)List_GetNext(&mIDToComponent, NULL);
    while (p) {
        List_Remove(&mIDToComponent, p);
        if (mpAllocator) {
            MEMFreeToAllocator(mpAllocator, p);
        } else {
            delete p;
        }
        p = (IDToComponent *)List_GetNext(&mIDToComponent, NULL);
    }
}

void Manager::init() {
    for (u32 i = 0; i < List_GetSize(&mIDToComponent); ++i) {
        IDToComponent *p = (IDToComponent *)List_GetNth(&mIDToComponent, (u16)i);
        p->mpComponent->init();
    }
}

void Manager::addComponent(Component *pComponent) {
    u32 uID = pComponent->getID();
    pComponent->setManager(this);
    if (mpAllocator) {
        void *pMem = MEMAllocFromAllocator(mpAllocator, sizeof(IDToComponent));
        IDToComponent *p = new (pMem) IDToComponent(uID, pComponent);
        List_Append(&mIDToComponent, p);
    } else {
        List_Append(&mIDToComponent, new IDToComponent(uID, pComponent));
    }
}

Component *Manager::getComponent(u32 uID) { return ((IDToComponent *)List_GetNth(&mIDToComponent, (u16)uID))->mpComponent; }

bool Manager::update(int i, const KPADStatus *pStatus, f32 x, f32 y, void *pData) { return false; }

bool Manager::update(int i, f32 x, f32 y, u32 uTrigFlag, u32 uHoldFlag, u32 uReleaseFlag, void *pData) {
    bool bHandled = false;
    Component *pTarget = NULL;
    for (u32 u = 0; u < List_GetSize(&mIDToComponent); ++u) {
        IDToComponent *p = (IDToComponent *)List_GetNth(&mIDToComponent, (u16)u);
        if (p->mpComponent->update(i, x, y, uTrigFlag, uHoldFlag, uReleaseFlag, pData)) {
            if (p->mpComponent->isTriggerTarger()) {
                pTarget = p->mpComponent;
            }
            bHandled = true;
        }
    }
    if (pTarget) {
        if (uTrigFlag) {
            Vec vec;
            pTarget->onTrig(uTrigFlag, vec);
            onEvent(pTarget->getID(), 0, pData);
        }
        if (uReleaseFlag) {
            Vec vec;
            pTarget->onTrig(uReleaseFlag, vec);
            onEvent(pTarget->getID(), 5, pData);
        }
    }
    return bHandled;
}

void Manager::calc() {
    for (u32 i = 0; i < List_GetSize(&mIDToComponent); ++i) {
        IDToComponent *p = (IDToComponent *)List_GetNth(&mIDToComponent, (u16)i);
        p->mpComponent->calc();
    }
}

void Manager::draw() {
    for (u32 i = 0; i < List_GetSize(&mIDToComponent); ++i) {
        IDToComponent *p = (IDToComponent *)List_GetNth(&mIDToComponent, (u16)i);
        p->mpComponent->draw();
    }
}

void Manager::setAllComponentTriggerTarget(bool b) {
    for (u32 i = 0; i < List_GetSize(&mIDToComponent); ++i) {
        IDToComponent *p = (IDToComponent *)List_GetNth(&mIDToComponent, (u16)i);
        p->mpComponent->setTriggerTarget(b);
    }
}

u32 PaneManager::suIDCounter;

PaneManager::~PaneManager() {
    PaneToComponent *p = (PaneToComponent *)List_GetNext(&mPaneToComponent, NULL);
    while (p) {
        List_Remove(&mPaneToComponent, p);
        if (mpAllocator) {
            MEMFreeToAllocator(mpAllocator, p->mpComponent);
            MEMFreeToAllocator(mpAllocator, p);
        } else {
            delete p->mpComponent;
            delete p;
        }
        p = (PaneToComponent *)List_GetNext(&mPaneToComponent, NULL);
    }
}

void PaneManager::createLayoutScene(const lyt::Layout &rLayout) {
    suIDCounter = 0;
    walkInChildren(rLayout.GetRootPane()->GetChildList());
}

void PaneManager::walkInChildren(lyt::PaneList &rPaneList) {
    for (lyt::PaneList::Iterator it = rPaneList.GetBeginIter(); it != rPaneList.GetEndIter(); ++it) {
        PaneComponent *pPaneComponent;
        PaneToComponent *pPaneToComponent;
        if (mpAllocator) {
            void *pMem1 = MEMAllocFromAllocator(mpAllocator, sizeof(PaneComponent));
            void *pMem2 = MEMAllocFromAllocator(mpAllocator, sizeof(PaneToComponent));
            pPaneComponent = new (pMem1) PaneComponent(suIDCounter);
            pPaneToComponent = new (pMem2) PaneToComponent(&*it, pPaneComponent);
        } else {
            pPaneComponent = new PaneComponent(suIDCounter);
            pPaneToComponent = new PaneToComponent(&*it, pPaneComponent);
        }
        List_Append(&mPaneToComponent, pPaneToComponent);
        ++suIDCounter;
        pPaneComponent->setPane(&*it);
        if (ut::DynamicCast<lyt::Picture *>(&*it)) {
            pPaneComponent->setTriggerTarget(true);
        }
        if (ut::DynamicCast<lyt::Window *>(&*it)) {
            pPaneComponent->setTriggerTarget(true);
        }
        addComponent(pPaneComponent);
        walkInChildren(it->GetChildList());
    }
}

PaneComponent *PaneManager::getPaneComponentByPane(lyt::Pane *pPane) {
    for (u32 i = 0; i < List_GetSize(&mIDToComponent); ++i) {
        PaneToComponent *p = (PaneToComponent *)List_GetNth(&mPaneToComponent, (u16)i);
        if (p->mpPane == pPane) {
            return p->mpComponent;
        }
    }
    return NULL;
}

void PaneManager::setAllBoundingBoxComponentTriggerTarget(bool b) {
    for (u32 i = 0; i < List_GetSize(&mIDToComponent); ++i) {
        PaneToComponent *p = (PaneToComponent *)List_GetNth(&mPaneToComponent, (u16)i);
        if (ut::DynamicCast<lyt::Bounding *>(p->mpPane)) {
            p->mpComponent->setTriggerTarget(b);
        }
    }
}

inline void MultVec(const Mtx mtx, f32 x, f32 y, Vec *pOut) {
    math::VEC3 pos(x, y, 0.0f);
    PSMTXMultVec(mtx, &pos, pOut);
}
bool PaneComponent::contain(f32 x, f32 y) {
    if (mpManager == NULL) {
        return false;
    }
    const lyt::DrawInfo *pDrawInfo = static_cast<PaneManager *>(mpManager)->getDrawInfo();
    if (pDrawInfo == NULL) {
        return false;
    }
    Mtx invMtx;
    PSMTXInverse(mpPane->GetGlobalMtx(), invMtx);
    Vec localPos;
    MultVec(invMtx, x, y, &localPos);
    ut::Rect rect = mpPane->GetPaneRect(*pDrawInfo);
    if (rect.left <= localPos.x && localPos.x <= rect.right && rect.bottom <= localPos.y && localPos.y <= rect.top) {
        return true;
    }
    return false;
}

void PaneComponent::draw() {
    if (static_cast<PaneManager *>(mpManager)->getDrawInfo()) {
        lyt::Size size = mpPane->GetSize();
        f32 x = mpPane->GetGlobalMtx().m[0][3];
        f32 y = mpPane->GetGlobalMtx().m[1][3];
        GXColor color = {255, 0, 0, 255};
        if (mabPointed[0]) {
            color.r = 0;
            color.b = 255;
        }
        drawLine_(x - size.width / 2, y - size.height / 2, x + size.width / 2, y - size.height / 2, 0.0f, 8, color);
        drawLine_(x + size.width / 2, y - size.height / 2, x + size.width / 2, y + size.height / 2, 0.0f, 8, color);
        drawLine_(x + size.width / 2, y + size.height / 2, x - size.width / 2, y + size.height / 2, 0.0f, 8, color);
        drawLine_(x - size.width / 2, y + size.height / 2, x - size.width / 2, y - size.height / 2, 0.0f, 8, color);
    }
}

static bool is_visible(lyt::Pane *pPane) {
    if (!pPane->IsVisible()) {
        return false;
    }
    if (pPane->GetParent() == NULL) {
        return true;
    }
    return is_visible(pPane->GetParent());
}

bool PaneComponent::isVisible() { return is_visible(mpPane); }

}  // namespace gui
}  // namespace homebutton
