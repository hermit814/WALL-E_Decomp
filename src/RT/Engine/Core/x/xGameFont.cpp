// 0x801E06E0, size 0x10, line 254
void xGameFontCache::ResetCache() {
    xGameFontCache::FontCacheTotal = 0;
}

// 0x801E06F0, size 0x1F4, line 498
// TODO: xModelInstance * @unnamed@WAD04_cpp@::load_model(unsigned long long)
//   locals: unsigned long oldest; model_cache_entry *e; xModelInstance *model; unsigned long i

#ifdef NON_MATCHING
// 0x801E08F0, size 0x314, line 718. Compiles, but does not match the original code.
namespace {
UI::Font *CNGTGetFont(unsigned long long fontUID) {
    void *t1;
    World::Entity *t5;
    unk::NodeHeader *t8;
    Overseer::ScadMgr *scadMgr_2;
    World::Entity *t16;
    int v10;
    int v8;
    int v6;
    int v9;
    int v7;
    int v5;
    Overseer::ScadMgr *scadMgr;
    World::EntityHandleBase *t4;
    int t12;
    int v3;
    World::EntityHandleBase *v4;
    World::EntityHandleBase *t14;
    unsigned int t2;
    unsigned int defaultFontHash;
    int t10;
    unsigned long long t3;
    World::EntityHandleBase *v1;
    Overseer::Goodie *t6;
    unk::NodeHeader *t7;
    unk::NodeHeader *t9;
    int t11;
    int t13;
    int v2;
    int t15;
    Overseer::Goodie *t17;
    t1 = (void *)&Debug::quaternionFormatter;
    if (!(signed char)*(unsigned char *)((char *)(Overseer::ScadMgr *)t1 + 0x11910)) {
        *(unsigned char *)((char *)(Overseer::ScadMgr *)t1 + 0x11910) = 1;
    }
    if (!(fontUID != 0)) {
        if (!*(int *)((char *)(Overseer::ScadMgr *)t1 + 0x118fc)) {
            t2 = xStrHash("DebugFont");
            defaultFontHash = t2;
            if ((int)t2) {
                scadMgr = Overseer::GetScadManager();
                t3 = xUIDMgrFindUID(defaultFontHash);
                if (*(int *)((char *)(Overseer::ScadMgr *)t1 + 0x11900) && !(*(unsigned long long *)((char *)t1 + 0x11908) != t3)) {
                    *(int *)((char *)(Overseer::ScadMgr *)t1 + 0x118fc) = *(int *)((char *)(Overseer::ScadMgr *)t1 + 0x11900);
                } else {
                    t4 = scadMgr->FindEntity(t3);
                    *(World::EntityHandleBase **)((char *)(Overseer::ScadMgr *)t1 + 0x118fc) = t4;
                    v1 = t4;
                    scadMgr = (Overseer::ScadMgr *)t4;
                    if (t4) {
                        if (!v1->rc.count) {
                            t5 = v1->entity;
                            t6 = v1->goodie;
                            scadMgr->goodieList.tail.prev = (unk::NodeHeader *)t6->ActivateEntity((World::EntityHandleBase *)scadMgr, (World::EntityStub *)t5);
                            ((Overseer::Goodie *)scadMgr->goodieList.freeList)->DestroyStub((World::EntityHandleBase *)scadMgr, (World::EntityStub *)t5);
                        }
                        scadMgr->goodieList.tail.next = (unk::NodeHeader *)((char *)scadMgr->goodieList.tail.next + 0x1);
                    }
                }
            }
        }
        scadMgr = (Overseer::ScadMgr *)*(int *)((char *)(Overseer::ScadMgr *)t1 + 0x11900);
        if ((unsigned int)scadMgr != (unsigned int)*(int *)((char *)(Overseer::ScadMgr *)t1 + 0x118fc)) {
            if (scadMgr) {
                t7 = scadMgr->goodieList.tail.next;
                scadMgr->goodieList.tail.next = (unk::NodeHeader *)((char *)t7 + -0x1);
                if (!((char *)t7 + -0x1)) {
                    t8 = scadMgr->goodieList.tail.prev;
                    t9 = scadMgr->goodieList.freeList;
                    scadMgr->goodieList.tail.prev = (unk::NodeHeader *)((Overseer::Goodie *)t9)->CreateStub((World::EntityHandleBase *)scadMgr, (World::Entity *)t8);
                    ((Overseer::Goodie *)scadMgr->goodieList.freeList)->DeactivateEntity((World::EntityHandleBase *)scadMgr, (World::Entity *)t8);
                }
            }
            *(int *)((char *)(Overseer::ScadMgr *)t1 + 0x11900) = *(int *)((char *)(Overseer::ScadMgr *)t1 + 0x118fc);
        }
        v9 = (unsigned int)fontUID;
        v10 = (unsigned int)(fontUID >> 32);
    } else {
        if (fontUID != *(unsigned long long *)((char *)t1 + 0x11908)) {
            t10 = *(int *)((char *)(Overseer::ScadMgr *)t1 + 0x11900);
            scadMgr_2 = Overseer::GetScadManager();
            if (t10 && (unsigned int)t10 != (unsigned int)*(int *)((char *)(Overseer::ScadMgr *)t1 + 0x118fc)) {
                t11 = *(int *)((char *)t10 + 0x8);
                (*(int *)((char *)t10 + 0x8))--;
                if (!*(int *)((char *)t10 + 0x8)) {
                    t12 = *(int *)((char *)t10 + 0x4);
                    t13 = *(int *)((char *)t10 + 0xc);
                    *(World::EntityStub **)((char *)t10 + 0x4) = ((Overseer::Goodie *)t13)->CreateStub((World::EntityHandleBase *)t10, (World::Entity *)t12);
                    ((Overseer::Goodie *)*(int *)((char *)t10 + 0xc))->DeactivateEntity((World::EntityHandleBase *)t10, (World::Entity *)t12);
                }
            }
            for (v2 = 0; v2 < *(int *)((char *)(Overseer::ScadMgr *)t1 + 0x68); v2++) {
                if (!(fontUID != *(unsigned long long *)((char *)((char *)t1 + 0x70) + v2 * 16))) {
                    v3 = *(int *)((char *)((char *)t1 + 0x70) + v2 * 16 + 0x8);
                    goto lab27_1;
                }
            }
            v3 = 0;
            lab27_1:;
            *(int *)((char *)(Overseer::ScadMgr *)t1 + 0x11900) = v3;
            if (!v3) {
                t14 = scadMgr_2->FindEntity(fontUID);
                *(World::EntityHandleBase **)((char *)(Overseer::ScadMgr *)t1 + 0x11900) = t14;
                v4 = t14;
            } else {
                v4 = (World::EntityHandleBase *)v3;
            }
            if (v4 && (unsigned int)v4 != (unsigned int)*(int *)((char *)(Overseer::ScadMgr *)t1 + 0x118fc)) {
                t15 = *(int *)((char *)(Overseer::ScadMgr *)t1 + 0x68);
                (*(int *)((char *)(Overseer::ScadMgr *)t1 + 0x68))++;
                *(int *)((char *)((char *)t1 + 0x70) + t15 * 16 + 0x4) = (unsigned int)fontUID;
                *(int *)((char *)((char *)t1 + 0x70) + t15 * 16) = (unsigned int)(fontUID >> 32);
                *(World::EntityHandleBase **)((char *)((char *)t1 + 0x70) + t15 * 16 + 0x8) = v4;
                if (!v4->rc.count) {
                    t16 = v4->entity;
                    t17 = v4->goodie;
                    v4->entity = t17->ActivateEntity(v4, (World::EntityStub *)t16);
                    v4->goodie->DestroyStub(v4, (World::EntityStub *)t16);
                }
                v5 = (unsigned int)fontUID;
                v6 = (unsigned int)(fontUID >> 32);
                v4->rc.count++;
            } else {
                v5 = 0;
                v6 = 0;
                *(int *)((char *)(Overseer::ScadMgr *)t1 + 0x11900) = *(int *)((char *)(Overseer::ScadMgr *)t1 + 0x118fc);
            }
            v7 = v5;
            v8 = v6;
        } else {
            v7 = (unsigned int)fontUID;
            v8 = (unsigned int)(fontUID >> 32);
        }
        v9 = v7;
        v10 = v8;
    }
    *(int *)((char *)(Overseer::ScadMgr *)t1 + 0x1190c) = v9;
    *(int *)((char *)(Overseer::ScadMgr *)t1 + 0x11908) = v10;
    if (*(int *)((char *)(Overseer::ScadMgr *)t1 + 0x11900)) {
        return (UI::Font *)*(int *)((char *)*(int *)((char *)(Overseer::ScadMgr *)t1 + 0x11900) + 0x4);
    }
    return 0;
}
}
#endif

#ifdef NON_MATCHING
// 0x801E0C10, size 0x1D4, line 795. Compiles, but does not match the original code.
namespace {
void CNGTRenderString(const xfont &font, const char *a1, unsigned long length, float x, float y, float z, const xColor_tag &color, unsigned char brightness) {
    char toPrint[1024];
    UI::RenderTextArgs args;
    if ((unsigned int)(length + 1) < 1024) {
        strncpy(toPrint, a1, length);
        toPrint[length] = 0;
        args.wrap = (WrapMode)0;
        args.xjustify = (XJustifyMode)0;
        args.yjustify = (YJustifyMode)0;
        unsigned long long t1 = font.id;
        UI::Font *t2 = CNGTGetFont(t1);
        args.font = t2;
        args.state = 0;
        args.background = 0;
        args.boundRect.x = 2.0f * x - 1.0f;
        args.boundRect.y = 1.0f - 2.0f * y;
        args.boundRect.w = 0.0f;
        args.boundRect.h = 0.0f;
        args.clipRect.x = -1.0f;
        args.clipRect.y = -1.0f;
        args.clipRect.w = 2.0f;
        args.clipRect.h = 2.0f;
        args.xScale = (2.0f * font.width) / (unsigned int)*(int *)((char *)(World::EffectEntity *)args.font->assetHandle->entity + 0x24);
        args.yScale = (2.0f * font.height) / (unsigned int)*(int *)((char *)(World::EffectEntity *)args.font->assetHandle->entity + 0x24);
        args.xSpace = 0.0f;
        args.ySpace = 0.0f;
        args.slant = 0.0f;
        args.color.r = (float)(color.rgbaU32 >> 24) / 255.0f;
        args.color.g = (float)((color.rgbaU32 >> 16) & 255) / 255.0f;
        args.color.b = (float)((color.rgbaU32 >> 8) & 255) / 255.0f;
        args.color.a = (float)(unsigned char)color.rgbaU32 / 255.0f;
        args.brightness = brightness;
        args.z = z;
        UI::RenderText(World::WorldPrivate::primaryScene, args, toPrint);
    }
}
}
#endif

// 0x801E0DF0, size 0x1E4, line 843
// TODO: @unnamed@WAD04_cpp@::CNGTGetBound(const xfont &, const char *, unsigned long)
//   locals: UI::Font *currentFont; basic_rect<float> toReturn; char *tempString

// 0x801E0FE0, size 0x368, line 989
// TODO: unsigned long @unnamed@WAD04_cpp@::parse_split_tag(xtextbox::split_tag &)
//   locals: substr s; char c

#ifdef NON_MATCHING
// 0x801E1350, size 0x178, line 1025. Compiles, but does not match the original code.
namespace {
char *parse_next_tag_jot(xtextbox::jot &a, const xtextbox &tb, const xtextbox &ctb, const char *text, unsigned long a4) {
    xtextbox::split_tag ti;
    ti.name.text = 0;
    ti.name.size = 0;
    ti.action.text = 0;
    ti.action.size = 0;
    ti.value.text = 0;
    ti.value.size = 0;
    ti.tag.text = (char *)text;
    ti.tag.size = a4;
    unsigned long t1 = parse_split_tag(ti);
    if (!(int)t1) {
        return 0;
    }
    a.s.text = (char *)text;
    a.s.size = t1;
    *(unsigned char *)((char *)&a + 0x8) = (((*(unsigned char *)((char *)&a + 0x8) | 64) << 1) & 128) | ((*(unsigned char *)((char *)&a + 0x8) | 64) & 0xffffff7f);
    int v5 = 1;
    substr tmp4;
    tmp4.text = (char *)"~";
    tmp4.size = v5;
    if (icompare(ti.name, tmp4)) {
        substr tmp3;
        tmp3.text = (char *)"reset";
        tmp3.size = 5;
        if (icompare(ti.name, tmp3)) {
            v5 = 0;
        }
    }
    if (v5) {
        int tmp2;
        xtextbox::tag_type *t2 = xtextbox::find_format_tag(ti.value, tmp2);
        a.tag = t2;
        if (t2 && t2->reset_tag) {
            t2->reset_tag(&a, (xtextbox *)&tb, (xtextbox *)&ctb, &ti);
        }
    } else {
        int tmp1;
        xtextbox::tag_type *t3 = xtextbox::find_format_tag(ti.name, tmp1);
        a.tag = t3;
        if (t3 && t3->parse_tag) {
            t3->parse_tag(&a, (xtextbox *)&tb, (xtextbox *)&ctb, &ti);
        }
    }
    return (char *)&text[t1];
}
}
#endif

