#include "common.h"
extern s16 D_80089354;
struct obj067Message1_Sub {
    u8 pad[0x40];
    f32 unk40;
    u8 pad2[4];
    f32 unk48;
};
struct obj067Message1_Top {
    u8 pad[0xDC];
    struct obj067Message1_Sub *unkDC;
};
extern struct obj067Message1_Top D_801BBBF0;
extern void gobjSetMidProc(void *, void *);
extern void func_8001E978(void *, s32, s32, s32, s32, s32, s32, s32);
struct obj067ChildAStartMessage_Struct {
    u8 pad[0x90];
    u16 unk90;
};


typedef struct obj067ChildACamLine26B_Struct {
    u8 pad[0x90];
    u16 unk90;
} obj067ChildACamLine26B_Struct;
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
struct obj067ChildAStartMessage_Struct;
void obj067ChildAStartMessage(struct obj067ChildAStartMessage_Struct *arg0, s32 arg1);
extern const u8 D_802599A8[];
extern f32 D_80259ABC;
extern f32 D_80259AC0;
extern f32 D_80259AC4;
extern f32 D_80259AC8;

void obj067ChildACamLine26B(obj067ChildACamLine26B_Struct *arg0, s32 arg1) {
    u8 *b;
    f32 *f;

    if (arg0->unk90++ >= 0x19) {
        b = (u8 *)&D_801BBBF0;
        f = (f32 *)&D_801BBBF0;
        b[0xF20] = 0x75;
        b[0xF21] = 0x6C;
        b[0xF22] = 0x40;
        b[0xF23] = 0xFF;
        b[0xF24] = 0xB0;
        b[0xF25] = 0x80;
        b[0xF26] = 0;
        ((s8 *)b)[0xF27] = 0x40;
        b[0xF28] = 0;
        f[0x1E8 / 4] = 593.599976f;
        f[0x1EC / 4] = -120.0f;
        f[0x1F0 / 4] = 71.0f;
        f[0x1F4 / 4] = 584.099976f;
        f[0x1F8 / 4] = (-120.400002f);
        f[0x1FC / 4] = 106.800003f;
        func_8011AAF4(D_802599A8, 0x26B, arg0, 0, 1, 0.0f, f[0x1E8 / 4], f[0x1EC / 4], f[0x1F0 / 4], 0.0f, f[0x1F4 / 4], f[0x1F8 / 4], f[0x1FC / 4], 0.0f, 35.0f, -1, -1);
        D_80089354 = 0;
        func_8001E978(arg0, 0xFF, 0xFF, 0xFF, 8, 0, 2, 0);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj067ChildAStartMessage);
    }
}
