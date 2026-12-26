// GFxCharacter.cpp - characters of a movie: transformations, names, standard members and event handlers

#include "GFxCharacter.h"
#include "GFxPlayerImpl.h"
#include "GFxSprite.h"
#include "GFxAction.h"
#include "GFxNumber.h"
#include "GMath.h"

// ***** GFxCharacter

GFxCharacter::GFxCharacter(GFxASCharacter *parent, GFxResourceId id) : Id(id), Depth(-1), Ratio(0.0f), ClipDepth(0), pParent(parent) {}

GFxCharacter::~GFxCharacter() {}

const GASString &GFxCharacter::GetName() const { return GetASEnvironment()->GetBuiltin(GASBuiltin_empty_); }

void GFxCharacter::GetWorldMatrix(GMatrix2D *pmat) const {
    if (pParent) {
        pParent->GetWorldMatrix(pmat);
        pmat->Prepend(GetMatrix());
    } else {
        *pmat = GetMatrix();
    }
}

void GFxCharacter::GetLevelMatrix(GMatrix2D *pmat) const {
    if (pParent) {
        pParent->GetLevelMatrix(pmat);
        pmat->Prepend(GetMatrix());
    } else {
        *pmat = GMatrix2D();
    }
}

void GFxCharacter::GetWorldCxform(GRenderer::Cxform *pcxform) const {
    if (pParent) {
        pParent->GetWorldCxform(pcxform);
        pcxform->Concatenate(GetCxform());
    } else {
        *pcxform = GetCxform();
    }
}

GRenderer::BlendType GFxCharacter::GetActiveBlendMode() const {
    GRenderer::BlendType blend = GRenderer::Blend_None;
    const GFxCharacter *pchar = this;
    while (pchar) {
        blend = pchar->GetBlendMode();
        if (blend > GRenderer::Blend_Layer) return blend;
        pchar = pchar->pParent;
    }
    return blend;
}

UInt GFxCharacter::GetVersion() const { return GetResourceMovieDef()->GetVersion(); }

// The environment of the sprite the character stands in
GASEnvironment *GFxCharacter::GetASEnvironment() {
    GFxASCharacter *pparent = pParent;
    while (pparent && !pparent->IsSprite()) pparent = pparent->GetParent();
    if (pparent == 0) return 0;
    return pparent->ToSprite()->GetASEnvironment();
}

const GASEnvironment *GFxCharacter::GetASEnvironment() const { return const_cast<GFxCharacter *>(this)->GetASEnvironment(); }

GFxLog *GFxCharacter::GetLog() const { return GetMovieRoot()->GetCachedLog(); }

bool GFxCharacter::IsVerboseAction() const { return GetMovieRoot()->VerboseAction; }

bool GFxCharacter::IsVerboseActionErrors() const { return !GetMovieRoot()->SuppressActionErrors; }

GFxASCharacter *GFxCharacter::ToASCharacter() { return IsASCharacter() ? static_cast<GFxASCharacter *>(this) : 0; }

// ***** GFxCharacterHandle

GFxCharacterHandle::GFxCharacterHandle(const GASString &name, GFxASCharacter *pparent, GFxASCharacter *pcharacter) : Name(name), NamePath(name.GetManager()->CreateEmptyString()) {
    RefCount = 1;
    pCharacter = pcharacter;

    GFxString namePathBuff;
    if (pparent) {
        pparent->GetAbsolutePath(&namePathBuff);
        namePathBuff += ".";
    }
    namePathBuff += Name.ToCStr();
    NamePath = name.GetManager()->CreateString(namePathBuff);
}

GFxCharacterHandle::~GFxCharacterHandle() {}

void GFxCharacterHandle::ChangeName(const GASString &name, GFxASCharacter *pparent) {
    Name = name;
    GFxString namePathBuff;
    if (pparent) {
        pparent->GetAbsolutePath(&namePathBuff);
        namePathBuff += ".";
    }
    namePathBuff += Name.ToCStr();
    NamePath = name.GetManager()->CreateString(namePathBuff);
}

GFxASCharacter *GFxCharacterHandle::ResolveCharacter(GFxMovieRoot *proot) const { return pCharacter ? pCharacter : proot->FindTarget(NamePath); }

// ***** GFxASCharacter

GFxASCharacter::GFxASCharacter(GFxMovieDefImpl *pbindingDefImpl, GFxASCharacter *pparent, GFxResourceId id) : GFxCharacter(pparent, id), pDefImpl(pbindingDefImpl), Visible(true), AcceptAnimMoves(true), TrackAsMenu(false), Enabled(true), TabIndex(0), pDisplayCallback(0), DisplayCallbackUserPtr(0), pGeomData(0) {
    BlendMode = GRenderer::Blend_None;
    CreateFrame = 0;
    HitTestDisable = false;
    InstanceBasedName = true;
}

GFxASCharacter::~GFxASCharacter() {
    if (pNameHandle) pNameHandle->ReleaseCharacter();
    if (pGeomData) delete pGeomData;
}

void GFxASCharacter::CloneInternalData(const GFxASCharacter *src) {
    if (src->pGeomData) SetGeomData(*src->pGeomData);
    EventHandlers = src->EventHandlers;
}

GASGlobalContext *GFxASCharacter::GetGC() const { return GetMovieRoot()->pGlobalContext; }

void GFxASCharacter::SetName(const GASString &name) {
    if (!name.IsEmpty()) InstanceBasedName = false;
    if (pNameHandle) pNameHandle->ChangeName(name, pParent);
    else pNameHandle = *new GFxCharacterHandle(name, pParent, this);
}

const GASString &GFxASCharacter::GetName() const {
    GFxCharacterHandle *pnameHandle = GetCharacterHandle();
    if (pnameHandle) return pnameHandle->GetName();
    return GetASEnvironment()->GetBuiltin(GASBuiltin_empty_);
}

