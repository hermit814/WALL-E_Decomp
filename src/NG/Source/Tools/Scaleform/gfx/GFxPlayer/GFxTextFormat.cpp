// GFxTextFormat.cpp - ActionScript TextFormat class

#include "GFxTextFormat.h"
#include "GFxArray.h"
#include "GFxCharacter.h"
#include "GFxFontResource.h"
#include "GFxPlayerImpl.h"

GASTextFormatObject::GASTextFormatObject(GASEnvironment *penv) {
    Set__proto__(penv->GetSC(), penv->GetPrototype(GASBuiltin_TextFormat));

    // All properties exist, but have no value yet
    SetConstMemberRaw(penv->GetSC(), "align", GASValue(GASValue::NULLTYPE), GASPropFlags::PropFlag_DontDelete);
    SetConstMemberRaw(penv->GetSC(), "blockIndent", GASValue(GASValue::NULLTYPE), GASPropFlags::PropFlag_DontDelete);
    SetConstMemberRaw(penv->GetSC(), "bold", GASValue(GASValue::NULLTYPE), GASPropFlags::PropFlag_DontDelete);
    SetConstMemberRaw(penv->GetSC(), "bullet", GASValue(GASValue::NULLTYPE), GASPropFlags::PropFlag_DontDelete);
    SetConstMemberRaw(penv->GetSC(), "color", GASValue(GASValue::NULLTYPE), GASPropFlags::PropFlag_DontDelete);
    SetConstMemberRaw(penv->GetSC(), "font", GASValue(GASValue::NULLTYPE), GASPropFlags::PropFlag_DontDelete);
    SetConstMemberRaw(penv->GetSC(), "indent", GASValue(GASValue::NULLTYPE), GASPropFlags::PropFlag_DontDelete);
    SetConstMemberRaw(penv->GetSC(), "italic", GASValue(GASValue::NULLTYPE), GASPropFlags::PropFlag_DontDelete);
    SetConstMemberRaw(penv->GetSC(), "leading", GASValue(GASValue::NULLTYPE), GASPropFlags::PropFlag_DontDelete);
    SetConstMemberRaw(penv->GetSC(), "leftMargin", GASValue(GASValue::NULLTYPE), GASPropFlags::PropFlag_DontDelete);
    SetConstMemberRaw(penv->GetSC(), "rightMargin", GASValue(GASValue::NULLTYPE), GASPropFlags::PropFlag_DontDelete);
    SetConstMemberRaw(penv->GetSC(), "size", GASValue(GASValue::NULLTYPE), GASPropFlags::PropFlag_DontDelete);
    SetConstMemberRaw(penv->GetSC(), "tabStops", GASValue(GASValue::NULLTYPE), GASPropFlags::PropFlag_DontDelete);
    SetConstMemberRaw(penv->GetSC(), "target", GASValue(GASValue::NULLTYPE), GASPropFlags::PropFlag_DontDelete);
    SetConstMemberRaw(penv->GetSC(), "underline", GASValue(GASValue::NULLTYPE), GASPropFlags::PropFlag_DontDelete);
    SetConstMemberRaw(penv->GetSC(), "url", GASValue(GASValue::NULLTYPE), GASPropFlags::PropFlag_DontDelete);
    if (penv->GetVersion() >= 8) {
        SetConstMemberRaw(penv->GetSC(), "kerning", GASValue(GASValue::NULLTYPE), GASPropFlags::PropFlag_DontDelete);
        SetConstMemberRaw(penv->GetSC(), "letterSpacing", GASValue(GASValue::NULLTYPE), GASPropFlags::PropFlag_DontDelete);
    }
    if (penv->CheckExtensions()) {
        SetConstMemberRaw(penv->GetSC(), "alpha", GASValue(GASValue::NULLTYPE), GASPropFlags::PropFlag_DontDelete);
    }
}

