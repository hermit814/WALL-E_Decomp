// 0x802C46AC, size 0x1410, line 70
// TODO: __sinit_\WAD02_cpp

// 0x802824E0, size 0xC, line 100
// TODO: Domains::MemCallbacks * Loader::GetMemCallbacks_DomainDirectory()

#ifdef NON_MATCHING
// 0x802824EC, size 0x188, line 104. Compiles, but does not match the original code.
void Loader::RegisterDomainUIDDirectory(Domains::MemHandle *a0, int a1) {
    int t5;
    int v7;
    int v5;
    int v2;
    char *v6;
    char *v4;
    char *v3;
    char *v8;
    int t2;
    int t3;
    int v1;
    char *t1;
    t1 = a0->Data();
    t2 = *(int *)t1;
    if (t2 > 0) {
        t3 = t2 - 8;
        if (t2 > 8) {
            if (t2 >= 0 && t2 <= 0x7ffffffe) {
                v1 = 1;
            } else {
                v1 = 0;
            }
            if (v1 && t3 > 0) {
                v2 = 0;
                v3 = t1 + 32;
                for (int i4 = 0; i4 < (unsigned int)(t3 + 7) >> 3; i4++) {
                    *(char **)((char *)v3 + 0x8) = &t1[*(int *)((char *)v3 + 0x8)];
                    *(char **)((char *)v3 + 0xc) = &t1[*(int *)((char *)v3 + 0xc)];
                    *(char **)((char *)v3 + 0x20) = &t1[*(int *)((char *)v3 + 0x20)];
                    *(char **)((char *)v3 + 0x24) = &t1[*(int *)((char *)v3 + 0x24)];
                    *(char **)((char *)v3 + 0x38) = &t1[*(int *)((char *)v3 + 0x38)];
                    *(char **)((char *)v3 + 0x3c) = &t1[*(int *)((char *)v3 + 0x3c)];
                    *(char **)((char *)v3 + 0x50) = &t1[*(int *)((char *)v3 + 0x50)];
                    *(char **)((char *)v3 + 0x54) = &t1[*(int *)((char *)v3 + 0x54)];
                    *(char **)((char *)v3 + 0x68) = &t1[*(int *)((char *)v3 + 0x68)];
                    *(char **)((char *)v3 + 0x6c) = &t1[*(int *)((char *)v3 + 0x6c)];
                    *(char **)((char *)v3 + 0x80) = &t1[*(int *)((char *)v3 + 0x80)];
                    *(char **)((char *)v3 + 0x84) = &t1[*(int *)((char *)v3 + 0x84)];
                    *(char **)((char *)v3 + 0x98) = &t1[*(int *)((char *)v3 + 0x98)];
                    *(char **)((char *)v3 + 0x9c) = &t1[*(int *)((char *)v3 + 0x9c)];
                    *(char **)((char *)v3 + 0xb0) = &t1[*(int *)((char *)v3 + 0xb0)];
                    *(char **)((char *)v3 + 0xb4) = &t1[*(int *)((char *)v3 + 0xb4)];
                    v2 += 8;
                    v3 += 192;
                }
                v4 = v3;
                v5 = v2;
            } else {
                v4 = t1 + 32;
                v5 = 0;
            }
            v6 = v4;
            v7 = v5;
        } else {
            v6 = t1 + 32;
            v7 = 0;
        }
        t5 = t2 - v7;
        if (v7 < t2) {
            v8 = v6;
            for (int i6 = 0; i6 < t5; i6++) {
                *(char **)((char *)v8 + 0x8) = &t1[*(int *)((char *)v8 + 0x8)];
                *(char **)((char *)v8 + 0xc) = &t1[*(int *)((char *)v8 + 0xc)];
                v8 += 24;
            }
        }
    }
    Loader::DomainDirectoryManager()->domainDirMem = a0;
}
#endif