// Path with dots, such as _level0.sprite1.sprite2
void GFxASCharacter::GetAbsolutePath(GFxString *ppath) const {
    if (pParent) {
        pParent->GetAbsolutePath(ppath);
        *ppath += ".";
        *ppath += GetName().ToCStr();
    } else {
        if (IsSprite()) {
            char nameBuff[64] = {0};
            gfc_sprintf(nameBuff, sizeof(nameBuff), "_level%d", static_cast<const GFxSprite *>(this)->GetLevel());
            *ppath = nameBuff;
        } else {
            GASSERT(0);
            ppath->Clear();
        }
    }
}

GFxCharacterHandle *GFxASCharacter::GetCharacterHandle() const {
    if (!pNameHandle) {
        if (IsSprite() && static_cast<const GFxSprite *>(this)->IsUnloaded()) {
            pNameHandle = *new GFxCharacterHandle(GetASEnvironment()->GetBuiltin(GASBuiltin_empty_), 0, 0);
            return pNameHandle;
        }
        GASString name = GetMovieRoot()->CreateNewInstanceName();
        pNameHandle = *new GFxCharacterHandle(name, pParent, const_cast<GFxASCharacter *>(this));
    }
    return pNameHandle;
}

void GFxASCharacter::DoMouseDrag() {
    GFxMovieRoot::DragState st;
    GFxMovieRoot *proot = GetMovieRoot();
    proot->GetDragState(&st);
    if (this == st.pCharacter) {
        int x, y, buttons;
        proot->GetMouseState(&x, &y, &buttons);
        GPoint<Float> worldMouse(PixelsToTwips(Float(x)), PixelsToTwips(Float(y)));
        GPoint<Float> parentMouse;
        GMatrix2D parentWorldMat;
        if (pParent) parentWorldMat = pParent->GetWorldMatrix();
        parentWorldMat.TransformByInverse(&parentMouse, worldMouse);
        parentMouse += st.CenterDelta;
        if (st.Bound) {
            parentMouse.x = std::gclamp<Float>(parentMouse.x, st.BoundLT.x, st.BoundRB.x);
            parentMouse.y = std::gclamp<Float>(parentMouse.y, st.BoundLT.y, st.BoundRB.y);
        }
        SetAcceptAnimMoves(false);
        SetStandardMember(M_x, GASValue(TwipsToPixels(Double(parentMouse.x))), false);
        SetStandardMember(M_y, GASValue(TwipsToPixels(Double(parentMouse.y))), false);
    }
}

void GFxASCharacter::CharacterGetDepth(const GASFnCall &fn) {
    GFxASCharacter *pcharacter = fn.ThisPtr->ToASCharacter();
    if (pcharacter == 0) pcharacter = fn.Env->GetTarget();
    fn.Result->SetInt(pcharacter->GetDepth() - 16384);
}

// ***** Standard members

struct GFxASCharacter_MemberTableType {
    const char *pName;
    GFxASCharacter::StandardMember Id;
};

