// MathUtil.cpp: written by hand, 2 of 2 functions match the original (REV0).

enum { NUM_BINOM_ROWS = 32 };

namespace Math
{
int binomTriangle[NUM_BINOM_ROWS * (NUM_BINOM_ROWS + 1) / 2];
}

namespace
{


// 0x8028BD70, size 0x1A4, line 12
void CreateBinomTriangle()
{

    Math::binomTriangle[0] = 1;
    int *row0 = Math::binomTriangle, *row1 = Math::binomTriangle + 1;
    for (int i = 1; i < NUM_BINOM_ROWS; ++i)
    {
        row1[0] = row1[i] = 1;
        int *col00 = row0, *col01 = row0 + 1;
        int *col1 = row1 + 1, *end = row1 + i;
        for (; col1 < end; ++col1, ++col00, ++col01)
            *col1 = *col00 + *col01;
        row0 = row1;
        row1 += i + 1;
    }
}

}


// 0x8028BF14, size 0x380, line 443
void Math::ConvertOBBToAABB(Vector &lowerAABB, Vector &upperAABB, const Vector &lowerOBB, const Vector &upperOBB, const Matrix43 &matOBB)
{

    Vector localCenter = (lowerOBB + upperOBB) * 0.5f;
    Vector localHalfSize = upperOBB - localCenter;

    Matrix33 amat;
    amat.SetCol0(abs(matOBB.As33().GetCol0()));
    amat.SetCol1(abs(matOBB.As33().GetCol1()));
    amat.SetCol2(abs(matOBB.As33().GetCol2()));
    Vector worldHalfSize;
    Mul(worldHalfSize, localHalfSize, amat);

    Vector worldCenter;
    Mul(worldCenter, localCenter, matOBB);
    lowerAABB = worldCenter - worldHalfSize;
    upperAABB = worldCenter + worldHalfSize;
}
