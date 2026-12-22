// Unity build: the original WAD00.cpp pulls the files below into one translation unit.
#define UNIT_NGWAD00
#define INLINE_DTORS
#include "walle/types.h"

// Functions and globals defined in other units, or later in this one
struct VObj_0_1_663C { virtual void f0(); virtual void f1(); };
struct VObj_0_2_005A { virtual void f0(); virtual void f1(); virtual int f2(); };
struct VObj_4_1_663C { char pad[4]; virtual void f0(); virtual void f1(); };
namespace Video { void AddCinematic(Video::ICinematicElement *); }
namespace Memory { void *AllocGlobalHeap(unsigned long, Memory::GlobalHeapEnum, eMemMgrTag, bool); }
namespace Loader { Loader::DomainDirMgr *DomainDirectoryManager(); }
namespace Memory { void FreeGlobalHeap(void *, Memory::GlobalHeapEnum); }
namespace Domains { Domains::BlobGlob *GetBlobManager(); }
namespace Overseer { int GetCoordinator(); }
namespace Overseer { Overseer::ScadMgr *GetScadManager(); }
namespace Loader { Loader::TableManager *GetTableManager(); }
namespace Memory { Memory::StaticStackAllocator *GetThreadStackAllocator(); }
namespace Loader { void RegisterDomainUIDDirectory(Domains::MemHandle *, int); }
namespace Video { void RemoveCinematic(Video::ICinematicElement *); }
extern "C" int __vt__Q25World13RawBlobEntity[];
extern "C" int __vt__Q25World14GlobalFXEntity[];
extern "C" int __vt__Q25World19CinematicBlobEntity[];
extern "C" int __vt__Q25World19LightKitSceneEntity[];
extern "C" int __vt__Q25World19ScaleformBlobEntity[];
extern "C" int __vt__Q25World20ModelPrototypeEntity[];
extern "C" int __vt__Q27Domains12MemFastAlloc[];
extern "C" int __vt__Q28Graphics15LightSectorData[];
extern "C" int __vt__Q28Overseer15DomLoadProgress[];
namespace Domains { extern Domains::BlobloidModule blobloidMod; }
namespace Graphics { namespace Channel { extern unsigned char *buffer; } }
namespace Overseer { extern Overseer::CoordinatorModule coordinatorMod; }
namespace Domains { extern Domains::MemCB_BorrowedMemory memCB_borrowedMemory; }
extern "C" void *memcpy(void *, const void *, unsigned long);
namespace Loader { extern Loader::MSTQueryModule mstQueryMod; }
namespace Overseer { extern Overseer::ScadMgrModule scadMgrMod; }
namespace Globals { extern unsigned int updateFrameNumber; }
#ifdef NON_MATCHING
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_1_BB62 { virtual void f0(); virtual int f1(Loader::SectionKey *); };
struct VObj_64_1_663C { char pad[100]; virtual void f0(); virtual void f1(); };
struct VObj_10_1_663C { char pad[16]; virtual void f0(); virtual void f1(); };
namespace Graphics { namespace SceneGraph { void AttachTemporaryNode(Graphics::Node *, void (*)(Graphics::Node *)); } }
namespace Domains { int DLList_Sort_MemAddr(Domains::AllocEntry *, Domains::AllocEntry *); }
extern World::DTRFrontBufferEntity *DTR_FRONTBUFFER[8];
namespace Memory { void FreePhysicalMemory(void *, int, Memory::PhysicalMemoryPool); }
namespace Loader { Domains::MemCallbacks *GetMemCallbacks_DomainDirectory(); }
namespace Domains { bool IsDomainUnloading(); }
extern "C" long long OSGetTime(void);
extern "C" void OSLockMutex(int);
extern "C" void OSUnlockMutex(int);
extern "C" void *__ct__Q22IO11MediaObjectFv(void *);
extern "C" int __vt__Q25World10ClipEntity[];
extern "C" int __vt__Q25World14DTRMovieEntity[];
extern "C" int __vt__Q25World14LightKitEntity[];
extern "C" int __vt__Q25World16VertexDeclEntity[];
extern "C" int __vt__Q25World19CameraFlyBlobEntity[];
extern "C" int __vt__Q25World20DTRFrontBufferEntity[];
extern "C" int __vt__Q25World24UVMovementSettingsEntity[];
extern "C" int __vt__Q25World30TextureAnimationSettingsEntity[];
extern "C" int __vt__Q26Loader10OurQueryCB[];
extern "C" int __vt__Q27Domains12ActUnloadAll[];
extern "C" int __vt__Q27Domains13ActCheckpoint[];
extern "C" int __vt__Q27Domains13ActLoadParcel[];
extern "C" int __vt__Q27Domains15ActRegisterEnts[];
extern "C" int __vt__Q27Domains20ActLoadMemFastParcel[];
extern "C" int __vt__Q27Domains20ActLoadTextureParcel[];
extern "C" int __vt__Q28Graphics10VertexDecl[];
extern "C" int __vt__Q28Graphics8LightKit[];
namespace Overseer { extern bool allowTestWorldToRun; }
extern Domains::DomainModule domainMod;
namespace Globals { extern float dt; }
namespace Loader { extern Loader::LSPoolModule lsPoolMod; }
extern "C" void *memset(void *, int, unsigned long);
extern int nDTR_FRONTBUFFER;
extern "C" char *strcpy(char *, const char *);
extern "C" char *strncpy(char *, const char *, unsigned long);
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

