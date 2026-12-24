// 0x802378DC, size 0x13C, line 135
void Debug::MapFileData::LoadMapFile() {
    void *t5;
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
        long long t3 = mapFile.stream->Size(IO::File::okay);
        t5 = Memory::AllocGlobalHeap((unsigned int)t3 + 1, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)127, false);
        mapFile.stream->Read(t5, t3, file_err);
        mapFile.Close(file_err);
        *(unsigned char *)((char *)t5 + t3) = 0;
        DeleteArray((Memory::GlobalHeapEnum)0, (unsigned char *)t5, 1);
        mapFile.Close(IO::File::okay);
    }
}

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
char zz_bss_672;
char zz_bss_673;
char zz_bss_674[340];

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

// 0x80237B18, size 0x18, line 986
void Debug::ExceptionHandler::Startup(int a0) {
    if (!this->active) {
        return;
    }
    this->mapFileData.LoadMapFile();
}
