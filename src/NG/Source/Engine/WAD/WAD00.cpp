// Unity build: the original WAD00.cpp pulls the files below into one translation unit.
#include "walle/game.mch"
#define UNIT_NGWAD00
#include "walle/types_anon.h"



// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_1_663C { virtual void f0(); virtual void f1(); };
struct VObj_0_2_005A { virtual void f0(); virtual void f1(); virtual int f2(); };
struct VObj_0_2_663C { virtual void f0(); virtual void f1(); virtual void f2(); };
struct VObj_4_1_663C { char pad[4]; virtual void f0(); virtual void f1(); };
namespace Video { void AddCinematic(Video::ICinematicElement *); }
namespace Memory { void *AllocGlobalHeap(unsigned long, Memory::GlobalHeapEnum, eMemMgrTag, bool); }
namespace Graphics { namespace SceneGraph { void AttachTemporaryNode(Graphics::Node *, void (*)(Graphics::Node *)); } }
namespace Domains { int DLList_Sort_MemAddr(Domains::AllocEntry *, Domains::AllocEntry *); }
extern World::DTRFrontBufferEntity *DTR_FRONTBUFFER[8];
namespace Loader { Loader::DomainDirMgr *DomainDirectoryManager(); }
namespace Memory { void FreeGlobalHeap(void *, Memory::GlobalHeapEnum); }
namespace Memory { void FreePhysicalMemory(void *, int, Memory::PhysicalMemoryPool); }
namespace Domains { Domains::BlobGlob *GetBlobManager(); }
namespace Overseer { int GetCoordinator(); }
namespace Loader { Domains::MemCallbacks *GetMemCallbacks_DomainDirectory(); }
namespace Overseer { Overseer::ScadMgr *GetScadManager(); }
namespace Loader { Loader::TableManager *GetTableManager(); }
namespace Memory { Memory::StaticStackAllocator *GetThreadStackAllocator(); }
namespace Domains { bool IsDomainUnloading(); }
namespace Util { template<class T0> bool IsType(unsigned int); }
namespace Math { void Mul(Math::Matrix43 &, const Math::Matrix43 &, const Math::Matrix43 &); }
extern "C" void OSLockMutex(int);
extern "C" void OSUnlockMutex(int);
extern "C" void PSMTXConcat(void *, void *, void *);
extern "C" void PushBack__Q24Util12PoolListBaseFv(void *);
namespace Loader { void RegisterDomainUIDDirectory(Domains::MemHandle *, int); }
namespace Domains { namespace DynaMem { void Release(Domains::MemHandle *); } }
namespace Video { void RemoveCinematic(Video::ICinematicElement *); }
namespace Graphics { namespace Channel { template<class T0> void Send(Graphics::Channel::AutoMemberCommandObject2<World::GlobalFXEntity, World::ImmediatePrototypeEntity *, World::ImmediatePrototypeEntity *> *); } }
extern XFColor_s XFcolor[8];
extern "C" void *__ct__Q24Util17PoolAllocatorBaseFv(void *);
extern "C" void *__dt__Q22IO11MediaObjectFv(void *, int);
extern "C" int __vt__Q25Debug16ExceptionHandler[];
extern "C" int __vt__Q25World13RawBlobEntity[];
extern "C" int __vt__Q25World14GlobalFXEntity[];
extern "C" int __vt__Q25World14LightKitEntity[];
extern "C" int __vt__Q25World16VertexDeclEntity[];
extern "C" int __vt__Q25World19CameraFlyBlobEntity[];
extern "C" int __vt__Q25World19CinematicBlobEntity[];
extern "C" int __vt__Q25World19LightKitSceneEntity[];
extern "C" int __vt__Q25World19ScaleformBlobEntity[];
extern "C" int __vt__Q25World20ModelPrototypeEntity[];
extern "C" int __vt__Q27Domains12ActUnloadAll[];
extern "C" int __vt__Q27Domains12MemFastAlloc[];
extern "C" int __vt__Q27Domains13ActCheckpoint[];
extern "C" int __vt__Q27Domains13ActLoadParcel[];
extern "C" int __vt__Q27Domains15ActRegisterEnts[];
extern "C" int __vt__Q27Domains20ActLoadMemFastParcel[];
extern "C" int __vt__Q27Domains20ActLoadTextureParcel[];
extern "C" int __vt__Q28Graphics10VertexDecl[];
extern "C" int __vt__Q28Graphics15LightSectorData[];
extern "C" int __vt__Q28Graphics8LightKit[];
extern "C" int __vt__Q28Overseer15DomLoadProgress[];
namespace Overseer { extern bool allowTestWorldToRun; }
namespace  { extern BasicColorModule bascolormod; }
namespace World { extern World::Schema *basic3DSchema; }
namespace Domains { extern Domains::BlobloidModule blobloidMod; }
namespace Domains { extern System::Module *blobloidModule; }
namespace Loader { extern Loader::BootStrapModule bootStrapMod; }
namespace Loader { extern System::Module *bootStrapModule; }
namespace Graphics { namespace Channel { extern unsigned char *buffer; } }
namespace World { extern World::Schema *cameraFlyBlobSchema; }
namespace World { extern World::Schema *cinematicSchema; }
namespace World { extern World::Schema *clipSchema; }
namespace Basic { extern System::Module *colorModule; }
namespace Configs { namespace  { extern ConfigManager *configManager; } }
namespace Overseer { extern Overseer::CoordinatorModule coordinatorMod; }
namespace Overseer { extern System::Module *coordinatorModule; }
template<class T> inline const T &cref(const T &x) { return x; }
namespace Configs { namespace  { extern char *defaultSectionName; } }
extern unsigned char dkfontdata[672];
extern Domains::DomainModule domainMod;
namespace Domains { extern System::Module *domainModule; }
namespace Domains { extern Domains::DynaMemModule dynaMemMod; }
namespace Domains { extern System::Module *dynaMemModule; }
namespace World { extern World::Schema *effectSchema; }
extern long g_usb_channel;
namespace DebugWiiAssertLog { extern long g_usb_channel; }
extern long g_usb_handle;
namespace DebugWiiAssertLog { extern long g_usb_handle; }
extern HIO2DeviceType g_usb_type;
namespace DebugWiiAssertLog { extern HIO2DeviceType g_usb_type; }
namespace ImmediatePrototypeNS { extern World::ImmediatePrototypeSchema immProtoSchema; }
namespace World { extern World::Schema *immediateGeometrySchema; }
namespace World { extern World::Schema *immediateInstanceSchema; }
namespace World { extern World::Schema *immediatePrototypeSchema; }
namespace World { extern World::Schema *lightKitSceneSchema; }
namespace World { extern World::Schema *lightKitSchema; }
namespace Loader { extern Loader::LSPoolModule lsPoolMod; }
namespace Loader { extern System::Module *lsPoolModule; }
namespace World { extern World::Schema *materialSchema; }
namespace IO { extern System::Module *mediaModule; }
namespace Configs { namespace  { extern Configs::MemCB_INIData memCB_INIData; } }
namespace Domains { extern Domains::MemCB_BorrowedMemory memCB_borrowedMemory; }
extern "C" void *memcpy(void *, const void *, unsigned long);
namespace World { extern World::Schema *modelInstanceSchema; }
namespace World { extern World::Schema *modelPrototypeSchema; }
namespace Loader { extern Loader::MSTQueryModule mstQueryMod; }
namespace Loader { extern System::Module *mstQueryModule; }
extern int nDTR_FRONTBUFFER;
namespace Domains { namespace  { extern Domains::MemHandle nullHandle; } }
namespace  { extern unsigned int randomColorArray[405]; }
namespace Basic { extern int randomColorTableSize; }
namespace Basic { extern unsigned int *randomColorTable; }
namespace World { extern World::Schema *renderModeSchema; }
extern unsigned short s_ScreenEFBHeight;
extern unsigned long s_ScreenEFBSize;
extern unsigned short s_ScreenEFBWidth;
extern unsigned short s_ScreenXFBHeight;
extern unsigned long s_ScreenXFBSize;
extern unsigned short s_ScreenXFBWidth;
namespace Overseer { extern Overseer::ScadMgrModule scadMgrMod; }
namespace Overseer { extern System::Module *scadMgrModule; }
namespace LightKitNS { extern World::LightKitSchema schema; }
namespace MaterialNS { extern World::MaterialSchema schema; }
namespace ClipEntityNS { extern World::ClipSchema schema; }
namespace RenderModeNS { extern World::RenderModeSchema schema; }
namespace VertexDeclNS { extern World::VertexDeclSchema schema; }
namespace EffectEntityNS { extern World::EffectSchema schema; }
namespace SkinGeometryNS { extern World::SkinGeometrySchema schema; }
namespace CameraFlyBlobNS { extern World::CameraFlyBlobSchema schema; }
namespace CinematicBlobNS { extern World::CinematicBlobSchema schema; }
namespace LightKitSceneNS { extern World::LightKitSceneSchema schema; }
namespace ModelPrototypeNS { extern World::ModelPrototypeSchema schema; }
namespace StaticGeometryNS { extern World::StaticGeometrySchema schema; }
namespace TextureResourceNS { extern World::TextureResourceSchema schema; }
namespace  { extern World::Basic3DSchema schema; }
namespace ImmediateGeometryNS { extern World::ImmediateGeometrySchema schema; }
namespace ModelInstanceArticleNS { extern World::ModelInstanceArticleSchema schema; }
namespace ImmediateInstanceArticleNS { extern World::ImmediateInstanceArticleSchema schema; }
namespace TriggerNS { extern World::TriggerSchema schema; }
namespace World { extern World::Schema *skinGeometrySchema; }
extern "C" int snprintf(char *, unsigned long, const char *, ...);
namespace World { extern World::Schema *staticGeometrySchema; }
extern "C" char *strcpy(char *, const char *);
extern "C" char *strncpy(char *, const char *, unsigned long);
namespace Test { extern System::Module *testSuiteModule; }
namespace World { extern World::Schema *textureResourceSchema; }
namespace World { extern World::Schema *triggerSchema; }
namespace World { extern World::Schema *vertexDeclSchema; }
#ifdef NON_MATCHING
struct VObj_0_1_BB62 { virtual void f0(); virtual int f1(Loader::SectionKey *); };
struct VObj_0_1_E8EA { virtual void f0(); virtual void f1(int); };
struct VObj_0_13_E8EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(int); };
struct VObj_4_0_E8EA { char pad[4]; virtual void f0(int); };
namespace Memory { void *AllocPhysicalMemory(int, int, Memory::PhysicalMemoryPool); }
namespace Graphics { Graphics::DirSmapLight *HackGetDirSMapLight(Graphics::eLightIndex); }
namespace Math { void Mul(Math::Matrix43 &, const Math::Matrix43 &, Math::MatrixOpQuaternionEnum, const Math::Quaternion &); }
extern "C" void PopFront__Q24Util12PoolListBaseFv(void *);
namespace Math { void Slerp(Math::Quaternion &, const Math::Quaternion &, const Math::Quaternion &, float); }
extern "C" void *__ct__Q22IO11MediaObjectFv(void *);
extern "C" void *__ct__Q25World19CinematicBlobEntityFPQ25World16EntityHandleBase(void *, void *);
extern "C" int __vt__Q25World10ClipEntity[];
extern "C" int __vt__Q25World14DTRMovieEntity[];
extern "C" int __vt__Q25World20DTRFrontBufferEntity[];
extern "C" int __vt__Q25World20ModelInstanceArticle[];
extern "C" int __vt__Q25World24UVMovementSettingsEntity[];
extern "C" int __vt__Q25World30TextureAnimationSettingsEntity[];
extern "C" int __vt__Q26Loader10OurQueryCB[];
extern "C" int _current_locale;
namespace Math { extern Math::Matrix43 _matIdentity; }
namespace Globals { extern float dt; }
extern "C" double fmod(double, double);
namespace Domains { namespace DynaMem { extern bool g_useMalloc; } }
namespace Domains { extern Domains::MemCB_ParcelLoadAndParse memCB_parcelParsing; }
namespace Loader { namespace  { extern Loader::MemCB_SectTable memCB_sectTable; } }
namespace Domains { namespace  { extern MemCallbackList memCallbackList; } }
extern "C" void *memset(void *, int, unsigned long);
namespace World { namespace  { extern MIALinkedList miaMemPools[1]; } }
namespace World { namespace  { extern MIALinkedList miaPool; } }
namespace World { namespace WorldPrivate { extern Graphics::Scene *primaryScene; } }
extern "C" int strcmp(const char *, const char *);
namespace Math { extern Math::Vector4 vec4OneX; }
namespace Math { extern Math::Vector4 vec4OneY; }
namespace Math { extern Math::Vector4 vec4OneZ; }
namespace Math { extern Math::Vector4 vec4Zero; }
#endif

