#include "context.h"

struct obj058Actor30MovePlayer_StructInner {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
};

struct obj058Actor30MovePlayer_StructNode {
    u8 pad0[0x2C];
    struct obj058Actor30MovePlayer_StructInner *unk2C;
};

struct obj058Actor30MovePlayer_StructArg {
    u8 pad0[0x90];
    u16 unk90;
};

extern f32 D_80258600;
extern u8 obj058Actor30Message3[];

extern s32 func_800178E8();
extern void gobjSetMidProc(void *, void *);

void obj058Actor30MovePlayer(struct obj058Actor30MovePlayer_StructArg *arg0, s32 arg1) {
    if (arg0->unk90 == 0) {
        ((struct obj058Actor30MovePlayer_StructNode *) *(struct obj058Actor30MovePlayer_StructNode **)((u8 *) &D_801BBBF0 + 0xE0))->unk2C->unk4 = -61.0f;
        ((struct obj058Actor30MovePlayer_StructNode *) *(struct obj058Actor30MovePlayer_StructNode **)((u8 *) &D_801BBBF0 + 0xE0))->unk2C->unkC = 312.299988f;
        arg0->unk90 = 1;
    }
    if (func_800178E8() != 0) {
        gobjSetMidProc(arg0, obj058Actor30Message3);
    }
}
