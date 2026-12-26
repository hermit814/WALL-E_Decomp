// GFxCapabilities.cpp - ActionScript System.capabilities object: properties of the player and of the machine

#include "GFxCapabilities.h"
#include "GFxPlayerImpl.h"

inline GASString GFxCapabilities_OS(GASStringContext *psc) { return GASString(psc->CreateConstString("WII")); }

inline GASString GFxCapabilities_Manufacturer(GASStringContext *psc) { return GASString(psc->CreateConstString("Scaleform Other OS Name")); }

inline GASString GFxCapabilities_Version(GASStringContext *psc) { return GASString(psc->CreateConstString("GFX 8,0,0,0")); }

// All capabilities as an URL encoded string
GASString GFxCapabilities_ServerString(GASEnvironment *penv) {
    GASStringContext *psc = penv->GetSC();
    GFxString temp;

    temp += "A=f";     // avHardwareDisable
    temp += "&SA=f";   // hasStreamingAudio
    temp += "&SV=f";   // hasStreamingVideo
    temp += "&EV=f";   // hasEmbeddedVideo
    temp += "&MP3=f";  // hasMP3
    temp += "&AE=f";   // hasAudioEncoder
    temp += "&VE=f";   // hasVideoEncoder
    temp += "&ACC=f";  // hasAccessibility
    temp += "&PR=f";   // hasPrinting
    temp += "&SP=f";   // hasScreenPlayback
    temp += "&SB=f";   // hasScreenBroadcast
    temp += "&DEB=f";  // isDebugger

    temp += "&V=";
    GFxString etemp;
    GFxString vtemp(GFxCapabilities_Version(psc).ToCStr());
    GASGlobalContext::Escape(vtemp.ToCStr(), vtemp.GetSize(), &etemp);
    temp += etemp.ToCStr();

    temp += "&M=";
    etemp.Clear();
    GFxString mtemp(GFxCapabilities_Manufacturer(psc).ToCStr());
    GASGlobalContext::Escape(mtemp.ToCStr(), mtemp.GetSize(), &etemp);
    temp += etemp.ToCStr();

    GViewport vp;
    penv->GetMovieRoot()->GetViewport(&vp);
    temp += "&R=";
    temp += GASValue(vp.BufferWidth).ToString(penv).ToCStr();
    temp += "x";
    temp += GASValue(vp.BufferHeight).ToString(penv).ToCStr();

    temp += "&DP=72";
    temp += "&COL=color";
    temp += "&AR=1.0";

    temp += "&OS=";
    etemp.Clear();
    GFxString ostemp(GFxCapabilities_OS(psc).ToCStr());
    GASGlobalContext::Escape(ostemp.ToCStr(), ostemp.GetSize(), &etemp);
    temp += etemp.ToCStr();

    temp += "&L=en";
    temp += "&PT=External";
    temp += "&AVD=f";
    temp += "&LFD=f";
    temp += "&WD=f";

    return penv->CreateString(temp);
}