#include "NG/Source/Engine/Animate/ComboStream.cpp"
#include "NG/Source/Engine/Memory/Global.h"
#include "NG/Source/Engine/Animate/Stream.h"
#include "PowerPC_EABI_Support/Msl/Msl_C++/MSL_Common/Include/new"
#include "NG/Source/Engine/AssetManager/Memory/DynaMemory.h"
#include "NG/Source/Engine/AssetManager/Configs/ConfigMgr.cpp"
#include "NG/Source/Engine/AssetManager/Domains/Blobloids.cpp"
#include "NG/Source/Engine/AssetManager/Domains/Domain.cpp"
#include "NG/Source/Engine/Util/Containers.h"
#include "NG/Source/Engine/AssetManager/Domains/Domain_Pv.h"
#include "NG/Source/Engine/AssetManager/Domains/Domain.h"
#include "NG/Source/Engine/System/Time.h"
#include "NG/Source/Engine/AssetManager/Domains/Blobloids.h"
#include "NG/Source/Engine/AssetManager/Domains/DomainMgr.cpp"
#include "NG/Source/Engine/AssetManager/Loader/BootStrapper.cpp"
#include "NG/Source/Engine/AssetManager/Loader/BootStrapper_Pv.h"
#include "NG/Source/Engine/AssetManager/Loader/LoadHelpers.cpp"
#include "NG/Source/Engine/AssetManager/Loader/LoadQueries.cpp"
#include "NG/Source/Engine/AssetManager/Loader/LoadStream.cpp"
#include "NG/Source/Engine/AssetManager/Loader/TableManager.cpp"
#include "NG/Source/Engine/AssetManager/Memory/DynaMemory.cpp"
#include "NG/Source/Engine/AssetManager/Overseer/Coordinator.cpp"
#include "NG/Source/Engine/AssetManager/Overseer/ScadMgr.cpp"
#include "NG/Source/Engine/Util/Sort.h"
#include "NG/Source/Engine/Basic/Color.cpp"
#include "NG/Source/Engine/Debug/Exception.cpp"
#include "NG/Source/Engine/Entities/Basic3DEntity.cpp"
#include "NG/Source/Engine/Graphics/Model.h"
#include "NG/Source/Engine/Entities/ModelInstanceArticle.h"
#include "NG/Source/Engine/Math/MatrixPC.inl"
#include "NG/Source/Engine/Graphics/Renderable.h"
#include "NG/Source/Engine/Entities/ClipEntity.cpp"
#include "NG/Source/Engine/Entities/EffectEntity.cpp"
#include "NG/Source/Engine/Graphics/Node.h"
#include "NG/Source/Engine/World/EntityClass.h"
#include "NG/Source/Engine/Entities/GeometryEntity.cpp"
#include "NG/Source/Engine/Graphics/Effect.h"
#include "NG/Source/Engine/Entities/Blobs/RawBlobEntity.h"
#include "NG/Source/Engine/Entities/GlobalFXEntity.cpp"
#include "NG/Source/Engine/Entities/GlobalFXEntity.h"
#include "NG/Source/Engine/Graphics/Channel.h"
#include "NG/Source/Engine/Entities/ImmediateGeometryEntity.cpp"
#include "NG/Source/Engine/Entities/ImmediateGeometryEntity.h"
#include "NG/Source/Engine/World/Article.h"
#include "NG/Source/Engine/Entities/ImmediateInstanceArticle.cpp"
#include "NG/Source/Engine/Entities/ImmediatePrototypeEntity.cpp"
#include "NG/Source/Engine/Entities/LightKitEntity.cpp"
#include "NG/Source/Engine/Entities/LightKitSceneEntity.cpp"
#include "NG/Source/Engine/Entities/MaterialEntity.cpp"
#include "NG/Source/Engine/Graphics/Material.h"
#include "NG/Source/Engine/Entities/ModelInstanceArticle.cpp"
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
#include "NG/Source/Engine/Entities/ModelPrototypeEntity.cpp"
#include "NG/Source/Shared/Assets/ModelPrototypeAsset.h"
#include "NG/Source/Engine/Graphics/Builders/StaticBuilder.h"
#include "NG/Source/Engine/Graphics/Light.h"
#include "NG/Source/Engine/Entities/Blobs/SkeletonBlobEntity.h"
#include "NG/Source/Engine/Util/RTTID.h"
#include "NG/Source/Engine/Entities/RenderCustomizerEntity.cpp"
#include "NG/Source/Engine/Entities/RenderModeEntity.cpp"
#include "NG/Source/Engine/Entities/ShaderEntity.cpp"
#include "NG/Source/Engine/Entities/SkinGeometryEntity.cpp"
#include "NG/Source/Engine/Graphics/Builders/SkinBuilder.h"
#include "NG/Source/Engine/Entities/StaticGeometryEntity.cpp"
#include "NG/Source/Engine/Entities/TextureResourceEntity.cpp"
#include "NG/Source/Engine/Entities/TriggerEntity.cpp"
#include "NG/Source/Engine/Entities/VertexDeclEntity.cpp"
#include "NG/Source/Engine/Graphics/VertexDecl.h"
#include "NG/Source/Engine/Entities/Blobs/CameraFlyBlobEntity.cpp"
#include "NG/Source/Engine/Video/ICinematicElement.h"
#include "NG/Source/Engine/Entities/Blobs/CameraFlyBlobEntity.h"
#include "NG/Source/Engine/Graphics/View.h"
#include "NG/Source/Engine/Entities/Blobs/CinematicBlobEntity.cpp"
#include "NG/Source/Engine/Entities/Blobs/Anims/ComboAnimBlobEntity.h"
#include "NG/Source/Engine/Animate/ComboStream.h"
#include "NG/Source/Shared/Assets/ComboAnimBlobAsset.h"
#include "NG/Source/Engine/Math/Matrix.h"
#include "NG/Source/Engine/Entities/Blobs/CMeshBlobEntity.h"
#include "NG/Source/Engine/Entities/Blobs/CMeshBlobEntity.cpp"
#include "NG/Source/Engine/Entities/Blobs/RawBlobEntity.cpp"
#include "NG/Source/Engine/Entities/Blobs/ScaleformBlobEntity.cpp"
#include "NG/Source/Engine/Entities/Blobs/SkeletonBlobEntity.cpp"
#include "NG/Source/Engine/Entities/Blobs/Anims/ComboAnimBlobEntity.cpp"
#include "NG/Source/Engine/Entities/Shaders/GenericShaderEntity.cpp"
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
// __dt__Q27Configs13MemCB_INIDataFv: defined inline in the class, see the end of WAD00.cpp

