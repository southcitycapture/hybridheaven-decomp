#include "common.h"
struct obj044Pause_StructC {
    u8 pad0[0xC];
    f32 unkC;
};
struct obj044Pause_StructObj {
    u8 pad0[0x2C];
    struct obj044Pause_StructC *unk2C;
};
extern struct obj044Pause_StructObj *D_801BBCD0;
extern void gobjSetMidProc(void *, void *);
extern s32 camera_changeEX(void *, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_801C2F0C(u16, void *);
extern s32 func_801C3044();
struct obj044ShakeCamera_StructB { u8 pad[0x30]; f32 unk30; f32 unk34; f32 unk38; f32 unk3C; f32 unk40; f32 unk44; };
struct obj044ShakeCamera_StructA { u8 pad[0x2C]; struct obj044ShakeCamera_StructB *unk2C; };


struct obj044CamReturn_StructB {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};
struct obj044CamReturn_StructA {
    u8 pad0[0x2C];
    struct obj044CamReturn_StructB *unk2C;
};
struct obj044CamReturn_StructD {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};
struct obj044CamReturn_StructC {
    u8 pad[0x2C];
    struct obj044CamReturn_StructD *unk2C;
};
struct obj044ShakeCamera_StructA;
extern struct obj044ShakeCamera_StructA *D_801BBCD8;
void obj044Idle(s32 arg0, s32 arg1);
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 D_801C3DC8(void *, f32, f32, f32, f32, f32, f32, f32, f32);
extern const u8 D_8024A4E0[];
extern f32 D_8024A5D0;

#define CD0 ((struct obj044CamReturn_StructA *)D_801BBCD0)
#define CD8 ((struct obj044CamReturn_StructC *)D_801BBCD8)

void obj044CamReturn(s32 arg0, s32 arg1) {
    f32 sinv;
    f32 cosv;

    cosv = mathSinTbl13(CD0->unk2C->unk12);
    sinv = mathCosTbl13(CD0->unk2C->unk12); if (D_801C3DC8((void *)arg0,
            (f64)CD0->unk2C->unk4 - (f64)cosv * 30.0,
            CD0->unk2C->unk8 + 20.0f,
            CD0->unk2C->unkC - (f64)sinv * 30.0,
            CD0->unk2C->unk4,
            CD0->unk2C->unk8 + 17.0f,
            CD0->unk2C->unkC, 0.200000003f, 35.0f) == 0) {
        if (func_801C3044() == 0) {
            camera_changeEX(D_8024A4E0, 0x226, arg0, 2, 1, 0.0f, CD8->unk2C->unk30, CD8->unk2C->unk34, CD8->unk2C->unk38, 0.0f, CD8->unk2C->unk3C, CD8->unk2C->unk40, CD8->unk2C->unk44, 0.0f, 35.0f, -1, -1);
            func_801C2F0C(1, 0);
            gobjSetMidProc((void *)arg0, (void *)obj044Idle);
        }
    }
}
#undef CD0
#undef CD8
