#include "types.h"
#include "ut.h"
#include "charwriter.h"
#include "textwriter.h"
#include "lyt.h"

namespace nw4hbm {
namespace lyt {

DrawInfo::DrawInfo() : mLocationAdjustScale(1, 1), mGlobalAlpha(1) {
    memset(&mFlag, 0, sizeof(mFlag));
    math::MTX34Identity(&mViewMtx);
}

DrawInfo::~DrawInfo() {}

}  // namespace lyt
}  // namespace nw4hbm
