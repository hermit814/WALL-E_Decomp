// 0x80035CE0, size 0x40, line 21
// hkpEntityListener::~hkpEntityListener(): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80082CD0, size 0x4, line 24
void hkpEntityListener::entityAddedCallback(hkpEntity *a0) {
}

// 0x80082CC0, size 0x4, line 27
void hkpEntityListener::entityRemovedCallback(hkpEntity *a0) {
}

// 0x80082C50, size 0x68, line 30
void hkpEntityListener::entityShapeSetCallback(hkpEntity *entity) {
    if (entity->m_world) {
        this->entityRemovedCallback(entity);
        this->entityAddedCallback(entity);
    }
}

// 0x80082D10, size 0x4, line 42
void hkpEntityListener::entityDeletedCallback(hkpEntity *a0) {
}
