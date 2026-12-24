// bd.c
// Functions are listed in the order of the original object.

typedef unsigned char UINT8;
typedef UINT8 BD_ADDR[6];
#define BD_ADDR_LEN 6
#define NULL 0
const BD_ADDR bd_addr_null = {0, 0, 0, 0, 0, 0};

// 0x802CF8E8, size 0x34
void bdcpy(BD_ADDR a, const BD_ADDR b) {
    int i;

    for (i = BD_ADDR_LEN; i != 0; i--) {
        *a++ = *b++;
    }
}

// 0x802CF91C, size 0xA0
int bdcmp(const BD_ADDR a, const BD_ADDR b) {
    int i;

    for (i = BD_ADDR_LEN; i != 0; i--) {
        if (*a++ != *b++) {
            return -1;
        }
    }
    return 0;
}
