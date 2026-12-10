#include "context.h"

typedef struct dobjListSetVisible_Node {
    u8 pad0[0x10];
    struct dobjListSetVisible_Node *unk10;
    u8 pad1[0xE];
    u8 unk22;
} dobjListSetVisible_Node;

void dobjListSetVisible(dobjListSetVisible_Node *arg0, s8 arg1) {
    s8 var_v0;

    var_v0 = arg1;
    if (arg0 != NULL) {
        do {
            arg0->unk22 = var_v0;
            arg0 = arg0->unk10;
        } while (arg0 != NULL);
    }
}
