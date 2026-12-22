// 0x8019A390, size 0x38, line 123
int zNPCManager::GetNumberOfNPCsByType(eNPCType type) {
    return zNPCManager::Manager()->numberOfNPCs[type];
}

// 0x8019A3D0, size 0x38, line 125
zNPCBase **zNPCManager::GetNPCsByType(eNPCType type) {
    return zNPCManager::Manager()->NPCs[type];
}
