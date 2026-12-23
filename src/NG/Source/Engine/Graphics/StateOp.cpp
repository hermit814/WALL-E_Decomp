// 0x80271830, size 0x78, line 1466
void Graphics::StateOpTable::MutableInit() {
    unsigned char *it = (unsigned char *)this->states;
    unsigned char *end = &it[this->stateSize];
    while (it != end) {
        World::StateOp *ss = (World::StateOp *)it;
        StateOpTypeEnum type = (StateOpTypeEnum)*it;
        it += *(unsigned short *)((char *)it + 0x2);
        switch (type) {
        case (StateOpTypeEnum)15:
            *(int *)((char *)ss + 0x14) = -1;
            break;
        case (StateOpTypeEnum)26:
            *(int *)((char *)ss + 0xc) = -1;
            break;
        case (StateOpTypeEnum)28:
            *(int *)((char *)ss + 0x10) = -1;
            break;
        case (StateOpTypeEnum)30:
            *(unsigned short *)((char *)ss + 0xa) = 65535;
            break;
        }
    }
}

// 0x802718A8, size 0xE0, line 2355
// TODO: void Graphics::StateOpTable::WiiPipeState::ApplyShader(unsigned int)
//   locals: float m2[3][4]; float m1[3][4]; float m0[3][4]