bool GASTextFormatObject::SetMember(GASEnvironment *penv, const GASString &name, const GASValue &val, const GASPropFlags &flags) {
    bool allowToSet = false;
    if (name == "align") {
        GASString strval(val.ToString(penv));
        if (strval == "left") {
            ParagraphFormat.SetAlignment(GFxTextParagraphFormat::Align_Left);
            allowToSet = true;
        } else if (strval == "right") {
            ParagraphFormat.SetAlignment(GFxTextParagraphFormat::Align_Right);
            allowToSet = true;
        } else if (strval == "center") {
            ParagraphFormat.SetAlignment(GFxTextParagraphFormat::Align_Center);
            allowToSet = true;
        } else if (strval == "justify") {
            ParagraphFormat.SetAlignment(GFxTextParagraphFormat::Align_Justify);
            allowToSet = true;
        }
    } else if (name == "blockIndent") {
        allowToSet = true;
        double v = val.ToNumber(penv);
        if (v < 0) v = 0;
        else if (v > 720) v = 720;
        ParagraphFormat.SetBlockIndent((UInt)v);
    } else if (name == "bold") {
        allowToSet = true;
        TextFormat.SetBold(val.ToBool(penv));
    } else if (name == "bullet") {
        allowToSet = true;
        ParagraphFormat.SetBullet(val.ToBool(penv));
    } else if (name == "color") {
        allowToSet = true;
        double v = val.ToNumber(penv);
        if (v >= 0) TextFormat.SetColor((UInt32)v);
    } else if (name == "font") {
        allowToSet = true;
        TextFormat.SetFontName(val.ToString(penv).ToCStr());
    } else if (name == "indent") {
        allowToSet = true;
        double v = val.ToNumber(penv);
        if (v < -720) v = -720;
        else if (v > 720) v = 720;
        ParagraphFormat.SetIndent((int)v);
    } else if (name == "italic") {
        allowToSet = true;
        TextFormat.SetItalic(val.ToBool(penv));
    } else if (name == "leading") {
        allowToSet = true;
        double v = val.ToNumber(penv);
        if (v < -720) v = -720;
        else if (v > 720) v = 720;
        ParagraphFormat.SetLeading((int)v);
    } else if (name == "leftMargin") {
        allowToSet = true;
        double v = val.ToNumber(penv);
        if (v < 0) v = 0;
        else if (v > 720) v = 720;
        ParagraphFormat.SetLeftMargin((UInt)v);
    } else if (name == "rightMargin") {
        allowToSet = true;
        double v = val.ToNumber(penv);
        if (v < 0) v = 0;
        else if (v > 720) v = 720;
        ParagraphFormat.SetRightMargin((UInt)v);
    } else if (name == "size") {
        allowToSet = true;
        double v = val.ToNumber(penv);
        if (v >= 0) {
            // Flash allows no fonts above 127 points
            if (v < 128) TextFormat.SetFontSize((Float)(UInt)v);
            else TextFormat.SetFontSize(127);
        }
    } else if (name == "tabStops") {
        allowToSet = true;
        if (val.IsObject()) {
            if (val.ToObject()->GetObjectType() == GASObject::Object_Array) {
                GASArrayObject *parr = static_cast<GASArrayObject *>(val.ToObject());
                ParagraphFormat.SetTabStopsNum(parr->GetSize());
                for (int i = 0, n = parr->GetSize(); i < n; ++i) {
                    double v = parr->GetElementPtr(i)->ToNumber(penv);
                    parr->SetElement(i, GASValue((Double)(UInt)v));
                    ParagraphFormat.SetTabStopsElement(i, (UInt)v);
                }
                return GASObject::SetMember(penv, name, GASValue(parr), flags);
            }
        }
    } else if (name == "underline") {
        allowToSet = true;
        TextFormat.SetUnderline(val.ToBool(penv));
    } else if (name == "url") {
        allowToSet = true;
        TextFormat.SetUrl(val.ToString(penv).ToCStr());
    } else if (name == "target") {
        allowToSet = true;
    } else {
        if (penv->GetVersion() >= 8) {
            if (name == "letterSpacing") {
                double v = val.ToNumber(penv);
                if (v < -720) v = -720;
                else if (v > 720) v = 720;
                TextFormat.SetLetterSpacing((Float)v);
            } else if (name == "kerning") {
                TextFormat.SetKerning(val.ToBool(penv));
            }
        }
        if (penv->CheckExtensions()) {
            if (name == "alpha") {
                double v = val.ToNumber(penv);
                if (v < 0) v = 0;
                else if (v > 100) v = 100;
                TextFormat.SetAlpha((UByte)(v * 255. / 100.));
            }
        }
        allowToSet = true;
    }
    if (allowToSet) return GASObject::SetMember(penv, name, val, flags);
    return false;
}

