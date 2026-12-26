// GFxTextField.cpp - dynamic and input text fields (DefineEditText tags, ActionScript class TextField)

#include "GFxStyledText.h"
#include "GFxText.h"
#include "GFxTextFormat.h"
#include "GFxArray.h"
#include "GFxAsBroadcaster.h"
#include "GFxBitmapData.h"
#include "GFxCharacter.h"
#include "GFxDisplayContext.h"
#include "GFxFontManager.h"
#include "GFxFontResource.h"
#include "GFxImageResource.h"
#include "GFxLoadProcess.h"
#include "GFxLoaderImpl.h"
#include "GFxLog.h"
#include "GFxMouse.h"
#include "GFxMovieDef.h"
#include "GFxNumber.h"
#include "GFxPlayerImpl.h"
#include "GFxRectangle.h"
#include "GFxRenderConfig.h"
#include "GFxShape.h"
#include "GFxSprite.h"
#include "GFxStaticText.h"
#include "GFxStringHash.h"
#include "GFxTagLoaders.h"

// ***** GFxEditTextCharacterDef

GFxEditTextCharacterDef::GFxEditTextCharacterDef(GFxMovieDataDef *prootDataDef)
    : RootDef(prootDataDef), FontId(0), TextHeight(1.0f), MaxLength(0), LeftMargin(0.0f), RightMargin(0.0f), Indent(0.0f), Leading(0.0f), Flags(0), Alignment(ALIGN_LEFT) {
    Color.SetRGBA(0, 0, 0, 255);
    TextRect.Clear();
}

GFxEditTextCharacterDef::~GFxEditTextCharacterDef() {}

void GFxEditTextCharacterDef::Read(GFxLoadProcess *p, GFxTagType tagType) {
    GFxStream *pin = p->GetStream();

    pin->ReadRect(&TextRect);
    pin->LogParse("  TextRect = { l: %f, t: %f, r: %f, b: %f }\n", TextRect.Left, TextRect.Top, TextRect.Right, TextRect.Bottom);

    pin->Align();
    bool hasText = pin->ReadUInt(1) ? true : false;
    SetWordWrap(pin->ReadUInt(1) ? true : false);
    SetMultiline(pin->ReadUInt(1) ? true : false);
    SetPassword(pin->ReadUInt(1) ? true : false);
    SetReadOnly(pin->ReadUInt(1) ? true : false);
    pin->LogParse("  WordWrap = %d, Multiline = %d, Password = %d, ReadOnly = %d\n", IsWordWrap(), IsMultiline(), IsPassword(), IsReadOnly());

    bool hasColor = pin->ReadUInt(1) ? true : false;
    bool hasMaxLength = pin->ReadUInt(1) ? true : false;
    bool hasFont = pin->ReadUInt(1) ? true : false;
    pin->ReadUInt(1); // reserved
    SetAutoSize(pin->ReadUInt(1) ? true : false);
    bool hasLayout = pin->ReadUInt(1) ? true : false;
    SetSelectable(!pin->ReadUInt(1));
    SetBorder(pin->ReadUInt(1) ? true : false);
    pin->ReadUInt(1); // reserved
    SetHtml(pin->ReadUInt(1) ? true : false);
    SetUseDeviceFont(!pin->ReadUInt(1));
    pin->LogParse("  AutoSize = %d, Selectable = %d, Border = %d, Html = %d, UseDeviceFont = %d\n", IsAutoSize(), IsSelectable(), IsBorder(), IsHtml(), DoesUseDeviceFont());

    if (hasFont) {
        FontId = GFxResourceId(pin->ReadU16());
        TextHeight = (Float)pin->ReadU16();
        pin->LogParse("  HasFont: font id = %d\n", FontId.GetIdIndex());

        GFxResourceHandle hres;
        p->GetResourceHandle(&hres, FontId);
        pFont.SetFromHandle(hres);
    }
    if (hasColor) {
        pin->ReadRgba(&Color);
        pin->LogParse("  HasColor\n");
    }
    if (hasMaxLength) {
        MaxLength = pin->ReadU16();
        pin->LogParse("  HasMaxLength: len = %d\n", MaxLength);
    }
    if (hasLayout) {
        SetHasLayout();
        Alignment = (alignment)pin->ReadU8();
        LeftMargin = (Float)pin->ReadU16();
        RightMargin = (Float)pin->ReadU16();
        Indent = (Float)pin->ReadS16();
        Leading = (Float)pin->ReadS16();
        pin->LogParse("  HasLayout: alignment = %d, leftmarg = %f, rightmarg = %f, indent = %f, leading = %f\n", Alignment, LeftMargin, RightMargin, Indent, Leading);
    }

    char *name = pin->ReadString();
    VariableName = name;
    GFREE(name);
    if (hasText) {
        char *str = pin->ReadString();
        DefaultText = str;
        GFREE(str);
    }
    pin->LogParse("EditTextChar, varname = %s, text = %s\n", VariableName.ToCStr(), DefaultText.ToCStr());
}

// Definition for text fields that ActionScript makes
void GFxEditTextCharacterDef::InitEmptyTextDef() {
    SetEmptyTextDef();
    Color = GColor(0, 0, 0, 255);
    TextHeight = PixelsToTwips(12.0f);
    SetReadOnly();
    SetSelectable();
    SetUseDeviceFont();
    SetAAForReadability();
}

// ***** Text field on the stage

class GFxEditTextCharacter : public GASTextField {
public:
    // Colors and offsets of the copies that make a shadow
    struct ShadowParams : public GNewOverrideBase {
        GColor ShadowColor;
        GASString ShadowStyleStr;
        std::garray<GPointF> ShadowOffsets;
        std::garray<GPointF> TextOffsets;

        ShadowParams(GASStringContext *psc) : ShadowStyleStr(psc->GetBuiltin(GASBuiltin_empty_)) { ShadowColor = GColor(0, 0, 0, 255); }
    };

    enum {
        Flags_AutoSize = 0x01,
        Flags_Html = 0x02,
        Flags_Password = 0x04,
        Flags_NoTranslate = 0x08,
        Flags_CondenseWhite = 0x10,
        Flags_HandCursor = 0x20,
        Flags_NextFrame = 0x40,
        Flags_MouseWheelEnabled = 0x80
    };

    GFxEditTextCharacterDef *pDef;
    GPtr<GFxTextDocView> pDocument;
    GFxResourceBinding *pBinding;
    GFxEditTextCharacterDef::alignment Alignment;
    GColor BackgroundColor;
    GColor BorderColor;
    int MaxLength;
    GASString VariableName;
    GASValue VariableVal;
    UByte Flags;

    void SetAutoSize(bool v = true) { v ? (Flags |= Flags_AutoSize) : (Flags &= ~Flags_AutoSize); }
    void ClearAutoSize() { SetAutoSize(false); }
    bool IsAutoSize() const { return (Flags & Flags_AutoSize) != 0; }
    void SetHtml(bool v = true) { v ? (Flags |= Flags_Html) : (Flags &= ~Flags_Html); }
    bool IsHtml() const { return (Flags & Flags_Html) != 0; }
    void SetPassword(bool v = true) { v ? (Flags |= Flags_Password) : (Flags &= ~Flags_Password); }
    bool IsPassword() const { return (Flags & Flags_Password) != 0; }
    void SetCondenseWhite(bool v = true) { v ? (Flags |= Flags_CondenseWhite) : (Flags &= ~Flags_CondenseWhite); }
    bool IsCondenseWhite() const { return (Flags & Flags_CondenseWhite) != 0; }
    void SetMouseWheelEnabled(bool v = true) { v ? (Flags |= Flags_MouseWheelEnabled) : (Flags &= ~Flags_MouseWheelEnabled); }
    bool IsMouseWheelEnabled() const { return (Flags & Flags_MouseWheelEnabled) != 0; }
    void SetNoTranslate(bool v = true) { v ? (Flags |= Flags_NoTranslate) : (Flags &= ~Flags_NoTranslate); }
    bool IsNoTranslate() const { return (Flags & Flags_NoTranslate) != 0; }
    void SetHandCursor(bool v = true) { v ? (Flags |= Flags_HandCursor) : (Flags &= ~Flags_HandCursor); }
    void ClearHandCursor() { SetHandCursor(false); }
    bool IsHandCursor() const { return (Flags & Flags_HandCursor) != 0; }

    bool IsReadOnly() const { return pDocument->GetEditorKit() ? pDocument->GetEditorKit()->IsReadOnly() : pDef->IsReadOnly(); }
    bool IsSelectable() const { return pDocument->GetEditorKit() ? pDocument->GetEditorKit()->IsSelectable() : pDef->IsSelectable(); }

    GFxTextEditorKit *CreateEditorKit() {
        GFxTextEditorKit *peditor = pDocument->GetEditorKit();
        if (!peditor) {
            peditor = pDocument->CreateEditorKit();
            if (pDef->IsReadOnly()) peditor->SetReadOnly();
            if (pDef->IsSelectable()) peditor->SetSelectable();
        }
        return peditor;
    }

    // Tells ActionScript about scrolling and typing
    class TextDocumentListener : public GFxTextDocView::DocumentListener {
    public:
        // This object is a member of the text field
        GFxEditTextCharacter *GetTextField() {
            GFxEditTextCharacter *ptr = (GFxEditTextCharacter *)this;
            SPInt offset = (UByte *)&ptr->TextDocListener - (UByte *)this;
            return (GFxEditTextCharacter *)((UByte *)this - offset);
        }
        TextDocumentListener() {}

        void OnScroll(GFxTextDocView &view, UInt newScroll) {
            GFxEditTextCharacter *ptextField = GetTextField();
            GASEnvironment *penv = ptextField->GetASEnvironment();
            penv->Push(GASValue(ptextField));
            GASAsBroadcaster::BroadcastMessage(penv, ptextField, penv->CreateConstString("onScroller"), 1, penv->GetTopIndex());
            penv->Drop1();
        }

        virtual void View_OnHScroll(GFxTextDocView &view, UInt newScroll) { OnScroll(view, newScroll); }
        virtual void View_OnVScroll(GFxTextDocView &view, UInt newScroll) { OnScroll(view, newScroll); }
        virtual wchar_t Editor_OnCharacter(GFxTextEditorKit &editor, wchar_t srcChar) {
            GFxEditTextCharacter *ptextField = GetTextField();
            if (ptextField->MaxLength && editor.GetDocument()->GetLength() + 1 > (UPInt)ptextField->MaxLength) return 0;
            return srcChar;
        }
        virtual void Editor_OnChanged(GFxTextEditorKit &editor) { GetTextField()->NotifyChanged(); }
    } TextDocListener;
    friend class TextDocumentListener;

    ShadowParams *pShadow;
    mutable GPtr<GASTextFieldObject> ASTextFieldObj;
    GFxStringHash<GPtr<GFxTextImageDesc> > *pImageDescAssoc;

    GFxEditTextCharacter(GFxEditTextCharacterDef *def, GFxMovieDefImpl *pbindingDefImpl, GFxASCharacter *pparent, GFxResourceId id)
        : GASTextField(pbindingDefImpl, pparent, id), pDef(def), VariableName(pparent->GetASEnvironment()->CreateString(def->VariableName)), pImageDescAssoc(0) {
        pBinding = &pbindingDefImpl->ResourceBinding;
        Flags = 0;
        Alignment = def->Alignment;
        MaxLength = def->MaxLength;
        SetPassword(def->IsPassword());
        SetHtml(def->IsHtml());
        SetMouseWheelEnabled();
        pShadow = 0;

        BackgroundColor = GColor(255, 255, 255, 0);
        BorderColor = GColor(0, 0, 0, 0);
        if (def->IsBorder()) {
            BackgroundColor.SetAlpha(255);
            BorderColor.SetAlpha(255);
        }

        ASTextFieldObj = *new GASTextFieldObject(GetGC(), this);
        pProto = ASTextFieldObj->Get__proto__();
        GASAsBroadcaster::InitializeInstance(pparent->GetASEnvironment()->GetSC(), this);
        GASAsBroadcaster::AddListener(pparent->GetASEnvironment(), this, this);

        pDocument = *new GFxTextDocView(pparent->GetFontManager());
        pDocument->SetDocumentListener(&TextDocListener);
        pDocument->GetStyledText()->SetNewLine0D();
        SetInitialFormatsAsDefault();
        pDocument->SetViewRect(def->TextRect);
        if (def->DoesUseDeviceFont()) {
            pDocument->SetUseDeviceFont();
            pDocument->SetAAForReadability();
        }
        if (def->IsMultiline()) pDocument->SetMultiline();
        else pDocument->ClearMultiline();
        bool autoSizeX = def->IsAutoSize() && !(def->IsWordWrap() && def->IsMultiline());
        bool autoSizeY = def->IsAutoSize();
        if (autoSizeX) pDocument->SetAutoSizeX();
        if (autoSizeY) pDocument->SetAutoSizeY();
        if (def->IsWordWrap()) pDocument->SetWordWrap();
        if (IsPassword()) pDocument->SetPasswordMode();
        if (pDef->IsAAForReadability()) pDocument->SetAAForReadability();
        if (!IsReadOnly() || pDef->IsSelectable()) CreateEditorKit();

        // The variable is more important than the text of the definition
        if (pDef->DefaultText.GetLength() > 0) {
            bool varExists = false;
            if (!VariableName.IsEmpty()) {
                GASEnvironment *penv = GetASEnvironment();
                if (penv) {
                    GASValue val;
                    varExists = penv->GetVariable(VariableName, &val);
                }
            }
            if (!varExists) {
                SetTextValue(pDef->DefaultText.ToCStr(), IsHtml());
                UpdateVariable();
            }
        } else {
            SetTextValue("", IsHtml());
        }
        UpdateTextFromVariable();
        pDocument->Format(GetLog());
    }

