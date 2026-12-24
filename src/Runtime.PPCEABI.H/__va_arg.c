// __va_arg.c
// Functions are listed in the order of the original object.

typedef struct {
    char gpr;
    char fpr;
    char reserved[2];
    char *input_arg_area;
    char *reg_save_area;
} _va_list_struct;
typedef enum { arg_ARGPOINTER, arg_WORD, arg_DOUBLEWORD, arg_ARGREAL } _va_arg_type;
#define align(num, a) (((a) + (unsigned long)(num) - 1) & ~((a) - 1))

// 0x806B069C, size 0xC8
void *__va_arg(_va_list_struct *list, _va_arg_type type) {
    char *addr;
    char *reg = &(list->gpr);
    int g_reg = list->gpr;
    int maxsize = 8;
    int size = 4;
    int increment = 1;
    int even = 0;
    int fpr_offset = 0;
    int regsize = 4;

    if (type == arg_ARGREAL) {
        reg = &(list->fpr);
        g_reg = list->fpr;
        size = 8;
        fpr_offset = 32;
        regsize = 8;
    }

    if (type == arg_DOUBLEWORD) {
        size = 8;
        maxsize = maxsize - 1;
        if (g_reg & 1) {
            even = 1;
        }
        increment = 2;
    }

    if (g_reg < maxsize) {
        g_reg += even;
        addr = list->reg_save_area + fpr_offset + (g_reg * regsize);
        *reg = g_reg + increment;
    } else {
        *reg = 8;
        addr = list->input_arg_area;
        addr = (char *)(align(addr, size));
        list->input_arg_area = addr + size;
    }

    if (type == arg_ARGPOINTER) {
        addr = *((char **)addr);
    }

    return addr;
}