// 0x8022C790, size 0x40
// __dt__Q27Configs17MemCB_HingeConfigFv: defined inline in the class, see the end of WAD00.cpp

// 0x8022D028, size 0x40
// __dt__Q27Domains14BlobloidModuleFv: defined inline in the class, see the end of WAD00.cpp

// 0x8022D068, size 0x40
// __dt__Q27Domains9BlobMemCBFv: defined inline in the class, see the end of WAD00.cpp

// 0x8022E854, size 0x40
// TODO: __dt__Q37Domains19@unnamed@WAD00_cpp@15MemCB_ParcelTOCFv

// 0x8022E8A4, size 0x40
// TODO: __dt__Q37Domains19@unnamed@WAD00_cpp@16MemCB_ParcelDATAFv

// 0x8022EBD8, size 0x40
// __dt__Q27Domains24MemCB_ParcelLoadAndParseFv: defined inline in the class, see the end of WAD00.cpp

// 0x8022FD04, size 0x1C
// TODO: __as__Q34Util38BlockAllocatorArray<Q27Domains6MyUIDs>8IteratorFRCQ34Util38BlockAllocatorArray<Q27Domains6MyUIDs>8Iterator

// 0x80230254, size 0x14
// TODO: __ct__Q26System4TimeFRCQ26System4Time

// 0x80230A64, size 0x40
// __dt__Q27Domains12DomainModuleFv: defined inline in the class, see the end of WAD00.cpp

