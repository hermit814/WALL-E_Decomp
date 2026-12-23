// 0x8027C268, size 0x9C, line 36
void Graphics::GenericShader::Create(unsigned long long a0, int materialStateSize, void *geomStates, int geomStateSize, void *rendStates, int rendStateSize, void *a6, int a7, void *a8, int a9, unsigned short *shaderParamOffsets, int shaderParamCount, void *shaderParams, unsigned int flags) {
    this->id = a0;
    this->featureFlags = materialStateSize;
    this->shaderParamOffsets = shaderParamOffsets;
    this->shaderParamCount = shaderParamCount;
    this->shaderParams = shaderParams;
    this->flags = flags;
    this->defaultRenderMode.spaceLayer = (SpaceLayer)2;
    this->defaultRenderMode.sortOrder = 0;
    this->defaultRenderMode.renderStates = 0;
    this->defaultRenderMode.renderStateCount = 0;
    this->shaderOps.states = geomStates;
    this->shaderOps.stateSize = geomStateSize;
    this->materialOps.states = rendStates;
    this->materialOps.stateSize = rendStateSize;
    this->geomOps.states = a6;
    this->geomOps.stateSize = a7;
    this->rendOps.states = a8;
    this->rendOps.stateSize = a9;
    this->vertexStreamCount = ((Wii_ShaderStateOp *)geomStates)->streamCount;
    this->vertexChannelCount = ((Wii_ShaderStateOp *)geomStates)->channelCount;
}

// 0x8027C304, size 0x4, line 86
void Graphics::GenericShader::Destroy() {
}

// 0x8027C308, size 0x4, line 98
void Graphics::GenericShader::RenderAttach() {
}

// 0x8027C30C, size 0x4, line 135
void Graphics::GenericShader::RenderDetach() {
}

// 0x8027C310, size 0x18, line 142
int Graphics::GenericShader::GetGeometrySize(int &a0) {
    a0 = 4;
    return (this->vertexStreamCount + 3) & 0xfffffffc;
}

// 0x8027C328, size 0x10, line 147
Graphics::Shader::GeometryContext *Graphics::GenericShader::CreateGeometryContext(const unsigned char *a0, void *a1, int a2) {
    *(unsigned char *)a1 = 0;
    return (Graphics::Shader::GeometryContext *)a1;
}

#ifdef NON_MATCHING
// 0x8027C338, size 0x1F4, line 165. Compiles, but does not match the original code.
void Graphics::GenericShader::BeginRender() {
    static _GXColor tmpWhite = { 255, 255, 255, 255 };
    static _GXColor tmpBlack = { 0, 0, 0, 255 };
    static _GXColor tmpZero;
    int v6;
    if (*(int *)((char *)((const Graphics::GenericShader *)this)->shaderOps.states + 0x4) & 0x80000000) {
        v6 = 1;
    } else {
        v6 = 0;
    }
    if (v6) {
        Graphics::LightArrayStateOp::lastKitScale = 65535;
        Graphics::LightArrayStateOp::lastIncludeAmbient = 255;
        Graphics::LightArrayStateOp::lastOddLight = 255;
        Graphics::LightArrayStateOp::lastKit[0] = (Graphics::LightKitData *)0xffffffff;
        Graphics::LightArrayStateOp::lastKit[1] = (Graphics::LightKitData *)0xffffffff;
        *(int *)Graphics::LightArrayStateOp::lastDynLight = -1;
        *(int *)((char *)Graphics::LightArrayStateOp::lastDynLight + 0x4) = -1;
        void *t1 = this->shaderOps.states;
        GXSetTexCoordGen2(0, 1, 4, 60, 0, 125);
        GXSetTexCoordGen2(1, 1, 5, 60, 0, 125);
        GXSetTexCoordGen2(2, 1, 6, 60, 0, 125);
        Graphics::StateOpTable::wiiPipeState.ApplyShader(*(int *)((char *)t1 + 0x4));
        _GXColor loc_8;
        loc_8.r = tmpWhite.r;
        loc_8.g = tmpWhite.g;
        loc_8.b = tmpWhite.b;
        loc_8.a = tmpWhite.a;
        GXSetChanMatColor(4, loc_8);
        _GXColor loc_c;
        loc_c.r = tmpWhite.r;
        loc_c.g = tmpWhite.g;
        loc_c.b = tmpWhite.b;
        loc_c.a = tmpWhite.a;
        GXSetChanMatColor(5, loc_c);
        if (*(int *)((char *)t1 + 0x4) & 768) {
            _GXColor loc_10;
            loc_10.r = tmpBlack.r;
            loc_10.g = tmpBlack.g;
            loc_10.b = tmpBlack.b;
            loc_10.a = tmpBlack.a;
            GXSetChanAmbColor(4, loc_10);
        } else {
            _GXColor loc_14;
            loc_14.r = tmpWhite.r;
            loc_14.g = tmpWhite.g;
            loc_14.b = tmpWhite.b;
            loc_14.a = tmpWhite.a;
            GXSetChanAmbColor(4, loc_14);
        }
        _GXColor loc_18;
        loc_18.r = tmpZero.r;
        loc_18.g = tmpZero.g;
        loc_18.b = tmpZero.b;
        loc_18.a = tmpZero.a;
        GXSetChanAmbColor(5, loc_18);
        Graphics::RenderState::Flush();
    }
}
#endif

