#include "context.h"
extern struct func_801C2F0C_StructBBBF0 D_801BBBF0;
extern void playerSetAct(u16);

struct playerAct6Turn_Struct12 {
    u8 pad0[0x12];
    s16 unk12;
};
struct playerAct6Turn_Struct2C {
    u8 pad0[0x2C];
    struct playerAct6Turn_Struct12 *unk2C;
};
struct playerAct6Turn_StructBBBF0 {
    u8 pad0[0xE0];
    struct playerAct6Turn_Struct2C *unkE0;
    u8 pad1[0x1B4 - 0xE4];
    u16 unk1B4;
    u8 pad2[0x1D4 - 0x1B6];
    s16 unk1D4;
};

extern void gobjSetMidProc(void *, void *);
extern void playerActDispatch();
extern s32 func_80011140(s32, s32, struct playerAct6Turn_Struct10, s32);
extern s32 playerSetReport(s32);
extern s16 func_801FD284(s16, s16, f32);
extern struct playerAct6Turn_Struct10 D_801E0B10;

void playerAct6Turn(struct playerAct6Turn_Struct0 *arg0, s32 arg1) {
    s32 sp24;

    sp24 = arg0->unk5C;
    if (((struct playerAct6Turn_StructBBBF0 *) &D_801BBBF0)->unk1B4 & 1) {
        ((struct playerAct6Turn_StructBBBF0 *) &D_801BBBF0)->unk1B4 = ((struct playerAct6Turn_StructBBBF0 *) &D_801BBBF0)->unk1B4 & 0xFFFE;
        gobjSetMidProc(arg0, &playerActDispatch);
        return;
    }
    ((struct playerAct6Turn_StructBBBF0 *) &D_801BBBF0)->unkE0->unk2C->unk12 = func_801FD284(((struct playerAct6Turn_StructBBBF0 *) &D_801BBBF0)->unkE0->unk2C->unk12, ((struct playerAct6Turn_StructBBBF0 *) &D_801BBBF0)->unk1D4, 0.1f);
    if (func_80011140(arg1, sp24, D_801E0B10, 0x19) != 0) {
        playerSetAct(0);
        playerSetReport(4);
        gobjSetMidProc(arg0, &playerActDispatch);
    }
}
