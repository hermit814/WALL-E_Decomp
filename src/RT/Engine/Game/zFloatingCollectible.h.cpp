// zFloatingCollectible.h.cpp: written by hand, 1 of 1 functions match the original (REV0).

// functions of zFloatingCollectible.h (the body stands in the class)
extern xVec3 *(zFloatingCollectible::*const zFloatingCollectible_GetPosition)();
xVec3 *(zFloatingCollectible::*const zFloatingCollectible_GetPosition)() = &zFloatingCollectible::GetPosition;
