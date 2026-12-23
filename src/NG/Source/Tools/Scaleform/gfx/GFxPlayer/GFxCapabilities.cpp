// GFxCapabilities.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
inline char *GFxCapabilities_Manufacturer() { return (char *)"Scaleform Other OS Name"; } // original: GFxCapabilities_Manufacturer
inline char *GFxCapabilities_Version() { return (char *)"GFX 8,0,0,0"; } // original: GFxCapabilities_Version
#ifdef NON_MATCHING
GASString GFxCapabilities_Manufacturer(GASStringContext *);
GASString GFxCapabilities_OS(GASStringContext *);
GASString GFxCapabilities_ServerString(GASEnvironment *);
GASString GFxCapabilities_Version(GASStringContext *);
extern "C" int __vt__27GASCapabilitiesCtorFunction[];
extern "C" int strcmp(const char *, const char *);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x804951D0, size 0x4E8, TODO: GFxCapabilities_ServerString__FP14GASEnvironment
// 0x804956C0, size 0x64, TODO: GFxCapabilities_OS__FP16GASStringContext
// 0x80495730, size 0x68, line 25
GASString GFxCapabilities_Manufacturer(GASStringContext *a0) {
    GASString tmp1 = a0->CreateConstString(GFxCapabilities_Manufacturer());
    return GASString(tmp1.pNode);
}

// 0x804957A0, size 0x68, line 77
GASString GFxCapabilities_Version(GASStringContext *a0) {
    GASString tmp1 = a0->CreateConstString(GFxCapabilities_Version());
    return GASString(tmp1.pNode);
}

