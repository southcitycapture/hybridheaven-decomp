#include "context.h"

typedef struct obj158Main_Inner {
    u8 pad0[0x10];
    u32 unk10;
} obj158Main_Inner;

typedef struct obj158Main_Outer {
    u8 pad0[0x38];
    obj158Main_Inner *unk38;
} obj158Main_Outer;

extern s32 func_80133A24(s32);
extern void func_8024247C();
extern void func_800058DC(s32 arg0, void *arg1);

void obj158Main(obj158Main_Outer *arg0, void *arg1) {
    if ((arg0->unk38->unk10 >> 0x18) != 0) {
        if (func_80133A24(0x1EF) == 0) {
            return;
        }
        goto block_4;
    }
    if (func_80133A24(0x1F0) != 0) {
block_4:
        func_800058DC(arg0, func_8024247C);
    }
}
