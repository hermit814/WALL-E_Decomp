// 0x802C46AC, size 0x1410, line 70
// TODO: __sinit_\WAD02_cpp

namespace Loader { namespace  { Loader::DomainDirMemCB memCB_domDir; } }
namespace Graphics { namespace Channel { int uniqueValue0; } }
namespace Graphics { namespace Channel { unsigned char *buffer; } }
namespace Graphics { namespace Channel { namespace Batcher { unk::Batcher *head; } } }
namespace Graphics { namespace Channel { namespace Batcher { int size; } } }
namespace Graphics { namespace Channel { namespace Batcher { bool commit; } } }
char zz_bss_15;
char zz_bss_16;
char zz_bss_17;
namespace Graphics { namespace PostRenderChannel { int uniqueValue0; } }
namespace Graphics { namespace PostRenderChannel { unsigned char *buffer; } }
namespace Graphics { namespace PostRenderChannel { namespace Batcher { unk::Batcher *head; } } }
namespace Graphics { namespace PostRenderChannel { namespace Batcher { int size; } } }
namespace Graphics { namespace PostRenderChannel { namespace Batcher { bool commit; } } }
char zz_bss_29;
char zz_bss_2a;
char zz_bss_2b;
namespace Debug { Debug::QuaternionFormatter quaternionFormatter; }
namespace Math { Math::Matrix43 _matZero; }
namespace Math { Math::Matrix43 _matIdentity; }
char zz_bss_90[8];
namespace  { Util::PoolArray<Graphics::Node *> tailDetachNodes; }
namespace  { Util::PoolArray<TempNodeRef> tempNodes; }
namespace  { Util::PoolArray<Graphics::Scene *> scenesUpdate; }
namespace  { Util::PoolArray<Graphics::Scene *> scenesRender; }
namespace Graphics { Graphics::SceneGraphModule scene; }

// 0x802824E0, size 0xC, line 100
Domains::MemCallbacks *Loader::GetMemCallbacks_DomainDirectory() {
    return &Loader::memCB_domDir;
}

#ifdef NON_MATCHING
// 0x802824EC, size 0x188, line 104. Compiles, but does not match the original code.
void Loader::RegisterDomainUIDDirectory(Domains::MemHandle *a0, int a1) {
    int t5;
    int v6;
    int v4;
    int v2;
    char *v7;
    char *v5;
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
                v4 = v2;
                v5 = v3;
            } else {
                v4 = 0;
                v5 = t1 + 32;
            }
            v6 = v4;
            v7 = v5;
        } else {
            v6 = 0;
            v7 = t1 + 32;
        }
        t5 = t2 - v6;
        if (v6 < t2) {
            v8 = v7;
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
    Domains::MemHandle *t1;
    char *t2;
    int v1;
    char v2;
    char *v3;
    char *v7;
    unsigned int v4;
    int v5;
    signed char v6;
    t1 = this->domainDirMem;
    t2 = t1->Data();
    for (v1 = 0; *domPath; domPath++, v1 = v2 + v1 * 131) {
        v2 = *domPath;
        if ((unsigned char)(v2 - 65) <= 25) {
            v2 = (signed char)(v2 + 32);
        }
    }
    v3 = t2 + 32;
    for (int i3 = 0; i3 < *(int *)t2; i3++) {
        for (v4 = 0, v5 = *(int *)((char *)v3 + 0x8); (signed char)*(unsigned char *)v5; v4 = v6 + v4 * 131, v5++) {
            v6 = (signed char)*(unsigned char *)v5;
            if ((unsigned char)(v6 - 65) <= 25) {
                v6 = (signed char)(v6 + 32);
            }
        }
        if (v4 == v1) {
            v7 = v3;
            goto lab15_2;
        }
        v3 += 24;
    }
    v7 = 0;
    lab15_2:;
    if (v7) {
        return (char *)*(int *)((char *)v7 + 0xc);
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80282760, size 0x178, line 216. Compiles, but does not match the original code.
void Loader::DomainDirMemCB::Relocating(Domains::MemHandle *a0) {
    int t5;
    int v6;
    int v4;
    int v2;
    char *v7;
    char *v5;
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
                v4 = v2;
                v5 = v3;
            } else {
                v4 = 0;
                v5 = t1 + 32;
            }
            v6 = v4;
            v7 = v5;
        } else {
            v6 = 0;
            v7 = t1 + 32;
        }
        t5 = t2 - v6;
        if (v6 < t2) {
            v8 = v7;
            for (int i6 = 0; i6 < t5; i6++) {
                *(char **)((char *)v8 + 0x8) = &t1[*(int *)((char *)v8 + 0x8)];
                *(char **)((char *)v8 + 0xc) = &t1[*(int *)((char *)v8 + 0xc)];
                v8 += 24;
            }
        }
    }
}
#endif
