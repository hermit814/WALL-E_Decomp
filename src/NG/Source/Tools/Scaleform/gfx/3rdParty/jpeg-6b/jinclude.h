/* jinclude.h
 * Part of the Independent JPEG Group's software (libjpeg 6b), Copyright (C) 1991-1994, Thomas G. Lane.
 */
#include "jconfig.h"
#include <stddef.h>
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#define MEMZERO(target, size) memset((void *)(target), 0, (size_t)(size))
#define MEMCOPY(dest, src, size) memcpy((void *)(dest), (const void *)(src), (size_t)(size))
#define SIZEOF(object) ((size_t)sizeof(object))
