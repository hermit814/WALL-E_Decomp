// xCam.h.cpp: written by hand, 12 of 25 functions match the original (REV0).
// Only the machine-written version matches (src/generated/RT/Engine/Core/x/xCam.h.cpp):
//   xCam::pre_update, xCam::post_update, xCam::get_next, xCam::find_camera, xCam::IsRail, xCam::get_zCam2Player,
//   xCam::destroy, xCam::get_common_mix, xCam::get_final_dest, xCamBlend::__dt, xCamBlend::get_final_dest,
//   xCamBlend::get_zCam2Player

#include "xCam.h"
template void xCam::spring_interp<xQuat, float>(xQuat &s, float &v, const xQuat &s0, const xQuat &s1, float dt, float speed);