#ifdef NON_MATCHING
// 0x80271988, size 0xEF4, line 2459. Compiles, but does not match the original code.
void Graphics::StateOpTable::WiiPipeState::Configure() {
    unsigned int maps;
    unsigned int sphereMapPass;
    unsigned int perspAlphaPass;
    unsigned int t2;
    _GXTexCoordID TXC_Light;
    int t1;
    _GXTexCoordID TXC_PerspAlpha;
    _GXTexCoordID TXC_Sphere;
    _GXTevColorArg RAS_Color;
    unsigned char t6;
    unsigned int t11;
    unsigned int t3;
    unsigned int t5;
    unsigned char t8;
    int t9;
    unsigned int t12;
    unsigned int t4;
    unsigned int t7;
    unsigned int t10;
    _GXTexCoordID TXC_KitLookup;
    _GXTexCoordID TXC_Diffuse;
    if (this->configDirty) {
        this->configDirty = 0;
        maps = this->flags & 3;
        perspAlphaPass = (this->flags >> 14) & 1;
        sphereMapPass = 0;
        t1 = (this->flags >> 15) & 1;
        t2 = (this->flags >> 8) & (g_kitLookup & 1);
        if (this->flags & 4 && this->oldEnvCount == 1) {
            sphereMapPass = 1;
        }
        GXSetNumChans(1);
        TXC_PerspAlpha = (_GXTexCoordID)(t1 + ((this->flags | (this->flags >> 1)) & 1));
        TXC_KitLookup = (_GXTexCoordID)(TXC_PerspAlpha + perspAlphaPass);
        TXC_Sphere = (_GXTexCoordID)(TXC_KitLookup + t2);
        if (t2) {
            GXSetTexCoordGen2(TXC_KitLookup, 1, 1, 42, 0, 125);
            GXSetTevOrder(0, TXC_KitLookup, 6, 4);
            GXSetTevColorOp(0, 0, 0, 0, 1, 0);
            GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
            GXSetTevKColorSel(0, 13);
            GXSetTevColorIn(0, 15, 8, 14, 10);
            GXSetTevAlphaIn(0, 7, 7, 7, 5);
            RAS_Color = (_GXTevColorArg)0;
        } else {
            RAS_Color = (_GXTevColorArg)10;
        }
        switch (maps) {
        case 0: {
            GXSetNumTexGens((unsigned char)(perspAlphaPass + (t2 + sphereMapPass)));
            GXSetNumTevStages((unsigned char)(perspAlphaPass + (sphereMapPass & t2) + 1));
            if (sphereMapPass) {
                TXC_KitLookup = (_GXTexCoordID)(t2 + 1);
                GXSetTexCoordGen2(TXC_Sphere, 0, 1, 39, 1, 73);
                GXSetTevOrder(t2, TXC_Sphere, 3, 4);
                GXSetTevColorOp(t2, 0, 0, 0, 1, 0);
                GXSetTevAlphaOp(t2, 0, 0, 0, 1, 0);
                GXSetTevColorIn(t2, 15, 8, 7, RAS_Color);
                GXSetTevAlphaIn(t2, 7, 7, 7, 5);
                if (perspAlphaPass) {
                    GXSetTevOrder(TXC_KitLookup, TXC_PerspAlpha, 5, 4);
                    GXSetTevColorOp(TXC_KitLookup, 0, 0, 0, 1, 0);
                    GXSetTevAlphaOp(TXC_KitLookup, 0, 0, 0, 1, 0);
                    GXSetTevColorIn(TXC_KitLookup, 15, 15, 15, 0);
                    GXSetTevAlphaIn(TXC_KitLookup, 7, 4, 0, 7);
                }
            } else {
                if (!t2) {
                    GXSetTevOrder(0, 255, 255, 4);
                    GXSetTevOp(0, 4);
                }
                if (perspAlphaPass) {
                    GXSetTevOrder(1, 0, 5, 4);
                    GXSetTevColorOp(1, 0, 0, 0, 1, 0);
                    GXSetTevAlphaOp(1, 0, 0, 0, 1, 0);
                    GXSetTevColorIn(1, 15, 15, 15, 0);
                    GXSetTevAlphaIn(1, 7, 4, 0, 7);
                }
            }
            break;
        }
        case 1: {
            TXC_Light = (_GXTexCoordID)(t2 + (sphereMapPass + perspAlphaPass + 1));
            GXSetNumTexGens((unsigned char)TXC_Light);
            if (this->oldDiffuseCount == 2) {
                TXC_KitLookup = (_GXTexCoordID)(t2 + 1);
                GXSetNumTevStages((unsigned char)(sphereMapPass + perspAlphaPass + t2 + 2));
                GXSetTevColorOp(t2, 0, 0, 0, 1, 0);
                GXSetTevColorOp(TXC_KitLookup, 0, 0, 0, 1, 0);
                GXSetTevAlphaOp(t2, 0, 0, 0, 1, 0);
                GXSetTevAlphaOp(TXC_KitLookup, 0, 0, 0, 1, 0);
                GXSetTevOrder(t2, 0, 0, 4);
                GXSetTevOrder(TXC_KitLookup, 0, 1, 4);
                GXSetTevColorIn(t2, 15, 8, RAS_Color, 15);
                TXC_Diffuse = (_GXTexCoordID)this->oldDiffuseType;
                switch ((signed char)TXC_Diffuse) {
                case 2:
                case 3:
                    GXSetTevColorIn(TXC_KitLookup, 15, 0, 8, 15);
                    break;
                default:
                    GXSetTevColorIn(TXC_KitLookup, 15, 15, 15, 0);
                    break;
                }
                GXSetTevAlphaIn(t2, 7, 7, 7, 5);
                TXC_Diffuse = (_GXTexCoordID)this->oldDiffuseType;
                switch ((signed char)TXC_Diffuse) {
                case 1:
                case 3:
                    GXSetTevAlphaIn(TXC_KitLookup, 7, 4, 0, 7);
                    break;
                default:
                    GXSetTevAlphaIn(TXC_KitLookup, 7, 7, 7, 0);
                    break;
                }
                if (sphereMapPass) {
                    GXSetTexCoordGen2(TXC_Sphere, 0, 1, 39, 1, 73);
                    GXSetTevOrder(TXC_KitLookup + 1, TXC_Sphere, 3, 4);
                    GXSetTevColorOp(TXC_KitLookup + 1, 0, 0, 0, 1, 0);
                    GXSetTevAlphaOp(TXC_KitLookup + 1, 0, 0, 0, 1, 0);
                    GXSetTevColorIn(TXC_KitLookup + 1, 15, 8, 7, 0);
                    GXSetTevAlphaIn(TXC_KitLookup + 1, 7, 7, 7, 0);
                }
                if (perspAlphaPass) {
                    GXSetTevOrder(TXC_KitLookup + 1 + sphereMapPass, TXC_PerspAlpha, 5, 4);
                    GXSetTevColorOp(TXC_KitLookup + 1 + sphereMapPass, 0, 0, 0, 1, 0);
                    GXSetTevAlphaOp(TXC_KitLookup + 1 + sphereMapPass, 0, 0, 0, 1, 0);
                    GXSetTevColorIn(TXC_KitLookup + 1 + sphereMapPass, 15, 15, 15, 0);
                    GXSetTevAlphaIn(TXC_KitLookup + 1 + sphereMapPass, 7, 4, 0, 7);
                }
            } else {
                t3 = t2 + 1;
                t4 = t3 + sphereMapPass;
                GXSetNumTevStages((unsigned char)TXC_Light);
                GXSetTevColorOp(t2, 0, 0, 0, 1, 0);
                GXSetTevAlphaOp(t2, 0, 0, 0, 1, 0);
                GXSetTevColorIn(t2, 15, 8, RAS_Color, 15);
                GXSetTevAlphaIn(t2, 7, 4, 5, 7);
                GXSetTevOrder(t2, 0, 0, 4);
                if (sphereMapPass) {
                    GXSetTexCoordGen2(TXC_Sphere, 0, 1, 39, 1, 73);
                    GXSetTevOrder(t3, TXC_Sphere, 3, 4);
                    GXSetTevColorOp(t3, 0, 0, 0, 1, 0);
                    GXSetTevAlphaOp(t3, 0, 0, 0, 1, 0);
                    GXSetTevColorIn(t3, 15, 8, 7, 0);
                    GXSetTevAlphaIn(t3, 7, 7, 7, 0);
                }
                if (perspAlphaPass) {
                    GXSetTevOrder(t4, TXC_PerspAlpha, 5, 4);
                    GXSetTevColorOp(t4, 0, 0, 0, 1, 0);
                    GXSetTevAlphaOp(t4, 0, 0, 0, 1, 0);
                    GXSetTevColorIn(t4, 15, 15, 15, 0);
                    GXSetTevAlphaIn(t4, 7, 4, 0, 7);
                }
            }
            break;
        }
        case 2: {
            t5 = t2 + 1;
            t6 = t2 + (sphereMapPass + perspAlphaPass + 1);
            t7 = t5 + sphereMapPass;
            GXSetNumTexGens(t6);
            GXSetNumTevStages(t6);
            GXSetTevColorOp(t2, 0, 0, 1, 1, 0);
            GXSetTevAlphaOp(t2, 0, 0, 0, 1, 0);
            GXSetTevOrder(t2, t1, 2, 4);
            GXSetTevColorIn(t2, 15, 8, 6, RAS_Color);
            GXSetTevAlphaIn(t2, 7, 7, 7, 5);
            if (sphereMapPass) {
                GXSetTexCoordGen2(TXC_Sphere, 0, 1, 39, 1, 73);
                GXSetTevOrder(t5, TXC_Sphere, 3, 4);
                GXSetTevColorOp(t5, 0, 0, 0, 1, 0);
                GXSetTevAlphaOp(t5, 0, 0, 0, 1, 0);
                GXSetTevColorIn(t5, 15, 8, 7, 0);
                GXSetTevAlphaIn(t5, 7, 7, 7, 0);
            }
            if (perspAlphaPass) {
                GXSetTevOrder(t7, TXC_PerspAlpha, 5, 4);
                GXSetTevColorOp(t7, 0, 0, 0, 1, 0);
                GXSetTevAlphaOp(t7, 0, 0, 0, 1, 0);
                GXSetTevColorIn(t7, 15, 15, 15, 0);
                GXSetTevAlphaIn(t7, 7, 4, 0, 7);
            }
            break;
        }
        case 3: {
            maps = t2 + 1;
            t8 = t2 + (sphereMapPass + perspAlphaPass + 2);
            GXSetNumTexGens(t8);
            if (this->oldDiffuseCount == 2) {
                TXC_KitLookup = (_GXTexCoordID)(maps + 1);
                t9 = TXC_KitLookup + 1;
                t10 = t9 + sphereMapPass;
                GXSetNumTevStages((unsigned char)(sphereMapPass + perspAlphaPass + t2 + 3));
                GXSetTevColorOp(t2, 0, 0, 0, 1, 0);
                GXSetTevColorOp(maps, 0, 0, 1, 1, 0);
                GXSetTevColorOp(TXC_KitLookup, 0, 0, 0, 1, 0);
                GXSetTevAlphaOp(t2, 0, 0, 0, 1, 0);
                GXSetTevAlphaOp(maps, 0, 0, 0, 1, 0);
                GXSetTevAlphaOp(TXC_KitLookup, 0, 0, 0, 1, 0);
                GXSetTevOrder(t2, t1, 2, 4);
                GXSetTevOrder(maps, 0, 0, 4);
                GXSetTevOrder(TXC_KitLookup, 0, 1, 4);
                GXSetTevColorIn(t2, 15, 8, 6, RAS_Color);
                GXSetTevColorIn(maps, 15, 8, 0, 15);
                if (this->oldDiffuseType == 3) {
                    GXSetTevColorIn(TXC_KitLookup, 15, 8, 0, 15);
                } else {
                    GXSetTevColorIn(TXC_KitLookup, 15, 15, 15, 0);
                }
                GXSetTevAlphaIn(t2, 7, 7, 7, 5);
                GXSetTevAlphaIn(maps, 7, 7, 7, 0);
                GXSetTevAlphaIn(TXC_KitLookup, 7, 4, 0, 7);
                if (sphereMapPass) {
                    GXSetTexCoordGen2(TXC_Sphere, 0, 1, 39, 1, 73);
                    GXSetTevOrder(t9, TXC_Sphere, 3, 4);
                    GXSetTevColorOp(t9, 0, 0, 0, 1, 0);
                    GXSetTevAlphaOp(t9, 0, 0, 0, 1, 0);
                    GXSetTevColorIn(t9, 15, 8, 7, 0);
                    GXSetTevAlphaIn(t9, 7, 7, 7, 0);
                }
                if (perspAlphaPass) {
                    GXSetTevOrder(t10, TXC_PerspAlpha, 5, 4);
                    GXSetTevColorOp(t10, 0, 0, 0, 1, 0);
                    GXSetTevAlphaOp(t10, 0, 0, 0, 1, 0);
                    GXSetTevColorIn(t10, 15, 15, 15, 0);
                    GXSetTevAlphaIn(t10, 7, 4, 0, 7);
                }
            } else {
                t11 = maps + 1;
                t12 = t11 + sphereMapPass;
                GXSetNumTevStages(t8);
                GXSetTevColorOp(t2, 0, 0, 0, 1, 0);
                GXSetTevColorOp(maps, 0, 0, 1, 1, 0);
                GXSetTevAlphaOp(t2, 0, 0, 0, 1, 0);
                GXSetTevAlphaOp(maps, 0, 0, 0, 1, 0);
                GXSetTevOrder(t2, t1, 2, 4);
                GXSetTevOrder(maps, 0, 0, 4);
                GXSetTevColorIn(t2, 15, 8, 6, RAS_Color);
                GXSetTevColorIn(maps, 15, 8, 0, 15);
                GXSetTevAlphaIn(t2, 7, 7, 7, 5);
                GXSetTevAlphaIn(maps, 7, 4, 0, 7);
                if (sphereMapPass) {
                    GXSetTexCoordGen2(TXC_Sphere, 0, 1, 39, 1, 73);
                    GXSetTevOrder(t11, TXC_Sphere, 3, 4);
                    GXSetTevColorOp(t11, 0, 0, 0, 1, 0);
                    GXSetTevAlphaOp(t11, 0, 0, 0, 1, 0);
                    GXSetTevColorIn(t11, 15, 8, 7, 0);
                    GXSetTevAlphaIn(t11, 7, 7, 7, 0);
                }
                if (perspAlphaPass) {
                    GXSetTevOrder(t12, TXC_PerspAlpha, 5, 4);
                    GXSetTevColorOp(t12, 0, 0, 0, 1, 0);
                    GXSetTevAlphaOp(t12, 0, 0, 0, 1, 0);
                    GXSetTevColorIn(t12, 15, 15, 15, 0);
                    GXSetTevAlphaIn(t12, 7, 4, 0, 7);
                }
            }
            break;
        }
        }
    }
}
#endif