#ifdef NON_MATCHING
// 0x80282674, size 0xEC, line 163. Compiles, but does not match the original code.
char *Loader::DomainDirMgr::PackFilePath(const char *domPath) const {
    const char *v1;
    int t4;
    Domains::MemHandle *t1;
    unsigned int v6;
    int v2;
    signed char t3;
    signed char v4;
    int v7;
    signed char t7;
    signed char v9;
    int t6;
    int v8;
    int v3;
    char *v5;
    char *t2;
    t1 = this->domainDirMem;
    t2 = t1->Data();
    v1 = domPath;
    v3 = 0;
    while (*v1) {
        t3 = (signed char)v2;
        if ((unsigned char)(t3 - 65) <= 25) {
            v4 = (signed char)(t3 + 32);
        } else {
            v4 = t3;
        }
        v1++;
        v2 = v4;
        v3 = v4 + v3 * 131;
    }
    t4 = *(int *)t2;
    if (t4 > 0) {
        v5 = t2 + 32;
        for (int i5 = 0; i5 < t4; i5++) {
            t6 = *(int *)((char *)v5 + 0x8);
            v6 = 0;
            v8 = t6;
            while ((signed char)*(unsigned char *)v8) {
                t7 = (signed char)v7;
                if ((unsigned char)(t7 - 65) <= 25) {
                    v9 = (signed char)(t7 + 32);
                } else {
                    v9 = t7;
                }
                v6 = v9 + v6 * 131;
                v7 = v9;
                v8++;
            }
            if (v6 == v3) {
                goto lab15_2;
            }
            v5 += 24;
        }
        v5 = 0;
        lab15_2:;
        if (v5) {
            return (char *)*(int *)((char *)v5 + 0xc);
        }
        return 0;
    } else {
        if (0) {
            return (char *)*(int *)((char *)0 + 0xc);
        }
        return 0;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80282760, size 0x178, line 216. Compiles, but does not match the original code.
void Loader::DomainDirMemCB::Relocating(Domains::MemHandle *a0) {
    int t5;
    int v7;
    int v5;
    int v2;
    char *v6;
    char *v4;
    char *v3;
    char *v8;
    int t2;
    int t3;
    int v1;
    char *t1;
    t1 = a0->Data();
    t2 = *(int *)t1;
    if (t2 > 0) {
        t3 = t2 - 8;
        if (t2 > 8) {
            if (t2 >= 0 && t2 <= 0x7ffffffe) {
                v1 = 1;
            } else {
                v1 = 0;
            }
            if (v1 && t3 > 0) {
                v2 = 0;
                v3 = t1 + 32;
                for (int i4 = 0; i4 < (unsigned int)(t3 + 7) >> 3; i4++) {
                    *(char **)((char *)v3 + 0x8) = &t1[*(int *)((char *)v3 + 0x8)];
                    *(char **)((char *)v3 + 0xc) = &t1[*(int *)((char *)v3 + 0xc)];
                    *(char **)((char *)v3 + 0x20) = &t1[*(int *)((char *)v3 + 0x20)];
                    *(char **)((char *)v3 + 0x24) = &t1[*(int *)((char *)v3 + 0x24)];
                    *(char **)((char *)v3 + 0x38) = &t1[*(int *)((char *)v3 + 0x38)];
                    *(char **)((char *)v3 + 0x3c) = &t1[*(int *)((char *)v3 + 0x3c)];
                    *(char **)((char *)v3 + 0x50) = &t1[*(int *)((char *)v3 + 0x50)];
                    *(char **)((char *)v3 + 0x54) = &t1[*(int *)((char *)v3 + 0x54)];
                    *(char **)((char *)v3 + 0x68) = &t1[*(int *)((char *)v3 + 0x68)];
                    *(char **)((char *)v3 + 0x6c) = &t1[*(int *)((char *)v3 + 0x6c)];
                    *(char **)((char *)v3 + 0x80) = &t1[*(int *)((char *)v3 + 0x80)];
                    *(char **)((char *)v3 + 0x84) = &t1[*(int *)((char *)v3 + 0x84)];
                    *(char **)((char *)v3 + 0x98) = &t1[*(int *)((char *)v3 + 0x98)];
                    *(char **)((char *)v3 + 0x9c) = &t1[*(int *)((char *)v3 + 0x9c)];
                    *(char **)((char *)v3 + 0xb0) = &t1[*(int *)((char *)v3 + 0xb0)];
                    *(char **)((char *)v3 + 0xb4) = &t1[*(int *)((char *)v3 + 0xb4)];
                    v2 += 8;
                    v3 += 192;
                }
                v4 = v3;
                v5 = v2;
            } else {
                v4 = t1 + 32;
                v5 = 0;
            }
            v6 = v4;
            v7 = v5;
        } else {
            v6 = t1 + 32;
            v7 = 0;
        }
        t5 = t2 - v7;
        if (v7 < t2) {
            v8 = v6;
            for (int i6 = 0; i6 < t5; i6++) {
                *(char **)((char *)v8 + 0x8) = &t1[*(int *)((char *)v8 + 0x8)];
                *(char **)((char *)v8 + 0xc) = &t1[*(int *)((char *)v8 + 0xc)];
                v8 += 24;
            }
        }
    }
}
#endif
