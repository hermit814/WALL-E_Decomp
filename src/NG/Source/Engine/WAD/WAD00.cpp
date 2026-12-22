// Unity build: the original WAD00.cpp pulls the files below into one translation unit.
#define UNIT_NGWAD00
#define INLINE_DTORS
#include "walle/types.h"

// Functions and globals defined in other units, or later in this one
namespace Memory { void *AllocGlobalHeap(unsigned long, Memory::GlobalHeapEnum, eMemMgrTag, bool); }
namespace Loader { Loader::DomainDirMgr *DomainDirectoryManager(); }
namespace Memory { void FreeGlobalHeap(void *, Memory::GlobalHeapEnum); }
namespace Domains { Domains::BlobGlob *GetBlobManager(); }
namespace Overseer { int GetCoordinator(); }
namespace Overseer { Overseer::ScadMgr *GetScadManager(); }
namespace Loader { Loader::TableManager *GetTableManager(); }
namespace Memory { Memory::StaticStackAllocator *GetThreadStackAllocator(); }
namespace Math { extern Math::Matrix43 _matIdentity; }
namespace Domains { extern Domains::BlobloidModule blobloidMod; }
namespace Graphics { namespace Channel { extern unsigned char *buffer; } }
namespace Overseer { extern Overseer::CoordinatorModule coordinatorMod; }
namespace Domains { extern Domains::MemCB_BorrowedMemory memCB_borrowedMemory; }
extern "C" void *memcpy(void *, const void *, unsigned long);
namespace Loader { extern Loader::MSTQueryModule mstQueryMod; }
namespace Overseer { extern Overseer::ScadMgrModule scadMgrMod; }
namespace Globals { extern unsigned int updateFrameNumber; }
#ifdef NON_MATCHING
namespace Loader { namespace SectionTable { void FixUpPointers(long); } }
extern "C" void OSLockMutex(int);
extern "C" void OSUnlockMutex(int);
#endif

// The original was compiled with these functions out of line. Most of their callers
// are not decompiled yet, so stop the compiler from inlining them.
#pragma dont_inline on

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
// TODO: __dt__Q27Configs13MemCB_INIDataFv

// 0x8022C790, size 0x40
// TODO: __dt__Q27Configs17MemCB_HingeConfigFv

// 0x8022D028, size 0x40
// TODO: __dt__Q27Domains14BlobloidModuleFv

// 0x8022D068, size 0x40
// TODO: __dt__Q27Domains9BlobMemCBFv

// 0x8022E854, size 0x40
// TODO: __dt__Q37Domains19@unnamed@WAD00_cpp@15MemCB_ParcelTOCFv

// 0x8022E8A4, size 0x40
// TODO: __dt__Q37Domains19@unnamed@WAD00_cpp@16MemCB_ParcelDATAFv

// 0x8022EBD8, size 0x40
// TODO: __dt__Q27Domains24MemCB_ParcelLoadAndParseFv

// 0x8022FD04, size 0x1C
// TODO: __as__Q34Util38BlockAllocatorArray<Q27Domains6MyUIDs>8IteratorFRCQ34Util38BlockAllocatorArray<Q27Domains6MyUIDs>8Iterator

// 0x80230254, size 0x14
System::Time::Time(const System::Time &a0) {
    this->ticks = a0.ticks;
}

// 0x80230A64, size 0x40
// TODO: __dt__Q27Domains12DomainModuleFv

// 0x80231214, size 0x40
// TODO: __dt__Q26Loader15BootStrapModuleFv

// 0x8023161C, size 0x40
// TODO: __dt__Q26Loader12LoadMemOwnerFv

// 0x802333C8, size 0x40
// TODO: __dt__Q26Loader12LSPoolModuleFv

// 0x80233A14, size 0x40
// TODO: __dt__Q26Loader16MemCB_MetaRecordFv

// 0x80233D30, size 0x40
// TODO: __dt__Q26Loader15MemCB_SectTableFv

// 0x80234238, size 0x40
// TODO: __dt__Q27Domains13DynaMemModuleFv

// 0x80234278, size 0x40
// TODO: __dt__Q27Domains17MemOwnerUnclaimedFv

// 0x80234EC4, size 0x40
// TODO: __dt__Q27Domains20MemCB_BorrowedMemoryFv

// 0x80235698, size 0x40
// TODO: __dt__Q28Overseer17CoordinatorModuleFv

