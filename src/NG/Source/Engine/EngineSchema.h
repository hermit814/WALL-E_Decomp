#ifdef UNIT_RTWAD00
// 0x8002B080, size 0x40, line 743
void Sext::DecalVertex::Assign(float a0, float a1, float a2, unsigned int a3, float a4, float a5, float a6, float a7, float a8, float a9, float a10, float a11) {
    this->x = a0;
    this->y = a1;
    this->z = a2;
    this->color = a3;
    this->tu = a4;
    this->tv = a5;
    this->nx = a6;
    this->ny = a7;
    this->nz = a8;
    this->tx = a9;
    this->ty = a10;
    this->tz = a11;
}

#endif

#ifdef UNIT_NGWAD01
// 0x802561CC, size 0x18, line 694
void Sext::VertexUV::Assign(float a0, float a1, float a2, float a3, float a4) {
    this->x = a0;
    this->y = a1;
    this->z = a2;
    this->tu = a3;
    this->tv = a4;
}

#endif

#ifdef UNIT_NGWAD02
// 0x802B8D30, size 0x1C, line 619
void Sext::ImmediateVertex::Assign(float a0, float a1, float a2, unsigned int a3, float a4, float a5) {
    this->x = a0;
    this->y = a1;
    this->z = a2;
    this->color = a3;
    this->tu = a4;
    this->tv = a5;
}

#endif
