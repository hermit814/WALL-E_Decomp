#include "GColor.h"
#include "GMath.h"
#include "GStd.h"

void GColor::Format(char *pbuffer) const {
    gfc_sprintf(pbuffer, 512, "RGBA: %d %d %d %d\n", (int)Channels.Red, (int)Channels.Green, (int)Channels.Blue, (int)Channels.Alpha);
}

GColor GColor::Blend(GColor c1, GColor c2, Float f) {
    UByte r = (UByte)(gflerp(c1.Channels.Red, c2.Channels.Red, f) + 0.5f);
    UByte g = (UByte)(gflerp(c1.Channels.Green, c2.Channels.Green, f) + 0.5f);
    UByte b = (UByte)(gflerp(c1.Channels.Blue, c2.Channels.Blue, f) + 0.5f);
    UByte a = (UByte)(gflerp(c1.Channels.Alpha, c2.Channels.Alpha, f) + 0.5f);
    return GColor(r, g, b, a);
}
