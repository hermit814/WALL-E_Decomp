/* jmemnobs.c
 * Part of the Independent JPEG Group's software (libjpeg 6b), Copyright (C) 1992-1996, Thomas G. Lane.
 * For conditions of distribution and use, see the accompanying README file.
 */
#define JPEG_INTERNALS
#include "jinclude.h"
#include "jpeglib.h"
#include "jmemsys.h"

GLOBAL(void *)
jpeg_get_small(j_common_ptr cinfo, size_t sizeofobject) {
    return (void *)malloc(sizeofobject);
}

GLOBAL(void)
jpeg_free_small(j_common_ptr cinfo, void *object, size_t sizeofobject) {
    free(object);
}

GLOBAL(void FAR *)
jpeg_get_large(j_common_ptr cinfo, size_t sizeofobject) {
    return (void FAR *)malloc(sizeofobject);
}

GLOBAL(void)
jpeg_free_large(j_common_ptr cinfo, void FAR *object, size_t sizeofobject) {
    free(object);
}

GLOBAL(long)
jpeg_mem_available(j_common_ptr cinfo, long min_bytes_needed, long max_bytes_needed, long already_allocated) {
    return max_bytes_needed;
}

GLOBAL(void)
jpeg_open_backing_store(j_common_ptr cinfo, backing_store_ptr info, long total_bytes_needed) {
    ERREXIT(cinfo, JERR_NO_BACKING_STORE);
}

GLOBAL(long)
jpeg_mem_init(j_common_ptr cinfo) {
    return 0;
}

GLOBAL(void)
jpeg_mem_term(j_common_ptr cinfo) {
}