GFxASCharacter_MemberTableType GFxASCharacter_MemberTable[] = {
    {"_x", GFxASCharacter::M_x},
    {"_y", GFxASCharacter::M_y},
    {"_xscale", GFxASCharacter::M_xscale},
    {"_yscale", GFxASCharacter::M_yscale},
    {"_currentframe", GFxASCharacter::M_currentframe},
    {"_totalframes", GFxASCharacter::M_totalframes},
    {"_alpha", GFxASCharacter::M_alpha},
    {"_visible", GFxASCharacter::M_visible},
    {"_width", GFxASCharacter::M_width},
    {"_height", GFxASCharacter::M_height},
    {"_rotation", GFxASCharacter::M_rotation},
    {"_target", GFxASCharacter::M_target},
    {"_framesloaded", GFxASCharacter::M_framesloaded},
    {"_name", GFxASCharacter::M_name},
    {"_droptarget", GFxASCharacter::M_droptarget},
    {"_url", GFxASCharacter::M_url},
    {"_highquality", GFxASCharacter::M_highquality},
    {"_focusrect", GFxASCharacter::M_focusrect},
    {"_soundbuftime", GFxASCharacter::M_soundbuftime},
    {"_quality", GFxASCharacter::M_quality},
    {"_xmouse", GFxASCharacter::M_xmouse},
    {"_ymouse", GFxASCharacter::M_ymouse},
    {"_parent", GFxASCharacter::M_parent},
    {"blendMode", GFxASCharacter::M_blendMode},
    {"cacheAsBitmap", GFxASCharacter::M_cacheAsBitmap},
    {"filters", GFxASCharacter::M_filters},
    {"enabled", GFxASCharacter::M_enabled},
    {"trackAsMenu", GFxASCharacter::M_trackAsMenu},
    {"_lockroot", GFxASCharacter::M_lockroot},
    {"tabEnabled", GFxASCharacter::M_tabEnabled},
    {"tabIndex", GFxASCharacter::M_tabIndex},
    {"useHandCursor", GFxASCharacter::M_useHandCursor},
    {"menu", GFxASCharacter::M_menu},
    {"focusEnabled", GFxASCharacter::M_focusEnabled},
    {"tabChildren", GFxASCharacter::M_tabChildren},
    {"transform", GFxASCharacter::M_transform},
    {"text", GFxASCharacter::M_text},
    {"textWidth", GFxASCharacter::M_textWidth},
    {"textHeight", GFxASCharacter::M_textHeight},
    {"textColor", GFxASCharacter::M_textColor},
    {"length", GFxASCharacter::M_length},
    {"html", GFxASCharacter::M_html},
    {"htmlText", GFxASCharacter::M_htmlText},
    {"autoSize", GFxASCharacter::M_autoSize},
    {"wordWrap", GFxASCharacter::M_wordWrap},
    {"multiline", GFxASCharacter::M_multiline},
    {"border", GFxASCharacter::M_border},
    {"variable", GFxASCharacter::M_variable},
    {"selectable", GFxASCharacter::M_selectable},
    {"embedFonts", GFxASCharacter::M_embedFonts},
    {"antiAliasType", GFxASCharacter::M_antiAliasType},
    {"hscroll", GFxASCharacter::M_hscroll},
    {"scroll", GFxASCharacter::M_scroll},
    {"maxscroll", GFxASCharacter::M_maxscroll},
    {"maxhscroll", GFxASCharacter::M_maxhscroll},
    {"background", GFxASCharacter::M_background},
    {"backgroundColor", GFxASCharacter::M_backgroundColor},
    {"borderColor", GFxASCharacter::M_borderColor},
    {"bottomScroll", GFxASCharacter::M_bottomScroll},
    {"type", GFxASCharacter::M_type},
    {"maxChars", GFxASCharacter::M_maxChars},
    {"condenseWhite", GFxASCharacter::M_condenseWhite},
    {"mouseWheelEnabled", GFxASCharacter::M_mouseWheelEnabled},
    {"password", GFxASCharacter::M_password},
    {"shadowStyle", GFxASCharacter::M_shadowStyle},
    {"shadowColor", GFxASCharacter::M_shadowColor},
    {"hitTestDisable", GFxASCharacter::M_hitTestDisable},
    {"noTranslate", GFxASCharacter::M_noTranslate},
    {"caretIndex", GFxASCharacter::M_caretIndex},
    {"numLines", GFxASCharacter::M_numLines},
    {"verticalAutoSize", GFxASCharacter::M_verticalAutoSize},
    {"fontScaleFactor", GFxASCharacter::M_fontScaleFactor},
    {"valign", GFxASCharacter::M_valign},
    {"textAutoSize", GFxASCharacter::M_textAutoSize},
    {"autoFit", GFxASCharacter::M_autoFit},
    {"blurX", GFxASCharacter::M_blurX},
    {"blurY", GFxASCharacter::M_blurY},
    {"blurStrength", GFxASCharacter::M_blurStrength},
    {"outline", GFxASCharacter::M_outline},
    {"shadowAlpha", GFxASCharacter::M_shadowAlpha},
    {"shadowAngle", GFxASCharacter::M_shadowAngle},
    {"shadowBlurX", GFxASCharacter::M_shadowBlurX},
    {"shadowBlurY", GFxASCharacter::M_shadowBlurY},
    {"shadowDistance", GFxASCharacter::M_shadowDistance},
    {"shadowHideObject", GFxASCharacter::M_shadowHideObject},
    {"shadowKnockOut", GFxASCharacter::M_shadowKnockOut},
    {"shadowQuality", GFxASCharacter::M_shadowQuality},
    {"shadowStrength", GFxASCharacter::M_shadowStrength},
    {"shadowOutline", GFxASCharacter::M_shadowOutline},
    {0, GFxASCharacter::M_InvalidMember},
};

void GFxASCharacter::InitStandardMembers(GASGlobalContext *pcontext) {
    const GFxASCharacter_MemberTableType *pentry;
    GASStringManager *pstrManager = pcontext->GetStringManager();
    pcontext->StandardMemberMap.set_capacity(M_StandardMemberCount);
    for (pentry = GFxASCharacter_MemberTable; pentry->pName; pentry++) {
        GASString name = pstrManager->CreateConstString(pentry->pName, strlen(pentry->pName), GASString::Flag_StandardMember);
        pcontext->StandardMemberMap.add(name, SByte(pentry->Id));
    }
}

GFxASCharacter::StandardMember GFxASCharacter::GetStandardMemberConstant(const GASString &memberName) const {
    SByte memberConstant = M_InvalidMember;
    if (memberName.IsStandardMember()) {
        GASGlobalContext *pcontext = GetGC();
        pcontext->StandardMemberMap.get_CaseCheck(memberName, &memberConstant, IsCaseSensitive());
    }
    return (StandardMember)memberConstant;
}

GFxASCharacter::GeomDataType &GFxASCharacter::GetGeomData(GeomDataType &geomData) const {
    if (pGeomData == 0) {
        const GMatrix2D &m = GetMatrix();
        geomData.X = int(m.GetX());
        geomData.Y = int(m.GetY());
        geomData.XScale = m.GetXScale() * 100.0;
        geomData.YScale = m.GetYScale() * 100.0;
        geomData.Rotation = (m.GetRotation() * 180.0) / GFC_MATH_PI;
        geomData.OrigMatrix = GetMatrix();
    } else {
        geomData = *pGeomData;
    }
    return geomData;
}

void GFxASCharacter::SetGeomData(const GeomDataType &gd) {
    if (pGeomData) *pGeomData = gd;
    else pGeomData = new GeomDataType(gd);
}

void GFxASCharacter::SetAcceptAnimMoves(bool accept) {
    if (pGeomData == 0) {
        GeomDataType geomData;
        SetGeomData(GetGeomData(geomData));
    }
    AcceptAnimMoves = accept;
}

static const char *GFx_BlendModeNames[] = {
    "normal", "normal", "layer", "multiply", "screen", "lighten", "darken", "difference", "add", "subtract", "invert", "alpha", "erase", "overlay", "hardlight",
};

// Scales and turns a matrix, the translation stays
static void GFxASCharacter_MatrixScaleAndRotate2x2(GMatrix2D &m, Float sx, Float sy, Float radians) {
    Float cosAngle = cosf(radians);
    Float sinAngle = sinf(radians);
    Float M00 = m.M_[0][0];
    Float M01 = m.M_[0][1];
    Float M10 = m.M_[1][0];
    Float M11 = m.M_[1][1];
    m.M_[0][0] = sx * (M00 * cosAngle - M10 * sinAngle);
    m.M_[0][1] = sy * (M01 * cosAngle - M11 * sinAngle);
    m.M_[1][0] = sx * (M00 * sinAngle + M10 * cosAngle);
    m.M_[1][1] = sy * (M01 * sinAngle + M11 * cosAngle);
}

