/* zconf.h -- configuration of the zlib compression library
 * Copyright (C) 1995-2005 Jean-loup Gailly.
 * For conditions of distribution and use, see copyright notice in zlib.h
 */
#ifndef ZCONF_H
#define ZCONF_H

#ifndef MAX_WBITS
#define MAX_WBITS 15
#endif
#define OF(args) args
#define ZEXTERN extern
#define ZEXPORT
#define ZEXPORTVA
#ifndef FAR
#define FAR
#endif
typedef unsigned char Byte;
typedef unsigned int uInt;
typedef unsigned long uLong;
typedef Byte FAR Bytef;
typedef char FAR charf;
typedef int FAR intf;
typedef uInt FAR uIntf;
typedef uLong FAR uLongf;
typedef void const *voidpc;
typedef void FAR *voidpf;
typedef void *voidp;
#endif
