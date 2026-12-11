#include "context.h"

typedef struct demo01Cut2Task4Thread2Act8_Leaf {
    u8 pad0[0x12];
    s16 unk12;
} demo01Cut2Task4Thread2Act8_Leaf;

typedef struct demo01Cut2Task4Thread2Act8_Mid {
    u8 pad0[0x2C];
    demo01Cut2Task4Thread2Act8_Leaf *unk2C;
} demo01Cut2Task4Thread2Act8_Mid;

typedef struct demo01Cut2Task4Thread2Act8_Node {
    u8 pad0[8];
    struct demo01Cut2Task4Thread2Act8_Node *unk8;
    u8 pad1[0x18];
    demo01Cut2Task4Thread2Act8_Mid *unk24;
} demo01Cut2Task4Thread2Act8_Node;

typedef struct demo01Cut2Task4Thread2Act8_Base {
    u8 pad0[0x24];
    demo01Cut2Task4Thread2Act8_Node *unk24;
} demo01Cut2Task4Thread2Act8_Base;

s32 demo01Cut2Task4Thread2Act8(s32 arg0, s32 arg1) {
    if (D_801F4888 >= 0x10) {
        ((demo01Cut2Task4Thread2Act8_Base *)func_801DAAF0)->unk24->unk8->unk8->unk8->unk24->unk2C->unk12 = 0xB8E;
        demoMotionSet(2, 0x01680003, 0, 0x1100, 1.0f);
        D_801F488C = 0;
        demoTimerStart(4, 2);
        return 9;
    }
    D_801F4888 += 1;
    return 8;
}
