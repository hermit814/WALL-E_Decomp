
// 0x802921BC, size 0x40, line 24
namespace {
RelativePriority *PhysicsModule::GetPriority(int &a0) const {
    static RelativePriority priority[1] = { { (PriorityOrder)1, Memory::allocModule, 1 } };
    a0 = 1;
    return priority;
}
}

char zz_bss_2881;
char zz_bss_2882;
char zz_bss_2883;
char zz_bss_2884[12];
hkTestEntry *hkUnitTestDatabase;
float gMoppBuildingTime;
float gShapeShrinkingTime;
float gWorldResettingTime;
char zz_bss_28a0[4];
void *moppHavokBuffer;
bool moppHavokBufferReady;
char zz_bss_28a9;
char zz_bss_28aa;
char zz_bss_28ab;
char zz_bss_28ac[4];
hkVector4 gHavokCamFrom;
hkVector4 gHavokCamTo;
hkVector4 gHavokCamUp;
float gHavokCamFOV;
hkThreadMemory *gpThreadMemory;
char *gStackBuffer;
bool _gRenderingInited;
char zz_bss_28ed;
char zz_bss_28ee;
char zz_bss_28ef;
HavokPrimObj gCollSphere;
hkpWorld *ghkSimWorld;
char zz_bss_2904[12];
System::CriticalSection gSimWorldCS;
hkArray<hkpShapeShrinker::ShapeCache> gDoneShapes;
int added;

// 0x802921FC, size 0x4, line 33
namespace {
void PhysicsModule::Startup(int a0) {
}
}

// 0x80292200, size 0x4, line 37
namespace {
void PhysicsModule::Shutdown(int a0) {
}
}
