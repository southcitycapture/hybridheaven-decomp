#include "context.h"

struct dobjListDestroy_Node {
    u8 pad0[0x10];
    struct dobjListDestroy_Node *unk10;
};

void dobjListDestroy(struct dobjListDestroy_Node *arg0) {
    if (arg0 != NULL) {
        do {
            dobjDestroy(arg0);
            arg0 = arg0->unk10;
        } while (arg0 != NULL);
    }
}