bool GFxASCharacter::SetStandardMember(StandardMember member, const GASValue &val, bool opcodeFlag) {
    if (opcodeFlag && (member < M_BuiltInProperty_Begin || member > M_BuiltInProperty_End)) {
        LogScriptError("Invalid SetProperty request, property number %d\n", member);
        return false;
    }
    if (member == M_InvalidMember) return false;
    if (member > M_SharedPropertyEnd || !(GetStandardMemberBitMask() & (1 << member))) return false;

    GASEnvironment *pEnv = GetASEnvironment();
    switch (member) {
        case M_x: {
            Double xval = val.ToNumber(pEnv);
            if (val.IsUndefined() || GASNumberUtil::IsNaN(xval)) return true;
            if (GASNumberUtil::IsNEGATIVE_INFINITY(xval) || GASNumberUtil::IsPOSITIVE_INFINITY(xval)) xval = 0;
            SetAcceptAnimMoves(false);
            GMatrix2D m = GetMatrix();
            pGeomData->X = int(floor(PixelsToTwips(xval)));
            m.M_[0][2] = Float(pGeomData->X);
            SetMatrix(m);
            return true;
        }
        case M_y: {
            Double yval = val.ToNumber(pEnv);
            if (val.IsUndefined() || GASNumberUtil::IsNaN(yval)) return true;
            if (GASNumberUtil::IsNEGATIVE_INFINITY(yval) || GASNumberUtil::IsPOSITIVE_INFINITY(yval)) yval = 0;
            SetAcceptAnimMoves(false);
            GMatrix2D m = GetMatrix();
            pGeomData->Y = int(floor(PixelsToTwips(yval)));
            m.M_[1][2] = Float(pGeomData->Y);
            SetMatrix(m);
            return true;
        }
        case M_xscale: {
            Double newXScale = val.ToNumber(pEnv);
            if (val.IsUndefined() || GASNumberUtil::IsNaN(newXScale) || GASNumberUtil::IsNEGATIVE_INFINITY(newXScale) || GASNumberUtil::IsPOSITIVE_INFINITY(newXScale)) return true;
            SetAcceptAnimMoves(false);
            const GMatrix2D &chm = GetMatrix();
            GMatrix2D m = pGeomData->OrigMatrix;
            m.M_[0][2] = chm.M_[0][2];
            m.M_[1][2] = chm.M_[1][2];

            Double origXScale = m.GetXScale();
            pGeomData->XScale = newXScale;
            if (origXScale == 0) {
                newXScale = 0;
                origXScale = 1;
            }
            GFxASCharacter_MatrixScaleAndRotate2x2(m, Float(newXScale / (origXScale * 100.0)), Float(pGeomData->YScale / (m.GetYScale() * 100.0)), Float(-m.GetRotation() + pGeomData->Rotation * GFC_MATH_PI / 180.0));
            SetMatrix(m);
            return true;
        }
        case M_yscale: {
            Double newYScale = val.ToNumber(pEnv);
            if (val.IsUndefined() || GASNumberUtil::IsNaN(newYScale) || GASNumberUtil::IsNEGATIVE_INFINITY(newYScale) || GASNumberUtil::IsPOSITIVE_INFINITY(newYScale)) return true;
            SetAcceptAnimMoves(false);
            const GMatrix2D &chm = GetMatrix();
            GMatrix2D m = pGeomData->OrigMatrix;
            m.M_[0][2] = chm.M_[0][2];
            m.M_[1][2] = chm.M_[1][2];

            Double origYScale = m.GetYScale();
            pGeomData->YScale = newYScale;
            if (origYScale == 0) {
                newYScale = 0;
                origYScale = 1;
            }
            GFxASCharacter_MatrixScaleAndRotate2x2(m, Float(pGeomData->XScale / (m.GetXScale() * 100.0)), Float(newYScale / (origYScale * 100.0)), Float(-m.GetRotation() + pGeomData->Rotation * GFC_MATH_PI / 180.0));
            SetMatrix(m);
            return true;
        }
        case M_rotation: {
            Double rval = val.ToNumber(pEnv);
            if (val.IsUndefined() || GASNumberUtil::IsNaN(rval)) return true;
            SetAcceptAnimMoves(false);
            Double r = fmod(rval, 360.0);
            if (r > 180.0) r -= 360.0;
            else if (r < -180.0) r += 360.0;

            pGeomData->Rotation = r;
            const GMatrix2D &chm = GetMatrix();
            GMatrix2D m = pGeomData->OrigMatrix;
            m.M_[0][2] = chm.M_[0][2];
            m.M_[1][2] = chm.M_[1][2];

            Double origRotation = m.GetRotation();
            GFxASCharacter_MatrixScaleAndRotate2x2(m, Float(pGeomData->XScale / (m.GetXScale() * 100.0)), Float(pGeomData->YScale / (m.GetYScale() * 100.0)), Float(-origRotation + r * GFC_MATH_PI / 180.0));
            SetMatrix(m);
            return true;
        }
        case M_width: {
            Double wval = val.ToNumber(pEnv);
            if (val.IsUndefined() || GASNumberUtil::IsNaN(wval) || GASNumberUtil::IsNEGATIVE_INFINITY(wval)) return true;
            if (GASNumberUtil::IsPOSITIVE_INFINITY(wval)) wval = 0;
            SetAcceptAnimMoves(false);

            GMatrix2D m = pGeomData->OrigMatrix;
            const GMatrix2D &chm = GetMatrix();
            m.M_[0][2] = chm.M_[0][2];
            m.M_[1][2] = chm.M_[1][2];

            GMatrix2D im = m;
            im.AppendRotation(Float(-m.GetRotation() + pGeomData->Rotation * GFC_MATH_PI / 180.0));
            Float oldWidth = GetBounds(im).Width();
            Float newWidth = Float(PixelsToTwips(wval));
            Float multiplier = (fabsf(oldWidth) > 1e-6f) ? (newWidth / oldWidth) : 0.0f;

            Double origXScale = m.GetXScale();
            Double newXScale = origXScale * multiplier * 100.0;
            pGeomData->XScale = newXScale;
            if (origXScale == 0) {
                newXScale = 0;
                origXScale = 1;
            }
            GFxASCharacter_MatrixScaleAndRotate2x2(m, Float(fabs(newXScale / (origXScale * 100.0))), Float(fabs(pGeomData->YScale / (m.GetYScale() * 100.0))), Float(-m.GetRotation() + pGeomData->Rotation * GFC_MATH_PI / 180.0));
            pGeomData->XScale = fabs(pGeomData->XScale);
            pGeomData->YScale = fabs(pGeomData->YScale);
            SetMatrix(m);
            return true;
        }
        case M_height: {
            Double hval = val.ToNumber(pEnv);
            if (val.IsUndefined() || GASNumberUtil::IsNaN(hval) || GASNumberUtil::IsNEGATIVE_INFINITY(hval)) return true;
            if (GASNumberUtil::IsPOSITIVE_INFINITY(hval)) hval = 0;
            SetAcceptAnimMoves(false);

            GMatrix2D m = pGeomData->OrigMatrix;
            const GMatrix2D &chm = GetMatrix();
            m.M_[0][2] = chm.M_[0][2];
            m.M_[1][2] = chm.M_[1][2];

            GMatrix2D im = m;
            im.AppendRotation(Float(-m.GetRotation() + pGeomData->Rotation * GFC_MATH_PI / 180.0));
            Float oldHeight = GetBounds(im).Height();
            Float newHeight = Float(PixelsToTwips(hval));
            Float multiplier = (fabsf(oldHeight) > 1e-6f) ? (newHeight / oldHeight) : 0.0f;

            Double origYScale = m.GetYScale();
            Double newYScale = origYScale * multiplier * 100.0;
            pGeomData->YScale = newYScale;
            if (origYScale == 0) {
                newYScale = 0;
                origYScale = 1;
            }
            GFxASCharacter_MatrixScaleAndRotate2x2(m, Float(fabs(pGeomData->XScale / (m.GetXScale() * 100.0))), Float(fabs(newYScale / (origYScale * 100.0))), Float(-m.GetRotation() + pGeomData->Rotation * GFC_MATH_PI / 180.0));
            pGeomData->XScale = fabs(pGeomData->XScale);
            pGeomData->YScale = fabs(pGeomData->YScale);
            SetMatrix(m);
            return true;
        }
        case M_alpha: {
            Double aval = val.ToNumber(pEnv);
            if (val.IsUndefined() || GASNumberUtil::IsNaN(aval)) return true;
            GRenderer::Cxform cx = GetCxform();
            cx.M_[3][0] = Float(aval / 100.0);
            SetCxform(cx);
            SetAcceptAnimMoves(false);
            return true;
        }
        case M_visible: SetVisible(val.ToBool(pEnv)); return true;
        case M_blendMode: {
            if (val.GetType() == GASValue::STRING) {
                GASString asstr(val.ToString(pEnv));
                GFxString str = asstr.ToCStr();
                for (UInt i = 1; i < sizeof(GFx_BlendModeNames) / sizeof(GFx_BlendModeNames[0]); ++i) {
                    if (str == GFx_BlendModeNames[i]) {
                        SetBlendMode((GRenderer::BlendType)i);
                        return true;
                    }
                }
            } else {
                int mode = (int)val.ToNumber(pEnv);
                mode = std::gmax<int>(std::gmin<int>(mode, 14), 1);
                SetBlendMode((GRenderer::BlendType)mode);
            }
            return true;
        }
        case M_name: SetName(val.ToString(pEnv)); return true;
        case M_enabled: Enabled = val.ToBool(pEnv); return true;
        case M_trackAsMenu: TrackAsMenu = val.ToBool(pEnv); return true;

        // Members that cannot be written
        case M_currentframe:
        case M_totalframes:
        case M_target:
        case M_framesloaded:
        case M_droptarget:
        case M_url:
        case M_xmouse:
        case M_ymouse:
        case M_parent: LogScriptWarning("Attempt to write read-only property %s.%s, ignored\n", GetName().ToCStr(), GFxASCharacter_MemberTable[member].pName); return true;

        case M_tabEnabled: TabEnabled = val.ToBool(GetASEnvironment()); return true;
        case M_tabIndex: TabIndex = (int)val.ToNumber(GetASEnvironment()); return true;
        case M_focusrect: FocusRect = val.ToBool(GetASEnvironment()); return true;

        // Global in the player of Flash, without a function here
        case M_highquality:
        case M_soundbuftime:
        case M_quality: return true;

        case M_useHandCursor: UseHandCursor = val.ToBool(GetASEnvironment()); return true;

        case M_cacheAsBitmap:
        case M_filters:
        case M_lockroot: return false;
        default: break;
    }
    return false;
}

