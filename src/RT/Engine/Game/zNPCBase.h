#ifdef UNIT_RTWAD01
// 0x800849E0, size 0x8, line 163
int zNPCBase::GetNumberOfChildren() {
    return 0;
}

// 0x80084A30, size 0x8, line 164
xBase *zNPCBase::GetChild(int a0) {
    return 0;
}

#endif

#ifdef UNIT_RTWAD02
// 0x80151EC0, size 0x8, line 121
bool zNPCBase::CheckSceneSetupValidity() {
    return true;
}

// 0x80104D20, size 0xC, line 129
// zNPCBase::GetTypeEnum(): defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x800F16A0, size 0x8, line 131
Sext::NPCAsset *zNPCBase::GetNPCAsset() {
    return this->npcAsset;
}

// 0x80109030, size 0x20, line 139
bool zNPCBase::IsAutoTargetable() {
    return this->activated && this->alive;
}

#ifdef NON_MATCHING
// 0x800F1F60, size 0x14, line 153. Compiles, but does not match the original code.
void zNPCBase::Remove() {
    *(unsigned char *)((char *)this + 0x50) = (((*(unsigned char *)((char *)this + 0x50) & -65) << 1) & 128) | ((*(unsigned char *)((char *)this + 0x50) & -65) & 0xffffff7f);
}
#endif

// 0x80139D30, size 0x8, line 160
zNPCGroupBase *zNPCBase::GetParentGroup() {
    return this->parentGroup;
}

// 0x800F19E0, size 0x8, line 186
unsigned int zNPCBase::GetVariant() {
    return 0;
}

// 0x80150940, size 0x4, line 189
void zNPCBase::UpgradeWeapon() {
}

// 0x80104D30, size 0x4, line 192
void zNPCBase::ProcessIgnoredContacts(const hkArray<hkpWorldObject *> &a0) {
}

// 0x800F4FD0, size 0x4, line 197
void zNPCBase::Reset() {
}

// 0x800F4660, size 0x4, line 199
void zNPCBase::Initialize(const zNPCStatus *a0) {
}

// 0x800F4FC0, size 0x4, line 203
void zNPCBase::Deactivate(zNPCStatus *a0) {
}

// 0x800F4670, size 0x4, line 205
void zNPCBase::Uninitialize(zNPCStatus *a0) {
}

// 0x800F4FE0, size 0x4, line 207
void zNPCBase::Render() {
}

// 0x800F4FF0, size 0x4, line 209
void zNPCBase::Update(float a0) {
}

// 0x800F5000, size 0x4, line 210
void zNPCBase::Paused() {
}

// 0x800F5010, size 0x4, line 211
void zNPCBase::Resumed() {
}

// 0x800D1340, size 0x8, line 233
zNPCEntity *zNPCBase::GetEntity() {
    return this->npcEntity;
}

// 0x800F2F20, size 0x8, line 236
zNPCPerception *zNPCBase::GetPerception() {
    return this->npcPerception;
}

// 0x800F65E0, size 0x8, line 237
zNPCCombat *zNPCBase::GetCombat() {
    return this->npcCombat;
}

#endif

#ifdef UNIT_RTWAD04
// 0x801EE490, size 0x8, line 235
zNPCSteering *zNPCBase::GetSteering() {
    return this->npcSteering;
}

#endif