    ~GFxEditTextCharacter() {
        ClearIdImageDescAssoc();
        pDocument->Close();
        if (pShadow) delete pShadow;
    }

    virtual void SetFilters(const GFxTextFilter &f) {
        if (pDocument) pDocument->SetFilters(f);
    }

    virtual GFxCharacterDef *GetCharacterDef() const { return pDef; }

    void GetInitialFormats(GFxTextFormat *ptextFmt, GFxTextParagraphFormat *pparaFmt) {
        ptextFmt->InitByDefaultValues();
        pparaFmt->InitByDefaultValues();

        if (pDef->FontId.GetIdIndex() != 0) {
            GFxResourceBindData fontData = pBinding->GetResourceData(pDef->pFont);
            GFxFontResource *pfont = (GFxFontResource *)fontData.pResource.GetPtr();
            if (pfont) {
                ptextFmt->SetFontName(pfont->GetName());
                if (!pDef->IsHtml()) {
                    ptextFmt->SetBold(pfont->IsBold());
                    ptextFmt->SetItalic(pfont->IsItalic());
                    if (!pDef->DoesUseDeviceFont()) {
                        GPtr<GFxFontHandle> pfontHandle = *new GFxFontHandle(0, pfont);
                        ptextFmt->SetFontHandle(pfontHandle);
                    }
                }
            }
        }
        ptextFmt->SetFontSizeInTwips((UInt)pDef->TextHeight);
        ptextFmt->SetColor(pDef->Color.ToColor32());

        GFxTextParagraphFormat defaultParagraphFmt;
        switch (pDef->Alignment) {
            case GFxEditTextCharacterDef::ALIGN_LEFT: pparaFmt->SetAlignment(GFxTextParagraphFormat::Align_Left); break;
            case GFxEditTextCharacterDef::ALIGN_RIGHT: pparaFmt->SetAlignment(GFxTextParagraphFormat::Align_Right); break;
            case GFxEditTextCharacterDef::ALIGN_CENTER: pparaFmt->SetAlignment(GFxTextParagraphFormat::Align_Center); break;
            case GFxEditTextCharacterDef::ALIGN_JUSTIFY: pparaFmt->SetAlignment(GFxTextParagraphFormat::Align_Justify); break;
        }
        if (pDef->HasLayout()) {
            pparaFmt->SetLeftMargin((UInt)TwipsToPixels(pDef->LeftMargin));
            pparaFmt->SetRightMargin((UInt)TwipsToPixels(pDef->RightMargin));
            pparaFmt->SetIndent((int)TwipsToPixels(pDef->Indent));
            pparaFmt->SetLeading((int)TwipsToPixels(pDef->Leading));
        }
    }

    void SetInitialFormatsAsDefault() {
        GFxTextFormat defaultTextFmt;
        GFxTextParagraphFormat defaultParagraphFmt;

        const GFxTextFormat *ptextFmt = pDocument->GetDefaultTextFormat();
        const GFxTextParagraphFormat *pparaFmt = pDocument->GetDefaultParagraphFormat();
        if (!pDef->IsEmptyTextDef()) {
            GetInitialFormats(&defaultTextFmt, &defaultParagraphFmt);
            if (ptextFmt) defaultTextFmt = ptextFmt->Merge(defaultTextFmt);
            if (pparaFmt) defaultParagraphFmt = pparaFmt->Merge(defaultParagraphFmt);
        } else {
            if (ptextFmt) defaultTextFmt = *ptextFmt;
            if (pparaFmt) defaultParagraphFmt = *pparaFmt;

            GFxTextFormat eTextFmt;
            GFxTextParagraphFormat eParagraphFmt;
            eTextFmt.InitByDefaultValues();
            eParagraphFmt.InitByDefaultValues();
            defaultTextFmt = eTextFmt.Merge(defaultTextFmt);
            defaultParagraphFmt = eParagraphFmt.Merge(defaultParagraphFmt);
        }
        pDocument->SetDefaultTextFormat(defaultTextFmt);
        pDocument->SetDefaultParagraphFormat(defaultParagraphFmt);
    }

    // Takes the text of the ActionScript variable; false when there is no such variable
    bool UpdateTextFromVariable() {
        if (!VariableName.IsEmpty()) {
            GASEnvironment *penv = GetASEnvironment();
            if (penv) {
                GASValue val;
                if (penv->GetVariable(VariableName, &val)) {
                    if (!val.IsEqual(penv, VariableVal)) {
                        VariableVal = val;
                        GASString str(val.ToString(penv));
                        SetTextValue(str.ToCStr(), false);
                        return true;
                    }
                } else {
                    SetTextValue("", false);
                }
            }
            return false;
        }
        return true;
    }

    virtual void AdvanceFrame(bool nextFrame, Float framePos) {
        if (nextFrame) {
            UpdateTextFromVariable();
            Flags |= Flags_NextFrame;
        } else {
            Flags &= ~Flags_NextFrame;
        }
        if (pDocument->HasEditorKit()) {
            GFxMovieRoot *proot = GetMovieRoot();
            if (proot->IsFocused(this)) {
                Float timer = proot->GetTimer();
                pDocument->GetEditorKit()->Advance(timer);
            }
        }
    }

    // Sets the text (UTF-8); a translator may replace it
    void SetTextValue(const char *pnewText, bool html) {
        bool doNotifyChanged = false;
        bool translated = false;
        if (!IsNoTranslate()) {
            GPtr<GFxTranslator> ptrans = GetMovieRoot()->GetTranslator();
            if (ptrans) {
                GFxWStringBuffer::Reserve<512> res1, res2;
                GFxWStringBuffer wbuf(res1);
                GFxWStringBuffer wkeybuf(res2);

                if (!html || ptrans->CanReceiveHtml()) {
                    int nchars = (int)GUTF8Util::GetLength(pnewText);
                    wkeybuf.Resize(nchars + 1);
                    GUTF8Util::DecodeString(wkeybuf.GetBuffer(), pnewText);
                    translated = ptrans->Translate(&wbuf, wkeybuf.ToWStr());
                } else {
                    // The translator gets the plain text
                    SetInitialFormatsAsDefault();
                    pDocument->ParseHtml(pnewText, GFC_MAX_UPINT, IsCondenseWhite());
                    GFxWideStringBuffer wstrippedHtmlBuf;
                    pDocument->GetStyledText()->GetText(&wstrippedHtmlBuf);
                    if (ptrans->NeedStripNewLines()) wstrippedHtmlBuf.StripTrailingNewLines();
                    translated = ptrans->Translate(&wbuf, wstrippedHtmlBuf.ToWStr());
                }
                if (translated) {
                    if (ptrans->CanReturnHtml()) {
                        SetInitialFormatsAsDefault();
                        std::garray<GFxStyledText::HTMLImageTagInfo> imageInfoArray;
                        pDocument->ParseHtml(wbuf.ToWStr(), GFC_MAX_UPINT, IsCondenseWhite(), &imageInfoArray);
                        if (imageInfoArray.size() > 0) ProcessImageTags(imageInfoArray);
                    } else {
                        pDocument->SetText(wbuf.ToWStr());
                    }
                    doNotifyChanged = true;
                }
            }
        }
        if (!translated) {
            if (html) {
                SetInitialFormatsAsDefault();
                std::garray<GFxStyledText::HTMLImageTagInfo> imageInfoArray;
                pDocument->ParseHtml(pnewText, GFC_MAX_UPINT, IsCondenseWhite(), &imageInfoArray);
                if (imageInfoArray.size() > 0) ProcessImageTags(imageInfoArray);
            } else {
                pDocument->SetText(pnewText);
            }
        }

        if (pDocument->HasEditorKit() && !IsReadOnly()) {
            if (!pDocument->IsMultiline()) pDocument->GetEditorKit()->SetCursorPos(pDocument->GetLength());
            else pDocument->GetEditorKit()->SetCursorPos(0);
        }
        if (doNotifyChanged) NotifyChanged();
    }

    virtual const char *GetTextValue(GASEnvironment *) const { return ""; }

    virtual ObjectType GetObjectType() const { return Object_TextField; }

    virtual UPInt GetStandardMemberBitMask() const {
        return UPInt(M_BitMask_PhysicalMembers | M_BitMask_CommonMembers | (1 << M_target) | (1 << M_url) | (1 << M_highquality) | (1 << M_soundbuftime) | (1 << M_quality) | (1 << M_xmouse) |
                     (1 << M_ymouse) | (1 << M_filters) | (1 << M_tabEnabled) | (1 << M_tabIndex));
    }

    virtual GASObject *GetASObject() { return ASTextFieldObj; }
    virtual const GASObject *GetASObject() const { return ASTextFieldObj; }

    virtual bool SetStandardMember(StandardMember member, const GASValue &origVal, bool opcodeFlag) {
        switch (member) {
            case M_x: {
                double newX = PixelsToTwips(origVal.ToNumber(GetASEnvironment()));
                GeomDataType geomData;
                newX = TwipsToPixels(newX - pDocument->GetViewRect().Left);
                GASValue val;
                val.SetNumber(newX);
                if (GFxASCharacter::SetStandardMember(member, val, false)) return true;
                return false;
            }
            case M_y: {
                double newY = PixelsToTwips(origVal.ToNumber(GetASEnvironment()));
                GeomDataType geomData;
                newY = TwipsToPixels(newY - pDocument->GetViewRect().Top);
                GASValue val;
                val.SetNumber(newY);
                if (GFxASCharacter::SetStandardMember(member, val, false)) return true;
                return false;
            }
            case M_width: {
                Float newWidth = Float(PixelsToTwips(origVal.ToNumber(GetASEnvironment())));
                GRectF viewRect = pDocument->GetViewRect();
                viewRect.Right = viewRect.Left + newWidth;
                pDocument->SetViewRect(viewRect);
                return true;
            }
            case M_height: {
                Float newHeight = Float(PixelsToTwips(origVal.ToNumber(GetASEnvironment())));
                GRectF viewRect = pDocument->GetViewRect();
                viewRect.Bottom = viewRect.Top + newHeight;
                pDocument->SetViewRect(viewRect);
                return true;
            }
            default: return GFxASCharacter::SetStandardMember(member, origVal, opcodeFlag);
        }
    }

