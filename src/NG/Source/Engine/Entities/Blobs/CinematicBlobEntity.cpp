// 0x8024A570, size 0xC0, line 22
// TODO: void World::CinematicBlobSchema::Fix(World::Asset *, long, int)
//   locals: CinematicAsset *cinematic; unsigned int i; CinematicChunkHeader *header

// 0x8024A630, size 0x44, line 38
// TODO: World::EntityStub * World::CinematicBlobSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8024A674, size 0x1C, line 44
// TODO: void World::CinematicBlobSchema::DestroyStub(World::EntityHandleBase *, World::EntityStub *)

// 0x8024A690, size 0x5C, line 49
// TODO: World::Entity * World::CinematicBlobSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)
//   locals: World::CinematicBlobEntity *entity

// 0x8024A6EC, size 0x84, line 60
// TODO: World::CinematicBlobEntity::CinematicBlobEntity(World::EntityHandleBase *)

// 0x8024A770, size 0x8, line 70
bool World::CinematicBlobEntity::ReplaceAsset(const World::Asset *a0, const World::Asset *a1) {
    return true;
}

// 0x8024A778, size 0x8, line 76
bool World::CinematicBlobEntity::ReplaceAssetCompleted() {
    return true;
}

// 0x8024A780, size 0x248, line 91
// TODO: World::CinematicBlobEntity * World::CinematicBlobEntity::Create(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)
//   locals: World::ModelInstanceArticle::CreateInfo modelInfo; unsigned int i; ModelInstanceTableEntry *entry; int j; Grap
//           hics::Renderable *renderable

// 0x8024A9C8, size 0x14C, line 155
// TODO: void World::CinematicBlobEntity::Deactivate()

// 0x8024AB14, size 0xF4, line 165
// TODO: void World::CinematicBlobEntity::Destroy()
//   locals: unsigned int i

#ifdef NON_MATCHING
// 0x8024AC60, size 0x54, line 198. Compiles, but does not match the original code.
void World::CinematicBlobEntity::CinematicUpdate(float a0) {
    if (this->state != 1) {
        if (this->state == 2) {
            this->Evaluate();
        }
    } else {
        this->AdvanceTime(a0);
        this->Evaluate();
    }
}
#endif

// 0x8024ACB4, size 0xC, line 215
void World::CinematicBlobEntity::Play() {
    this->state = (CinematicState)1;
}

// 0x8024ACC0, size 0x18, line 220
void World::CinematicBlobEntity::Pause() {
    if (this->state != 1) {
        return;
    }
    this->state = (CinematicState)2;
}

// 0x8024ACD8, size 0x13C, line 228
// TODO: void World::CinematicBlobEntity::Reset()
//   locals: unsigned int i; ModelInstanceTableEntry *instanceEntry

// 0x8024AE14, size 0x8, line 257
void World::CinematicBlobEntity::RegisterCallback(World::IHackCinematicCallbackSink *a0) {
    this->cbSink = a0;
}

// 0x8024AE1C, size 0x118, line 264
// TODO: float World::CinematicBlobEntity::GetTotalCinematicTime() const
//   locals: float totalTime; unsigned int i

// 0x8024AF34, size 0x118, line 279
// TODO: void World::CinematicBlobEntity::ClearAnimationData()
//   locals: unsigned int i

// 0x8024B04C, size 0x3D0, line 318
// TODO: void World::CinematicBlobEntity::AdvanceTime(float)
//   locals: unsigned char *addr; Memory::StackAllocator interpAlloc; Memory::StackAllocator animAlloc; unsigned int i; Ani
//           mate::ComboStream *stream

// 0x8024B424, size 0x3C4, line 409
// TODO: void World::CinematicBlobEntity::Evaluate()
//   locals: Graphics::View *view; Graphics::Viewport *viewport; Math::Matrix43 mat; World::CameraFlyBlobEntity::UpdateStru
//           ct data; unsigned int i; World::ComboAnimBlobAssetV2 *v2data; Animate::ComboStream *stream; ModelInstanceTable
//           Entry *instanceEntry; unsigned char visible; Graphics::Model *model; Graphics::Skeleton *skel; Math::Matrix43 
//           transform; Math::Vector *transVec; Math::Vector *scaleVec; Math::Quaternion *rotVec; int transformCount; Memor
//           y::ThreadStackMarkSentry mark; int j