#ifdef NON_MATCHING
// 0x801E14D0, size 0x3D4, line 1052. Compiles, but does not match the original code.
namespace {
char *parse_next_text_jot(xtextbox::jot &a, const xtextbox &tb, const xtextbox &a2, const char *a3, unsigned long a4) {
    char *nextChar;
    nextChar = (char *)(a3 + 1);
    char v2;
    switch ((unsigned int)*a3) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
    case 29:
    case 30:
    case 31:
    case 32:
    case 33:
    case 34:
    case 35:
    case 36:
    case 37:
    case 38:
    case 39:
    case 40:
    case 41:
    case 42:
    case 43:
    case 44:
    case 45:
    case 46:
    case 47:
    case 48:
    case 49:
    case 50:
    case 51:
    case 52:
    case 53:
    case 54:
    case 55:
    case 56:
    case 57:
    case 58:
    case 59:
    case 60:
    case 61:
    case 62:
    case 63:
    case 64:
    case 65:
    case 66:
    case 67:
    case 68:
    case 69:
    case 70:
    case 71:
    case 72:
    case 73:
    case 74:
    case 75:
    case 76:
    case 77:
    case 78:
    case 79:
    case 80:
    case 81:
    case 82:
    case 83:
    case 84:
    case 85:
    case 86:
    case 87:
    case 88:
    case 89:
    case 90:
    case 91:
    case 92:
    case 93:
    case 94:
    case 95:
    case 96:
    case 97:
    case 98:
    case 99:
    case 100:
    case 101:
    case 102:
    case 103:
    case 104:
    case 105:
    case 106:
    case 107:
    case 108:
    case 109:
    case 110:
    case 111:
    case 112:
    case 113:
    case 114:
    case 115:
    case 116:
    case 117:
    case 118:
    case 119:
    case 120:
    case 121:
    case 122:
    case 123:
    case 124:
    case 125:
    case 126:
    case 127: {
        v2 = *a3;
        break;
    }
    case 128:
    case 129:
    case 130:
    case 131:
    case 132:
    case 133:
    case 134:
    case 135:
    case 136:
    case 137:
    case 138:
    case 139:
    case 140:
    case 141:
    case 142:
    case 143:
    case 144:
    case 145:
    case 146:
    case 147:
    case 148:
    case 149:
    case 150:
    case 151:
    case 152:
    case 153:
    case 154:
    case 155:
    case 156:
    case 157:
    case 158:
    case 159:
    case 160:
    case 161:
    case 162:
    case 163:
    case 164:
    case 165:
    case 166:
    case 167:
    case 168:
    case 169:
    case 170:
    case 171:
    case 172:
    case 173:
    case 174:
    case 175:
    case 176:
    case 177:
    case 178:
    case 179:
    case 180:
    case 181:
    case 182:
    case 183:
    case 184:
    case 185:
    case 186:
    case 187:
    case 188:
    case 189:
    case 190:
    case 191:
    case 192:
    case 193:
    case 194:
    case 195:
    case 196:
    case 197:
    case 198:
    case 199:
    case 200:
    case 201:
    case 202:
    case 203:
    case 204:
    case 205:
    case 206:
    case 207:
    case 208:
    case 209:
    case 210:
    case 211:
    case 212:
    case 213:
    case 214:
    case 215:
    case 216:
    case 217:
    case 218:
    case 219:
    case 220:
    case 221:
    case 222:
    case 223: {
        char v3 = *nextChar;
        nextChar++;
        v2 = ((*a3 & 31) << 6) + (v3 & 63);
        break;
    }
    case 224:
    case 225:
    case 226:
    case 227:
    case 228:
    case 229:
    case 230:
    case 231:
    case 232:
    case 233:
    case 234:
    case 235:
    case 236:
    case 237:
    case 238:
    case 239: {
        char v4 = nextChar[1];
        char v5 = *nextChar;
        nextChar += 2;
        v2 = ((v5 & 63) << 6) + ((v4 & 63) + ((*a3 & 15) << 12));
        break;
    }
    default: {
        int v6 = (*nextChar & 63) << 12;
        int v7 = (nextChar[1] & 63) << 6;
        char v8 = nextChar[2];
        nextChar += 3;
        v2 = (v8 & 63) + v7 + (((*a3 & 7) << 18) + v6);
        break;
    }
    }
    bool hasSpaceChar = false;
    if (xtextbox::japanese_word_breaking && v2 >= 256) {
        if (nextChar < &a3[a4]) {
            char v9;
            switch ((unsigned int)*nextChar) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
            case 16:
            case 17:
            case 18:
            case 19:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 25:
            case 26:
            case 27:
            case 28:
            case 29:
            case 30:
            case 31:
            case 32:
            case 33:
            case 34:
            case 35:
            case 36:
            case 37:
            case 38:
            case 39:
            case 40:
            case 41:
            case 42:
            case 43:
            case 44:
            case 45:
            case 46:
            case 47:
            case 48:
            case 49:
            case 50:
            case 51:
            case 52:
            case 53:
            case 54:
            case 55:
            case 56:
            case 57:
            case 58:
            case 59:
            case 60:
            case 61:
            case 62:
            case 63:
            case 64:
            case 65:
            case 66:
            case 67:
            case 68:
            case 69:
            case 70:
            case 71:
            case 72:
            case 73:
            case 74:
            case 75:
            case 76:
            case 77:
            case 78:
            case 79:
            case 80:
            case 81:
            case 82:
            case 83:
            case 84:
            case 85:
            case 86:
            case 87:
            case 88:
            case 89:
            case 90:
            case 91:
            case 92:
            case 93:
            case 94:
            case 95:
            case 96:
            case 97:
            case 98:
            case 99:
            case 100:
            case 101:
            case 102:
            case 103:
            case 104:
            case 105:
            case 106:
            case 107:
            case 108:
            case 109:
            case 110:
            case 111:
            case 112:
            case 113:
            case 114:
            case 115:
            case 116:
            case 117:
            case 118:
            case 119:
            case 120:
            case 121:
            case 122:
            case 123:
            case 124:
            case 125:
            case 126:
            case 127: {
                v9 = *nextChar;
                break;
            }
            case 128:
            case 129:
            case 130:
            case 131:
            case 132:
            case 133:
            case 134:
            case 135:
            case 136:
            case 137:
            case 138:
            case 139:
            case 140:
            case 141:
            case 142:
            case 143:
            case 144:
            case 145:
            case 146:
            case 147:
            case 148:
            case 149:
            case 150:
            case 151:
            case 152:
            case 153:
            case 154:
            case 155:
            case 156:
            case 157:
            case 158:
            case 159:
            case 160:
            case 161:
            case 162:
            case 163:
            case 164:
            case 165:
            case 166:
            case 167:
            case 168:
            case 169:
            case 170:
            case 171:
            case 172:
            case 173:
            case 174:
            case 175:
            case 176:
            case 177:
            case 178:
            case 179:
            case 180:
            case 181:
            case 182:
            case 183:
            case 184:
            case 185:
            case 186:
            case 187:
            case 188:
            case 189:
            case 190:
            case 191:
            case 192:
            case 193:
            case 194:
            case 195:
            case 196:
            case 197:
            case 198:
            case 199:
            case 200:
            case 201:
            case 202:
            case 203:
            case 204:
            case 205:
            case 206:
            case 207:
            case 208:
            case 209:
            case 210:
            case 211:
            case 212:
            case 213:
            case 214:
            case 215:
            case 216:
            case 217:
            case 218:
            case 219:
            case 220:
            case 221:
            case 222:
            case 223: {
                v9 = ((*nextChar & 31) << 6) + (nextChar[1] & 63);
                break;
            }
            case 224:
            case 225:
            case 226:
            case 227:
            case 228:
            case 229:
            case 230:
            case 231:
            case 232:
            case 233:
            case 234:
            case 235:
            case 236:
            case 237:
            case 238:
            case 239: {
                v9 = ((nextChar[1] & 63) << 6) + ((nextChar[2] & 63) + ((*nextChar & 15) << 12));
                break;
            }
            default: {
                v9 = (nextChar[3] & 63) + ((nextChar[2] & 63) << 6) + (((*nextChar & 7) << 18) + ((nextChar[1] & 63) << 12));
                break;
            }
            }
            if (v9 == 57344) {
                hasSpaceChar = true;
            } else {
                a.flag.japanese_break = true;
            }
        } else {
            a.flag.japanese_break = true;
        }
    }
    a.s.text = (char *)a3;
    a.flag.merge = true;
    a.cb = (callback *)&xtextbox::text_cb;
    a.context = 0;
    a.context_size = 0;
    if (hasSpaceChar) {
        char v10 = *nextChar;
        nextChar++;
        switch ((unsigned int)v10) {
        case 128:
        case 129:
        case 130:
        case 131:
        case 132:
        case 133:
        case 134:
        case 135:
        case 136:
        case 137:
        case 138:
        case 139:
        case 140:
        case 141:
        case 142:
        case 143:
        case 144:
        case 145:
        case 146:
        case 147:
        case 148:
        case 149:
        case 150:
        case 151:
        case 152:
        case 153:
        case 154:
        case 155:
        case 156:
        case 157:
        case 158:
        case 159:
        case 160:
        case 161:
        case 162:
        case 163:
        case 164:
        case 165:
        case 166:
        case 167:
        case 168:
        case 169:
        case 170:
        case 171:
        case 172:
        case 173:
        case 174:
        case 175:
        case 176:
        case 177:
        case 178:
        case 179:
        case 180:
        case 181:
        case 182:
        case 183:
        case 184:
        case 185:
        case 186:
        case 187:
        case 188:
        case 189:
        case 190:
        case 191:
        case 192:
        case 193:
        case 194:
        case 195:
        case 196:
        case 197:
        case 198:
        case 199:
        case 200:
        case 201:
        case 202:
        case 203:
        case 204:
        case 205:
        case 206:
        case 207:
        case 208:
        case 209:
        case 210:
        case 211:
        case 212:
        case 213:
        case 214:
        case 215:
        case 216:
        case 217:
        case 218:
        case 219:
        case 220:
        case 221:
        case 222:
        case 223:
            nextChar++;
            break;
        case 224:
        case 225:
        case 226:
        case 227:
        case 228:
        case 229:
        case 230:
        case 231:
        case 232:
        case 233:
        case 234:
        case 235:
        case 236:
        case 237:
        case 238:
        case 239:
            nextChar += 2;
            break;
        default:
            nextChar += 3;
            break;
        }
        char v11 = *nextChar;
        nextChar++;
        switch ((unsigned int)v11) {
        case 128:
        case 129:
        case 130:
        case 131:
        case 132:
        case 133:
        case 134:
        case 135:
        case 136:
        case 137:
        case 138:
        case 139:
        case 140:
        case 141:
        case 142:
        case 143:
        case 144:
        case 145:
        case 146:
        case 147:
        case 148:
        case 149:
        case 150:
        case 151:
        case 152:
        case 153:
        case 154:
        case 155:
        case 156:
        case 157:
        case 158:
        case 159:
        case 160:
        case 161:
        case 162:
        case 163:
        case 164:
        case 165:
        case 166:
        case 167:
        case 168:
        case 169:
        case 170:
        case 171:
        case 172:
        case 173:
        case 174:
        case 175:
        case 176:
        case 177:
        case 178:
        case 179:
        case 180:
        case 181:
        case 182:
        case 183:
        case 184:
        case 185:
        case 186:
        case 187:
        case 188:
        case 189:
        case 190:
        case 191:
        case 192:
        case 193:
        case 194:
        case 195:
        case 196:
        case 197:
        case 198:
        case 199:
        case 200:
        case 201:
        case 202:
        case 203:
        case 204:
        case 205:
        case 206:
        case 207:
        case 208:
        case 209:
        case 210:
        case 211:
        case 212:
        case 213:
        case 214:
        case 215:
        case 216:
        case 217:
        case 218:
        case 219:
        case 220:
        case 221:
        case 222:
        case 223:
            nextChar++;
            break;
        case 224:
        case 225:
        case 226:
        case 227:
        case 228:
        case 229:
        case 230:
        case 231:
        case 232:
        case 233:
        case 234:
        case 235:
        case 236:
        case 237:
        case 238:
        case 239:
            nextChar += 2;
            break;
        default:
            nextChar += 3;
            break;
        }
        a.s.size = (int)nextChar - (int)a3;
        xVec3 tmp1;
        CNGTGetBound(*(const xfont *)&tmp1, (const char *)&tb, (unsigned long)a.s.text);
        ((xVec3 *)&a.bounds)->assign(tmp1.x, tmp1.y, tmp1.z);
        float t1 = tmp1.y;
        float t2 = tmp1.z;
        float loc_34[1];
        a.bounds.h = loc_34[0];
    } else {
        a.s.size = (int)nextChar - (int)a3;
        unsigned long long t3 = tb.font.id;
        UI::Font *t4 = CNGTGetFont(t3);
        float t5 = tb.font.height;
        float v12 = 0.0f;
        if (v2 >= *(int *)((char *)(UI::Font *)t4->assetHandle->entity + 0x20)) {
            hasSpaceChar = 65535;
        } else {
            hasSpaceChar = *(unsigned short *)((char *)*(int *)((char *)(UI::Font *)t4->assetHandle->entity + 0x1c) + v2 * 2);
        }
        if (hasSpaceChar != 65535) {
            v12 = (float)(*(short *)((char *)((UI::Font *)t4->assetHandle->entity)->assetHandle + hasSpaceChar * 12 + 0x2) + (*(short *)((char *)((UI::Font *)t4->assetHandle->entity)->assetHandle + hasSpaceChar * 12) + *(short *)((char *)((UI::Font *)t4->assetHandle->entity)->assetHandle + hasSpaceChar * 12 + 0x4)));
        }
        ((xVec3 *)&a.bounds)->assign(0.0f, 0.0f, v12 * (tb.font.width / (unsigned int)*(int *)((char *)(World::EffectEntity *)t4->assetHandle->entity + 0x24)));
        a.bounds.h = t5;
    }
    switch (v2) {
    case 10:
        *(unsigned char *)((char *)&a + 0x8) = (((*(unsigned char *)((char *)&a + 0x8) | 20) << 3) & 128) | ((*(unsigned char *)((char *)&a + 0x8) | 20) & 0xffffff7f);
        break;
    case 9:
        *(unsigned char *)((char *)&a + 0x8) = (((*(unsigned char *)((char *)&a + 0x8) | 17) << 3) & 128) | ((*(unsigned char *)((char *)&a + 0x8) | 17) & 0xffffff7f);
        break;
    case 45:
        a.flag.word_end = true;
        break;
    case 32:
        *(unsigned char *)((char *)&a + 0x8) = (((*(unsigned char *)((char *)&a + 0x8) | 16) << 3) & 128) | ((*(unsigned char *)((char *)&a + 0x8) | 16) & 0xffffff7f);
        break;
    }
    return &a.s.text[a.s.size];
}
}
#endif

// 0x801E18B0, size 0x5B0, line 1200
// TODO: void @unnamed@WAD04_cpp@::load_tex_args(@unnamed@WAD04_cpp@::tex_args &, const substr &)
//   locals: tag_entry_list el; unsigned long long id; substr *name

// 0x801E1E60, size 0x360, line 1292
// TODO: void @unnamed@WAD04_cpp@::load_model_args(@unnamed@WAD04_cpp@::model_args &, const substr &)
//   locals: tag_entry_list el; unsigned long long id; substr *name

// 0x801E21C0, size 0x964, line 1370
// TODO: unsigned int @unnamed@WAD04_cpp@::clear_oldest_layout(bool)
//   locals: unsigned int index; unsigned long i

// 0x801E2BF0, size 0x24, line 1433
void xtextbox::text_render(const xtextbox::jot &j, const xtextbox &tb, float x, float y) {
    CNGTRenderString(tb.font, *(const char **)&j, *(unsigned long *)((char *)&j + 4), x, y, *(float *)((char *)&tb + 0x4c), *(xColor_tag *)((char *)&tb + 0x14), *((unsigned char *)&tb + 0x38));
}

// 0x801E2C20, size 0x38, line 1445
void xtextbox::set_text(const char *a0) {
    if (!a0) {
        this->texts_size = 0;
        this->text_hash = 0;
        return;
    } else {
        this->text.text = (char *)a0;
        this->text.size = 0x40000000;
        this->set_text((const char **)&this->text, &this->text.size, 1);
        return;
    }
}

// 0x801E2C60, size 0xC8, line 1463
void xtextbox::set_text(const char **a0, const unsigned long *a1, unsigned long a2) {
    unsigned long i;
    const unsigned long *v4;
    const char **v1;
    const char **v3;
    int t1;
    unsigned int v2;
    int t2;
    *(int *)((char *)this + 0x74) = a2;
    *(int *)((char *)this + 0x80) = 0;
    int t3;
    if (a2) {
        *(const char ***)((char *)this + 0x6c) = a0;
        *(const unsigned long **)((char *)this + 0x70) = a1;
        if (a1 == 0) {
            v1 = a0;
            i = 0;
            while (i < a2) {
                t1 = *(int *)v1;
                *(int *)((char *)this + 0x80) = *(int *)((char *)this + 0x80) * 131 + xStrHash((const char *)t1);
                v1++;
                i++;
            }
        } else {
            v2 = 0;
            v4 = a1;
            v3 = a0;
            while (v2 < a2) {
                t2 = *(int *)v3;
                t3 = *(int *)v4;
                *(int *)((char *)this + 0x80) = *(int *)((char *)this + 0x80) * 131 + xStrHash((const char *)t2, t3);
                v4++;
                v3++;
                v2++;
            }
        }
    }
}

