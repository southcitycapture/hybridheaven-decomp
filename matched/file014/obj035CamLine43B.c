#include "common.h"
struct obj035WaitBattleSlotFree_Obj {
    u8 pad0[0x5C];
    struct obj035Motion3_Child *unk5C;
    u8 pad1[0x34];
    s16 unk94;
    u8 pad2[0xE];
    u16 unkA4;
};
struct obj035CamLine43B_Obj {
    u8 pad0[0x5C];
    void *unk5C;
    u8 pad1[0x3C];
    s16 unk9C;
    s16 unk9E;
    s16 unkA0;
};
extern void gobjSetMidProc(void *, void *);
void obj035WaitBattleSlotFree(struct obj035WaitBattleSlotFree_Obj *arg0, s32 arg1);

extern u8 D_801BBFAC[];
extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern s32 camera_changeEX(void *, s32, void *, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

extern const u8 D_8024A6E4[];

struct obj035CamLine43B_StructObj {
    u8 pad0[0x5C];
    void *unk5C;
    u8 pad1[0x3C];
    s16 unk9C;
    s16 unk9E;
    s16 unkA0;
};

void obj035CamLine43B(struct obj035CamLine43B_StructObj *arg0, s32 arg1) {
    u64 effect_flags = 2;
    f32 sp5C[3];
    void *temp;

    temp = arg0->unk5C;
    humanoidGetNodePos(sp5C, arg1, temp, 6);
    if (!(camera_changeEX(&D_8024A6E4, 0x43B, arg0, 0, effect_flags, 8.0f, (f32) arg0->unk9C, (f32) arg0->unk9E, (f32) arg0->unkA0, 4294967296.0f, sp5C[0], sp5C[1], sp5C[2], 0.0f, 35.0f, -1, -1) & 0xFF)) {
        D_801BBFAC[0x78] = 1;
        gobjSetMidProc(arg0, (void *) obj035WaitBattleSlotFree);
    }
}
