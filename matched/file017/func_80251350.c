#include "common.h"
extern s32 D_801C3DC8(void *, f32, f32, f32, f32, f32, f32, f32, f32);
extern void gobjSetMidProc();
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_801C2F0C(u16, void *);
struct func_802514F4_StructInner {
    u8 pad[0x22];
    u8 unk22;
};
struct func_802514F4_Struct {
    s32 pad0;
    struct func_802514F4_StructInner *unk4;
};
void func_802514F4(s32 arg0, struct func_802514F4_Struct *arg1);


typedef struct func_80251350_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x1C];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} func_80251350_Struct_Cam;
typedef struct func_80251350_Struct {
    u8 pad[0x74];
    s32 unk74;
} func_80251350_Struct;
typedef struct func_80251350_Struct_Holder {
    u8 pad[0x2C];
    func_80251350_Struct_Cam *unk2C;
} func_80251350_Struct_Holder;

extern func_80251350_Struct_Holder *D_801BBCD0;
extern func_80251350_Struct_Holder *D_801BBCD8;
extern void func_801FBB20(void);
void func_80251350(func_80251350_Struct *arg0, s32 arg1) {
    f32 fieldOfView = 35.0f;
    f32 sp50;

    sp50 = func_8001EAD0(D_801BBCD0->unk2C->unk12);
    if (D_801C3DC8(arg0, (f32) ((f64) D_801BBCD0->unk2C->unk4 - ((f64) sp50 * 40.0)), D_801BBCD0->unk2C->unk8 + 20.0f, (f32) ((f64) D_801BBCD0->unk2C->unkC - ((f64) func_8001EB64(D_801BBCD0->unk2C->unk12) * 40.0)), D_801BBCD0->unk2C->unk4, D_801BBCD0->unk2C->unk8 + 17.0f, D_801BBCD0->unk2C->unkC, (0.2f), fieldOfView) == 0) {
        func_8011AAF4("/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s10shockdemo.c", 0x492, arg0, 2, 1, 0.0f, D_801BBCD8->unk2C->unk30, D_801BBCD8->unk2C->unk34, D_801BBCD8->unk2C->unk38, 0.0f, D_801BBCD8->unk2C->unk3C, D_801BBCD8->unk2C->unk40, D_801BBCD8->unk2C->unk44, 0.0f, fieldOfView, -1, -1);
        arg0->unk74 = 0;
        func_801C2F0C(1, 0);
        func_801FBB20();
        gobjSetMidProc(arg0, func_802514F4);
    }
}
