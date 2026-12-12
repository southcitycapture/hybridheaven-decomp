#include "context.h"
extern struct playerActStart_StructBBBF0 gGameWork;
extern void playerSetAct(u16);
struct playerAct6Turn_Struct0 {
    u8 pad0[0x5C];
    s32 unk5C;
};
struct playerAct6Turn_Struct10 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern void gobjSetMidProc(void *, void *);
extern void playerActDispatch();
extern s32 motionBlendToAll(s32, s32, struct playerAct6Turn_Struct10, s32);
extern s32 playerSetReport(s32);
extern struct playerAct6Turn_Struct10 D_801E0B10;
struct playerActStart_StructBBBF0 {
    u8 pad0[0x1B4];
    u16 unk1B4;
    u8 pad1[0x1E0 - 0x1B6];
    f32 unk1E0;
};

struct playerAct3Motion_StructBBBF0 {
    u8 pad[0x1C4];
    u16 unk1C4;
};

void playerAct3Motion(struct playerAct6Turn_Struct0 *arg0, s32 arg1) {
    s32 sp24;

    sp24 = arg0->unk5C;
    if (gGameWork.unk1B4 & 1) {
        gGameWork.unk1B4 &= 0xFFFE;
        gobjSetMidProc(arg0, playerActDispatch);
        return;
    }
    if (motionBlendToAll(arg1, sp24, D_801E0B10,
            ((struct playerAct3Motion_StructBBBF0 *)&gGameWork)->unk1C4) != 0) {
        playerSetAct(0);
        playerSetReport(4);
        gobjSetMidProc(arg0, playerActDispatch);
    }
}
