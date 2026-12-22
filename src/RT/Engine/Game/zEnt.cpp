// 0x801F9FA0, size 0x15C, line 114
// TODO: void zEntAnimEffectsCreate(zEnt *, Sext::AnimList *, unsigned long long)
//   locals: int i; int animSoundCount; xAnimState *animStateLoop; xAnimState *animStateOneShot

// 0x801FA100, size 0x58, line 175
// TODO: void zEntAnimEffectsDestroy(zEnt *)
//   locals: xAnimState *curr

// 0x801FA160, size 0x430, line 194
// TODO: void zEntInit(zEnt *, xEntAsset *, unsigned int)
//   locals: int num_used; xAnimState *astate; int idx; xAnimSingle *single; Sext::AnimList *animListAsset

// 0x801FA590, size 0xEC, line 335
// TODO: void zEntSetup(zEnt *)

// 0x801FA680, size 0x4, line 354
void zEntSave(zEnt *a0, xSerial *a1) {
    xEntSave(a0, a1);
}

// 0x801FA690, size 0x4, line 373
void zEntLoad(zEnt *a0, xSerial *a1) {
    xEntLoad(a0, a1);
}

// 0x801FA6A0, size 0x1E4, line 381
// TODO: void zEntReset(zEnt *)
//   locals: xAnimState *ast; xAnimSingle *single

// 0x801FA890, size 0x4, line 422
void zEntUpdate(zEnt *a0, zScene *a1, float a2) {
    xEntUpdate(a0, a1, a2);
}

// 0x801FA8A0, size 0x98, line 448
// TODO: void zEntEventAll(xBase *, unsigned int, unsigned int, Sext::EventAny *)
//   locals: zScene *s; unsigned short i

// 0x801FA940, size 0xA0, line 476
// TODO: void zEntEventAllOfType(xBase *, unsigned int, unsigned int, Sext::EventAny *, unsigned int)
//   locals: zScene *s; unsigned short i

// 0x801FA9E0, size 0xAC, line 516
// TODO: void zEntEventAllOfType(unsigned int, unsigned int)

// 0x801FAA90, size 0x58, line 546
void zEntParseModelInfo(xEnt *ent, unsigned long long assetID) {
    xEntLoadModel(ent);
    if (ent->model) {
        ent->model->modelID = assetID;
    }
}

// 0x801FAAF0, size 0x5A4, line 587
// TODO: void zEntAnimEventCore(xModelInstance *, xAnimTable *, unsigned int, Sext::EventAny *, xEnt *)
//   locals: xAnimPlay *play; xAnimSingle *single; EventActionAnimPlay *params; int anum; xAnimState *ast; char name[12]; E
//           ventActionAnimPlayRandom *params; int anum2; int anum1; EventActionAnimPlayMaybe *params; float prob

// 0x801FB0A0, size 0x28, line 762
// TODO: void zEntAnimEvent(zEnt *, unsigned int, Sext::EventAny *)

// 0x801FB0D0, size 0x3E8, line 866
// TODO: void zEntAnimEvent_AutoAnim(zEnt *, unsigned int, Sext::EventAny *)
//   locals: xAnimSingle *single; xAnimState *ast; xAnimTable *tab; int anum; EventActionAnimPlay *params; int anum2; int a
//           num1; EventActionAnimPlayRandom *params; float prob

// 0x801FB4C0, size 0x7C, line 1029
// TODO: xModelAssetParam * zEntGetModelParams(unsigned long long, unsigned short *)
//   locals: unsigned int bufsize; unsigned int tempsize; void *info; xModelAssetInfo *minf

// 0x801FB540, size 0x4C, line 1057
// TODO: xModelAssetParam * zParamGetNext(xModelAssetParam *, unsigned short *)

// 0x801FB590, size 0x8C, line 1070
// TODO: char * zParamGetString(xModelAssetParam *, unsigned int, const char *, const char *)

// 0x801FB620, size 0xD0, line 1090
// TODO: int zParamGetInt(xModelAssetParam *, unsigned int, const char *, int)

// 0x801FB6F0, size 0xA0, line 1107
// TODO: float zParamGetFloat(xModelAssetParam *, unsigned int, const char *, float)
