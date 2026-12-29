// 0x800D71B0, size 0x84, line 12
void zFXRibbonPoolInit() {
    void *t1;
    xFXRibbon *v1;
    unsigned int i;
    unsigned int t2;
    i = 0;
    v1 = ribbonPool;
    do {
        v1->create(0);
        t1 = xMemAlloc((Memory::GlobalHeapEnum)0, 40, 0, (eMemMgrTag)15);
        xFXRibbon::load_default_config(*(xFXRibbon::config_type *)t1);
        v1->set_config((const xFXRibbon::config_type *)t1);
        t2 = i + 1;
        i = t2;
        v1 = (xFXRibbon *)((char *)v1 + 0x18);
    } while (i < 128);
}

#ifdef NON_MATCHING
// 0x800D7240, size 0x2A4, line 23. Compiles, but does not match the original code.
xFXRibbon *zFXRibbonPoolNew() {
    xFXRibbon *v1 = ribbonPool;
    unsigned int index = -1;
    bool *v2 = ribbonInUse;
    unsigned int i = 0;
    for (int i1 = 0; i1 < 32; i1++) {
        unsigned long v3;
        if (v1->act == 0) {
            v3 = 0;
        } else {
            v3 = v1->act->joints._size;
        }
        if (v3 == 0 && !*v2) {
            index = i;
            break;
        } else {
            unsigned int t2 = i + 1;
            int v4;
            if (*(int *)((char *)v1 + 0x28) == 0) {
                v4 = 0;
            } else {
                v4 = *(int *)((char *)*(int *)((char *)v1 + 0x28) + 0xc);
            }
            if (v4 == 0 && !v2[1]) {
                index = t2;
                i = index;
                break;
            } else {
                unsigned int t3 = i + 1;
                int v5;
                if (*(int *)((char *)v1 + 0x40) == 0) {
                    v5 = 0;
                } else {
                    v5 = *(int *)((char *)*(int *)((char *)v1 + 0x40) + 0xc);
                }
                if (v5 == 0 && !v2[2]) {
                    index = t3;
                    i = index;
                    break;
                } else {
                    unsigned int t4 = i + 1;
                    int v6;
                    if (*(int *)((char *)v1 + 0x58) == 0) {
                        v6 = 0;
                    } else {
                        v6 = *(int *)((char *)*(int *)((char *)v1 + 0x58) + 0xc);
                    }
                    if (v6 == 0 && !v2[3]) {
                        index = t4;
                        i = index;
                        break;
                    }
                }
            }
        }
        v1 = (xFXRibbon *)((char *)v1 + 0x60);
        v2 += 4;
        i = i + 1;
    }
    unsigned int v15;
    if (index == 0xffffffff) {
        float remainingTime = 3.4028235e+38f;
        bool *v7 = ribbonInUse;
        unsigned int v8 = index;
        xFXRibbon *v9 = ribbonPool;
        for (int v10 = 0; v10 < 128; v10++) {
            float v13;
            int v14;
            if (!*v7) {
                if (v9->act != 0) {
                }
                float t6 = v9->cfg->life_time - 0.001f * (float)(v9->act->mtime - *(int *)((char *)v9->act->joints.alloc->blocks[v9->act->joints.blocks[v9->act->joints.first >> v9->act->joints.alloc->_block_size_shift]].data + (v9->act->joints.first & (v9->act->joints.alloc->_block_size - 1)) * 44 + 0x4));
                float v11;
                int v12;
                if (t6 < remainingTime) {
                    v11 = t6;
                    v12 = v10;
                } else {
                    v11 = remainingTime;
                    v12 = v8;
                }
                v13 = v11;
                v14 = v12;
            } else {
                v13 = remainingTime;
                v14 = v8;
            }
            remainingTime = v13;
            v7++;
            v8 = v14;
            v9 = (xFXRibbon *)((char *)v9 + 0x18);
        }
        v15 = v8;
    } else {
        v15 = index;
    }
    if (v15 != 0xffffffff) {
        ribbonPool[v15].clear();
        ribbonInUse[v15] = true;
        return &ribbonPool[v15];
    }
    return 0;
}
#endif

// 0x800D74F0, size 0x48, line 63
void zFXRibbonPoolDelete(xFXRibbon *&a0) {
    if (!a0) {
        return;
    }
    ribbonInUse[((int)a0 - (int)ribbonPool) / 24] = false;
    a0 = 0;
}

// 0x800D7540, size 0x14, line 74
void zFXRibbonPool_SceneReset() {
    memset(ribbonInUse, 0, 128);
}
