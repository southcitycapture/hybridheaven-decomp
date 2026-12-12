#include "context.h"
extern struct playerActStart_StructBBBF0 gGameWork;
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
extern s32 motionBlendToAll(s32, s32, struct playerAct6Turn_Struct10, s32);
extern s32 playerSetReport(s32);
extern s16 mathAngleLerp(s16, s16, f32);
extern struct playerAct6Turn_Struct10 D_801E0B10;

void playerAct6Turn(struct playerAct6Turn_Struct0 *arg0, s32 arg1) {
    s32 sp24;

    sp24 = arg0->unk5C;
    if (((struct playerAct6Turn_StructBBBF0 *) &gGameWork)->unk1B4 & 1) {
        ((struct playerAct6Turn_StructBBBF0 *) &gGameWork)->unk1B4 = ((struct playerAct6Turn_StructBBBF0 *) &gGameWork)->unk1B4 & 0xFFFE;
        gobjSetMidProc(arg0, &playerActDispatch);
        return;
    }
    ((struct playerAct6Turn_StructBBBF0 *) &gGameWork)->unkE0->unk2C->unk12 = mathAngleLerp(((struct playerAct6Turn_StructBBBF0 *) &gGameWork)->unkE0->unk2C->unk12, ((struct playerAct6Turn_StructBBBF0 *) &gGameWork)->unk1D4, 0.1f);
    if (motionBlendToAll(arg1, sp24, D_801E0B10, 0x19) != 0) {
        playerSetAct(0);
        playerSetReport(4);
        gobjSetMidProc(arg0, &playerActDispatch);
    }
}
