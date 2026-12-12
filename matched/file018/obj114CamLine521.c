#include "common.h"
typedef struct obj114CamLine47F_StructB {
    u8 pad0[0x30];
    f32 f[6];
} obj114CamLine47F_StructB;
typedef struct obj114CamLine47F_StructA {
    u8 pad0[0x2C];
    obj114CamLine47F_StructB *unk2C;
} obj114CamLine47F_StructA;
extern obj114CamLine47F_StructA *D_801BBCD8;
extern s32 D_8025C6E8;
extern u8 *gObj114Instance;
extern s8 D_8025C704;
extern void gobjCreateChild();
extern void gobjSetMidProc(void *, void *);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
typedef struct obj114CamLine505_StructObj {
    u8 pad0[0x78];
    s16 unk78;
} obj114CamLine505_StructObj;
typedef struct obj114CamLine505_StructArg0 {
    u8 pad0[0x5C];
    obj114CamLine505_StructObj *unk5C;
    u8 pad60[0x30];
    s16 unk90;
} obj114CamLine505_StructArg0;
extern void obj114Destroy();

extern u8 D_80258ECC[];
extern const u8 D_8025C39C[];
extern s8 gObj114Stage;
extern s16 D_801BBD84;

void obj114CamLine521(obj114CamLine505_StructArg0 *arg0, s32 arg1) {
    s16 v;

    v = arg0->unk90;
    if (v == 0x40) {
        gobjCreateChild(D_8025C6E8, D_80258ECC, arg0);
        v = arg0->unk90;
    }
    arg0->unk90 = v - 1;
    if (v == 0) {
        arg0->unk90 = arg0->unk90 + 1;
        camera_changeEX(D_8025C39C, 0x521, arg0, 0, 1, 10.0f, D_801BBCD8->unk2C->f[0], D_801BBCD8->unk2C->f[1], D_801BBCD8->unk2C->f[2], 4294967296.0f, D_801BBCD8->unk2C->f[3], D_801BBCD8->unk2C->f[4], D_801BBCD8->unk2C->f[5], 0.0f, 35.0f, 0, 0);
        D_8025C704 = 0;
        gobjSetMidProc(arg0, obj114Destroy);
        gObj114Instance = NULL;
        gObj114Stage = 0x64;
        D_801BBD84 = 2;
    }
}