// 0x80231214, size 0x40
// __dt__Q26Loader15BootStrapModuleFv: defined inline in the class, see the end of WAD00.cpp

// 0x8023161C, size 0x40
// __dt__Q26Loader12LoadMemOwnerFv: defined inline in the class, see the end of WAD00.cpp

// 0x802333C8, size 0x40
// __dt__Q26Loader12LSPoolModuleFv: defined inline in the class, see the end of WAD00.cpp

// 0x80233A14, size 0x40
// __dt__Q26Loader16MemCB_MetaRecordFv: defined inline in the class, see the end of WAD00.cpp

// 0x80233D30, size 0x40
// __dt__Q26Loader15MemCB_SectTableFv: defined inline in the class, see the end of WAD00.cpp

// 0x80234238, size 0x40
// __dt__Q27Domains13DynaMemModuleFv: defined inline in the class, see the end of WAD00.cpp

// 0x80234278, size 0x40
// __dt__Q27Domains17MemOwnerUnclaimedFv: defined inline in the class, see the end of WAD00.cpp

// 0x80234EC4, size 0x40
// __dt__Q27Domains20MemCB_BorrowedMemoryFv: defined inline in the class, see the end of WAD00.cpp

// 0x80235698, size 0x40
// __dt__Q28Overseer17CoordinatorModuleFv: defined inline in the class, see the end of WAD00.cpp

// 0x80236638, size 0x40
// __dt__Q28Overseer13ScadMgrModuleFv: defined inline in the class, see the end of WAD00.cpp

// 0x80237898, size 0x40
// __dt__Q219@unnamed@WAD00_cpp@16BasicColorModuleFv: defined inline in the class, see the end of WAD00.cpp

// 0x80237B30, size 0x40
// __dt__Q25World13Basic3DSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x80237EA0, size 0x54
// TODO: __dt__Q25World13SpatialEntityFv

// 0x80238D1C, size 0x58
// TODO: __dt__Q25World13Basic3DEntityFv

// 0x80238E14, size 0x40
// __dt__Q25World10ClipSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x80238E58, size 0x40
// __dt__Q25World12EffectSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x802390AC, size 0x40
// __dt__Q28Graphics6EffectFv: defined inline in the class, see the end of WAD00.cpp

// 0x8023A4EC, size 0x54
// TODO: __dt__Q25World12EffectEntityFv

// 0x8023B504, size 0x40
// __dt__Q35World14GeometryEntity9BlobOwnerFv: defined inline in the class, see the end of WAD00.cpp

// 0x8023C154, size 0x40
// __dt__Q25World23ImmediateGeometrySchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x8023C868, size 0x54
// TODO: __dt__Q25World23ImmediateGeometryEntityFv

// 0x8023D630, size 0x40
// __dt__Q25World30ImmediateInstanceArticleSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x8023E310, size 0x40
// __dt__Q25World24ImmediatePrototypeSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x8023E8D4, size 0x54
// TODO: __dt__Q25World24ImmediatePrototypeEntityFv

// 0x8023E928, size 0x40
// __dt__Q25World14LightKitSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x8023EB6C, size 0x54
// TODO: __dt__Q25World14LightKitEntityFv

// 0x8023EBC0, size 0x40
// __dt__Q25World19LightKitSceneSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x8023F330, size 0x44
// TODO: __as__Q24Sext18LightKitSceneAssetFRCQ24Sext18LightKitSceneAsset

// 0x8023F48C, size 0x54
// TODO: __dt__Q25World19LightKitSceneEntityFv

// 0x8023F640, size 0x40
// __dt__Q25World14MaterialSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x802402C8, size 0x54
// TODO: __dt__Q25World14MaterialEntityFv

// 0x8024031C, size 0x40
// __dt__Q25World26ModelInstanceArticleSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x8024035C, size 0x40
// __dt__Q25World24UVMovementSettingsSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x8024039C, size 0x40
// __dt__Q25World58RenderCustomizerSchema<Q25World24UVMovementSettingsEntity>Fv: defined inline in the class, see the end of WAD00.cpp

// 0x802403DC, size 0x40
// __dt__Q25World30TextureAnimationSettingsSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x8024041C, size 0x40
// __dt__Q25World64RenderCustomizerSchema<Q25World30TextureAnimationSettingsEntity>Fv: defined inline in the class, see the end of WAD00.cpp

