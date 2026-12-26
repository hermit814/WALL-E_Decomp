#include "types.h"
#include "ut.h"
#include "charwriter.h"
#include "textwriter.h"
#include "lyt.h"
#include "os.h"
#include "controller.h"

namespace homebutton {

void FrameController::init(int anmType, f32 maxFrame, f32 minFrame, f32 delta) {
    mAnmType = anmType;
    mMaxFrame = maxFrame;
    mMinFrame = minFrame;
    mFrameDelta = delta;
    mState = ANIM_STATE_STOP;
    mbAlternateBack = false;
    initFrame();
}

void FrameController::initFrame() { mFrame = mAnmType == ANIM_TYPE_BACKWARD ? mMaxFrame : mMinFrame; }

void FrameController::calc() {
    if (mState == ANIM_STATE_PLAY) {
        switch (mAnmType) {
        case ANIM_TYPE_FORWARD:
            if ((mFrame += mFrameDelta) >= getLastFrame()) {
                mFrame = getLastFrame();
                mState = ANIM_STATE_STOP;
            }
            break;
        case ANIM_TYPE_BACKWARD:
            mFrame -= mFrameDelta;
            if (mFrame <= mMinFrame) {
                mFrame = mMinFrame;
                mState = ANIM_STATE_STOP;
            }
            break;
        case ANIM_TYPE_LOOP:
            mFrame += mFrameDelta;
            if (mFrame >= mMaxFrame) {
                mFrame -= mMaxFrame - mMinFrame;
            }
            break;
        case ANIM_TYPE_ALTERNATE:
            if (!mbAlternateBack) {
                if ((mFrame += mFrameDelta) >= getLastFrame()) {
                    mFrame = getLastFrame();
                    mbAlternateBack = true;
                }
            } else {
                mFrame -= mFrameDelta;
                if (mFrame <= mMinFrame) {
                    mFrame = mMinFrame;
                    mbAlternateBack = false;
                }
            }
            break;
        }
    }
}

}  // namespace homebutton