#ifdef NON_MATCHING
// 0x801E2D30, size 0x1B4, line 1649. Compiles, but does not match the original code.
void xtextbox::layout::free_unused_blocks() {
int d__ __attribute__((aligned(16))); (void)d__;
    int v1;
    int v12;
    jot_line_block *jl;
    int t3;
    jot_block *j;
    int t8;
    int v2;
    int v13;
    unsigned long t6;
    unsigned long v19;
    unsigned long v14;
    jot_block *t2;
    jot_block *v10;
    jot_block *v7;
    jot_block *v3;
    jot_block *v8;
    jot_block *v11;
    jot_line_block *t7;
    jot_line_block *v22;
    jot_line_block *v18;
    jot_line_block *v15;
    jot_line_block *v20;
    jot_line_block *v23;
    unsigned long t1;
    unsigned long v6;
    unsigned long i;
    t1 = this->_jots_size;
    t2 = this->first_jot_block;
    if (t1 > 16) {
        t3 = t1 - 1;
        if ((unsigned int)t3 >> 4 > 8) {
            v1 = 0;
            if (t1 >= 16 && (unsigned int)t3 >= 15) {
                v1 = 1;
            }
            v2 = 0;
            if (v1 && (unsigned int)(this->_jots_size - 1) >= this->_jots_size - 16) {
                v2 = 1;
            }
            if (v2 && t1 > 144) {
                v3 = t2;
                i = t1;
                for (int i4 = 0; i4 < (unsigned int)(t1 - 17) >> 7; i4++) {
                    v3 = v3->next_block->next_block->next_block->next_block->next_block->next_block->next_block->next_block;
                    i -= 128;
                }
                v6 = i;
                v7 = v3;
            } else {
                v6 = t1;
                v7 = t2;
            }
        } else {
            v6 = t1;
            v7 = t2;
        }
        if (v6 > 16) {
            v8 = v7;
            for (int i5 = 0; i5 < (unsigned int)(v6 - 1) >> 4; i5++) {
                v8 = v8->next_block;
            }
            v10 = v8;
        } else {
            v10 = v7;
        }
    } else {
        v10 = t2;
    }
    v11 = v10;
    while (v11->next_block) {
        v11->next_block = 0;
        j->used = false;
        v11 = j;
    }
    t6 = this->_lines_size;
    t7 = this->first_line_block;
    if (t6 > 4) {
        t8 = t6 - 1;
        if ((unsigned int)t8 >> 2 > 8) {
            v12 = 0;
            if (t6 >= 4 && (unsigned int)t8 >= 3) {
                v12 = 1;
            }
            v13 = 0;
            if (v12 && (unsigned int)(this->_lines_size - 1) >= this->_lines_size - 4) {
                v13 = 1;
            }
            if (v13 && t6 > 36) {
                v14 = t6;
                v15 = t7;
                for (int i9 = 0; i9 < (unsigned int)(t6 - 5) >> 5; i9++) {
                    v14 -= 32;
                    v15 = v15->next_block->next_block->next_block->next_block->next_block->next_block->next_block->next_block;
                }
                v18 = v15;
                v19 = v14;
            } else {
                v18 = t7;
                v19 = t6;
            }
        } else {
            v18 = t7;
            v19 = t6;
        }
        if (v19 > 4) {
            v20 = v18;
            for (int i10 = 0; i10 < (unsigned int)(v19 - 1) >> 2; i10++) {
                v20 = v20->next_block;
            }
            v22 = v20;
        } else {
            v22 = v18;
        }
    } else {
        v22 = t7;
    }
    v23 = v22;
    while (v23->next_block) {
        v23->next_block = 0;
        jl->used = false;
        v23 = jl;
    }
}
#endif

#ifdef NON_MATCHING
// 0x801E2EF0, size 0x354, line 1770. Compiles, but does not match the original code.
xtextbox::layout *xtextbox::temp_layout(bool cache) const {
    tl_cache_entry *e;
    bool refresh;
    unsigned long index;
    float t1;
    float t2;
    float t3;
    float t4;
    float t5;
    float t6;
    float t7;
    float t8;
    float t9;
    float t10;
    float t11;
    float t12;
    float t13;
    float t14;
    float t15;
    float t16;
    float t17;
    float t18;
    float t19;
    float t20;
    refresh = false;
    index = 0;
    if (cache) {
        for (e = tl_cache; index < 16; index++, e = (tl_cache_entry *)((char *)e + 0x130)) {
            if (!e->tl.changed(*this)) {
                goto lab6_1;
            }
        }
        lab6_1:;
    } else {
        index = 16;
    }
    if (index >= 16) {
        refresh = true;
        index = clear_oldest_layout(false);
    }
    e = &tl_cache[index];
    if (refresh) {
        e->tl.tb.font.id = this->font.id;
        ((xVec3 *)&e->tl.tb.font.width)->assign(this->font.width, this->font.height, this->font.space);
        t1 = this->font.height;
        t2 = this->font.space;
        e->tl.tb.font.color.rgbaU32 = this->font.color.rgbaU32;
        e->tl.tb.font.shadowColor.rgbaU32 = this->font.shadowColor.rgbaU32;
        ((xVec3 *)&e->tl.tb.font.shadowOffsetX)->assign(this->font.shadowOffsetX, this->font.shadowOffsetY, this->font.clip.x);
        t3 = this->font.shadowOffsetY;
        t4 = this->font.clip.x;
        ((xVec3 *)&e->tl.tb.font.clip.y)->assign(this->font.clip.y, this->font.clip.w, this->font.clip.h);
        t5 = this->font.clip.w;
        t6 = this->font.clip.h;
        e->tl.tb.brightness = this->brightness;
        e->tl.tb.pad[0] = this->pad[0];
        e->tl.tb.pad[1] = this->pad[1];
        e->tl.tb.pad[2] = this->pad[2];
        ((xVec3 *)&e->tl.tb.bounds)->assign(this->bounds.x, this->bounds.y, this->bounds.w);
        t7 = this->bounds.y;
        t8 = this->bounds.w;
        e->tl.tb.bounds.h = this->bounds.h;
        e->tl.tb.draw_depth = this->draw_depth;
        e->tl.tb.flags = this->flags;
        ((xVec3 *)&e->tl.tb.line_space)->assign(this->line_space, this->tab_stop, this->left_indent);
        t9 = this->tab_stop;
        t10 = this->left_indent;
        e->tl.tb.right_indent = this->right_indent;
        e->tl.tb.cb = this->cb;
        e->tl.tb.context = this->context;
        e->tl.tb.texts = this->texts;
        e->tl.tb.text_sizes = this->text_sizes;
        e->tl.tb.texts_size = this->texts_size;
        e->tl.tb.text = this->text;
        e->tl.tb.text_hash = this->text_hash;
        e->tl.calc(*this, 0);
        e->last_used.ticks = OSGetTime() - *(unsigned long long *)&System::TimePrivate::startupTicks;
    } else {
        e->tl.tb.font.id = this->font.id;
        ((xVec3 *)&e->tl.tb.font.width)->assign(this->font.width, this->font.height, this->font.space);
        t11 = this->font.height;
        t12 = this->font.space;
        e->tl.tb.font.color.rgbaU32 = this->font.color.rgbaU32;
        e->tl.tb.font.shadowColor.rgbaU32 = this->font.shadowColor.rgbaU32;
        ((xVec3 *)&e->tl.tb.font.shadowOffsetX)->assign(this->font.shadowOffsetX, this->font.shadowOffsetY, this->font.clip.x);
        t13 = this->font.shadowOffsetY;
        t14 = this->font.clip.x;
        ((xVec3 *)&e->tl.tb.font.clip.y)->assign(this->font.clip.y, this->font.clip.w, this->font.clip.h);
        t15 = this->font.clip.w;
        t16 = this->font.clip.h;
        e->tl.tb.brightness = this->brightness;
        e->tl.tb.pad[0] = this->pad[0];
        e->tl.tb.pad[1] = this->pad[1];
        e->tl.tb.pad[2] = this->pad[2];
        ((xVec3 *)&e->tl.tb.bounds)->assign(this->bounds.x, this->bounds.y, this->bounds.w);
        t17 = this->bounds.y;
        t18 = this->bounds.w;
        e->tl.tb.bounds.h = this->bounds.h;
        e->tl.tb.draw_depth = this->draw_depth;
        e->tl.tb.flags = this->flags;
        ((xVec3 *)&e->tl.tb.line_space)->assign(this->line_space, this->tab_stop, this->left_indent);
        t19 = this->tab_stop;
        t20 = this->left_indent;
        e->tl.tb.right_indent = this->right_indent;
        e->tl.tb.cb = this->cb;
        e->tl.tb.context = this->context;
        e->tl.tb.texts = this->texts;
        e->tl.tb.text_sizes = this->text_sizes;
        e->tl.tb.texts_size = this->texts_size;
        e->tl.tb.text = this->text;
        e->tl.tb.text_hash = this->text_hash;
    }
    if (cache) {
        e->last_used.ticks = OSGetTime() - *(unsigned long long *)&System::TimePrivate::startupTicks;
    }
    return &e->tl;
}
#endif

// 0x801E3250, size 0x10, line 1817
void xtextbox::render(xtextbox::layout &a0, int a1, int a2) const {
    a0.render(*this, a1, a2);
}

// 0x801E3260, size 0x10, line 1829
float xtextbox::yextent(float a0, int &a1, const xtextbox::layout &a2, int a3, int a4) const {
    return a2.yextent(a0, a1, a3, a4);
}

// 0x801E3270, size 0x3E4, line 1834
// TODO: tag_entry_list xtextbox::read_tag(const substr &)
//   locals: unsigned long entries_used; substr it; substr delims; substr sub_delims; tag_entry_list ret; char *d; tag_entr
//           y *entry

// 0x801E3660, size 0x364, line 1925
// TODO: void xtextbox::clear_layout_cache()
//   locals: unsigned long index

#ifdef NON_MATCHING
// 0x801E39D0, size 0x364, line 1956. Compiles, but does not match the original code.
static inline char *trim_line_l1(xtextbox::layout *self, char *v3, unsigned long i) {
    jot_block *v1;
    unsigned long v2;
    for (v1 = self->first_jot_block, v2 = i; v1 && v2 >= 16; v1 = v1->next_block, v2 -= 16) {
    }
    if (v1) {
        v3 = ((char *)v1 + v2 * 56);
    } else {
        v3 = 0;
    }
    return v3;
}
static inline unsigned long trim_line_l2(xtextbox::layout *self, unsigned long i) {
    unsigned long v4;
    jot_block *v5;
    char *v6;
    jot_block *v7;
    unsigned int v8;
    char *v9;
    unsigned long t2 = self->_jots_size;
    if ((unsigned int)(i + 1) >= t2) {
        self->_jots_size = i;
    } else {
        self->_jots_size--;
        while (i < self->_jots_size) {
            for (v4 = i, v5 = self->first_jot_block; v5 && v4 >= 16; v5 = v5->next_block, v4 -= 16) {
            }
            if (v5) {
                v6 = ((char *)v5 + v4 * 56);
            } else {
                v6 = 0;
            }
            for (v7 = self->first_jot_block, v8 = i + 1; v7 && v8 >= 16; v7 = v7->next_block, v8 -= 16) {
            }
            if (v7) {
                v9 = ((char *)v7 + v8 * 56);
            } else {
                v9 = 0;
            }
            int t3 = *(int *)((char *)v9 + 0x4);
            i++;
            *(int *)v6 = *(int *)v9;
            *(int *)((char *)v6 + 0x4) = t3;
            *(unsigned short *)((char *)v6 + 0x8) = *(unsigned short *)((char *)v9 + 0x8);
            *(unsigned short *)((char *)v6 + 0xa) = *(unsigned short *)((char *)v9 + 0xa);
            *(int *)((char *)v6 + 0xc) = *(int *)((char *)v9 + 0xc);
            ((xVec3 *)(v6 + 16))->assign(*(float *)((char *)v9 + 0x10), *(float *)((char *)v9 + 0x14), *(float *)((char *)v9 + 0x18));
            float t4 = *(float *)((char *)v9 + 0x14);
            float t5 = *(float *)((char *)v9 + 0x18);
            ((xVec3 *)(v6 + 28))->assign(*(float *)((char *)v9 + 0x1c), *(float *)((char *)v9 + 0x20), *(float *)((char *)v9 + 0x24));
            float t6 = *(float *)((char *)v9 + 0x20);
            float t7 = *(float *)((char *)v9 + 0x24);
            *(float *)((char *)v6 + 0x28) = *(float *)((char *)v9 + 0x28);
            *(float *)((char *)v6 + 0x2c) = *(float *)((char *)v9 + 0x2c);
            *(int *)((char *)v6 + 0x30) = *(int *)((char *)v9 + 0x30);
            *(int *)((char *)v6 + 0x34) = *(int *)((char *)v9 + 0x34);
        }
    }
    return i;
}
static inline char *trim_line_l3(xtextbox::layout *self, char *v12, unsigned long i_2) {
    jot_block *v10;
    unsigned long v11;
    for (v10 = self->first_jot_block, v11 = i_2; v10 && v11 >= 16; v10 = v10->next_block, v11 -= 16) {
    }
    if (v10) {
        v12 = ((char *)v10 + v11 * 56);
    } else {
        v12 = 0;
    }
    return v12;
}
static inline unsigned long trim_line_l4(xtextbox::layout *self, unsigned long i_2) {
    unsigned long v13;
    jot_block *v14;
    char *v15;
    jot_block *v16;
    unsigned int v17;
    char *v18;
    unsigned long t9 = self->_jots_size;
    if ((unsigned int)(i_2 + 1) >= t9) {
        self->_jots_size = i_2;
    } else {
        self->_jots_size--;
        while (i_2 < self->_jots_size) {
            for (v13 = i_2, v14 = self->first_jot_block; v14 && v13 >= 16; v14 = v14->next_block, v13 -= 16) {
            }
            if (v14) {
                v15 = ((char *)v14 + v13 * 56);
            } else {
                v15 = 0;
            }
            for (v16 = self->first_jot_block, v17 = i_2 + 1; v16 && v17 >= 16; v16 = v16->next_block, v17 -= 16) {
            }
            if (v16) {
                v18 = ((char *)v16 + v17 * 56);
            } else {
                v18 = 0;
            }
            int t10 = *(int *)((char *)v18 + 0x4);
            i_2++;
            *(int *)v15 = *(int *)v18;
            *(int *)((char *)v15 + 0x4) = t10;
            *(unsigned short *)((char *)v15 + 0x8) = *(unsigned short *)((char *)v18 + 0x8);
            *(unsigned short *)((char *)v15 + 0xa) = *(unsigned short *)((char *)v18 + 0xa);
            *(int *)((char *)v15 + 0xc) = *(int *)((char *)v18 + 0xc);
            ((xVec3 *)(v15 + 16))->assign(*(float *)((char *)v18 + 0x10), *(float *)((char *)v18 + 0x14), *(float *)((char *)v18 + 0x18));
            float t11 = *(float *)((char *)v18 + 0x14);
            float t12 = *(float *)((char *)v18 + 0x18);
            ((xVec3 *)(v15 + 28))->assign(*(float *)((char *)v18 + 0x1c), *(float *)((char *)v18 + 0x20), *(float *)((char *)v18 + 0x24));
            float t13 = *(float *)((char *)v18 + 0x20);
            float t14 = *(float *)((char *)v18 + 0x24);
            *(float *)((char *)v15 + 0x28) = *(float *)((char *)v18 + 0x28);
            *(float *)((char *)v15 + 0x2c) = *(float *)((char *)v18 + 0x2c);
            *(int *)((char *)v15 + 0x30) = *(int *)((char *)v18 + 0x30);
            *(int *)((char *)v15 + 0x34) = *(int *)((char *)v18 + 0x34);
        }
    }
    return i_2;
}
void xtextbox::layout::trim_line(xtextbox::jot_line &a0) {
    unsigned long i = a0.last - 1;
    unsigned int t1 = i + 1 - a0.first;
    unsigned int i1;
    char *v3;
    for (i1 = 0; i1 < t1; i1++) {
        v3 = trim_line_l1(this, v3, i);
        if (!((v3[8] >> 6) & 1)) {
            if ((v3[8] >> 7) & 1) {
                i = trim_line_l2(this, i);
                a0.last--;
                break;
            }
            break;
        }
        if (!i) {
            break;
        }
        i--;
    }
    unsigned long i_2 = a0.first;
    unsigned int t8 = a0.last - i_2;
    unsigned int i2;
    char *v12;
    for (i2 = 0; i2 < t8; i2++) {
        v12 = trim_line_l3(this, v12, i_2);
        if (!((v12[8] >> 6) & 1)) {
            if (!((v12[8] >> 7) & 1)) {
                return;
            }
            i_2 = trim_line_l4(this, i_2);
            a0.last--;
            return;
        }
        i_2++;
    }
}
#endif

