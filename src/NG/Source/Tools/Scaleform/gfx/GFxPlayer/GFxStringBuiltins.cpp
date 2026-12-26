// GFxStringBuiltins.cpp - names the ActionScript interpreter needs itself

#include "GFxStringBuiltins.h"

// In the order of GASBuiltinType
const char *GFx_pASBuiltinTable[GASBuiltinConst_Count_] = {
    "", "Object", "Array", "String", "Number", "Boolean", "MovieClip", "Function", "Sound", "Button", "TextField",
    "Color", "Transform", "Matrix", "Point", "Rectangle", "ColorTransform", "capabilities", "Stage", "AsBroadcaster",
    "Date", "Selection", "XML", "XMLSoket", "Math", "Key", "Mouse", "ExternalInterface", "MovieClipLoader",
    "BitmapData", "LoadVars", "TextFormat", "<unknown>", "<bad type>", "<undefined>", ".", "..", "undefined", "null",
    "true", "false", "string", "number", "boolean", "movieclip", "object", "function", "this", "super", "_global",
    "_root", "_parent", "_level0", "_level0.", "arguments", "callee", "caller", "gfxExtensions", "NaN", "Infinity",
    "-Infinity", "prototype", "__proto__", "constructor", "__constructor__", "_listeners", "__resolve",
    "[type Function]", "[type Object]", "[object Object]", "toString", "valueOf", "onSetFocus", "onKillFocus",
    "INVALID", "onPress", "onRelease", "onReleaseOutside", "onRollOver", "onRollOut", "onDragOver", "onDragOut",
    "@keyPress@", "@initialize@", "onLoad", "onUnload", "onEnterFrame", "onMouseDown", "onMouseUp", "onMouseMove",
    "onMouseWheel", "onKeyDown", "onKeyUp", "onData", "@construct@", "onLoadStart", "onLoadError", "onLoadProgress",
    "onLoadInit", "onSockClose", "onSockConnect", "onSockData", "onSockXML", "onXMLLoad", "onXMLData", "width",
    "height", "useHandCursor", "x", "y", "xMin", "xMax", "yMin", "yMax", "setCursorType", "LEFT", "RIGHT", "MIDDLE",
    "ARROW", "HAND", "IBEAM", "0", "1", "2", "3", "4", "5", "6", "7", "length",
};

GASStringBuiltinManager::GASStringBuiltinManager() { InitBuiltins(); }

GASStringBuiltinManager::~GASStringBuiltinManager() { ReleaseBuiltins(); }

const char *GASStringBuiltinManager::GetBuiltinCStr(GASBuiltinType t) { return GFx_pASBuiltinTable[t]; }

void GASStringBuiltinManager::InitBuiltins() {
    const char *pstr;
    for (UInt i = 0; i < GASBuiltinConst_Count_; i++) {
        pstr = GFx_pASBuiltinTable[i];
        GASString str = StringManager.CreateConstString(pstr, gfc_strlen(pstr), GASString::Flag_Builtin);
        Builtins[i].pNode = str.pNode;
        str.pNode->AddRef();
        str.pNode->ResolveLowercase_Impl();
    }
}

void GASStringBuiltinManager::ReleaseBuiltins() {
    for (UInt i = 0; i < GASBuiltinConst_Count_; i++) {
        Builtins[i].pNode->Release();
        Builtins[i].pNode = 0;
    }
}