bool GFxASCharacter::GetStandardMember(StandardMember member, GASValue *val, bool opcodeFlag) const {
    if (opcodeFlag && (member < M_BuiltInProperty_Begin || member > M_BuiltInProperty_End)) {
        LogScriptError("Invalid GetProperty query, property number %d\n", member);
        return false;
    }
    if (member == M_InvalidMember) return false;
    if (member > M_SharedPropertyEnd || !(GetStandardMemberBitMask() & (1 << member))) return false;

    switch (member) {
        case M_x: {
            GeomDataType geomData;
            val->SetNumber(TwipsToPixels(Double(GetGeomData(geomData).X)));
            return true;
        }
        case M_y: {
            GeomDataType geomData;
            val->SetNumber(TwipsToPixels(Double(GetGeomData(geomData).Y)));
            return true;
        }
        case M_xscale: {
            GeomDataType geomData;
            val->SetNumber(GetGeomData(geomData).XScale);
            return true;
        }
        case M_yscale: {
            GeomDataType geomData;
            val->SetNumber(GetGeomData(geomData).YScale);
            return true;
        }
        case M_width: {
            GRect<Float> boundRect = GetBounds(GetMatrix());
            val->SetNumber(TwipsToPixels(floor(boundRect.Width())));
            return true;
        }
        case M_height: {
            GRect<Float> boundRect = GetBounds(GetMatrix());
            val->SetNumber(TwipsToPixels(floor(boundRect.Height())));
            return true;
        }
        case M_rotation: {
            GeomDataType geomData;
            val->SetNumber(GetGeomData(geomData).Rotation);
            return true;
        }
        case M_alpha: val->SetNumber(GetCxform().M_[3][0] * 100.0f); return true;
        case M_visible: val->SetBool(GetVisible()); return true;
        case M_blendMode: val->SetString(GetASEnvironment()->CreateString(GFx_BlendModeNames[GetBlendMode()])); return true;
        case M_name: val->SetString(GetName()); return true;
        case M_enabled: val->SetBool(GetEnabled()); return true;
        case M_trackAsMenu: val->SetBool(GetTrackAsMenu()); return true;
        case M_target: {
            GFxString name;
            GPtr<GFxASCharacter> proot = GetASRootMovie();
            for (const GFxASCharacter *p = this; p != 0 && p != proot; p = p->GetParent()) {
                const GASString &cname = p->GetName();
                name.Insert(cname.ToCStr(), 0);
                name.Insert("/", 0);
            }
            val->SetString(GetASEnvironment()->CreateString(name));
            return true;
        }
        case M_parent:
            if (pParent) val->SetAsCharacter(pParent);
            else val->SetUndefined();
            return true;
        case M_droptarget: val->SetString(GetASEnvironment()->GetBuiltin(GASBuiltin__root)); return true;
        case M_url: {
            GFxString urlStr(GetResourceMovieDef()->GetFileURL());
            GFxString urlStr1;
            for (UPInt i = 0, n = urlStr.GetSize(); i < n; ++i) {
                if (urlStr[i] == '\\') urlStr[i] = '/';
            }
            GASGlobalContext::EscapePath(urlStr.ToCStr(), urlStr.GetSize(), &urlStr1);
            val->SetString(GetASEnvironment()->CreateString(urlStr1));
            return true;
        }
        case M_highquality: val->SetBool(true); return true;
        case M_quality: val->SetString(GetASEnvironment()->CreateString("HIGH")); return true;
        case M_focusrect:
            if (FocusRect.IsDefined()) val->SetBool(FocusRect.IsTrue());
            else val->SetNull();
            return true;
        case M_soundbuftime: val->SetNumber(0.0); return true;
        case M_xmouse: {
            int x, y, buttons;
            GetMovieRoot()->GetMouseState(&x, &y, &buttons);
            GMatrix2D m = GetWorldMatrix();
            GPoint<Float> a(PixelsToTwips(Float(x)), PixelsToTwips(Float(y)));
            GPoint<Float> b;
            m.TransformByInverse(&b, a);
            val->SetNumber(TwipsToPixels(b.x));
            return true;
        }
        case M_ymouse: {
            int x, y, buttons;
            GetMovieRoot()->GetMouseState(&x, &y, &buttons);
            GMatrix2D m = GetWorldMatrix();
            GPoint<Float> a(PixelsToTwips(Float(x)), PixelsToTwips(Float(y)));
            GPoint<Float> b;
            m.TransformByInverse(&b, a);
            val->SetNumber(TwipsToPixels(b.y));
            return true;
        }
        case M_tabEnabled:
            if (TabEnabled.IsDefined()) val->SetBool(TabEnabled.IsTrue());
            else val->SetUndefined();
            return true;
        case M_tabIndex: val->SetNumber(TabIndex); return true;
        case M_useHandCursor:
            if (!UseHandCursor.IsDefined()) return false;
            val->SetBool(UseHandCursor.IsTrue());
            return true;

        case M_cacheAsBitmap:
        case M_filters:
        case M_lockroot: return false;

        case M_currentframe:
        case M_totalframes:
        case M_framesloaded: return false;
        default: break;
    }
    return false;
}

