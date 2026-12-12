#include "common.h"
#include "common.h"

typedef struct cam_operation1_selfview_main_StructB {
    u8 pad0[0x12];
    s16 unk12;
    u8 pad14[0x1C - 0x14];
    f32 unk1C;
    u8 pad20[0x30 - 0x20];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} cam_operation1_selfview_main_StructB;
typedef struct cam_operation1_selfview_main_StructA {
    u8 pad0[0x2C];
    cam_operation1_selfview_main_StructB *unk2C;
} cam_operation1_selfview_main_StructA;
extern const u8 D_80189650[];
extern f32 D_801BBBB8;
extern u8 D_801BBB90[];
extern u8 D_801BBB92[];
extern u8 D_801BBB98[];
extern cam_operation1_selfview_main_StructA *D_801BBCD0;
extern cam_operation1_selfview_main_StructA *D_801BBCD8;
extern s32 camera_changeEX(void *, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void camSelfviewEyeAt(s16 arg0, s16 arg1, f32 *arg2, f32 *arg3, f32 *arg4, f32 *arg5, f32 *arg6, f32 *arg7);
extern s32 camOperationPlayerBlend();
extern void gobjSetMidProc();
extern void cam_operation2_init();

void cam_operation1_selfview_main(s32 arg0, s32 arg1) {
    f32 sp8C, sp88, sp84, sp80, sp7C, sp78, sp74, sp70, sp6C, sp68, sp64, sp60;
    cam_operation1_selfview_main_StructB *v;

    *(s16 *)D_801BBB90 = (s16)(0x800 - D_801BBCD0->unk2C->unk12) & 0x1FFF;
    *(s16 *)D_801BBB92 = 0;
    camSelfviewEyeAt(*(s16 *)D_801BBB90, *(s16 *)D_801BBB92, &sp74, &sp70, &sp6C, &sp68, &sp64, &sp60);
    v = D_801BBCD8->unk2C;
    sp8C = v->unk30 + (sp74 - v->unk30) * 0.25;
    sp88 = v->unk34 + (sp70 - v->unk34) * 0.25;
    sp84 = v->unk38 + (sp6C - v->unk38) * 0.25;
    sp80 = v->unk3C + (sp68 - v->unk3C) * 0.25;
    sp7C = v->unk40 + (sp64 - v->unk40) * 0.25;
    sp78 = v->unk44 + (sp60 - v->unk44) * 0.25;
    camera_changeEX(D_80189650, 0x1AD, arg0, 0, 1, 0.0f, sp8C, sp88, sp84, 0.0f, sp80, sp7C, sp78, 0.0f, v->unk1C, -1, -1);
    if (camOperationPlayerBlend(arg0, arg1) == 0) {
        *(s16 *)D_801BBB90 = (s16)(0x800 - D_801BBCD0->unk2C->unk12) & 0x1FFF;
        *(s16 *)D_801BBB92 = 0;
        *(s16 *)D_801BBB98 = 0;
        D_801BBBB8 = 8.0f;
        gobjSetMidProc(arg0, cam_operation2_init);
    }
}