// 0x8024045C, size 0x40
// __dt__Q25World14DTRMovieSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x8024049C, size 0x40
// __dt__Q25World48RenderCustomizerSchema<Q25World14DTRMovieEntity>Fv: defined inline in the class, see the end of WAD00.cpp

// 0x802404DC, size 0x40
// __dt__Q25World20DTRFrontBufferSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x8024051C, size 0x40
// __dt__Q25World54RenderCustomizerSchema<Q25World20DTRFrontBufferEntity>Fv: defined inline in the class, see the end of WAD00.cpp

// 0x8024055C, size 0x40
// __dt__Q25World14GlobalFXSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x80243E14, size 0x40
// __dt__Q28Graphics15LightSectorDataFv: defined inline in the class, see the end of WAD00.cpp

// 0x80245710, size 0x54
// TODO: __dt__Q25World20ModelPrototypeEntityFv

// 0x80245764, size 0x54
// TODO: __dt__Q25World26RenderCustomizerBaseEntityFv

// 0x802464CC, size 0x40
// __dt__Q25World16RenderModeSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x80246764, size 0x54
// TODO: __dt__Q25World16RenderModeEntityFv

// 0x8024706C, size 0x40
// __dt__Q25World18SkinGeometrySchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x802470AC, size 0x40
// __dt__Q25World14GeometrySchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x80247470, size 0x40
// __dt__Q28Graphics7BuilderFv: defined inline in the class, see the end of WAD00.cpp

// 0x802474F0, size 0x54
// TODO: __dt__Q25World14GeometryEntityFv

// 0x80247A60, size 0x58
// TODO: __dt__Q25World18SkinGeometryEntityFv

// 0x80247AB8, size 0x40
// __dt__Q25World20StaticGeometrySchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x8024885C, size 0x58
// TODO: __dt__Q25World20StaticGeometryEntityFv

// 0x802488B4, size 0x40
// __dt__Q25World21TextureResourceSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x80248974, size 0x40
// __dt__Q35World21TextureResourceEntity9BlobOwnerFv: defined inline in the class, see the end of WAD00.cpp

// 0x80249024, size 0x54
// TODO: __dt__Q25World21TextureResourceEntityFv

// 0x80249078, size 0x40
// __dt__Q28Graphics7TextureFv: defined inline in the class, see the end of WAD00.cpp

// 0x802491E8, size 0x40
// __dt__Q25World13TriggerSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x80249724, size 0x58
// TODO: __dt__Q25World13TriggerEntityFv

// 0x8024977C, size 0x40
// __dt__Q25World16VertexDeclSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x80249A14, size 0x54
// TODO: __dt__Q25World16VertexDeclEntityFv

// 0x80249A68, size 0x40
// __dt__Q25World19CameraFlyBlobSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x80249BD0, size 0x54
// TODO: __dt__Q25World10BlobEntityFv

#ifdef NON_MATCHING
// 0x80249FC8, size 0x4. Compiles, but does not match the original code.
World::CameraFlyBlobEntity::UpdateStruct::UpdateStruct() {
}
#endif

// 0x8024A530, size 0x40
// __dt__Q25World19CinematicBlobSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x8024AC08, size 0x58
// TODO: __dt__Q25World19CinematicBlobEntityFv

// 0x8024C398, size 0x40
// __dt__Q25World13RawBlobSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x8024C5A8, size 0x58
// TODO: __dt__Q25World13RawBlobEntityFv

// 0x8024C610, size 0x40
// __dt__Q25World19ScaleformBlobSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x8024D25C, size 0x40
// __dt__Q28Graphics8SkeletonFv: defined inline in the class, see the end of WAD00.cpp

// 0x8024D4AC, size 0x58
// TODO: __dt__Q25World18SkeletonBlobEntityFv

// 0x8024D504, size 0x40
// __dt__Q25World19ComboAnimBlobSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x8024D544, size 0x40
// __dt__Q25World14AnimBlobSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x8024D6B0, size 0x58
// TODO: __dt__Q25World14AnimBlobEntityFv

// 0x8024D758, size 0x5C
// TODO: __dt__Q25World19ComboAnimBlobEntityFv

// 0x8024D7C4, size 0x40
// __dt__Q25World19GenericShaderSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x8024DAD4, size 0x40
// __dt__Q28Graphics6ShaderFv: defined inline in the class, see the end of WAD00.cpp

// 0x8024DB14, size 0x54
// TODO: __dt__Q25World12ShaderEntityFv

// 0x8024DB68, size 0x40
// __dt__Q28Graphics13GenericShaderFv: defined inline in the class, see the end of WAD00.cpp

