#ifdef UNIT_RTWAD01
// 0x80090010, size 0x8, line 193
bool zCam::zCamIsChangingFocus() const {
    return this->blendedLookat.mBlending;
}

#endif

#ifdef UNIT_RTWAD02
// 0x80108400, size 0x20, line 95
// zCam::IsFPSCamera() const: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x80108800, size 0x20, line 97
// zCam::IsAimingCamera() const: defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x8010FD50, size 0x8, line 105
xCam *zCam::zCamGetActiveCamera() {
    return this->camGroup.primary;
}

// 0x800E8AF0, size 0x8, line 108
xMat4x3 *zCam::zCamGetMatrix() const {
    return (xMat4x3 *)&this->camGroup.mat;
}

#endif