#ifdef NON_MATCHING
// 0x801E3D40, size 0x37C, line 2011. Compiles, but does not match the original code.
static inline char *merge_line_l1(char *v3, unsigned long d, jot_block *t1) {
    unsigned long v1;
    jot_block *v2;
    for (v1 = d, v2 = t1; v2 && v1 >= 16; v2 = v2->next_block, v1 -= 16) {
    }
    if (v2) {
        v3 = ((char *)v2 + v1 * 56);
    } else {
        v3 = 0;
    }
    return v3;
}
static inline char *merge_line_l2(char *v6, unsigned long i, jot_block *t1) {
    unsigned long v4;
    jot_block *v5;
    for (v4 = i, v5 = t1; v5 && v4 >= 16; v5 = v5->next_block, v4 -= 16) {
    }
    if (v5) {
        v6 = ((char *)v5 + v4 * 56);
    } else {
        v6 = 0;
    }
    return v6;
}
static inline void merge_line_l3(char *v3, char *v6) {
    float v7;
    float v8;
    float v9;
    float v10;
    v7 = *(float *)((char *)v3 + 0x10);
    v8 = v7 + *(float *)((char *)v3 + 0x18);
    v9 = *(float *)((char *)v3 + 0x14);
    float t2 = *(float *)((char *)v6 + 0x10) + *(float *)((char *)v6 + 0x18);
    v10 = v9 + *(float *)((char *)v3 + 0x1c);
    float t3 = *(float *)((char *)v6 + 0x14) + *(float *)((char *)v6 + 0x1c);
    if (v7 > *(float *)((char *)v6 + 0x10)) {
        v7 = *(float *)((char *)v6 + 0x10);
    }
    if (v9 > *(float *)((char *)v6 + 0x14)) {
        v9 = *(float *)((char *)v6 + 0x14);
    }
    if (v8 < t2) {
        v8 = t2;
    }
    if (v10 < t3) {
        v10 = t3;
    }
    *(float *)((char *)v3 + 0x10) = v7;
    *(float *)((char *)v3 + 0x18) = v8 - v7;
    *(float *)((char *)v3 + 0x14) = v9;
    *(float *)((char *)v3 + 0x1c) = v10 - v9;
}
static inline char *merge_line_l4(char *v13, jot_block *t1, unsigned long d) {
    jot_block *v11;
    unsigned long v12;
    for (v11 = t1, v12 = d; v11 && v12 >= 16; v11 = v11->next_block, v12 -= 16) {
    }
    if (v11) {
        v13 = ((char *)v11 + v12 * 56);
    } else {
        v13 = 0;
    }
    return v13;
}
static inline void merge_line_l5(xtextbox::layout *self, xtextbox::jot_line &a0, unsigned long d) {
    unsigned long t9 = self->_jots_size;
    if (a0.last >= t9) {
        self->_jots_size = d + 1;
    } else {
        unsigned int t10 = a0.last - (d + 1);
        self->_jots_size -= t10;
        unsigned int v14;
        unsigned int v15;
        jot_block *v16;
        char *v17;
        jot_block *v18;
        unsigned int v19;
        char *v20;
        for (v14 = d + 1; v14 < self->_jots_size; v14++) {
            for (v15 = v14, v16 = self->first_jot_block; v16 && v15 >= 16; v16 = v16->next_block, v15 -= 16) {
            }
            if (v16) {
                v17 = ((char *)v16 + v15 * 56);
            } else {
                v17 = 0;
            }
            for (v18 = self->first_jot_block, v19 = v14 + t10; v18 && v19 >= 16; v18 = v18->next_block, v19 -= 16) {
            }
            if (v18) {
                v20 = ((char *)v18 + v19 * 56);
            } else {
                v20 = 0;
            }
            int t11 = *(int *)((char *)v20 + 0x4);
            *(int *)v17 = *(int *)v20;
            *(int *)((char *)v17 + 0x4) = t11;
            *(unsigned short *)((char *)v17 + 0x8) = *(unsigned short *)((char *)v20 + 0x8);
            *(unsigned short *)((char *)v17 + 0xa) = *(unsigned short *)((char *)v20 + 0xa);
            *(int *)((char *)v17 + 0xc) = *(int *)((char *)v20 + 0xc);
            ((xVec3 *)(v17 + 16))->assign(*(float *)((char *)v20 + 0x10), *(float *)((char *)v20 + 0x14), *(float *)((char *)v20 + 0x18));
            float t12 = *(float *)((char *)v20 + 0x14);
            float t13 = *(float *)((char *)v20 + 0x18);
            ((xVec3 *)(v17 + 28))->assign(*(float *)((char *)v20 + 0x1c), *(float *)((char *)v20 + 0x20), *(float *)((char *)v20 + 0x24));
            float t14 = *(float *)((char *)v20 + 0x20);
            float t15 = *(float *)((char *)v20 + 0x24);
            *(float *)((char *)v17 + 0x28) = *(float *)((char *)v20 + 0x28);
            *(float *)((char *)v17 + 0x2c) = *(float *)((char *)v20 + 0x2c);
            *(int *)((char *)v17 + 0x30) = *(int *)((char *)v20 + 0x30);
            *(int *)((char *)v17 + 0x34) = *(int *)((char *)v20 + 0x34);
        }
    }
}
void xtextbox::layout::merge_line(xtextbox::jot_line &a0) {
    unsigned long d;
    d = a0.first;
    if (a0.last <= d) {
        return;
    }
    unsigned long i = d + 1;
    char *v3;
    char *v6;
    char *v13;
    for (; i != a0.last; i++) {
        jot_block *t1 = this->first_jot_block;
        v3 = merge_line_l1(v3, d, t1);
        v6 = merge_line_l2(v6, i, t1);
        if (!((v3[8] >> 6) & 1) && !((v6[8] >> 6) & 1) && (v3[8] >> 5) & 1 && (v6[8] >> 5) & 1 && (unsigned int)*(int *)((char *)v3 + 0x30) == (unsigned int)*(int *)((char *)v6 + 0x30)) {
            *(int *)((char *)v3 + 0x4) = *(int *)((char *)v6 + 0x4) + (*(int *)v6 - *(int *)v3);
            merge_line_l3(v3, v6);
            *(unsigned short *)((char *)v3 + 0x8) &= *(unsigned short *)((char *)v6 + 0x8);
        } else {
            d++;
            if (d != i) {
                v13 = merge_line_l4(v13, t1, d);
                int t4 = *(int *)((char *)v6 + 0x4);
                *(int *)v13 = *(int *)v6;
                *(int *)((char *)v13 + 0x4) = t4;
                *(unsigned short *)((char *)v13 + 0x8) = *(unsigned short *)((char *)v6 + 0x8);
                *(unsigned short *)((char *)v13 + 0xa) = *(unsigned short *)((char *)v6 + 0xa);
                *(int *)((char *)v13 + 0xc) = *(int *)((char *)v6 + 0xc);
                ((xVec3 *)(v13 + 16))->assign(*(float *)((char *)v6 + 0x10), *(float *)((char *)v6 + 0x14), *(float *)((char *)v6 + 0x18));
                float t5 = *(float *)((char *)v6 + 0x14);
                float t6 = *(float *)((char *)v6 + 0x18);
                ((xVec3 *)(v13 + 28))->assign(*(float *)((char *)v6 + 0x1c), *(float *)((char *)v6 + 0x20), *(float *)((char *)v6 + 0x24));
                float t7 = *(float *)((char *)v6 + 0x20);
                float t8 = *(float *)((char *)v6 + 0x24);
                *(float *)((char *)v13 + 0x28) = *(float *)((char *)v6 + 0x28);
                *(float *)((char *)v13 + 0x2c) = *(float *)((char *)v6 + 0x2c);
                *(int *)((char *)v13 + 0x30) = *(int *)((char *)v6 + 0x30);
                *(int *)((char *)v13 + 0x34) = *(int *)((char *)v6 + 0x34);
            }
        }
    }
    merge_line_l5(this, a0, d);
    a0.last = d + 1;
}
#endif

#ifdef NON_MATCHING
// 0x801E40C0, size 0x1A0, line 2046. Compiles, but does not match the original code.
static inline char *bound_line_l1(xtextbox::layout *self, char *v3, unsigned long i) {
    jot_block *v1;
    unsigned long v2;
    for (v1 = self->first_jot_block, v2 = i; v1 && v2 >= 16; v1 = v1->next_block, v2 -= 16) {
    }
    if (v1) {
        v3 = ((char *)v1 + v2 * 56);
    } else {
        v3 = 0;
    }
    return v3;
}
static inline char *bound_line_l2(xtextbox::layout *self, char *v6, unsigned long i_2) {
    jot_block *v4;
    unsigned long v5;
    for (v4 = self->first_jot_block, v5 = i_2; v4 && v5 >= 16; v4 = v4->next_block, v5 -= 16) {
    }
    if (v4) {
        v6 = ((char *)v4 + v5 * 56);
    } else {
        v6 = 0;
    }
    return v6;
}
static inline void bound_line_l3(xtextbox::layout *self, xtextbox::jot_line &a0) {
    int v10;
    if (a0.first < a0.last) {
        jot_block *v7;
        unsigned int v8;
        for (v7 = self->first_jot_block, v8 = a0.last - 1; v7 && v8 >= 16; v7 = v7->next_block, v8 -= 16) {
        }
        char *v9;
        if (v7) {
            v9 = ((char *)v7 + v8 * 56);
        } else {
            v9 = 0;
        }
        v10 = (v9[9] >> 5) & 1;
    } else {
        v10 = a0.first < a0.last;
    }
    a0.page_break = v10;
}
static inline char *bound_line_l1_2(xtextbox::layout *self, char *v3_h1, unsigned long i_h1) {
    jot_block *v1;
    unsigned long v2;
    for (v1 = self->first_jot_block, v2 = i_h1; v1 && v2 >= 16; v1 = v1->next_block, v2 -= 16) {
    }
    v3_h1 = v1 ? (char *)v1 + v2 * 56 : 0;
    return v3_h1;
}
static inline char *bound_line_l2_2(xtextbox::layout *self_h2, char *v6_h2, unsigned long i_2_h2) {
    jot_block *v4;
    unsigned long v5;
    for (v4 = self_h2->first_jot_block, v5 = i_2_h2; v4 && v5 >= 16; v4 = v4->next_block, v5 -= 16) {
    }
    v6_h2 = v4 ? (char *)v4 + v5 * 56 : 0;
    return v6_h2;
}
static inline void bound_line_l3_2(xtextbox::layout *self_h3, xtextbox::jot_line &a0_h3) {
    bool v10 = !(a0_h3.first < a0_h3.last);
    if (v10 == 0) {
        jot_block *v7;
        unsigned int v8;
        for (v7 = self_h3->first_jot_block, v8 = a0_h3.last - 1; v7 && v8 >= 16; v7 = v7->next_block, v8 -= 16) {
        }
        v10 = (v7 ? (char *)v7 + v8 * 56 : 0)[9] >> 5 & 1;
    } else {
        v10 = a0_h3.first < a0_h3.last;
    }
    a0_h3.page_break = v10;
}
void xtextbox::layout::bound_line(xtextbox::jot_line &a0) {
    unsigned long i = a0.first;
    ((xVec3 *) &a0.bounds.w)-> operator=(0.0f);
    char *v3;
    for (; i != a0.last; i++) {
        if (!((v3 = bound_line_l1_2(this, v3, i))[8] >> 6 & 1) && -*(float *)((char *)v3 + 0x14) > a0.baseline) {
            a0.baseline = -*(float *)((char *)v3 + 0x14);
        }
    }
    i = a0.first;
    for (; i != a0.last; i++) {
        v3 = bound_line_l2_2(this, v3, i);
        if (!(v3[8] >> 6 & 1)) {
            *(float *)((char *)v3 + 0x10) = a0.bounds.w;
            a0.bounds.w += *(float *)((char *)v3 + 0x18);
            float t1 = *(float *)((char *)v3 + 0x1c) + (a0.baseline + *(float *)((char *)v3 + 0x14));
            if (t1 > a0.bounds.h) {
                a0.bounds.h = t1;
            }
        }
    }
    bound_line_l3_2(this, a0);
}
#endif

#ifdef NON_MATCHING
// 0x801E4260, size 0x218, line 2072. Compiles, but does not match the original code.
bool xtextbox::layout::fit_line(bool isLastLine) {
    unsigned long v1 = this->_lines_size;
    jot_line_block *v2;
    for (v2 = this->first_line_block; v2 && v1 >= 4; v2 = v2->next_block) {
        v1 -= 4;
    }
    char *v3 = v2 ? ((char *)v2 + v1 * 32) : 0;
    if (*(float *)((char *)v3 + 0x8) > this->tb.bounds.w) {
        switch (this->tb.flags & 48) {
        case 16:
            if ((unsigned int)*(int *)((char *)v3 + 0x18) > *(int *)((char *)v3 + 0x14) + 1) {
                (*(int *)((char *)v3 + 0x18))--;
                if (isLastLine) {
                    this->trim_line(*(xtextbox::jot_line *)v3);
                    this->merge_line(*(xtextbox::jot_line *)v3);
                    this->bound_line(*(xtextbox::jot_line *)v3);
                    return true;
                }
                this->merge_line(*(xtextbox::jot_line *)v3);
                this->bound_line(*(xtextbox::jot_line *)v3);
                return true;
            }
            if (isLastLine) {
                this->trim_line(*(xtextbox::jot_line *)v3);
                this->merge_line(*(xtextbox::jot_line *)v3);
                this->bound_line(*(xtextbox::jot_line *)v3);
                return true;
            }
            this->merge_line(*(xtextbox::jot_line *)v3);
            this->bound_line(*(xtextbox::jot_line *)v3);
            return true;
        case 32:
            this->merge_line(*(xtextbox::jot_line *)v3);
            this->bound_line(*(xtextbox::jot_line *)v3);
            return false;
        default: {
            unsigned long i = *(int *)((char *)v3 + 0x18) - 1;
            unsigned int i1;
            unsigned long v4;
            jot_block *v5;
            char *v6;
            unsigned int v7;
            jot_block *v8;
            char *v9;
            for (i1 = 0; i1 < i - *(int *)((char *)v3 + 0x14); i1++) {
                v4 = i;
                for (v5 = this->first_jot_block; v5 && v4 >= 16; v5 = v5->next_block) {
                    v4 -= 16;
                }
                v6 = v5 ? ((char *)v5 + v4 * 56) : 0;
                if ((v6[8] >> 4) & 1) {
                    *(int *)((char *)v3 + 0x18) = i + 1;
                    break;
                }
                v7 = i - 1;
                for (v8 = this->first_jot_block; v8 && v7 >= 16; v8 = v8->next_block) {
                    v7 -= 16;
                }
                v9 = v8 ? ((char *)v8 + v7 * 56) : 0;
                if ((v9[8] >> 3) & 1) {
                    *(int *)((char *)v3 + 0x18) = i;
                    break;
                }
                if ((v6[9] >> 3) & 1) {
                    *(int *)((char *)v3 + 0x18) = i;
                    break;
                }
                i--;
            }
            if ((unsigned int)*(int *)((char *)v3 + 0x18) <= *(int *)((char *)v3 + 0x14)) {
                *(int *)((char *)v3 + 0x18) = *(int *)((char *)v3 + 0x14) + 1;
            }
            this->trim_line(*(xtextbox::jot_line *)v3);
            break;
        }
        }
    }
    if (isLastLine) {
        this->trim_line(*(xtextbox::jot_line *)v3);
    }
    this->merge_line(*(xtextbox::jot_line *)v3);
    this->bound_line(*(xtextbox::jot_line *)v3);
    return true;
}
#endif

// 0x801E4480, size 0xEEC, line 2134
// TODO: void xtextbox::layout::calc(const xtextbox &, unsigned long)
//   locals: float initialWidth; float initialHeight; text_stack; unsigned long text_stack_size; unsigned long text_index; 
//           char *s; char *end; unsigned char temp_context_buffer[64]; unsigned long context_size; unsigned long i

