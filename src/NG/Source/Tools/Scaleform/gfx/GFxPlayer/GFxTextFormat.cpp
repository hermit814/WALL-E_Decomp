// GFxTextFormat.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern "C" int __vt__25GASTextFormatCtorFunction[];
#ifdef NON_MATCHING
struct VObj_0_10_AC4A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(GASStringContext *, int *, GASValue *, int *); };
struct VObj_C_24_33E1 { char pad[12]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(GASEnvironment *, GASString *, GASValue *, int *); };
extern "C" void *__ct__19GASTextFormatObjectFP14GASEnvironment(void *, void *);
extern "C" int __vt__13GFxTextFormat[];
extern "C" int __vt__19GASTextFormatObject[];
extern "C" int __vt__22GFxTextParagraphFormat[];
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

#ifdef NON_MATCHING
// 0x80598A30, size 0xDC0, line 27. Compiles, but does not match the original code.
GASTextFormatObject::GASTextFormatObject(GASEnvironment *penv) : GASObject((GASStringContext *)0) {
    this->TextFormat.pImageDesc.pObject = 0;
    this->TextFormat.pFontHandle.pObject = 0;
    this->TextFormat.Color = 0xff000000;
    this->TextFormat.LetterSpacing = 0;
    this->TextFormat.FontSize = 0;
    this->TextFormat.FormatFlags = 0;
    this->TextFormat.PresentMask = 0;
    this->TextFormat.FontName[0] = 0;
    this->ParagraphFormat.pTabStops = 0;
    this->ParagraphFormat.BlockIndent = 0;
    this->ParagraphFormat.Indent = 0;
    this->ParagraphFormat.Leading = 0;
    this->ParagraphFormat.LeftMargin = 0;
    this->ParagraphFormat.RightMargin = 0;
    this->ParagraphFormat.Align = (unk::AlignType__v2)0;
    this->ParagraphFormat.Bullet = false;
    this->ParagraphFormat.PresentMask = 0;
    GPtr<GASObject> tmp58 = penv->GetPrototype((GASBuiltinType)31);
    this->Set__proto__(&penv->StringContext, tmp58.pObject);
    if (tmp58.pObject) {
        tmp58.pObject->pRefCountImpl->pRelease(tmp58.pObject, 0);
    }
    GASValue tmp77;
    tmp77.T.Type = 1;
    int tmp19;
    *((unsigned char *)&tmp19) = 2;
    GASString tmp56 = penv->StringContext.CreateConstString("align");
    int tmp57;
    tmp57 = (int)tmp56.pNode;
    tmp56.pNode->RefCount++;
    ((VObj_0_10_AC4A *)((char *)this + 0x10))->f10(&penv->StringContext, &tmp57, &tmp77, &tmp19);
    int t1 = *(int *)((char *)tmp57 + 0xc);
    (*(int *)((char *)tmp57 + 0xc))--;
    if (!*(int *)((char *)tmp57 + 0xc)) {
        ((GASStringNode *)tmp57)->ReleaseNode();
    }
    unsigned long t2 = tmp56.pNode->RefCount;
    tmp56.pNode->RefCount--;
    if (!tmp56.pNode->RefCount) {
        tmp56.pNode->ReleaseNode();
    }
    if (tmp77.T.Type >= 4) {
        tmp77.DropRefs();
    }
    GASValue tmp76;
    tmp76.T.Type = 1;
    int tmp18;
    *((unsigned char *)&tmp18) = 2;
    GASString tmp54 = penv->StringContext.CreateConstString("blockIndent");
    int tmp55;
    tmp55 = (int)tmp54.pNode;
    tmp54.pNode->RefCount++;
    ((VObj_0_10_AC4A *)((char *)this + 0x10))->f10(&penv->StringContext, &tmp55, &tmp76, &tmp18);
    int t3 = *(int *)((char *)tmp55 + 0xc);
    (*(int *)((char *)tmp55 + 0xc))--;
    if (!*(int *)((char *)tmp55 + 0xc)) {
        ((GASStringNode *)tmp55)->ReleaseNode();
    }
    unsigned long t4 = tmp54.pNode->RefCount;
    tmp54.pNode->RefCount--;
    if (!tmp54.pNode->RefCount) {
        tmp54.pNode->ReleaseNode();
    }
    if (tmp76.T.Type >= 4) {
        tmp76.DropRefs();
    }
    GASValue tmp75;
    tmp75.T.Type = 1;
    int tmp17;
    *((unsigned char *)&tmp17) = 2;
    GASString tmp52 = penv->StringContext.CreateConstString("bold");
    int tmp53;
    tmp53 = (int)tmp52.pNode;
    tmp52.pNode->RefCount++;
    ((VObj_0_10_AC4A *)((char *)this + 0x10))->f10(&penv->StringContext, &tmp53, &tmp75, &tmp17);
    int t5 = *(int *)((char *)tmp53 + 0xc);
    (*(int *)((char *)tmp53 + 0xc))--;
    if (!*(int *)((char *)tmp53 + 0xc)) {
        ((GASStringNode *)tmp53)->ReleaseNode();
    }
    unsigned long t6 = tmp52.pNode->RefCount;
    tmp52.pNode->RefCount--;
    if (!tmp52.pNode->RefCount) {
        tmp52.pNode->ReleaseNode();
    }
    if (tmp75.T.Type >= 4) {
        tmp75.DropRefs();
    }
    GASValue tmp74;
    tmp74.T.Type = 1;
    int tmp16;
    *((unsigned char *)&tmp16) = 2;
    GASString tmp50 = penv->StringContext.CreateConstString("bullet");
    int tmp51;
    tmp51 = (int)tmp50.pNode;
    tmp50.pNode->RefCount++;
    ((VObj_0_10_AC4A *)((char *)this + 0x10))->f10(&penv->StringContext, &tmp51, &tmp74, &tmp16);
    int t7 = *(int *)((char *)tmp51 + 0xc);
    (*(int *)((char *)tmp51 + 0xc))--;
    if (!*(int *)((char *)tmp51 + 0xc)) {
        ((GASStringNode *)tmp51)->ReleaseNode();
    }
    unsigned long t8 = tmp50.pNode->RefCount;
    tmp50.pNode->RefCount--;
    if (!tmp50.pNode->RefCount) {
        tmp50.pNode->ReleaseNode();
    }
    if (tmp74.T.Type >= 4) {
        tmp74.DropRefs();
    }
    GASValue tmp73;
    tmp73.T.Type = 1;
    int tmp15;
    *((unsigned char *)&tmp15) = 2;
    GASString tmp48 = penv->StringContext.CreateConstString("color");
    int tmp49;
    tmp49 = (int)tmp48.pNode;
    tmp48.pNode->RefCount++;
    ((VObj_0_10_AC4A *)((char *)this + 0x10))->f10(&penv->StringContext, &tmp49, &tmp73, &tmp15);
    int t9 = *(int *)((char *)tmp49 + 0xc);
    (*(int *)((char *)tmp49 + 0xc))--;
    if (!*(int *)((char *)tmp49 + 0xc)) {
        ((GASStringNode *)tmp49)->ReleaseNode();
    }
    unsigned long t10 = tmp48.pNode->RefCount;
    tmp48.pNode->RefCount--;
    if (!tmp48.pNode->RefCount) {
        tmp48.pNode->ReleaseNode();
    }
    if (tmp73.T.Type >= 4) {
        tmp73.DropRefs();
    }
    GASValue tmp72;
    tmp72.T.Type = 1;
    int tmp14;
    *((unsigned char *)&tmp14) = 2;
    GASString tmp46 = penv->StringContext.CreateConstString("font");
    int tmp47;
    tmp47 = (int)tmp46.pNode;
    tmp46.pNode->RefCount++;
    ((VObj_0_10_AC4A *)((char *)this + 0x10))->f10(&penv->StringContext, &tmp47, &tmp72, &tmp14);
    int t11 = *(int *)((char *)tmp47 + 0xc);
    (*(int *)((char *)tmp47 + 0xc))--;
    if (!*(int *)((char *)tmp47 + 0xc)) {
        ((GASStringNode *)tmp47)->ReleaseNode();
    }
    unsigned long t12 = tmp46.pNode->RefCount;
    tmp46.pNode->RefCount--;
    if (!tmp46.pNode->RefCount) {
        tmp46.pNode->ReleaseNode();
    }
    if (tmp72.T.Type >= 4) {
        tmp72.DropRefs();
    }
    GASValue tmp71;
    tmp71.T.Type = 1;
    int tmp13;
    *((unsigned char *)&tmp13) = 2;
    GASString tmp44 = penv->StringContext.CreateConstString("indent");
    int tmp45;
    tmp45 = (int)tmp44.pNode;
    tmp44.pNode->RefCount++;
    ((VObj_0_10_AC4A *)((char *)this + 0x10))->f10(&penv->StringContext, &tmp45, &tmp71, &tmp13);
    int t13 = *(int *)((char *)tmp45 + 0xc);
    (*(int *)((char *)tmp45 + 0xc))--;
    if (!*(int *)((char *)tmp45 + 0xc)) {
        ((GASStringNode *)tmp45)->ReleaseNode();
    }
    unsigned long t14 = tmp44.pNode->RefCount;
    tmp44.pNode->RefCount--;
    if (!tmp44.pNode->RefCount) {
        tmp44.pNode->ReleaseNode();
    }
    if (tmp71.T.Type >= 4) {
        tmp71.DropRefs();
    }
    GASValue tmp70;
    tmp70.T.Type = 1;
    int tmp12;
    *((unsigned char *)&tmp12) = 2;
    GASString tmp42 = penv->StringContext.CreateConstString("italic");
    int tmp43;
    tmp43 = (int)tmp42.pNode;
    tmp42.pNode->RefCount++;
    ((VObj_0_10_AC4A *)((char *)this + 0x10))->f10(&penv->StringContext, &tmp43, &tmp70, &tmp12);
    int t15 = *(int *)((char *)tmp43 + 0xc);
    (*(int *)((char *)tmp43 + 0xc))--;
    if (!*(int *)((char *)tmp43 + 0xc)) {
        ((GASStringNode *)tmp43)->ReleaseNode();
    }
    unsigned long t16 = tmp42.pNode->RefCount;
    tmp42.pNode->RefCount--;
    if (!tmp42.pNode->RefCount) {
        tmp42.pNode->ReleaseNode();
    }
    if (tmp70.T.Type >= 4) {
        tmp70.DropRefs();
    }
    GASValue tmp69;
    tmp69.T.Type = 1;
    int tmp11;
    *((unsigned char *)&tmp11) = 2;
    GASString tmp40 = penv->StringContext.CreateConstString("leading");
    int tmp41;
    tmp41 = (int)tmp40.pNode;
    tmp40.pNode->RefCount++;
    ((VObj_0_10_AC4A *)((char *)this + 0x10))->f10(&penv->StringContext, &tmp41, &tmp69, &tmp11);
    int t17 = *(int *)((char *)tmp41 + 0xc);
    (*(int *)((char *)tmp41 + 0xc))--;
    if (!*(int *)((char *)tmp41 + 0xc)) {
        ((GASStringNode *)tmp41)->ReleaseNode();
    }
    unsigned long t18 = tmp40.pNode->RefCount;
    tmp40.pNode->RefCount--;
    if (!tmp40.pNode->RefCount) {
        tmp40.pNode->ReleaseNode();
    }
    if (tmp69.T.Type >= 4) {
        tmp69.DropRefs();
    }
    GASValue tmp68;
    tmp68.T.Type = 1;
    int tmp10;
    *((unsigned char *)&tmp10) = 2;
    GASString tmp38 = penv->StringContext.CreateConstString("leftMargin");
    int tmp39;
    tmp39 = (int)tmp38.pNode;
    tmp38.pNode->RefCount++;
    ((VObj_0_10_AC4A *)((char *)this + 0x10))->f10(&penv->StringContext, &tmp39, &tmp68, &tmp10);
    int t19 = *(int *)((char *)tmp39 + 0xc);
    (*(int *)((char *)tmp39 + 0xc))--;
    if (!*(int *)((char *)tmp39 + 0xc)) {
        ((GASStringNode *)tmp39)->ReleaseNode();
    }
    unsigned long t20 = tmp38.pNode->RefCount;
    tmp38.pNode->RefCount--;
    if (!tmp38.pNode->RefCount) {
        tmp38.pNode->ReleaseNode();
    }
    if (tmp68.T.Type >= 4) {
        tmp68.DropRefs();
    }
    GASValue tmp67;
    tmp67.T.Type = 1;
    int tmp9;
    *((unsigned char *)&tmp9) = 2;
    GASString tmp36 = penv->StringContext.CreateConstString("rightMargin");
    int tmp37;
    tmp37 = (int)tmp36.pNode;
    tmp36.pNode->RefCount++;
    ((VObj_0_10_AC4A *)((char *)this + 0x10))->f10(&penv->StringContext, &tmp37, &tmp67, &tmp9);
    int t21 = *(int *)((char *)tmp37 + 0xc);
    (*(int *)((char *)tmp37 + 0xc))--;
    if (!*(int *)((char *)tmp37 + 0xc)) {
        ((GASStringNode *)tmp37)->ReleaseNode();
    }
    unsigned long t22 = tmp36.pNode->RefCount;
    tmp36.pNode->RefCount--;
    if (!tmp36.pNode->RefCount) {
        tmp36.pNode->ReleaseNode();
    }
    if (tmp67.T.Type >= 4) {
        tmp67.DropRefs();
    }
    GASValue tmp66;
    tmp66.T.Type = 1;
    int tmp8;
    *((unsigned char *)&tmp8) = 2;
    GASString tmp34 = penv->StringContext.CreateConstString("size");
    int tmp35;
    tmp35 = (int)tmp34.pNode;
    tmp34.pNode->RefCount++;
    ((VObj_0_10_AC4A *)((char *)this + 0x10))->f10(&penv->StringContext, &tmp35, &tmp66, &tmp8);
    int t23 = *(int *)((char *)tmp35 + 0xc);
    (*(int *)((char *)tmp35 + 0xc))--;
    if (!*(int *)((char *)tmp35 + 0xc)) {
        ((GASStringNode *)tmp35)->ReleaseNode();
    }
    unsigned long t24 = tmp34.pNode->RefCount;
    tmp34.pNode->RefCount--;
    if (!tmp34.pNode->RefCount) {
        tmp34.pNode->ReleaseNode();
    }
    if (tmp66.T.Type >= 4) {
        tmp66.DropRefs();
    }
    GASValue tmp65;
    tmp65.T.Type = 1;
    int tmp7;
    *((unsigned char *)&tmp7) = 2;
    GASString tmp32 = penv->StringContext.CreateConstString("tabStops");
    int tmp33;
    tmp33 = (int)tmp32.pNode;
    tmp32.pNode->RefCount++;
    ((VObj_0_10_AC4A *)((char *)this + 0x10))->f10(&penv->StringContext, &tmp33, &tmp65, &tmp7);
    int t25 = *(int *)((char *)tmp33 + 0xc);
    (*(int *)((char *)tmp33 + 0xc))--;
    if (!*(int *)((char *)tmp33 + 0xc)) {
        ((GASStringNode *)tmp33)->ReleaseNode();
    }
    unsigned long t26 = tmp32.pNode->RefCount;
    tmp32.pNode->RefCount--;
    if (!tmp32.pNode->RefCount) {
        tmp32.pNode->ReleaseNode();
    }
    if (tmp65.T.Type >= 4) {
        tmp65.DropRefs();
    }
    GASValue tmp64;
    tmp64.T.Type = 1;
    int tmp6;
    *((unsigned char *)&tmp6) = 2;
    GASString tmp30 = penv->StringContext.CreateConstString("target");
    int tmp31;
    tmp31 = (int)tmp30.pNode;
    tmp30.pNode->RefCount++;
    ((VObj_0_10_AC4A *)((char *)this + 0x10))->f10(&penv->StringContext, &tmp31, &tmp64, &tmp6);
    int t27 = *(int *)((char *)tmp31 + 0xc);
    (*(int *)((char *)tmp31 + 0xc))--;
    if (!*(int *)((char *)tmp31 + 0xc)) {
        ((GASStringNode *)tmp31)->ReleaseNode();
    }
    unsigned long t28 = tmp30.pNode->RefCount;
    tmp30.pNode->RefCount--;
    if (!tmp30.pNode->RefCount) {
        tmp30.pNode->ReleaseNode();
    }
    if (tmp64.T.Type >= 4) {
        tmp64.DropRefs();
    }
    GASValue tmp63;
    tmp63.T.Type = 1;
    int tmp5;
    *((unsigned char *)&tmp5) = 2;
    GASString tmp28 = penv->StringContext.CreateConstString("underline");
    int tmp29;
    tmp29 = (int)tmp28.pNode;
    tmp28.pNode->RefCount++;
    ((VObj_0_10_AC4A *)((char *)this + 0x10))->f10(&penv->StringContext, &tmp29, &tmp63, &tmp5);
    int t29 = *(int *)((char *)tmp29 + 0xc);
    (*(int *)((char *)tmp29 + 0xc))--;
    if (!*(int *)((char *)tmp29 + 0xc)) {
        ((GASStringNode *)tmp29)->ReleaseNode();
    }
    unsigned long t30 = tmp28.pNode->RefCount;
    tmp28.pNode->RefCount--;
    if (!tmp28.pNode->RefCount) {
        tmp28.pNode->ReleaseNode();
    }
    if (tmp63.T.Type >= 4) {
        tmp63.DropRefs();
    }
    GASValue tmp62;
    tmp62.T.Type = 1;
    int tmp4;
    *((unsigned char *)&tmp4) = 2;
    GASString tmp26 = penv->StringContext.CreateConstString("url");
    int tmp27;
    tmp27 = (int)tmp26.pNode;
    tmp26.pNode->RefCount++;
    ((VObj_0_10_AC4A *)((char *)this + 0x10))->f10(&penv->StringContext, &tmp27, &tmp62, &tmp4);
    int t31 = *(int *)((char *)tmp27 + 0xc);
    (*(int *)((char *)tmp27 + 0xc))--;
    if (!*(int *)((char *)tmp27 + 0xc)) {
        ((GASStringNode *)tmp27)->ReleaseNode();
    }
    unsigned long t32 = tmp26.pNode->RefCount;
    tmp26.pNode->RefCount--;
    if (!tmp26.pNode->RefCount) {
        tmp26.pNode->ReleaseNode();
    }
    if (tmp62.T.Type >= 4) {
        tmp62.DropRefs();
    }
    if (penv->StringContext.SWFVersion >= 8) {
        GASValue tmp61;
        tmp61.T.Type = 1;
        int tmp3;
        *((unsigned char *)&tmp3) = 2;
        GASString tmp24 = penv->StringContext.CreateConstString("kerning");
        int tmp25;
        tmp25 = (int)tmp24.pNode;
        tmp24.pNode->RefCount++;
        ((VObj_0_10_AC4A *)((char *)this + 0x10))->f10(&penv->StringContext, &tmp25, &tmp61, &tmp3);
        int t33 = *(int *)((char *)tmp25 + 0xc);
        (*(int *)((char *)tmp25 + 0xc))--;
        if (!*(int *)((char *)tmp25 + 0xc)) {
            ((GASStringNode *)tmp25)->ReleaseNode();
        }
        unsigned long t34 = tmp24.pNode->RefCount;
        tmp24.pNode->RefCount--;
        if (!tmp24.pNode->RefCount) {
            tmp24.pNode->ReleaseNode();
        }
        if (tmp61.T.Type >= 4) {
            tmp61.DropRefs();
        }
        GASValue tmp60;
        tmp60.T.Type = 1;
        int tmp2;
        *((unsigned char *)&tmp2) = 2;
        GASString tmp22 = penv->StringContext.CreateConstString("letterSpacing");
        int tmp23;
        tmp23 = (int)tmp22.pNode;
        tmp22.pNode->RefCount++;
        ((VObj_0_10_AC4A *)((char *)this + 0x10))->f10(&penv->StringContext, &tmp23, &tmp60, &tmp2);
        int t35 = *(int *)((char *)tmp23 + 0xc);
        (*(int *)((char *)tmp23 + 0xc))--;
        if (!*(int *)((char *)tmp23 + 0xc)) {
            ((GASStringNode *)tmp23)->ReleaseNode();
        }
        unsigned long t36 = tmp22.pNode->RefCount;
        tmp22.pNode->RefCount--;
        if (!tmp22.pNode->RefCount) {
            tmp22.pNode->ReleaseNode();
        }
        if (tmp60.T.Type >= 4) {
            tmp60.DropRefs();
        }
    }
    if (penv->StringContext.pContext->GFxExtensions.Value == 1) {
        GASValue tmp59;
        tmp59.T.Type = 1;
        int tmp1;
        *((unsigned char *)&tmp1) = 2;
        GASString tmp20 = penv->StringContext.CreateConstString("alpha");
        int tmp21;
        tmp21 = (int)tmp20.pNode;
        tmp20.pNode->RefCount++;
        ((VObj_0_10_AC4A *)((char *)this + 0x10))->f10(&penv->StringContext, &tmp21, &tmp59, &tmp1);
        int t37 = *(int *)((char *)tmp21 + 0xc);
        (*(int *)((char *)tmp21 + 0xc))--;
        if (!*(int *)((char *)tmp21 + 0xc)) {
            ((GASStringNode *)tmp21)->ReleaseNode();
        }
        unsigned long t38 = tmp20.pNode->RefCount;
        tmp20.pNode->RefCount--;
        if (!tmp20.pNode->RefCount) {
            tmp20.pNode->ReleaseNode();
        }
        if (tmp59.T.Type >= 4) {
            tmp59.DropRefs();
        }
    }
}
#endif