#ifdef NON_MATCHING
// 0x8027C52C, size 0x7E8, line 234. Compiles, but does not match the original code.
void Graphics::GenericShader::Render(const Graphics::Effect *effect, unsigned char shaderHandle, Graphics::Renderable **renderList, int renderListSize, Graphics::Viewport *viewp) {
    Graphics::Geometry *lastGeom;
    Graphics::Material *lastMaterial;
    Graphics::RenderMode *lastRenderMode;
    if (((Graphics::Geometry *)this->shaderOps.states)->type & 0x80000000) {
        Graphics::RenderMode *t1 = effect->shaderList[shaderHandle].renderMode;
        int t2 = Graphics::RenderState::stateStackSize;
        int v3 = Graphics::RenderState::stateDeltaSize;
        *(unsigned short *)((char *)&Graphics::RenderState::stateStack + t2 * 8) = 65535;
        Graphics::RenderState::stateStackSize++;
        int v4 = Graphics::RenderState::stateStackSize;
        int v5 = Graphics::RenderState::stateStackSize << 3;
        StateDelta *v6;
        int v7;
        char *v8;
        for (v6 = t1->renderStates; v6 != &t1->renderStates[t1->renderStateCount]; v6 = (StateDelta *)((char *)v6 + 0x8)) {
            unsigned short t3 = v6->id;
            unsigned int t4 = v6->value.i;
            unsigned short t5 = v6->priority;
            short t6 = *(short *)((char *)&Graphics::RenderState::stateNodes + t3 * 8);
            switch (t6) {
            case -1: {
                unsigned short t7 = *(unsigned short *)((char *)&Graphics::RenderState::stateNodes + t3 * 8 + 0x2);
                if (t7 <= t5) {
                    int t8 = *(int *)((char *)&Graphics::RenderState::stateNodes + t3 * 8 + 0x4);
                    *(unsigned short *)((char *)&Graphics::RenderState::stateStack + v5) = t3;
                    *(unsigned short *)((char *)&Graphics::RenderState::stateDeltas + v3 * 8) = t3;
                    *(unsigned short *)((char *)&Graphics::RenderState::stateStack + v5 + 0x2) = t7;
                    *(unsigned short *)((char *)&Graphics::RenderState::stateDeltas + v3 * 8 + 0x2) = t5;
                    *(unsigned short *)((char *)&Graphics::RenderState::stateNodes + t3 * 8) = v3;
                    v7 = v3 + 1;
                    v8 = ((char *)&Graphics::RenderState::stateDeltas + v3 * 8);
                    v3++;
                    *(int *)((char *)&Graphics::RenderState::stateStack + v5 + 0x4) = t8;
                    Graphics::RenderState::stateStackSize = v4 + 1;
                    *(int *)((char *)v8 + 0x4) = t4;
                    Graphics::RenderState::stateDeltaSize = v7;
                    v4++;
                    v5 += 8;
                }
                break;
            }
            default: {
                unsigned short t9 = *(unsigned short *)((char *)&Graphics::RenderState::stateDeltas + t6 * 8 + 0x2);
                if (t9 <= t5) {
                    *(unsigned short *)((char *)&Graphics::RenderState::stateStack + v5) = t3;
                    int t10 = *(int *)((char *)&Graphics::RenderState::stateDeltas + t6 * 8 + 0x4);
                    *(unsigned short *)((char *)&Graphics::RenderState::stateStack + v5 + 0x2) = t9;
                    *(int *)((char *)&Graphics::RenderState::stateStack + v5 + 0x4) = t10;
                    Graphics::RenderState::stateStackSize = v4 + 1;
                    *(int *)((char *)&Graphics::RenderState::stateDeltas + t6 * 8 + 0x4) = t4;
                    v4++;
                    v5 += 8;
                }
                break;
            }
            }
        }
        Graphics::RenderState::Flush();
        lastGeom = 0;
        unsigned char t11 = effect->shaderList[shaderHandle].paramCount[0];
        unsigned short *t12 = effect->shaderList[shaderHandle].paramOffsets[0];
        unsigned char t13 = effect->shaderList[shaderHandle].paramCount[1];
        unsigned short *t14 = effect->shaderList[shaderHandle].paramOffsets[1];
        unsigned char t15 = effect->shaderList[shaderHandle].paramCount[2];
        shaderHandle = (unsigned char)effect->shaderList[shaderHandle].paramOffsets[2];
        lastMaterial = 0;
        lastRenderMode = 0;
        this->rendOps.MutableInit();
        Graphics::Renderable **end = &renderList[renderListSize];
        Graphics::Renderable *rend;
        int vertLOD;
        Graphics::Material *v9;
        Graphics::RenderMode *v10;
        int v11;
        int v12;
        int v13;
        char *v14;
        int v15;
        int v16;
        int v17;
        StateDelta *v18;
        int v19;
        char *v20;
        int v21;
        int v22;
        int v23;
        int v24;
        StateDelta *v25;
        int v26;
        char *v27;
        int v28;
        int v29;
        int v30;
        char *v31;
        for (v9 = lastMaterial, v10 = lastRenderMode; renderList != end; renderList++, v9 = lastMaterial, v10 = lastRenderMode) {
            rend = *renderList;
            Graphics::Geometry *t16 = rend->geom;
            vertLOD = rend->hackVertLOD;
            if (t16 != lastGeom) {
                Graphics::Material *t17 = t16->material;
                if (t17 != v9) {
                    Graphics::RenderMode *t18 = t17->renderMode;
                    if (t18 != v10) {
                        if (v10) {
                            v11 = Graphics::RenderState::stateDeltaSize;
                            for (v12 = Graphics::RenderState::stateStackSize; v12 > 0; v12--) {
                                Graphics::RenderState::stateStackSize = v12 - 1;
                                if (*(unsigned short *)((char *)&Graphics::RenderState::stateStack + (v12 - 1) * 8) == 65535) {
                                    v12--;
                                    break;
                                }
                                short t19 = *(short *)((char *)&Graphics::RenderState::stateNodes + (*(unsigned short *)((char *)&Graphics::RenderState::stateStack + (v12 - 1) * 8) & 65535) * 8);
                                if (t19 == -1) {
                                    *(unsigned short *)((char *)&Graphics::RenderState::stateDeltas + v11 * 8) = *(unsigned short *)((char *)&Graphics::RenderState::stateStack + (v12 - 1) * 8);
                                    *(unsigned short *)((char *)&Graphics::RenderState::stateDeltas + v11 * 8 + 0x2) = *(unsigned short *)((char *)&Graphics::RenderState::stateStack + (v12 - 1) * 8 + 0x2);
                                    int t20 = *(int *)((char *)&Graphics::RenderState::stateStack + (v12 - 1) * 8 + 0x4);
                                    *(unsigned short *)((char *)&Graphics::RenderState::stateNodes + (*(unsigned short *)((char *)&Graphics::RenderState::stateStack + (v12 - 1) * 8) & 65535) * 8) = v11;
                                    v13 = v11 + 1;
                                    v14 = ((char *)&Graphics::RenderState::stateDeltas + v11 * 8);
                                    v11++;
                                    *(int *)((char *)v14 + 0x4) = t20;
                                    Graphics::RenderState::stateDeltaSize = v13;
                                } else {
                                    unsigned short t21 = *(unsigned short *)((char *)&Graphics::RenderState::stateStack + (v12 - 1) * 8 + 0x2);
                                    *(unsigned short *)((char *)&Graphics::RenderState::stateDeltas + t19 * 8) = *(unsigned short *)((char *)&Graphics::RenderState::stateStack + (v12 - 1) * 8);
                                    int t22 = *(int *)((char *)&Graphics::RenderState::stateStack + (v12 - 1) * 8 + 0x4);
                                    *(unsigned short *)((char *)&Graphics::RenderState::stateDeltas + t19 * 8 + 0x2) = t21;
                                    *(int *)((char *)&Graphics::RenderState::stateDeltas + t19 * 8 + 0x4) = t22;
                                }
                            }
                        }
                        if (t18) {
                            int t23 = Graphics::RenderState::stateStackSize;
                            v15 = Graphics::RenderState::stateDeltaSize;
                            *(unsigned short *)((char *)&Graphics::RenderState::stateStack + t23 * 8) = 65535;
                            Graphics::RenderState::stateStackSize++;
                            v16 = Graphics::RenderState::stateStackSize;
                            v17 = Graphics::RenderState::stateStackSize << 3;
                            for (v18 = t18->renderStates; v18 != &t18->renderStates[t18->renderStateCount]; v18 = (StateDelta *)((char *)v18 + 0x8)) {
                                unsigned short t24 = v18->id;
                                unsigned int t25 = v18->value.i;
                                unsigned short t26 = v18->priority;
                                short t27 = *(short *)((char *)&Graphics::RenderState::stateNodes + t24 * 8);
                                switch (t27) {
                                case -1: {
                                    unsigned short t28 = *(unsigned short *)((char *)&Graphics::RenderState::stateNodes + t24 * 8 + 0x2);
                                    if (t28 <= t26) {
                                        *(unsigned short *)((char *)&Graphics::RenderState::stateDeltas + v15 * 8) = t24;
                                        int t29 = *(int *)((char *)&Graphics::RenderState::stateNodes + t24 * 8 + 0x4);
                                        *(unsigned short *)((char *)&Graphics::RenderState::stateStack + v17) = t24;
                                        *(unsigned short *)((char *)&Graphics::RenderState::stateStack + v17 + 0x2) = t28;
                                        *(unsigned short *)((char *)&Graphics::RenderState::stateDeltas + v15 * 8 + 0x2) = t26;
                                        *(unsigned short *)((char *)&Graphics::RenderState::stateNodes + t24 * 8) = v15;
                                        v19 = v15 + 1;
                                        v20 = ((char *)&Graphics::RenderState::stateDeltas + v15 * 8);
                                        v15++;
                                        *(int *)((char *)&Graphics::RenderState::stateStack + v17 + 0x4) = t29;
                                        Graphics::RenderState::stateStackSize = v16 + 1;
                                        *(int *)((char *)v20 + 0x4) = t25;
                                        Graphics::RenderState::stateDeltaSize = v19;
                                        v16++;
                                        v17 += 8;
                                    }
                                    break;
                                }
                                default: {
                                    unsigned short t30 = *(unsigned short *)((char *)&Graphics::RenderState::stateDeltas + t27 * 8 + 0x2);
                                    if (t30 <= t26) {
                                        *(unsigned short *)((char *)&Graphics::RenderState::stateStack + v17) = t24;
                                        int t31 = *(int *)((char *)&Graphics::RenderState::stateDeltas + t27 * 8 + 0x4);
                                        *(unsigned short *)((char *)&Graphics::RenderState::stateStack + v17 + 0x2) = t30;
                                        *(int *)((char *)&Graphics::RenderState::stateStack + v17 + 0x4) = t31;
                                        Graphics::RenderState::stateStackSize = v16 + 1;
                                        *(int *)((char *)&Graphics::RenderState::stateDeltas + t27 * 8 + 0x4) = t25;
                                        v16++;
                                        v17 += 8;
                                    }
                                    break;
                                }
                                }
                            }
                        }
                        Graphics::RenderState::Flush();
                        lastRenderMode = t18;
                    } else {
                        lastRenderMode = v10;
                    }
                    void *t32 = this->materialOps.states;
                    Graphics::Effect::ParamData *t33 = t17->paramData;
                    if (((Graphics::Geometry *)t32)->hackCompleteBuilt & 8) {
                        v21 = 2;
                        char loc_f[1];
                        loc_f[0] = "\377"[0];
                        char loc_c[3];
                        loc_c[0] = (int)(255.0f * viewp->fogColor.data.x);
                        loc_c[1] = (int)(255.0f * viewp->fogColor.data.y);
                        loc_c[2] = (int)(255.0f * viewp->fogColor.data.z);
                        if (viewp->projMode == 2) {
                            v21 = 10;
                        }
                        _GXColor loc_8;
                        *((int *)&loc_8) = *(int *)loc_c;
                        GXSetFog(v21, viewp->fogStart, viewp->fogEnd, viewp->znear, viewp->zfar, loc_8);
                    } else {
                        _GXColor loc_10;
                        *((int *)&loc_10) = 0;
                        GXSetFog(0, 0.0f, 0.0f, 0.0f, 0.0f, loc_10);
                    }
                    Graphics::StateOpTable::ApplyMaterialOverrides(*(const World::Wii_MaterialSettings *)((char *)t32 + 0x4), t33, t12, t11);
                    lastMaterial = t17;
                } else {
                    lastRenderMode = v10;
                    lastMaterial = v9;
                }
                this->geomOps.ApplyGeometry(t16->paramData, t14, t13, t16);
                lastGeom = t16;
            } else {
                lastRenderMode = v10;
                lastMaterial = v9;
            }
            this->rendOps.ApplyRenderable(rend->paramData, (const unsigned short *)shaderHandle, t15, rend, viewp, this->shaderOps);
            Graphics::RenderMode *t34 = rend->instRenderMode;
            if (t34) {
                int t35 = Graphics::RenderState::stateStackSize;
                v22 = Graphics::RenderState::stateDeltaSize;
                *(unsigned short *)((char *)&Graphics::RenderState::stateStack + t35 * 8) = 65535;
                Graphics::RenderState::stateStackSize++;
                v23 = Graphics::RenderState::stateStackSize;
                v24 = Graphics::RenderState::stateStackSize << 3;
                for (v25 = t34->renderStates; v25 != &t34->renderStates[t34->renderStateCount]; v25 = (StateDelta *)((char *)v25 + 0x8)) {
                    unsigned short t36 = v25->id;
                    renderListSize = v25->value.i;
                    unsigned short t37 = v25->priority;
                    effect = (const Graphics::Effect *)((char *)&Graphics::RenderState::stateNodes + t36 * 8);
                    short t38 = *(short *)((char *)&Graphics::RenderState::stateNodes + t36 * 8);
                    switch (t38) {
                    case -1: {
                        unsigned short t39 = *(unsigned short *)((char *)effect + 0x2);
                        if (t39 <= t37) {
                            *(unsigned short *)((char *)&Graphics::RenderState::stateDeltas + v22 * 8) = t36;
                            unsigned int t40 = effect->type;
                            *(unsigned short *)((char *)&Graphics::RenderState::stateStack + v24) = t36;
                            *(unsigned short *)((char *)&Graphics::RenderState::stateStack + v24 + 0x2) = t39;
                            *(unsigned short *)((char *)&Graphics::RenderState::stateDeltas + v22 * 8 + 0x2) = t37;
                            *(unsigned short *)effect = v22;
                            v26 = v22 + 1;
                            v27 = ((char *)&Graphics::RenderState::stateDeltas + v22 * 8);
                            v22++;
                            *(int *)((char *)&Graphics::RenderState::stateStack + v24 + 0x4) = t40;
                            Graphics::RenderState::stateStackSize = v23 + 1;
                            *(int *)((char *)v27 + 0x4) = renderListSize;
                            Graphics::RenderState::stateDeltaSize = v26;
                            v23++;
                            v24 += 8;
                        }
                        break;
                    }
                    default: {
                        unsigned short t41 = *(unsigned short *)((char *)&Graphics::RenderState::stateDeltas + t38 * 8 + 0x2);
                        if (t41 <= t37) {
                            *(unsigned short *)((char *)&Graphics::RenderState::stateStack + v24) = t36;
                            int t42 = *(int *)((char *)&Graphics::RenderState::stateDeltas + t38 * 8 + 0x4);
                            *(unsigned short *)((char *)&Graphics::RenderState::stateStack + v24 + 0x2) = t41;
                            *(int *)((char *)&Graphics::RenderState::stateStack + v24 + 0x4) = t42;
                            Graphics::RenderState::stateStackSize = v23 + 1;
                            *(int *)((char *)&Graphics::RenderState::stateDeltas + t38 * 8 + 0x4) = renderListSize;
                            v23++;
                            v24 += 8;
                        }
                        break;
                    }
                    }
                }
                Graphics::RenderState::Flush();
            }
            GXCallDisplayList(t16->indexLods[vertLOD].indexBuffer.handle.displayList, t16->indexLods[vertLOD].indexBuffer.handle.headerAndSize >> 12);
            if (t34) {
                v28 = Graphics::RenderState::stateDeltaSize;
                for (v29 = Graphics::RenderState::stateStackSize; v29 > 0; v29--) {
                    Graphics::RenderState::stateStackSize = v29 - 1;
                    if (*(unsigned short *)((char *)&Graphics::RenderState::stateStack + (v29 - 1) * 8) == 65535) {
                        v29--;
                        break;
                    }
                    short t43 = *(short *)((char *)&Graphics::RenderState::stateNodes + (*(unsigned short *)((char *)&Graphics::RenderState::stateStack + (v29 - 1) * 8) & 65535) * 8);
                    if (t43 == -1) {
                        *(unsigned short *)((char *)&Graphics::RenderState::stateDeltas + v28 * 8) = *(unsigned short *)((char *)&Graphics::RenderState::stateStack + (v29 - 1) * 8);
                        *(unsigned short *)((char *)&Graphics::RenderState::stateDeltas + v28 * 8 + 0x2) = *(unsigned short *)((char *)&Graphics::RenderState::stateStack + (v29 - 1) * 8 + 0x2);
                        int t44 = *(int *)((char *)&Graphics::RenderState::stateStack + (v29 - 1) * 8 + 0x4);
                        *(unsigned short *)((char *)&Graphics::RenderState::stateNodes + (*(unsigned short *)((char *)&Graphics::RenderState::stateStack + (v29 - 1) * 8) & 65535) * 8) = v28;
                        v30 = v28 + 1;
                        v31 = ((char *)&Graphics::RenderState::stateDeltas + v28 * 8);
                        v28++;
                        *(int *)((char *)v31 + 0x4) = t44;
                        Graphics::RenderState::stateDeltaSize = v30;
                    } else {
                        unsigned short t45 = *(unsigned short *)((char *)&Graphics::RenderState::stateStack + (v29 - 1) * 8 + 0x2);
                        *(unsigned short *)((char *)&Graphics::RenderState::stateDeltas + t43 * 8) = *(unsigned short *)((char *)&Graphics::RenderState::stateStack + (v29 - 1) * 8);
                        int t46 = *(int *)((char *)&Graphics::RenderState::stateStack + (v29 - 1) * 8 + 0x4);
                        *(unsigned short *)((char *)&Graphics::RenderState::stateDeltas + t43 * 8 + 0x2) = t45;
                        *(int *)((char *)&Graphics::RenderState::stateDeltas + t43 * 8 + 0x4) = t46;
                    }
                }
                Graphics::RenderState::Flush();
            }
        }
        if (v10) {
            int v32 = Graphics::RenderState::stateDeltaSize;
            int v33;
            int v34;
            char *v35;
            for (v33 = Graphics::RenderState::stateStackSize; v33 > 0; v33--) {
                Graphics::RenderState::stateStackSize = v33 - 1;
                if (*(unsigned short *)((char *)&Graphics::RenderState::stateStack + (v33 - 1) * 8) == 65535) {
                    v33--;
                    break;
                }
                short t47 = *(short *)((char *)&Graphics::RenderState::stateNodes + (*(unsigned short *)((char *)&Graphics::RenderState::stateStack + (v33 - 1) * 8) & 65535) * 8);
                if (t47 == -1) {
                    *(unsigned short *)((char *)&Graphics::RenderState::stateDeltas + v32 * 8) = *(unsigned short *)((char *)&Graphics::RenderState::stateStack + (v33 - 1) * 8);
                    *(unsigned short *)((char *)&Graphics::RenderState::stateDeltas + v32 * 8 + 0x2) = *(unsigned short *)((char *)&Graphics::RenderState::stateStack + (v33 - 1) * 8 + 0x2);
                    int t48 = *(int *)((char *)&Graphics::RenderState::stateStack + (v33 - 1) * 8 + 0x4);
                    *(unsigned short *)((char *)&Graphics::RenderState::stateNodes + (*(unsigned short *)((char *)&Graphics::RenderState::stateStack + (v33 - 1) * 8) & 65535) * 8) = v32;
                    v34 = v32 + 1;
                    v35 = ((char *)&Graphics::RenderState::stateDeltas + v32 * 8);
                    v32++;
                    *(int *)((char *)v35 + 0x4) = t48;
                    Graphics::RenderState::stateDeltaSize = v34;
                } else {
                    unsigned short t49 = *(unsigned short *)((char *)&Graphics::RenderState::stateStack + (v33 - 1) * 8 + 0x2);
                    *(unsigned short *)((char *)&Graphics::RenderState::stateDeltas + t47 * 8) = *(unsigned short *)((char *)&Graphics::RenderState::stateStack + (v33 - 1) * 8);
                    int t50 = *(int *)((char *)&Graphics::RenderState::stateStack + (v33 - 1) * 8 + 0x4);
                    *(unsigned short *)((char *)&Graphics::RenderState::stateDeltas + t47 * 8 + 0x2) = t49;
                    *(int *)((char *)&Graphics::RenderState::stateDeltas + t47 * 8 + 0x4) = t50;
                }
            }
        }
        int v36 = Graphics::RenderState::stateDeltaSize;
        int v37;
        int v38;
        char *v39;
        for (v37 = Graphics::RenderState::stateStackSize; v37 > 0; v37--) {
            Graphics::RenderState::stateStackSize = v37 - 1;
            if (*(unsigned short *)((char *)&Graphics::RenderState::stateStack + (v37 - 1) * 8) == 65535) {
                v37--;
                break;
            }
            short t51 = *(short *)((char *)&Graphics::RenderState::stateNodes + (*(unsigned short *)((char *)&Graphics::RenderState::stateStack + (v37 - 1) * 8) & 65535) * 8);
            if (t51 == -1) {
                *(unsigned short *)((char *)&Graphics::RenderState::stateDeltas + v36 * 8) = *(unsigned short *)((char *)&Graphics::RenderState::stateStack + (v37 - 1) * 8);
                *(unsigned short *)((char *)&Graphics::RenderState::stateDeltas + v36 * 8 + 0x2) = *(unsigned short *)((char *)&Graphics::RenderState::stateStack + (v37 - 1) * 8 + 0x2);
                int t52 = *(int *)((char *)&Graphics::RenderState::stateStack + (v37 - 1) * 8 + 0x4);
                *(unsigned short *)((char *)&Graphics::RenderState::stateNodes + (*(unsigned short *)((char *)&Graphics::RenderState::stateStack + (v37 - 1) * 8) & 65535) * 8) = v36;
                v38 = v36 + 1;
                v39 = ((char *)&Graphics::RenderState::stateDeltas + v36 * 8);
                v36++;
                *(int *)((char *)v39 + 0x4) = t52;
                Graphics::RenderState::stateDeltaSize = v38;
            } else {
                unsigned short t53 = *(unsigned short *)((char *)&Graphics::RenderState::stateStack + (v37 - 1) * 8 + 0x2);
                *(unsigned short *)((char *)&Graphics::RenderState::stateDeltas + t51 * 8) = *(unsigned short *)((char *)&Graphics::RenderState::stateStack + (v37 - 1) * 8);
                int t54 = *(int *)((char *)&Graphics::RenderState::stateStack + (v37 - 1) * 8 + 0x4);
                *(unsigned short *)((char *)&Graphics::RenderState::stateDeltas + t51 * 8 + 0x2) = t53;
                *(int *)((char *)&Graphics::RenderState::stateDeltas + t51 * 8 + 0x4) = t54;
            }
        }
    }
}
#endif

// 0x8027CD14, size 0x4, line 416
void Graphics::GenericShader::EndRender() {
}
