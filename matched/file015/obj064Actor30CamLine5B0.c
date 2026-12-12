#include "context.h"
typedef struct obj064Actor30DestroyDelay_Struct {
    u8 pad[0x90];
    u16 unk90;
} obj064Actor30DestroyDelay_Struct;
void obj064Actor30DestroyDelay(obj064Actor30DestroyDelay_Struct *arg0, void *arg1);
struct obj064Actor30Effects_Struct {
    u8 pad[0x92];
    u16 unk92;
};
void obj064Actor30Effects(struct obj064Actor30Effects_Struct *arg0);

typedef struct obj064Actor30CamLine5B0_Struct {
    u8 pad[0x5C];
    s32 unk5C;
    u8 pad60[0x30];
    u16 unk90;
} obj064Actor30CamLine5B0_Struct;
typedef struct obj064Actor30CamLine5B0_StructB { u8 pad[0x22]; u8 unk22; } obj064Actor30CamLine5B0_StructB;
extern void func_8001E978();
extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 D_80010550(void *, s32);
extern const u8 D_80259DFC[];
extern const u8 D_80259E3C[];
extern s16 D_80089354;
extern f32 D_8025A140, D_8025A144, D_8025A148, D_8025A14C, D_8025A150, D_8025A154, D_8025A158, D_8025A15C;

void obj064Actor30CamLine5B0(obj064Actor30CamLine5B0_Struct *arg0, obj064Actor30CamLine5B0_StructB **arg1) {
    s32 sp5C;
    s32 sp58;

    sp5C = arg0->unk5C;
    sp58 = arg0->unk90++;
    obj064Actor30Effects((struct obj064Actor30Effects_Struct *)arg0);
    D_80010550(arg1, sp5C);
    if (sp58 == 0x82) {
        D_80089354 = 0;
        func_8001E978(arg0, 0xFF, 0xFF, 0xFF, 0x1E, 0, 1, 0);
    }
    if (D_8011AAF4(D_80259DFC, 0x5A4, arg0, 0, 2, 0.400000006f, (-112.900002f), GG(1), GG(2), 0.0f, GG(3), GG(4), GG(5), 0.0f, 35.0f, -1, -1) == 0) {
        GG(0) = (-178.199997f);
        GG(1) = (-121.199997f);
        GG(2) = 474.100006f;
        GG(3) = (-177.800003f);
        GG(4) = (-127.699997f);
        GG(5) = 451.799988f;
        func_8011AAF4(D_80259E3C, 0x5B0, arg0, 0, 1, 0.0f, GG(0), GG(1), GG(2), 0.0f, GG(3), GG(4), GG(5), 0.0f, 35.0f, -1, -1);
        (*arg1)->unk22 = 0;
        func_80133980(0x7B);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj064Actor30DestroyDelay);
    }
}