// The original unit shares one constant pool. Until every function is written, this
// file emits its constants and strings in the original order, so that the offsets
// the functions use are right. It is scaffolding, not original code.
#include "NG/Source/Engine/WAD/WAD00_pool.inc"

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

#include "generated/NG/Source/Engine/Animate/ComboStream.cpp"
#include "NG/Source/Engine/Memory/Global.h"
#include "NG/Source/Engine/Animate/Stream.h"
#include "PowerPC_EABI_Support/Msl/Msl_C++/MSL_Common/Include/new"
#include "NG/Source/Engine/AssetManager/Memory/DynaMemory.h"
#include "generated/NG/Source/Engine/AssetManager/Configs/ConfigMgr.cpp"
#include "generated/NG/Source/Engine/AssetManager/Domains/Blobloids.cpp"
#include "generated/NG/Source/Engine/AssetManager/Domains/Domain.cpp"
#include "NG/Source/Engine/Util/Containers.h"
#include "NG/Source/Engine/AssetManager/Domains/Domain_Pv.h"
#include "NG/Source/Engine/AssetManager/Domains/Domain.h"
#include "NG/Source/Engine/System/Time.h"
#include "NG/Source/Engine/AssetManager/Domains/Blobloids.h"
#include "generated/NG/Source/Engine/AssetManager/Domains/DomainMgr.cpp"
#include "generated/NG/Source/Engine/AssetManager/Loader/BootStrapper.cpp"
#include "NG/Source/Engine/AssetManager/Loader/BootStrapper_Pv.h"
#include "generated/NG/Source/Engine/AssetManager/Loader/LoadHelpers.cpp"
#include "generated/NG/Source/Engine/AssetManager/Loader/LoadQueries.cpp"
#include "generated/NG/Source/Engine/AssetManager/Loader/LoadStream.cpp"
#include "generated/NG/Source/Engine/AssetManager/Loader/TableManager.cpp"
#include "generated/NG/Source/Engine/AssetManager/Memory/DynaMemory.cpp"
#include "generated/NG/Source/Engine/AssetManager/Overseer/Coordinator.cpp"
#include "generated/NG/Source/Engine/AssetManager/Overseer/ScadMgr.cpp"
#include "NG/Source/Engine/Util/Sort.h"
#include "NG/Source/Engine/Basic/Color.cpp"
#include "NG/Source/Engine/Debug/Exception.cpp"
#include "generated/NG/Source/Engine/Entities/Basic3DEntity.cpp"
#include "NG/Source/Engine/Graphics/Model.h"
#include "NG/Source/Engine/Entities/ModelInstanceArticle.h"
#include "NG/Source/Engine/Math/MatrixPC.inl"
#include "NG/Source/Engine/Graphics/Renderable.h"
#include "NG/Source/Engine/Entities/ClipEntity.cpp"
#include "generated/NG/Source/Engine/Entities/EffectEntity.cpp"
#include "NG/Source/Engine/Graphics/Node.h"
#include "NG/Source/Engine/World/EntityClass.h"
#include "generated/NG/Source/Engine/Entities/GeometryEntity.cpp"
#include "NG/Source/Engine/Graphics/Effect.h"
#include "NG/Source/Engine/Entities/Blobs/RawBlobEntity.h"
#include "generated/NG/Source/Engine/Entities/GlobalFXEntity.cpp"
#include "NG/Source/Engine/Entities/GlobalFXEntity.h"
#include "NG/Source/Engine/Graphics/Channel.h"
#include "generated/NG/Source/Engine/Entities/ImmediateGeometryEntity.cpp"
#include "NG/Source/Engine/Entities/ImmediateGeometryEntity.h"
#include "NG/Source/Engine/World/Article.h"
#include "generated/NG/Source/Engine/Entities/ImmediateInstanceArticle.cpp"
#include "generated/NG/Source/Engine/Entities/ImmediatePrototypeEntity.cpp"
#include "NG/Source/Engine/Entities/LightKitEntity.cpp"
#include "generated/NG/Source/Engine/Entities/LightKitSceneEntity.cpp"
#include "generated/NG/Source/Engine/Entities/MaterialEntity.cpp"
#include "NG/Source/Engine/Graphics/Material.h"
#include "generated/NG/Source/Engine/Entities/ModelInstanceArticle.cpp"
#include "NG/Source/Engine/Entities/ModelPrototypeEntity.h"
#include "NG/Source/Engine/Graphics/ModelPrototype.h"
#include "NG/Source/Engine/AssetManager/Overseer/ScadMgr.h"
#include "NG/Source/Shared/WML/IntrinsicDataTypes.h"
#include "NG/Source/Engine/Graphics/Renderable3D.h"
#include "NG/Source/Engine/Graphics/Geometry.h"
#include "NG/Source/Engine/Graphics/SamplerState.h"
#include "NG/Source/Engine/Graphics/Sampler.h"
#include "NG/Source/Engine/Entities/LightKitEntity.h"
#include "NG/Source/Engine/Math/VectorPC.inl"
#include "generated/NG/Source/Engine/Entities/ModelPrototypeEntity.cpp"
#include "NG/Source/Shared/Assets/ModelPrototypeAsset.h"
#include "NG/Source/Engine/Graphics/Builders/StaticBuilder.h"
#include "NG/Source/Engine/Graphics/Light.h"
#include "NG/Source/Engine/Entities/Blobs/SkeletonBlobEntity.h"
#include "NG/Source/Engine/Util/RTTID.h"
#include "generated/NG/Source/Engine/Entities/RenderCustomizerEntity.cpp"
#include "generated/NG/Source/Engine/Entities/RenderModeEntity.cpp"
#include "generated/NG/Source/Engine/Entities/ShaderEntity.cpp"
#include "generated/NG/Source/Engine/Entities/SkinGeometryEntity.cpp"
#include "NG/Source/Engine/Graphics/Builders/SkinBuilder.h"
#include "generated/NG/Source/Engine/Entities/StaticGeometryEntity.cpp"
#include "generated/NG/Source/Engine/Entities/TextureResourceEntity.cpp"
#include "generated/NG/Source/Engine/Entities/TriggerEntity.cpp"
#include "NG/Source/Engine/Entities/VertexDeclEntity.cpp"
#include "NG/Source/Engine/Graphics/VertexDecl.h"
#include "generated/NG/Source/Engine/Entities/Blobs/CameraFlyBlobEntity.cpp"
#include "NG/Source/Engine/Video/ICinematicElement.h"
#include "NG/Source/Engine/Entities/Blobs/CameraFlyBlobEntity.h"
#include "NG/Source/Engine/Graphics/View.h"
#include "generated/NG/Source/Engine/Entities/Blobs/CinematicBlobEntity.cpp"
#include "NG/Source/Engine/Entities/Blobs/Anims/ComboAnimBlobEntity.h"
#include "NG/Source/Engine/Animate/ComboStream.h"
#include "NG/Source/Shared/Assets/ComboAnimBlobAsset.h"
#include "NG/Source/Engine/Math/Matrix.h"
#include "NG/Source/Engine/Entities/Blobs/CMeshBlobEntity.h"
#include "generated/NG/Source/Engine/Entities/Blobs/CMeshBlobEntity.cpp"
#include "generated/NG/Source/Engine/Entities/Blobs/RawBlobEntity.cpp"
#include "generated/NG/Source/Engine/Entities/Blobs/ScaleformBlobEntity.cpp"
#include "generated/NG/Source/Engine/Entities/Blobs/SkeletonBlobEntity.cpp"
#include "generated/NG/Source/Engine/Entities/Blobs/Anims/ComboAnimBlobEntity.cpp"
#include "generated/NG/Source/Engine/Entities/Shaders/GenericShaderEntity.cpp"
#include "NG/Source/Shared/Assets/StateOpTableAsset.h"
#include "NG/Source/Engine/Entity/EntityTypes/BasicObject.cpp"
#include "NG/Source/Engine/Entity/EntityTypes/UnknownThing.cpp"
#include "NG/Source/Engine/Entity/EntityTypes/UnknownThing.h"
#include "NG/Source/Engine/Entity/EntityTypes/BasicObject.h"
#include "NG/Source/Engine/Entities/Shaders/GenericShaderEntity.h"
#include "NG/Source/Engine/Entities/TriggerEntity.h"
#include "NG/Source/Engine/Entities/StaticGeometryEntity.h"
#include "NG/Source/Engine/Entities/SkinGeometryEntity.h"
#include "NG/Source/Engine/Entities/ImmediateInstanceArticle.h"
#include "NG/Source/Engine/Entities/ClipEntity.h"
#include "NG/Source/Engine/Entities/Basic3DEntity.h"
#include "NG/Source/Engine/Entities/RenderCustomizerEntity.h"
#include "NG/Source/Engine/Entities/TextureResourceEntity.h"
#include "NG/Source/Engine/System/Module.h"
#include "NG/Source/Engine/Util/DoubleList.h"

