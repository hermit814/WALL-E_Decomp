#include "hk.h"

int hkStreamReader::skip(int nbytes) {
    char buf[512];
    int nleft = nbytes;
    while (nleft) {
        int r = read(buf, hkMath::min2<int>(sizeof(buf), nleft));
        if (r == 0) break;
        nleft -= r;
    }
    return nbytes - nleft;
}

hkBool hkStreamReader::markSupported() const { return false; }

hkResult hkStreamReader::setMark(int markLimit) { return HK_FAILURE; }

hkResult hkStreamReader::rewindToMark() { return HK_FAILURE; }