    // Does not match the original code yet.
    virtual bool SetMember(GASEnvironment *penv, const GASString &name, const GASValue &val, const GASPropFlags &flags) {
        StandardMember member = GetStandardMemberConstant(name);
        if (SetStandardMember(member, val, false)) return true;

        switch (member) {
            case M_html: SetHtml(val.ToBool(penv)); return true;

            case M_htmlText: {
                GASString str(val.ToStringVersioned(penv, GetVersion()));
                SetTextValue(str.ToCStr(), IsHtml());
                return true;
            }
            case M_text: {
                ResetBlink(true);
                GASString str(val.ToStringVersioned(penv, GetVersion()));
                SetTextValue(str.ToCStr(), false);
                return true;
            }
            case M_textColor: {
                UInt32 rgb = (UInt32)val.ToNumber(penv);
                GFxTextFormat colorTextFmt;
                colorTextFmt.SetColor(rgb);
                pDocument->SetTextFormat(colorTextFmt);
                colorTextFmt = *pDocument->GetDefaultTextFormat();
                colorTextFmt.SetColor(rgb);
                pDocument->SetDefaultTextFormat(colorTextFmt);
                return true;
            }
            case M_autoSize: {
                GASString asStr(val.ToString(penv));
                GFxString str = val.IsBoolean() ? (val.ToBool(penv) ? "left" : "none") : asStr.ToCStr();

                GFxTextDocView::ViewAlignment oldAlignment = pDocument->GetAlignment();
                bool oldAutoSize = IsAutoSize();
                if (str == "none") {
                    ClearAutoSize();
                    pDocument->SetAlignment(GFxTextDocView::Align_Left);
                } else {
                    SetAutoSize();
                    if (str == "left") {
                        pDocument->SetAlignment(GFxTextDocView::Align_Left);
                    } else if (str == "right") {
                        pDocument->SetAlignment(GFxTextDocView::Align_Right);
                    } else if (str == "center") {
                        pDocument->SetAlignment(GFxTextDocView::Align_Center);
                    }
                }
                if (oldAlignment != pDocument->GetAlignment() || oldAutoSize != IsAutoSize()) UpdateAutosizeSettings();
                return true;
            }
            case M_wordWrap: {
                bool oldWordWrap = pDocument->IsWordWrap();
                bool wordWrap = val.ToBool(penv);
                if (wordWrap != oldWordWrap) {
                    if (wordWrap) pDocument->SetWordWrap();
                    else pDocument->ClearWordWrap();
                    UpdateAutosizeSettings();
                }
                return true;
            }
            case M_multiline: {
                bool oldML = pDocument->IsMultiline();
                bool newMultiline = val.ToBool(penv);
                if (oldML != newMultiline) {
                    if (newMultiline) pDocument->SetMultiline();
                    else pDocument->ClearMultiline();
                    UpdateAutosizeSettings();
                }
                return true;
            }
            case M_border: {
                bool bc = val.ToBool(penv);
                if (bc) BorderColor.SetAlpha(255);
                else BorderColor.SetAlpha(0);
                return true;
            }
            case M_variable: {
                VariableName = val.ToString(penv);
                UpdateTextFromVariable();
                return true;
            }
            case M_selectable: SetSelectable(val.ToBool(penv)); return true;

            case M_embedFonts: {
                if (val.ToBool(penv)) pDocument->ClearUseDeviceFont();
                else pDocument->SetUseDeviceFont();
                return true;
            }
            case M_password: {
                bool pswd = IsPassword();
                bool password = val.ToBool(penv);
                if (pswd != password) {
                    SetPassword(password);
                    if (password) pDocument->SetPasswordMode();
                    else pDocument->ClearPasswordMode();
                    pDocument->SetCompleteReformatReq();
                }
                return true;
            }
            case M_hscroll: {
                int scrollVal = (int)val.ToNumber(penv);
                if (scrollVal < 0) scrollVal = 0;
                pDocument->SetHScrollOffset((UInt)PixelsToTwips(scrollVal));
                return true;
            }
            case M_scroll: {
                int scrollVal = (int)val.ToNumber(penv);
                if (scrollVal < 1) scrollVal = 1;
                pDocument->SetVScrollOffset((UInt)scrollVal - 1);
                return true;
            }
            case M_background: {
                bool bc = val.ToBool(penv);
                if (bc) BackgroundColor.SetAlpha(255);
                else BackgroundColor.SetAlpha(0);
                return true;
            }
            case M_backgroundColor: {
                GASNumber bc = val.ToNumber(penv);
                if (!GASNumberUtil::IsNaN(bc)) {
                    UInt32 c = UInt32(bc) & 0xFFFFFF;
                    BackgroundColor = (BackgroundColor & GColor(0xFF000000u)) | GColor(c);
                }
                return true;
            }
            case M_borderColor: {
                GASNumber bc = val.ToNumber(penv);
                if (!GASNumberUtil::IsNaN(bc)) {
                    UInt32 c = UInt32(bc) & 0xFFFFFF;
                    BorderColor = (BorderColor & GColor(0xFF000000u)) | GColor(c);
                }
                return true;
            }
            case M_type: {
                GASString typeStr(val.ToString(penv));
                if (penv->GetSC()->CompareConstString_CaseCheck(typeStr, "dynamic")) {
                    if (pDocument->HasEditorKit()) pDocument->GetEditorKit()->SetReadOnly();
                } else if (penv->GetSC()->CompareConstString_CaseCheck(typeStr, "input")) {
                    GFxTextEditorKit *peditor = CreateEditorKit();
                    peditor->ClearReadOnly();
                }
                return true;
            }
            case M_maxChars: {
                GASNumber ml = val.ToNumber(penv);
                if (!GASNumberUtil::IsNaN(ml)) MaxLength = (int)ml;
                return true;
            }
            case M_condenseWhite: SetCondenseWhite(val.ToBool(penv)); return true;

            case M_antiAliasType: {
                GASString typeStr(val.ToString(penv));
                if (penv->GetSC()->CompareConstString_CaseCheck(typeStr, "normal")) pDocument->ClearAAForReadability();
                else if (penv->GetSC()->CompareConstString_CaseCheck(typeStr, "advanced")) pDocument->SetAAForReadability();
                return true;
            }
            case M_mouseWheelEnabled: SetMouseWheelEnabled(val.ToBool(penv)); return true;

            // Extensions of the player
            case M_shadowStyle:
                if (penv->CheckExtensions()) {
                    // Offsets of the copies, "s{x,y}{x,y}t{x,y}": s for the shadow, t for the text
                    GASString styleStr(val.ToString(penv));
                    const char *pstr = styleStr.ToCStr();
                    if (!pShadow) {
                        pShadow = new ShadowParams(penv->GetSC());
                        if (!pShadow) return true;
                    }
                    UInt32 rgb = pDocument->GetShadowColor();
                    pShadow->ShadowColor.SetBlue(UByte(rgb));
                    pShadow->ShadowColor.SetGreen(UByte(rgb >> 8));
                    pShadow->ShadowColor.SetRed(UByte(rgb >> 16));
                    pDocument->DisableSoftShadow();

                retry:
                    pShadow->ShadowOffsets.clear();
                    pShadow->TextOffsets.clear();
                    const char *p = pstr;
                    std::garray<GPointF> *offsets = 0;
                    while (*p) {
                        if (*p == 's' || *p == 'S') {
                            offsets = &pShadow->ShadowOffsets;
                            ++p;
                        } else if (*p == 't' || *p == 'T') {
                            offsets = &pShadow->TextOffsets;
                            ++p;
                        } else if (*p == '{' && offsets) {
                            char pn[24];
                            ++p;
                            const char *q = p;
                            while (*q && *q != ',') ++q;
                            if (*q == 0 || q - p > (int)sizeof(pn) - 1) {
                                pstr = pShadow->ShadowStyleStr.ToCStr();
                                goto retry;
                            }
                            memcpy(pn, p, q - p);
                            pn[q - p] = 0;
                            Float x = Float(GASValue(penv->CreateString(pn)).ToNumber(penv) * 20.0);
                            p = ++q;
                            while (*q && *q != '}') ++q;
                            if (*q == 0 || q - p > (int)sizeof(pn) - 1) {
                                pstr = pShadow->ShadowStyleStr.ToCStr();
                                goto retry;
                            }
                            memcpy(pn, p, q - p);
                            pn[q - p] = 0;
                            Float y = Float(GASValue(penv->CreateString(pn)).ToNumber(penv) * 20.0);
                            p = q + 1;
                            offsets->push_back(GPointF(x, y));
                        } else {
                            pstr = pShadow->ShadowStyleStr.ToCStr();
                            goto retry;
                        }
                    }
                    if (*pstr) pShadow->ShadowStyleStr = penv->CreateString(pstr);
                    return true;
                }
                break;

            case M_shadowColor:
                if (penv->CheckExtensions()) {
                    pDocument->SetShadowColor((UInt32)val.ToNumber(penv));
                    if (pShadow) {
                        UInt32 rgb = pDocument->GetShadowColor();
                        pShadow->ShadowColor.SetBlue(UByte(rgb));
                        pShadow->ShadowColor.SetGreen(UByte(rgb >> 8));
                        pShadow->ShadowColor.SetRed(UByte(rgb >> 16));
                    }
                    return true;
                }
                break;
            case M_hitTestDisable:
                if (penv->CheckExtensions()) {
                    HitTestDisable = val.ToBool(GetASEnvironment());
                    return true;
                }
                break;
            case M_noTranslate:
                if (penv->CheckExtensions()) {
                    SetNoTranslate(val.ToBool(GetASEnvironment()));
                    pDocument->SetCompleteReformatReq();
                    return true;
                }
                break;
            case M_autoFit:
                if (penv->CheckExtensions()) {
                    if (val.ToBool(penv)) pDocument->SetAutoFit();
                    else pDocument->ClearAutoFit();
                    return true;
                }
                break;
            case M_blurX:
                if (penv->CheckExtensions()) {
                    pDocument->SetBlurX(Float(val.ToNumber(penv)));
                    return true;
                }
                break;
            case M_blurY:
                if (penv->CheckExtensions()) {
                    pDocument->SetBlurY(Float(val.ToNumber(penv)));
                    return true;
                }
                break;
            case M_blurStrength:
                if (penv->CheckExtensions()) {
                    pDocument->SetBlurStrength(Float(val.ToNumber(penv)));
                    return true;
                }
                break;
            case M_shadowAlpha:
                if (penv->CheckExtensions()) {
                    pDocument->EnableSoftShadow();
                    pDocument->SetShadowAlpha(Float(val.ToNumber(penv)));
                    return true;
                }
                break;
            case M_shadowAngle:
                if (penv->CheckExtensions()) {
                    pDocument->EnableSoftShadow();
                    pDocument->SetShadowAngle(Float(val.ToNumber(penv)));
                    return true;
                }
                break;
            case M_shadowBlurX:
                if (penv->CheckExtensions()) {
                    pDocument->EnableSoftShadow();
                    pDocument->SetShadowBlurX(Float(val.ToNumber(penv)));
                    return true;
                }
                break;
            case M_shadowBlurY:
                if (penv->CheckExtensions()) {
                    pDocument->EnableSoftShadow();
                    pDocument->SetShadowBlurY(Float(val.ToNumber(penv)));
                    return true;
                }
                break;
            case M_shadowDistance:
                if (penv->CheckExtensions()) {
                    pDocument->EnableSoftShadow();
                    pDocument->SetShadowDistance(Float(val.ToNumber(penv)));
                    return true;
                }
                break;
            case M_shadowHideObject:
                if (penv->CheckExtensions()) {
                    pDocument->EnableSoftShadow();
                    pDocument->SetHideObject(val.ToBool(penv));
                    return true;
                }
                break;
            case M_shadowKnockOut:
                if (penv->CheckExtensions()) {
                    pDocument->EnableSoftShadow();
                    pDocument->SetKnockOut(val.ToBool(penv));
                    return true;
                }
                break;
            case M_shadowQuality:
                if (penv->CheckExtensions()) {
                    pDocument->EnableSoftShadow();
                    pDocument->SetShadowQuality(UInt(val.ToNumber(penv)));
                    return true;
                }
                break;
            case M_shadowStrength:
                if (penv->CheckExtensions()) {
                    pDocument->EnableSoftShadow();
                    pDocument->SetShadowStrength(Float(val.ToNumber(penv)));
                    return true;
                }
                break;
            case M_verticalAutoSize:
                if (penv->CheckExtensions()) {
                    GASString asStr(val.ToString(penv));
                    GFxString str = asStr.ToCStr();
                    if (str == "none") {
                        pDocument->ClearAutoSizeY();
                        pDocument->SetVAlignment(GFxTextDocView::VAlign_None);
                    } else {
                        pDocument->SetAutoSizeY();
                        if (str == "top") {
                            pDocument->SetVAlignment(GFxTextDocView::VAlign_Top);
                        } else if (str == "bottom") {
                            pDocument->SetVAlignment(GFxTextDocView::VAlign_Bottom);
                        } else if (str == "center") {
                            pDocument->SetVAlignment(GFxTextDocView::VAlign_Center);
                        }
                    }
                    return true;
                }
                break;
            case M_fontScaleFactor:
                if (penv->CheckExtensions()) {
                    GASNumber factor = val.ToNumber(penv);
                    if (factor > 0 && factor < 1000) pDocument->SetFontScaleFactor(Float(factor));
                }
                break;
            case M_valign:
                if (penv->CheckExtensions()) {
                    GASString asStr(val.ToString(penv));
                    GFxString str = asStr.ToCStr();
                    if (str == "none") {
                        pDocument->SetVAlignment(GFxTextDocView::VAlign_None);
                    } else if (str == "top") {
                        pDocument->SetVAlignment(GFxTextDocView::VAlign_Top);
                    } else if (str == "bottom") {
                        pDocument->SetVAlignment(GFxTextDocView::VAlign_Bottom);
                    } else if (str == "center") {
                        pDocument->SetVAlignment(GFxTextDocView::VAlign_Center);
                    }
                    return true;
                }
                break;
            case M_textAutoSize:
                if (penv->CheckExtensions()) {
                    GASString asStr(val.ToString(penv));
                    GFxString str = asStr.ToCStr();
                    if (str == "none") {
                        pDocument->SetTextAutoSize(GFxTextDocView::TAS_Normal);
                    } else if (str == "shrink") {
                        pDocument->SetTextAutoSize(GFxTextDocView::TAS_Shrink);
                    } else if (str == "fit") {
                        pDocument->SetTextAutoSize(GFxTextDocView::TAS_Fit);
                    }
                    return true;
                }
                break;

            // Read only
            case M_textWidth:
            case M_textHeight:
            case M_length:
            case M_maxscroll:
            case M_maxhscroll:
            case M_bottomScroll:
            case M_caretIndex:
            case M_numLines:
            // Not done yet
            case M_outline:
            case M_shadowOutline: break;
        }
        return GFxASCharacter::SetMember(penv, name, val, flags);
    }

