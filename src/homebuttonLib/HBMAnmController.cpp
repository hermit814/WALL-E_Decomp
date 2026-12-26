#include "types.h"
#include "ut.h"
#include "charwriter.h"
#include "textwriter.h"
#include "lyt.h"
#include "os.h"
#include "controller.h"

namespace homebutton {

GroupAnmController::GroupAnmController() : mpGroup(NULL), mpAnimGroup(NULL) {}

GroupAnmController::~GroupAnmController() {}

void GroupAnmController::do_calc() {
    bool bAnmPlay;
    if (isPlaying()) {
        calc();
        mpAnimGroup->SetFrame(mFrame);
        bAnmPlay = true;
    } else {
        bAnmPlay = false;
    }
    lyt::PaneLinkList &rPaneList = mpGroup->GetPaneList();
    for (lyt::PaneLinkList::Iterator it = rPaneList.GetBeginIter(); it != rPaneList.GetEndIter(); ++it) {
        it->mTarget->SetAnimationEnable(mpAnimGroup, bAnmPlay, false);
    }
}

}  // namespace homebutton
