// NMWException.cp
// Functions are listed in the order of the original object.

typedef unsigned long size_t;
typedef void *ConstructorDestructor;
#define CTORCALL_COMPLETE(ctor, objptr) (((void (*)(void *, short))ctor)(objptr, 1))
#define DTORCALL_COMPLETE(dtor, objptr) (((void (*)(void *, short))dtor)(objptr, -1))
#define ARRAY_HEADER_SIZE 16
class __partial_array_destructor {
private:
    void *p;
    size_t size;
    size_t n;
    ConstructorDestructor dtor;

public:
    size_t i;

    __partial_array_destructor(void *array, size_t elementsize, size_t nelements, ConstructorDestructor destructor) {
        p = array;
        size = elementsize;
        n = nelements;
        dtor = destructor;
        i = n;
    }
    ~__partial_array_destructor() {
        char *ptr;

        if (i < n && dtor) {
            for (ptr = (char *)p + size * i; i > 0; i--) {
                ptr -= size;
                DTORCALL_COMPLETE(dtor, ptr);
            }
        }
    }
};

// 0x806B02E0, size 0x104
extern "C" void *__construct_new_array(void *block, ConstructorDestructor ctor, ConstructorDestructor dtor, size_t size, size_t n) {
    char *ptr;

    if ((ptr = (char *)block) != 0L) {
        size_t *p = (size_t *)ptr;

        p[0] = size;
        p[1] = n;
        ptr += ARRAY_HEADER_SIZE;

        if (ctor) {
            __partial_array_destructor pad(ptr, size, n, dtor);
            char *p;

            for (pad.i = 0, p = ptr; pad.i < n; pad.i++, p += size) {
                CTORCALL_COMPLETE(ctor, p);
            }
        }
    }

    return ptr;
}

// 0x806B04A0, size 0xF8
extern "C" void __construct_array(void *ptr, ConstructorDestructor ctor, ConstructorDestructor dtor, size_t size, size_t n) {
    __partial_array_destructor pad(ptr, size, n, dtor);
    char *p;

    for (pad.i = 0, p = (char *)ptr; pad.i < n; pad.i++, p += size) {
        CTORCALL_COMPLETE(ctor, p);
    }
}

// 0x806B0598, size 0x78
extern "C" void __destroy_arr(void *block, ConstructorDestructor *dtor, size_t size, size_t n) {
    char *p;

    for (p = (char *)block + size * n; n > 0; n--) {
        p -= size;
        DTORCALL_COMPLETE(dtor, p);
    }
}
