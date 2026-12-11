#include "context.h"

struct __nextSampleTime_Node {
    struct __nextSampleTime_Node *next;
    u8 pad[0xC];
    s32 key;
};

struct __nextSampleTime_Root {
    struct __nextSampleTime_Node *head;
    u8 pad[0x1C];
    s32 base;
};

s32 __nextSampleTime(struct __nextSampleTime_Root *arg0, struct __nextSampleTime_Node **arg1) {
    struct __nextSampleTime_Node *node;
    s32 best;

    *arg1 = NULL;
    best = 0x7FFFFFFF;
    node = arg0->head;
    if (node != NULL) {
        do {
            if ((node->key - arg0->base) < best) {
                *arg1 = node;
                best = node->key - arg0->base;
            }
            node = node->next;
        } while (node != NULL);
    }
    return (*arg1)->key;
}
