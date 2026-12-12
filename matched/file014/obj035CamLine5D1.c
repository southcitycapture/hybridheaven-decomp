#include "common.h"
struct obj035Think_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern struct obj035Think_Table D_802484DC;
extern s32 camera_changeEX(void *, s32, void *, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 objMotionStep(s32, void *, struct obj035Think_Table, s32);
typedef struct {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj035CamLine496_Sub;
typedef struct {
    u8 pad0[0x2C];
    obj035CamLine496_Sub *unk2C;
} obj035CamLine496_Mid;
extern obj035CamLine496_Mid *D_801BBCD0;
extern void gobjSetMidProc();

extern const u8 D_8024AA2C[];
extern const u8 D_8024AA64[];
extern s16 D_801BBD84;
extern void obj035FightStart();
extern s32 D_8013A334(f32 *, s32, void *, s32);
typedef struct { u8 pad0[0x30]; f32 unk30; u8 pad1[4]; f32 unk38; } obj035CamLine5D1_Sub;
typedef struct { u8 pad0[0x2C]; obj035CamLine5D1_Sub *unk2C; } obj035CamLine5D1_Mid;
extern obj035CamLine5D1_Mid *D_801BBCD8;
typedef struct { u8 pad0[0x24]; obj035CamLine496_Mid *unk24; u8 pad1[0x34]; void *unk5C; } obj035CamLine5D1_Obj;

void obj035CamLine5D1(obj035CamLine5D1_Obj *arg0, s32 arg1) {
    void *sp64;
    f32 sp58[3];

    sp64 = arg0->unk5C;
    D_8013A334(sp58, arg1, sp64, 6);
    camera_changeEX(D_8024AA2C, 0x5D1, arg0, 0, 1, 4294967296.0f, D_801BBCD8->unk2C->unk30, -544.0f, D_801BBCD8->unk2C->unk38, 4.0f, sp58[0], sp58[1], sp58[2], 0.0f, 35.0f, -1, -1);
    if (objMotionStep(arg1, sp64, D_802484DC, 0xA) == 0) {
        camera_changeEX(D_8024AA64, 0x5D6, arg0, 2, 1, 4294967296.0f, arg0->unk24->unk2C->unk4, arg0->unk24->unk2C->unk8, arg0->unk24->unk2C->unkC, 4.0f, D_801BBCD0->unk2C->unk4, D_801BBCD0->unk2C->unk8 + 15.0f, D_801BBCD0->unk2C->unkC, 0.0f, 35.0f, -1, -1);
        D_801BBD84 = 2;
        gobjSetMidProc(arg0, obj035FightStart);
    }
}
