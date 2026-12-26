#include "types.h"
#include "ut.h"
#include "charwriter.h"
#include "textwriter.h"
#include "lyt.h"

namespace nw4hbm {
namespace lyt {

const ut::detail::RuntimeTypeInfo Bounding::typeInfo(&Pane::typeInfo);

Bounding::Bounding(const res::Bounding *pBlock, const ResBlockSet &resBlockSet) : Pane(pBlock) {}

Bounding::~Bounding() {}

void Bounding::DrawSelf(const DrawInfo &drawInfo) {
    if (drawInfo.IsDebugDrawMode()) {
        LoadMtx(drawInfo);
        detail::DrawLine(GetVtxPos(), mSize, 0x00FF00FF);
    }
}

}  // namespace lyt
}  // namespace nw4hbm