// 0x805997F0, size 0x924, TODO: SetMember__19GASTextFormatObjectFP14GASEnvironmentRC9GASStringRC8GASValueRC12GASPropFlags
// 0x8059A120, size 0xCA4, TODO: SetTextFormat__19GASTextFormatObjectFP16GASStringContextRC13GFxTextFormat
// 0x8059ADD0, size 0x9B4, TODO: SetParagraphFormat__19GASTextFormatObjectFP16GASStringContextRC22GFxTextParagraphFormat
// 0x8059B790, size 0x388, TODO: __ct__18GASTextFormatProtoFP16GASStringContextP9GASObjectRC14GASFunctionRef
// 0x8059BB20, size 0xD4
#pragma dont_inline on
void emit_1(GASPrototype<GASTextFormatObject, GASEnvironment> *p) { p->GASPrototype<GASTextFormatObject, GASEnvironment>::~GASPrototype(); }
#pragma dont_inline reset
void flush_1() {}

// 0x8059BC00, size 0x204, TODO: __dt__19GASTextFormatObjectFv
// 0x8059BE10, size 0xE40, TODO: GetTextExtent__18GASTextFormatProtoFRC9GASFnCall
// 0x8059CC50, size 0x4C, line 381
GASTextFormatCtorFunction::GASTextFormatCtorFunction(GASStringContext *a0) : GASFunctionObject(GASTextFormatCtorFunction::GlobalCtor) {
}