void GASTextFormatObject::SetTextFormat(GASStringContext *psc, const GFxTextFormat &textFmt) {
    TextFormat = textFmt;

    GASValue nullVal(GASValue::NULLTYPE);
    SetConstMemberRaw(psc, "bold", textFmt.IsBoldSet() ? GASValue(textFmt.IsBold()) : nullVal);
    SetConstMemberRaw(psc, "italic", textFmt.IsItalicSet() ? GASValue(textFmt.IsItalic()) : nullVal);
    SetConstMemberRaw(psc, "underline", textFmt.IsUnderlineSet() ? GASValue(textFmt.IsUnderline()) : nullVal);
    SetConstMemberRaw(psc, "size", textFmt.IsFontSizeSet() ? GASValue(textFmt.GetFontSize()) : nullVal);
    SetConstMemberRaw(psc, "font", textFmt.IsFontNameSet() ? GASValue(psc->CreateString(textFmt.GetFontName())) : nullVal);
    SetConstMemberRaw(psc, "color", textFmt.IsColorSet() ? GASValue((Double)(textFmt.GetColor() & 0xFFFFFFu)) : nullVal);
    SetConstMemberRaw(psc, "letterSpacing", textFmt.IsLetterSpacingSet() ? GASValue(textFmt.GetLetterSpacing()) : nullVal);
    SetConstMemberRaw(psc, "kerning", textFmt.IsKerningSet() ? GASValue(textFmt.IsKerning()) : nullVal);
    SetConstMemberRaw(psc, "url", textFmt.IsUrlSet() ? GASValue(psc->CreateString(textFmt.GetUrl())) : nullVal);
    if (psc->pContext->CheckExtensions()) SetConstMemberRaw(psc, "alpha", textFmt.IsColorSet() ? GASValue(textFmt.GetAlpha() * 100. / 255.) : nullVal);
}

void GASTextFormatObject::SetParagraphFormat(GASStringContext *psc, const GFxTextParagraphFormat &paraFmt) {
    ParagraphFormat = paraFmt;

    GASValue nullVal(GASValue::NULLTYPE);
    if (paraFmt.IsAlignmentSet()) {
        const char *newAlign = "left";
        switch (paraFmt.GetAlignment()) {
        case GFxTextParagraphFormat::Align_Center: newAlign = "center"; break;
        case GFxTextParagraphFormat::Align_Right: newAlign = "right"; break;
        case GFxTextParagraphFormat::Align_Justify: newAlign = "justify"; break;
        }
        SetConstMemberRaw(psc, "align", GASValue(psc->CreateString(newAlign)));
    } else {
        SetConstMemberRaw(psc, "align", nullVal);
    }
    SetConstMemberRaw(psc, "bullet", paraFmt.IsBulletSet() ? GASValue(paraFmt.IsBullet()) : nullVal);
    SetConstMemberRaw(psc, "blockIndent", paraFmt.IsBlockIndentSet() ? GASValue((Double)paraFmt.GetBlockIndent()) : nullVal);
    SetConstMemberRaw(psc, "indent", paraFmt.IsIndentSet() ? GASValue((Double)paraFmt.GetIndent()) : nullVal);
    SetConstMemberRaw(psc, "leading", paraFmt.IsLeadingSet() ? GASValue((Double)paraFmt.GetLeading()) : nullVal);
    SetConstMemberRaw(psc, "leftMargin", paraFmt.IsLeftMarginSet() ? GASValue((Double)paraFmt.GetLeftMargin()) : nullVal);
    SetConstMemberRaw(psc, "rightMargin", paraFmt.IsRightMarginSet() ? GASValue((Double)paraFmt.GetRightMargin()) : nullVal);
    if (paraFmt.IsTabStopsSet()) {
        UInt num = 0;
        const UInt *ptabStops = paraFmt.GetTabStops(&num);
        GPtr<GASArrayObject> parr = *new GASArrayObject(psc);
        parr->Resize(num);
        for (UInt i = 0; i < num; ++ptabStops, ++i) parr->SetElement(i, GASValue((Double)*ptabStops));
        SetConstMemberRaw(psc, "tabStops", GASValue(parr));
    } else {
        SetConstMemberRaw(psc, "tabStops", nullVal);
    }
}