    virtual bool GetMember(GASEnvironment *penv, const GASString &name, GASValue *pval) {
        StandardMember member = GetStandardMemberConstant(name);
        switch (member) {
            case M_x: {
                GeomDataType geomData;
                pval->SetNumber(TwipsToPixels(GASNumber(GetGeomData(geomData).X)) + TwipsToPixels(pDocument->GetViewRect().Left));
                return true;
            }
            case M_y: {
                GeomDataType geomData;
                pval->SetNumber(TwipsToPixels(GASNumber(GetGeomData(geomData).Y)) + TwipsToPixels(pDocument->GetViewRect().Top));
                return true;
            }
            case M_html: pval->SetBool(IsHtml()); return true;

            case M_htmlText:
                if (IsHtml()) pval->SetString(penv->CreateString(pDocument->GetHtml()));
                else pval->SetString(penv->CreateString(pDocument->GetText()));
                return true;

            case M_text: pval->SetString(penv->CreateString(pDocument->GetText())); return true;

            case M_textColor: {
                const GFxTextFormat *ptf = pDocument->GetDefaultTextFormat();
                GColor c = ptf->GetColor();
                UInt textColor = (c.GetRed() << 16) | (c.GetGreen() << 8) | c.GetBlue();
                pval->SetInt(textColor);
                return true;
            }
            case M_textWidth: pval->SetNumber(GASNumber(int(TwipsToPixels(pDocument->GetTextWidth())))); return true;
            case M_textHeight: pval->SetNumber(GASNumber(int(TwipsToPixels(pDocument->GetTextHeight())))); return true;
            case M_length: pval->SetNumber(GASNumber(pDocument->GetLength())); return true;

            case M_autoSize:
                if (!IsAutoSize()) {
                    pval->SetString(penv->CreateConstString("none"));
                } else {
                    switch (pDocument->GetAlignment()) {
                        case GFxTextDocView::Align_Left: pval->SetString(penv->CreateConstString("left")); break;
                        case GFxTextDocView::Align_Right: pval->SetString(penv->CreateConstString("right")); break;
                        case GFxTextDocView::Align_Center: pval->SetString(penv->CreateConstString("center")); break;
                        default: pval->SetUndefined();
                    }
                }
                return true;

            case M_wordWrap: pval->SetBool(pDocument->IsWordWrap()); return true;
            case M_multiline: pval->SetBool(pDocument->IsMultiline()); return true;
            case M_border: pval->SetBool(BorderColor.GetAlpha() != 0); return true;

            case M_variable:
                if (!VariableName.IsEmpty()) pval->SetString(VariableName);
                else pval->SetNull();
                return true;

            case M_selectable: pval->SetBool(IsSelectable()); return true;
            case M_embedFonts: pval->SetBool(!pDocument->DoesUseDeviceFont()); return true;
            case M_password: pval->SetBool(IsPassword()); return true;

            case M_shadowStyle:
                if (penv->CheckExtensions()) {
                    pval->SetString(pShadow ? pShadow->ShadowStyleStr : penv->GetBuiltin(GASBuiltin_empty_));
                    return true;
                }
                break;
            case M_shadowColor:
                if (penv->CheckExtensions()) {
                    pval->SetInt(pDocument->GetShadowColor());
                    return true;
                }
                break;

            case M_hscroll: pval->SetNumber(GASNumber(TwipsToPixels(pDocument->GetHScrollOffset()))); return true;
            case M_scroll: pval->SetNumber(GASNumber(pDocument->GetVScrollOffset() + 1)); return true;
            case M_maxscroll: pval->SetNumber(GASNumber(pDocument->GetMaxVScroll() + 1)); return true;
            case M_maxhscroll: pval->SetNumber(GASNumber(TwipsToPixels(pDocument->GetMaxHScroll()))); return true;
            case M_background: pval->SetBool(BackgroundColor.GetAlpha() != 0); return true;
            case M_backgroundColor: pval->SetNumber(GASNumber(BackgroundColor.ToColor32() & 0xFFFFFF)); return true;
            case M_borderColor: pval->SetNumber(GASNumber(BorderColor.ToColor32() & 0xFFFFFF)); return true;
            case M_bottomScroll: pval->SetNumber(GASNumber(pDocument->GetBottomVScroll())); return true;
            case M_type: pval->SetString(IsReadOnly() ? penv->CreateConstString("dynamic") : penv->CreateConstString("input")); return true;

            case M_maxChars:
                if (MaxLength <= 0) pval->SetNull();
                else pval->SetNumber(GASNumber(MaxLength));
                return true;

            case M_condenseWhite: pval->SetBool(IsCondenseWhite()); return true;
            case M_antiAliasType: pval->SetString(pDocument->IsAAForReadability() ? penv->CreateConstString("advanced") : penv->CreateConstString("normal")); return true;
            case M_mouseWheelEnabled: pval->SetBool(IsMouseWheelEnabled()); return true;

            // Extensions of the player
            case M_hitTestDisable:
                if (GetASEnvironment()->CheckExtensions()) {
                    pval->SetBool(HitTestDisable);
                    return true;
                }
                break;
            case M_noTranslate:
                if (GetASEnvironment()->CheckExtensions()) {
                    pval->SetBool(IsNoTranslate());
                    return true;
                }
                break;
            case M_caretIndex:
                if (penv->CheckExtensions()) {
                    if (pDocument->HasEditorKit()) {
                        pval->SetNumber(GASNumber(pDocument->GetEditorKit()->GetCursorPos()));
                        return true;
                    }
                }
                break;
            case M_autoFit:
                if (penv->CheckExtensions()) {
                    pval->SetBool(pDocument->IsAutoFit());
                    return true;
                }
                break;
            case M_blurX:
                if (penv->CheckExtensions()) {
                    pval->SetNumber(pDocument->GetBlurX());
                    return true;
                }
                break;
            case M_blurY:
                if (penv->CheckExtensions()) {
                    pval->SetNumber(pDocument->GetBlurY());
                    return true;
                }
                break;
            case M_blurStrength:
                if (penv->CheckExtensions()) {
                    pval->SetNumber(pDocument->GetBlurStrength());
                    return true;
                }
                break;
            case M_shadowAlpha:
                if (penv->CheckExtensions()) {
                    pval->SetNumber(pDocument->GetShadowAlpha());
                    return true;
                }
                break;
            case M_shadowAngle:
                if (penv->CheckExtensions()) {
                    pval->SetNumber(pDocument->GetShadowAngle());
                    return true;
                }
                break;
            case M_shadowBlurX:
                if (penv->CheckExtensions()) {
                    pval->SetNumber(pDocument->GetShadowBlurX());
                    return true;
                }
                break;
            case M_shadowBlurY:
                if (penv->CheckExtensions()) {
                    pval->SetNumber(pDocument->GetShadowBlurY());
                    return true;
                }
                break;
            case M_shadowDistance:
                if (penv->CheckExtensions()) {
                    pval->SetNumber(pDocument->GetShadowDistance());
                    return true;
                }
                break;
            case M_shadowHideObject:
                if (penv->CheckExtensions()) {
                    pval->SetBool(pDocument->IsHiddenObject());
                    return true;
                }
                break;
            case M_shadowKnockOut:
                if (penv->CheckExtensions()) {
                    pval->SetBool(pDocument->IsKnockOut());
                    return true;
                }
                break;
            case M_shadowQuality:
                if (penv->CheckExtensions()) {
                    pval->SetNumber(GASNumber(pDocument->GetShadowQuality()));
                    return true;
                }
                break;
            case M_shadowStrength:
                if (penv->CheckExtensions()) {
                    pval->SetNumber(pDocument->GetShadowStrength());
                    return true;
                }
                break;
            case M_numLines:
                if (penv->CheckExtensions()) {
                    pval->SetNumber(GASNumber(pDocument->GetLinesCount()));
                    return true;
                }
                break;
            case M_verticalAutoSize:
                if (penv->CheckExtensions()) {
                    if (!pDocument->IsAutoSizeY()) {
                        pval->SetString(penv->CreateConstString("none"));
                    } else {
                        switch (pDocument->GetVAlignment()) {
                            case GFxTextDocView::VAlign_None: pval->SetString(penv->CreateConstString("none")); break;
                            case GFxTextDocView::VAlign_Top: pval->SetString(penv->CreateConstString("top")); break;
                            case GFxTextDocView::VAlign_Bottom: pval->SetString(penv->CreateConstString("bottom")); break;
                            case GFxTextDocView::VAlign_Center: pval->SetString(penv->CreateConstString("center")); break;
                            default: pval->SetUndefined();
                        }
                    }
                    return true;
                }
                break;
            case M_fontScaleFactor:
                if (penv->CheckExtensions()) pval->SetNumber(pDocument->GetFontScaleFactor());
                break;
            case M_valign:
                if (penv->CheckExtensions()) {
                    switch (pDocument->GetVAlignment()) {
                        case GFxTextDocView::VAlign_None: pval->SetString(penv->CreateConstString("none")); break;
                        case GFxTextDocView::VAlign_Top: pval->SetString(penv->CreateConstString("top")); break;
                        case GFxTextDocView::VAlign_Bottom: pval->SetString(penv->CreateConstString("bottom")); break;
                        case GFxTextDocView::VAlign_Center: pval->SetString(penv->CreateConstString("center")); break;
                        default: pval->SetUndefined();
                    }
                    return true;
                }
                break;
            case M_textAutoSize:
                if (penv->CheckExtensions()) {
                    switch (pDocument->GetTextAutoSize()) {
                        case GFxTextDocView::TAS_Shrink: pval->SetString(penv->CreateConstString("shrink")); break;
                        case GFxTextDocView::TAS_Fit: pval->SetString(penv->CreateConstString("fit")); break;
                        default: pval->SetString(penv->CreateConstString("none"));
                    }
                }
                break;

            // Not done yet
            case M_outline:
            case M_shadowOutline: break;

            default:
                if (GetStandardMember(member, pval, false)) return true;
                break;
        }

        if (ASTextFieldObj) return ASTextFieldObj->GetMember(penv, name, pval);
        if (name == "_global") {
            if (penv) {
                pval->SetAsObject(penv->GetGC()->pGlobal);
                return true;
            }
        }
        return false;
    }

    virtual GFxASCharacter *GetTopMostMouseEntity(const GPointF &pt, bool testAll) {
        if (HitTestDisable || !GetVisible()) return 0;

        GMatrix2D m = GetMatrix();
        GPointF p;
        m.TransformByInverse(&p, pt);
        if (ClipDepth == 0 && PointTestLocal(p, true)) {
            if (testAll || IsSelectable()) return this;
            else if (!IsSelectable() && IsHtml() && pDocument->MayHaveUrl()) {
                if (pDocument->IsUrlAtPoint(p.x, p.y)) return this;
            }

            // The parent may be a button
            for (GFxASCharacter *pparent = GetParent(); pparent && pparent->IsSprite(); pparent = pparent->GetParent()) {
                GFxSprite *psprite = (GFxSprite *)pparent;
                if (testAll || psprite->ActsAsButton()) return psprite;
            }
        }
        return 0;
    }

    virtual bool IsTabable() const { return GetVisible() && !IsReadOnly() && !TabEnabled.IsFalse(); }
    virtual bool IsFocusRectEnabled() const { return false; }
    virtual bool IsFocusEnabled() const { return !IsReadOnly(); }

