// 0x801C4580, size 0x10, line 17
void World::_OGtext_boxEntity::Deactivate() {
    this->Destroy();
}

// 0x801C4590, size 0x50, line 17
void World::_OGtext_boxEntity::Destroy() {
    this->~_OGtext_boxEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801C4640, size 0x8, line 17
void World::_OGtext_boxSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801C4650, size 0x4C, line 17
World::EntityStub *World::_OGtext_boxSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801C46A0, size 0x18, line 17
void World::_OGtext_boxSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801C46C0, size 0x68, line 17
World::Entity *World::_OGtext_boxSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World17_OGtext_boxEntity;
        *(int *)t1 = 0x49812a00;
    }
    return (World::Entity *)t1;
}

// 0x801C4770, size 0x4, line 239
namespace {
void parse_tag_blahblah(xtextbox::jot &a0, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
}
}

#ifdef NON_MATCHING
// 0x801C4780, size 0x3F4, line 258. Compiles, but does not match the original code.
namespace {
void cb_dispatch(xBase *a0, xBase *to, unsigned int a2, Sext::EventAny *a3) {
    switch ((int)a2) {
    case -1464258489:
    case 769856619: {
        if (((ztextbox *)to)->flag.active) {
            ((ztextbox *)to)->flag.active = false;
            if (((ztextbox *)to)->prev) {
                ((ztextbox *)to)->prev->next = ((ztextbox *)to)->next;
            }
            if (((ztextbox *)to)->next) {
                ((ztextbox *)to)->next->prev = ((ztextbox *)to)->prev;
            }
            if (head_active == (ztextbox *)to) {
                head_active = ((ztextbox *)to)->next;
            }
        }
        ((ztextbox *)to)->segments_size = 0;
        ((ztextbox *)to)->flag.dirty = true;
        ((ztextbox *)to)->flag.show_backdrop = true;
        unsigned int t1 = ((ztextbox *)to)->asset->text;
        if (t1) {
            char *t2 = xTextFindString(t1, 0);
            if (!t2) {
                ((ztextbox *)to)->segments_size = 0;
                ((ztextbox *)to)->flag.dirty = true;
            } else {
                ((ztextbox *)to)->segments_size = 0;
                ((ztextbox *)to)->flag.dirty = true;
                if (t2) {
                    ((ztextbox *)to)->segments[0] = t2;
                    ((ztextbox *)to)->segments_size++;
                    ((ztextbox *)to)->flag.dirty = true;
                }
            }
        }
        ((ztextbox *)to)->tb.font.shadowColor.rgbaU32 = ((((ztextbox *)to)->asset->shadowColor.a & 0xffff00ff) | ((((ztextbox *)to)->asset->shadowColor.b & 0xff) << 8)) | (((((ztextbox *)to)->asset->shadowColor.g << 16) & 0xffffff) | ((((ztextbox *)to)->asset->shadowColor.r & 0xff) << 24));
        ((ztextbox *)to)->tb.font.shadowOffsetX = ((ztextbox *)to)->asset->shadowOffsetX;
        ((ztextbox *)to)->tb.font.shadowOffsetY = ((ztextbox *)to)->asset->shadowOffsetY;
        break;
    }
    case 967408312:
        ((ztextbox *)to)->flag.show_backdrop = true;
        break;
    case -2118530986:
        ((ztextbox *)to)->flag.show_backdrop = false;
        break;
    case 663063458: {
        if (a3 && *(int *)a3) {
            char *t3 = xTextFindString(*(int *)a3, 0);
            if (!t3) {
                ((ztextbox *)to)->segments_size = 0;
                ((ztextbox *)to)->flag.dirty = true;
            } else {
                ((ztextbox *)to)->segments_size = 0;
                ((ztextbox *)to)->flag.dirty = true;
                if (t3) {
                    ((ztextbox *)to)->segments[0] = t3;
                    ((ztextbox *)to)->segments_size++;
                    ((ztextbox *)to)->flag.dirty = true;
                }
            }
        }
        if (!((ztextbox *)to)->flag.active) {
            ((ztextbox *)to)->flag.active = true;
            ((ztextbox *)to)->prev = 0;
            ((ztextbox *)to)->next = head_active;
            if (head_active) {
                head_active->prev = (ztextbox *)to;
            }
            head_active = (ztextbox *)to;
        }
        break;
    }
    case -1368200731: {
        if (((ztextbox *)to)->flag.active) {
            ((ztextbox *)to)->flag.active = false;
            if (((ztextbox *)to)->prev) {
                ((ztextbox *)to)->prev->next = ((ztextbox *)to)->next;
            }
            if (((ztextbox *)to)->next) {
                ((ztextbox *)to)->next->prev = ((ztextbox *)to)->prev;
            }
            if (head_active == (ztextbox *)to) {
                head_active = ((ztextbox *)to)->next;
            }
        }
        break;
    }
    case 778331539: {
        if (a3 && *(int *)a3) {
            char *t4 = xTextFindString(*(int *)a3, 0);
            if (!t4) {
                ((ztextbox *)to)->segments_size = 0;
                ((ztextbox *)to)->flag.dirty = true;
            } else {
                ((ztextbox *)to)->segments_size = 0;
                ((ztextbox *)to)->flag.dirty = true;
                if (t4) {
                    ((ztextbox *)to)->segments[0] = t4;
                    ((ztextbox *)to)->segments_size++;
                    ((ztextbox *)to)->flag.dirty = true;
                }
            }
        }
        break;
    }
    case 1702215630: {
        if (a3 && *(int *)a3) {
            char *t5 = xTextFindString(*(int *)a3, 0);
            if (t5 && t5) {
                *(char **)((char *)to + ((ztextbox *)to)->segments_size * 4 + 0xb0) = t5;
                ((ztextbox *)to)->segments_size++;
                ((ztextbox *)to)->flag.dirty = true;
            }
        }
        break;
    }
    case 1026392494:
        ((ztextbox *)to)->segments_size = 0;
        ((ztextbox *)to)->flag.dirty = true;
        break;
    }
}
}
#endif

