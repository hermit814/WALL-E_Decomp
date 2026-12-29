#include "hk.h"

unsigned int hkVector4Util::packQuaternionIntoInt32(const hkVector4 &qin) {
    // bit 6 of the sum has the value 1/2
    static const float magic[4] HK_ALIGNED16 = { 196736.5f, 196736.5f, 196736.5f, 196736.5f };
    static const float scale[4] HK_ALIGNED16 = { 116.363632f, 116.363632f, 116.363632f, 116.363632f };
    hkVector4 q;
    q.setMul4(qin, reinterpret_cast<const hkVector4 &>(scale));
    hkVector4 r;
    r.setAdd4(q, reinterpret_cast<const hkVector4 &>(magic));
    union {
        float f[4];
        unsigned int u[4];
    } v;
    v.f[0] = r(0);
    v.f[1] = r(1);
    v.f[2] = r(2);
    v.f[3] = r(3);
    unsigned int lo = ((v.u[0] >> 6) & 0xff) | (((v.u[1] >> 6) & 0xff) << 8);
    unsigned int hi = ((v.u[2] >> 6) & 0xff) | (((v.u[3] >> 6) & 0xff) << 8);
    return lo | (hi << 16);
}