// ***** Copies of characters

GFxASCharacter *GFxASCharacter::CloneDisplayObject(const GASString &newname, int depth, const GASObjectInterface *psource) {
    GFxSprite *pparent = GetParent()->ToSprite();
    if (pparent == 0) return 0;
    if (depth < 0 || depth > (2130690045 + 16384)) return 0;

    std::garray<GFxSwfEvent *> DummyEventHandlers;
    GFxCharPosInfo pos(Id, depth, true, GetCxform(), true, GetMatrix(), GetRatio(), GetClipDepth(), GRenderer::Blend_None);
    return pparent->AddDisplayObject(pos, newname, DummyEventHandlers, psource, true, GFC_MAX_UINT, false, 0, this)->ToASCharacter();
}

void GFxASCharacter::RemoveDisplayObject() {
    if (pParent) {
        GFxSprite *pparent = pParent->ToSprite();
        if (pparent) pparent->RemoveDisplayObject(Depth, Id);
    }
}

void GFxASCharacter::CopyPhysicalProperties(GFxASCharacter *poldChar) {
    SetDepth(poldChar->GetDepth());
    SetCxform(poldChar->GetCxform());
    SetMatrix(poldChar->GetMatrix());
    EventHandlers = poldChar->EventHandlers;
    if (poldChar->pGeomData) SetGeomData(*poldChar->pGeomData);
    pNameHandle = poldChar->pNameHandle;
    poldChar->pNameHandle = 0;
    pNameHandle->pCharacter = this;
}