// Functions without line information
// 0x8022C710, size 0x40
// __dt__Q27Configs13MemCB_INIDataFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8022C790, size 0x40
// __dt__Q27Configs17MemCB_HingeConfigFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8022D028, size 0x40
// __dt__Q27Domains14BlobloidModuleFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8022D068, size 0x40
// __dt__Q27Domains9BlobMemCBFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8022E854, size 0x40
// __dt__Q37Domains19@unnamed@WAD00_cpp@15MemCB_ParcelTOCFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8022E8A4, size 0x40
// __dt__Q37Domains19@unnamed@WAD00_cpp@16MemCB_ParcelDATAFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8022EBD8, size 0x40
// __dt__Q27Domains24MemCB_ParcelLoadAndParseFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8022FD04, size 0x1C
// __as__Q34Util38BlockAllocatorArray<Q27Domains6MyUIDs>8IteratorFRCQ34Util38BlockAllocatorArray<Q27Domains6MyUIDs>8Iterator: defined inline in a header, emitted at the end of WAD00.cpp

// 0x80230254, size 0x14
// __ct__Q26System4TimeFRCQ26System4Time: defined inline in a header, emitted at the end of WAD00.cpp

// 0x80230A64, size 0x40
// __dt__Q27Domains12DomainModuleFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x80231214, size 0x40
// __dt__Q26Loader15BootStrapModuleFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8023161C, size 0x40
// __dt__Q26Loader12LoadMemOwnerFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x802333C8, size 0x40
// __dt__Q26Loader12LSPoolModuleFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x80233A14, size 0x40
// __dt__Q26Loader16MemCB_MetaRecordFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x80233D30, size 0x40
// __dt__Q26Loader15MemCB_SectTableFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x80234238, size 0x40
// __dt__Q27Domains13DynaMemModuleFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x80234278, size 0x40
// __dt__Q27Domains17MemOwnerUnclaimedFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x80234EC4, size 0x40
// __dt__Q27Domains20MemCB_BorrowedMemoryFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x80235698, size 0x40
// __dt__Q28Overseer17CoordinatorModuleFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x80236638, size 0x40
// __dt__Q28Overseer13ScadMgrModuleFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x80237898, size 0x40
// __dt__Q219@unnamed@WAD00_cpp@16BasicColorModuleFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x80237B30, size 0x40
// __dt__Q25World13Basic3DSchemaFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x80237EA0, size 0x54
// __dt__Q25World13SpatialEntityFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x80238D1C, size 0x58
// __dt__Q25World13Basic3DEntityFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x80238E14, size 0x40
// __dt__Q25World10ClipSchemaFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x80238E58, size 0x40
// __dt__Q25World12EffectSchemaFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x802390AC, size 0x40
// __dt__Q28Graphics6EffectFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8023A4EC, size 0x54
// __dt__Q25World12EffectEntityFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8023B504, size 0x40
// __dt__Q35World14GeometryEntity9BlobOwnerFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8023C154, size 0x40
// __dt__Q25World23ImmediateGeometrySchemaFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8023C868, size 0x54
// __dt__Q25World23ImmediateGeometryEntityFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8023D630, size 0x40
// __dt__Q25World30ImmediateInstanceArticleSchemaFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8023E310, size 0x40
// __dt__Q25World24ImmediatePrototypeSchemaFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8023E8D4, size 0x54
// __dt__Q25World24ImmediatePrototypeEntityFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8023E928, size 0x40
// __dt__Q25World14LightKitSchemaFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8023EB6C, size 0x54
// __dt__Q25World14LightKitEntityFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8023EBC0, size 0x40
// __dt__Q25World19LightKitSceneSchemaFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8023F330, size 0x44
// __as__Q24Sext18LightKitSceneAssetFRCQ24Sext18LightKitSceneAsset: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8023F48C, size 0x54
// __dt__Q25World19LightKitSceneEntityFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8023F640, size 0x40
// __dt__Q25World14MaterialSchemaFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x802402C8, size 0x54
// __dt__Q25World14MaterialEntityFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024031C, size 0x40
// __dt__Q25World26ModelInstanceArticleSchemaFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024035C, size 0x40
// __dt__Q25World24UVMovementSettingsSchemaFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024039C, size 0x40
// __dt__Q25World58RenderCustomizerSchema<Q25World24UVMovementSettingsEntity>Fv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x802403DC, size 0x40
// __dt__Q25World30TextureAnimationSettingsSchemaFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024041C, size 0x40
// __dt__Q25World64RenderCustomizerSchema<Q25World30TextureAnimationSettingsEntity>Fv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024045C, size 0x40
// __dt__Q25World14DTRMovieSchemaFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024049C, size 0x40
// __dt__Q25World48RenderCustomizerSchema<Q25World14DTRMovieEntity>Fv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x802404DC, size 0x40
// __dt__Q25World20DTRFrontBufferSchemaFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024051C, size 0x40
// __dt__Q25World54RenderCustomizerSchema<Q25World20DTRFrontBufferEntity>Fv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024055C, size 0x40
// __dt__Q25World14GlobalFXSchemaFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x80243E14, size 0x40
// __dt__Q28Graphics15LightSectorDataFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x80245710, size 0x54
// __dt__Q25World20ModelPrototypeEntityFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x80245764, size 0x54
// __dt__Q25World26RenderCustomizerBaseEntityFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x802464CC, size 0x40
// __dt__Q25World16RenderModeSchemaFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x80246764, size 0x54
// __dt__Q25World16RenderModeEntityFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024706C, size 0x40
// __dt__Q25World18SkinGeometrySchemaFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x802470AC, size 0x40
// __dt__Q25World14GeometrySchemaFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x80247470, size 0x40
// __dt__Q28Graphics7BuilderFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x802474F0, size 0x54
// __dt__Q25World14GeometryEntityFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x80247A60, size 0x58
// __dt__Q25World18SkinGeometryEntityFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x80247AB8, size 0x40
// __dt__Q25World20StaticGeometrySchemaFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024885C, size 0x58
// __dt__Q25World20StaticGeometryEntityFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x802488B4, size 0x40
// __dt__Q25World21TextureResourceSchemaFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x80248974, size 0x40
// __dt__Q35World21TextureResourceEntity9BlobOwnerFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x80249024, size 0x54
// __dt__Q25World21TextureResourceEntityFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x80249078, size 0x40
// __dt__Q28Graphics7TextureFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x802491E8, size 0x40
// __dt__Q25World13TriggerSchemaFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x80249724, size 0x58
// __dt__Q25World13TriggerEntityFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024977C, size 0x40
// __dt__Q25World16VertexDeclSchemaFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x80249A14, size 0x54
// __dt__Q25World16VertexDeclEntityFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x80249A68, size 0x40
// __dt__Q25World19CameraFlyBlobSchemaFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x80249BD0, size 0x54
// __dt__Q25World10BlobEntityFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x80249FC8, size 0x4
// __ct__Q35World19CameraFlyBlobEntity12UpdateStructFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024A530, size 0x40
// __dt__Q25World19CinematicBlobSchemaFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024AC08, size 0x58
// __dt__Q25World19CinematicBlobEntityFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024C398, size 0x40
// __dt__Q25World13RawBlobSchemaFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024C5A8, size 0x58
// __dt__Q25World13RawBlobEntityFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024C610, size 0x40
// __dt__Q25World19ScaleformBlobSchemaFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024D25C, size 0x40
// __dt__Q28Graphics8SkeletonFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024D4AC, size 0x58
// __dt__Q25World18SkeletonBlobEntityFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024D504, size 0x40
// __dt__Q25World19ComboAnimBlobSchemaFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024D544, size 0x40
// __dt__Q25World14AnimBlobSchemaFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024D6B0, size 0x58
// __dt__Q25World14AnimBlobEntityFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024D758, size 0x5C
// __dt__Q25World19ComboAnimBlobEntityFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024D7C4, size 0x40
// __dt__Q25World19GenericShaderSchemaFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024DAD4, size 0x40
// __dt__Q28Graphics6ShaderFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024DB14, size 0x54
// __dt__Q25World12ShaderEntityFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024DB68, size 0x40
// __dt__Q28Graphics13GenericShaderFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024E0A0, size 0x58
// __dt__Q25World19GenericShaderEntityFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024E0F8, size 0x40
// __dt__Q25World17BasicObjectSchemaFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024E1B0, size 0x40
// __dt__Q25World18UnknownThingSchemaFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024E6F0, size 0x60
// __dt__Q26Loader14MSTQueryModuleFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024E750, size 0x58
// __dt__Q25World23CollisionMeshBlobEntityFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024E7A8, size 0x58
// __dt__Q25World24UVMovementSettingsEntityFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024E800, size 0x58
// __dt__Q25World30TextureAnimationSettingsEntityFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024E858, size 0x58
// __dt__Q25World14DTRMovieEntityFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024E8B0, size 0x58
// __dt__Q25World20DTRFrontBufferEntityFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024E908, size 0x54
// __dt__Q25World10ClipEntityFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024E95C, size 0x54
// __dt__Q25World14GlobalFXEntityFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024E9B0, size 0x54
// __dt__Q25World11BasicObjectFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024EA04, size 0x54
// __dt__Q25World13UnknownEntityFv: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8024F98C, size 0x8
// TODO: @16@CinematicUpdate__Q25World19CameraFlyBlobEntityFf