    virtual UInt GetCursorType() const {
        if (IsHandCursor()) return 1;
        else if (IsSelectable()) return 2;
        return GFxASCharacter::GetCursorType();
    }

    bool IsUrlUnderMouseCursor(GPointF *ppt = 0) {
        int x, y, buttons;
        GetMovieRoot()->GetMouseState(&x, &y, &buttons);
        GMatrix2D m = GetWorldMatrix();
        GPointF a(PixelsToTwips(Float(x)), PixelsToTwips(Float(y)));
        GPointF p;
        m.TransformByInverse(&p, a);
        if (ppt) *ppt = p;
        return pDocument->IsUrlAtPoint(p.x, p.y);
    }

    virtual void PropagateMouseEvent(const GFxEventId &id) {
        GFxMovieRoot *proot = GetMovieRoot();
        if (proot->MouseButtonState.TopmostEntity == this) {
            if (!GetVisible()) return;
            switch (id.Id) {
                case GFxEventId::Event_MouseMove:
                    if (IsHtml() && pDocument->MayHaveUrl()) {
                        SetHandCursor(IsUrlUnderMouseCursor());
                        GASMouseCtorFunction::SetCursorType(proot, GetCursorType());
                    } else if (IsHandCursor()) {
                        ClearHandCursor();
                        GASMouseCtorFunction::SetCursorType(proot, GetCursorType());
                    }
                    break;
            }
        }
        GFxASCharacter::PropagateMouseEvent(id);
    }

    virtual bool OnButtonEvent(const GFxEventId &event) {
        if (event.Id == GFxEventId::Event_Press) {
            GetMovieRoot()->SetFocusTo(this);
            if (pDocument->HasEditorKit()) {
                int x, y, buttons;
                GetMovieRoot()->GetMouseState(&x, &y, &buttons);
                GMatrix2D m;
                GetWorldMatrix(&m);
                GPointF a(PixelsToTwips(Float(x)), PixelsToTwips(Float(y)));
                GPointF b;
                m.TransformByInverse(&b, a);
                pDocument->GetEditorKit()->OnMouseDown(b.x, b.y, buttons);
            }
            if (IsHtml() && pDocument->MayHaveUrl()) {
                GPointF p;
                if (IsUrlUnderMouseCursor(&p)) {
                    UPInt pos = pDocument->GetCharIndexAtPoint(p.x, p.y);
                    if (!std::IsMax(pos)) {
                        const GFxTextFormat *ptextFmt;
                        if (pDocument->GetTextAndParagraphFormat(&ptextFmt, 0, pos)) {
                            if (ptextFmt->IsUrlSet()) {
                                const char *url = ptextFmt->GetUrl();
                                // "asfunction:name,parameter" calls a function of the movie
                                if (GFxString::CompareNoCase(url, "asfunction:", sizeof("asfunction:") - 1) == 0) {
                                    url += sizeof("asfunction:") - 1;
                                    const char *pnameEnd = strchr(url, ',');
                                    GFxString funcName;
                                    GFxValue param;
                                    UInt paramCnt = 0;
                                    if (pnameEnd) {
                                        funcName.AppendString(url, pnameEnd - url);
                                        param.SetString(++pnameEnd);
                                        ++paramCnt;
                                    } else {
                                        funcName = url;
                                    }
                                    GFxValue result;
                                    GetMovieRoot()->Invoke(funcName, &result, &param, paramCnt);
                                }
                            }
                        }
                    }
                }
            }
            return true;
        }
        return false;
    }

    virtual void OnFocus(FocusEventType event, GFxASCharacter *oldOrNewFocusCh) {
        if (!IsReadOnly() || IsSelectable()) {
            if (event == SetFocus) ResetBlink(true, true);
            GFxASCharacter::OnFocus(event, oldOrNewFocusCh);
        }
    }

    virtual void OnLosingMouseInput() { GetMovieRoot()->SetFocusTo(0); }

    void UpdateVariable() {
        if (!VariableName.IsEmpty()) {
            GASEnvironment *penv = GetASEnvironment();
            if (penv) {
                VariableVal.SetString(penv->CreateString(pDocument->GetText()));
                penv->SetVariable(VariableName, VariableVal);
            }
        }
    }

    void NotifyChanged() {
        if (!VariableName.IsEmpty()) UpdateVariable();
        GASEnvironment *penv = GetASEnvironment();
        penv->Push(GASValue(this));
        GASAsBroadcaster::BroadcastMessage(penv, this, penv->CreateConstString("onChanged"), 1, penv->GetTopIndex());
        penv->Drop1();
    }

    virtual GRectF GetBounds(const GMatrix2D &t) const { return t.EncloseTransform(pDocument->GetViewRect()); }

    virtual bool PointTestLocal(const GPointF &pt, bool testShape) const {
        if (HitTestDisable) return false;
        return pDocument->GetViewRect().Contains(pt);
    }

    virtual void Display(GFxDisplayContext &context) {
        GRenderer *prenderer = context.GetRenderer();
        if (!prenderer) return;

        GMatrix2D mat;
        GetWorldMatrix(&mat);
        GRenderer::Cxform cx;
        GetWorldCxform(&cx);

        // Nothing to do outside of the visible rectangle or without color
        if (!GetMovieRoot()->GetVisibleFrameRectInTwips().Intersects(mat.EncloseTransform(pDocument->GetViewRect())))
            if (!(context.GetRenderFlags() & GFxRenderConfig::RF_NoViewCull)) return;
        if (fabsf(cx.M_[3][0]) < 0.001f && fabsf(cx.M_[3][1]) < 1.0f) return;

        if (BorderColor.GetAlpha() > 0 || BackgroundColor.GetAlpha() > 0) {
            prenderer->SetCxform(cx);

            GMatrix2D m(mat);
            GRectF newRect;
            GFx_RecalculateRectToFit16Bit(m, pDocument->GetViewRect(), &newRect);
            prenderer->SetMatrix(m);

            GPointF coords[4];
            coords[0] = newRect.TopLeft();
            coords[1] = newRect.TopRight();
            coords[2] = newRect.BottomLeft();
            coords[3] = newRect.BottomRight();

            struct VertexXY16i {
                SInt16 x, y;
            };
            VertexXY16i icoords[4];
            icoords[0].x = (SInt16)coords[0].x;
            icoords[0].y = (SInt16)coords[0].y;
            icoords[1].x = (SInt16)coords[1].x;
            icoords[1].y = (SInt16)coords[1].y;
            icoords[2].x = (SInt16)coords[2].x;
            icoords[2].y = (SInt16)coords[2].y;
            icoords[3].x = (SInt16)coords[3].x;
            icoords[3].y = (SInt16)coords[3].y;
            static const UInt16 indices[6] = {0, 1, 2, 2, 1, 3};

            SInt16 linecoords[10];
            linecoords[0] = (SInt16)coords[0].x;
            linecoords[1] = (SInt16)coords[0].y;
            linecoords[2] = (SInt16)coords[1].x;
            linecoords[3] = (SInt16)coords[1].y;
            linecoords[4] = (SInt16)coords[3].x;
            linecoords[5] = (SInt16)coords[3].y;
            linecoords[6] = (SInt16)coords[2].x;
            linecoords[7] = (SInt16)coords[2].y;
            linecoords[8] = (SInt16)coords[0].x;
            linecoords[9] = (SInt16)coords[0].y;

            prenderer->FillStyleColor(BackgroundColor);
            prenderer->SetVertexData(icoords, 4, GRenderer::Vertex_XY16i);
            prenderer->SetIndexData(indices, 6, GRenderer::Index_16);
            prenderer->DrawIndexedTriList(0, 0, 6, 0, 2);
            prenderer->SetVertexData(0, 0, GRenderer::Vertex_None);

            prenderer->SetVertexData(linecoords, 5, GRenderer::Vertex_XY16i);
            prenderer->LineStyleColor(BorderColor);
            prenderer->DrawLineStrip(0, 4);
            prenderer->SetVertexData(0, 0, GRenderer::Vertex_None);
            prenderer->SetIndexData(0, 0, GRenderer::Index_None);
        }

        bool nextFrame = (Flags & Flags_NextFrame) != 0;
        Flags &= ~Flags_NextFrame;
        if (pShadow) {
            // Copies of the text in the color of the shadow
            for (UInt i = 0; i < pShadow->ShadowOffsets.size(); i++) {
                GMatrix2D shm(mat);
                GRenderer::Cxform c(cx);
                c.M_[0][0] = c.M_[1][0] = c.M_[2][0] = 0;
                c.M_[0][1] = pShadow->ShadowColor.GetRed();
                c.M_[1][1] = pShadow->ShadowColor.GetGreen();
                c.M_[2][1] = pShadow->ShadowColor.GetBlue();
                shm.PrependTranslation(pShadow->ShadowOffsets[i].x, pShadow->ShadowOffsets[i].y);
                pDocument->Display(context, shm, c, nextFrame, GetLog());
            }
            if (pShadow->TextOffsets.size() == 0) {
                pDocument->Display(context, mat, cx, nextFrame, GetLog());
            } else {
                for (UInt j = 0; j < pShadow->TextOffsets.size(); j++) {
                    GMatrix2D shm(mat);
                    shm.PrependTranslation(pShadow->TextOffsets[j].x, pShadow->TextOffsets[j].y);
                    pDocument->Display(context, shm, cx, nextFrame, GetLog());
                }
            }
        } else {
            pDocument->Display(context, mat, cx, nextFrame, GetLog());
        }

        if (pDocument->HasEditorKit()) {
            if (GetMovieRoot()->IsFocused(this)) pDocument->GetEditorKit()->Display(context, mat, cx);
        }
        DoDisplayCallback();
    }

    virtual void SetSelection(int beginIndex, int endIndex) {
        if (!IsReadOnly() || IsSelectable()) {
            if (pDocument->HasEditorKit()) pDocument->GetEditorKit()->SetCursorPos(endIndex);
        }
    }

    virtual int GetCaretIndex() {
        if (!IsReadOnly() || IsSelectable()) {
            if (pDocument->HasEditorKit()) return (int)pDocument->GetEditorKit()->GetCursorPos();
        }
        return -1;
    }

    virtual bool OnKeyEvent(const GFxEventId &id, int *pkeyMask) {
        if (!(*pkeyMask & KeyMask_FocusedItemHandled)) {
            if (GetMovieRoot()->IsFocused(this) && id.Id == GFxEventId::Event_KeyDown) {
                if (!IsReadOnly() || IsSelectable()) {
                    if (pDocument->HasEditorKit()) pDocument->GetEditorKit()->OnKeyDown(id.KeyCode, id.SpecialKeysState);
                }
                *pkeyMask |= KeyMask_FocusedItemHandled;
                return true;
            }
        }
        return false;
    }

    virtual bool OnCharEvent(UPInt wcharCode) {
        if (!IsReadOnly() || IsSelectable()) {
            if (pDocument->HasEditorKit()) pDocument->GetEditorKit()->OnChar(wcharCode);
        }
        return true;
    }

    virtual bool OnMouseWheelEvent(int mwDelta) {
        if (IsMouseWheelEnabled() && IsSelectable()) {
            int vscroll = (int)pDocument->GetVScrollOffset();
            vscroll -= mwDelta;
            if (vscroll < 0) vscroll = 0;
            if (vscroll > (int)pDocument->GetMaxVScroll()) vscroll = (int)pDocument->GetMaxVScroll();
            pDocument->SetVScrollOffset((UInt)vscroll);
            return true;
        }
        return false;
    }

    void UpdateAutosizeSettings() {
        bool autoSizeX = IsAutoSize() && !(pDocument->IsWordWrap() && pDocument->IsMultiline());
        bool autoSizeY = IsAutoSize();
        if (autoSizeX) pDocument->SetAutoSizeX();
        else pDocument->ClearAutoSizeX();
        if (autoSizeY) pDocument->SetAutoSizeY();
        else pDocument->ClearAutoSizeY();
    }

    void SetSelectable(bool v = true) {
        GFxTextEditorKit *peditor = pDocument->GetEditorKit();
        if (v) {
            peditor = CreateEditorKit();
            peditor->SetSelectable();
        } else if (peditor) {
            peditor->ClearSelectable();
        }
    }

    void ResetBlink(bool state = true, bool blocked = false) {
        if (pDocument->HasEditorKit()) pDocument->GetEditorKit()->ResetBlink(state, blocked);
    }

    // Names of the pictures in the text
    void AddIdImageDescAssoc(const char *idStr, GFxTextImageDesc *pdesc) {
        if (!pImageDescAssoc) pImageDescAssoc = new GFxStringHash<GPtr<GFxTextImageDesc> >();
        pImageDescAssoc->set(idStr, pdesc);
    }
    void RemoveIdImageDescAssoc(const char *idStr) {
        if (pImageDescAssoc) pImageDescAssoc->remove(idStr);
    }
    void ClearIdImageDescAssoc() {
        delete pImageDescAssoc;
        pImageDescAssoc = 0;
    }