#ifdef NON_MATCHING
// 0x801E5370, size 0x388, line 2305. Compiles, but does not match the original code.
static inline char *RenderToString_l1(xtextbox::layout *self, char *v6, unsigned long i) {
    jot_block *v4;
    unsigned long v5;
    for (v4 = self->first_jot_block, v5 = i; v4 && v5 >= 16; v4 = v4->next_block, v5 -= 16) {
    }
    if (v4) {
        v6 = ((char *)v4 + v5 * 56);
    } else {
        v6 = 0;
    }
    return v6;
}
static inline char *RenderToString_l2(xtextbox::layout *self, char *v10, int begin_jot) {
    jot_block *v8;
    unsigned int v9;
    for (v8 = self->first_jot_block, v9 = begin_jot; v8 && v9 >= 16; v8 = v8->next_block, v9 -= 16) {
    }
    if (v8) {
        v10 = ((char *)v8 + v9 * 56);
    } else {
        v10 = 0;
    }
    return v10;
}
char *xtextbox::layout::RenderToString(const xtextbox &ctb, int begin_jot, int end_jot, char *dest, unsigned long destSize) {
    char *itD = dest;
    *dest = 0;
    unsigned long destLen = 0;
    if (begin_jot < 0) {
        begin_jot = 0;
    }
    if (end_jot < begin_jot) {
        end_jot = this->_jots_size;
    }
    this->tb.font.id = ctb.font.id;
    ((xVec3 *)&this->tb.font.width)->assign(ctb.font.width, ctb.font.height, ctb.font.space);
    float t1 = ctb.font.height;
    float t2 = ctb.font.space;
    this->tb.font.color.rgbaU32 = ctb.font.color.rgbaU32;
    this->tb.font.shadowColor.rgbaU32 = ctb.font.shadowColor.rgbaU32;
    ((xVec3 *)&this->tb.font.shadowOffsetX)->assign(ctb.font.shadowOffsetX, ctb.font.shadowOffsetY, ctb.font.clip.x);
    float t3 = ctb.font.shadowOffsetY;
    float t4 = ctb.font.clip.x;
    ((xVec3 *)&this->tb.font.clip.y)->assign(ctb.font.clip.y, ctb.font.clip.w, ctb.font.clip.h);
    float t5 = ctb.font.clip.w;
    float t6 = ctb.font.clip.h;
    this->tb.brightness = ctb.brightness;
    this->tb.pad[0] = ctb.pad[0];
    this->tb.pad[1] = ctb.pad[1];
    this->tb.pad[2] = ctb.pad[2];
    ((xVec3 *)&this->tb.bounds)->assign(ctb.bounds.x, ctb.bounds.y, ctb.bounds.w);
    float t7 = ctb.bounds.y;
    float t8 = ctb.bounds.w;
    this->tb.bounds.h = ctb.bounds.h;
    this->tb.draw_depth = ctb.draw_depth;
    this->tb.flags = ctb.flags;
    ((xVec3 *)&this->tb.line_space)->assign(ctb.line_space, ctb.tab_stop, ctb.left_indent);
    float t9 = ctb.tab_stop;
    float t10 = ctb.left_indent;
    this->tb.right_indent = ctb.right_indent;
    this->tb.cb = ctb.cb;
    this->tb.context = ctb.context;
    this->tb.texts = ctb.texts;
    this->tb.text_sizes = ctb.text_sizes;
    this->tb.texts_size = ctb.texts_size;
    this->tb.text = ctb.text;
    this->tb.text_hash = ctb.text_hash;
    if (begin_jot >= end_jot) {
        return dest;
    }
    unsigned long begin_line = 0;
    while (true) {
        if (begin_line >= this->_lines_size) {
            return dest;
        }
        jot_line_block *v1;
        unsigned long v2;
        for (v1 = this->first_line_block, v2 = begin_line; v1 && v2 >= 4; v1 = v1->next_block, v2 -= 4) {
        }
        char *v3;
        if (v1) {
            v3 = ((char *)v1 + v2 * 32);
        } else {
            v3 = 0;
        }
        if ((unsigned int)*(int *)((char *)v3 + 0x18) > begin_jot) {
            break;
        }
        begin_line++;
    }
    unsigned long i = 0;
    char *v6;
    for (; i < begin_jot; i++) {
        v6 = RenderToString_l1(this, v6, i);
        if (*(int *)((char *)v6 + 0x30) && *(int *)((char *)*(int *)((char *)v6 + 0x30) + 0x8)) {
            ((void (*)())*(int *)((char *)*(int *)((char *)v6 + 0x30) + 0x8))();
        }
    }
    jot_line_block *v7;
    for (v7 = this->first_line_block; v7 && begin_line >= 4; v7 = v7->next_block, begin_line -= 4) {
    }
    char *v10;
    unsigned int v11;
    for (; destLen < destSize - 1 && begin_jot < end_jot; begin_jot++) {
        v10 = RenderToString_l2(this, v10, begin_jot);
        if (*(int *)((char *)v10 + 0x30)) {
            if (*(int *)((char *)*(int *)((char *)v10 + 0x30) + 0x8)) {
                ((void (*)(char *, xtextbox::layout *, int))*(int *)((char *)*(int *)((char *)v10 + 0x30) + 0x8))(v10, this, (int)&ctb);
            }
            if (!((v10[8] >> 6) & 1) && !((v10[8] >> 7) & 1) && *(int *)*(int *)((char *)v10 + 0x30)) {
                v11 = destSize - 1 - destLen;
                if ((unsigned int)*(int *)((char *)v10 + 0x4) < v11) {
                    v11 = *(int *)((char *)v10 + 0x4);
                }
                strncpy(itD, (const char *)*(int *)v10, v11);
                itD += v11;
                destLen += v11;
            }
        }
    }
    *itD = 0;
    return dest;
}
#endif

