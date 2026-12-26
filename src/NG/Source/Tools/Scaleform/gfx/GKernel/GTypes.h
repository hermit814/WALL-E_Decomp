#ifndef INC_GTYPES_H
#define INC_GTYPES_H

typedef unsigned int UInt;
typedef signed int SInt;
typedef unsigned long UPInt;
typedef signed long SPInt;
typedef unsigned char UByte;
typedef signed char SByte;
typedef unsigned short UInt16;
typedef signed char SInt8;
typedef signed short SInt16;
typedef unsigned long UInt32;
typedef signed long SInt32;
typedef unsigned long long UInt64;
typedef signed long long SInt64;
typedef float Float;

#define GFC_MAX_UPINT UPInt(0xFFFFFFFFul)
#define GFC_MAX_SPINT SPInt(0x7FFFFFFFl)
typedef double Double;

#define GFC_MAX_UINT 0xFFFFFFFFu
#define GFC_MAX_SINT 0x7FFFFFFF
#define GFC_MIN_SINT ((SInt)0x80000000)
#define GFC_MAX_FLOAT 3.402823466e+38F
#define GFC_MIN_FLOAT 1.175494351e-38F

#endif
