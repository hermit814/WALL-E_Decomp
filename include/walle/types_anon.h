// Classes that the original has in unnamed namespaces, and the ones that contain them. Included as text, see src/walle/game.pch.
namespace  {
enum ElementCompare { ElementCompare_unk };
}
namespace  {
enum compare_buckets { compare_buckets_unk };
}
namespace  {
struct ActionFromClassName;
}
namespace  {
struct BasicColorModule;
}
namespace  {
struct BoundingBox;
}
namespace  {
struct BoundingSphere;
}
namespace  {
struct BuilderModule;
}
namespace  {
struct CinematicModule;
}
namespace  {
struct ClassUpdateTracker;
}
namespace  {
struct CoreTaskingModule;
}
namespace  {
struct DisplayModule;
}
namespace  {
struct EffectModule;
}
namespace  {
struct EntityModule;
}
namespace  {
struct EveGroundChecker;
}
namespace  {
struct EventBinding;
}
namespace  {
struct FontModule;
}
namespace  {
struct Frustum;
}
namespace  {
struct MathModule;
}
namespace  {
struct ModuleReference;
}
namespace  {
struct PackfileObjectsCollector;
}
namespace  {
struct PackfilePointersMapListener;
}
namespace  {
struct PhysicsModule;
}
namespace  {
struct SamplerModule;
}
namespace  {
struct SceneModule;
}
namespace  {
struct StaticReceiverRayCaster;
}
namespace  {
struct TaskFileRead;
}
namespace  {
struct TaskingModule;
}
namespace  {
struct TimeModule;
}
namespace  {
struct UtilModule;
}
namespace  {
struct WorldModule;
}
namespace  {
struct clip_decal_indexed_params;
}
namespace  {
struct clip_decal_params;
}
namespace  {
struct combo_vertex;
}
namespace  {
struct decal_instance;
}
namespace  {
struct hkBombCdBodyPairCollector;
}
namespace  {
struct internal_system;
}
namespace  {
struct intersect_env_params;
}
namespace  {
struct model_args;
}
namespace  {
struct owner_group_type;
}
namespace  {
struct system_bucket;
}
namespace  {
struct tex_args;
}
namespace  {
struct tl_cache_entry;
}
namespace  {
struct xAnimPair;
}
namespace  {
struct xAnimSFXPair;
}
namespace  {
struct xAnimVFXPair;
}
namespace  {
struct xMemWatermark;
}
namespace  {
struct zPlayerResourcesSceneEntry;
}
namespace  {
struct zSoundAssetPreloadRunnable;
}
namespace Domains {
namespace  {
struct MemCB_ParcelDATA;
}}
namespace Domains {
namespace  {
struct MemCB_ParcelTOC;
}}
namespace Util {
namespace  {
struct RelativeNode;
}}
namespace  {
struct BasicColorModule : public System::Module { // size 0x98
    virtual ~BasicColorModule() DTOR;
    virtual void Startup(int);
};
}
namespace  {
struct BoundingBox { // size 0x20
    Math::Vector lower;
    Math::Vector upper;
    Math::Vector Point(int) const;
    BoundingBox(const Math::Vector *, int);
};
}
namespace  {
struct BoundingSphere { // size 0x14
    Math::Vector centerVec;
    float radius;
};
}
namespace  {
struct BuilderModule : public System::Module { // size 0x98
    virtual ~BuilderModule() DTOR;
    virtual RelativePriority *GetPriority(int &) const;
    virtual void Startup(int);
    virtual void Shutdown(int);
};
}
namespace  {
struct CinematicModule : public System::Module { // size 0x98
    virtual ~CinematicModule() DTOR;
    virtual void Startup(int);
    virtual void Shutdown(int);
    virtual void Update(int);
};
}
namespace  {
struct ClassUpdateTracker { // layout not in debug info
    virtual ~ClassUpdateTracker() DTOR;
    virtual void calcStatistics(hkStatisticsCollector *) const;
    virtual void calcContentStatistics(hkStatisticsCollector *, const hkClass *) const;
    virtual int addAllocation(void *);
    virtual int addChunk(void *, int, HK_MEMORY_CLASS);
    virtual int objectPointedBy(void *, void *);
    virtual int replaceObject(void *, void *, const hkClass *);
    virtual int addFinish(void *, const char *);
    virtual int removeFinish(void *);
};
}
namespace  {
struct CoreTaskingModule : public System::Module { // size 0x98
    virtual ~CoreTaskingModule() DTOR;
    virtual RelativePriority *GetPriority(int &) const;
    virtual void Startup(int);
    virtual void Shutdown(int);
    virtual void Update(int);
};
}
namespace  {
struct DisplayModule : public System::Module { // size 0x98
    virtual ~DisplayModule() DTOR;
    virtual void RenderStartup(int);
    virtual void RenderShutdown(int);
};
}
namespace  {
struct EffectModule : public System::Module { // size 0x98
    virtual ~EffectModule() DTOR;
    virtual RelativePriority *GetPriority(int &) const;
    virtual void Startup(int);
    virtual void FirstUpdate(int);
    virtual void RenderStartup(int);
};
}
namespace  {
struct EntityModule : public System::Module { // size 0x98
    virtual ~EntityModule() DTOR;
    virtual RelativePriority *GetPriority(int &) const;
    virtual void Startup(int);
};
}
namespace  {
struct EveGroundChecker : public hkpRayHitCollector { // size 0x14
    bool hitIt;
    float hitDistance;
    Sext::SurfaceGamePlay *surface;
    virtual void addRayHit(const hkpCdBody &, const hkpShapeRayCastCollectorOutput &);
    virtual ~EveGroundChecker() DTOR;
};
}
namespace  {
struct EventBinding { // size 0x20
    Util::PoolArray<System::Module *> modules;
    Util::PoolArray<Util::NodeList<System::Module::Hook> > moduleHookLists;
    Util::NodeList<System::Module::Hook> tailHookList;
    EventBinding();
};
}
namespace  {
struct FontModule : public System::Module { // size 0xBC
    unsigned short paramColorMul;
    unsigned short paramSampDiffuse;
    Graphics::RenderMode renderMode;
    unk::EntityHandle *immediatePrototypeHandle;
    virtual ~FontModule() DTOR;
    virtual void Startup(int);
    virtual void Shutdown(int);
    virtual void StepBegin(int);
    virtual void StepEnd(int);
    virtual void FinalStepEnd(int);
    virtual void FirstUpdate(int);
    unk::EntityHandle *GetImmediatePrototypeHandle();
};
}
namespace  {
struct Frustum { // size 0xF8
    Math::Vector4 camPlanes[6];
    int nVertexLUT[6];
    Math::Vector pntList[8];
    Frustum(const Graphics::ViewMatrix &);
    int TestBox(const BoundingBox *) const;
    bool TestSweptSphere(const BoundingSphere *, const Math::Vector *) const;
};
}
namespace  {
struct MathModule : public System::Module { // size 0x98
    virtual ~MathModule() DTOR;
    virtual void Startup(int);
};
}
namespace  {
struct ModuleRelationNode { // size 0x8
    int index;
    ModuleRelationNode *next;
};
struct ModuleRelationList { // size 0x8
    ModuleRelationNode *head;
    ModuleRelationNode *tail;
};
struct ModuleReference { // size 0x1C
    System::Module *id;
    int index;
    System::Module::EventSet events;
    int relationIndex;
};
}
namespace  {
struct PackfileObjectsCollector { // layout not in debug info
    virtual ~PackfileObjectsCollector() DTOR;
    virtual int objectCallback(const void *, const hkClass &, hkArray<hkObjectInspector::Pointer> &);
};
}
namespace  {
struct PackfilePointersMapListener { // layout not in debug info
    virtual ~PackfilePointersMapListener() DTOR;
    virtual int objectCallback(const void *, const hkClass &, hkArray<hkObjectInspector::Pointer> &);
};
}
namespace  {
struct PhysicsModule : public System::Module { // size 0x98
    virtual ~PhysicsModule() DTOR;
    virtual RelativePriority *GetPriority(int &) const;
    virtual void Startup(int);
    virtual void Shutdown(int);
};
}
namespace  {
struct SamplerModule : public System::Module { // size 0x98
    virtual ~SamplerModule() DTOR;
    virtual RelativePriority *GetPriority(int &) const;
    virtual void RenderStartup(int);
    virtual void RenderFrameBegin(int);
};
}
namespace  {
struct SceneModule : public System::Module { // size 0x98
    virtual ~SceneModule() DTOR;
    virtual RelativePriority *GetPriority(int &) const;
    virtual void Startup(int);
    virtual void Shutdown(int);
};
}
namespace  {
struct StaticReceiverRayCaster { // size 0x68
    Graphics::BroadBound bound;
    Math::Vector boundCenter;
    Math::Vector boundHalf;
    Math::Vector4 capsuleStart;
    Math::Vector capsuleEnd;
    unsigned int hitFlags;
    float minPolyDist;
    bool LeafCapsule(Math::CollKDTree::Triangle *, Graphics::Renderable3D *);
    StaticReceiverRayCaster();
};
}
namespace  {
struct TaskFileRead { // size 0xC
    int cntRemain;
    int numToReadTotal;
    char *tgtBuffer;
    bool UpdateSlice(IO::MediaLFSJob *);
};
}
namespace  {
struct TaskingModule : public System::Module { // size 0x98
    virtual ~TaskingModule() DTOR;
    virtual RelativePriority *GetPriority(int &) const;
    virtual void Startup(int);
    virtual void Shutdown(int);
};
}
namespace  {
struct TimeModule : public System::Module { // size 0x98
    virtual ~TimeModule() DTOR;
    virtual void Startup(int);
};
}
namespace  {
struct UtilModule : public System::Module { // size 0x98
    virtual ~UtilModule() DTOR;
    virtual void Startup(int);
    virtual void Shutdown(int);
};
}
namespace  {
struct WorldModule : public System::Module { // size 0x98
    virtual ~WorldModule() DTOR;
    virtual void Startup(int);
    virtual void Shutdown(int);
    virtual void Update(int);
};
}
namespace  {
struct clip_decal_indexed_params { // size 0x68
    struct { unsigned short *tri; int tri_size; xVec3 *vert; int vert_size; unsigned char *outcode; xBox box; xVec2 size; xVec2 uv[2]; } in;
    struct { unsigned short *tri; int tri_size; int max_tri_size; combo_vertex *vert; int vert_size; int max_vert_size; xVec2 *uv; } out;
    struct { clip_vertex *clip_buffer; unsigned short *vert_usage_buffer; } buffer;
};
}
namespace  {
struct clip_decal_params { // size 0x58
    struct { xVec3 *vert; int vert_size; unsigned char *outcode; unsigned long long *surfaceID; xBox box; xVec2 size; xVec2 uv[2]; } in;
    struct { xVec3 *vert; int vert_size; int max_vert_size; xVec2 *uv; xVec3 *norm; } out;
    xVec3 *clip_buffer;
};
}
namespace  {
struct combo_vertex { // size 0x10
    unsigned short index[3];
    unsigned short count;
    float n;
    float m;
};
}
namespace  {
struct decal_instance { // size 0xDC
    owner_group_type *owner_group;
    decal_instance *group_prev;
    decal_instance *group_next;
    xDecal::emit_context ec;
    decal_type type;
    float age;
    float animation_age;
    float age_rate;
    xEnt *driver_ent;
    xMat4x3 *driver;
    int order;
    World::ImmediatePrototypeEntity *entity;
    float time_start;
    float time_scale;
    animix ani;
    xColor_tag color;
    _xMat3x2 uvmat;
    int startFrame;
    int lastFrame;
    float conv_translation;
    union {
        unsigned short blend_mode[2];
        unsigned int blend_mode_id;
    };
    struct { union {     immediate_mode_data *immediate;     int card; }; } data;
};
}
namespace  {
struct hkBombCdBodyPairCollector : public hkpCdBodyPairCollector { // size 0x414
    hkpCollidable *ignored;
    xEntAndPos collidingEntities[64];
    unsigned int collidingEntitiesCount;
    unsigned int nextEnt;
    virtual ~hkBombCdBodyPairCollector() DTOR;
    virtual void addCdBodyPair(const hkpCdBody &, const hkpCdBody &);
};
}
namespace  {
struct internal_system : public xParticleBatchSystem { // size 0x34
    block_info *block_list;
    int blocks_used;
    int units_used;
    int units_per_block;
    block_info *best_block;
    internal_system *next;
};
}
namespace  {
struct intersect_env_params { // size 0x6C
    xVec3 *v;
    xVec3 *endv;
    unsigned long long *surfaceID;
    unsigned char *outcode;
    xBox box;
    xMat4x3 imat;
    xMat4x3 *mat;
};
}
namespace  {
struct model_args { // size 0x2C
    xModelInstance *model;
    xVec3 rot;
    basic_rect<float> dst;
    xVec2 off;
    enum { SCALE_FONT = 0, SCALE_SCREEN = 1, SCALE_SIZE = 2 } scale;
};
}
namespace  {
struct owner_group_type { // size 0x14
    unsigned int owner;
    int size;
    int max_size;
    decal_instance *head;
    decal_instance *tail;
};
}
namespace  {
struct system_bucket { // size 0x10
    union {
        int rskey;
        struct { unsigned char src_blend; unsigned char dst_blend; unsigned short flags; };
    };
    unsigned int order_group;
    int order_index;
    internal_system *systems;
};
}
namespace  {
struct tex_args { // size 0x38
    unsigned long long textureID;
    float rot;
    basic_rect<float> src;
    basic_rect<float> dst;
    xVec2 off;
    enum { SCALE_FONT = 0, SCALE_SCREEN = 1, SCALE_SIZE = 2, SCALE_FONT_WIDTH = 3, SCALE_FONT_HEIGHT = 4, SCALE_SCREEN_WIDTH = 5, SCALE_SCREEN_HEIGHT = 6 } scale;
};
}
namespace  {
struct tl_cache_entry { // size 0x130
    bool hasData;
    System::Time last_used;
    xtextbox::layout tl;
    tl_cache_entry();
};
}
namespace  {
struct xAnimPair { // size 0x10
    xEnt *owner;
    xAnimState *state;
    Sext::SurfaceGamePlay *lastSurface;
    virtual void Init();
};
}
namespace  {
struct xAnimSFXPair : public xAnimPair { // size 0x20
    zSoundAsset *pSoundAssets[4];
    virtual void Init();
};
}
namespace  {
struct xAnimVFXPair : public xAnimPair { // size 0x20
    zFXScriptSpawnPt *spawnPt[4];
    virtual void Init();
};
}
namespace  {
struct xMemWatermark { // size 0xA4
    Util::BlockAllocatorArray<void *> allocList;
    int numWatermarks;
    int watermarkList[32];
    ~xMemWatermark() DTOR;
};
}
namespace  {
struct zPlayerResourcesSceneEntry { // size 0x18
    unsigned int sceneID;
    unsigned int playerTypeIdxs[4];
    int playerCount;
};
}
namespace  {
struct zSoundAssetPreloadRunnable : public System::Thread::Runnable { // size 0x4
    virtual ~zSoundAssetPreloadRunnable() DTOR;
    virtual void Run();
};
}
namespace  {
struct ActionFromClassName { // layout not in debug info
    ActionFromClassName(const hkVersionRegistry::UpdateDescription &, hkArray<hkVariant> &, hkArray<int> &);
    ~ActionFromClassName() DTOR;
};
}
namespace Domains {
namespace  {
struct MemCB_ParcelDATA : public Domains::MemCallbacks { // size 0x4
    virtual ~MemCB_ParcelDATA() DTOR;
    virtual void Relocating(Domains::MemHandle *);
};
}}
namespace Domains {
namespace  {
struct MemCB_ParcelTOC : public Domains::MemCallbacks { // size 0x4
    virtual ~MemCB_ParcelTOC() DTOR;
    virtual void Relocating(Domains::MemHandle *);
};
}}
namespace Util {
namespace  {
struct RelativeNode { // size 0x8
    int depth;
    int index;
};
}}
namespace { extern xMemWatermark memWatermark; }
namespace { extern ThreadLocalStorage threadLocal; }
namespace IO {
struct MediaLFSTask { // size 0x110
    enTaskStatus status;
    enTaskType taskType;
    union {
        TaskFileOpen openData;
        TaskFileClose closeData;
        TaskFileRead readData;
        TaskFileWrite writeData;
        TaskFileSeek seekData;
    };
    IO::MediaLFSJob *ownJob;
    bool ExecuteStep(IO::MediaLFSJob *);
};
}
namespace IO {
struct MediaLFSJob : public MediaData { // size 0x120
    IO::MediaObject *mediaObject;
    IO::LFSJobBucket *ownerBucket;
    FileHandleData__v4 *fileHandle;
    bool markedForDestroy;
    IO::MediaLFSTask task;
    void InputCommand(IO::MediaCmd *);
};
}
struct zQueue { // size 0x1008
    int first;
    int size;
    xAnimVFXPair data[128];
};