// 0x8024E0A0, size 0x58
// TODO: __dt__Q25World19GenericShaderEntityFv

// 0x8024E0F8, size 0x40
// __dt__Q25World17BasicObjectSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x8024E1B0, size 0x40
// __dt__Q25World18UnknownThingSchemaFv: defined inline in the class, see the end of WAD00.cpp

// 0x8024E6F0, size 0x60
// __dt__Q26Loader14MSTQueryModuleFv: defined inline in the class, see the end of WAD00.cpp

// 0x8024E750, size 0x58
// TODO: __dt__Q25World23CollisionMeshBlobEntityFv

// 0x8024E7A8, size 0x58
// TODO: __dt__Q25World24UVMovementSettingsEntityFv

// 0x8024E800, size 0x58
// TODO: __dt__Q25World30TextureAnimationSettingsEntityFv

// 0x8024E858, size 0x58
// TODO: __dt__Q25World14DTRMovieEntityFv

// 0x8024E8B0, size 0x58
// TODO: __dt__Q25World20DTRFrontBufferEntityFv

// 0x8024E908, size 0x54
// TODO: __dt__Q25World10ClipEntityFv

// 0x8024E95C, size 0x54
// TODO: __dt__Q25World14GlobalFXEntityFv

// 0x8024E9B0, size 0x54
// TODO: __dt__Q25World11BasicObjectFv

// 0x8024EA04, size 0x54
// TODO: __dt__Q25World13UnknownEntityFv

// 0x8024F98C, size 0x8
// TODO: @16@CinematicUpdate__Q25World19CameraFlyBlobEntityFf

// 0x8024F994, size 0x8
// TODO: @16@__dt__Q25World19CameraFlyBlobEntityFv

// 0x8024F99C, size 0x8
// TODO: @16@CinematicUpdate__Q25World19CinematicBlobEntityFf

// 0x8024F9A4, size 0x8
// TODO: @16@__dt__Q25World19CinematicBlobEntityFv


