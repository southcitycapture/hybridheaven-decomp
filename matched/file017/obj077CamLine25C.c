#include "common.h"
extern u8 D_801BBBF0[];
extern s32 D_8025DE10;
extern void gobjSetMidProc();
typedef struct func_80251E6C_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0xC];
    u16 unk3C;
    u8 pad2[0x36];
    s32 unk74;
    u8 pad3[0x20];
    u8 unk98;
} func_80251E6C_Obj;


typedef struct obj077CamLine25C_Struct2C {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[0x1C];
    f32 unk30;
    u8 pad34[4];
    f32 unk38;
} obj077CamLine25C_Struct2C;
typedef struct obj077CamLine25C_Struct { u8 pad[0x2C]; obj077CamLine25C_Struct2C *unk2C; } obj077CamLine25C_Struct;
typedef struct obj077CamLine25C_Glob { u8 pad[0xE0]; obj077CamLine25C_Struct *unkE0; u8 padE4[4]; obj077CamLine25C_Struct *unkE8; } obj077CamLine25C_Glob;

extern s32 D_801C3DC8(void *, f32, f32, f32, f32, f32, f32, f32, f32);
extern s32 func_8015105C(s32);
extern s32 D_8001EF38(f32, f32);
void obj077Sound(func_80251E6C_Obj *arg0, s32 arg1);
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_801C3D20(f32, f32, f32);
extern void sndPlay(s32);
extern const u8 D_8025D5E0[];
extern f32 D_8025D798;
extern f64 D_8025D7A0;
extern f64 D_8025D7A8;
extern f64 D_8025D7B0;
extern f64 D_8025D7B8;

#define GG ((obj077CamLine25C_Glob *)D_801BBBF0)

void obj077CamLine25C(func_80251E6C_Obj *arg0, s32 arg1) {
    s16 sp66;
    s32 angle;
    f32 sp5C;
    obj077CamLine25C_Struct2C *p;

    sp5C = func_8001EAD0(GG->unkE0->unk2C->unk12);
    if (D_801C3DC8(arg0, GG->unkE0->unk2C->unk4, GG->unkE0->unk2C->unk8 + 18.0f, GG->unkE0->unk2C->unkC,
                   sp5C * 40.0f + GG->unkE0->unk2C->unk4, GG->unkE0->unk2C->unk8 + 15.0f,
                   func_8001EB64(GG->unkE0->unk2C->unk12) * 40.0f + GG->unkE0->unk2C->unkC, 0.1f, 35.0f) == 0
        || func_801C3D20(GG->unkE8->unk2C->unk30, GG->unkE8->unk2C->unk38, 10.0f) != 0) {
        p = GG->unkE0->unk2C;
        sp66 = D_8001EF38(150.0 - p->unk4, 125.0 - p->unkC);
        angle = sp66;
        sp5C = func_8001EAD0(angle);
        func_8011AAF4(D_8025D5E0, 0x25C, arg0, 0, 1, 0.0f, 150.0 - sp5C * 70.0f,
            GG->unkE0->unk2C->unk8 + 15.0f,
            125.0 - func_8001EB64(sp66) * 70.0f, 0.0f, 150.0f, 14.0f, 125.0f, 0.0f, 35.0f, -1, -1);
        arg0->unk3C = 0;
        D_8025DE10 = func_8015105C(0xFD);
        gobjSetMidProc(arg0, obj077Sound);
    }
}
