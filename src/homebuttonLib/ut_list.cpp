#include "types.h"
#include "ut.h"

namespace nw4hbm {
namespace ut {

#define OBJ_TO_NODE(list, obj) ((Link *)(((u32)(obj)) + (list)->offset))

static void SetFirstObject(List *list, void *object);

void List_Init(List *list, u16 offset) {
    list->headObject = NULL;
    list->tailObject = NULL;
    list->numObjects = 0;
    list->offset = offset;
}

static void SetFirstObject(List *list, void *object) {
    Link *link = OBJ_TO_NODE(list, object);
    link->nextObject = NULL;
    link->prevObject = NULL;
    list->headObject = object;
    list->tailObject = object;
    list->numObjects++;
}

void List_Append(List *list, void *object) {
    if (list->headObject == NULL) {
        SetFirstObject(list, object);
    } else {
        Link *link = OBJ_TO_NODE(list, object);
        link->prevObject = list->tailObject;
        link->nextObject = NULL;
        OBJ_TO_NODE(list, list->tailObject)->nextObject = object;
        list->tailObject = object;
        list->numObjects++;
    }
}

void List_Remove(List *list, void *object) {
    Link *link = OBJ_TO_NODE(list, object);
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

void *List_GetNext(const List *list, const void *object) {
    if (object == NULL) {
        return list->headObject;
    }
    return OBJ_TO_NODE(list, object)->nextObject;
}

void *List_GetNth(const List *list, u16 index) {
    int count = 0;
    Link *object = NULL;
    while ((object = (Link *)List_GetNext(list, object)) != NULL) {
        if (index == count) {
            return object;
        }
        count++;
    }
    return NULL;
}

}  // namespace ut
}  // namespace nw4hbm