// Functions that only exist as inline definitions in the class. Calling them
// here makes the compiler emit them, as the original unit did.
#pragma dont_inline on
void emit_NGWAD00_0(Configs::MemCB_INIData *p) { p->Configs::MemCB_INIData::~MemCB_INIData(); }
void emit_NGWAD00_1(Configs::MemCB_HingeConfig *p) { p->Configs::MemCB_HingeConfig::~MemCB_HingeConfig(); }
void emit_NGWAD00_2(Domains::BlobloidModule *p) { p->Domains::BlobloidModule::~BlobloidModule(); }
void emit_NGWAD00_3(Domains::BlobMemCB *p) { p->Domains::BlobMemCB::~BlobMemCB(); }
void emit_NGWAD00_4(Domains::MemCB_ParcelLoadAndParse *p) { p->Domains::MemCB_ParcelLoadAndParse::~MemCB_ParcelLoadAndParse(); }
void emit_NGWAD00_5(Domains::DomainModule *p) { p->Domains::DomainModule::~DomainModule(); }
void emit_NGWAD00_6(Loader::BootStrapModule *p) { p->Loader::BootStrapModule::~BootStrapModule(); }
void emit_NGWAD00_7(Loader::LoadMemOwner *p) { p->Loader::LoadMemOwner::~LoadMemOwner(); }
void emit_NGWAD00_8(Loader::LSPoolModule *p) { p->Loader::LSPoolModule::~LSPoolModule(); }
void emit_NGWAD00_9(Loader::MemCB_MetaRecord *p) { p->Loader::MemCB_MetaRecord::~MemCB_MetaRecord(); }
void emit_NGWAD00_10(Loader::MemCB_SectTable *p) { p->Loader::MemCB_SectTable::~MemCB_SectTable(); }
void emit_NGWAD00_11(Domains::DynaMemModule *p) { p->Domains::DynaMemModule::~DynaMemModule(); }
void emit_NGWAD00_12(Domains::MemOwnerUnclaimed *p) { p->Domains::MemOwnerUnclaimed::~MemOwnerUnclaimed(); }
void emit_NGWAD00_13(Domains::MemCB_BorrowedMemory *p) { p->Domains::MemCB_BorrowedMemory::~MemCB_BorrowedMemory(); }
void emit_NGWAD00_14(Overseer::CoordinatorModule *p) { p->Overseer::CoordinatorModule::~CoordinatorModule(); }
void emit_NGWAD00_15(Overseer::ScadMgrModule *p) { p->Overseer::ScadMgrModule::~ScadMgrModule(); }
void emit_NGWAD00_16(BasicColorModule *p) { p->BasicColorModule::~BasicColorModule(); }
void emit_NGWAD00_17(World::Basic3DSchema *p) { p->World::Basic3DSchema::~Basic3DSchema(); }
void emit_NGWAD00_18(World::ClipSchema *p) { p->World::ClipSchema::~ClipSchema(); }
void emit_NGWAD00_19(World::EffectSchema *p) { p->World::EffectSchema::~EffectSchema(); }
void emit_NGWAD00_20(Graphics::Effect *p) { p->Graphics::Effect::~Effect(); }
void emit_NGWAD00_21(World::GeometryEntity::BlobOwner *p) { p->World::GeometryEntity::BlobOwner::~BlobOwner(); }
void emit_NGWAD00_22(World::ImmediateGeometrySchema *p) { p->World::ImmediateGeometrySchema::~ImmediateGeometrySchema(); }
void emit_NGWAD00_23(World::ImmediateInstanceArticleSchema *p) { p->World::ImmediateInstanceArticleSchema::~ImmediateInstanceArticleSchema(); }
void emit_NGWAD00_24(World::ImmediatePrototypeSchema *p) { p->World::ImmediatePrototypeSchema::~ImmediatePrototypeSchema(); }
void emit_NGWAD00_25(World::LightKitSchema *p) { p->World::LightKitSchema::~LightKitSchema(); }
void emit_NGWAD00_26(World::LightKitSceneSchema *p) { p->World::LightKitSceneSchema::~LightKitSceneSchema(); }
void emit_NGWAD00_27(World::MaterialSchema *p) { p->World::MaterialSchema::~MaterialSchema(); }
void emit_NGWAD00_28(World::ModelInstanceArticleSchema *p) { p->World::ModelInstanceArticleSchema::~ModelInstanceArticleSchema(); }
void emit_NGWAD00_29(World::UVMovementSettingsSchema *p) { p->World::UVMovementSettingsSchema::~UVMovementSettingsSchema(); }
void emit_NGWAD00_30(World::RenderCustomizerSchema<World::UVMovementSettingsEntity> *p) { p->World::RenderCustomizerSchema<World::UVMovementSettingsEntity>::~RenderCustomizerSchema(); }
void emit_NGWAD00_31(World::TextureAnimationSettingsSchema *p) { p->World::TextureAnimationSettingsSchema::~TextureAnimationSettingsSchema(); }
void emit_NGWAD00_32(World::RenderCustomizerSchema<World::TextureAnimationSettingsEntity> *p) { p->World::RenderCustomizerSchema<World::TextureAnimationSettingsEntity>::~RenderCustomizerSchema(); }
void emit_NGWAD00_33(World::DTRMovieSchema *p) { p->World::DTRMovieSchema::~DTRMovieSchema(); }
void emit_NGWAD00_34(World::RenderCustomizerSchema<World::DTRMovieEntity> *p) { p->World::RenderCustomizerSchema<World::DTRMovieEntity>::~RenderCustomizerSchema(); }
void emit_NGWAD00_35(World::DTRFrontBufferSchema *p) { p->World::DTRFrontBufferSchema::~DTRFrontBufferSchema(); }
void emit_NGWAD00_36(World::RenderCustomizerSchema<World::DTRFrontBufferEntity> *p) { p->World::RenderCustomizerSchema<World::DTRFrontBufferEntity>::~RenderCustomizerSchema(); }
void emit_NGWAD00_37(World::GlobalFXSchema *p) { p->World::GlobalFXSchema::~GlobalFXSchema(); }
void emit_NGWAD00_38(Graphics::LightSectorData *p) { p->Graphics::LightSectorData::~LightSectorData(); }
void emit_NGWAD00_39(World::RenderModeSchema *p) { p->World::RenderModeSchema::~RenderModeSchema(); }
void emit_NGWAD00_40(World::SkinGeometrySchema *p) { p->World::SkinGeometrySchema::~SkinGeometrySchema(); }
void emit_NGWAD00_41(World::GeometrySchema *p) { p->World::GeometrySchema::~GeometrySchema(); }
void emit_NGWAD00_42(Graphics::Builder *p) { p->Graphics::Builder::~Builder(); }
void emit_NGWAD00_43(World::StaticGeometrySchema *p) { p->World::StaticGeometrySchema::~StaticGeometrySchema(); }
void emit_NGWAD00_44(World::TextureResourceSchema *p) { p->World::TextureResourceSchema::~TextureResourceSchema(); }
void emit_NGWAD00_45(World::TextureResourceEntity::BlobOwner *p) { p->World::TextureResourceEntity::BlobOwner::~BlobOwner(); }
void emit_NGWAD00_46(Graphics::Texture *p) { p->Graphics::Texture::~Texture(); }
void emit_NGWAD00_47(World::TriggerSchema *p) { p->World::TriggerSchema::~TriggerSchema(); }
void emit_NGWAD00_48(World::VertexDeclSchema *p) { p->World::VertexDeclSchema::~VertexDeclSchema(); }
void emit_NGWAD00_49(World::CameraFlyBlobSchema *p) { p->World::CameraFlyBlobSchema::~CameraFlyBlobSchema(); }
void emit_NGWAD00_50(World::CinematicBlobSchema *p) { p->World::CinematicBlobSchema::~CinematicBlobSchema(); }
void emit_NGWAD00_51(World::RawBlobSchema *p) { p->World::RawBlobSchema::~RawBlobSchema(); }
void emit_NGWAD00_52(World::ScaleformBlobSchema *p) { p->World::ScaleformBlobSchema::~ScaleformBlobSchema(); }
void emit_NGWAD00_53(Graphics::Skeleton *p) { p->Graphics::Skeleton::~Skeleton(); }
void emit_NGWAD00_54(World::ComboAnimBlobSchema *p) { p->World::ComboAnimBlobSchema::~ComboAnimBlobSchema(); }
void emit_NGWAD00_55(World::AnimBlobSchema *p) { p->World::AnimBlobSchema::~AnimBlobSchema(); }
void emit_NGWAD00_56(World::GenericShaderSchema *p) { p->World::GenericShaderSchema::~GenericShaderSchema(); }
void emit_NGWAD00_57(Graphics::Shader *p) { p->Graphics::Shader::~Shader(); }
void emit_NGWAD00_58(Graphics::GenericShader *p) { p->Graphics::GenericShader::~GenericShader(); }
void emit_NGWAD00_59(World::BasicObjectSchema *p) { p->World::BasicObjectSchema::~BasicObjectSchema(); }
void emit_NGWAD00_60(World::UnknownThingSchema *p) { p->World::UnknownThingSchema::~UnknownThingSchema(); }
void emit_NGWAD00_61(Loader::MSTQueryModule *p) { p->Loader::MSTQueryModule::~MSTQueryModule(); }
void emit_NGWAD00_62(Domains::MemCallbacks *p) { p->Domains::MemCallbacks::~MemCallbacks(); }
void emit_NGWAD00_63(Domains::DynaMem::MemOwner *p) { p->Domains::DynaMem::MemOwner::~MemOwner(); }
void emit_NGWAD00_64(World::RawBlobEntity::Owner *p) { p->World::RawBlobEntity::Owner::~Owner(); }
void emit_NGWAD00_65(World::ImmediateGeometry *p) { p->World::ImmediateGeometry::~ImmediateGeometry(); }
void emit_NGWAD00_66(World::ArticleSchema *p) { p->World::ArticleSchema::~ArticleSchema(); }
void emit_NGWAD00_67(Graphics::Material *p) { p->Graphics::Material::~Material(); }
void emit_NGWAD00_68(World::ModelPrototypeSchema *p) { p->World::ModelPrototypeSchema::~ModelPrototypeSchema(); }
void emit_NGWAD00_69(Graphics::StaticGeometry *p) { p->Graphics::StaticGeometry::~StaticGeometry(); }
void emit_NGWAD00_70(Graphics::StaticBuilder *p) { p->Graphics::StaticBuilder::~StaticBuilder(); }
void emit_NGWAD00_71(World::SkeletonBlobSchema *p) { p->World::SkeletonBlobSchema::~SkeletonBlobSchema(); }
void emit_NGWAD00_72(Graphics::SkinBuilder *p) { p->Graphics::SkinBuilder::~SkinBuilder(); }
void emit_NGWAD00_73(Graphics::VertexDecl *p) { p->Graphics::VertexDecl::~VertexDecl(); }
void emit_NGWAD00_74(Video::ICinematicElement *p) { p->Video::ICinematicElement::~ICinematicElement(); }
void emit_NGWAD00_75(World::CollisionMeshBlobSchema *p) { p->World::CollisionMeshBlobSchema::~CollisionMeshBlobSchema(); }
void emit_NGWAD00_76(World::ImmediateInstanceArticle *p) { p->World::ImmediateInstanceArticle::~ImmediateInstanceArticle(); }
#pragma dont_inline reset
