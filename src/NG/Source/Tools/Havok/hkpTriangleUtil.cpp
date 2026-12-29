#include "hk.h"

hkBool hkpTriangleUtil::isDegenerate(const hkVector4 &a, const hkVector4 &b, const hkVector4 &c, float tolerance) {
    // small area
    {
        hkVector4 edge1;
        edge1.setSub4(a, b);
        hkVector4 edge2;
        edge2.setSub4(a, c);
        hkVector4 cross1;
        cross1.setCross(edge1, edge2);

        hkVector4 edge3;
        edge3.setSub4(b, a);
        hkVector4 edge4;
        edge4.setSub4(b, c);
        hkVector4 cross2;
        cross2.setCross(edge3, edge4);

        if (cross1.lengthSquared3() < tolerance || cross2.lengthSquared3() < tolerance) return true;
    }

    // the barycentric coordinates of a point cannot be calculated
    {
        hkVector4 Q;
        Q.setSub4(a, b);
        hkVector4 R;
        R.setSub4(c, b);

        const float QQ = Q.lengthSquared3();
        const float RR = R.lengthSquared3();
        const float QR = R.dot3(Q);
        const float QQRR = QQ * RR;
        const float QRQR = QR * QR;
        const float Det = QQRR - QRQR;
        if (Det == 0.0f) return true;
    }
    return false;
}
