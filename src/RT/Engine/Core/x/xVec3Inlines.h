#ifdef UNIT_RTWAD00
// 0x800131E0, size 0x10, line 22
// xVec3Init(xVec3 *, float, float, float): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x8001C720, size 0x1C, line 66
// xVec3Copy(xVec3 *, const xVec3 *): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800184F0, size 0x34, line 124
// xVec3Add(xVec3 *, const xVec3 *, const xVec3 *): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80039310, size 0x34, line 149
// xVec3AddTo(xVec3 &, const xVec3 &): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x8002F560, size 0x34, line 155
// xVec3AddTo(xVec3 *, const xVec3 *): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80037970, size 0x34, line 172
// xVec3AddScaled(xVec3 &, const xVec3 &, float): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x8001D070, size 0x34, line 199
// xVec3Sub(xVec3 *, const xVec3 *, const xVec3 *): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80024AC0, size 0x34, line 203
// xVec3Sub(xVec3 &, const xVec3 &, const xVec3 &): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80018530, size 0x28, line 248
// xVec3SMul(xVec3 *, const xVec3 *, float): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80030110, size 0x28, line 266
// xVec3SMulBy(xVec3 *, float): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80024B00, size 0x28, line 270
// xVec3SMulBy(xVec3 &, float): defined inline in walle/types.h, emitted at the end of WAD00.cpp

#ifdef NON_MATCHING
// 0x80024B40, size 0x40, line 291. Compiles, but does not match the original code.
void xVec3Cross() {
}
#endif

// 0x8000BC20, size 0x28, line 328
// xVec3Dot(const xVec3 *, const xVec3 *): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80024A00, size 0xB4, line 357
// xVec3Length(const xVec3 *): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80025420, size 0x1C, line 418
// xVec3Length2(const xVec3 *): defined inline in walle/types.h, emitted at the end of WAD00.cpp

#endif

#ifdef UNIT_RTWAD01
// 0x800874A0, size 0x4C, line 633
// xVec3Lerp(xVec3 *, const xVec3 *, const xVec3 *, float): defined inline in walle/types.h, emitted at the end of WAD01.cpp

#endif

#ifdef UNIT_RTWAD02
// 0x8010FD90, size 0x34, line 184
// xVec3AddScaled(xVec3 &, const xVec3 &, const xVec3 &, float): defined inline in walle/types.h, emitted at the end of WAD02.cpp

// 0x800E6BC0, size 0x108, line 646
// xVec3NormalizeSafe(xVec3 &): defined inline in walle/types.h, emitted at the end of WAD02.cpp

#endif

#ifdef UNIT_RTWAD03
// 0x801628D0, size 0x34, line 134
// xVec3Add(xVec3 &, const xVec3 &): defined inline in walle/types.h, emitted at the end of WAD03.cpp

// 0x801628A0, size 0x28, line 469
// xVec3ScaleC(xVec3 &, float): defined inline in walle/types.h, emitted at the end of WAD03.cpp

#endif