// ***** Event handlers

// The handlers of the keyboard events stand under the event without a key code
inline GFxEventId GFx_TreatEventId(const GFxEventId &id) {
    if (id.Id == GFxEventId::Event_KeyDown || id.Id == GFxEventId::Event_KeyUp) return GFxEventId(id.Id);
    return id;
}

bool GFxASCharacter::HasEventHandler(const GFxEventId &id) const { return EventHandlers.get(GFx_TreatEventId(id)) != 0; }

bool GFxASCharacter::InvokeEventHandlers(GASEnvironment *penv, const GFxEventId &id) {
    const std::garray<GASValue> *handlers = EventHandlers.get(GFx_TreatEventId(id));
    if (handlers) {
        for (UPInt i = 0, n = handlers->size(); i < n; ++i) {
            const GASValue &method = (*handlers)[i];
            GAS_Invoke0(method, 0, this, penv);
        }
        return true;
    }
    return false;
}

void GFxASCharacter::SetEventHandler(const GFxEventId &id, const GASValue &method) {
    std::garray<GASValue> *handlers = EventHandlers.get(GFx_TreatEventId(id));
    if (handlers == 0) {
        std::garray<GASValue> ea;
        ea.push_back(method);
        EventHandlers.set(id, ea);
    } else {
        handlers->push_back(method);
    }
}

bool GFxASCharacter::ExecuteEvent(const GFxEventId &id) {
    GPtr<GFxASCharacter> pthis(this);
    GASEnvironment *env = GetASEnvironment();
    GPtr<GFxASCharacter> ptarget(env->GetTarget());

    bool handlerFound = false;
    GASValue method;
    if (HasEventHandler(id)) {
        InvokeEventHandlers(env, id);
        handlerFound = true;
    }

    GASString methodName(id.GetFunctionName(env->GetSC()));
    if (methodName.GetSize() > 0) {
        if (GetMemberRaw(env->GetSC(), methodName, &method)) {
            if (!method.IsNull()) {
                if (env->IsVerboseAction()) env->LogAction("\n!!! ExecuteEvent started '%s' = %p\n", methodName.ToCStr(), method.ToFunction().GetObjectPtr());
                GAS_Invoke0(method, 0, this, env);
                if (env->IsVerboseAction()) env->LogAction("!!! ExecuteEvent finished '%s' = %p\n\n", methodName.ToCStr(), method.ToFunction().GetObjectPtr());
            }
            handlerFound = true;
        }
    }
    return handlerFound;
}

bool GFxASCharacter::ExecuteFunction(const GASFunctionRef &function, const std::garray<GASValue> &params) {
    if (!function.IsNull()) {
        GASValue result;
        GASEnvironment *penv = GetASEnvironment();
        int nArgs = (int)params.size();
        if (nArgs > 0) {
            for (int i = nArgs - 1; i >= 0; --i) penv->Push(params[i]);
        }
        function(GASFnCall(&result, this, penv, nArgs, penv->GetTopIndex()));
        if (nArgs > 0) penv->Drop(nArgs);
        return true;
    }
    return false;
}

bool GFxASCharacter::ExecuteCFunction(void (*const function)(const GASFnCall &), const std::garray<GASValue> &params) {
    if (function) {
        GASValue result;
        GASEnvironment *penv = GetASEnvironment();
        int nArgs = (int)params.size();
        if (nArgs > 0) {
            for (int i = nArgs - 1; i >= 0; --i) penv->Push(params[i]);
        }
        function(GASFnCall(&result, this, penv, nArgs, penv->GetTopIndex()));
        if (nArgs > 0) penv->Drop(nArgs);
        return true;
    }
    return false;
}

void GFxASCharacter::SetProtoToPrototypeOf(GASObjectInterface *psrcObj) {
    GASValue prototype;
    GASStringContext *psc = GetASEnvironment()->GetSC();
    if (psrcObj->GetMemberRaw(psc, psc->GetBuiltin(GASBuiltin_prototype), &prototype)) Set__proto__(psc, prototype.ToObject());
}

// ***** Members: those of the ActionScript object of the character

void GFxASCharacter::VisitMembers(GASStringContext *psc, MemberVisitor *pvisitor, UInt visitFlags) const {
    GPtr<GASObject> asObj = const_cast<GASObject *>(GetASObject());
    if (asObj) asObj->VisitMembers(psc, pvisitor, visitFlags);
}

bool GFxASCharacter::DeleteMember(GASStringContext *psc, const GASString &name) {
    if (name.IsStandardMember()) {
        StandardMember member = GetStandardMemberConstant(name);
        if (member != M_InvalidMember && member <= M_SharedPropertyEnd && (GetStandardMemberBitMask() & (1 << member))) {
            if (member == M_useHandCursor) {
                UseHandCursor = Bool3W();
                return true;
            }
            return false;
        }
    }
    GPtr<GASObject> asObj = GetASObject();
    if (asObj && asObj->DeleteMember(psc, name)) return true;
    return false;
}

bool GFxASCharacter::SetMemberFlags(GASStringContext *psc, const GASString &name, UByte flags) {
    GPtr<GASObject> asObj = GetASObject();
    if (asObj) return asObj->SetMemberFlags(psc, name, flags);
    return false;
}

bool GFxASCharacter::SetMember(GASEnvironment *penv, const GASString &name, const GASValue &val, const GASPropFlags &flags) {
    if (name.IsStandardMember()) {
        StandardMember member = GetStandardMemberConstant(name);
        if (SetStandardMember(member, val, false)) return true;
    }
    if (penv->IsCaseSensitive()) {
        if (name == penv->GetBuiltin(GASBuiltin___proto__)) {
            if (val.IsSet()) Set__proto__(penv->GetSC(), val.ToObject());
        }
    } else {
        name.ResolveLowercase();
        if (name.CompareBuiltIn_CaseInsensitive_Unchecked(penv->GetBuiltin(GASBuiltin___proto__))) {
            if (val.IsSet()) Set__proto__(penv->GetSC(), val.ToObject());
        }
    }
    GASObject *asObj = GetASObject();
    if (asObj) return asObj->SetMember(penv, name, val, flags);
    return false;
}

