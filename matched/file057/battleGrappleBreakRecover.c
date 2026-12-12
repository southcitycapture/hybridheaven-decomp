#include "common.h"
#include "common.h"
typedef struct battleGrappleBreakRecover_Copy { s32 unk0; s32 unk4; s32 unk8; } battleGrappleBreakRecover_Copy;
typedef struct battleGrabTry_Obj { u8 pad[0x5C]; s32 unk5C; } battleGrabTry_Obj;
typedef struct battleGrabTry_Words { s32 unk0; s32 unk4; s32 unk8; } battleGrabTry_Words;
typedef struct battleGrabTry_Sub { u8 pad[0x12]; u16 unk12; } battleGrabTry_Sub;
typedef struct battleGrabTry_Mid { u8 pad[0x2C]; battleGrabTry_Sub *unk2C; } battleGrabTry_Mid;
extern void gobjSetMidProc(s32 arg0, void (*arg1)(void));
extern void battleFighterSetCamFollow(void *arg0, s32 arg1);

extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];

typedef struct battleGrappleBreakRecover_Obj {
    u8 pad[0x5C];
    s32 unk5C;
} battleGrappleBreakRecover_Obj;

typedef struct battleGrappleBreakRecover_Entry {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad1[0x2C];
    u32 unk30;
    u8 pad2[0x4];
    u8 unk38;
    u8 pad3[0x392 - 0x39];
    u8 unk392;
} battleGrappleBreakRecover_Entry;



extern s32 battleFighterStartKnockOut();
extern void battleFighterOpenDefenceCommand(void *);
extern s32 motionBlendToAll(s32, s32, battleGrappleBreakRecover_Copy, s32);
extern void battleGrappleBreakEnd();
extern battleGrappleBreakRecover_Copy D_80385680;

void battleGrappleBreakRecover(battleGrappleBreakRecover_Obj *arg0, s32 arg1) {
    s32 sp3C;
    battleGrappleBreakRecover_Entry *var_v0;
    battleGrappleBreakRecover_Copy sp2C;

    sp3C = arg0->unk5C;
    if (arg0 == *(void **) (gGameWork + 0xDC)) {
        var_v0 = (battleGrappleBreakRecover_Entry *) D_801BC03C;
    } else {
        var_v0 = (battleGrappleBreakRecover_Entry *) D_801BC3D8;
    }
    sp2C = D_80385680;
    var_v0->unk392 = 0;
    if ((var_v0->unk2 <= 0) || (((u32) (var_v0->unk30 * 2) >> 0x1E) != 0)) {
        battleFighterStartKnockOut(arg0, arg1);
        return;
    }
    if (gGameWork[0x1031] != 0xF) {
        battleFighterSetCamFollow(arg0, 1);
        var_v0->unk38 = (var_v0->unk38 & 0xFF9F) | 0x40;
        if ((((u16 *) &var_v0->unk30)[0] & 7) == 5) {
            var_v0->unk38 = (u8) (var_v0->unk38 & 0x9F);
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        if (((u32) (var_v0->unk30 << 9) >> 0x1E) == 3) {
            ((u16 *) &sp2C.unk4)[1] ^= 0x10;
        }
        if (motionBlendToAll(arg1, sp3C, sp2C, 6) != 0) {
            gobjSetMidProc(arg0, battleGrappleBreakEnd);
        }
    }
}