    void ProcessImageTags(std::garray<GFxStyledText::HTMLImageTagInfo> &imageInfoArray);
    void ProceedImageSubstitution(const GASFnCall &fn, int idx, const GASValue *pelem);

    static void SetTextFormat(const GASFnCall &fn);
    static void GetTextFormat(const GASFnCall &fn);
    static void GetNewTextFormat(const GASFnCall &fn);
    static void SetNewTextFormat(const GASFnCall &fn);
    static void ReplaceText(const GASFnCall &fn);
    static void RemoveTextField(const GASFnCall &fn);

    static void AppendText(const GASFnCall &fn);
    static void AppendHtml(const GASFnCall &fn);
    static void GetCharBoundaries(const GASFnCall &fn);
    static void GetExactCharBoundaries(const GASFnCall &fn);
    static void GetCharIndexAtPoint(const GASFnCall &fn);
    static void GetLineIndexAtPoint(const GASFnCall &fn);
    static void GetLineOffset(const GASFnCall &fn);
    static void GetLineLength(const GASFnCall &fn);
    static void GetLineMetrics(const GASFnCall &fn);
    static void GetLineText(const GASFnCall &fn);
    static void GetFirstCharInParagraph(const GASFnCall &fn);
    static void GetLineIndexOfChar(const GASFnCall &fn);
    static void SetImageSubstitutions(const GASFnCall &fn);
    static void UpdateImageSubstitution(const GASFnCall &fn);
};

GFxCharacter *GFxEditTextCharacterDef::CreateCharacterInstance(GFxASCharacter *parent, GFxResourceId id, GFxMovieDefImpl *pbindingImpl) {
    return new GFxEditTextCharacter(this, pbindingImpl, parent, id);
}

// DefineEditText
void GFx_DefineEditTextLoader(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    UInt16 characterId = p->ReadU16();
    GPtr<GFxEditTextCharacterDef> pch = *new GFxEditTextCharacterDef(p->GetDataDef());
    p->LogParse("EditTextChar, id = %d\n", characterId);
    pch->Read(p, tagInfo.TagType);
    p->AddResource(GFxResourceId(characterId), pch);
}

// ***** ActionScript functions of a text field

void GFxEditTextCharacter::SetTextFormat(const GASFnCall &fn) {
    if (fn.ThisPtr && fn.ThisPtr->GetObjectType() == GASObject::Object_TextField) {
        GFxEditTextCharacter *pthis = static_cast<GFxEditTextCharacter *>(fn.ThisPtr);
        if (fn.NArgs == 1) {
            // The whole text
            GASObject *pobjVal = fn.Arg(0).ToObject();
            if (pobjVal && pobjVal->GetObjectType() == GASObject::Object_TextFormat) {
                GASTextFormatObject *ptextFormatObj = static_cast<GASTextFormatObject *>(pobjVal);
                pthis->pDocument->SetTextFormat(ptextFormatObj->TextFormat);
                pthis->pDocument->SetParagraphFormat(ptextFormatObj->ParagraphFormat);
            }
        } else if (fn.NArgs == 2) {
            // From an index on
            GASObject *pobjVal = fn.Arg(1).ToObject();
            if (pobjVal && pobjVal->GetObjectType() == GASObject::Object_TextFormat) {
                GASTextFormatObject *ptextFormatObj = static_cast<GASTextFormatObject *>(pobjVal);
                pthis->pDocument->SetTextFormat(ptextFormatObj->TextFormat, (UInt)fn.Arg(0).ToNumber(fn.Env));
                pthis->pDocument->SetParagraphFormat(ptextFormatObj->ParagraphFormat, (UInt)fn.Arg(0).ToNumber(fn.Env));
            }
        } else if (fn.NArgs >= 3) {
            GASObject *pobjVal = fn.Arg(2).ToObject();
            if (pobjVal && pobjVal->GetObjectType() == GASObject::Object_TextFormat) {
                GASTextFormatObject *ptextFormatObj = static_cast<GASTextFormatObject *>(pobjVal);
                pthis->pDocument->SetTextFormat(ptextFormatObj->TextFormat, (UInt)fn.Arg(0).ToNumber(fn.Env), (UInt)fn.Arg(1).ToNumber(fn.Env));
                pthis->pDocument->SetParagraphFormat(ptextFormatObj->ParagraphFormat, (UInt)fn.Arg(0).ToNumber(fn.Env), (UInt)fn.Arg(1).ToNumber(fn.Env));
            }
        }
    }
}

void GFxEditTextCharacter::GetTextFormat(const GASFnCall &fn) {
    if (fn.ThisPtr && fn.ThisPtr->GetObjectType() == GASObject::Object_TextField) {
        GFxEditTextCharacter *pthis = static_cast<GFxEditTextCharacter *>(fn.ThisPtr);
        UPInt beginIndex = 0, endIndex = GFC_MAX_UPINT;
        if (fn.NArgs >= 1) {
            GASNumber v = fn.Arg(0).ToNumber(fn.Env);
            if (v >= 0) beginIndex = (UPInt)v;
        }
        if (fn.NArgs >= 2) {
            GASNumber v = fn.Arg(1).ToNumber(fn.Env);
            if (v >= 0) endIndex = (UPInt)v;
        }
        GFxTextFormat textFmt;
        GFxTextParagraphFormat paraFmt;
        pthis->pDocument->GetTextAndParagraphFormat(&textFmt, &paraFmt, beginIndex, endIndex);

        GPtr<GASTextFormatObject> pasTextFmt = *new GASTextFormatObject(fn.Env);
        pasTextFmt->SetTextFormat(fn.Env->GetSC(), textFmt);
        pasTextFmt->SetParagraphFormat(fn.Env->GetSC(), paraFmt);
        fn.Result->SetAsObject(pasTextFmt.GetPtr());
    } else {
        fn.Result->SetUndefined();
    }
}

void GFxEditTextCharacter::GetNewTextFormat(const GASFnCall &fn) {
    if (fn.ThisPtr && fn.ThisPtr->GetObjectType() == GASObject::Object_TextField) {
        GFxEditTextCharacter *pthis = static_cast<GFxEditTextCharacter *>(fn.ThisPtr);
        const GFxTextFormat *ptextFmt = pthis->pDocument->GetDefaultTextFormat();
        const GFxTextParagraphFormat *pparaFmt = pthis->pDocument->GetDefaultParagraphFormat();

        GPtr<GASTextFormatObject> pasTextFmt = *new GASTextFormatObject(fn.Env);
        if (ptextFmt) pasTextFmt->SetTextFormat(fn.Env->GetSC(), *ptextFmt);
        if (pparaFmt) pasTextFmt->SetParagraphFormat(fn.Env->GetSC(), *pparaFmt);
        fn.Result->SetAsObject(pasTextFmt.GetPtr());
    } else {
        fn.Result->SetUndefined();
    }
}

void GFxEditTextCharacter::SetNewTextFormat(const GASFnCall &fn) {
    if (fn.ThisPtr && fn.ThisPtr->GetObjectType() == GASObject::Object_TextField) {
        GFxEditTextCharacter *pthis = static_cast<GFxEditTextCharacter *>(fn.ThisPtr);
        if (fn.NArgs >= 1) {
            GASObject *pobjVal = fn.Arg(0).ToObject();
            if (pobjVal && pobjVal->GetObjectType() == GASObject::Object_TextFormat) {
                GASTextFormatObject *ptextFormatObj = static_cast<GASTextFormatObject *>(pobjVal);
                const GFxTextFormat *ptextFmt = pthis->pDocument->GetDefaultTextFormat();
                const GFxTextParagraphFormat *pparaFmt = pthis->pDocument->GetDefaultParagraphFormat();
                pthis->pDocument->SetDefaultTextFormat(ptextFmt->Merge(ptextFormatObj->TextFormat));
                pthis->pDocument->SetDefaultParagraphFormat(pparaFmt->Merge(ptextFormatObj->ParagraphFormat));
            }
        }
    }
}

void GFxEditTextCharacter::ReplaceText(const GASFnCall &fn) {
    if (fn.ThisPtr && fn.ThisPtr->GetObjectType() == GASObject::Object_TextField) {
        GFxEditTextCharacter *pthis = static_cast<GFxEditTextCharacter *>(fn.ThisPtr);
        if (fn.NArgs >= 3) {
            GASNumber start = fn.Arg(0).ToNumber(fn.Env);
            GASNumber end = fn.Arg(1).ToNumber(fn.Env);
            GASString str(fn.Arg(2).ToString(fn.Env));
            const GFxTextFormat *ptextFmt = pthis->pDocument->GetDefaultTextFormat();
            const GFxTextParagraphFormat *pparaFmt = pthis->pDocument->GetDefaultParagraphFormat();
            UInt len = str.GetLength();
            UInt startPos = UInt(start);
            UInt endPos = UInt(end);
            wchar_t buf[1024];
            if (len < sizeof(buf) / sizeof(buf[0])) {
                GUTF8Util::DecodeString(buf, str.ToCStr());
                pthis->pDocument->ReplaceText(buf, startPos, endPos);
            } else {
                wchar_t *pbuf = (wchar_t *)GALLOC((len + 1) * sizeof(wchar_t));
                GUTF8Util::DecodeString(pbuf, str.ToCStr());
                pthis->pDocument->ReplaceText(pbuf, startPos, endPos);
                GFREE(pbuf);
            }
            if (pthis->pDocument->HasEditorKit()) pthis->pDocument->GetEditorKit()->SetCursorPos(startPos + len);
            // The new text gets the default format
            if (pparaFmt) pthis->pDocument->SetParagraphFormat(*pparaFmt, startPos, startPos + len);
            if (ptextFmt) pthis->pDocument->SetTextFormat(*ptextFmt, startPos, startPos + len);
        }
    }
}

void GFxEditTextCharacter::AppendText(const GASFnCall &fn) {
    if (fn.ThisPtr && fn.ThisPtr->GetObjectType() == GASObject::Object_TextField) {
        GFxEditTextCharacter *pthis = static_cast<GFxEditTextCharacter *>(fn.ThisPtr);
        if (fn.NArgs >= 1) {
            GASString str(fn.Arg(0).ToString(fn.Env));
            pthis->pDocument->AppendText(str.ToCStr());
        }
    }
}

void GFxEditTextCharacter::AppendHtml(const GASFnCall &fn) {
    if (fn.ThisPtr && fn.ThisPtr->GetObjectType() == GASObject::Object_TextField) {
        GFxEditTextCharacter *pthis = static_cast<GFxEditTextCharacter *>(fn.ThisPtr);
        if (fn.NArgs >= 1) {
            GASString str(fn.Arg(0).ToString(fn.Env));
            pthis->pDocument->AppendHtml(str.ToCStr());
        }
    }
}

void GFxEditTextCharacter::RemoveTextField(const GASFnCall &fn) {
    if (fn.ThisPtr && fn.ThisPtr->GetObjectType() == GASObject::Object_TextField) {
        GFxEditTextCharacter *pthis = static_cast<GFxEditTextCharacter *>(fn.ThisPtr);
        if (pthis->GetDepth() < 16384) {
            pthis->LogScriptWarning("%s.removeMovieClip() failed - depth must be >= 0\n", pthis->GetName().ToCStr());
            return;
        }
        pthis->RemoveDisplayObject();
    }
}

void GFxEditTextCharacter::GetCharBoundaries(const GASFnCall &fn) {
    if (fn.ThisPtr && fn.ThisPtr->GetObjectType() == GASObject::Object_TextField) {
        GFxEditTextCharacter *pthis = static_cast<GFxEditTextCharacter *>(fn.ThisPtr);
        if (fn.NArgs >= 1) {
            UInt charIndex = (UInt)fn.Arg(0).ToNumber(fn.Env);
            GRectF charBounds;
            charBounds.Clear();
            if (pthis->pDocument->GetCharBoundaries(&charBounds, charIndex)) {
                GPtr<GASRectangleObject> prect = *new GASRectangleObject(fn.Env);
                fn.Result->SetAsObject(prect.GetPtr());
                GRect<GASNumber> gasRect;
                gasRect.Left = TwipsToPixels(GASNumber(charBounds.Left));
                gasRect.Top = TwipsToPixels(GASNumber(charBounds.Top));
                gasRect.Right = TwipsToPixels(GASNumber(charBounds.Right));
                gasRect.Bottom = TwipsToPixels(GASNumber(charBounds.Bottom));
                prect->SetProperties(fn.Env, gasRect);
            } else {
                fn.Result->SetNull();
            }
        }
    }
}

