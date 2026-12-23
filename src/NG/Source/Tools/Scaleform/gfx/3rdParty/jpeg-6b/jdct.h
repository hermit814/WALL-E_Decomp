/* jdct.h
 * Part of the Independent JPEG Group's software (libjpeg 6b), Copyright (C) 1994-1996, Thomas G. Lane.
 */
#if BITS_IN_JSAMPLE == 8
typedef int DCTELEM;
#else
typedef INT32 DCTELEM;
#endif

typedef MULTIPLIER ISLOW_MULT_TYPE;
#if BITS_IN_JSAMPLE == 8
typedef MULTIPLIER IFAST_MULT_TYPE;
#define IFAST_SCALE_BITS 2
#else
typedef INT32 IFAST_MULT_TYPE;
#define IFAST_SCALE_BITS 13
#endif
typedef FAST_FLOAT FLOAT_MULT_TYPE;

#define IDCT_range_limit(cinfo) ((cinfo)->sample_range_limit + CENTERJSAMPLE)
#define RANGE_MASK (MAXJSAMPLE * 4 + 3)

#ifdef NEED_SHORT_EXTERNAL_NAMES
#define jpeg_idct_islow jRDislow
#define jpeg_idct_ifast jRDifast
#define jpeg_idct_float jRDfloat
#define jpeg_idct_4x4 jRD4x4
#define jpeg_idct_2x2 jRD2x2
#define jpeg_idct_1x1 jRD1x1
#endif

EXTERN(void) jpeg_idct_islow JPP((j_decompress_ptr cinfo, jpeg_component_info *compptr, JCOEFPTR coef_block, JSAMPARRAY output_buf, JDIMENSION output_col));
EXTERN(void) jpeg_idct_ifast JPP((j_decompress_ptr cinfo, jpeg_component_info *compptr, JCOEFPTR coef_block, JSAMPARRAY output_buf, JDIMENSION output_col));
EXTERN(void) jpeg_idct_float JPP((j_decompress_ptr cinfo, jpeg_component_info *compptr, JCOEFPTR coef_block, JSAMPARRAY output_buf, JDIMENSION output_col));
EXTERN(void) jpeg_idct_4x4 JPP((j_decompress_ptr cinfo, jpeg_component_info *compptr, JCOEFPTR coef_block, JSAMPARRAY output_buf, JDIMENSION output_col));
EXTERN(void) jpeg_idct_2x2 JPP((j_decompress_ptr cinfo, jpeg_component_info *compptr, JCOEFPTR coef_block, JSAMPARRAY output_buf, JDIMENSION output_col));
EXTERN(void) jpeg_idct_1x1 JPP((j_decompress_ptr cinfo, jpeg_component_info *compptr, JCOEFPTR coef_block, JSAMPARRAY output_buf, JDIMENSION output_col));

#define ONE ((INT32)1)
#define CONST_SCALE (ONE << CONST_BITS)
#define FIX(x) ((INT32)((x)*CONST_SCALE + 0.5))
#define DESCALE(x, n) RIGHT_SHIFT((x) + (ONE << ((n)-1)), n)
#define MULTIPLY16C16(var, const) ((var) * (const))
#define MULTIPLY16V16(var1, var2) ((var1) * (var2))
