#include "context.h"



typedef struct {
    u8 pad0[0x10];
    u32 unk10;
} obj035CamLine496_Info;

typedef struct {
    u8 pad0[0x24];
    obj035CamLine496_Mid *unk24;
    u8 pad1[0x10];
    obj035CamLine496_Info *unk38;
    u8 pad2[0x20];
    struct obj035Motion3_Child *unk5C;
    u8 pad3[0x3C];
    s16 unk9C;
    s16 unk9E;
    s16 unkA0;
} obj035CamLine496_Obj;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 pad3;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
} obj035CamLine496_Params;

typedef struct {
    u8 pad0[0x194];
    s16 unk194;
    u8 pad1[0x29E];
    u8 unk434;
} obj035CamLine496_State;

extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern s32 camera_changeEX(void *, s32, void *, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 colLineTestCamera(f32, f32, f32, f32, f32, f32);
extern void camDefaultEyeAt(f32 *, f32 *, f32 *, f32 *, f32 *, f32 *);
extern void obj035FightStart();
extern obj035CamLine496_Params D_80163FEC;
extern obj035CamLine496_Params D_80164404;
extern obj035CamLine496_Params D_80164698;
extern obj035CamLine496_State gGameWork;
extern obj035CamLine496_Mid *D_801BBCD0;
extern const u8 D_8024A78C[];
extern const u8 D_8024A7C4[];
extern const u8 D_8024A7FC[];
extern const u8 D_8024A834[];
extern const u8 D_8024A86C[];
extern const u8 D_8024A8A4[];

void obj035CamLine496(obj035CamLine496_Obj *arg0, s32 arg1) {
    struct obj035Motion3_Child *child;
    f32 vec[3];
    f32 sp74;
    f32 sp70;
    f32 sp6C;
    f32 sp68;
    f32 sp64;
    f32 sp60;
    u32 kind;

    child = arg0->unk5C;
    humanoidGetNodePos(vec, arg1, child, 6);
    if ((arg0->unk38->unk10 >> 0x18) != 2) {
        camera_changeEX(D_8024A78C, 0x496, arg0, 0, 1, 4294967296.0f, arg0->unk9C, arg0->unk9E, arg0->unkA0, 3.0f, vec[0], vec[1], vec[2], 0.0f, 35.0f, -1, -1);
    }
    if (objMotionStep(arg1, child, D_802484DC, 0xA) == 0) {
        gGameWork.unk194 = 2;
        gGameWork.unk434 = 4;
        gobjSetMidProc(arg0, obj035FightStart);
        child->unk78 = 1;
        kind = arg0->unk38->unk10 >> 0x18;
        if (kind == 3) goto L3;
        if (kind == 5) goto L5;
        if (kind != 7) goto Ldef;
        goto L7;
L3:
        if (camera_changeEX(D_8024A7C4, 0x4AC, arg0, D_80163FEC.unk1, D_80163FEC.unk2, D_80163FEC.unk4, D_80163FEC.unk8, D_80163FEC.unkC, D_80163FEC.unk10, D_80163FEC.unk14, D_80163FEC.unk18, D_80163FEC.unk1C, D_80163FEC.unk20, D_80163FEC.unk24, D_80163FEC.unk28, -1, -1) != 0) {
            return;
        }
        return;
L5:
        if (camera_changeEX(D_8024A7FC, 0x4BD, arg0, D_80164404.unk1, D_80164404.unk2, D_80164404.unk4, D_80164404.unk8, D_80164404.unkC, D_80164404.unk10, D_80164404.unk14, D_80164404.unk18, D_80164404.unk1C, D_80164404.unk20, D_80164404.unk24, D_80164404.unk28, -1, -1) != 0) {
            return;
        }
        return;
L7:
        if (camera_changeEX(D_8024A834, 0x4CE, arg0, D_80164698.unk1, D_80164698.unk2, D_80164698.unk4, D_80164698.unk8, D_80164698.unkC, D_80164698.unk10, D_80164698.unk14, D_80164698.unk18, D_80164698.unk1C, D_80164698.unk20, D_80164698.unk24, D_80164698.unk28, -1, -1) != 0) {
            return;
        }
        return;
Ldef:
        {
            if (colLineTestCamera(D_801BBCD0->unk2C->unk4, D_801BBCD0->unk2C->unk8 + 15.0, D_801BBCD0->unk2C->unkC, arg0->unk24->unk2C->unk4, arg0->unk24->unk2C->unk8, arg0->unk24->unk2C->unkC) != 0) {
                camDefaultEyeAt(&sp74, &sp70, &sp6C, &sp68, &sp64, &sp60);
                if (camera_changeEX(D_8024A86C, 0x4DD, arg0, 2, 1, 4294967296.0f, sp74, sp70, sp6C, 4.0f, sp68, sp64, sp60, 0.0f, 35.0f, -1, -1) != 0) {
                    return;
                }
            } else {
                camera_changeEX(D_8024A8A4, 0x4E5, arg0, 2, 1, 4294967296.0f, arg0->unk24->unk2C->unk4, arg0->unk24->unk2C->unk8, arg0->unk24->unk2C->unkC, 4.0f, D_801BBCD0->unk2C->unk4, D_801BBCD0->unk2C->unk8 + 15.0, D_801BBCD0->unk2C->unkC, 0.0f, 35.0f, -1, -1);
            }
        }
    }
}
