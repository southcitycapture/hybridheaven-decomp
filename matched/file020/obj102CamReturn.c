#include "common.h"
typedef struct obj109Main_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
    u8 pad2[0x30 - 0x10];
    f32 unk30;
    f32 unk34;
    f32 unk38;
} obj109Main_Struct_Cam;
typedef struct obj109Main_Struct_Holder {
    u8 pad0[0x2C];
    obj109Main_Struct_Cam *unk2C;
} obj109Main_Struct_Holder;
extern struct obj109Main_Struct_Holder *D_801BBCD0;
extern obj109Main_Struct_Holder *D_801BBCD8;
extern void gobjSetMidProc(void *arg0, void *arg1);
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void func_80133980(s32);
typedef struct obj102PlayerAct5Sound_Struct {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
} obj102PlayerAct5Sound_Struct;
extern s32 func_801C2F0C(u16, void *);
extern void func_801FBB20(void);
typedef struct obj102CamReturn_Struct {
    u8 pad[0x74];
    s32 unk74;
} obj102CamReturn_Struct;
typedef struct obj102CamReturn_Struct_Cam {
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
} obj102CamReturn_Struct_Cam;
typedef struct obj102CamReturn_Struct_Holder {
    u8 pad[0x2C];
    obj102CamReturn_Struct_Cam *unk2C;
} obj102CamReturn_Struct_Holder;
void obj102Idle(s32 arg0, s32 arg1);

extern s32 func_801C3DC8(void *, f32, f32, f32, f32, f32, f32, f32, f32);
extern u8 D_80246914[];
extern f32 D_80246A60;

#define CAM ((*(obj102CamReturn_Struct_Holder **)&D_801BBCD0)->unk2C)
#define CAM2 ((*(obj102CamReturn_Struct_Holder **)&D_801BBCD8)->unk2C)

void obj102CamReturn(obj102CamReturn_Struct *arg0, s32 arg1) {
    s32 hit;
    f32 s;

    s = func_8001EAD0(CAM->unk12);
    hit = func_801C3DC8(arg0, (f32) ((f64) CAM->unk4 - ((f64) s * 40.0)), CAM->unk8 + 20.0f, (f32) ((f64) CAM->unkC - ((f64) func_8001EB64(CAM->unk12) * 40.0)), CAM->unk4, CAM->unk8 + 17.0f, CAM->unkC, 0.200000003f, 35.0f);
    if (hit == 0) {
        func_8011AAF4(D_80246914, 0x239, arg0, 2, 1, 0.0f, CAM2->unk30, CAM2->unk34, CAM2->unk38, 0.0f, CAM2->unk3C, CAM2->unk40, CAM2->unk44, 0.0f, 35.0f, -1, -1);
        arg0->unk74 = 0;
        func_801C2F0C(1, 0);
        func_801FBB20();
        func_80133980(0x16E);
        gobjSetMidProc(arg0, (void *)obj102Idle);
    }
}