// ***** Prototype

static const GASNameFunction GAS_TextFormatFunctionTable[] = {{"getTextExtent", &GASTextFormatProto::GetTextExtent}, {0, 0}};

GASTextFormatProto::GASTextFormatProto(GASStringContext *psc, GASObject *pprototype, const GASFunctionRef &constructor)
    : GASPrototype<GASTextFormatObject, GASEnvironment>(psc, pprototype, constructor) {
    InitFunctionMembers(psc, GAS_TextFormatFunctionTable, pprototype);
}

// Size of a text with this format; a text view without a field does the formatting
void GASTextFormatProto::GetTextExtent(const GASFnCall &fn) {
    fn.Result->SetUndefined();
    if (fn.NArgs == 0) return;
    if (!fn.ThisPtr || fn.ThisPtr->GetObjectType() != GASObject::Object_TextFormat) return;

    GASTextFormatObject *pfmtObj = static_cast<GASTextFormatObject *>(fn.ThisPtr);
    GPtr<GFxASCharacter> ptarget = fn.Env->GetTarget();
    if (ptarget) {
        GPtr<GASObject> pretObj = *new GASObject(fn.Env);
        GASString str(fn.Arg(0).ToString(fn.Env));
        GPtr<GFxTextDocView> ptempText = *new GFxTextDocView(ptarget->GetFontManager());
        ptempText->GetStyledText()->SetNewLine0D();
        ptempText->SetAutoSizeX();
        ptempText->SetAutoSizeY();
        if (fn.Env->GetVersion() >= 7 && fn.NArgs >= 2) {
            // The width is given
            double width = fn.Arg(1).ToNumber(fn.Env);
            ptempText->ClearAutoSizeX();
            ptempText->SetWordWrap();
            GRectF vr(0, 0, GSizeF(PixelsToTwips((Float)width), 0));
            ptempText->SetViewRect(vr);
        }
        ptempText->SetMultiline();

        GFxTextFormat eTextFmt;
        GFxTextParagraphFormat eParagraphFmt;
        eTextFmt.InitByDefaultValues();
        eParagraphFmt.InitByDefaultValues();
        eTextFmt = eTextFmt.Merge(pfmtObj->TextFormat);
        eParagraphFmt = eParagraphFmt.Merge(pfmtObj->ParagraphFormat);
        ptempText->SetDefaultTextFormat(eTextFmt);
        ptempText->SetDefaultParagraphFormat(eParagraphFmt);
        ptempText->SetText(str.ToCStr());
        ptempText->Format();

        pretObj->SetConstMemberRaw(fn.Env->GetSC(), "textFieldWidth", GASValue(TwipsToPixels(double(ptempText->GetTextWidth()) + GFX_TEXT_GUTTER * 2)));
        pretObj->SetConstMemberRaw(fn.Env->GetSC(), "textFieldHeight", GASValue(TwipsToPixels(double(ptempText->GetTextHeight()) + GFX_TEXT_GUTTER * 2)));
        pretObj->SetConstMemberRaw(fn.Env->GetSC(), "width", GASValue(TwipsToPixels(double(ptempText->GetTextWidth()))));
        pretObj->SetConstMemberRaw(fn.Env->GetSC(), "height", GASValue(TwipsToPixels(double(ptempText->GetTextHeight()))));

        GPtr<GFxFontHandle> pfontHandle = *ptempText->GetFontManager()->CreateFontHandle(eTextFmt.GetFontName(), eTextFmt.IsBold(), eTextFmt.IsItalic(), true);
        double ascent = 0, descent = 0;
        if (pfontHandle) {
            ascent = pfontHandle->GetFont()->GetAscent();
            descent = pfontHandle->GetFont()->GetDescent();
        }
        if (ascent == 0) ascent = 960;
        if (descent == 0) descent = 1024 - ascent;
        double scale = PixelsToTwips(double(eTextFmt.GetFontSize())) / 1024.;
        UInt uascent = UInt(TwipsToPixels(ascent * scale));
        UInt udescent = UInt(TwipsToPixels(descent * scale));
        pretObj->SetConstMemberRaw(fn.Env->GetSC(), "ascent", GASValue((Double)uascent));
        pretObj->SetConstMemberRaw(fn.Env->GetSC(), "descent", GASValue((Double)udescent));
        fn.Result->SetAsObject(pretObj);
    }
}

