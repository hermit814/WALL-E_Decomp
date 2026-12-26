#include "types.h"
#include "ut.h"
#include "charwriter.h"
#include "textwriter.h"
#include "lyt.h"

namespace nw4hbm {
namespace lyt {

ResourceAccessor::ResourceAccessor() {}

ResourceAccessor::~ResourceAccessor() {}

ut::Font *ResourceAccessor::GetFont(const char *) { return NULL; }

}  // namespace lyt
}  // namespace nw4hbm
