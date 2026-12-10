#include "common.h"
extern s16 D_80089354;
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
#define P ((*(obj102CamReturn_Struct_Holder **)&D_801BBCD0)->unk2C)
extern void contPakRumbleInitAll();
extern void gobjSetMidProc(void *arg0, void *arg1);
extern void func_8001E978(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void func_80133980(s32);
struct obj105CamReturn_Struct {
    u8 pad[0x93];
    u8 unk93;
    f32 unk94;
    u8 pad2[0xA0 - 0x98];
    u16 unkA0;
};
extern struct obj105CamReturn_Struct *func_801505AC(s32);
typedef struct obj102PlayerAct5Sound_Struct {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
} obj102PlayerAct5Sound_Struct;
extern s32 func_801C2F0C(u16, void *);
extern void func_801FBB20(void);
void obj104Idle(s32 arg0, s32 arg1);
struct obj105CamReturn_A { u8 pad[0x3C]; u16 unk3C; };


extern u8 D_8024697C[];

void obj104CamReturn(struct obj105CamReturn_A *arg0, s32 arg1) {
    struct obj105CamReturn_Struct *o;
    s32 v;
    f32 t;
    f32 s;

    v = arg0->unk3C++;
    if (v == 0x1E) {
        o = func_801505AC(5);
        o->unk93 = 1;
        o->unk94 = 0.0f;
    }
    if (v == 0x78) {
        func_8001E978(arg0, 0, 0, 0, 0x14, 0, 1, 0);
    }
    if (v >= 0x96) {
        D_80089354 = 0;
        func_8001E978(arg0, 0, 0, 0, 0x14, 0, 2, 0);
        s = func_8001EAD0(P->unk12);
        t = func_8001EB64(P->unk12);
        func_8011AAF4(D_8024697C, 0x30E, arg0, 2, 1, 0.0f,
                      P->unk4 - s * 40.0f, P->unk8 + 20.0f,
                      P->unkC - t * 40.0f,
                      0.0f, P->unk4, P->unk8 + 15.0f, P->unkC, 0.0f, 35.0f, -1, -1);
        func_801C2F0C(1, 0);
        contPakRumbleInitAll();
        func_801FBB20();
        func_80133980(0x171);
        gobjSetMidProc(arg0, obj104Idle);
    }
}