GASCapabilitiesCtorFunction::GASCapabilitiesCtorFunction(GASStringContext *psc) {
    GASPropFlags flags = GASPropFlags(GASPropFlags::PropFlag_DontDelete | GASPropFlags::PropFlag_ReadOnly);

    GASValue falseVal(false);
    GASObject::SetMemberRaw(psc, GASString(psc->CreateConstString("avHardwareDisable")), falseVal, flags);
    GASObject::SetMemberRaw(psc, GASString(psc->CreateConstString("hasAccessibility")), falseVal, flags);
    GASObject::SetMemberRaw(psc, GASString(psc->CreateConstString("hasAudio")), falseVal, flags);
    GASObject::SetMemberRaw(psc, GASString(psc->CreateConstString("hasAudioEncoder")), falseVal, flags);
    GASObject::SetMemberRaw(psc, GASString(psc->CreateConstString("hasEmbeddedVideo")), falseVal, flags);
    GASObject::SetMemberRaw(psc, GASString(psc->CreateConstString("hasIME")), falseVal, flags);
    GASObject::SetMemberRaw(psc, GASString(psc->CreateConstString("hasMP3")), falseVal, flags);
    GASObject::SetMemberRaw(psc, GASString(psc->CreateConstString("hasPrinting")), falseVal, flags);
    GASObject::SetMemberRaw(psc, GASString(psc->CreateConstString("hasScreenBroadcast")), falseVal, flags);
    GASObject::SetMemberRaw(psc, GASString(psc->CreateConstString("hasScreenPlayback")), falseVal, flags);
    GASObject::SetMemberRaw(psc, GASString(psc->CreateConstString("hasStreamingAudio")), falseVal, flags);
    GASObject::SetMemberRaw(psc, GASString(psc->CreateConstString("hasStreamingVideo")), falseVal, flags);
    GASObject::SetMemberRaw(psc, GASString(psc->CreateConstString("hasVideoEncoder")), falseVal, flags);
    GASObject::SetMemberRaw(psc, GASString(psc->CreateConstString("isDebugger")), falseVal, flags);
    GASObject::SetMemberRaw(psc, GASString(psc->CreateConstString("localFileReadDisable")), falseVal, flags);
    GASObject::SetMemberRaw(psc, GASString(psc->CreateConstString("language")), GASValue(GASString(psc->CreateConstString("en"))), flags);
    GASObject::SetMemberRaw(psc, GASString(psc->CreateConstString("manufacturer")), GASValue(GFxCapabilities_Manufacturer(psc)), flags);
    GASObject::SetMemberRaw(psc, GASString(psc->CreateConstString("os")), GASValue(GFxCapabilities_OS(psc)), flags);
    GASObject::SetMemberRaw(psc, GASString(psc->CreateConstString("pixelAspectRatio")), GASValue(1.0), flags);
    GASObject::SetMemberRaw(psc, GASString(psc->CreateConstString("playerType")), GASValue(GASString(psc->CreateConstString("External"))), flags);
    GASObject::SetMemberRaw(psc, GASString(psc->CreateConstString("screenColor")), GASValue(GASString(psc->CreateConstString("color"))), flags);
    GASObject::SetMemberRaw(psc, GASString(psc->CreateConstString("screenDPI")), GASValue(72.0), flags);
    GASObject::SetMemberRaw(psc, GASString(psc->CreateConstString("version")), GASValue(GFxCapabilities_Version(psc)), flags);
    GASObject::SetMemberRaw(psc, GASString(psc->CreateConstString("windowlessDisable")), falseVal, flags);

    // These are made by GetMember
    GASObject::SetMemberRaw(psc, GASString(psc->CreateConstString("screenResolutionX")), GASValue(GASValue::UNSET), flags);
    GASObject::SetMemberRaw(psc, GASString(psc->CreateConstString("screenResolutionY")), GASValue(GASValue::UNSET), flags);
    GASObject::SetMemberRaw(psc, GASString(psc->CreateConstString("serverString")), GASValue(GASValue::UNSET), flags);
}

bool GASCapabilitiesCtorFunction::GetMember(GASEnvironment *penv, const GASString &name, GASValue *val) {
    if (penv->IsCaseSensitive()) {
        if (name == "screenResolutionX") {
            GViewport vp;
            penv->GetMovieRoot()->GetViewport(&vp);
            *val = GASValue(vp.BufferWidth);
            return true;
        } else if (name == "screenResolutionY") {
            GViewport vp;
            penv->GetMovieRoot()->GetViewport(&vp);
            *val = GASValue(vp.BufferHeight);
            return true;
        } else if (name == "serverString") {
            *val = GASValue(GFxCapabilities_ServerString(penv));
            return true;
        }
    } else {
        GASStringContext *psc = penv->GetSC();
        if (psc->CompareConstString_CaseInsensitive(name, "screenResolutionX")) {
            GViewport vp;
            penv->GetMovieRoot()->GetViewport(&vp);
            *val = GASValue(vp.BufferWidth);
            return true;
        } else if (psc->CompareConstString_CaseInsensitive(name, "screenResolutionY")) {
            GViewport vp;
            penv->GetMovieRoot()->GetViewport(&vp);
            *val = GASValue(vp.BufferHeight);
            return true;
        } else if (psc->CompareConstString_CaseInsensitive(name, "serverString")) {
            *val = GASValue(GFxCapabilities_ServerString(penv));
            return true;
        }
    }
    return GASObject::GetMember(penv, name, val);
}
