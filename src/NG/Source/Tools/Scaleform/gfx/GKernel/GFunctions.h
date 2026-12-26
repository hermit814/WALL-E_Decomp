#ifndef INC_GFUNCTIONS_H
#define INC_GFUNCTIONS_H

#include "GTypes.h"

// Byte order conversion. The Wii is a big endian machine.
namespace GByteUtil {
inline UByte SwapOrder(UByte v) { return v; }
inline SByte SwapOrder(SByte v) { return v; }
inline UInt16 SwapOrder(UInt16 v) { return UInt16((v >> 8) | ((v << 8) & 0xFF00)); }
inline SInt16 SwapOrder(SInt16 v) { return SInt16((UInt16(v) >> 8) | (v << 8)); }
inline UInt32 SwapOrder(UInt32 v) { return ((v >> 24) & 0x000000FF) | ((v >> 8) & 0x0000FF00) | ((v << 8) & 0x00FF0000) | ((v << 24) & 0xFF000000); }
inline SInt32 SwapOrder(SInt32 v) { return SInt32(SwapOrder(UInt32(v))); }
inline UInt64 SwapOrder(UInt64 v) {
    return (v >> 56) | ((v & UInt64(0x00FF000000000000ULL)) >> 40) | ((v & UInt64(0x0000FF0000000000ULL)) >> 24) | ((v & UInt64(0x000000FF00000000ULL)) >> 8) |
           ((v & UInt64(0x00000000FF000000ULL)) << 8) | ((v & UInt64(0x0000000000FF0000ULL)) << 24) | ((v & UInt64(0x000000000000FF00ULL)) << 40) | (v << 56);
}
inline SInt64 SwapOrder(SInt64 v) { return SInt64(SwapOrder(UInt64(v))); }

inline UByte LEToSystem(UByte v) { return SwapOrder(v); }
inline SByte LEToSystem(SByte v) { return SwapOrder(v); }
inline UInt16 LEToSystem(UInt16 v) { return SwapOrder(v); }
inline SInt16 LEToSystem(SInt16 v) { return SwapOrder(v); }
inline UInt32 LEToSystem(UInt32 v) { return SwapOrder(v); }
inline SInt32 LEToSystem(SInt32 v) { return SwapOrder(v); }
inline UInt64 LEToSystem(UInt64 v) { return SwapOrder(v); }
inline SInt64 LEToSystem(SInt64 v) { return SwapOrder(v); }
inline UInt16 BEToSystem(UInt16 v) { return v; }
inline SInt16 BEToSystem(SInt16 v) { return v; }
inline UInt32 BEToSystem(UInt32 v) { return v; }
inline SInt32 BEToSystem(SInt32 v) { return v; }
inline UInt64 BEToSystem(UInt64 v) { return v; }
inline SInt64 BEToSystem(SInt64 v) { return v; }
}

#endif
