#include "common.h"
struct battleFighterStartCommand11_Struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xEC - 0xE0];
    s32 unkEC;
    u8 pad2[0x1031 - 0xF0];
    u8 unk1031;
};
extern struct battleFighterStartCommand11_Struct gGameWork;
struct battleFighterQuickStep_Struct {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad1[0x30 - 0x4];
    u16 unk30;
    u8 unk32;
    u8 pad2[0x328 - 0x33];
    u8 unk328;
    u8 pad3[0x392 - 0x329];
    u8 unk392;
};
extern struct battleFighterQuickStep_Struct D_801BC03C;
extern struct battleFighterQuickStep_Struct D_801BC3D8;
extern void gobjSetMidProc(s32 arg0, void *arg1);
extern s32 motionPlay(s32, s32);
struct battleFighterQuickStep_Actor {
    u8 pad0[0x5C];
    s32 unk5C;
};
struct battleFighterQuickStep_Dev {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xEC - 0xE0];
    s32 unkEC;
    u8 pad2[0x1031 - 0xF0];
    u8 unk1031;
};
extern void battleFighterSetCamFollow(s32, s32);

struct battleFighterDownFall_Struct {
    u8 pad0[0x1C];
    s32 unk1C;
    u16 unk20;
    u8 pad22[2];
    f32 unk24;
};
struct battleFighterDownFall_Bits {
    u8 pad0[0x30];
    struct {
        u8 a : 1;
        u8 b : 2;
        u8 pad : 4;
        u8 c : 1;
    } f;
};
extern void battleFighterDownWaitEnd();
extern u16 motionScaleFrames(s32);
extern void battleLandingThud(s32, s32, s32);

void battleFighterDownFall(struct battleFighterQuickStep_Actor *arg0, s32 arg1) {
    struct battleFighterDownFall_Struct *s0;
    struct battleFighterDownFall_Bits *v0;
    u16 sp26;

    s0 = (struct battleFighterDownFall_Struct *)arg0->unk5C;
    if ((s32)arg0 == ((struct battleFighterQuickStep_Dev *)&gGameWork)->unkDC) {
        v0 = (struct battleFighterDownFall_Bits *)&D_801BC03C;
    } else {
        v0 = (struct battleFighterDownFall_Bits *)&D_801BC3D8;
    }
    if (((struct battleFighterQuickStep_Dev *)&gGameWork)->unk1031 != 0xF) {
        battleFighterSetCamFollow((s32)arg0, 1);
        v0->f.b = 1;
        v0->f.c = 1;
        v0->f.a = 1;
        sp26 = motionPlay(arg1, (s32)s0);
        if (s0->unk1C == 0x0190006F) {
            if (s0->unk20 == motionScaleFrames((u32)(s0->unk24 * 6.0f) & 0xFFFF)) {
                battleLandingThud((s32)arg0, arg1, 2);
            }
        }
        if (sp26 != 0) {
            gobjSetMidProc((s32)arg0, (void *)battleFighterDownWaitEnd);
        }
    }
}