// 0x8027287C, size 0x248, line 3089
void Graphics::StateOpTable::ApplyMaterialOverrides(const World::Wii_MaterialSettings &mat, const void *params, const unsigned short *paramOffsets, int a3) {
    if (mat.diffuseMapParamIndex != 255) {
        int t1 = *(int *)((char *)params + paramOffsets[mat.diffuseMapParamIndex & 255]);
        GXLoadTexObj((const void *)*(int *)((char *)t1 + 0xc), 0);
        if (*(int *)((char *)t1 + 0x10) == 2) {
            GXLoadTexObj((const void *)(*(int *)((char *)t1 + 0xc) + 32), 1);
        }
        if (Graphics::StateOpTable::wiiPipeState.oldDiffuseType != *(int *)*(int *)((char *)t1 + 0x14)) {
            Graphics::StateOpTable::wiiPipeState.oldDiffuseType = *(int *)*(int *)((char *)t1 + 0x14);
            Graphics::StateOpTable::wiiPipeState.oldDiffuseCount = *(int *)((char *)t1 + 0x10);
            Graphics::StateOpTable::wiiPipeState.configDirty = 1;
        }
    }
    if (mat.lightMapParamIndex != 255) {
        GXLoadTexObj((const void *)*(int *)((char *)*(int *)((char *)params + paramOffsets[mat.lightMapParamIndex & 255]) + 0xc), 2);
    }
    if (mat.envMapParamIndex != 255) {
        int t2 = *(int *)((char *)params + paramOffsets[mat.envMapParamIndex & 255]);
        GXLoadTexObj((const void *)*(int *)((char *)t2 + 0xc), 3);
        if (*(int *)((char *)t2 + 0x10) == 2) {
            GXLoadTexObj((const void *)(*(int *)((char *)t2 + 0xc) + 32), 4);
        }
        int v1 = *(int *)((char *)t2 + 0x10);
        if (*(int *)*(int *)((char *)t2 + 0x14) == 1) {
            v1 = 1;
        }
        if (Graphics::StateOpTable::wiiPipeState.oldEnvCount != v1) {
            Graphics::StateOpTable::wiiPipeState.oldEnvCount = v1;
            Graphics::StateOpTable::wiiPipeState.configDirty = 1;
        }
    }
    if (mat.uvSet1ParamIndex != 255) {
        GXLoadTexMtxImm((const void *)((char *)params + paramOffsets[mat.uvSet1ParamIndex & 255]), 30, 1);
        GXSetTexCoordGen2(0, 1, 4, 30, 0, 125);
    }
    if (mat.uvSet2ParamIndex != 255) {
        GXLoadTexMtxImm((const void *)((char *)params + paramOffsets[mat.uvSet2ParamIndex & 255]), 33, 1);
        GXSetTexCoordGen2(1, 1, 5, 33, 0, 125);
    }
    if (mat.colorMulParamIndex != 255) {
        Graphics::StateOpTable::wiiPipeState.CLR = (float *)((char *)params + paramOffsets[mat.colorMulParamIndex & 255]);
    }
    if (mat.lightMapScaleParamIndex != 255) {
        Graphics::StateOpTable::wiiPipeState.LMS = (float *)((char *)params + paramOffsets[mat.lightMapScaleParamIndex & 255]);
    }
    if (mat.envMapScaleParamIndex != 255) {
        Graphics::StateOpTable::wiiPipeState.EMS = (float *)((char *)params + paramOffsets[mat.envMapScaleParamIndex & 255]);
    }
}

