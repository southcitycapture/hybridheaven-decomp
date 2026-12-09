#include "context.h"

struct gobjAttachDobj_StructNode {
    u8 pad[0x10];
    struct gobjAttachDobj_StructNode *next;
    struct gobjAttachDobj_StructNode *prev;
    s32 owner;
};

struct gobjAttachDobj_StructOwner {
    u8 pad[0x24];
    struct gobjAttachDobj_StructNode *head;
};

void gobjAttachDobj(s32 arg0, void *arg1) {
    struct gobjAttachDobj_StructNode **link;
    struct gobjAttachDobj_StructNode *first;
    struct gobjAttachDobj_StructNode *next;

    first = ((struct gobjAttachDobj_StructOwner *)arg0)->head;
    if (first != NULL) {
        link = &((struct gobjAttachDobj_StructOwner *)arg0)->head;
        if (first != NULL) {
            next = *link;
            do {
                ((struct gobjAttachDobj_StructNode *)arg1)->prev = next;
                link = (struct gobjAttachDobj_StructNode **)*link;
                next = ((struct gobjAttachDobj_StructNode *)link)->next;
                link = &((struct gobjAttachDobj_StructNode *)link)->next;
            } while (next != NULL);
        }
        *link = arg1;
    } else {
        ((struct gobjAttachDobj_StructOwner *)arg0)->head = arg1;
        ((struct gobjAttachDobj_StructNode *)arg1)->prev = NULL;
    }
    ((struct gobjAttachDobj_StructNode *)arg1)->next = NULL;
    ((struct gobjAttachDobj_StructNode *)arg1)->owner = arg0;
}