// 0x8024F994, size 0x8
// TODO: @16@__dt__Q25World19CameraFlyBlobEntityFv

// 0x8024F99C, size 0x8
// TODO: @16@CinematicUpdate__Q25World19CinematicBlobEntityFf

// 0x8024F9A4, size 0x8
// TODO: @16@__dt__Q25World19CinematicBlobEntityFv


// Instances of templates
// 0x8023BDD0, size 0xC, line 186
template<> void Graphics::Channel::Send<Graphics::Channel::AutoMemberCommandObject2<World::GlobalFXEntity, World::ImmediatePrototypeEntity *, World::ImmediatePrototypeEntity *> >(Graphics::Channel::AutoMemberCommandObject2<World::GlobalFXEntity, World::ImmediatePrototypeEntity *, World::ImmediatePrototypeEntity *> *a0) {
    a0->cb(a0);
}

// 0x80244BC0, size 0x1C, line 26
template<> bool Util::IsType<Graphics::StaticBuilder>(unsigned int a0) {
    return (a0 & 0xfffff800) == 0x84208800;
}


// Functions that only exist as inline definitions in the class. Calling them
// here makes the compiler emit them, as the original unit did.
#pragma dont_inline on
void emit_NGWAD00_0(Memory::StackAllocator *p, void *a0, int a1) { ::new (p) Memory::StackAllocator(a0, a1); }
void emit_NGWAD00_1(Memory::StackAllocator *p, unsigned long a0) { p->Memory::StackAllocator::PushAlign(a0); }
void emit_NGWAD00_2(unsigned long a0, Memory::StackAllocator &a1, eMemMgrTag a2) { operator new(a0, a1, a2); }
void emit_NGWAD00_3(Memory::StackAllocator &a0, eMemMgrTag a1, unsigned long a2) { NewArray<unsigned char, Memory::StackAllocator>(a0, a1, a2); }
void emit_NGWAD00_4(Memory::StackAllocator &a0, eMemMgrTag a1, unsigned long a2) { NewArray<unsigned short, Memory::StackAllocator>(a0, a1, a2); }
void emit_NGWAD00_5(Memory::StackAllocator &a0, eMemMgrTag a1, unsigned long a2) { NewArray<World::ModelPartDefinition, Memory::StackAllocator>(a0, a1, a2); }
void emit_NGWAD00_6(Memory::StackAllocator &a0, eMemMgrTag a1, unsigned long a2) { NewArray<unsigned long long, Memory::StackAllocator>(a0, a1, a2); }
void emit_NGWAD00_7(Memory::StackAllocator &a0, eMemMgrTag a1, unsigned long a2) { NewArray<Math::Vector4, Memory::StackAllocator>(a0, a1, a2); }
void emit_NGWAD00_8(Memory::StackAllocator &a0, eMemMgrTag a1, unsigned long a2) { NewArray<Math::Matrix43, Memory::StackAllocator>(a0, a1, a2); }
void emit_NGWAD00_9(Memory::StackAllocator &a0, eMemMgrTag a1, unsigned long a2) { NewArray<Graphics::Builder *, Memory::StackAllocator>(a0, a1, a2); }
void emit_NGWAD00_10(Memory::StackAllocator &a0, eMemMgrTag a1, unsigned long a2) { NewArray<World::EntityHandle<World::ModelPrototypeEntity> *, Memory::StackAllocator>(a0, a1, a2); }
void emit_NGWAD00_11(Memory::StackAllocator &a0, eMemMgrTag a1, unsigned long a2) { NewArray<World::EntityHandle<World::GeometryEntity> *, Memory::StackAllocator>(a0, a1, a2); }
void emit_NGWAD00_12(const Memory::EntityPoolEnum &a0, eMemMgrTag a1, unsigned long a2) { NewArray<unsigned char, Memory::EntityPoolEnum>(a0, a1, a2); }
void emit_NGWAD00_13(const Memory::ThreadStackEnum &a0, eMemMgrTag a1, unsigned long a2) { NewArray<Math::Vector, Memory::ThreadStackEnum>(a0, a1, a2); }
void emit_NGWAD00_14(const Memory::ThreadStackEnum &a0, eMemMgrTag a1, unsigned long a2) { NewArray<Math::Quaternion, Memory::ThreadStackEnum>(a0, a1, a2); }
void emit_NGWAD00_15(unsigned long a0, void *a1) { operator new(a0, a1); }
void emit_NGWAD00_16(Domains::MemCallbacks *p) { p->Domains::MemCallbacks::~MemCallbacks(); }
void emit_NGWAD00_17(Domains::DynaMem::MemOwner *p) { p->Domains::DynaMem::MemOwner::~MemOwner(); }
void emit_NGWAD00_18(const Util::BlockAllocatorArray<Domains::MyUIDs>::ConstIterator *p, const Util::BlockAllocatorArray<Domains::MyUIDs>::ConstIterator &a0) { p->Util::BlockAllocatorArray<Domains::MyUIDs>::ConstIterator::operator!=(a0); }
void emit_NGWAD00_19(Util::BlockAllocatorArray<Domains::MyUIDs>::Iterator *p) { p->Util::BlockAllocatorArray<Domains::MyUIDs>::Iterator::operator++(); }
void emit_NGWAD00_20(const Util::BlockAllocatorArray<Domains::MyUIDs>::Iterator *p) { p->Util::BlockAllocatorArray<Domains::MyUIDs>::Iterator::operator->(); }
void emit_NGWAD00_21(Util::BlockAllocatorArray<Domains::MyUIDs> *p) { p->Util::BlockAllocatorArray<Domains::MyUIDs>::Begin(); }
void emit_NGWAD00_22(Util::BlockAllocatorArray<Domains::MyUIDs> *p) { p->Util::BlockAllocatorArray<Domains::MyUIDs>::End(); }
void emit_NGWAD00_23(System *p) { System::GetBaseTime(); }
void emit_NGWAD00_24(const Domains::Blobloid *p, unsigned int a0) { p->Domains::Blobloid::OnlyDomainRef(a0); }
void emit_NGWAD00_25(Graphics::Model *p, int a0, const Math::Matrix43 &a1) { p->Graphics::Model::SetChildTransform(a0, a1); }
void emit_NGWAD00_26(Graphics::Model *p, Graphics::Scene *a0) { p->Graphics::Model::Show(a0); }
void emit_NGWAD00_27(Graphics::Model *p, Graphics::Scene *a0) { p->Graphics::Model::Hide(a0); }
void emit_NGWAD00_28(Graphics::Model *p) { p->Graphics::Model::AttachRenderables(); }
void emit_NGWAD00_29(Graphics::Model *p) { p->Graphics::Model::CommitWorldTransformAttached(); }
void emit_NGWAD00_30(Graphics::Model *p) { p->Graphics::Model::InvalidateUpdateFrame(); }
void emit_NGWAD00_31(const World::ModelInstanceArticle *p) { p->World::ModelInstanceArticle::HaveSkeleton(); }
void emit_NGWAD00_32(const World::ModelInstanceArticle *p) { p->World::ModelInstanceArticle::GetSkeleton(); }
void emit_NGWAD00_33(Math::Matrix43 *p, const Math::Matrix43 *q) { *p = *q; }
void emit_NGWAD00_34(Math::Matrix43 *p) { p->Math::Matrix43::MakeIdentity(); }
void emit_NGWAD00_35(Math::Matrix43 *p) { Math::Matrix43::Identity(); }
void emit_NGWAD00_36(Graphics::Renderable *p, const Graphics::Space::RenderAttrib &a0) { p->Graphics::Renderable::SetViewAttrib(a0); }
void emit_NGWAD00_37(Graphics::Renderable *p, int a0, int a1) { p->Graphics::Renderable::SetViewAttribSpaceFilter(a0, a1); }
void emit_NGWAD00_38(Graphics::Node *p) { p->Graphics::Node::Attach(); }
void emit_NGWAD00_39(Graphics::Effect::ParamData *p, unsigned short a0) { p->Get<float>(a0); }
void emit_NGWAD00_40(Graphics::Effect::ParamData *p, unsigned short a0) { p->Get<Graphics::Sampler>(a0); }
void emit_NGWAD00_41(const Graphics::Effect *p, Graphics::Effect::ExposureEnum a0) { p->Graphics::Effect::GetParamFormatTable(a0); }
void emit_NGWAD00_42(const Graphics::Effect *p, Graphics::Effect::ExposureEnum a0) { p->Graphics::Effect::GetParamDataSize(a0); }
void emit_NGWAD00_43(const Graphics::Effect *p, Graphics::Effect::ExposureEnum a0, int a1) { p->Graphics::Effect::FindParam(a0, a1); }
void emit_NGWAD00_44(World::RawBlobEntity::Owner *p) { p->World::RawBlobEntity::Owner::~Owner(); }
void emit_NGWAD00_45(World::ImmediateGeometry *p) { p->World::ImmediateGeometry::~ImmediateGeometry(); }
void emit_NGWAD00_46(World::ArticleSchema *p) { p->World::ArticleSchema::~ArticleSchema(); }
void emit_NGWAD00_47(Graphics::Material *p) { p->Graphics::Material::~Material(); }
void emit_NGWAD00_48(World::ModelPrototypeSchema *p) { p->World::ModelPrototypeSchema::~ModelPrototypeSchema(); }
void emit_NGWAD00_49(const Pointer32<unsigned long long *> *p) { p->Pointer32<unsigned long long *>::Get(); }
void emit_NGWAD00_50(Graphics::SamplerContext *p) { ::new (p) Graphics::SamplerContext(); }
void emit_NGWAD00_51(Graphics::Sampler *p, Graphics::Texture *a0, const Graphics::SamplerContext &a1) { p->Graphics::Sampler::Assign(a0, a1); }
void emit_NGWAD00_52(Math::Vector4 *p, int a0) { p->Math::Vector4::operator[](a0); }
void emit_NGWAD00_53(Graphics::StaticGeometry *p) { p->Graphics::StaticGeometry::~StaticGeometry(); }
void emit_NGWAD00_54(Graphics::StaticBuilder *p) { p->Graphics::StaticBuilder::~StaticBuilder(); }
void emit_NGWAD00_55(Graphics::LightSectorData *p, unsigned int a0, unsigned int a1, unsigned char *a2, Math::Vector4 *a3, Math::Vector4 *a4) { p->Graphics::LightSectorData::Create(a0, a1, a2, a3, a4); }
void emit_NGWAD00_56(Graphics::LightSectorData *p) { p->Graphics::LightSectorData::Empty(); }
void emit_NGWAD00_57(World::SkeletonBlobSchema *p) { p->World::SkeletonBlobSchema::~SkeletonBlobSchema(); }
void emit_NGWAD00_58(Graphics::SkinBuilder *p) { p->Graphics::SkinBuilder::~SkinBuilder(); }
void emit_NGWAD00_59(Graphics::VertexDecl *p) { p->Graphics::VertexDecl::~VertexDecl(); }
void emit_NGWAD00_60(Video::ICinematicElement *p) { p->Video::ICinematicElement::~ICinematicElement(); }
void emit_NGWAD00_61(World::CameraFlyBlobEntity *p) { p->World::CameraFlyBlobEntity::~CameraFlyBlobEntity(); }
void emit_NGWAD00_62(World::CollisionMeshBlobSchema *p) { p->World::CollisionMeshBlobSchema::~CollisionMeshBlobSchema(); }
void emit_NGWAD00_63(World::ImmediateInstanceArticle *p) { p->World::ImmediateInstanceArticle::~ImmediateInstanceArticle(); }
void emit_NGWAD00_64(Configs::MemCB_INIData *p) { p->Configs::MemCB_INIData::~MemCB_INIData(); }
void emit_NGWAD00_65(Configs::MemCB_HingeConfig *p) { p->Configs::MemCB_HingeConfig::~MemCB_HingeConfig(); }
void emit_NGWAD00_66(Domains::BlobloidModule *p) { p->Domains::BlobloidModule::~BlobloidModule(); }
void emit_NGWAD00_67(Domains::BlobMemCB *p) { p->Domains::BlobMemCB::~BlobMemCB(); }
void emit_NGWAD00_68(void **v_) { Domains::MemCB_ParcelTOC * p = (Domains::MemCB_ParcelTOC *)v_[0]; p->Domains::MemCB_ParcelTOC::~MemCB_ParcelTOC(); }
void emit_NGWAD00_69(void **v_) { Domains::MemCB_ParcelDATA * p = (Domains::MemCB_ParcelDATA *)v_[0]; p->Domains::MemCB_ParcelDATA::~MemCB_ParcelDATA(); }
void emit_NGWAD00_70(Domains::MemCB_ParcelLoadAndParse *p) { p->Domains::MemCB_ParcelLoadAndParse::~MemCB_ParcelLoadAndParse(); }
void emit_NGWAD00_71(Util::BlockAllocatorArray<Domains::MyUIDs>::Iterator *p, const Util::BlockAllocatorArray<Domains::MyUIDs>::Iterator &a0) { p->Util::BlockAllocatorArray<Domains::MyUIDs>::Iterator::operator=(a0); }
void emit_NGWAD00_72(System::Time *p, const System::Time &a0) { ::new (p) System::Time(a0); }
void emit_NGWAD00_73(Domains::DomainModule *p) { p->Domains::DomainModule::~DomainModule(); }
void emit_NGWAD00_74(Loader::BootStrapModule *p) { p->Loader::BootStrapModule::~BootStrapModule(); }
void emit_NGWAD00_75(Loader::LoadMemOwner *p) { p->Loader::LoadMemOwner::~LoadMemOwner(); }
void emit_NGWAD00_76(Loader::LSPoolModule *p) { p->Loader::LSPoolModule::~LSPoolModule(); }
void emit_NGWAD00_77(Loader::MemCB_MetaRecord *p) { p->Loader::MemCB_MetaRecord::~MemCB_MetaRecord(); }
void emit_NGWAD00_78(Loader::MemCB_SectTable *p) { p->Loader::MemCB_SectTable::~MemCB_SectTable(); }
void emit_NGWAD00_79(Domains::DynaMemModule *p) { p->Domains::DynaMemModule::~DynaMemModule(); }
void emit_NGWAD00_80(Domains::MemOwnerUnclaimed *p) { p->Domains::MemOwnerUnclaimed::~MemOwnerUnclaimed(); }
void emit_NGWAD00_81(Domains::MemCB_BorrowedMemory *p) { p->Domains::MemCB_BorrowedMemory::~MemCB_BorrowedMemory(); }
void emit_NGWAD00_82(Overseer::CoordinatorModule *p) { p->Overseer::CoordinatorModule::~CoordinatorModule(); }
void emit_NGWAD00_83(Overseer::ScadMgrModule *p) { p->Overseer::ScadMgrModule::~ScadMgrModule(); }
void emit_NGWAD00_84(BasicColorModule *p) { p->BasicColorModule::~BasicColorModule(); }
void emit_NGWAD00_85(World::Basic3DSchema *p) { p->World::Basic3DSchema::~Basic3DSchema(); }
void emit_NGWAD00_86(World::SpatialEntity *p) { p->World::SpatialEntity::~SpatialEntity(); }
void emit_NGWAD00_87(World::Basic3DEntity *p) { p->World::Basic3DEntity::~Basic3DEntity(); }
void emit_NGWAD00_88(World::ClipSchema *p) { p->World::ClipSchema::~ClipSchema(); }
void emit_NGWAD00_89(World::EffectSchema *p) { p->World::EffectSchema::~EffectSchema(); }
void emit_NGWAD00_90(Graphics::Effect *p) { p->Graphics::Effect::~Effect(); }
void emit_NGWAD00_91(World::EffectEntity *p) { p->World::EffectEntity::~EffectEntity(); }
void emit_NGWAD00_92(World::GeometryEntity::BlobOwner *p) { p->World::GeometryEntity::BlobOwner::~BlobOwner(); }
void emit_NGWAD00_93(World::ImmediateGeometrySchema *p) { p->World::ImmediateGeometrySchema::~ImmediateGeometrySchema(); }
void emit_NGWAD00_94(World::ImmediateGeometryEntity *p) { p->World::ImmediateGeometryEntity::~ImmediateGeometryEntity(); }
void emit_NGWAD00_95(World::ImmediateInstanceArticleSchema *p) { p->World::ImmediateInstanceArticleSchema::~ImmediateInstanceArticleSchema(); }
void emit_NGWAD00_96(World::ImmediatePrototypeSchema *p) { p->World::ImmediatePrototypeSchema::~ImmediatePrototypeSchema(); }
void emit_NGWAD00_97(World::ImmediatePrototypeEntity *p) { p->World::ImmediatePrototypeEntity::~ImmediatePrototypeEntity(); }
void emit_NGWAD00_98(World::LightKitSchema *p) { p->World::LightKitSchema::~LightKitSchema(); }
void emit_NGWAD00_99(World::LightKitEntity *p) { p->World::LightKitEntity::~LightKitEntity(); }
void emit_NGWAD00_100(World::LightKitSceneSchema *p) { p->World::LightKitSceneSchema::~LightKitSceneSchema(); }
void emit_NGWAD00_101(Sext::LightKitSceneAsset *p, const Sext::LightKitSceneAsset *q) { *p = *q; }
void emit_NGWAD00_102(World::LightKitSceneEntity *p) { p->World::LightKitSceneEntity::~LightKitSceneEntity(); }
void emit_NGWAD00_103(World::MaterialSchema *p) { p->World::MaterialSchema::~MaterialSchema(); }
void emit_NGWAD00_104(World::MaterialEntity *p) { p->World::MaterialEntity::~MaterialEntity(); }
void emit_NGWAD00_105(World::ModelInstanceArticleSchema *p) { p->World::ModelInstanceArticleSchema::~ModelInstanceArticleSchema(); }
void emit_NGWAD00_106(World::UVMovementSettingsSchema *p) { p->World::UVMovementSettingsSchema::~UVMovementSettingsSchema(); }
void emit_NGWAD00_107(World::RenderCustomizerSchema<World::UVMovementSettingsEntity> *p) { p->World::RenderCustomizerSchema<World::UVMovementSettingsEntity>::~RenderCustomizerSchema(); }
void emit_NGWAD00_108(World::TextureAnimationSettingsSchema *p) { p->World::TextureAnimationSettingsSchema::~TextureAnimationSettingsSchema(); }
void emit_NGWAD00_109(World::RenderCustomizerSchema<World::TextureAnimationSettingsEntity> *p) { p->World::RenderCustomizerSchema<World::TextureAnimationSettingsEntity>::~RenderCustomizerSchema(); }
void emit_NGWAD00_110(World::DTRMovieSchema *p) { p->World::DTRMovieSchema::~DTRMovieSchema(); }
void emit_NGWAD00_111(World::RenderCustomizerSchema<World::DTRMovieEntity> *p) { p->World::RenderCustomizerSchema<World::DTRMovieEntity>::~RenderCustomizerSchema(); }
void emit_NGWAD00_112(World::DTRFrontBufferSchema *p) { p->World::DTRFrontBufferSchema::~DTRFrontBufferSchema(); }
void emit_NGWAD00_113(World::RenderCustomizerSchema<World::DTRFrontBufferEntity> *p) { p->World::RenderCustomizerSchema<World::DTRFrontBufferEntity>::~RenderCustomizerSchema(); }
void emit_NGWAD00_114(World::GlobalFXSchema *p) { p->World::GlobalFXSchema::~GlobalFXSchema(); }
void emit_NGWAD00_115(Graphics::LightSectorData *p) { p->Graphics::LightSectorData::~LightSectorData(); }
void emit_NGWAD00_116(World::ModelPrototypeEntity *p) { p->World::ModelPrototypeEntity::~ModelPrototypeEntity(); }
void emit_NGWAD00_117(World::RenderCustomizerBaseEntity *p) { p->World::RenderCustomizerBaseEntity::~RenderCustomizerBaseEntity(); }
void emit_NGWAD00_118(World::RenderModeSchema *p) { p->World::RenderModeSchema::~RenderModeSchema(); }
void emit_NGWAD00_119(World::RenderModeEntity *p) { p->World::RenderModeEntity::~RenderModeEntity(); }
void emit_NGWAD00_120(World::SkinGeometrySchema *p) { p->World::SkinGeometrySchema::~SkinGeometrySchema(); }
void emit_NGWAD00_121(World::GeometrySchema *p) { p->World::GeometrySchema::~GeometrySchema(); }
void emit_NGWAD00_122(Graphics::Builder *p) { p->Graphics::Builder::~Builder(); }
void emit_NGWAD00_123(World::GeometryEntity *p) { p->World::GeometryEntity::~GeometryEntity(); }
void emit_NGWAD00_124(World::SkinGeometryEntity *p) { p->World::SkinGeometryEntity::~SkinGeometryEntity(); }
void emit_NGWAD00_125(World::StaticGeometrySchema *p) { p->World::StaticGeometrySchema::~StaticGeometrySchema(); }
void emit_NGWAD00_126(World::StaticGeometryEntity *p) { p->World::StaticGeometryEntity::~StaticGeometryEntity(); }
void emit_NGWAD00_127(World::TextureResourceSchema *p) { p->World::TextureResourceSchema::~TextureResourceSchema(); }
void emit_NGWAD00_128(World::TextureResourceEntity::BlobOwner *p) { p->World::TextureResourceEntity::BlobOwner::~BlobOwner(); }
void emit_NGWAD00_129(World::TextureResourceEntity *p) { p->World::TextureResourceEntity::~TextureResourceEntity(); }
void emit_NGWAD00_130(Graphics::Texture *p) { p->Graphics::Texture::~Texture(); }
void emit_NGWAD00_131(World::TriggerSchema *p) { p->World::TriggerSchema::~TriggerSchema(); }
void emit_NGWAD00_132(World::TriggerEntity *p) { p->World::TriggerEntity::~TriggerEntity(); }
void emit_NGWAD00_133(World::VertexDeclSchema *p) { p->World::VertexDeclSchema::~VertexDeclSchema(); }
void emit_NGWAD00_134(World::VertexDeclEntity *p) { p->World::VertexDeclEntity::~VertexDeclEntity(); }
void emit_NGWAD00_135(World::CameraFlyBlobSchema *p) { p->World::CameraFlyBlobSchema::~CameraFlyBlobSchema(); }
void emit_NGWAD00_136(World::BlobEntity *p) { p->World::BlobEntity::~BlobEntity(); }
void emit_NGWAD00_137(World::CameraFlyBlobEntity::UpdateStruct *p) { new (p) World::CameraFlyBlobEntity::UpdateStruct(); }
void emit_NGWAD00_138(World::CinematicBlobSchema *p) { p->World::CinematicBlobSchema::~CinematicBlobSchema(); }
void emit_NGWAD00_139(World::CinematicBlobEntity *p) { p->World::CinematicBlobEntity::~CinematicBlobEntity(); }
void emit_NGWAD00_140(World::RawBlobSchema *p) { p->World::RawBlobSchema::~RawBlobSchema(); }
void emit_NGWAD00_141(World::RawBlobEntity *p) { p->World::RawBlobEntity::~RawBlobEntity(); }
void emit_NGWAD00_142(World::ScaleformBlobSchema *p) { p->World::ScaleformBlobSchema::~ScaleformBlobSchema(); }
void emit_NGWAD00_143(Graphics::Skeleton *p) { p->Graphics::Skeleton::~Skeleton(); }
void emit_NGWAD00_144(World::SkeletonBlobEntity *p) { p->World::SkeletonBlobEntity::~SkeletonBlobEntity(); }
void emit_NGWAD00_145(World::ComboAnimBlobSchema *p) { p->World::ComboAnimBlobSchema::~ComboAnimBlobSchema(); }
void emit_NGWAD00_146(World::AnimBlobSchema *p) { p->World::AnimBlobSchema::~AnimBlobSchema(); }
void emit_NGWAD00_147(World::AnimBlobEntity *p) { p->World::AnimBlobEntity::~AnimBlobEntity(); }
void emit_NGWAD00_148(World::ComboAnimBlobEntity *p) { p->World::ComboAnimBlobEntity::~ComboAnimBlobEntity(); }
void emit_NGWAD00_149(World::GenericShaderSchema *p) { p->World::GenericShaderSchema::~GenericShaderSchema(); }
void emit_NGWAD00_150(Graphics::Shader *p) { p->Graphics::Shader::~Shader(); }
void emit_NGWAD00_151(World::ShaderEntity *p) { p->World::ShaderEntity::~ShaderEntity(); }
void emit_NGWAD00_152(Graphics::GenericShader *p) { p->Graphics::GenericShader::~GenericShader(); }
void emit_NGWAD00_153(World::GenericShaderEntity *p) { p->World::GenericShaderEntity::~GenericShaderEntity(); }
void emit_NGWAD00_154(World::BasicObjectSchema *p) { p->World::BasicObjectSchema::~BasicObjectSchema(); }
void emit_NGWAD00_155(World::UnknownThingSchema *p) { p->World::UnknownThingSchema::~UnknownThingSchema(); }
void emit_NGWAD00_156(Loader::MSTQueryModule *p) { p->Loader::MSTQueryModule::~MSTQueryModule(); }
void emit_NGWAD00_157(World::CollisionMeshBlobEntity *p) { p->World::CollisionMeshBlobEntity::~CollisionMeshBlobEntity(); }
void emit_NGWAD00_158(World::UVMovementSettingsEntity *p) { p->World::UVMovementSettingsEntity::~UVMovementSettingsEntity(); }
void emit_NGWAD00_159(World::TextureAnimationSettingsEntity *p) { p->World::TextureAnimationSettingsEntity::~TextureAnimationSettingsEntity(); }
void emit_NGWAD00_160(World::DTRMovieEntity *p) { p->World::DTRMovieEntity::~DTRMovieEntity(); }
void emit_NGWAD00_161(World::DTRFrontBufferEntity *p) { p->World::DTRFrontBufferEntity::~DTRFrontBufferEntity(); }
void emit_NGWAD00_162(World::ClipEntity *p) { p->World::ClipEntity::~ClipEntity(); }
void emit_NGWAD00_163(World::GlobalFXEntity *p) { p->World::GlobalFXEntity::~GlobalFXEntity(); }
void emit_NGWAD00_164(World::BasicObject *p) { p->World::BasicObject::~BasicObject(); }
void emit_NGWAD00_165(World::UnknownEntity *p) { p->World::UnknownEntity::~UnknownEntity(); }
#pragma dont_inline reset
