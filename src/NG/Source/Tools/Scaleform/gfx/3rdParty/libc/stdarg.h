#ifndef INC_STDARG_H
#define INC_STDARG_H

typedef struct __va_list_struct {
    char gpr;
    char fpr;
    char reserved[2];
    char *input_arg_area;
    char *reg_save_area;
} __va_list[1];
typedef __va_list va_list;

#define va_start(ap, fmt) ((void)fmt, __builtin_va_info(&ap))
#define va_end(ap) ((void)0)
#define va_arg(ap, type) (*(type *)__va_arg(ap, _var_arg_typeof(type)))

extern "C" void *__va_arg(va_list ap, int type);

#endif
