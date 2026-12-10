#include "context.h"

extern void dobjListDestroy(struct dobjListDestroy_Node *arg0);

typedef struct gobjDestroyDobjs_Arg0 {
    u8 pad0[0x24];
    s32 unk24;
} gobjDestroyDobjs_Arg0;

s32 gobjDestroyDobjs(gobjDestroyDobjs_Arg0 *arg0) {
    s32 temp_a1;

    temp_a1 = arg0->unk24;
    if (temp_a1 != 0) {
        dobjListDestroy(temp_a1);
        return 1;
    }
    return 0;
}