// 0x80272AC4, size 0x344, line 3172
void Graphics::StateOpTable::ApplyGeometry(const void *a0, const unsigned short *a1, int a2, const Graphics::Geometry *a3) {
    Graphics::VertexBuffer *t2;
    Wii_GeometryStateOp *t1;
    Graphics::StateOpTable::ApplyMaterialOverrides(*(const World::Wii_MaterialSettings *)((char *)this->states + 0x4), a0, a1, a2);
    GXInvalidateVtxCache();
    t1 = a3->wiiGeomStateOp;
    GXClearVtxDesc();
    if (a3->wiiDirect) {
        GXSetVtxDesc(9, 1);
        GXSetVtxAttrFmt(0, 9, t1->pos.vcmp, t1->pos.vtype, t1->pos.vfrac);
        if (t1->norm.voffset != 255) {
            GXSetVtxDesc(10, 1);
            GXSetVtxAttrFmt(0, 10, t1->norm.vcmp, t1->norm.vtype, t1->norm.vfrac);
        }
        if (t1->color.voffset != 255) {
            GXSetVtxDesc(11, 1);
            GXSetVtxAttrFmt(0, 11, t1->color.vcmp, t1->color.vtype, t1->color.vfrac);
        }
        if (t1->uv[0].voffset != 255) {
            GXSetVtxDesc(13, 1);
            GXSetVtxAttrFmt(0, 13, t1->uv[0].vcmp, t1->uv[0].vtype, t1->uv[0].vfrac);
        }
        if (t1->uv[1].voffset != 255) {
            GXSetVtxDesc(14, 1);
            GXSetVtxAttrFmt(0, 14, t1->uv[1].vcmp, t1->uv[1].vtype, t1->uv[1].vfrac);
        }
        if (t1->uv[2].voffset != 255) {
            GXSetVtxDesc(15, 1);
            GXSetVtxAttrFmt(0, 15, t1->uv[2].vcmp, t1->uv[2].vtype, t1->uv[2].vfrac);
        }
    } else {
        t2 = a3->vertexBuffers;
        GXSetVtxDesc(9, t1->pos.ifmt);
        GXSetVtxAttrFmt(0, 9, t1->pos.vcmp, t1->pos.vtype, t1->pos.vfrac);
        GXSetArray(9, (const void *)((char *)t2[t1->pos.vindex].handle + t1->pos.voffset), t1->pos.vstride);
        if (t1->norm.voffset != 255) {
            GXSetVtxDesc(10, t1->norm.ifmt);
            GXSetVtxAttrFmt(0, 10, t1->norm.vcmp, t1->norm.vtype, t1->norm.vfrac);
            GXSetArray(10, (const void *)((char *)t2[t1->norm.vindex].handle + t1->norm.voffset), t1->norm.vstride);
        }
        if (t1->color.voffset != 255) {
            GXSetVtxDesc(11, t1->color.ifmt);
            GXSetVtxAttrFmt(0, 11, t1->color.vcmp, t1->color.vtype, t1->color.vfrac);
            GXSetArray(11, (const void *)((char *)t2[t1->color.vindex].handle + t1->color.voffset), t1->color.vstride);
        }
        if (t1->uv[0].voffset != 255) {
            GXSetVtxDesc(13, t1->uv[0].ifmt);
            GXSetVtxAttrFmt(0, 13, t1->uv[0].vcmp, t1->uv[0].vtype, t1->uv[0].vfrac);
            GXSetArray(13, (const void *)((char *)t2[t1->uv[0].vindex].handle + t1->uv[0].voffset), t1->uv[0].vstride);
        }
        if (t1->uv[1].voffset != 255) {
            GXSetVtxDesc(14, t1->uv[1].ifmt);
            GXSetVtxAttrFmt(0, 14, t1->uv[1].vcmp, t1->uv[1].vtype, t1->uv[1].vfrac);
            GXSetArray(14, (const void *)((char *)t2[t1->uv[1].vindex].handle + t1->uv[1].voffset), t1->uv[1].vstride);
        }
        if (t1->uv[2].voffset != 255) {
            GXSetVtxDesc(15, t1->uv[2].ifmt);
            GXSetVtxAttrFmt(0, 15, t1->uv[2].vcmp, t1->uv[2].vtype, t1->uv[2].vfrac);
            GXSetArray(15, (const void *)((char *)t2[t1->uv[2].vindex].handle + t1->uv[2].voffset), t1->uv[2].vstride);
        }
    }
}

