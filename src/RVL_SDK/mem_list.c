// mem_list.c
// Functions are listed in the order of the original object.

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef int BOOL;
#define NULL 0
#define OBJ_TO_NODE(list, obj) ((MEMLink *)(((u32)(obj)) + (list)->offset))
typedef struct {
    void *prevObject; /* 0 */
    void *nextObject; /* 4 */
} MEMLink;
typedef struct {
    void *headObject; /* 0 */
    void *tailObject; /* 4 */
    u16 numObjects;   /* 8 */
    u16 offset;       /* A */
} MEMList;
static void SetFirstObject(MEMList *list, void *object) {
    MEMLink *link;

    link = OBJ_TO_NODE(list, object);

    link->nextObject = NULL;
    link->prevObject = NULL;
    list->headObject = object;
    list->tailObject = object;
    list->numObjects++;
}

// 0x80314640, size 0x18
void MEMInitList(MEMList *list, u16 offset) {
    list->headObject = NULL;
    list->tailObject = NULL;
    list->numObjects = 0;
    list->offset = offset;
}

// 0x80314658, size 0x70
void MEMAppendListObject(MEMList *list, void *object) {
    if (list->headObject == NULL) {
        /* When the list is empty */
        SetFirstObject(list, object);
    } else {
        MEMLink *link = OBJ_TO_NODE(list, object);

        link->prevObject = list->tailObject;
        link->nextObject = NULL;

        OBJ_TO_NODE(list, list->tailObject)->nextObject = object;
        list->tailObject = object;
        list->numObjects++;
    }
}

// 0x803146C8, size 0x6C
void MEMRemoveListObject(MEMList *list, void *object) {
    MEMLink *link;

    link = OBJ_TO_NODE(list, object);

    if (link->prevObject == NULL) {
        list->headObject = link->nextObject;
    } else {
        OBJ_TO_NODE(list, link->prevObject)->nextObject = link->nextObject;
    }
    if (link->nextObject == NULL) {
        list->tailObject = link->prevObject;
    } else {
        OBJ_TO_NODE(list, link->nextObject)->prevObject = link->prevObject;
    }
    link->prevObject = NULL;
    link->nextObject = NULL;
    list->numObjects--;
}

// 0x80314734, size 0x20
void *MEMGetNextListObject(MEMList *list, void *object) {
    if (object == NULL) {
        return list->headObject;
    }
    return OBJ_TO_NODE(list, object)->nextObject;
}
