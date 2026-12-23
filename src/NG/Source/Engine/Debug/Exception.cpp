#ifdef NON_MATCHING
// 0x802378DC, size 0x13C, line 135. Compiles, but does not match the original code.
void Debug::MapFileData::LoadMapFile() {
    IO::File mapFile;
    IO::FileError file_err;
    char filename[256];
    if (this->mapFilename) {
        mapFile.stream = 0;
        snprintf(filename, 256, "%s%c%s", System::config->io.mediaIO.contentRoot, System::config->io.mediaIO.pathDelim, this->mapFilename);
        if (!mapFile.Open(filename, 17, file_err)) {
            mapFile.Close(IO::File::okay);
            return;
        }
        int t1 = (unsigned int)mapFile.stream->Size(IO::File::okay) + 1;
        void *t2 = Memory::AllocGlobalHeap(t1, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)127, false);
        mapFile.stream->Read(t2, (unsigned int)mapFile.stream->Size(IO::File::okay), file_err);
        mapFile.Close(file_err);
        *(unsigned char *)((char *)t2 + (unsigned int)mapFile.stream->Size(IO::File::okay)) = 0;
        DeleteArray((Memory::GlobalHeapEnum)0, (unsigned char *)t2, 1);
        mapFile.Close(IO::File::okay);
    }
}
#endif

// 0x80237A18, size 0xC0, line 967
Debug::ExceptionHandler::~ExceptionHandler() {
    if (this->active) {
        this->active = false;
    }
    if (&this->mapFileData) {
        if (this->mapFileData.mapFuncStrings) {
            DeleteArray((Memory::GlobalHeapEnum)0, this->mapFileData.mapFuncStrings, 1);
            this->mapFileData.mapFuncStrings = 0;
        }
        if (this->mapFileData.mapFuncList) {
            DeleteArray((Memory::GlobalHeapEnum)0, this->mapFileData.mapFuncList, 1);
            this->mapFileData.mapFuncList = 0;
        }
    }
}

char zz_data_c20[16] = { 1 };

// 0x80237AD8, size 0x40, line 975
RelativePriority *Debug::ExceptionHandler::GetPriority(int &a0) const {
    static RelativePriority priority[1] = { { (PriorityOrder)1, IO::mediaModule, 1 } };
    a0 = 1;
    return priority;
}

long g_usb_channel = -1;
HIO2DeviceType g_usb_type = (HIO2DeviceType)-1;
long g_usb_handle = -1;
unsigned short s_ScreenEFBWidth = 640;
unsigned short s_ScreenEFBHeight = 480;
unsigned long s_ScreenEFBSize = 0xe1000;
unsigned short s_ScreenXFBWidth = 640;
unsigned short s_ScreenXFBHeight = 480;
unsigned long s_ScreenXFBSize = 0x96000;
namespace DebugWiiAssertLog { long g_usb_channel = -1; }
namespace DebugWiiAssertLog { HIO2DeviceType g_usb_type = (HIO2DeviceType)-1; }
namespace DebugWiiAssertLog { long g_usb_handle = -1; }
namespace World { World::Schema *basic3DSchema = (World::Schema *)&schema; }
char zz_data_c68[160] = { 1 };
namespace World { World::Schema *clipSchema = (World::Schema *)&ClipEntityNS::schema; }
char zz_data_d0c[4] = { 1 };
namespace World { World::Schema *effectSchema = (World::Schema *)&EffectEntityNS::schema; }
char zz_data_d14[4] = { 1 };
char zz_data_d18[52] = { 1 };
namespace World { World::Schema *immediateGeometrySchema = (World::Schema *)&ImmediateGeometryNS::schema; }
char zz_data_d50[44] = { 1 };
namespace World { World::Schema *immediateInstanceSchema = (World::Schema *)&ImmediateInstanceArticleNS::schema; }
char zz_data_d80[16] = { 1 };
namespace World { World::Schema *immediatePrototypeSchema = (World::Schema *)&ImmediatePrototypeNS::immProtoSchema; }
char zz_data_d94[36] = { 1 };
namespace World { World::Schema *lightKitSchema = (World::Schema *)&LightKitNS::schema; }
char zz_data_dbc[36] = { 1 };
namespace World { World::Schema *lightKitSceneSchema = (World::Schema *)&LightKitSceneNS::schema; }
char zz_data_de4[12] = { 1 };
namespace World { World::Schema *materialSchema = (World::Schema *)&MaterialNS::schema; }
char zz_data_df4[36] = { 1 };
namespace World { World::Schema *modelInstanceSchema = (World::Schema *)&ModelInstanceArticleNS::schema; }
char zz_data_e1c[20] = { 1 };
namespace World { namespace  { MIAPoolConfig miaPoolConfig[1] = { { 300, 368 } }; } }
char zz_data_e38[40] = { 1 };
namespace World { World::Schema *modelPrototypeSchema = (World::Schema *)&ModelPrototypeNS::schema; }
char zz_data_e64[164] = { 1 };
namespace World { World::Schema *renderModeSchema = (World::Schema *)&RenderModeNS::schema; }
char zz_data_f0c[4] = { 1 };
char zz_data_f10[76] = { 1 };
namespace World { World::Schema *skinGeometrySchema = (World::Schema *)&SkinGeometryNS::schema; }
char zz_data_f60[48] = { 1 };
namespace World { World::Schema *staticGeometrySchema = (World::Schema *)&StaticGeometryNS::schema; }
char zz_data_f94[4] = { 1 };
char zz_data_f98[52] = { 1 };
namespace World { World::Schema *textureResourceSchema = (World::Schema *)&TextureResourceNS::schema; }
char zz_data_fd0[84] = { 1 };
namespace World { World::Schema *triggerSchema = (World::Schema *)&TriggerNS::schema; }
char zz_data_1028[12] = { 1 };
namespace World { World::Schema *vertexDeclSchema = (World::Schema *)&VertexDeclNS::schema; }
char zz_data_1038[32] = { 1 };
namespace World { World::Schema *cameraFlyBlobSchema = (World::Schema *)&CameraFlyBlobNS::schema; }
char zz_data_105c[4] = { 1 };
char zz_data_1060[4] = { 1 };
namespace World { World::Schema *cinematicSchema = (World::Schema *)&CinematicBlobNS::schema; }

// 0x80237B18, size 0x18, line 986
void Debug::ExceptionHandler::Startup(int a0) {
    if (!this->active) {
        return;
    }
    this->mapFileData.LoadMapFile();
}
