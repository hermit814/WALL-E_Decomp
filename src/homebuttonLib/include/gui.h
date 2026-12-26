// homebutton::gui: components and events
#ifndef NW4HBM_GUI_H
#define NW4HBM_GUI_H

struct KPADStatus;

extern "C" {
void *__nw__FUl(u32 size);
void GXSetCullMode(int mode);
u32 PSMTXInverse(const Mtx src, Mtx inv);
void PSMTXMultVec(const Mtx m, const Vec *src, Vec *dst);
void PSMTXTrans(Mtx m, f32 x, f32 y, f32 z);
}

namespace homebutton {
namespace gui {

using namespace nw4hbm;

class Manager;
class Component;
class PaneComponent;

class Interface {
public:
    virtual void create() {}
    virtual void init() {}
    virtual void calc() {}
    virtual void draw(Mtx &mtx) {}
    virtual void draw() {}
    virtual ~Interface() {}
};

class EventHandler {
public:
    virtual void onEvent(u32 uID, u32 uEvent, void *pData) {}
    virtual void setManager(Manager *pManager) { mpManager = pManager; }

    Manager *mpManager;
};

class Component : public Interface {
public:
    Component(u32 uID) : mbTriggered(false), muDragButton(0), muID(uID), mbTriggerTarget(false), mpManager(NULL) { init(); }
    virtual void init();
    virtual ~Component() {}
    virtual u32 getID() { return muID; }
    virtual bool isPointed(int i) { return mabPointed[i]; }
    virtual void setPointed(int i, bool b) { mabPointed[i] = b; }
    virtual void onPoint() {}
    virtual void offPoint() {}
    virtual void onDrag(f32 x, f32 y) {}
    virtual void onMove(f32 x, f32 y) {}
    virtual void onTrig(u32 uFlag, Vec &rVec) {
        if (uFlag & muDragButton) {
            mDragPos.x = rVec.x;
            mDragPos.y = rVec.y;
            mDragPos.z = rVec.z;
            mbTriggered = true;
        }
    }
    virtual void setDraggingButton(u32 uButton) { muDragButton = uButton; }
    virtual bool update(int i, const KPADStatus *pStatus, f32 x, f32 y, void *pData);
    virtual bool update(int i, f32 x, f32 y, u32 uTrigFlag, u32 uHoldFlag, u32 uReleaseFlag, void *pData);
    virtual bool isTriggerTarger() { return mbTriggerTarget; }
    virtual void setTriggerTarget(bool b) { mbTriggerTarget = b; }
    virtual void setManager(Manager *pManager) { mpManager = pManager; }
    virtual bool isVisible() { return true; }
    virtual bool contain(f32 x, f32 y) = 0;

    bool mabPointed[8];
    Vec mDragPos;
    bool mbTriggered;
    u32 muDragButton;
    u32 muID;
    bool mbTriggerTarget;
    Manager *mpManager;
};

class Manager : public Interface {
public:
    struct IDToComponent {
        IDToComponent(u32 uID, Component *pComponent) : muID(uID), mpComponent(pComponent) {}
        u32 muID;
        Component *mpComponent;
        ut::Link mLink;
    };

    Manager(EventHandler *pEventHandler, MEMAllocator *pAllocator) : mpEventHandler(pEventHandler), mpAllocator(pAllocator) {
        if (mpEventHandler) {
            mpEventHandler->setManager(this);
        }
        List_Init(&mIDToComponent, offsetof(IDToComponent, mLink));
    }
    virtual void init();
    virtual void calc();
    virtual void draw();
    virtual ~Manager();
    virtual void addComponent(Component *pComponent);
    virtual Component *getComponent(u32 uID);
    virtual bool update(int i, const KPADStatus *pStatus, f32 x, f32 y, void *pData);
    virtual bool update(int i, f32 x, f32 y, u32 uTrigFlag, u32 uHoldFlag, u32 uReleaseFlag, void *pData);
    virtual void onEvent(u32 uID, u32 uEvent, void *pData) {
        if (mpEventHandler) {
            mpEventHandler->onEvent(uID, uEvent, pData);
        }
    }
    virtual void setAllComponentTriggerTarget(bool b);
    virtual void setEventHandler(EventHandler *pEventHandler) {
        mpEventHandler = pEventHandler;
        if (mpEventHandler) {
            mpEventHandler->setManager(this);
        }
    }

    EventHandler *mpEventHandler;
    ut::List mIDToComponent;
    MEMAllocator *mpAllocator;
};

class PaneManager : public Manager {
public:
    struct PaneToComponent {
        PaneToComponent(lyt::Pane *pPane, PaneComponent *pComponent) : mpPane(pPane), mpComponent(pComponent) {}
        lyt::Pane *mpPane;
        PaneComponent *mpComponent;
        ut::Link mLink;
    };

    PaneManager(EventHandler *pEventHandler, const lyt::DrawInfo *pDrawInfo, MEMAllocator *pAllocator)
        : Manager(pEventHandler, pAllocator), mpDrawInfo(pDrawInfo) {
        List_Init(&mPaneToComponent, offsetof(PaneToComponent, mLink));
    }
    virtual ~PaneManager();
    virtual void createLayoutScene(const lyt::Layout &rLayout);
    virtual PaneComponent *getPaneComponentByPane(lyt::Pane *pPane);
    virtual const lyt::DrawInfo *getDrawInfo() { return mpDrawInfo; }
    virtual void setDrawInfo(const lyt::DrawInfo *pDrawInfo) { mpDrawInfo = pDrawInfo; }
    virtual void setAllBoundingBoxComponentTriggerTarget(bool b);
    virtual void walkInChildren(lyt::PaneList &rPaneList);

    ut::List mPaneToComponent;
    const lyt::DrawInfo *mpDrawInfo;
    u32 muUnused;

    static u32 suIDCounter;
};

class PaneComponent : public Component {
public:
    PaneComponent(u32 uID) : Component(uID), mpPane(NULL) {}
    virtual void draw();
    virtual ~PaneComponent() {}
    virtual bool isVisible();
    virtual bool contain(f32 x, f32 y);
    virtual void setPane(lyt::Pane *pPane) { mpPane = pPane; }
    virtual lyt::Pane *getPane() { return mpPane; }

    lyt::Pane *mpPane;
};

}  // namespace gui
}  // namespace homebutton

#endif