void GFxEditTextCharacter::GetExactCharBoundaries(const GASFnCall &fn) {
    if (fn.ThisPtr && fn.ThisPtr->GetObjectType() == GASObject::Object_TextField) {
        GFxEditTextCharacter *pthis = static_cast<GFxEditTextCharacter *>(fn.ThisPtr);
        if (fn.NArgs >= 1) {
            UInt charIndex = (UInt)fn.Arg(0).ToNumber(fn.Env);
            GRectF charBounds;
            charBounds.Clear();
            if (pthis->pDocument->GetExactCharBoundaries(&charBounds, charIndex)) {
                GPtr<GASRectangleObject> prect = *new GASRectangleObject(fn.Env);
                fn.Result->SetAsObject(prect.GetPtr());
                GRect<GASNumber> gasRect;
                gasRect.Left = TwipsToPixels(GASNumber(charBounds.Left));
                gasRect.Top = TwipsToPixels(GASNumber(charBounds.Top));
                gasRect.Right = TwipsToPixels(GASNumber(charBounds.Right));
                gasRect.Bottom = TwipsToPixels(GASNumber(charBounds.Bottom));
                prect->SetProperties(fn.Env, gasRect);
            } else {
                fn.Result->SetNull();
            }
        }
    }
}

void GFxEditTextCharacter::GetCharIndexAtPoint(const GASFnCall &fn) {
    if (fn.ThisPtr && fn.ThisPtr->GetObjectType() == GASObject::Object_TextField) {
        GFxEditTextCharacter *pthis = static_cast<GFxEditTextCharacter *>(fn.ThisPtr);
        if (fn.NArgs >= 2) {
            GASNumber x = fn.Arg(0).ToNumber(fn.Env);
            GASNumber y = fn.Arg(1).ToNumber(fn.Env);
            UPInt pos = pthis->pDocument->GetCharIndexAtPoint(Float(PixelsToTwips(x)), Float(PixelsToTwips(y)));
            if (!std::IsMax(pos)) fn.Result->SetNumber(GASNumber(pos));
            else fn.Result->SetNumber(-1);
        }
    }
}

void GFxEditTextCharacter::GetLineIndexAtPoint(const GASFnCall &fn) {
    if (fn.ThisPtr && fn.ThisPtr->GetObjectType() == GASObject::Object_TextField) {
        GFxEditTextCharacter *pthis = static_cast<GFxEditTextCharacter *>(fn.ThisPtr);
        if (fn.NArgs >= 2) {
            GASNumber x = fn.Arg(0).ToNumber(fn.Env);
            GASNumber y = fn.Arg(1).ToNumber(fn.Env);
            UInt pos = pthis->pDocument->GetLineIndexAtPoint(Float(PixelsToTwips(x)), Float(PixelsToTwips(y)));
            if (!std::IsMax(pos)) fn.Result->SetNumber(GASNumber(pos));
            else fn.Result->SetNumber(-1);
        }
    }
}

void GFxEditTextCharacter::GetLineOffset(const GASFnCall &fn) {
    if (fn.ThisPtr && fn.ThisPtr->GetObjectType() == GASObject::Object_TextField) {
        GFxEditTextCharacter *pthis = static_cast<GFxEditTextCharacter *>(fn.ThisPtr);
        if (fn.NArgs >= 1) {
            int lineIndex = (int)fn.Arg(0).ToNumber(fn.Env);
            if (lineIndex < 0) {
                fn.Result->SetNumber(-1);
            } else {
                UPInt off = pthis->pDocument->GetLineOffset((UInt)lineIndex);
                if (!std::IsMax(off)) fn.Result->SetNumber(GASNumber(off));
                else fn.Result->SetNumber(-1);
            }
        }
    }
}

void GFxEditTextCharacter::GetLineLength(const GASFnCall &fn) {
    if (fn.ThisPtr && fn.ThisPtr->GetObjectType() == GASObject::Object_TextField) {
        GFxEditTextCharacter *pthis = static_cast<GFxEditTextCharacter *>(fn.ThisPtr);
        if (fn.NArgs >= 1) {
            int lineIndex = (int)fn.Arg(0).ToNumber(fn.Env);
            if (lineIndex < 0) {
                fn.Result->SetNumber(-1);
            } else {
                UPInt len = pthis->pDocument->GetLineLength((UInt)lineIndex);
                if (!std::IsMax(len)) fn.Result->SetNumber(GASNumber(len));
                else fn.Result->SetNumber(-1);
            }
        }
    }
}

void GFxEditTextCharacter::GetLineMetrics(const GASFnCall &fn) {
    if (fn.ThisPtr && fn.ThisPtr->GetObjectType() == GASObject::Object_TextField) {
        GFxEditTextCharacter *pthis = static_cast<GFxEditTextCharacter *>(fn.ThisPtr);
        if (fn.NArgs >= 1) {
            int lineIndex = (int)fn.Arg(0).ToNumber(fn.Env);
            if (lineIndex < 0) {
                fn.Result->SetUndefined();
            } else {
                GFxTextDocView::LineMetrics metrics;
                bool rv = pthis->pDocument->GetLineMetrics((UInt)lineIndex, &metrics);
                if (rv) {
                    GPtr<GASObject> pobj = *new GASObject(fn.Env);
                    pobj->SetConstMemberRaw(fn.Env->GetSC(), "ascent", GASValue(TwipsToPixels(GASNumber(metrics.Ascent))));
                    pobj->SetConstMemberRaw(fn.Env->GetSC(), "descent", GASValue(TwipsToPixels(GASNumber(metrics.Descent))));
                    pobj->SetConstMemberRaw(fn.Env->GetSC(), "width", GASValue(TwipsToPixels(GASNumber(metrics.Width))));
                    pobj->SetConstMemberRaw(fn.Env->GetSC(), "height", GASValue(TwipsToPixels(GASNumber(metrics.Height))));
                    pobj->SetConstMemberRaw(fn.Env->GetSC(), "leading", GASValue(TwipsToPixels(GASNumber(metrics.Leading))));
                    pobj->SetConstMemberRaw(fn.Env->GetSC(), "x", GASValue(TwipsToPixels(GASNumber(metrics.FirstCharXOff))));
                    fn.Result->SetAsObject(pobj);
                } else {
                    fn.Result->SetUndefined();
                }
            }
        }
    }
}

void GFxEditTextCharacter::GetLineText(const GASFnCall &fn) {
    if (fn.ThisPtr && fn.ThisPtr->GetObjectType() == GASObject::Object_TextField) {
        GFxEditTextCharacter *pthis = static_cast<GFxEditTextCharacter *>(fn.ThisPtr);
        if (fn.NArgs >= 1) {
            int lineIndex = (int)fn.Arg(0).ToNumber(fn.Env);
            if (lineIndex < 0) {
                fn.Result->SetUndefined();
            } else {
                UPInt len = 0;
                const wchar_t *ptext = pthis->pDocument->GetLineText((UInt)lineIndex, &len);
                if (ptext) {
                    GFxString str;
                    str.AppendString(ptext, len);
                    GASString asstr(fn.Env->CreateString(str));
                    fn.Result->SetString(asstr);
                } else {
                    fn.Result->SetString(fn.Env->CreateConstString(""));
                }
            }
        }
    }
}

void GFxEditTextCharacter::GetFirstCharInParagraph(const GASFnCall &fn) {
    if (fn.ThisPtr && fn.ThisPtr->GetObjectType() == GASObject::Object_TextField) {
        GFxEditTextCharacter *pthis = static_cast<GFxEditTextCharacter *>(fn.ThisPtr);
        if (fn.NArgs >= 1) {
            int charIndex = (int)fn.Arg(0).ToNumber(fn.Env);
            if (charIndex < 0) {
                fn.Result->SetNumber(-1);
            } else {
                UPInt off = pthis->pDocument->GetFirstCharInParagraph((UInt)charIndex);
                if (!std::IsMax(off)) fn.Result->SetNumber(GASNumber(off));
                else fn.Result->SetNumber(-1);
            }
        }
    }
}

void GFxEditTextCharacter::GetLineIndexOfChar(const GASFnCall &fn) {
    if (fn.ThisPtr && fn.ThisPtr->GetObjectType() == GASObject::Object_TextField) {
        GFxEditTextCharacter *pthis = static_cast<GFxEditTextCharacter *>(fn.ThisPtr);
        if (fn.NArgs >= 1) {
            int charIndex = (int)fn.Arg(0).ToNumber(fn.Env);
            if (charIndex < 0) {
                fn.Result->SetNumber(-1);
            } else {
                UInt off = pthis->pDocument->GetLineIndexOfChar((UInt)charIndex);
                if (!std::IsMax(off)) fn.Result->SetNumber(GASNumber(off));
                else fn.Result->SetNumber(-1);
            }
        }
    }
}

// One picture for a piece of text: {subString:"..", image:BitmapData, width, height, baseLineX, baseLineY, id}
void GFxEditTextCharacter::ProceedImageSubstitution(const GASFnCall &fn, int idx, const GASValue *pelem) {
    if (pelem && pelem->IsObject()) {
        GASObject *peobj = pelem->ToObject();
        GASValue val;
        GFxTextDocView::ImageSubstitutor *pimgSubst = pDocument->CreateImageSubstitutor();
        if (!pimgSubst) return;

        GFxTextDocView::ImageSubstitutor::Element isElem;
        if (peobj->GetConstMemberRaw(fn.Env->GetSC(), "subString", &val)) {
            GASString str(val.ToString(fn.Env));
            UPInt wstrLen = std::gmin<UPInt>(str.GetLength(), sizeof(isElem.SubString) - 1);
            GUTF8Util::DecodeString(isElem.SubString, str.ToCStr(), wstrLen + 1);
            isElem.SubStringLen = (UByte)wstrLen;
        } else {
            LogScriptWarning("%s.setImageSubstitutions() failed for #%d element - subString should be specified\n", GetName().ToCStr(), idx);
            return;
        }

        GPtr<GFxShapeCharacterDef> pimageShape;
        Float screenWidth = 0, screenHeight = 0;
        Float origWidth = 0, origHeight = 0;
        Float baseLineX = 0, baseLineY = 0;
        const char *idStr = 0;
        if (peobj->GetConstMemberRaw(fn.Env->GetSC(), "image", &val)) {
            GASObject *piobj = val.ToObject();
            if (piobj && piobj->GetObjectType() == GASObject::Object_BitmapData) {
                GFxImageResource *pimgRes = static_cast<GASBitmapData *>(piobj)->GetImage();
                pimageShape = *new GFxShapeCharacterDef();
                pimageShape->SetToImage(pimgRes, true);
                screenWidth = origWidth = (Float)PixelsToTwips(pimgRes->GetWidth());
                screenHeight = origHeight = (Float)PixelsToTwips(pimgRes->GetHeight());
                if (origWidth == 0 || origHeight == 0) {
                    LogScriptWarning("%s.setImageSubstitutions() failed for #%d element - image has one zero dimension\n", GetName().ToCStr(), idx);
                    return;
                }
            }
        }
        if (!pimageShape) {
            LogScriptWarning("%s.setImageSubstitutions() failed for #%d element - 'image' is not specified or not a BitmapData\n", GetName().ToCStr(), idx);
            return;
        }
        if (peobj->GetConstMemberRaw(fn.Env->GetSC(), "width", &val)) {
            GASNumber v = val.ToNumber(fn.Env);
            screenWidth = Float(PixelsToTwips(v));
        }
        if (peobj->GetConstMemberRaw(fn.Env->GetSC(), "height", &val)) {
            GASNumber v = val.ToNumber(fn.Env);
            screenHeight = Float(PixelsToTwips(v));
        }
        if (peobj->GetConstMemberRaw(fn.Env->GetSC(), "baseLineX", &val)) {
            GASNumber v = val.ToNumber(fn.Env);
            baseLineX = Float(PixelsToTwips(v));
        }
        if (peobj->GetConstMemberRaw(fn.Env->GetSC(), "baseLineY", &val)) {
            GASNumber v = val.ToNumber(fn.Env);
            baseLineY = Float(PixelsToTwips(v));
        } else {
            baseLineY = origHeight - PixelsToTwips(1.0f);
        }
        if (peobj->GetConstMemberRaw(fn.Env->GetSC(), "id", &val)) idStr = val.ToString(fn.Env).ToCStr();

        isElem.pImageDesc = *new GFxTextImageDesc;
        isElem.pImageDesc->pImageShape = pimageShape;
        isElem.pImageDesc->BaseLineX = (int)baseLineX;
        isElem.pImageDesc->BaseLineY = (int)baseLineY;
        isElem.pImageDesc->ScreenWidth = (UInt)screenWidth;
        isElem.pImageDesc->ScreenHeight = (UInt)screenHeight;
        if (idStr) AddIdImageDescAssoc(idStr, isElem.pImageDesc);
        isElem.pImageDesc->Matrix.AppendTranslation(-baseLineX, -baseLineY);
        isElem.pImageDesc->Matrix.AppendScaling(screenWidth / origWidth, screenHeight / origHeight);
        pimgSubst->AddImageDesc(isElem);
        pDocument->SetCompleteReformatReq();
    }
}

