#include "context.h"

extern void func_801471DC(struct func_801471DC_Node *arg0);

typedef struct func_80147218_Arg0 {
    u8 pad0[0x24];
    s32 unk24;
} func_80147218_Arg0;

s32 func_80147218(func_80147218_Arg0 *arg0) {
    s32 temp_a1;

    temp_a1 = arg0->unk24;
    if (temp_a1 != 0) {
        func_801471DC(temp_a1);
        return 1;
    }
    return 0;
}
