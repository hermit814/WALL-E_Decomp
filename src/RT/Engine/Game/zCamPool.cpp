// zCamPool.cpp: written by hand, 1 of 1 functions match the original (REV0).

// 0x800A7A00, size 0x8C, line 42
void zCamPoolBase::StopAllPools()
{
    int v3;
    zCamPoolBase **v1;
    zCamPoolBase *v2;
    zCamPoolBase *t1;
    int i;
    int t2;
    i = 0;
    v1 = gCamPools;
    do {
        t1 = *v1;
        if (t1) {
            v2 = t1;
            v3 = 0;
            while (v3 < t1->mNumCameras) {
                if (v2->mCameras[0]->flags & 1) {
                    v2->mCameras[0]->stop();
                }
                v2 = (zCamPoolBase *)&v2->mCameras[1];
                v3++;
            }
        }
        t2 = i + 1;
        i = t2;
        v1++;
    } while (i < 8);
}