// 0x80236638, size 0x40
// TODO: __dt__Q28Overseer13ScadMgrModuleFv

// 0x80237898, size 0x40
// TODO: __dt__Q219@unnamed@WAD00_cpp@16BasicColorModuleFv

// 0x80237B30, size 0x40
// TODO: __dt__Q25World13Basic3DSchemaFv

// 0x80237EA0, size 0x54
// TODO: __dt__Q25World13SpatialEntityFv

// 0x80238D1C, size 0x58
// TODO: __dt__Q25World13Basic3DEntityFv

// 0x80238E14, size 0x40
// TODO: __dt__Q25World10ClipSchemaFv

// 0x80238E58, size 0x40
// TODO: __dt__Q25World12EffectSchemaFv

// 0x802390AC, size 0x40
// TODO: __dt__Q28Graphics6EffectFv

// 0x8023A4EC, size 0x54
// TODO: __dt__Q25World12EffectEntityFv

// 0x8023B504, size 0x40
// TODO: __dt__Q35World14GeometryEntity9BlobOwnerFv

// 0x8023C154, size 0x40
// TODO: __dt__Q25World23ImmediateGeometrySchemaFv

// 0x8023C868, size 0x54
// TODO: __dt__Q25World23ImmediateGeometryEntityFv

// 0x8023D630, size 0x40
// TODO: __dt__Q25World30ImmediateInstanceArticleSchemaFv

// 0x8023E310, size 0x40
// TODO: __dt__Q25World24ImmediatePrototypeSchemaFv

// 0x8023E8D4, size 0x54
// TODO: __dt__Q25World24ImmediatePrototypeEntityFv

// 0x8023E928, size 0x40
// TODO: __dt__Q25World14LightKitSchemaFv

// 0x8023EB6C, size 0x54
// TODO: __dt__Q25World14LightKitEntityFv

// 0x8023EBC0, size 0x40
// TODO: __dt__Q25World19LightKitSceneSchemaFv

#ifdef NON_MATCHING
// 0x8023F330, size 0x44. Compiles, but does not match the original code.
int Sext::LightKitSceneAsset::operator=(const Sext::LightKitSceneAsset &a0) {
    unsigned long long t1 = a0.Player.internalUid;
    unsigned long long t2 = a0.Object.internalUid;
    unsigned long long t3 = a0.Environment.internalUid;
    this->NPC.internalUid = a0.NPC.internalUid;
    this->Player.internalUid = t1;
    this->Object.internalUid = t2;
    this->Environment.internalUid = t3;
    return (int)this;
}
#endif

// 0x8023F48C, size 0x54
// TODO: __dt__Q25World19LightKitSceneEntityFv

// 0x8023F640, size 0x40
// TODO: __dt__Q25World14MaterialSchemaFv

// 0x802402C8, size 0x54
// TODO: __dt__Q25World14MaterialEntityFv

// 0x8024031C, size 0x40
// TODO: __dt__Q25World26ModelInstanceArticleSchemaFv

// 0x8024035C, size 0x40
// TODO: __dt__Q25World24UVMovementSettingsSchemaFv

// 0x8024039C, size 0x40
// TODO: __dt__Q25World58RenderCustomizerSchema<Q25World24UVMovementSettingsEntity>Fv

// 0x802403DC, size 0x40
// TODO: __dt__Q25World30TextureAnimationSettingsSchemaFv

// 0x8024041C, size 0x40
// TODO: __dt__Q25World64RenderCustomizerSchema<Q25World30TextureAnimationSettingsEntity>Fv

// 0x8024045C, size 0x40
// TODO: __dt__Q25World14DTRMovieSchemaFv

// 0x8024049C, size 0x40
// TODO: __dt__Q25World48RenderCustomizerSchema<Q25World14DTRMovieEntity>Fv

// 0x802404DC, size 0x40
// TODO: __dt__Q25World20DTRFrontBufferSchemaFv

// 0x8024051C, size 0x40
// TODO: __dt__Q25World54RenderCustomizerSchema<Q25World20DTRFrontBufferEntity>Fv

// 0x8024055C, size 0x40
// TODO: __dt__Q25World14GlobalFXSchemaFv

// 0x80243E14, size 0x40
// TODO: __dt__Q28Graphics15LightSectorDataFv

// 0x80245710, size 0x54
// TODO: __dt__Q25World20ModelPrototypeEntityFv