#ifdef NON_MATCHING
// 0x8059CCA0, size 0x954, line 387. Compiles, but does not match the original code.
void GASTextFormatCtorFunction::GlobalCtor(const GASFnCall &fn) {
    GASTextFormatObject *v44 = new GASTextFormatObject(fn.Env);
    if (fn.NArgs >= 1) {
        {
            GASString tmp30 = fn.Env->StringContext.CreateConstString("font");
            fn.Arg(0);
            {
                GASValue tmp43(fn.Arg(0).ToString(fn.Env, -1));
                int tmp13;
                *((unsigned char *)&tmp13) = 0;
                ((VObj_C_24_33E1 *)v44)->f24(fn.Env, &tmp30, &tmp43, &tmp13);
            }
        }
        if (fn.NArgs >= 2) {
            {
                GASString tmp28 = fn.Env->StringContext.CreateConstString("size");
                fn.Arg(1).ToNumber(fn.Env);
                {
                    GASValue tmp42(fn.Arg(1).ToNumber(fn.Env));
                    int tmp12;
                    *((unsigned char *)&tmp12) = 0;
                    ((VObj_C_24_33E1 *)v44)->f24(fn.Env, &tmp28, &tmp42, &tmp12);
                }
            }
            if (fn.NArgs >= 3) {
                {
                    GASString tmp27 = fn.Env->StringContext.CreateConstString("color");
                    fn.Arg(2).ToNumber(fn.Env);
                    {
                        GASValue tmp41(fn.Arg(2).ToNumber(fn.Env));
                        int tmp11;
                        *((unsigned char *)&tmp11) = 0;
                        ((VObj_C_24_33E1 *)v44)->f24(fn.Env, &tmp27, &tmp41, &tmp11);
                    }
                }
                if (fn.NArgs >= 4) {
                    {
                        GASString tmp26 = fn.Env->StringContext.CreateConstString("bold");
                        GASValue &t2 = fn.Arg(3);
                        {
                            GASValue tmp40;
                            tmp40.V.BooleanValue = t2.ToBool(fn.Env);
                            tmp40.T.Type = 2;
                            int tmp10;
                            *((unsigned char *)&tmp10) = 0;
                            ((VObj_C_24_33E1 *)v44)->f24(fn.Env, &tmp26, &tmp40, &tmp10);
                        }
                    }
                    if (fn.NArgs >= 5) {
                        {
                            GASString tmp25 = fn.Env->StringContext.CreateConstString("italic");
                            GASValue &t3 = fn.Arg(4);
                            {
                                GASValue tmp39;
                                tmp39.V.BooleanValue = t3.ToBool(fn.Env);
                                tmp39.T.Type = 2;
                                int tmp9;
                                *((unsigned char *)&tmp9) = 0;
                                ((VObj_C_24_33E1 *)v44)->f24(fn.Env, &tmp25, &tmp39, &tmp9);
                            }
                        }
                        if (fn.NArgs >= 6) {
                            {
                                GASString tmp24 = fn.Env->StringContext.CreateConstString("underline");
                                GASValue &t4 = fn.Arg(5);
                                {
                                    GASValue tmp38;
                                    tmp38.V.BooleanValue = t4.ToBool(fn.Env);
                                    tmp38.T.Type = 2;
                                    int tmp8;
                                    *((unsigned char *)&tmp8) = 0;
                                    ((VObj_C_24_33E1 *)v44)->f24(fn.Env, &tmp24, &tmp38, &tmp8);
                                }
                            }
                            if (fn.NArgs >= 7) {
                                {
                                    GASString tmp23 = fn.Env->StringContext.CreateConstString("url");
                                    fn.Arg(6);
                                    {
                                        GASValue tmp37(fn.Arg(6).ToString(fn.Env, -1));
                                        int tmp7;
                                        *((unsigned char *)&tmp7) = 0;
                                        ((VObj_C_24_33E1 *)v44)->f24(fn.Env, &tmp23, &tmp37, &tmp7);
                                    }
                                }
                                if (fn.NArgs >= 8) {
                                    {
                                        GASString tmp21 = fn.Env->StringContext.CreateConstString("target");
                                        fn.Arg(7);
                                        {
                                            GASValue tmp36(fn.Arg(7).ToString(fn.Env, -1));
                                            int tmp6;
                                            *((unsigned char *)&tmp6) = 0;
                                            ((VObj_C_24_33E1 *)v44)->f24(fn.Env, &tmp21, &tmp36, &tmp6);
                                        }
                                    }
                                    if (fn.NArgs >= 9) {
                                        {
                                            GASString tmp19 = fn.Env->StringContext.CreateConstString("align");
                                            fn.Arg(8);
                                            {
                                                GASValue tmp35(fn.Arg(8).ToString(fn.Env, -1));
                                                int tmp5;
                                                *((unsigned char *)&tmp5) = 0;
                                                ((VObj_C_24_33E1 *)v44)->f24(fn.Env, &tmp19, &tmp35, &tmp5);
                                            }
                                        }
                                        if (fn.NArgs >= 10) {
                                            {
                                                GASString tmp17 = fn.Env->StringContext.CreateConstString("leftMargin");
                                                fn.Arg(9).ToNumber(fn.Env);
                                                {
                                                    GASValue tmp34(fn.Arg(9).ToNumber(fn.Env));
                                                    int tmp4;
                                                    *((unsigned char *)&tmp4) = 0;
                                                    ((VObj_C_24_33E1 *)v44)->f24(fn.Env, &tmp17, &tmp34, &tmp4);
                                                }
                                            }
                                            if (fn.NArgs >= 11) {
                                                {
                                                    GASString tmp16 = fn.Env->StringContext.CreateConstString("rightMargin");
                                                    fn.Arg(10).ToNumber(fn.Env);
                                                    {
                                                        GASValue tmp33(fn.Arg(10).ToNumber(fn.Env));
                                                        int tmp3;
                                                        *((unsigned char *)&tmp3) = 0;
                                                        ((VObj_C_24_33E1 *)v44)->f24(fn.Env, &tmp16, &tmp33, &tmp3);
                                                    }
                                                }
                                                if (fn.NArgs >= 12) {
                                                    {
                                                        GASString tmp15 = fn.Env->StringContext.CreateConstString("indent");
                                                        fn.Arg(11).ToNumber(fn.Env);
                                                        {
                                                            GASValue tmp32(fn.Arg(11).ToNumber(fn.Env));
                                                            int tmp2;
                                                            *((unsigned char *)&tmp2) = 0;
                                                            ((VObj_C_24_33E1 *)v44)->f24(fn.Env, &tmp15, &tmp32, &tmp2);
                                                        }
                                                    }
                                                    if (fn.NArgs >= 13) {
                                                        GASString tmp14 = fn.Env->StringContext.CreateConstString("leading");
                                                        fn.Arg(12).ToNumber(fn.Env);
                                                        GASValue tmp31(fn.Arg(12).ToNumber(fn.Env));
                                                        int tmp1;
                                                        *((unsigned char *)&tmp1) = 0;
                                                        ((VObj_C_24_33E1 *)v44)->f24(fn.Env, &tmp14, &tmp31, &tmp1);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    fn.Result->SetAsObject((GASObject *)v44);
    if (v44) {
        ((void (*)(void *, int))*(int *)((char *)*(int *)((char *)v44 + 0x4) + 0x4))(v44, 0);
    }
}
#endif

// 0x8059D600, size 0x58
#pragma dont_inline on
void emit_2(GASTextFormatCtorFunction *p) { p->GASTextFormatCtorFunction::~GASTextFormatCtorFunction(); }
#pragma dont_inline reset
void flush_2() {}

// 0x8059D660, size 0xA4
#pragma dont_inline on
void emit_3(GASTextFormatProto *p) { p->GASTextFormatProto::~GASTextFormatProto(); }
#pragma dont_inline reset
void flush_3() {}

// 0x8059D710, size 0x104
#pragma dont_inline on
void emit_4(const GASPrototype<GASTextFormatObject, GASEnvironment> *p, GASEnvironment *a0, const GASObject *a1) { p->GASPrototype<GASTextFormatObject, GASEnvironment>::DoesImplement(a0, a1); }
#pragma dont_inline reset
void flush_4() {}

// 0x8059D820, size 0x300
#pragma dont_inline on
void emit_5(GASPrototype<GASTextFormatObject, GASEnvironment> *p, GASStringContext *a0, int a1, GASFunctionObject *a2) { p->GASPrototype<GASTextFormatObject, GASEnvironment>::AddInterface(a0, a1, a2); }
#pragma dont_inline reset
void flush_5() {}

// 0x8059DB20, size 0x260
#pragma dont_inline on
void emit_6(GASPrototype<GASTextFormatObject, GASEnvironment> *p, GASStringContext *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASTextFormatObject, GASEnvironment>::GetMemberRaw(a0, a1, a2); }
#pragma dont_inline reset
void flush_6() {}

// 0x8059DD80, size 0xC
#pragma dont_inline on
void emit_7(GASPrototype<GASTextFormatObject, GASEnvironment> *p) { p->GASPrototype<GASTextFormatObject, GASEnvironment>::GetConstructor(); }
#pragma dont_inline reset
void flush_7() {}

// 0x8059DD90, size 0x14
#pragma dont_inline on
void emit_8(GASPrototype<GASTextFormatObject, GASEnvironment> *p, GASEnvironment *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASTextFormatObject, GASEnvironment>::GetMember(a0, a1, a2); }
#pragma dont_inline reset
void flush_8() {}

// 0x8059DDB0, size 0x8, line 44
GASObjectInterface::ObjectType GASTextFormatObject::GetObjectType() const {
    return (GASObjectInterface::ObjectType)26;
}

// 0x8059DDC0, size 0x8, TODO: @16@__dt__19GASTextFormatObjectFv
// 0x8059DDD0, size 0x8, TODO: @16@__dt__52GASPrototype<19GASTextFormatObject,14GASEnvironment>Fv
// 0x8059DDE0, size 0x8, TODO: @16@AddInterface__52GASPrototype<19GASTextFormatObject,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject
// 0x8059DDF0, size 0x8, TODO: @16@GetMemberRaw__52GASPrototype<19GASTextFormatObject,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue
// 0x8059DE00, size 0x8, TODO: @16@GetMember__52GASPrototype<19GASTextFormatObject,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue
// 0x8059DE10, size 0x8, TODO: @16@SetMember__19GASTextFormatObjectFP14GASEnvironmentRC9GASStringRC8GASValueRC12GASPropFlags
// 0x8059DE20, size 0x8, TODO: @16@GetObjectType__19GASTextFormatObjectCFv
// 0x8059DE30, size 0x8, TODO: @16@__dt__18GASTextFormatProtoFv
// 0x8059DE40, size 0x8, TODO: @16@__dt__25GASTextFormatCtorFunctionFv
