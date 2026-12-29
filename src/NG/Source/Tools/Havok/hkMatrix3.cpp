#include "hk.h"

void hkMatrix3::transpose() {
    hkAlgorithm::swap((*this)(0, 1), (*this)(1, 0));
    hkAlgorithm::swap((*this)(0, 2), (*this)(2, 0));
    hkAlgorithm::swap((*this)(1, 2), (*this)(2, 1));
}

extern "C" void hkMatrix3_setMulMat3Mat3(hkMatrix3 *that, const hkMatrix3 &aTb, const hkMatrix3 &bTc) { hkVector4Util::rotatePoints(aTb, &bTc.getColumn(0), 3, &that->getColumn(0)); }

// aTc = aTb * bTc
void hkMatrix3::setMul(const hkMatrix3 &aTb, const hkMatrix3 &bTc) { hkVector4Util::rotatePoints(aTb, &bTc.getColumn(0), 3, &getColumn(0)); }

// aTc = aTb * cTb.getInverse()
void hkMatrix3::setMulInverse(const hkMatrix3 &aTb, const hkRotation &cTb) {
    hkRotation bTc;
    bTc.setTranspose(cTb);
    hkVector4Util::rotatePoints(aTb, &bTc.getColumn(0), 3, &getColumn(0));
}

void hkMatrix3::setTranspose(const hkMatrix3 &s) {
    hkMatrix3 &d = *this;
    d(0, 0) = s(0, 0);
    d(1, 1) = s(1, 1);
    d(2, 2) = s(2, 2);
    d.getColumn(0)(3) = 0.0f;
    d.getColumn(1)(3) = 0.0f;
    d.getColumn(2)(3) = 0.0f;
    d(1, 0) = s(0, 1);
    d(0, 1) = s(1, 0);
    d(2, 0) = s(0, 2);
    d(0, 2) = s(2, 0);
    d(2, 1) = s(1, 2);
    d(1, 2) = s(2, 1);
}

void hkMatrix3::changeBasis(const hkRotation &t) {
    hkMatrix3 temp;
    temp.setMulInverse(*this, t);
    setMul(t, temp);
}

// Does not match the original code yet.
hkBool hkMatrix3::isApproximatelyEqual(const hkMatrix3 &r, float zero) const { return m_col0.equals3(r.getColumn(0), zero) && m_col1.equals3(r.getColumn(1), zero) && m_col2.equals3(r.getColumn(2), zero); }

void hkMatrix3::add(const hkMatrix3 &a) {
    getColumn(0).add4(a.getColumn(0));
    getColumn(1).add4(a.getColumn(1));
    getColumn(2).add4(a.getColumn(2));
}

void hkMatrix3::mul(const hkMatrix3 &a) {
    hkMatrix3 b;
    b.setMul(*this, a);
    *this = b;
}

void hkMatrix3::mul(const float &scale) {
    getColumn(0).mul4(scale);
    getColumn(1).mul4(scale);
    getColumn(2).mul4(scale);
}