#ifdef NON_MATCHING
// 0x80495810, size 0xFF8, line 204. Compiles, but does not match the original code.
GASCapabilitiesCtorFunction::GASCapabilitiesCtorFunction(GASStringContext *psc) : GASFunctionObject((GASStringContext *)0) {
    GASPropFlags flags;
    flags.Flags = 6;
    GASValue falseVal(false);
    {
        GASString tmp60 = psc->CreateConstString("avHardwareDisable");
        {
            GASString tmp59(tmp60.pNode);
            this->GASObject::SetMemberRaw(psc, tmp59, falseVal, flags);
        }
    }
    {
        GASString tmp58 = psc->CreateConstString("hasAccessibility");
        {
            GASString tmp57(tmp58.pNode);
            this->GASObject::SetMemberRaw(psc, tmp57, falseVal, flags);
        }
    }
    {
        GASString tmp56 = psc->CreateConstString("hasAudio");
        {
            GASString tmp55(tmp56.pNode);
            this->GASObject::SetMemberRaw(psc, tmp55, falseVal, flags);
        }
    }
    {
        GASString tmp54 = psc->CreateConstString("hasAudioEncoder");
        {
            GASString tmp53(tmp54.pNode);
            this->GASObject::SetMemberRaw(psc, tmp53, falseVal, flags);
        }
    }
    {
        GASString tmp52 = psc->CreateConstString("hasEmbeddedVideo");
        {
            GASString tmp51(tmp52.pNode);
            this->GASObject::SetMemberRaw(psc, tmp51, falseVal, flags);
        }
    }
    {
        GASString tmp50 = psc->CreateConstString("hasIME");
        {
            GASString tmp49(tmp50.pNode);
            this->GASObject::SetMemberRaw(psc, tmp49, falseVal, flags);
        }
    }
    {
        GASString tmp48 = psc->CreateConstString("hasMP3");
        {
            GASString tmp47(tmp48.pNode);
            this->GASObject::SetMemberRaw(psc, tmp47, falseVal, flags);
        }
    }
    {
        GASString tmp46 = psc->CreateConstString("hasPrinting");
        {
            GASString tmp45(tmp46.pNode);
            this->GASObject::SetMemberRaw(psc, tmp45, falseVal, flags);
        }
    }
    {
        GASString tmp44 = psc->CreateConstString("hasScreenBroadcast");
        {
            GASString tmp43(tmp44.pNode);
            this->GASObject::SetMemberRaw(psc, tmp43, falseVal, flags);
        }
    }
    {
        GASString tmp42 = psc->CreateConstString("hasScreenPlayback");
        {
            GASString tmp41(tmp42.pNode);
            this->GASObject::SetMemberRaw(psc, tmp41, falseVal, flags);
        }
    }
    {
        GASString tmp40 = psc->CreateConstString("hasStreamingAudio");
        {
            GASString tmp39(tmp40.pNode);
            this->GASObject::SetMemberRaw(psc, tmp39, falseVal, flags);
        }
    }
    {
        GASString tmp38 = psc->CreateConstString("hasStreamingVideo");
        {
            GASString tmp37(tmp38.pNode);
            this->GASObject::SetMemberRaw(psc, tmp37, falseVal, flags);
        }
    }
    {
        GASString tmp36 = psc->CreateConstString("hasVideoEncoder");
        {
            GASString tmp35(tmp36.pNode);
            this->GASObject::SetMemberRaw(psc, tmp35, falseVal, flags);
        }
    }
    {
        GASString tmp34 = psc->CreateConstString("isDebugger");
        {
            GASString tmp33(tmp34.pNode);
            this->GASObject::SetMemberRaw(psc, tmp33, falseVal, flags);
        }
    }
    {
        GASString tmp32 = psc->CreateConstString("localFileReadDisable");
        {
            GASString tmp31(tmp32.pNode);
            this->GASObject::SetMemberRaw(psc, tmp31, falseVal, flags);
        }
    }
    {
        GASString tmp30 = psc->CreateConstString("language");
        {
            GASString tmp29(tmp30.pNode);
            {
                {
                    GASString tmp28 = psc->CreateConstString("en");
                    tmp28.pNode->RefCount++;
                    {
                        GASValue tmp71(tmp28);
                        this->GASObject::SetMemberRaw(psc, tmp29, tmp71, flags);
                    }
                }
            }
        }
    }
    {
        GASString tmp27 = psc->CreateConstString("manufacturer");
        {
            GASString tmp26(tmp27.pNode);
            {
                GASValue tmp70(GFxCapabilities_Manufacturer(psc));
                this->GASObject::SetMemberRaw(psc, tmp26, tmp70, flags);
            }
        }
    }
    {
        GASString tmp24 = psc->CreateConstString("os");
        {
            GASString tmp23(tmp24.pNode);
            {
                GASValue tmp69(GFxCapabilities_OS(psc));
                this->GASObject::SetMemberRaw(psc, tmp23, tmp69, flags);
            }
        }
    }
    {
        GASString tmp21 = psc->CreateConstString("pixelAspectRatio");
        {
            GASString tmp20(tmp21.pNode);
            {
                GASValue tmp68(1.0);
                this->GASObject::SetMemberRaw(psc, tmp20, tmp68, flags);
            }
        }
    }
    {
        GASString tmp19 = psc->CreateConstString("playerType");
        {
            GASString tmp18(tmp19.pNode);
            {
                {
                    GASString tmp17 = psc->CreateConstString("External");
                    tmp17.pNode->RefCount++;
                    {
                        GASValue tmp67(tmp17);
                        this->GASObject::SetMemberRaw(psc, tmp18, tmp67, flags);
                    }
                }
            }
        }
    }
    {
        GASString tmp16 = psc->CreateConstString("screenColor");
        {
            GASString tmp15(tmp16.pNode);
            {
                {
                    GASString tmp14 = psc->CreateConstString("color");
                    tmp14.pNode->RefCount++;
                    {
                        GASValue tmp66(tmp14);
                        this->GASObject::SetMemberRaw(psc, tmp15, tmp66, flags);
                    }
                }
            }
        }
    }
    {
        GASString tmp13 = psc->CreateConstString("screenDPI");
        {
            GASString tmp12(tmp13.pNode);
            {
                GASValue tmp65(72.0);
                this->GASObject::SetMemberRaw(psc, tmp12, tmp65, flags);
            }
        }
    }
    {
        GASString tmp11 = psc->CreateConstString("version");
        {
            GASString tmp10(tmp11.pNode);
            {
                GASValue tmp64(GFxCapabilities_Version(psc));
                this->GASObject::SetMemberRaw(psc, tmp10, tmp64, flags);
            }
        }
    }
    {
        GASString tmp8 = psc->CreateConstString("windowlessDisable");
        {
            GASString tmp7(tmp8.pNode);
            this->GASObject::SetMemberRaw(psc, tmp7, falseVal, flags);
        }
    }
    {
        GASString tmp6 = psc->CreateConstString("screenResolutionX");
        {
            GASString tmp5(tmp6.pNode);
            {
                GASValue tmp63;
                tmp63.T.Type = 9;
                this->GASObject::SetMemberRaw(psc, tmp5, tmp63, flags);
            }
        }
    }
    {
        GASString tmp4 = psc->CreateConstString("screenResolutionY");
        {
            GASString tmp3(tmp4.pNode);
            {
                GASValue tmp62;
                tmp62.T.Type = 9;
                this->GASObject::SetMemberRaw(psc, tmp3, tmp62, flags);
            }
        }
    }
    GASString tmp2 = psc->CreateConstString("serverString");
    GASString tmp1(tmp2.pNode);
    GASValue tmp61;
    tmp61.T.Type = 9;
    this->GASObject::SetMemberRaw(psc, tmp1, tmp61, flags);
}
#endif

