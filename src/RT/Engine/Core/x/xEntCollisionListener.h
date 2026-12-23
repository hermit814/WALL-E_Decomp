// 0x80036D90, size 0x40, line 25
// EntCollisionListener::~EntCollisionListener(): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80082CF0, size 0x4, line 28
void EntCollisionListener::contactPointAddedCallback(hkpContactPointAddedEvent &a0) {
}

// 0x80082CE0, size 0x4, line 31
void EntCollisionListener::contactPointRemovedCallback(hkpContactPointRemovedEvent &a0) {
}

// 0x80082C40, size 0x4, line 38
void EntCollisionListener::entityRemovedCallback(hkpEntity *a0) {
}

// 0x80037B40, size 0x8, line 66
float EntCollisionListener::SoundPlayData::Volume() {
    return this->m_volume;
}

// 0x80037B30, size 0x8, line 67
void EntCollisionListener::SoundPlayData::Volume(float a0) {
    this->m_volume = a0;
}

// 0x800379E0, size 0x8, line 71
zSoundSourcesPhysics *EntCollisionListener::SoundPlayData::Sounds() {
    return this->m_pSounds;
}
