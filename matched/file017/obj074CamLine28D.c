#include "common.h"
extern u8 gGameWork[];

typedef struct { u8 pad0[0x3C]; s16 unk3C; } obj074CamLine28D_Arg;
typedef struct { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12; u8 pad14[0x1C]; f32 unk30; u8 pad34[4]; f32 unk38; } obj074CamLine28D_In;
typedef struct { u8 pad0[0x2C]; obj074CamLine28D_In *unk2C; } obj074CamLine28D_N;
typedef struct { u8 pad0[0xE0]; obj074CamLine28D_N *unkE0; u8 padE4[4]; obj074CamLine28D_N *unkE8; } obj074CamLine28D_G;
extern s32 motionModelCreate(s32);
extern s32 func_801C3D20(f32, f32, f32);
extern s16 mathAtan2Tbl13(f32, f32);
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern void gobjSetMidProc(s32, void (*)());
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 D_801C3DC8(void *, f32, f32, f32, f32, f32, f32, f32, f32);
extern void obj074Sound();
extern s32 D_8025DDE0;
extern f32 D_8025CFB4;
extern f64 D_8025CFB8;
extern f64 D_8025CFC0;

#define g ((obj074CamLine28D_G *)gGameWork)
void obj074CamLine28D(obj074CamLine28D_Arg *arg0, s32 arg1) {
    u16 angle;
    f32 cosVal;
    f32 sinVal;

    sinVal = mathSinTbl13(g->unkE0->unk2C->unk12);
    cosVal = mathCosTbl13(g->unkE0->unk2C->unk12);
    if (D_801C3DC8(arg0, g->unkE0->unk2C->unk4, g->unkE0->unk2C->unk8 + 18.0f, g->unkE0->unk2C->unkC, (sinVal * 40.0f) + g->unkE0->unk2C->unk4, g->unkE0->unk2C->unk8 + 15.0f, (cosVal * 40.0f) + g->unkE0->unk2C->unkC, 0.1f, 35.0f) == 0
        || func_801C3D20(g->unkE8->unk2C->unk30, g->unkE8->unk2C->unk38, 10.0f) != 0) {
        angle = mathAtan2Tbl13((f32)(-128.0 - (f64)g->unkE0->unk2C->unk4), (f32)(150.0 - (f64)g->unkE0->unk2C->unkC));
        sinVal = mathSinTbl13(angle);
        cosVal = mathCosTbl13(angle);
        camera_changeEX("/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s10icedemo.c", 0x28D, arg0, 0, 1, 0.0f, (f32)(-128.0 - (f64)(sinVal * 70.0f)), g->unkE0->unk2C->unk8 + 15.0f, (f32)(150.0 - (f64)(cosVal * 70.0f)), 0.0f, -128.0f, 14.0f, 150.0f, 0.0f, 35.0f, -1, -1);
        D_8025DDE0 = motionModelCreate(0xFB);
        arg0->unk3C = 0;
        gobjSetMidProc((s32)arg0, (void (*)())obj074Sound);
    }
}
