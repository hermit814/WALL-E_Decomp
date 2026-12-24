// global_destructor_chain.c
// Functions are listed in the order of the original object.

typedef struct DestructorChain {
    struct DestructorChain *next;
    void *destructor;
    void *object;
} DestructorChain;
#define DTORCALL_COMPLETE(dtor, objptr) (((void (*)(void *, int))dtor)(objptr, -1))
DestructorChain *__global_destructor_chain;

// 0x806B0764, size 0x18
void *__register_global_object(void *object, void *destructor, void *regmem) {
    ((DestructorChain *)regmem)->next = __global_destructor_chain;
    ((DestructorChain *)regmem)->destructor = destructor;
    ((DestructorChain *)regmem)->object = object;
    __global_destructor_chain = (DestructorChain *)regmem;

    return object;
}

// 0x806B077C, size 0x48
void __destroy_global_chain(void) {
    DestructorChain *gdc;

    while ((gdc = __global_destructor_chain) != 0L) {
        __global_destructor_chain = gdc->next;
        DTORCALL_COMPLETE(gdc->destructor, gdc->object);
    }
}