bool GFxASCharacter::HasMember(GASStringContext *psc, const GASString &name, bool inclPrototypes) {
    if (name.IsStandardMember()) {
        StandardMember member = GetStandardMemberConstant(name);
        if (member != M_InvalidMember && member <= M_SharedPropertyEnd && (GetStandardMemberBitMask() & (1 << member))) return true;
    }
    GPtr<GASObject> asObj = GetASObject();
    if (asObj) return asObj->HasMember(psc, name, inclPrototypes);
    return false;
}

bool GFxASCharacter::FindMember(GASStringContext *psc, const GASString &name, GASMember *pmember) {
    GPtr<GASObject> asObj = GetASObject();
    return asObj ? asObj->FindMember(psc, name, pmember) : false;
}

void GFxASCharacter::Set__proto__(GASStringContext *psc, GASObject *protoObj) {
    GPtr<GASObject> asObj = GetASObject();
    if (asObj) {
        asObj->Set__proto__(psc, protoObj);
        pProto = protoObj;
    }
}

bool GFxASCharacter::InstanceOf(GASEnvironment *penv, const GASObject *prototype, bool inclInterfaces) const {
    GPtr<GASObject> asObj = const_cast<GASObject *>(GetASObject());
    return asObj ? asObj->InstanceOf(penv, prototype, inclInterfaces) : false;
}

bool GFxASCharacter::Watch(GASStringContext *psc, const GASString &prop, const GASFunctionRef &callback, const GASValue &userData) {
    GPtr<GASObject> asObj = GetASObject();
    return asObj ? asObj->Watch(psc, prop, callback, userData) : false;
}

bool GFxASCharacter::Unwatch(GASStringContext *psc, const GASString &prop) {
    GPtr<GASObject> asObj = GetASObject();
    return asObj ? asObj->Unwatch(psc, prop) : false;
}

// ***** Focus

bool GFxASCharacter::IsFocusRectEnabled() const {
    if (FocusRect.IsDefined()) return FocusRect.IsTrue();
    GFxASCharacter *prootMovie = GetASRootMovie();
    if (prootMovie != this) return prootMovie->IsFocusRectEnabled();
    return true;
}

void GFxASCharacter::OnFocus(FocusEventType event, GFxASCharacter *oldOrNewFocusCh) {
    GASValue focusMethodVal;
    GASEnvironment *penv = GetASEnvironment();
    GASStringContext *psc = penv->GetSC();
    GASString focusMethodName(psc->GetBuiltin((event == SetFocus) ? GASBuiltin_onSetFocus : GASBuiltin_onKillFocus));
    if (GetMemberRaw(psc, focusMethodName, &focusMethodVal)) {
        GASFunctionRef focusMethod = focusMethodVal.ToFunction();
        if (!focusMethod.IsNull()) {
            if (oldOrNewFocusCh) penv->Push(GASValue(oldOrNewFocusCh));
            else penv->Push(GASValue::NULLTYPE);
            GASValue result;
            focusMethod(GASFnCall(&result, GASValue(this), penv, 1, penv->GetTopIndex()));
            penv->Drop(1);
        }
    }
}

// ***** GFxPointTestCache

GFxPointTestCache::GFxPointTestCache() {
    Root.pHead = &Root;
    Root.pTail = &Root;
    Frame = 0;
    pUnused = 0;
}

GFxPointTestCache::~GFxPointTestCache() {
    while (Root.pHead != &Root) ReleaseNode(Root.pNext);
    while (pUnused) {
        CacheNode *p = pUnused;
        pUnused = p->pNext;
        delete p;
    }
}

void GFxPointTestCache::ReleaseNode(CacheNode *pnode) {
    pnode->pProvider->pHitTestNode = 0;
    pnode->pProvider = 0;
    pnode->Remove();
    if (pnode->Shapes.size()) {
        pnode->Shapes.resize(1);
        pnode->Shapes[0].RemoveAll();
    }
    pnode->pNext = pUnused;
    pUnused = pnode;
}

void GFxPointTestCache::NextFrame() {
    Frame++;
    CacheNode *p = Root.pPrev;
    while (p != &Root) {
        if (Frame - p->Frame <= 5) break;
        ReleaseNode(p);
        p = Root.pPrev;
    }
}

// ***** GFxGenericCharacter

GFxGenericCharacter::GFxGenericCharacter(GFxCharacterDef *pdef, GFxASCharacter *pparent, GFxResourceId id)
    : GFxCharacter(pparent, id), GFxPointTestCacheProvider(&pparent->GetMovieRoot()->PointTestCache), pDef(pdef) {
    GASSERT(pDef);
}

GFxASCharacter *GFxGenericCharacter::GetTopMostMouseEntity(const GPoint<Float> &pt, bool testAll) {
    if (!GetVisible()) return 0;
    GMatrix2D m = GetMatrix();
    GPoint<Float> p;
    m.TransformByInverse(&p, pt);
    if (ClipDepth == 0 && pDef->PointTestLocal(p, true, this)) {
        GFxASCharacter *pParent = GetParent();
        while (pParent && pParent->IsSprite()) {
            GFxSprite *psprite = static_cast<GFxSprite *>(pParent);
            if (testAll || psprite->ActsAsButton()) return psprite;
            pParent = pParent->GetParent();
        }
    }
    return 0;
}

bool GFxGenericCharacter::PointTestLocal(const GPoint<Float> &pt, bool hitTestMask) const { return pDef->PointTestLocal(pt, hitTestMask, this); }
