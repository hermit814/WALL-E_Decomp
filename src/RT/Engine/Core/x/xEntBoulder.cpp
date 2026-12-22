// 0x80032620, size 0x10, line 76
void World::_OGBoulderGeneratorEntity::Deactivate() {
    this->Destroy();
}

// 0x80032630, size 0x50, line 76
void World::_OGBoulderGeneratorEntity::Destroy() {
    this->~_OGBoulderGeneratorEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800326E0, size 0x8, line 76
void World::_OGBoulderGeneratorSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800326F0, size 0x4C, line 76
// TODO: World::EntityStub * World::_OGBoulderGeneratorSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80032740, size 0x18, line 76
void World::_OGBoulderGeneratorSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80032760, size 0x68, line 76
// TODO: World::Entity * World::_OGBoulderGeneratorSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80032850, size 0x1B8, line 136
// TODO: void xEntBoulder_FitToModel(xEntBoulder *)
//   locals: xBound *ebound; World::ModelPrototypeEntity *proto

// 0x80032A10, size 0x4, line 193
void xEntBoulder_Render(xEnt *a0) {
}

// 0x80032A20, size 0x50, line 197
// TODO: void xEntBoulder_Init(void *, void *)

// 0x80032A70, size 0x320, line 212
// TODO: void xEntBoulder_InitNoEntInit(xEntBoulder *, xEntAsset *)
//   locals: xBound *ebound; xOGEntityModelContext context; Sext::xEntBoulderAsset__v2 *basset; Sext::xEntBoulderAsset *raw
//           Asset

// 0x80032D90, size 0x108, line 274
// TODO: void xEntBoulder_SceneExit()
//   locals: xEntBoulder *current; xEntBoulder *last

// 0x80032EA0, size 0x4, line 304
void xEntBoulder_BUpdate(xEnt *a0, xVec3 *a1) {
}

// 0x80032EB0, size 0x3A0, line 344
// TODO: void xEntBoulder_Update(xEntBoulder *, xScene *, float)
//   locals: xVec3 rotatedLC; xBound *ebound; xVec3 oldPos; xVec3 sweptDisp; xSweptSphere sws; xVec3 newVel; float newMag; 
//           float oldMag; float depenComp; xMat3x3 rotM; xQuat quat; xMat4x3 *pMat

// 0x80033260, size 0x8, line 662
int xEntBoulder_KilledBySurface(xEntBoulder *a0, xScene *a1, float a2) {
    return 0;
}

// 0x80033270, size 0x48, line 721
void xEntBoulder_Setup(xEntBoulder *a0) {
    a0->asset->redMult = 1.0f;
    a0->asset->greenMult = 1.0f;
    a0->asset->blueMult = 1.0f;
    xEntAsset *v1;
    if (a0->model) {
        xEntAsset *t1 = a0->asset;
        t1->seeThru = a0->model->Alpha;
        v1 = t1;
    } else {
        xEntAsset *t2 = a0->asset;
        t2->seeThru = 1.0f;
        v1 = t2;
    }
    xEntSetup(a0);
}

// 0x800332C0, size 0xFC, line 738
// TODO: void xEntBoulder_Reset(xEntBoulder *, xScene *)

// 0x800333C0, size 0xA00, line 785
// TODO: void xEntBoulderEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: xEntBoulder *s; World::LightKitAsset *lightkitAsset; EventActionOneFloat *params; FloatAndVoid dist

// 0x80033DC0, size 0x128, line 938
// TODO: void RecurseChild(xBase *, xEntBoulder **, int &)
//   locals: unsigned int i; xGroup *grp

// 0x80033EF0, size 0x4, line 971
// TODO: void xBoulderGenerator_Init(xBase &, xDynAsset &, unsigned long)

// 0x80033F00, size 0x708, line 976
// TODO: void xBoulderGenerator_Init(xBoulderGenerator *, xBoulderGeneratorAsset *)

// 0x80034610, size 0x13C, line 1032
// TODO: void xBoulderGenerator_Reset(xBoulderGenerator *)
//   locals: int i

// 0x80034750, size 0x48, line 1039
// TODO: void BoulderGen_GiveBirth(xBoulderGenerator *, int)
//   locals: int i

// 0x800347A0, size 0x2C8, line 1046
// TODO: int GetBoulderForGenerating(xBoulderGenerator *)
//   locals: int i; int j; int oldestCulled; int minAge; int numList

// 0x80034A70, size 0x594, line 1089
// TODO: xEntBoulder * xBoulderGenerator_LaunchBase(xBoulderGenerator *, int *)
//   locals: int i; xEntBoulder *b; xVec3 launchPosition; xEnt *genEnt; xVec3 worldOffset

// 0x80035010, size 0x118, line 1150
// TODO: void xBoulderGenerator_Launch(xBoulderGenerator *, xVec3 *, float)
//   locals: int i; xEntBoulder *b; float invTime

// 0x80035130, size 0x44, line 1180
// TODO: void xBoulderGenerator_GetLaunchPosition(xBoulderGenerator *, xVec3 *)

// 0x800351A0, size 0x4DC, line 1195
// TODO: void xBoulderGenerator_EventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: xBoulderGenerator *bg; EventActionLegacy *params; xBase *toParamWidgetPtr; xVec3 pnt; xVec3 *npcPos

// 0x800356B0, size 0x44C, line 1309
// TODO: void xBoulderGenerator_GenBoulder(xBoulderGenerator *)
//   locals: int i; xEntBoulder *b; xEnt *genEnt; xVec3 launchPosition; xVec3 worldOffset; float randAng; xVec3 perpRand; f
//           loat nf; float p2c; float p1c; float sclMag
