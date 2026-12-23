// 0x801CEFA0, size 0x10, line 53
void World::_OGUI_MotionEntity::Deactivate() {
    this->Destroy();
}

// 0x801CEFB0, size 0x50, line 53
void World::_OGUI_MotionEntity::Destroy() {
    this->~_OGUI_MotionEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801CF060, size 0x8, line 53
void World::_OGUI_MotionSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801CF070, size 0x4C, line 53
World::EntityStub *World::_OGUI_MotionSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801CF0C0, size 0x18, line 53
void World::_OGUI_MotionSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801CF0E0, size 0x68, line 53
World::Entity *World::_OGUI_MotionSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World18_OGUI_MotionEntity;
        *(int *)t1 = 0x49814600;
    }
    return (World::Entity *)t1;
}

// 0x801CF190, size 0xCC, line 220
void sendPadPressStartEvent(int a0) {
    zUI **v1;
    zUI *t3;
    int j;
    zUI *t1;
    zUI *element;
    if (a0) {
        t1 = uiElements[0];
        j = 1;
        v1 = uiElements + 1;
        element = t1;
        while (j < uiElementCount) {
            t3 = *v1;
            if (element->baseFlags & 1) {
                if (element->focus || element->asset) {
                    element->Signal(element, 0x1be6503e);
                }
            }
            j++;
            element = t3;
            v1++;
        }
        if (element->baseFlags & 1) {
            if (element->focus || element->asset) {
                element->Signal(element, 0x1be6503e);
            }
        }
    }
}

// 0x801CF260, size 0xC, line 280
float zUIGetTimer() {
    return afterTimer;
}

// 0x801CF270, size 0x464, line 299
// TODO: void zUIMgrInit(zScene *)
//   locals: int tidx; zUIText *ui1; zUIImage *ui2; zUIModel *ui3; zUIBox *ui4; zUIUserString *ui5; zUIController *ui7; zSc
//           aleform *ui8; int i; UIMotionCommandAsset *cmd; Sext::UI_Motion *asset; unsigned int j; UIMotionCommandColor *
//           color

#ifdef NON_MATCHING
// 0x801CF6E0, size 0x1BC, line 489. Compiles, but does not match the original code.
void zUIMgrUpdate(float dt) {
    zScene *t1 = globals.sceneCur;
    int t2 = (int)&Debug::quaternionFormatter + 0x50000;
    *(unsigned char *)((char *)t2 + 0x25c9) = 0;
    if (t1 && t1->sceneID == 0x4d4e5553) {
        *(unsigned char *)((char *)t2 + 0x25cb) = 0;
    }
    if (uiAnyActive) {
        int v1 = t2 + 9688;
        int i = 0;
        while (i < *(int *)((char *)t2 + 0x2dd8)) {
            *(unsigned char *)((char *)*(int *)v1 + 0xc2) = *(unsigned char *)((char *)*(int *)v1 + 0xc1);
            v1 += 4;
            i++;
        }
        if (*(float *)((char *)t2 + 0x2de0) != 0.0f) {
            float t3 = *(float *)((char *)t2 + 0x2de0) - dt;
            *(float *)((char *)t2 + 0x2de0) = t3;
            if (t3 <= 0.0f) {
                *(float *)((char *)t2 + 0x2de0) = 0.0f;
            }
        }
        int t4 = t2 + 9528;
        zCinematic *t5 = globals.runningCinematic;
        *(unsigned char *)((char *)t2 + 0x2538) = 1;
        *(unsigned char *)((char *)t4 + 0x1) = 1;
        *(unsigned char *)((char *)t4 + 0x2) = 1;
        *(unsigned char *)((char *)t4 + 0x3) = 1;
        if (!t5 && !globals.runningCameraFly) {
            if (xScreenFade_FadeInProgress()) {
                zUI::bAllowSelectInput = false;
            } else {
                zUI::bAllowSelectInput = true;
            }
        } else {
            zUI::bAllowSelectInput = false;
        }
        uiAnyActive = false;
        int v2 = 0;
        int v3 = t2 + 9688;
        while (v2 < *(int *)((char *)t2 + 0x2dd8)) {
            if (*(unsigned short *)((char *)*(int *)v3 + 0xe) & 1) {
                if ((*(unsigned char *)((char *)*(int *)v3 + 0xc1) || *(unsigned char *)((char *)*(int *)v3 + 0xc0)) || *(int *)((char *)*(int *)v3 + 0xcc)) {
                    ((VObj_1C_25_6488 *)*(int *)v3)->f25(dt);
                    uiAnyActive = true;
                }
            }
            v2++;
            v3 += 4;
        }
    }
}
#endif

// 0x801CF8A0, size 0xC, line 897
void zUIMgrEnablePause(bool a0) {
    UIMgr::pauseEnabled = a0;
}

// 0x801CF8B0, size 0xC, line 1026
void zUIMgrSetScreenLetterBox(bool a0) {
    screenLetterBoxActive = a0;
}

// 0x801CF8C0, size 0xC, line 1038
bool zUIMgrGetScreenLetterBox() {
    return screenLetterBoxActive;
}

// 0x801CF8D0, size 0xDC, line 1045
void zUIMgrRender() {
    zUI *t1;
    bool inCinematic = globals.runningCinematic != 0;
    int i = uiElementCount - 1;
    for (; i >= 0; i--) {
        t1 = uiElements[i];
        if (t1->visible) {
            if (!inCinematic || t1->baseFlags & 8) {
                if ((unsigned char)t1->current.color.rgbaU32 && !uiHDREnabled) {
                    if (!t1->IsForceHDR()) {
                        t1->Render();
                    }
                }
            }
        }
    }
}

// 0x801D0050, size 0x30, line 1235
void zUIMgrSortList(zUI **a0, int a1) {
    int tmp1;
    *((unsigned char *)&tmp1) = 0;
    quicksort<ElementCompare>(a0, a1, 4, (ElementCompare)&tmp1);
}