#ifdef NON_MATCHING
// 0x801C4B80, size 0x170, line 486. Compiles, but does not match the original code.
void ztextbox::load(xBase &data, xDynAsset &asset, unsigned long a2) {
    xBaseInit(&data, &asset);
    ((ztextbox *)&data)->asset = (asset_type__v2 *)&asset;
    data.baseType = 0x49812a00;
    data.eventFunc = cb_dispatch;
    data.linkArray = (LinkAsset *)((char *)&asset + 0xa4);
    ((ztextbox *)&data)->tb.context = &data;
    ((ztextbox *)&data)->prev = 0;
    ((ztextbox *)&data)->next = 0;
    ((ztextbox *)&data)->flag.active = false;
    if (((*(unsigned char *)((char *)(ztextbox *)&data + 0x20) & -129) >> 7) & 1) {
        ((ztextbox *)&data)->flag.active = false;
        if (0) {
            *(int *)((char *)0 + 0xf4) = 0;
        }
        if (((ztextbox *)&data)->next) {
            ((ztextbox *)&data)->next->prev = ((ztextbox *)&data)->prev;
        }
        if (head_active == &data) {
            head_active = ((ztextbox *)&data)->next;
        }
    }
    ((ztextbox *)&data)->segments_size = 0;
    ((ztextbox *)&data)->flag.dirty = true;
    ((ztextbox *)&data)->flag.show_backdrop = true;
    unsigned int t1 = ((ztextbox *)&data)->asset->text;
    if ((int)t1) {
        char *t2 = xTextFindString(t1, 0);
        if (!t2) {
            ((ztextbox *)&data)->segments_size = 0;
            ((ztextbox *)&data)->flag.dirty = true;
        } else {
            ((ztextbox *)&data)->segments_size = 0;
            ((ztextbox *)&data)->flag.dirty = true;
            if (t2) {
                ((ztextbox *)&data)->segments[0] = t2;
                ((ztextbox *)&data)->segments_size++;
                ((ztextbox *)&data)->flag.dirty = true;
            }
        }
    }
    ((ztextbox *)&data)->tb.font.shadowColor.rgbaU32 = ((((ztextbox *)&data)->asset->shadowColor.a & 0xffff00ff) | ((((ztextbox *)&data)->asset->shadowColor.b & 0xff) << 8)) | (((((ztextbox *)&data)->asset->shadowColor.g << 16) & 0xffffff) | ((((ztextbox *)&data)->asset->shadowColor.r & 0xff) << 24));
    ((ztextbox *)&data)->tb.font.shadowOffsetX = ((ztextbox *)&data)->asset->shadowOffsetX;
    ((ztextbox *)&data)->tb.font.shadowOffsetY = ((ztextbox *)&data)->asset->shadowOffsetY;
}
#endif