#ifdef NON_MATCHING
// 0x801E5700, size 0x530, line 2392. Compiles, but does not match the original code.
static inline char *render_l1(xtextbox::layout *self, char *v5, unsigned long i) {
    jot_block *v3;
    unsigned long v4;
    for (v3 = self->first_jot_block, v4 = i; v3 && v4 >= 16; v3 = v3->next_block, v4 -= 16) {
    }
    if (v3) {
        v5 = ((char *)v3 + v4 * 56);
    } else {
        v5 = 0;
    }
    return v5;
}
static inline float render_l2(xtextbox::layout *self, unsigned long begin_line) {
    float top;
    jot_line_block *v6;
    unsigned long v7;
    for (v6 = self->first_line_block, v7 = begin_line; v6 && v7 >= 4; v6 = v6->next_block, v7 -= 4) {
    }
    char *v8;
    if (v6) {
        v8 = ((char *)v6 + v7 * 32);
    } else {
        v8 = 0;
    }
    top = *(float *)((char *)v8 + 0x4);
    return top;
}
static inline char *render_l3(xtextbox::layout *self, char *v11, unsigned long li) {
    jot_line_block *v9;
    unsigned long v10;
    for (v9 = self->first_line_block, v10 = li; v9 && v10 >= 4; v9 = v9->next_block, v10 -= 4) {
    }
    if (v9) {
        v11 = ((char *)v9 + v10 * 32);
    } else {
        v11 = 0;
    }
    return v11;
}
static inline char *render_l4(xtextbox::layout *self, char *v14, int begin_jot) {
    jot_block *v12;
    unsigned int v13;
    for (v12 = self->first_jot_block, v13 = begin_jot; v12 && v13 >= 16; v12 = v12->next_block, v13 -= 16) {
    }
    if (v12) {
        v14 = ((char *)v12 + v13 * 56);
    } else {
        v14 = 0;
    }
    return v14;
}
void xtextbox::layout::render(const xtextbox &ctb, int begin_jot, int end_jot) {
    if (begin_jot < 0) {
        begin_jot = 0;
    }
    if (end_jot < begin_jot) {
        end_jot = this->_jots_size;
    }
    unsigned long begin_line;
    float top;
    unsigned long li;
    int line_last;
    float y;
    float x;
    if (begin_jot < end_jot) {
        this->tb.font.id = ctb.font.id;
        begin_line = 0;
        ((xVec3 *)&this->tb.font.width)->assign(ctb.font.width, ctb.font.height, ctb.font.space);
        float t1 = ctb.font.height;
        float t2 = ctb.font.space;
        this->tb.font.color.rgbaU32 = ctb.font.color.rgbaU32;
        this->tb.font.shadowColor.rgbaU32 = ctb.font.shadowColor.rgbaU32;
        ((xVec3 *)&this->tb.font.shadowOffsetX)->assign(ctb.font.shadowOffsetX, ctb.font.shadowOffsetY, ctb.font.clip.x);
        float t3 = ctb.font.shadowOffsetY;
        float t4 = ctb.font.clip.x;
        ((xVec3 *)&this->tb.font.clip.y)->assign(ctb.font.clip.y, ctb.font.clip.w, ctb.font.clip.h);
        float t5 = ctb.font.clip.w;
        float t6 = ctb.font.clip.h;
        this->tb.brightness = ctb.brightness;
        this->tb.pad[0] = ctb.pad[0];
        this->tb.pad[1] = ctb.pad[1];
        this->tb.pad[2] = ctb.pad[2];
        ((xVec3 *)&this->tb.bounds)->assign(ctb.bounds.x, ctb.bounds.y, ctb.bounds.w);
        float t7 = ctb.bounds.y;
        float t8 = ctb.bounds.w;
        this->tb.bounds.h = ctb.bounds.h;
        this->tb.draw_depth = ctb.draw_depth;
        this->tb.flags = ctb.flags;
        ((xVec3 *)&this->tb.line_space)->assign(ctb.line_space, ctb.tab_stop, ctb.left_indent);
        float t9 = ctb.tab_stop;
        float t10 = ctb.left_indent;
        this->tb.right_indent = ctb.right_indent;
        this->tb.cb = ctb.cb;
        this->tb.context = ctb.context;
        this->tb.texts = ctb.texts;
        this->tb.text_sizes = ctb.text_sizes;
        this->tb.texts_size = ctb.texts_size;
        this->tb.text = ctb.text;
        this->tb.text_hash = ctb.text_hash;
        unsigned int xj;
        while (true) {
            if (begin_line >= this->_lines_size) {
                return;
            }
            jot_line_block *v1;
            for (v1 = this->first_line_block, xj = begin_line; v1 && xj >= 4; v1 = v1->next_block, xj -= 4) {
            }
            char *v2;
            if (v1) {
                v2 = ((char *)v1 + xj * 32);
            } else {
                v2 = 0;
            }
            if ((unsigned int)*(int *)((char *)v2 + 0x18) > begin_jot) {
                break;
            }
            begin_line++;
        }
        unsigned long i = 0;
        char *v5;
        for (; i < begin_jot; i++) {
            v5 = render_l1(this, v5, i);
            if (*(int *)((char *)v5 + 0x30) && *(int *)((char *)*(int *)((char *)v5 + 0x30) + 0x8)) {
                ((void (*)())*(int *)((char *)*(int *)((char *)v5 + 0x30) + 0x8))();
            }
        }
        top = render_l2(this, begin_line);
        li = begin_line - 1;
        line_last = -1;
        x = 0.0f;
        y = x;
        unsigned int yj;
        char *v11;
        char *v14;
        for (; begin_jot < end_jot; begin_jot++) {
            if (begin_jot >= line_last) {
                li++;
                v11 = render_l3(this, v11, li);
                line_last = *(int *)((char *)v11 + 0x18);
                x = this->tb.bounds.x + *(float *)v11;
                y = *(float *)((char *)v11 + 0x10) + (this->tb.bounds.y + *(float *)((char *)v11 + 0x4)) - top;
                y = (float)li * this->tb.line_space + y;
                xj = this->tb.flags & 3;
                if (xj == 2) {
                    x = 0.5f * (this->tb.bounds.w - *(float *)((char *)v11 + 0x8)) + x;
                } else if (xj == 1) {
                    x += this->tb.bounds.w - *(float *)((char *)v11 + 0x8);
                }
                yj = this->tb.flags & 12;
                if (yj == 8) {
                    xj = this->_lines_size;
                    y = 0.5f * (this->tb.bounds.h - (float)xj * *(float *)((char *)v11 + 0xc) - (float)(xj - 1) * this->tb.line_space) + y;
                } else if (yj == 4) {
                    xj = this->_lines_size;
                    y += this->tb.bounds.h - (float)xj * *(float *)((char *)v11 + 0xc) - (float)(xj - 1) * this->tb.line_space;
                }
                if (v11[28] && end_jot > line_last) {
                    end_jot = line_last;
                }
            }
            v14 = render_l4(this, v14, begin_jot);
            if (*(int *)((char *)v14 + 0x30)) {
                if (*(int *)((char *)*(int *)((char *)v14 + 0x30) + 0x8)) {
                    ((void (*)(char *, xtextbox::layout *, int))*(int *)((char *)*(int *)((char *)v14 + 0x30) + 0x8))(v14, this, (int)&ctb);
                }
                if (!((v14[8] >> 6) & 1) && !((v14[8] >> 7) & 1) && *(int *)*(int *)((char *)v14 + 0x30)) {
                    ((void (*)(char *, xtextbox::layout *, float, float))*(int *)*(int *)((char *)v14 + 0x30))(v14, this, x + *(float *)((char *)v14 + 0x10), y);
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x801E5C30, size 0x234, line 2470. Compiles, but does not match the original code.
float xtextbox::layout::yextent(float max, int &a1, int a2, int a3) const {
    a1 = 0;
    if (a2 < 0) {
        a2 = 0;
    }
    if (a3 < a2) {
        a3 = this->_jots_size;
    }
    unsigned long begin_line;
    float top;
    unsigned long i;
    if (a2 >= a3) {
        return 0.0f;
    }
    unsigned long t1 = this->_lines_size;
    begin_line = 0;
    float v1 = max;
    xtextbox::layout *v3 = (xtextbox::layout *)this;
    int v2;
    while (true) {
        if (begin_line >= t1) {
            return 0.0f;
        }
        jot_line_block *v4;
        unsigned long v5;
        for (v4 = v3->first_line_block, v5 = begin_line; v4 && v5 >= 4; v4 = v4->next_block, v5 -= 4) {
        }
        char *v6;
        if (v4) {
            v6 = ((char *)v4 + v5 * 32);
        } else {
            v6 = 0;
        }
        if (*(int *)((char *)v6 + 0x18) > a2) {
            v2 = (int)v3->first_line_block;
            break;
        }
        begin_line++;
        v2 = (int)v3->first_line_block;
    }
    jot_line_block *v7 = v3->first_line_block;
    jot_line_block *v8;
    unsigned long v9;
    for (v8 = v7, v9 = begin_line; v8 && v9 >= 4; v8 = v8->next_block, v9 -= 4) {
    }
    char *v10;
    if (v8) {
        v10 = ((char *)v8 + v9 * 32);
    } else {
        v10 = 0;
    }
    top = *(float *)((char *)v10 + 0x4);
    max = v1 + top;
    i = begin_line;
    while (true) {
        if (i != t1) {
            int v11;
            unsigned long v12;
            for (v11 = v2, v12 = i; v11 && v12 >= 4; v11 = *(int *)((char *)v11 + 0x80), v12 -= 4) {
            }
            unsigned int v13;
            if (v11) {
                v13 = v11 + (v12 << 5);
            } else {
                v13 = 0;
            }
            if (*(float *)((char *)v13 + 0x4) + *(float *)((char *)v13 + 0xc) > max) {
                i--;
                break;
            }
            if (*(int *)((char *)v13 + 0x18) >= a3 || *(unsigned char *)((char *)v13 + 0x1c)) {
                break;
            }
        } else {
            break;
        }
        i++;
    }
    if (i < begin_line) {
        return 0.0f;
    }
    for (; v7 && i >= 4; v7 = v7->next_block, i -= 4) {
    }
    char *v14;
    if (v7) {
        v14 = ((char *)v7 + i * 32);
    } else {
        v14 = 0;
    }
    int v15 = *(int *)((char *)v14 + 0x18);
    if (v15 >= a3) {
        v15 = a3;
    }
    a1 = v15 - a2;
    max = (float)v3->_lines_size;
    return max * v3->tb.line_space + (*(float *)((char *)v14 + 0x4) + *(float *)((char *)v14 + 0xc) - top);
}
#endif

#ifdef NON_MATCHING
// 0x801E5E70, size 0x208, line 2506. Compiles, but does not match the original code.
bool xtextbox::layout::changed(const xtextbox &ctb) {
    unsigned int flags1 = this->tb.flags & 112;
    unsigned int flags2 = ctb.flags & 112;
    if ((((((((((this->tb.text_hash != ctb.text_hash || this->tb.font.id != ctb.font.id) || this->tb.font.width != ctb.font.width) || this->tb.font.height != ctb.font.height) || this->tb.font.space != ctb.font.space) || this->tb.bounds.x != ctb.bounds.x) || this->tb.bounds.y != ctb.bounds.y) || this->tb.bounds.w != ctb.bounds.w) || this->tb.bounds.h != ctb.bounds.y) || flags1 != flags2) || this->tb.line_space != ctb.line_space) {
        return true;
    }
    int i = this->dynamics_size;
    while (i > 0) {
        unsigned short v1 = *(unsigned short *)((char *)this + i * 2 + 0x9a);
        i--;
        unsigned short v2;
        jot_block *v3;
        for (v2 = v1, v3 = this->first_jot_block; v3 && v2 >= 16; v3 = v3->next_block, v2 -= 16) {
        }
        char *v4;
        if (v3) {
            v4 = ((char *)v3 + v2 * 56);
        } else {
            v4 = 0;
        }
        int t1 = *(int *)((char *)v4 + 0xc);
        unsigned short t2 = *(unsigned short *)((char *)v4 + 0xa);
        unsigned int t3 = xStrHash((const char *)t1, t2);
        int t4 = *(int *)v4;
        int t5 = *(int *)((char *)v4 + 0x4);
        if (*(unsigned char *)t4 != '{' || !parse_next_tag_jot(*(xtextbox::jot *)v4, *(const xtextbox *)this, ctb, (const char *)t4, t5)) {
            parse_next_text_jot(*(xtextbox::jot *)v4, *(const xtextbox *)this, ctb, (const char *)t4, t5);
        }
        int v5 = 0;
        if ((v4[8] >> 5) & 1 && !(this->tb.flags & 128)) {
            v5 = 1;
        }
        v4[8] = (v4[8] & 0xffffffdf) | ((v5 & 0x1) << 5);
        if (xStrHash((const char *)*(int *)((char *)v4 + 0xc), *(unsigned short *)((char *)v4 + 0xa)) != t3) {
            return true;
        }
    }
    return false;
}
#endif

// 0x801E6080, size 0x38, line 2635
namespace {
void update_tag_alpha(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    *(int *)((char *)&a1 + 0x14) = (unsigned char)(int)(255.0f * *(float *)((char *)&a0 + 0xc) + 0.5f);
}
}

// 0x801E60C0, size 0xC, line 2635
namespace {
void update_tag_reset_alpha(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.font.color.rgbaU32 = a2.font.color.rgbaU32;
}
}

// 0x801E60D0, size 0x138, line 2635
namespace {
void parse_tag_alpha(xtextbox::jot &a, const xtextbox &tb, const xtextbox &, const xtextbox::split_tag &ti) {
    if (ti.value.size == 0 || ti.action.size == 0) return;
    float &value = *(float *)&a.context;
    value = xStrParseFloat(ti.value.text);
    switch (ti.action.text[0]) {
    case '=':
        break;
    case '+': {
        value += 0.003921569f * *(unsigned int *)((char *)&tb + 0x14);
        break;
    }
    case '*': {
        value *= 0.003921569f * *(unsigned int *)((char *)&tb + 0x14);
        break;
    }
    default:
        return;
    }
    if (value < 0.0f) value = 0.0f;
    else if (value > 1.0f) value = 1.0f;
    a.cb = (callback *)pool_010C;
}
}

// 0x801E6210, size 0x10, line 2635
namespace {
void reset_tag_alpha(xtextbox::jot &a0, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    static const callback cb = { 0, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_reset_alpha, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_reset_alpha };
    a0.cb = (callback *)&cb;
}
}

// 0x801E6220, size 0x38, line 2636
namespace {
void update_tag_red(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    *(int *)((char *)&a1 + 0x14) = (unsigned char)(int)(255.0f * *(float *)((char *)&a0 + 0xc) + 0.5f);
}
}

// 0x801E6260, size 0xC, line 2636
namespace {
void update_tag_reset_red(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.font.color.rgbaU32 = a2.font.color.rgbaU32;
}
}

// 0x801E6270, size 0x138, line 2636
namespace {
void parse_tag_red(xtextbox::jot &a, const xtextbox &tb, const xtextbox &, const xtextbox::split_tag &ti) {
    if (ti.value.size == 0 || ti.action.size == 0) return;
    float &value = *(float *)&a.context;
    value = xStrParseFloat(ti.value.text);
    switch (ti.action.text[0]) {
    case '=':
        break;
    case '+': {
        value += 0.003921569f * *(unsigned int *)((char *)&tb + 0x14);
        break;
    }
    case '*': {
        value *= 0.003921569f * *(unsigned int *)((char *)&tb + 0x14);
        break;
    }
    default:
        return;
    }
    if (value < 0.0f) value = 0.0f;
    else if (value > 1.0f) value = 1.0f;
    a.cb = (callback *)pool_0128;
}
}

// 0x801E63B0, size 0x10, line 2636
namespace {
void reset_tag_red(xtextbox::jot &a0, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    static const callback cb = { 0, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_reset_red, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_reset_red };
    a0.cb = (callback *)&cb;
}
}

// 0x801E63C0, size 0x38, line 2637
namespace {
void update_tag_green(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    *(int *)((char *)&a1 + 0x14) = (unsigned char)(int)(255.0f * *(float *)((char *)&a0 + 0xc) + 0.5f);
}
}

// 0x801E6400, size 0xC, line 2637
namespace {
void update_tag_reset_green(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.font.color.rgbaU32 = a2.font.color.rgbaU32;
}
}

// 0x801E6410, size 0x138, line 2637
namespace {
void parse_tag_green(xtextbox::jot &a, const xtextbox &tb, const xtextbox &, const xtextbox::split_tag &ti) {
    if (ti.value.size == 0 || ti.action.size == 0) return;
    float &value = *(float *)&a.context;
    value = xStrParseFloat(ti.value.text);
    switch (ti.action.text[0]) {
    case '=':
        break;
    case '+': {
        value += 0.003921569f * *(unsigned int *)((char *)&tb + 0x14);
        break;
    }
    case '*': {
        value *= 0.003921569f * *(unsigned int *)((char *)&tb + 0x14);
        break;
    }
    default:
        return;
    }
    if (value < 0.0f) value = 0.0f;
    else if (value > 1.0f) value = 1.0f;
    a.cb = (callback *)pool_0140;
}
}

// 0x801E6550, size 0x10, line 2637
namespace {
void reset_tag_green(xtextbox::jot &a0, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    static const callback cb = { 0, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_reset_green, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_reset_green };
    a0.cb = (callback *)&cb;
}
}

// 0x801E6560, size 0x38, line 2638
namespace {
void update_tag_blue(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    *(int *)((char *)&a1 + 0x14) = (unsigned char)(int)(255.0f * *(float *)((char *)&a0 + 0xc) + 0.5f);
}
}

// 0x801E65A0, size 0xC, line 2638
namespace {
void update_tag_reset_blue(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.font.color.rgbaU32 = a2.font.color.rgbaU32;
}
}

// 0x801E65B0, size 0x138, line 2638
namespace {
void parse_tag_blue(xtextbox::jot &a, const xtextbox &tb, const xtextbox &, const xtextbox::split_tag &ti) {
    if (ti.value.size == 0 || ti.action.size == 0) return;
    float &value = *(float *)&a.context;
    value = xStrParseFloat(ti.value.text);
    switch (ti.action.text[0]) {
    case '=':
        break;
    case '+': {
        value += 0.003921569f * *(unsigned int *)((char *)&tb + 0x14);
        break;
    }
    case '*': {
        value *= 0.003921569f * *(unsigned int *)((char *)&tb + 0x14);
        break;
    }
    default:
        return;
    }
    if (value < 0.0f) value = 0.0f;
    else if (value > 1.0f) value = 1.0f;
    a.cb = (callback *)pool_0158;
}
}

// 0x801E66F0, size 0x10, line 2638
namespace {
void reset_tag_blue(xtextbox::jot &a0, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    static const callback cb = { 0, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_reset_blue, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_reset_blue };
    a0.cb = (callback *)&cb;
}
}

// 0x801E6700, size 0x38, line 2639
namespace {
void update_tag_salpha(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    *(int *)((char *)&a1 + 0x18) = (unsigned char)(int)(255.0f * *(float *)((char *)&a0 + 0xc) + 0.5f);
}
}

// 0x801E6740, size 0xC, line 2639
namespace {
void update_tag_reset_salpha(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.font.shadowColor.rgbaU32 = a2.font.shadowColor.rgbaU32;
}
}

// 0x801E6750, size 0x138, line 2639
namespace {
void parse_tag_salpha(xtextbox::jot &a, const xtextbox &tb, const xtextbox &, const xtextbox::split_tag &ti) {
    if (ti.value.size == 0 || ti.action.size == 0) return;
    float &value = *(float *)&a.context;
    value = xStrParseFloat(ti.value.text);
    switch (ti.action.text[0]) {
    case '=':
        break;
    case '+': {
        value += 0.003921569f * *(unsigned int *)((char *)&tb + 0x18);
        break;
    }
    case '*': {
        value *= 0.003921569f * *(unsigned int *)((char *)&tb + 0x18);
        break;
    }
    default:
        return;
    }
    if (value < 0.0f) value = 0.0f;
    else if (value > 1.0f) value = 1.0f;
    a.cb = (callback *)pool_0170;
}
}

// 0x801E6890, size 0x10, line 2639
namespace {
void reset_tag_salpha(xtextbox::jot &a0, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    static const callback cb = { 0, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_reset_salpha, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_reset_salpha };
    a0.cb = (callback *)&cb;
}
}

// 0x801E68A0, size 0x38, line 2640
namespace {
void update_tag_sred(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    *(int *)((char *)&a1 + 0x18) = (unsigned char)(int)(255.0f * *(float *)((char *)&a0 + 0xc) + 0.5f);
}
}

// 0x801E68E0, size 0xC, line 2640
namespace {
void update_tag_reset_sred(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.font.shadowColor.rgbaU32 = a2.font.shadowColor.rgbaU32;
}
}

// 0x801E68F0, size 0x138, line 2640
namespace {
void parse_tag_sred(xtextbox::jot &a, const xtextbox &tb, const xtextbox &, const xtextbox::split_tag &ti) {
    if (ti.value.size == 0 || ti.action.size == 0) return;
    float &value = *(float *)&a.context;
    value = xStrParseFloat(ti.value.text);
    switch (ti.action.text[0]) {
    case '=':
        break;
    case '+': {
        value += 0.003921569f * *(unsigned int *)((char *)&tb + 0x18);
        break;
    }
    case '*': {
        value *= 0.003921569f * *(unsigned int *)((char *)&tb + 0x18);
        break;
    }
    default:
        return;
    }
    if (value < 0.0f) value = 0.0f;
    else if (value > 1.0f) value = 1.0f;
    a.cb = (callback *)pool_0188;
}
}

// 0x801E6A30, size 0x10, line 2640
namespace {
void reset_tag_sred(xtextbox::jot &a0, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    static const callback cb = { 0, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_reset_sred, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_reset_sred };
    a0.cb = (callback *)&cb;
}
}

// 0x801E6A40, size 0x38, line 2641
namespace {
void update_tag_sgreen(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    *(int *)((char *)&a1 + 0x18) = (unsigned char)(int)(255.0f * *(float *)((char *)&a0 + 0xc) + 0.5f);
}
}

// 0x801E6A80, size 0xC, line 2641
namespace {
void update_tag_reset_sgreen(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.font.shadowColor.rgbaU32 = a2.font.shadowColor.rgbaU32;
}
}

// 0x801E6A90, size 0x138, line 2641
namespace {
void parse_tag_sgreen(xtextbox::jot &a, const xtextbox &tb, const xtextbox &, const xtextbox::split_tag &ti) {
    if (ti.value.size == 0 || ti.action.size == 0) return;
    float &value = *(float *)&a.context;
    value = xStrParseFloat(ti.value.text);
    switch (ti.action.text[0]) {
    case '=':
        break;
    case '+': {
        value += 0.003921569f * *(unsigned int *)((char *)&tb + 0x18);
        break;
    }
    case '*': {
        value *= 0.003921569f * *(unsigned int *)((char *)&tb + 0x18);
        break;
    }
    default:
        return;
    }
    if (value < 0.0f) value = 0.0f;
    else if (value > 1.0f) value = 1.0f;
    a.cb = (callback *)pool_01A0;
}
}

// 0x801E6BD0, size 0x10, line 2641
namespace {
void reset_tag_sgreen(xtextbox::jot &a0, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    static const callback cb = { 0, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_reset_sgreen, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_reset_sgreen };
    a0.cb = (callback *)&cb;
}
}

// 0x801E6BE0, size 0x38, line 2642
namespace {
void update_tag_sblue(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    *(int *)((char *)&a1 + 0x18) = (unsigned char)(int)(255.0f * *(float *)((char *)&a0 + 0xc) + 0.5f);
}
}

// 0x801E6C20, size 0xC, line 2642
namespace {
void update_tag_reset_sblue(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.font.shadowColor.rgbaU32 = a2.font.shadowColor.rgbaU32;
}
}

// 0x801E6C30, size 0x138, line 2642
namespace {
void parse_tag_sblue(xtextbox::jot &a, const xtextbox &tb, const xtextbox &, const xtextbox::split_tag &ti) {
    if (ti.value.size == 0 || ti.action.size == 0) return;
    float &value = *(float *)&a.context;
    value = xStrParseFloat(ti.value.text);
    switch (ti.action.text[0]) {
    case '=':
        break;
    case '+': {
        value += 0.003921569f * *(unsigned int *)((char *)&tb + 0x18);
        break;
    }
    case '*': {
        value *= 0.003921569f * *(unsigned int *)((char *)&tb + 0x18);
        break;
    }
    default:
        return;
    }
    if (value < 0.0f) value = 0.0f;
    else if (value > 1.0f) value = 1.0f;
    a.cb = (callback *)pool_01B8;
}
}

// 0x801E6D70, size 0x10, line 2642
namespace {
void reset_tag_sblue(xtextbox::jot &a0, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    static const callback cb = { 0, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_reset_sblue, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_reset_sblue };
    a0.cb = (callback *)&cb;
}
}

// 0x801E6D80, size 0xC, line 2644
namespace {
void update_tag_width(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    *(float *)((char *)&a1 + 0x8) = *(float *)((char *)&a0 + 0xc);
}
}

// 0x801E6D90, size 0xC, line 2644
namespace {
void update_tag_reset_width(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.font.width = a2.font.width;
}
}

// 0x801E6DA0, size 0xFC, line 2644
namespace {
void parse_tag_width(xtextbox::jot &a, const xtextbox &tb, const xtextbox &, const xtextbox::split_tag &ti) {
    if (ti.value.size == 0 || ti.action.size == 0) return;
    float &value = *(float *)&a.context;
    value = xStrParseFloat(ti.value.text);
    switch (ti.action.text[0]) {
    case '=':
        break;
    case '+': {
        float size = *(float *)((char *)&tb + 0x8);
        value += size;
        break;
    }
    case '*': {
        float size = *(float *)((char *)&tb + 0x8);
        value *= size;
        break;
    }
    default:
        return;
    }
    if (value < 0.0f) value = 0.0f;
    else if (value > 1.0f) value = 1.0f;
    a.cb = (callback *)pool_01D0;
}
}

// 0x801E6EA0, size 0x10, line 2644
namespace {
void reset_tag_width(xtextbox::jot &a0, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    static const callback cb = { 0, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_reset_width, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_reset_width };
    a0.cb = (callback *)&cb;
}
}

// 0x801E6EB0, size 0xC, line 2645
namespace {
void update_tag_height(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    *(float *)((char *)&a1 + 0xc) = *(float *)((char *)&a0 + 0xc);
}
}

// 0x801E6EC0, size 0xC, line 2645
namespace {
void update_tag_reset_height(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.font.height = a2.font.height;
}
}

// 0x801E6ED0, size 0xFC, line 2645
namespace {
void parse_tag_height(xtextbox::jot &a, const xtextbox &tb, const xtextbox &, const xtextbox::split_tag &ti) {
    if (ti.value.size == 0 || ti.action.size == 0) return;
    float &value = *(float *)&a.context;
    value = xStrParseFloat(ti.value.text);
    switch (ti.action.text[0]) {
    case '=':
        break;
    case '+': {
        float size = *(float *)((char *)&tb + 0xc);
        value += size;
        break;
    }
    case '*': {
        float size = *(float *)((char *)&tb + 0xc);
        value *= size;
        break;
    }
    default:
        return;
    }
    if (value < 0.0f) value = 0.0f;
    else if (value > 1.0f) value = 1.0f;
    a.cb = (callback *)pool_01E8;
}
}

// 0x801E6FD0, size 0x10, line 2645
namespace {
void reset_tag_height(xtextbox::jot &a0, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    static const callback cb = { 0, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_reset_height, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_reset_height };
    a0.cb = (callback *)&cb;
}
}

// 0x801E6FE0, size 0xC, line 2646
namespace {
void update_tag_left_indent(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    *(float *)((char *)&a1 + 0x5c) = *(float *)((char *)&a0 + 0xc);
}
}

// 0x801E6FF0, size 0xC, line 2646
namespace {
void update_tag_reset_left_indent(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.left_indent = a2.left_indent;
}
}

// 0x801E7000, size 0xFC, line 2646
namespace {
void parse_tag_left_indent(xtextbox::jot &a, const xtextbox &tb, const xtextbox &, const xtextbox::split_tag &ti) {
    if (ti.value.size == 0 || ti.action.size == 0) return;
    float &value = *(float *)&a.context;
    value = xStrParseFloat(ti.value.text);
    switch (ti.action.text[0]) {
    case '=':
        break;
    case '+': {
        float size = *(float *)((char *)&tb + 0x5c);
        value += size;
        break;
    }
    case '*': {
        float size = *(float *)((char *)&tb + 0x5c);
        value *= size;
        break;
    }
    default:
        return;
    }
    if (value < -1.0f) value = -1.0f;
    else if (value > 1.0f) value = 1.0f;
    a.cb = (callback *)pool_0200;
}
}

// 0x801E7100, size 0x10, line 2646
namespace {
void reset_tag_left_indent(xtextbox::jot &a0, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    static const callback cb = { 0, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_reset_left_indent };
    a0.cb = (callback *)&cb;
}
}

// 0x801E7110, size 0xC, line 2647
namespace {
void update_tag_right_indent(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    *(float *)((char *)&a1 + 0x60) = *(float *)((char *)&a0 + 0xc);
}
}

// 0x801E7120, size 0xC, line 2647
namespace {
void update_tag_reset_right_indent(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.right_indent = a2.right_indent;
}
}

// 0x801E7130, size 0xFC, line 2647
namespace {
void parse_tag_right_indent(xtextbox::jot &a, const xtextbox &tb, const xtextbox &, const xtextbox::split_tag &ti) {
    if (ti.value.size == 0 || ti.action.size == 0) return;
    float &value = *(float *)&a.context;
    value = xStrParseFloat(ti.value.text);
    switch (ti.action.text[0]) {
    case '=':
        break;
    case '+': {
        float size = *(float *)((char *)&tb + 0x60);
        value += size;
        break;
    }
    case '*': {
        float size = *(float *)((char *)&tb + 0x60);
        value *= size;
        break;
    }
    default:
        return;
    }
    if (value < -1.0f) value = -1.0f;
    else if (value > 1.0f) value = 1.0f;
    a.cb = (callback *)pool_0218;
}
}

// 0x801E7230, size 0x10, line 2647
namespace {
void reset_tag_right_indent(xtextbox::jot &a0, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    static const callback cb = { 0, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_reset_right_indent };
    a0.cb = (callback *)&cb;
}
}

// 0x801E7240, size 0xC, line 2648
namespace {
void update_tag_tab_stop(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    *(float *)((char *)&a1 + 0x58) = *(float *)((char *)&a0 + 0xc);
}
}

// 0x801E7250, size 0xC, line 2648
namespace {
void update_tag_reset_tab_stop(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.tab_stop = a2.tab_stop;
}
}

// 0x801E7260, size 0xFC, line 2648
namespace {
void parse_tag_tab_stop(xtextbox::jot &a, const xtextbox &tb, const xtextbox &, const xtextbox::split_tag &ti) {
    if (ti.value.size == 0 || ti.action.size == 0) return;
    float &value = *(float *)&a.context;
    value = xStrParseFloat(ti.value.text);
    switch (ti.action.text[0]) {
    case '=':
        break;
    case '+': {
        float size = *(float *)((char *)&tb + 0x58);
        value += size;
        break;
    }
    case '*': {
        float size = *(float *)((char *)&tb + 0x58);
        value *= size;
        break;
    }
    default:
        return;
    }
    if (value < 0.0f) value = 0.0f;
    else if (value > 1.0f) value = 1.0f;
    a.cb = (callback *)pool_0230;
}
}

// 0x801E7360, size 0x10, line 2648
namespace {
void reset_tag_tab_stop(xtextbox::jot &a0, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    static const callback cb = { 0, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_reset_tab_stop };
    a0.cb = (callback *)&cb;
}
}

// 0x801E7370, size 0xC, line 2649
namespace {
void update_tag_xspace(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    *(float *)((char *)&a1 + 0x10) = *(float *)((char *)&a0 + 0xc);
}
}

// 0x801E7380, size 0xC, line 2649
namespace {
void update_tag_reset_xspace(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.font.space = a2.font.space;
}
}

// 0x801E7390, size 0xFC, line 2649
namespace {
void parse_tag_xspace(xtextbox::jot &a, const xtextbox &tb, const xtextbox &, const xtextbox::split_tag &ti) {
    if (ti.value.size == 0 || ti.action.size == 0) return;
    float &value = *(float *)&a.context;
    value = xStrParseFloat(ti.value.text);
    switch (ti.action.text[0]) {
    case '=':
        break;
    case '+': {
        float size = *(float *)((char *)&tb + 0x10);
        value += size;
        break;
    }
    case '*': {
        float size = *(float *)((char *)&tb + 0x10);
        value *= size;
        break;
    }
    default:
        return;
    }
    if (value < -1.0f) value = -1.0f;
    else if (value > 1.0f) value = 1.0f;
    a.cb = (callback *)pool_0248;
}
}

// 0x801E7490, size 0x10, line 2649
namespace {
void reset_tag_xspace(xtextbox::jot &a0, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    static const callback cb = { 0, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_reset_xspace, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_reset_xspace };
    a0.cb = (callback *)&cb;
}
}

// 0x801E74A0, size 0xC, line 2650
namespace {
void update_tag_yspace(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    *(float *)((char *)&a1 + 0x54) = *(float *)((char *)&a0 + 0xc);
}
}

// 0x801E74B0, size 0xC, line 2650
namespace {
void update_tag_reset_yspace(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.line_space = a2.line_space;
}
}

// 0x801E74C0, size 0xFC, line 2650
namespace {
void parse_tag_yspace(xtextbox::jot &a, const xtextbox &tb, const xtextbox &, const xtextbox::split_tag &ti) {
    if (ti.value.size == 0 || ti.action.size == 0) return;
    float &value = *(float *)&a.context;
    value = xStrParseFloat(ti.value.text);
    switch (ti.action.text[0]) {
    case '=':
        break;
    case '+': {
        float size = *(float *)((char *)&tb + 0x54);
        value += size;
        break;
    }
    case '*': {
        float size = *(float *)((char *)&tb + 0x54);
        value *= size;
        break;
    }
    default:
        return;
    }
    if (value < -1.0f) value = -1.0f;
    else if (value > 1.0f) value = 1.0f;
    a.cb = (callback *)pool_0260;
}
}

// 0x801E75C0, size 0x10, line 2650
namespace {
void reset_tag_yspace(xtextbox::jot &a0, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    static const callback cb = { 0, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_reset_yspace };
    a0.cb = (callback *)&cb;
}
}

// 0x801E75D0, size 0x184, line 2656
namespace {
void update_tag_reset_all(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.font.id = a2.font.id;
    a1.font.width = a2.font.width;
    a1.font.height = a2.font.height;
    a1.font.space = a2.font.space;
    a1.font.color.rgbaU32 = a2.font.color.rgbaU32;
    a1.font.shadowColor.rgbaU32 = a2.font.shadowColor.rgbaU32;
    a1.font.shadowOffsetX = a2.font.shadowOffsetX;
    a1.font.shadowOffsetY = a2.font.shadowOffsetY;
    a1.font.clip.x = a2.font.clip.x;
    a1.font.clip.y = a2.font.clip.y;
    a1.font.clip.w = a2.font.clip.w;
    a1.font.clip.h = a2.font.clip.h;
    a1.brightness = a2.brightness;
    a1.pad[0] = a2.pad[0];
    a1.pad[1] = a2.pad[1];
    a1.pad[2] = a2.pad[2];
    a1.bounds.x = a2.bounds.x;
    a1.bounds.y = a2.bounds.y;
    a1.bounds.w = a2.bounds.w;
    a1.bounds.h = a2.bounds.h;
    a1.draw_depth = a2.draw_depth;
    a1.flags = a2.flags;
    a1.line_space = a2.line_space;
    a1.tab_stop = a2.tab_stop;
    a1.left_indent = a2.left_indent;
    a1.right_indent = a2.right_indent;
    a1.cb = a2.cb;
    a1.context = a2.context;
    a1.texts = a2.texts;
    a1.text_sizes = a2.text_sizes;
    a1.texts_size = a2.texts_size;
    a1.text = a2.text;
    a1.text_hash = a2.text_hash;
}
}

// 0x801E7760, size 0x10, line 2658
namespace {
void reset_tag_all(xtextbox::jot &a0, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    static const callback cb = { 0, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_reset_all, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_reset_all };
    a0.cb = (callback *)&cb;
}
}

// 0x801E7770, size 0x1C, line 2664
namespace {
static inline unsigned int MakeRGBA__(unsigned char r, unsigned char g, unsigned char b, unsigned char a) { return (r << 24) | (g << 16) | (b << 8) | a; }
void update_tag_color(const xtextbox::jot &a, xtextbox &tb, const xtextbox &ctb) {
    unsigned int c = (unsigned int)a.context;
    tb.font.color.rgbaU32 = MakeRGBA__(c >> 24, c >> 16, c >> 8, tb.font.color.rgbaU32);
}
}

// 0x801E7790, size 0xC, line 2674
namespace {
void update_tag_reset_color(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.font.color.rgbaU32 = a2.font.color.rgbaU32;
}
}

// 0x801E77A0, size 0x180, line 2676
// TODO: void @unnamed@WAD04_cpp@::parse_tag_color(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: xColor_tag *color; unsigned int v

// 0x801E7920, size 0x10, line 2711
namespace {
void reset_tag_color(xtextbox::jot &a0, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    static const callback cb = { 0, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_reset_color, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_reset_color };
    a0.cb = (callback *)&cb;
}
}

// 0x801E7930, size 0x14, line 2717
namespace {
void update_tag_font(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    *(int *)((char *)&a1 + 0x4) = *(int *)((char *)&a0 + 0xc);
    *(int *)&a1 = 0;
}
}

// 0x801E7950, size 0x14, line 2719
namespace {
void update_tag_reset_font(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.font.id = a2.font.id;
}
}

// 0x801E7970, size 0x78, line 2721
namespace {
void parse_tag_font(xtextbox::jot &a, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    static const callback cb = { 0, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_font, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_font };
    if ((a3.action.size < 1 || *a3.action.text != 61) || !(int)a3.value.size) {
        return;
    }
    char *t1 = a3.value.text;
    long long t2 = strtoll(t1, 0, 10);
    *(int *)((char *)&a + 0x10) = (unsigned int)t2;
    a.context = (void *)(unsigned int)(t2 >> 32);
    a.cb = (callback *)&cb;
}
}

// 0x801E79F0, size 0x10, line 2730
namespace {
void reset_tag_font(xtextbox::jot &a0, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    static const callback cb = { 0, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_reset_font, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_reset_font };
    a0.cb = (callback *)&cb;
}
}

// 0x801E7A00, size 0x18, line 2736
namespace {
void update_tag_wrap(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    *(int *)((char *)&a1 + 0x50) = (*(int *)((char *)&a0 + 0xc) & 48) | ((*(int *)((char *)&a1 + 0x50) & -49) & 0xffffffcf);
}
}

// 0x801E7A20, size 0x18, line 2738
namespace {
void update_tag_reset_wrap(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.flags = (a2.flags & 48) | ((a1.flags & -49) & 0xffffffcf);
}
}

#ifdef NON_MATCHING
// 0x801E7A40, size 0xEC, line 2740. Compiles, but does not match the original code.
namespace {
void parse_tag_wrap(xtextbox::jot &a, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &ti) {
    static const callback cb = { 0, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_wrap };
    if ((ti.action.size < 1 || *ti.action.text != 61) || ti.value.size != 4) {
        return;
    }
    if (!imemcmp(ti.value.text, "word", 4)) {
        a.context = 0;
        a.cb = (callback *)&cb;
    } else if (!imemcmp(ti.value.text, "char", 4)) {
        a.context = (void *)0x10;
        a.cb = (callback *)&cb;
    } else if (!imemcmp(ti.value.text, "none", 4)) {
        a.context = (void *)0x20;
        a.cb = (callback *)&cb;
    }
}
}
#endif

// 0x801E7B30, size 0x10, line 2752
namespace {
void reset_tag_wrap(xtextbox::jot &a0, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    static const callback cb = { 0, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_reset_wrap };
    a0.cb = (callback *)&cb;
}
}

// 0x801E7B40, size 0x18, line 2758
namespace {
void update_tag_xjustify(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    *(int *)((char *)&a1 + 0x50) = (*(int *)((char *)&a1 + 0x50) & 0xfffffffc) | ((*(int *)((char *)&a0 + 0xc) & 3) & 3);
}
}

// 0x801E7B60, size 0x18, line 2760
namespace {
void update_tag_reset_xjustify(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.flags = (a1.flags & 0xfffffffc) | ((a2.flags & 3) & 3);
}
}

#ifdef NON_MATCHING
// 0x801E7B80, size 0x11C, line 2762. Compiles, but does not match the original code.
namespace {
void parse_tag_xjustify(xtextbox::jot &a, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &ti) {
    static const callback cb = { 0, 0, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_xjustify };
    if (ti.action.size < 1 || *ti.action.text != 61) {
        return;
    }
    substr tmp3;
    tmp3.text = (char *)"left";
    tmp3.size = 4;
    if (!icompare(ti.value, tmp3)) {
        a.context = 0;
        a.cb = (callback *)&cb;
    } else {
        substr tmp2;
        tmp2.text = (char *)"center";
        tmp2.size = 6;
        if (!icompare(ti.value, tmp2)) {
            a.context = (void *)0x2;
            a.cb = (callback *)&cb;
        } else {
            substr tmp1;
            tmp1.text = (char *)"right";
            tmp1.size = 5;
            if (!icompare(ti.value, tmp1)) {
                a.context = (void *)0x1;
                a.cb = (callback *)&cb;
            }
        }
    }
}
}
#endif

// 0x801E7CA0, size 0x10, line 2776
namespace {
void reset_tag_xjustify(xtextbox::jot &a0, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    static const callback cb = { 0, 0, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_reset_xjustify };
    a0.cb = (callback *)&cb;
}
}

// 0x801E7CB0, size 0x18, line 2782
namespace {
void update_tag_yjustify(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    *(int *)((char *)&a1 + 0x50) = (*(int *)((char *)&a0 + 0xc) & 12) | ((*(int *)((char *)&a1 + 0x50) & -13) & 0xfffffff3);
}
}

// 0x801E7CD0, size 0x18, line 2784
namespace {
void update_tag_reset_yjustify(const xtextbox::jot &a0, xtextbox &a1, const xtextbox &a2) {
    a1.flags = (a2.flags & 12) | ((a1.flags & -13) & 0xfffffff3);
}
}

#ifdef NON_MATCHING
// 0x801E7CF0, size 0x118, line 2786. Compiles, but does not match the original code.
namespace {
void parse_tag_yjustify(xtextbox::jot &a, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &ti) {
    substr tmp1;
    substr tmp2;
    int tmp3;
    static const callback cb = { 0, 0, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_yjustify };
    if (ti.action.size < 1 || *ti.action.text != 61) {
        return;
    }
    tmp3 = (int)"top";
    if (icompare(ti.value, *(const substr *)&tmp3)) {
        tmp2.text = (char *)"center";
        tmp2.size = 4;
        if (icompare(ti.value, tmp2)) {
            tmp1.text = (char *)"bottom";
            tmp1.size = 4;
            if (!icompare(ti.value, tmp1)) {
                a.context = (void *)0x4;
                a.cb = (callback *)&cb;
            }
        } else {
            a.context = (void *)0x8;
            a.cb = (callback *)&cb;
        }
    } else {
        a.context = 0;
        a.cb = (callback *)&cb;
    }
}
}
#endif

// 0x801E7E10, size 0x10, line 2800
namespace {
void reset_tag_yjustify(xtextbox::jot &a0, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    static const callback cb = { 0, 0, (void (*)(xtextbox::jot *, xtextbox *, xtextbox *))&update_tag_reset_yjustify };
    a0.cb = (callback *)&cb;
}
}

#ifdef NON_MATCHING
// 0x801E7E20, size 0x164, line 2806. Compiles, but does not match the original code.
namespace {
void parse_tag_open_curly(xtextbox::jot &a, const xtextbox &tb, const xtextbox &a2, const xtextbox::split_tag &a3) {
    a.s.text = a3.tag.text;
    a.s.size = 1;
    char t1 = *a3.tag.text;
    char c = t1;
    *(unsigned short *)((char *)&a + 0x8) = 0;
    unsigned long long t2 = tb.font.id;
    UI::Font *t3 = CNGTGetFont(t2);
    float t4 = tb.font.height;
    float v1 = 0.0f;
    unsigned short v2;
    if (c >= *(int *)((char *)(UI::Font *)t3->assetHandle->entity + 0x20)) {
        v2 = 65535;
    } else {
        v2 = *(unsigned short *)((char *)*(int *)((char *)(UI::Font *)t3->assetHandle->entity + 0x1c) + c * 2);
    }
    if (v2 != 65535) {
        v1 = (float)(*(short *)((char *)((UI::Font *)t3->assetHandle->entity)->assetHandle + v2 * 12 + 0x2) + (*(short *)((char *)((UI::Font *)t3->assetHandle->entity)->assetHandle + v2 * 12) + *(short *)((char *)((UI::Font *)t3->assetHandle->entity)->assetHandle + v2 * 12 + 0x4)));
    }
    ((xVec3 *)&a.bounds)->assign(0.0f, 0.0f, v1 * (tb.font.width / (unsigned int)*(int *)((char *)(World::EffectEntity *)t3->assetHandle->entity + 0x24)));
    a.bounds.h = t4;
    a.cb = tb.cb;
    a.context = 0;
}
}
#endif

#ifdef NON_MATCHING
// 0x801E7F90, size 0x138, line 2823. Compiles, but does not match the original code.
namespace {
void parse_tag_newline(xtextbox::jot &a, const xtextbox &tb, const xtextbox &a2, const xtextbox::split_tag &a3) {
    a.flag.line_break = true;
    a.flag.ethereal = false;
    unsigned long long t1 = tb.font.id;
    UI::Font *t2 = CNGTGetFont(t1);
    float t3 = tb.font.height;
    float v1 = 0.0f;
    unsigned short v2;
    if (*(int *)((char *)(UI::Font *)t2->assetHandle->entity + 0x20) <= 10) {
        v2 = 65535;
    } else {
        v2 = *(unsigned short *)((char *)*(int *)((char *)(UI::Font *)t2->assetHandle->entity + 0x1c) + 0x14);
    }
    if (v2 != 65535) {
        v1 = (float)(*(short *)((char *)((UI::Font *)t2->assetHandle->entity)->assetHandle + v2 * 12 + 0x2) + (*(short *)((char *)((UI::Font *)t2->assetHandle->entity)->assetHandle + v2 * 12) + *(short *)((char *)((UI::Font *)t2->assetHandle->entity)->assetHandle + v2 * 12 + 0x4)));
    }
    ((xVec3 *)&a.bounds)->assign(0.0f, 0.0f, v1 * (tb.font.width / (unsigned int)*(int *)((char *)(World::EffectEntity *)t2->assetHandle->entity + 0x24)));
    a.bounds.h = t3;
}
}
#endif

#ifdef NON_MATCHING
// 0x801E80D0, size 0x17C, line 2833. Compiles, but does not match the original code.
namespace {
void parse_tag_nbsp(xtextbox::jot &a, const xtextbox &tb, const xtextbox &a2, const xtextbox::split_tag &a3) {
    *(unsigned short *)((char *)&a + 0x8) = 0;
    a.flag.insert = true;
    a.flag.merge = true;
    a.cb = (callback *)&xtextbox::text_cb;
    a.s.text = (char *)" ";
    a.s.size = 1;
    unsigned long long t1 = tb.font.id;
    UI::Font *t2 = CNGTGetFont(t1);
    unsigned short v1;
    if (*(int *)((char *)(UI::Font *)t2->assetHandle->entity + 0x20) <= 32) {
        v1 = 65535;
    } else {
        v1 = *(unsigned short *)((char *)*(int *)((char *)(UI::Font *)t2->assetHandle->entity + 0x1c) + 0x40);
    }
    if (v1 != 65535) {
    }
    ((xVec3 *)&a.bounds)->assign(0.0f, 0.0f, 0.0f * (tb.font.width / (unsigned int)*(int *)((char *)(World::EffectEntity *)t2->assetHandle->entity + 0x24)));
    a.bounds.h = tb.font.height;
}
}
#endif

// 0x801E8250, size 0x10, line 2846
namespace {
void parse_tag_tab(xtextbox::jot &a0, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    a0.flag.tab = true;
}
}

// 0x801E8260, size 0x10, line 2848
namespace {
void parse_tag_word_break(xtextbox::jot &a0, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    a0.flag.word_break = true;
}
}

// 0x801E8270, size 0x10, line 2850
namespace {
void parse_tag_page_break(xtextbox::jot &a0, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    a0.flag.page_break = true;
}
}

// 0x801E8280, size 0x4, line 2860
namespace {
void render_tag_model(const xtextbox::jot &a0, const xtextbox &a1, float a2, float a3) {
}
}

// 0x801E8290, size 0x210, line 2864
// TODO: void @unnamed@WAD04_cpp@::parse_tag_model(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: model_tag_context *mtc

// 0x801E84A0, size 0x70, line 2900
namespace {
void reset_tag_model(xtextbox::jot &a0, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    def_model_args.model = 0;
    def_model_args.rot.x = xVec3::m_Null.x;
    def_model_args.rot.y = xVec3::m_Null.y;
    def_model_args.rot.z = xVec3::m_Null.z;
    def_model_args.dst.x = basic_rect<float>::m_Unit.x;
    def_model_args.dst.y = basic_rect<float>::m_Unit.y;
    def_model_args.dst.w = basic_rect<float>::m_Unit.w;
    def_model_args.dst.h = basic_rect<float>::m_Unit.h;
    def_model_args.off.y = 1.0f;
    def_model_args.off.x = 1.0f;
    *(int *)((char *)&def_model_args + 0x28) = 0;
}
}

// 0x801E8510, size 0x254, line 2912
// TODO: void @unnamed@WAD04_cpp@::render_tag_tex(const xtextbox::jot &, const xtextbox &, float, float)
//   locals: tex_tag_context *ttc; unsigned short paramHandle; Graphics::Sampler samplerData; World::ImmediateGeometryEntit
//           y *immediateGeometry; Graphics::Effect::ParamData *rendParamData; Graphics::Effect *effect; float w; float h; 
//           Math::Matrix43 transform; Sext::UICorners corners; ImmediateRenderUIImage image; Graphics::Renderable3D *rend

// 0x801E8970, size 0x4A8, line 3020
// TODO: void @unnamed@WAD04_cpp@::parse_tag_tex(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: tex_tag_context *ttc; Overseer::ScadMgr *scadMgr; xVec2 scale

// 0x801E8E20, size 0x70, line 3156
namespace {
void reset_tag_tex(xtextbox::jot &a0, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    *(unsigned long long *)&def_tex_args = 0;
    def_tex_args.rot = 0.0f;
    def_tex_args.dst = basic_rect<float>::m_Unit;
    def_tex_args.src = basic_rect<float>::m_Unit;
    def_tex_args.off.x = 1.0f;
    def_tex_args.off.y = 0.0f;
    *(int *)((char *)&def_tex_args + 0x34) = 0;
}
}

// 0x801E8E90, size 0xA8, line 3160
namespace {
void parse_tag_depot(xtextbox::jot &j, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    *(unsigned short *)((char *)&j + 0x8) = 0;
    j.flag.invisible = j.flag.ethereal = true;
    if ((a3.action.size != 1 || *a3.action.text != 58) || !(int)a3.value.size) {
        return;
    }
    int idx = atoi(a3.value.text) - 1;
    char *t2 = gTextDepot.GetString(idx);
    if (t2) {
        j.context = t2;
        j.context_size = strlen(t2);
        j.flag.insert = j.flag.dynamic = true;
    }
}
}

// 0x801E8F40, size 0xB0, line 3175
namespace {
void parse_tag_insert(xtextbox::jot &j, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    *(unsigned short *)((char *)&j + 0x8) = 0;
    j.flag.invisible = j.flag.ethereal = true;
    if ((a3.action.size != 1 || *a3.action.text != 58) || !(int)a3.value.size) {
        return;
    }
    char *t1 = a3.value.text;
    unsigned int t2 = xStrHash(t1, a3.value.size);
    unsigned int len;
    if ((int)t2) {
        len = 0;
        char *t3 = xTextFindString(t2, &len);
        if (t3) {
            j.context = t3;
            j.context_size = len;
            j.flag.insert = true;
        }
    }
}
}

// 0x801E8FF0, size 0xB4, line 3190
namespace {
void parse_tag_insert_hash(xtextbox::jot &j, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    *(unsigned short *)((char *)&j + 0x8) = 0;
    j.flag.invisible = j.flag.ethereal = true;
    if ((a3.action.size != 1 || *a3.action.text != 58) || !(int)a3.value.size) {
        return;
    }
    unsigned int len;
    unsigned long tmp1;
    unsigned int t1 = atox(a3.value, tmp1);
    if ((int)t1) {
        len = 0;
        char *t2 = xTextFindString(t1, &len);
        if (t2) {
            j.context = t2;
            j.context_size = len;
            j.flag.insert = true;
        }
    }
}
}

// 0x801E90B0, size 0x2C, line 3206
namespace {
void parse_tag_pop(xtextbox::jot &a0, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    if (a3.action.size == 1) {
        if (*a3.action.text == 58) {
            if (a3.value.size) {
                return;
            } else {
                return;
            }
        }
    }
}
}

#ifdef NON_MATCHING
// 0x801E90E0, size 0xF8, line 3229. Compiles, but does not match the original code.
namespace {
void parse_tag_timer(xtextbox::jot &j, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    *(unsigned short *)((char *)&j + 0x8) = 0;
    *(unsigned char *)((char *)&j + 0x8) = (((*(unsigned char *)((char *)&j + 0x8) | 64) << 1) & 128) | ((*(unsigned char *)((char *)&j + 0x8) | 64) & 0xffffff7f);
    if ((a3.action.size != 1 || *a3.action.text != 58) || !(int)a3.value.size) {
        return;
    }
    char *t1 = a3.value.text;
    unsigned int t2 = xStrHash(t1, a3.value.size);
    unsigned long long t3 = xUIDMgrFindUID(t2);
    char buffer[64];
    if (zSceneFindObject(t3)) {
        *(unsigned char *)((char *)&j + 0x9) = (((*(unsigned char *)((char *)&j + 0x9) | 64) << 1) & 128) | ((*(unsigned char *)((char *)&j + 0x9) | 64) & 0xffffff7f);
        sprintf(buffer, "%d:%02d");
        sprintf((char *)j.context, "%.*s", 15, buffer);
        j.context_size = 16;
    }
}
}
#endif

// 0x801E91E0, size 0xDC, line 3253
namespace {
void parse_tag_counter(xtextbox::jot &j, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &a3) {
    *(unsigned short *)((char *)&j + 0x8) = 0;
    j.flag.invisible = j.flag.ethereal = true;
    j.flag.insert = j.flag.dynamic = true;
    if ((a3.action.size != 1 || *a3.action.text != 58) || !(int)a3.value.size) {
        return;
    }
    char *t1 = a3.value.text;
    unsigned int t2 = xStrHash(t1, a3.value.size);
    unsigned long long t3 = xUIDMgrFindUID(t2);
    xBase *t4 = zSceneFindObject(t3);
    if (!t4 || t4->baseType != 0x49920000) {
        return;
    }
    char *buffer = (char *)j.context;
    sprintf(buffer, "%d", ((xCounter *)t4)->count);
    j.context_size = strlen(buffer);
}
}

// 0x801E92C0, size 0x360, line 3371
// TODO: void xtextbox::register_tags(const xtextbox::tag_type *, unsigned long)
//   locals: xtextbox::tag_type *s1; xtextbox::tag_type *s2; xtextbox::tag_type *end1; xtextbox::tag_type *end2; xtextbox::
//           tag_type *d; int c

// 0x801E9620, size 0xA8, line 3395
xtextbox::tag_type *xtextbox::find_format_tag(const substr &s, int &index) {
    int start = 0;
    int end = format_tags_size;
    while (start != end) {
        index = (start + end) / 2;
        xtextbox::tag_type *t = &format_tags[(start + end) / 2];
        int t1 = icompare(s, *(const substr *)t);
        if (t1 < 0) {
            end = index;
        } else if (t1 > 0) {
            start = index + 1;
        } else {
            return t;
        }
    }
    index = -1;
    return 0;
}

#ifdef NON_MATCHING
// 0x801E96D0, size 0x3B0, line 3441. Compiles, but does not match the original code.
void PrintWIPText() {
    static char *TXT_WIP;
    static float wipTimer;
    static xtextbox tb;
    if (!TXT_WIP) {
        TXT_WIP = xTextFindString("TXT_WIP", 0);
    }
    float v2 = wipTimer + gRealTimeElapsed;
    wipTimer = v2;
    if (v2 > 1.55f) {
        v2 = v2 - 1.55f * (float)(int)(v2 / 1.55f);
        wipTimer = v2;
    }
    if ((float)(double)v2 < 1.5f) {
        float fadePer;
        if ((float)(double)v2 < 0.5f) {
            fadePer = (float)(double)v2 / 0.5f;
        } else {
            fadePer = 1.0f;
            if ((float)(double)v2 > fadePer) {
                fadePer = 0.5f - ((float)(double)v2 - 0.5f - 0.5f);
            }
        }
        basic_rect<float> bounds;
        ((xVec3 *)&bounds.y)->assign(0.0f);
        ((xVec3 *)&bounds)->assign(0.0f, 0.875f, 0.953125f);
        int t1 = (unsigned char)(int)((float)128 * fadePer) | 0;
        bounds.h = 0.0625f;
        if (!(signed char)*(unsigned char *)((char *)&jot_line_blocks + 0x4bf0)) {
            int loc_4c[3];
            loc_4c[1] = 0;
            loc_4c[2] = 0;
            int tmp1[16];
            tmp1[0] = loc_4c[0];
            tmp1[2] = 0;
            tmp1[1] = 0;
            *(float *)((char *)tmp1 + 0xc) = 0.03125f;
            *(float *)((char *)tmp1 + 0x10) = 0.041666668f;
            *(float *)((char *)tmp1 + 0x14) = 0.0f;
            tmp1[6] = g_WHITE.rgbaU32;
            tmp1[7] = g_BLACK.rgbaU32;
            *(float *)((char *)tmp1 + 0x20) = 2.0f;
            *(float *)((char *)tmp1 + 0x24) = 2.0f;
            *(float *)((char *)tmp1 + 0x28) = screen_bounds.x;
            *(float *)((char *)tmp1 + 0x2c) = screen_bounds.y;
            *(float *)((char *)tmp1 + 0x30) = screen_bounds.w;
            *(float *)((char *)tmp1 + 0x34) = screen_bounds.h;
            *(unsigned char *)((char *)tmp1 + 0x3c) = 0;
            int i;
            for (i = 0; i < 17; i++) {
                *(int *)&tb = tmp1[1];
                *(int *)((char *)&tb + 0x4) = *(int *)((char *)tmp1 + 0x2);
            }
            *(unsigned char *)((char *)&jot_line_blocks + 0x4bf0) = 1;
        }
        if (!TXT_WIP) {
            tb.texts_size = 0;
            tb.text_hash = 0;
        } else {
            tb.text.text = TXT_WIP;
            tb.text.size = 0x40000000;
            tb.set_text((const char **)&tb.text, &tb.text.size, 1);
        }
        tb.font.shadowColor.rgbaU32 = t1;
        tb.font.shadowOffsetX = 2.0f;
        tb.font.shadowOffsetY = 2.0f;
        tb.font.color.rgbaU32 = (-256 & 0xffffff00) | (((int)((float)128 * fadePer) & 0xff));
        ((xVec3 *)&tb.bounds)->assign(bounds.x, bounds.y, bounds.w);
        tb.bounds.h = bounds.h;
        tb.temp_layout(true)->render(tb, 0, -1);
    }
}
#endif
