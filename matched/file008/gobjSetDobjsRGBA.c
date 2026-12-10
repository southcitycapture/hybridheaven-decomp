#include "context.h"

struct gobjSetDobjsRGBA_StructNode {
    u8 pad[0x10];
    struct gobjSetDobjsRGBA_StructNode *next;
};

struct gobjSetDobjsRGBA_StructArg {
    u8 pad[0x24];
    struct gobjSetDobjsRGBA_StructNode *head;
};

void gobjSetDobjsRGBA(void *arg0, u8 arg1, u8 arg2, u8 arg3, u8 arg4) {
    struct gobjSetDobjsRGBA_StructNode *node;

    node = ((struct gobjSetDobjsRGBA_StructArg *)arg0)->head;
    while (node != NULL) {
        dobjSetRGBA((struct dobjSetRGBA_Struct *)node, arg1, arg2, arg3, arg4);
        node = node->next;
    }
}