// 0x80245764, size 0x54
// TODO: __dt__Q25World26RenderCustomizerBaseEntityFv

// 0x802464CC, size 0x40
// TODO: __dt__Q25World16RenderModeSchemaFv

// 0x80246764, size 0x54
// TODO: __dt__Q25World16RenderModeEntityFv

// 0x8024706C, size 0x40
// TODO: __dt__Q25World18SkinGeometrySchemaFv

// 0x802470AC, size 0x40
// TODO: __dt__Q25World14GeometrySchemaFv

// 0x80247470, size 0x40
// TODO: __dt__Q28Graphics7BuilderFv

// 0x802474F0, size 0x54
// TODO: __dt__Q25World14GeometryEntityFv

// 0x80247A60, size 0x58
// TODO: __dt__Q25World18SkinGeometryEntityFv

// 0x80247AB8, size 0x40
// TODO: __dt__Q25World20StaticGeometrySchemaFv

// 0x8024885C, size 0x58
// TODO: __dt__Q25World20StaticGeometryEntityFv

// 0x802488B4, size 0x40
// TODO: __dt__Q25World21TextureResourceSchemaFv

// 0x80248974, size 0x40
// TODO: __dt__Q35World21TextureResourceEntity9BlobOwnerFv

// 0x80249024, size 0x54
// TODO: __dt__Q25World21TextureResourceEntityFv

// 0x80249078, size 0x40
// TODO: __dt__Q28Graphics7TextureFv

// 0x802491E8, size 0x40
// TODO: __dt__Q25World13TriggerSchemaFv

// 0x80249724, size 0x58
// TODO: __dt__Q25World13TriggerEntityFv

// 0x8024977C, size 0x40
// TODO: __dt__Q25World16VertexDeclSchemaFv

// 0x80249A14, size 0x54
// TODO: __dt__Q25World16VertexDeclEntityFv

// 0x80249A68, size 0x40
// TODO: __dt__Q25World19CameraFlyBlobSchemaFv

// 0x80249BD0, size 0x54
// TODO: __dt__Q25World10BlobEntityFv

#ifdef NON_MATCHING
// 0x80249FC8, size 0x4. Compiles, but does not match the original code.
World::CameraFlyBlobEntity::UpdateStruct::UpdateStruct() {
}
#endif

// 0x8024A530, size 0x40
// TODO: __dt__Q25World19CinematicBlobSchemaFv

// 0x8024AC08, size 0x58
// TODO: __dt__Q25World19CinematicBlobEntityFv

// 0x8024C398, size 0x40
// TODO: __dt__Q25World13RawBlobSchemaFv

// 0x8024C5A8, size 0x58
// TODO: __dt__Q25World13RawBlobEntityFv

// 0x8024C610, size 0x40
// TODO: __dt__Q25World19ScaleformBlobSchemaFv

// 0x8024D25C, size 0x40
// TODO: __dt__Q28Graphics8SkeletonFv

// 0x8024D4AC, size 0x58
// TODO: __dt__Q25World18SkeletonBlobEntityFv

// 0x8024D504, size 0x40
// TODO: __dt__Q25World19ComboAnimBlobSchemaFv

// 0x8024D544, size 0x40
// TODO: __dt__Q25World14AnimBlobSchemaFv

// 0x8024D6B0, size 0x58
// TODO: __dt__Q25World14AnimBlobEntityFv

// 0x8024D758, size 0x5C
// TODO: __dt__Q25World19ComboAnimBlobEntityFv

// 0x8024D7C4, size 0x40
// TODO: __dt__Q25World19GenericShaderSchemaFv

// 0x8024DAD4, size 0x40
// TODO: __dt__Q28Graphics6ShaderFv

// 0x8024DB14, size 0x54
// TODO: __dt__Q25World12ShaderEntityFv

// 0x8024DB68, size 0x40
// TODO: __dt__Q28Graphics13GenericShaderFv

// 0x8024E0A0, size 0x58
// TODO: __dt__Q25World19GenericShaderEntityFv

// 0x8024E0F8, size 0x40
// TODO: __dt__Q25World17BasicObjectSchemaFv

// 0x8024E1B0, size 0x40
// TODO: __dt__Q25World18UnknownThingSchemaFv

// 0x8024E6F0, size 0x60
// TODO: __dt__Q26Loader14MSTQueryModuleFv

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

