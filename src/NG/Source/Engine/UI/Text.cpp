#ifdef NON_MATCHING
// 0x802B9104, size 0x2B4, line 12. Compiles, but does not match the original code.
void UI::RenderText(Graphics::Scene *scene, const UI::RenderTextArgs &args, const char *text) {
    int v2;
    unsigned long t1;
    int len;
    unsigned char *v12;
    const char *v1;
    World::Entity *t2;
    unsigned int i;
    char v3;
    char v4;
    char v5;
    char v6;
    char v7;
    char v8;
    int v9;
    int v10;
    bool v11;
    unsigned short t3;
    int t4;
    int t5;
    int t6;
    int t7;
    unsigned char *v13;
    t1 = strlen(text);
    len = t1;
    v1 = text;
    v2 = 0;
    t2 = args.font->assetHandle->entity;
    for (i = 0; i < (int)&text[t1] - (int)text; i++) {
        while (v1 < &text[t1]) {
            v3 = *v1;
            v1++;
            switch ((unsigned int)v3) {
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
                v4 = v3;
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
                v5 = *v1;
                v1++;
                v4 = ((v3 & 31) << 6) + (v5 & 63);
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
                v6 = *v1;
                v7 = v1[1];
                v1 += 2;
                v4 = ((v6 & 63) << 6) + ((v7 & 63) + ((v3 & 15) << 12));
                break;
            }
            default: {
                v8 = v1[2];
                v9 = (*v1 & 63) << 12;
                v10 = (v1[1] & 63) << 6;
                v1 += 3;
                v4 = (v8 & 63) + v10 + (((v3 & 7) << 18) + v9);
                break;
            }
            }
            if (v1 <= &text[t1]) {
                if (v4 >= *(int *)((char *)(UI::Font *)t2 + 0x20)) {
                    v11 = false;
                } else {
                    t3 = *(unsigned short *)((char *)*(int *)((char *)(UI::Font *)t2 + 0x1c) + v4 * 2);
                    if (t3 < *(int *)((char *)(UI::Font *)t2 + 0x18)) {
                        v11 = *(short *)((char *)((UI::Font *)t2)->assetHandle + t3 * 12 + 0x2) > 0;
                    } else {
                        v11 = false;
                    }
                }
                if (v11) {
                    v2++;
                }
            } else {
                break;
            }
        }
    }
    UI::Font::Batch batch;
    if (v2 > 0) {
        t4 = Memory::updateFrameAllocator.pos;
        t5 = t4 + ((t1 + 15) & 0xfffffff0);
        if (t5 > Memory::updateFrameAllocator.bufferSize) {
            v12 = 0;
        } else {
            Memory::updateFrameAllocator.pos = t5;
            v12 = &Memory::updateFrameAllocator.buffer[t4];
        }
        if (v12) {
            memcpy(v12, text, len);
            t6 = Memory::updateFrameAllocator.pos;
            t7 = t6 + 32;
            if (t7 > Memory::updateFrameAllocator.bufferSize) {
                v13 = 0;
            } else {
                Memory::updateFrameAllocator.pos = t7;
                v13 = &Memory::updateFrameAllocator.buffer[t6];
            }
            if (v13) {
                *(unsigned char **)v13 = v12;
                *(unsigned char **)((char *)v13 + 0x4) = &v12[len];
                *(float *)((char *)v13 + 0x8) = args.boundRect.x;
                *(float *)((char *)v13 + 0xc) = args.boundRect.y;
                *(float *)((char *)v13 + 0x10) = args.xScale;
                *(float *)((char *)v13 + 0x14) = args.yScale;
                *(float *)((char *)v13 + 0x18) = args.xSpace;
                *(float *)((char *)v13 + 0x1c) = args.slant;
                ((xVec3 *)&batch)->assign(args.clipRect.x, args.clipRect.y, args.clipRect.w);
                batch.clipRect.h = args.clipRect.h;
                ((xVec3 *)&batch.color)->assign(args.color.r, args.color.g, args.color.b);
                batch.color.a = args.color.a;
                batch.brightness = args.brightness;
                batch.z = args.z;
                batch.charTotal = v2;
                batch.lines = (GFxTextLineBuffer::Line *)v13;
                batch.linesSize = 1;
                ((VObj_4_6_0EE5 *)args.font)->f6(scene, &batch);
            }
        }
    }
}
#endif
