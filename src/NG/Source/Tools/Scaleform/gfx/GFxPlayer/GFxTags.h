#ifndef INC_GFXTAGS_H
#define INC_GFXTAGS_H

// Numbers of the tags in SWF files
enum GFxTagType {
    GFxTag_End = 0,
    GFxTag_EndFrame = 1,
    GFxTag_DefineShape = 2,
    GFxTag_PlaceObject = 4,
    GFxTag_RemoveObject = 5,
    GFxTag_DefineBitsJpeg = 6,
    GFxTag_ButtonCharacter = 7,
    GFxTag_JpegTables = 8,
    GFxTag_SetBackgroundColor = 9,
    GFxTag_DefineFont = 10,
    GFxTag_DefineText = 11,
    GFxTag_DoAction = 12,
    GFxTag_DefineFontInfo = 13,
    GFxTag_DefineSound = 14,
    GFxTag_StartSound = 15,
    GFxTag_ButtonSound = 17,
    GFxTag_DefineBitsLossless = 20,
    GFxTag_DefineBitsJpeg2 = 21,
    GFxTag_DefineShape2 = 22,
    GFxTag_Protect = 24,
    GFxTag_PlaceObject2 = 26,
    GFxTag_RemoveObject2 = 28,
    GFxTag_DefineShape3 = 32,
    GFxTag_DefineText2 = 33,
    GFxTag_DefineEditText = 37,
    GFxTag_ButtonCharacter2 = 34,
    GFxTag_DefineBitsJpeg3 = 35,
    GFxTag_DefineBitsLossless2 = 36,
    GFxTag_Sprite = 39,
    GFxTag_FrameLabel = 43,
    GFxTag_DefineShapeMorph = 46,
    GFxTag_DefineFont2 = 48,
    GFxTag_Export = 56,
    GFxTag_Import = 57,
    GFxTag_DoInitAction = 59,
    GFxTag_DefineFontInfo2 = 62,
    GFxTag_FileAttributes = 69,
    GFxTag_PlaceObject3 = 70,
    GFxTag_Import2 = 71,
    GFxTag_CSMTextSettings = 74,
    GFxTag_DefineFont3 = 75,
    GFxTag_Metadata = 77,
    GFxTag_DefineShape4 = 83,
    GFxTag_DefineShapeMorph2 = 84,
    GFxTag_SWF_TagTableEnd = 85,
    GFxTag_ExporterInfo = 1000,
    GFxTag_DefineExternalImage = 1001,
    GFxTag_FontTextureInfo = 1002,
    GFxTag_DefineExternalGradient = 1003,
    GFxTag_DefineGradientMap = 1004,
    GFxTag_GFX_TagTableEnd = 1005,
    GFxTag_GFX_TagTableBegin = 1000
};

struct GFxTagInfo {
    GFxTagType TagType;
    int TagOffset;
    int TagLength;
    int TagDataOffset;
};

#endif