// ***** Constructor function

GASTextFormatCtorFunction::GASTextFormatCtorFunction(GASStringContext *psc) : GASFunctionObject(GlobalCtor) {}

void GASTextFormatCtorFunction::GlobalCtor(const GASFnCall &fn) {
    GPtr<GASTextFormatObject> ptextFormatObj = *new GASTextFormatObject(fn.Env);
    if (fn.NArgs >= 1) {
        GASStringContext *psc = fn.Env->GetSC();
        ptextFormatObj->SetMember(fn.Env, psc->CreateConstString("font"), GASValue(fn.Arg(0).ToString(fn.Env)));
        if (fn.NArgs >= 2) {
            ptextFormatObj->SetMember(fn.Env, psc->CreateConstString("size"), GASValue(fn.Arg(1).ToNumber(fn.Env)));
            if (fn.NArgs >= 3) {
                ptextFormatObj->SetMember(fn.Env, psc->CreateConstString("color"), GASValue(fn.Arg(2).ToNumber(fn.Env)));
                if (fn.NArgs >= 4) {
                    ptextFormatObj->SetMember(fn.Env, psc->CreateConstString("bold"), GASValue(fn.Arg(3).ToBool(fn.Env)));
                    if (fn.NArgs >= 5) {
                        ptextFormatObj->SetMember(fn.Env, psc->CreateConstString("italic"), GASValue(fn.Arg(4).ToBool(fn.Env)));
                        if (fn.NArgs >= 6) {
                            ptextFormatObj->SetMember(fn.Env, psc->CreateConstString("underline"), GASValue(fn.Arg(5).ToBool(fn.Env)));
                            if (fn.NArgs >= 7) {
                                ptextFormatObj->SetMember(fn.Env, psc->CreateConstString("url"), GASValue(fn.Arg(6).ToString(fn.Env)));
                                if (fn.NArgs >= 8) {
                                    ptextFormatObj->SetMember(fn.Env, psc->CreateConstString("target"), GASValue(fn.Arg(7).ToString(fn.Env)));
                                    if (fn.NArgs >= 9) {
                                        ptextFormatObj->SetMember(fn.Env, psc->CreateConstString("align"), GASValue(fn.Arg(8).ToString(fn.Env)));
                                        if (fn.NArgs >= 10) {
                                            ptextFormatObj->SetMember(fn.Env, psc->CreateConstString("leftMargin"), GASValue(fn.Arg(9).ToNumber(fn.Env)));
                                            if (fn.NArgs >= 11) {
                                                ptextFormatObj->SetMember(fn.Env, psc->CreateConstString("rightMargin"), GASValue(fn.Arg(10).ToNumber(fn.Env)));
                                                if (fn.NArgs >= 12) {
                                                    ptextFormatObj->SetMember(fn.Env, psc->CreateConstString("indent"), GASValue(fn.Arg(11).ToNumber(fn.Env)));
                                                    if (fn.NArgs >= 13) {
                                                        ptextFormatObj->SetMember(fn.Env, psc->CreateConstString("leading"), GASValue(fn.Arg(12).ToNumber(fn.Env)));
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
    fn.Result->SetAsObject(ptextFormatObj.GetPtr());
}