#ifdef NON_MATCHING
// 0x80496810, size 0x58C, line 262. Compiles, but does not match the original code.
bool GASCapabilitiesCtorFunction::GetMember(GASEnvironment *penv, const GASString &name, GASValue *val) {
    if (penv->StringContext.SWFVersion > 6) {
        char *t1 = name.pNode->pData;
        if (!strcmp(t1, "screenResolutionX")) {
            GViewport vp;
            vp.BufferWidth = 0;
            vp.BufferHeight = 0;
            vp.Top = 0;
            vp.Left = 0;
            vp.Height = 1;
            vp.Width = 1;
            vp.ScissorHeight = 0;
            vp.ScissorWidth = 0;
            vp.ScissorTop = 0;
            vp.ScissorLeft = 0;
            vp.Flags = 0;
            vp.AspectRatio = 1.0f;
            vp.Scale = 1.0f;
            penv->GetMovieRoot()->GetViewport(&vp);
            GASValue tmp11;
            tmp11.T.Type = 3;
            tmp11.NV.NumberValue = (double)vp.BufferWidth;
            val->operator=(tmp11);
            if (tmp11.T.Type >= 4) {
                tmp11.DropRefs();
            }
            return true;
        }
        if (!strcmp(t1, "screenResolutionY")) {
            GViewport vp_2;
            vp_2.BufferWidth = 0;
            vp_2.BufferHeight = 0;
            vp_2.Top = 0;
            vp_2.Left = 0;
            vp_2.Height = 1;
            vp_2.Width = 1;
            vp_2.ScissorHeight = 0;
            vp_2.ScissorWidth = 0;
            vp_2.ScissorTop = 0;
            vp_2.ScissorLeft = 0;
            vp_2.Flags = 0;
            vp_2.AspectRatio = 1.0f;
            vp_2.Scale = 1.0f;
            penv->GetMovieRoot()->GetViewport(&vp_2);
            GASValue tmp10;
            tmp10.T.Type = 3;
            tmp10.NV.NumberValue = (double)vp_2.BufferHeight;
            val->operator=(tmp10);
            if (tmp10.T.Type >= 4) {
                tmp10.DropRefs();
            }
            return true;
        }
        if (!strcmp(t1, "serverString")) {
            GASString tmp5 = GFxCapabilities_ServerString(penv);
            GASValue tmp9;
            tmp9.T.Type = 4;
            tmp9.V.pStringNode = tmp5.pNode;
            tmp5.pNode->RefCount++;
            val->operator=(tmp9);
            if (tmp9.T.Type >= 4) {
                tmp9.DropRefs();
            }
            unsigned long t2 = tmp5.pNode->RefCount;
            tmp5.pNode->RefCount--;
            if (!tmp5.pNode->RefCount) {
                tmp5.pNode->ReleaseNode();
            }
            return true;
        }
    } else {
        GASString tmp3 = penv->StringContext.CreateConstString("screenResolutionX");
        if (!tmp3.pNode->pLower) {
            tmp3.pNode->ResolveLowercase_Impl();
        }
        if (!name.pNode->pLower) {
            name.pNode->ResolveLowercase_Impl();
        }
        unsigned long t3 = tmp3.pNode->RefCount;
        GASStringNode *t4 = tmp3.pNode->pLower;
        GASStringNode *t5 = name.pNode->pLower;
        tmp3.pNode->RefCount--;
        bool t6 = t4 == t5;
        if (!tmp3.pNode->RefCount) {
            tmp3.pNode->ReleaseNode();
        }
        if (t6) {
            GViewport vp_3;
            vp_3.BufferWidth = 0;
            vp_3.BufferHeight = 0;
            vp_3.Top = 0;
            vp_3.Left = 0;
            vp_3.Height = 1;
            vp_3.Width = 1;
            vp_3.ScissorHeight = 0;
            vp_3.ScissorWidth = 0;
            vp_3.ScissorTop = 0;
            vp_3.ScissorLeft = 0;
            vp_3.Flags = 0;
            vp_3.AspectRatio = 1.0f;
            vp_3.Scale = 1.0f;
            penv->GetMovieRoot()->GetViewport(&vp_3);
            GASValue tmp8;
            tmp8.T.Type = 3;
            tmp8.NV.NumberValue = (double)vp_3.BufferWidth;
            val->operator=(tmp8);
            if (tmp8.T.Type >= 4) {
                tmp8.DropRefs();
            }
            return true;
        }
        GASString tmp2 = penv->StringContext.CreateConstString("screenResolutionY");
        if (!tmp2.pNode->pLower) {
            tmp2.pNode->ResolveLowercase_Impl();
        }
        if (!name.pNode->pLower) {
            name.pNode->ResolveLowercase_Impl();
        }
        unsigned long t7 = tmp2.pNode->RefCount;
        GASStringNode *t8 = tmp2.pNode->pLower;
        GASStringNode *t9 = name.pNode->pLower;
        tmp2.pNode->RefCount--;
        bool t10 = t8 == t9;
        if (!tmp2.pNode->RefCount) {
            tmp2.pNode->ReleaseNode();
        }
        if (t10) {
            GViewport vp_4;
            vp_4.BufferWidth = 0;
            vp_4.BufferHeight = 0;
            vp_4.Top = 0;
            vp_4.Left = 0;
            vp_4.Height = 1;
            vp_4.Width = 1;
            vp_4.ScissorHeight = 0;
            vp_4.ScissorWidth = 0;
            vp_4.ScissorTop = 0;
            vp_4.ScissorLeft = 0;
            vp_4.Flags = 0;
            vp_4.AspectRatio = 1.0f;
            vp_4.Scale = 1.0f;
            penv->GetMovieRoot()->GetViewport(&vp_4);
            GASValue tmp7;
            tmp7.T.Type = 3;
            tmp7.NV.NumberValue = (double)vp_4.BufferHeight;
            val->operator=(tmp7);
            if (tmp7.T.Type >= 4) {
                tmp7.DropRefs();
            }
            return true;
        }
        GASString tmp1 = penv->StringContext.CreateConstString("serverString");
        if (!tmp1.pNode->pLower) {
            tmp1.pNode->ResolveLowercase_Impl();
        }
        if (!name.pNode->pLower) {
            name.pNode->ResolveLowercase_Impl();
        }
        unsigned long t11 = tmp1.pNode->RefCount;
        GASStringNode *t12 = tmp1.pNode->pLower;
        GASStringNode *t13 = name.pNode->pLower;
        tmp1.pNode->RefCount--;
        bool t14 = t12 == t13;
        if (!tmp1.pNode->RefCount) {
            tmp1.pNode->ReleaseNode();
        }
        if (t14) {
            GASString tmp4 = GFxCapabilities_ServerString(penv);
            GASValue tmp6;
            tmp6.T.Type = 4;
            tmp6.V.pStringNode = tmp4.pNode;
            tmp4.pNode->RefCount++;
            val->operator=(tmp6);
            if (tmp6.T.Type >= 4) {
                tmp6.DropRefs();
            }
            unsigned long t15 = tmp4.pNode->RefCount;
            tmp4.pNode->RefCount--;
            if (!tmp4.pNode->RefCount) {
                tmp4.pNode->ReleaseNode();
            }
            return true;
        }
    }
    return this->GASObject::GetMember(penv, name, val);
}
#endif

// 0x80496DA0, size 0x58
#pragma dont_inline on
void emit_1(GASCapabilitiesCtorFunction *p) { p->GASCapabilitiesCtorFunction::~GASCapabilitiesCtorFunction(); }
#pragma dont_inline reset
void flush_1() {}

// 0x80496E00, size 0x8, line 27
bool GASCapabilitiesCtorFunction::SetMemberRaw(GASStringContext *a0, const GASString &a1, const GASValue &a2, const GASPropFlags &a3) {
    return false;
}

// 0x80496E10, size 0x8, TODO: @16@SetMemberRaw__27GASCapabilitiesCtorFunctionFP16GASStringContextRC9GASStringRC8GASValueRC12GASPropFlags
// 0x80496E20, size 0x8, TODO: @16@GetMember__27GASCapabilitiesCtorFunctionFP14GASEnvironmentRC9GASStringP8GASValue
// 0x80496E30, size 0x8, TODO: @16@__dt__27GASCapabilitiesCtorFunctionFv