void GFxEditTextCharacter::SetImageSubstitutions(const GASFnCall &fn) {
    fn.Result->SetBool(false);
    if (fn.ThisPtr && fn.ThisPtr->GetObjectType() == GASObject::Object_TextField) {
        GFxEditTextCharacter *pthis = static_cast<GFxEditTextCharacter *>(fn.ThisPtr);
        if (fn.NArgs >= 1) {
            if (fn.Arg(0).IsNull()) {
                pthis->ClearIdImageDescAssoc();
                pthis->pDocument->ClearImageSubstitutor();
                pthis->pDocument->SetCompleteReformatReq();
                return;
            }
            GASObject *pobj = fn.Arg(0).ToObject();
            if (pobj) {
                if (pobj->GetObjectType() == GASObject::Object_Array) {
                    GASArrayObject *parr = static_cast<GASArrayObject *>(pobj);
                    for (int i = 0, n = parr->GetSize(); i < n; ++i) pthis->ProceedImageSubstitution(fn, i, parr->GetElementPtr(i));
                } else {
                    const GASValue &ve = fn.Arg(0);
                    pthis->ProceedImageSubstitution(fn, 0, &ve);
                }
            } else {
                pthis->LogScriptWarning("%s.setImageSubstitutions() failed: parameter should be either 'null', object or array\n", pthis->GetName().ToCStr());
            }
        }
    }
}

// updateImageSubstitution(id, image); null removes the picture
void GFxEditTextCharacter::UpdateImageSubstitution(const GASFnCall &fn) {
    fn.Result->SetBool(false);
    if (fn.ThisPtr && fn.ThisPtr->GetObjectType() == GASObject::Object_TextField) {
        GFxEditTextCharacter *pthis = static_cast<GFxEditTextCharacter *>(fn.ThisPtr);
        if (fn.NArgs >= 1) {
            GASString idStr(fn.Arg(0).ToString(fn.Env));
            if (pthis->pImageDescAssoc) {
                GPtr<GFxTextImageDesc> *ppimgDesc = pthis->pImageDescAssoc->get(idStr.ToCStr());
                if (ppimgDesc) {
                    GFxTextImageDesc *pimageDesc = ppimgDesc->GetPtr();
                    if (fn.NArgs >= 2) {
                        if (fn.Arg(1).IsNull() || fn.Arg(1).IsUndefined()) {
                            GFxTextDocView::ImageSubstitutor *pimgSubst = pthis->pDocument->CreateImageSubstitutor();
                            if (pimgSubst) {
                                pimgSubst->RemoveImageDesc(pimageDesc);
                                pthis->pDocument->SetCompleteReformatReq();
                                pthis->RemoveIdImageDescAssoc(idStr.ToCStr());
                            }
                        } else {
                            GASObject *piobj = fn.Arg(1).ToObject();
                            if (piobj && piobj->GetObjectType() == GASObject::Object_BitmapData) {
                                GASBitmapData *pbmpData = static_cast<GASBitmapData *>(piobj);
                                GFxImageResource *pimgRes = pbmpData->GetImage();
                                GPtr<GFxShapeCharacterDef> pimageShape = *new GFxShapeCharacterDef();
                                pimageShape->SetToImage(pimgRes, true);
                                pimageDesc->pImageShape = pimageShape;
                            }
                        }
                    }
                }
            }
        }
    }
}

// Loads the pictures of <IMG> tags
void GFxEditTextCharacter::ProcessImageTags(std::garray<GFxStyledText::HTMLImageTagInfo> &imageInfoArray) {
    GASEnvironment *penv = GetASEnvironment();
    for (UPInt i = 0, n = imageInfoArray.size(); i < n; ++i) {
        GFxStyledText::HTMLImageTagInfo &imgTagInfo = imageInfoArray[i];
        GASSERT(imgTagInfo.pTextImageDesc);

        GFxResourceBindData resBindData;
        GPtr<GFxMovieDefImpl> md = penv->GetTarget()->GetResourceMovieDef();
        if (md) {
            if (!md->GetExportedResource(&resBindData, imgTagInfo.Url)) {
                penv->LogScriptWarning("ProcessImageTags: can't find a resource for export name '%s'\n", imgTagInfo.Url.ToCStr());
                continue;
            }
            if (resBindData.pResource->GetResourceType() == GFxResource::RT_Image) {
                GPtr<GASBitmapData> pbmpData = *GASBitmapData::LoadBitmap(penv, imgTagInfo.Url);
                if (!pbmpData) {
                    penv->LogScriptWarning("ProcessImageTags: can't load the image '%s'\n", imgTagInfo.Url.ToCStr());
                    continue;
                }
                GFxImageResource *pimgRes = pbmpData->GetImage();
                GPtr<GFxShapeCharacterDef> pimageShape = *new GFxShapeCharacterDef();
                pimageShape->SetToImage(pimgRes, true);
                imgTagInfo.pTextImageDesc->pImageShape = pimageShape;

                Float origWidth = 0, origHeight = 0;
                Float screenWidth = 0, screenHeight = 0;
                screenWidth = origWidth = (Float)PixelsToTwips(pimgRes->GetWidth());
                screenHeight = origHeight = (Float)PixelsToTwips(pimgRes->GetHeight());
                if (imgTagInfo.Width) screenWidth = Float(imgTagInfo.Width);
                if (imgTagInfo.Height) screenHeight = Float(imgTagInfo.Height);
                Float baseLineY = origHeight - PixelsToTwips(1.0f);
                baseLineY += Float(imgTagInfo.VSpace);
                imgTagInfo.pTextImageDesc->ScreenWidth = (UInt)screenWidth;
                imgTagInfo.pTextImageDesc->ScreenHeight = (UInt)screenHeight;
                imgTagInfo.pTextImageDesc->Matrix.AppendTranslation(0, -baseLineY);
                imgTagInfo.pTextImageDesc->Matrix.AppendScaling(screenWidth / origWidth, screenHeight / origHeight);
                pDocument->SetCompleteReformatReq();
            }
            if (resBindData.pResource->GetResourceType() == GFxResource::RT_SpriteDef) {
                GASSERT(0);
            }
        }
    }
}

// ***** Prototype

static const GASNameFunction GAS_TextFieldFunctionTable[] = {{"getDepth", &GFxASCharacter::CharacterGetDepth},
                                                             {"getTextFormat", &GFxEditTextCharacter::GetTextFormat},
                                                             {"getNewTextFormat", &GFxEditTextCharacter::GetNewTextFormat},
                                                             {"setTextFormat", &GFxEditTextCharacter::SetTextFormat},
                                                             {"setNewTextFormat", &GFxEditTextCharacter::SetNewTextFormat},
                                                             {"replaceText", &GFxEditTextCharacter::ReplaceText},
                                                             {"removeTextField", &GFxEditTextCharacter::RemoveTextField},
                                                             {0, 0}};

static const GASNameFunction GAS_TextFieldExtFunctionTable[] = {{"appendText", &GFxEditTextCharacter::AppendText},
                                                                {"appendHtml", &GFxEditTextCharacter::AppendHtml},
                                                                {"getCharBoundaries", &GFxEditTextCharacter::GetCharBoundaries},
                                                                {"getCharIndexAtPoint", &GFxEditTextCharacter::GetCharIndexAtPoint},
                                                                {"getExactCharBoundaries", &GFxEditTextCharacter::GetExactCharBoundaries},
                                                                {"getFirstCharInParagraph", &GFxEditTextCharacter::GetFirstCharInParagraph},
                                                                {"getLineIndexAtPoint", &GFxEditTextCharacter::GetLineIndexAtPoint},
                                                                {"getLineIndexOfChar", &GFxEditTextCharacter::GetLineIndexOfChar},
                                                                {"getLineOffset", &GFxEditTextCharacter::GetLineOffset},
                                                                {"getLineMetrics", &GFxEditTextCharacter::GetLineMetrics},
                                                                {"getLineText", &GFxEditTextCharacter::GetLineText},
                                                                {"getLineLength", &GFxEditTextCharacter::GetLineLength},
                                                                {"setImageSubstitutions", &GFxEditTextCharacter::SetImageSubstitutions},
                                                                {"updateImageSubstitution", &GFxEditTextCharacter::UpdateImageSubstitution},
                                                                {0, 0}};

GASTextFieldProto::GASTextFieldProto(GASStringContext *psc, GASObject *prototype, const GASFunctionRef &constructor) : GASPrototype<GASTextFieldObject, GASEnvironment>(psc, prototype, constructor) {
    // The prototype can send messages, too
    GASAsBroadcaster::InitializeProto(psc, this);

    InitFunctionMembers(psc, GAS_TextFieldFunctionTable, prototype);
    // hasOwnProperty knows these properties
    SetConstMemberRaw(psc, "scroll", GASValue(GASValue::UNSET), GASPropFlags::PropFlag_DontDelete);
    SetConstMemberRaw(psc, "hscroll", GASValue(GASValue::UNSET), GASPropFlags::PropFlag_DontDelete);
    SetConstMemberRaw(psc, "maxscroll", GASValue(GASValue::UNSET), GASPropFlags::PropFlag_DontDelete);
    SetConstMemberRaw(psc, "maxhscroll", GASValue(GASValue::UNSET), GASPropFlags::PropFlag_DontDelete);
    SetConstMemberRaw(psc, "background", GASValue(GASValue::UNSET), GASPropFlags::PropFlag_DontDelete);
    SetConstMemberRaw(psc, "backgroundColor", GASValue(GASValue::UNSET), GASPropFlags::PropFlag_DontDelete);
    SetConstMemberRaw(psc, "border", GASValue(GASValue::UNSET), GASPropFlags::PropFlag_DontDelete);
    SetConstMemberRaw(psc, "borderColor", GASValue(GASValue::UNSET), GASPropFlags::PropFlag_DontDelete);
    SetConstMemberRaw(psc, "bottomScroll", GASValue(GASValue::UNSET), GASPropFlags::PropFlag_DontDelete);
    SetConstMemberRaw(psc, "mouseWheelEnabled", GASValue(GASValue::UNSET), GASPropFlags::PropFlag_DontDelete);

    InitFunctionMembers(psc, GAS_TextFieldExtFunctionTable, (GASObject *)0);
}

void GASTextFieldProto::GlobalCtor(const GASFnCall &fn) {
    GPtr<GASTextFieldObject> pobj = *new GASTextFieldObject(fn.Env->GetSC());
    fn.Result->SetAsObject(pobj.GetPtr());
}

// CSMTextSettings: anti-aliasing of a text
void GFx_CSMTextSettings(GFxLoadProcess *p, const GFxTagInfo &tagInfo) {
    UInt16 textId = p->ReadU16();
    GFxStream *pin = p->GetStream();
    UInt flagType = pin->ReadUInt(2);
    UInt gridFit = pin->ReadUInt(3);
    Float thickness = pin->ReadFloat();
    Float sharpness = pin->ReadFloat();
    if (pin->IsVerboseParse()) {
        static const char *const gridfittypes[3] = {"None", "Pixel", "LCD"};
        p->LogParse("CSMTextSettings, id = %d\n", textId);
        p->LogParse("  FlagType = %s, GridFit = %s\n", flagType == 0 ? "System" : "Internal", gridfittypes[gridFit]);
        p->LogParse("  Thinkness = %f, Sharpnesss = %f\n", thickness, sharpness);
    }

    GFxResourceHandle handle;
    if (p->GetResourceHandle(&handle, GFxResourceId(textId))) {
        GFxResource *prsrc = handle.GetResourcePtr();
        if (prsrc) {
            if (prsrc->GetResourceType() == GFxResource::RT_EditTextDef) ((GFxEditTextCharacterDef *)prsrc)->SetAAForReadability();
            else if (prsrc->GetResourceType() == GFxResource::RT_TextDef) ((GFxStaticTextCharacterDef *)prsrc)->SetAAForReadability();
        }
    }
}
