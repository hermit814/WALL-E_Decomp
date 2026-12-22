// 0x800EAD90, size 0x88, line 460
// TODO: int GameMain(int, char **)
//   locals: System::Game game

// 0x800EAE20, size 0x18, line 547
void zMainSetNextScene(unsigned int a0, const char *a1) {
    gameSceneID = a0;
    strncpy(gameScene, a1, 128);
}

// 0x800EAE40, size 0x10, line 562
void zMainWRSTDone() {
    wrstDone = true;
}

// 0x800EAE50, size 0x10, line 569
void zMainMNLSDone() {
    mnlsDone = true;
}

#ifdef NON_MATCHING
// 0x800EAEA0, size 0x80, line 577. Compiles, but does not match the original code.
void DisplayHBMDisallowedIcon() {
    if (!hbmDisallowedIconAsset) {
        unsigned int t1 = xStrHash("%d" + 360);
        void *t2 = xUIDMgrFindAsset(t1, 0);
        hbmDisallowedIconAsset = (Sext::zScaleformAsset *)t2;
        if (t2) {
            zScaleform_Init(&hbmDisallowedIcon, (Sext::zScaleformAsset *)t2);
            hbmDisallowedIcon.zScaleform::DoSetup();
            World::ScaleformBlobEntity::LoadTextures();
            hbmDisallowedIcon.Play();
        }
    } else {
        hbmDisallowedIcon.Play();
    }
}
#endif

// 0x800EAF20, size 0xC38, line 599
// TODO: bool zMainInit()
//   locals: bool done; char ini[256]; int i; Sext::zScaleformAsset *strapScreenAsset; unsigned int strapScreenHash; char *
//           WRIST_STRAP_REFERENCE

// 0x800EBB60, size 0x470, line 1136
// TODO: void zMainParseINIGlobals(xIniFile *)
//   locals: unsigned int noDamage; char *SCENE_ID_MNU_START_TEXT; char *videosys

// 0x800EBFD0, size 0x420, line 1258
// TODO: bool zMainLoopBodyFirst()

// 0x800EC3F0, size 0x8CC, line 1487
// TODO: void zMainReadINI(const char *)
//   locals: char *str; unsigned int size; xIniFile *ini; char *temp_str; unsigned int num_levels; int fileSize; IO::File i
//           niFile; IO::FileError file_err; char *watermark
