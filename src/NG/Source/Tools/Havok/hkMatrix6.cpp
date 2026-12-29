#include "hk.h"

extern "C" {
void hkMatrix6Sub(hkMatrix6 &a, const hkMatrix6 &b) { a.sub(b); }

void hkMatrix6SetMul(hkMatrix6 &out, const hkMatrix6 &a, const hkMatrix6 &b) { out.setMul(a, b); }

void hkMatrix6SetMulV(hkVector8 &out, const hkMatrix6 &m, const hkVector8 &v) { out._setMul6(m, v); }

void hkMatrix6SetTranspose(hkMatrix6 &out, const hkMatrix6 &in) { out.setTranspose(in); }

void hkMatrix6SetInvert(hkMatrix6 &out, const hkMatrix6 &in) { out.setInvert(in); }
}

// Gauss-Jordan elimination without a search for the biggest pivot
void hkMatrix6::setInvert(const hkMatrix6 &in) {
    hkMatrix6 a(in);
    setIdentity();

    for (int blockA = 0; blockA < 2; ++blockA) {
        for (int i = 0; i < 3; ++i) {
            float inv = 1.0f / a.m_m[blockA][blockA](i, i);
            a.m_m[0][blockA].getColumn(i).mul4(inv);
            m_m[0][blockA].getColumn(i).mul4(inv);
            a.m_m[1][blockA].getColumn(i).mul4(inv);
            m_m[1][blockA].getColumn(i).mul4(inv);

            for (int blockB = 0; blockB < 2; ++blockB) {
                for (int j = 0; j < 3; ++j) {
                    if (blockB != blockA || j != i) {
                        float f = -a.m_m[blockA][blockB](i, j);
                        a.m_m[0][blockB].getColumn(j).addMul4(f, a.m_m[0][blockA].getColumn(i));
                        m_m[0][blockB].getColumn(j).addMul4(f, m_m[0][blockA].getColumn(i));
                        a.m_m[1][blockB].getColumn(j).addMul4(f, a.m_m[1][blockA].getColumn(i));
                        m_m[1][blockB].getColumn(j).addMul4(f, m_m[1][blockA].getColumn(i));
                    }
                }
            }
        }
    }
}
