#ifdef UNIT_RTWAD02
// 0x80151EB0, size 0x4, line 43
void zNPCSteering::Attached(const zNPCStatus *a0) {
}

// 0x800F5B70, size 0x4, line 45
void zNPCSteering::Reset(const zNPCStatus *a0) {
}

#endif

#ifdef UNIT_RTWAD04
// 0x801EE4A0, size 0x34, line 62
void zNPCSteering::ApplyExternalVelocity(const xVec3 *a0) {
    float n1 = this->externalVelocityAccum.x + a0->x;
    float n2 = this->externalVelocityAccum.y + a0->y;
    float n3 = this->externalVelocityAccum.z + a0->z;
    this->externalVelocityAccum.x = n1;
    this->externalVelocityAccum.y = n2;
    this->externalVelocityAccum.z = n3;
}

#endif