#ifdef NON_MATCHING
// 0x80272E08, size 0x7B4, line 3205. Compiles, but does not match the original code.
void Graphics::StateOpTable::ApplyRenderable(const void *a0, const unsigned short *a1, int a2, const Graphics::Renderable *rend, const Graphics::Viewport *viewp, const Graphics::StateOpTable &shaderOps) {
    Wii_ShaderStateOp *wsop = (Wii_ShaderStateOp *)shaderOps.states;
    if (wsop->flags & 1024) {
        Graphics::Renderable3D *renderable_2 = Util::ForceCast<const Graphics::Renderable3D *, const Graphics::Renderable>(rend);
        Graphics::ViewMatrix objectToViewMat_2;
        __ct__Q28Graphics10ViewMatrixFv(&objectToViewMat_2);
        renderable_2->ComputeViewMatrix(objectToViewMat_2, *viewp);
        GXLoadPosMtxImm(&objectToViewMat_2, 0);
        GXLoadNrmMtxImm(&objectToViewMat_2, 0);
        return;
    }
    Wii_MaterialStateOp *wmop = (Wii_MaterialStateOp *)this->states;
    Graphics::StateOpTable::ApplyMaterialOverrides(wmop->mat, a0, a1, a2);
    Graphics::StateOpTable::wiiPipeState.Configure();
    unsigned int perspAlphaPass = (Graphics::StateOpTable::wiiPipeState.flags >> 14) & 1;
    unsigned int lightKitLookup = (Graphics::StateOpTable::wiiPipeState.flags >> 8) & (g_kitLookup & 1);
    bool hasColorMulAlpha;
    float matR = 255.1f * (*Graphics::StateOpTable::wiiPipeState.CLR * *Graphics::StateOpTable::wiiPipeState.EMS);
    float matG = 255.1f * (Graphics::StateOpTable::wiiPipeState.CLR[1] * *Graphics::StateOpTable::wiiPipeState.EMS);
    float matB = 255.1f * (Graphics::StateOpTable::wiiPipeState.CLR[2] * *Graphics::StateOpTable::wiiPipeState.EMS);
    float matA = 255.1f * (Graphics::StateOpTable::wiiPipeState.CLR[3] * rend->hackAlphaFade);
    if (Graphics::StateOpTable::wiiPipeState.flags & 2) {
        matR *= 0.5f;
        matG *= 0.5f;
        matB *= 0.5f;
    }
    _GXColor tmpMatColor;
    float v6 = 255.0f;
    if (matR < v6) {
        v6 = matR;
    }
    float v7;
    if (0.0f > v6) {
        v7 = 0.0f;
    } else {
        float v8;
        if (matR < 255.0f) {
            v8 = matR;
        } else {
            v8 = 255.0f;
        }
        v7 = v8;
    }
    float v9 = 255.0f;
    if (matG < v9) {
        v9 = matG;
    }
    float v10;
    if (0.0f > v9) {
        v10 = 0.0f;
    } else {
        float v11;
        if (matG < 255.0f) {
            v11 = matG;
        } else {
            v11 = 255.0f;
        }
        v10 = v11;
    }
    float v12 = 255.0f;
    if (matB < v12) {
        v12 = matB;
    }
    float v13;
    if (0.0f > v12) {
        v13 = 0.0f;
    } else {
        float v14;
        if (matB < 255.0f) {
            v14 = matB;
        } else {
            v14 = 255.0f;
        }
        v13 = v14;
    }
    float v15 = 255.0f;
    if (matA < v15) {
        v15 = matA;
    }
    float v16;
    if (0.0f > v15) {
        v16 = 0.0f;
    } else {
        float v17;
        if (matA < 255.0f) {
            v17 = matA;
        } else {
            v17 = 255.0f;
        }
        v16 = v17;
    }
    tmpMatColor.r = (int)v7;
    tmpMatColor.g = (int)v10;
    tmpMatColor.b = (int)v13;
    tmpMatColor.a = (int)v16;
    GXSetChanMatColor(4, tmpMatColor);
    hasColorMulAlpha = tmpMatColor.a != 255;
    GXSetTevKColor(1, tmpMatColor);
    tmpMatColor.r = (int)(v7 * *Graphics::StateOpTable::wiiPipeState.LMS);
    tmpMatColor.g = (int)(v10 * *Graphics::StateOpTable::wiiPipeState.LMS);
    tmpMatColor.b = (int)(v13 * *Graphics::StateOpTable::wiiPipeState.LMS);
    tmpMatColor.a = (int)(255.1f * Graphics::StateOpTable::wiiPipeState.EMS[1]);
    GXSetTevColor(3, tmpMatColor);
    Graphics::Renderable3D *renderable = Util::ForceCast<const Graphics::Renderable3D *, const Graphics::Renderable>(rend);
    bool alphaMulCalc;
    _GXColorSrc mat_srcA;
    _GXColorSrc amb_srcA;
    _GXColorSrc amb_src;
    if (wmop->flags & 1) {
        amb_src = (_GXColorSrc)1;
        if (perspAlphaPass) {
            amb_srcA = (_GXColorSrc)0;
            mat_srcA = (_GXColorSrc)0;
            alphaMulCalc = false;
        } else if (hasColorMulAlpha) {
            amb_srcA = (_GXColorSrc)1;
            mat_srcA = (_GXColorSrc)0;
            alphaMulCalc = true;
        } else {
            amb_srcA = (_GXColorSrc)0;
            mat_srcA = (_GXColorSrc)1;
            alphaMulCalc = false;
        }
    } else {
        amb_src = (_GXColorSrc)0;
        amb_srcA = (_GXColorSrc)0;
        mat_srcA = (_GXColorSrc)0;
        alphaMulCalc = false;
    }
    unsigned int light_mask = 0;
    unsigned int cur_light = 1;
    LightingState *lightState;
    LightingState *t1 = renderable->GetLightState();
    if (wmop->flags & 2) {
        amb_src = (_GXColorSrc)0;
        Graphics::LightKitData *kit = t1->kit[0];
        if (kit == Graphics::StateOpTable::wiiPipeState.kit_last) {
            light_mask = Graphics::StateOpTable::wiiPipeState.kit_light_mask;
            cur_light = Graphics::StateOpTable::wiiPipeState.kit_cur_light;
        } else {
            _GXColor ambient;
            ambient.r = (int)(255.0f * ((const Math::Vector4 *)kit)->x());
            ambient.g = (int)(255.0f * ((const Math::Vector4 *)kit)->y());
            ambient.b = (int)(255.0f * ((const Math::Vector4 *)kit)->z());
            ambient.a = 255;
            GXSetChanAmbColor(4, ambient);
            int i;
            if (lightKitLookup) {
                kit->EnableLookupTexture(6);
                i = 2;
            } else {
                i = 0;
            }
            int baseIndex = (kit->index << 2) + viewp->GetKitLightIndex();
            for (; i < 4; i++) {
                GXLoadLightObjIndx(baseIndex + i, cur_light);
                light_mask |= cur_light;
                cur_light <<= 1;
            }
            Graphics::StateOpTable::wiiPipeState.kit_last = kit;
            Graphics::StateOpTable::wiiPipeState.kit_light_mask = light_mask;
            Graphics::StateOpTable::wiiPipeState.kit_cur_light = cur_light;
        }
    }
    if (wmop->flags & 4) {
        lightState = (LightingState *)t1->pointSpotCount;
        LightingState *v18 = (LightingState *)0x4;
        if (lightState <= (LightingState *)4) {
            v18 = lightState;
        }
        int i_2 = 0;
        for (; (int)i_2 < (int)v18; i_2++) {
            GXLoadLightObjIndx(t1->pointSpotIdx[i_2], cur_light);
            light_mask |= cur_light;
            cur_light <<= 1;
        }
    }
    GXSetChanCtrl(0, 1, amb_src, 0, light_mask, 2, 1);
    GXSetChanCtrl(2, alphaMulCalc, amb_srcA, mat_srcA, 0, 2, 1);
    ((const Graphics::Renderable *)renderable)->GetParamData();
    Graphics::ViewMatrix objectToViewMat;
    __ct__Q28Graphics10ViewMatrixFv(&objectToViewMat);
    if (((Wii_ShaderStateOp *)shaderOps.states)->matSource == 2) {
        Graphics::Renderable3D *t2 = Util::ForceCast<const Graphics::Renderable3D *, const Graphics::Renderable>(rend);
        Graphics::Renderable3D *rend3D = t2;
        t2->ComputeObjectMatrix(*(Math::Matrix43 *)&objectToViewMat, *viewp);
        objectToViewMat.col3.Assign(0.0f, 0.0f, 0.0f, 1.0f);
        void *t3 = rend3D->GetProjectShadowCast();
        Math::Mul(*(Math::Matrix43 *)&objectToViewMat, *(const Math::Matrix43 *)&objectToViewMat, *(const Math::Matrix43 *)((char *)t3 + 0xa4));
        Math::Mul(*(Math::Matrix43 *)&objectToViewMat, *(const Math::Matrix43 *)&objectToViewMat, *viewp->GetInverseCameraMat());
        GXLoadPosMtxImm(&objectToViewMat, 0);
        GXLoadNrmMtxImm(&objectToViewMat, 0);
        _GXColor tmpMatColor_2;
        *((int *)&tmpMatColor_2) = 0;
        if (*(int *)(Wii_ShaderStateOp *)t3 & 1) {
            tmpMatColor_2.r = 255;
        } else if (*(int *)(Wii_ShaderStateOp *)t3 & 2) {
            tmpMatColor_2.g = 255;
        } else {
            tmpMatColor_2.b = 255;
        }
        GXSetChanMatColor(4, tmpMatColor_2);
        return;
    }
    renderable->ComputeViewMatrix(objectToViewMat, *viewp);
    float invViewMat[3][4];
    PSMTXInvXpose(&objectToViewMat, invViewMat);
    GXLoadPosMtxImm(&objectToViewMat, 0);
    GXLoadNrmMtxImm(&objectToViewMat, 0);
    if (((Wii_ShaderStateOp *)shaderOps.states)->flags & 4 && Graphics::StateOpTable::wiiPipeState.oldEnvCount == 1) {
        GXLoadTexMtxImm(invViewMat, 39, 0);
    }
    if (lightKitLookup) {
        Graphics::LightKitData *t4 = Graphics::StateOpTable::wiiPipeState.kit_last;
        if (t4) {
            Math::Vector dir0;
            float t5 = ((const Math::Vector4 *)&t4->directionalVec[2])->x();
            float t6 = ((const Math::Vector4 *)&t4->directionalVec[1])->x();
            __ct__Q24Math6VectorFfff(&dir0, ((const Math::Vector4 *)t4->directionalVec)->x(), t6, t5);
            Math::Vector dir1;
            float t7 = ((const Math::Vector4 *)&t4->directionalVec[2])->y();
            float t8 = ((const Math::Vector4 *)&t4->directionalVec[1])->y();
            __ct__Q24Math6VectorFfff(&dir1, ((const Math::Vector4 *)t4->directionalVec)->y(), t8, t7);
            Math::Vector *recipScale = renderable->GetRecipScale();
            Math::Matrix43 objectMat;
            __ct__Q24Math8Matrix43Fv(&objectMat);
            renderable->ComputeObjectMatrix(objectMat, *viewp);
            Math::Mul(dir0, *objectMat.As33(), dir0);
            Math::Mul(dir1, *objectMat.As33(), dir1);
            operator*=(dir0, *recipScale);
            operator*=(dir1, *recipScale);
            float texMtx[2][4];
            Graphics::LightKitData::GetLookupMatrix(texMtx, dir0, dir1);
            GXLoadTexMtxImm(texMtx, 42, 1);
        }
    }
}
#endif
