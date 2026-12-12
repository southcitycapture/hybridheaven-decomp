#include "context.h"

typedef struct obj064Actor30CamLine4C8_Struct {
    u8 pad[0x5C];
    s32 unk5C;
    u8 pad2[0x90 - 0x60];
    s16 unk90;
} obj064Actor30CamLine4C8_Struct;

extern s32 camera_changeEX(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern const u8 D_80259C7C[];
extern f32 D_8025A0D8;
extern f32 D_8025A0DC;
extern f32 D_8025A0E0;
extern f32 D_8025A0E4;
extern f32 D_8025A0E8;
extern u8 obj064Actor30Message6[];

extern const f32 D_8025A0D8__load_obj064Actor30CamLine4C8;
extern const f32 D_8025A0DC__load_obj064Actor30CamLine4C8;
extern const f32 D_8025A0E0__load_obj064Actor30CamLine4C8;
extern const f32 D_8025A0E4__load_obj064Actor30CamLine4C8;
extern const f32 D_8025A0E8__load_obj064Actor30CamLine4C8;
void obj064Actor30CamLine4C8(void *arg0, void *arg1) {
    u8 *b;
    extern s32 motionPlay();
    s32 t = ((obj064Actor30CamLine4C8_Struct *)arg0)->unk5C;

    if (motionPlay(arg1, t) != 0 && msgIsDone() != 0) {
        b = (u8 *)&gGameWork;
        *(f32 *)(b + 0x1E8) = (-159.3f);
        *(f32 *)(b + 0x1EC) = -127.5f;
        *(f32 *)(b + 0x1F0) = 450.6f;
        *(f32 *)(b + 0x1F4) = (-191.5f);
        *(f32 *)(b + 0x1F8) = (-126.6f);
        *(f32 *)(b + 0x1FC) = 450.2f;
        camera_changeEX(D_80259C7C, 0x4C8, arg0, 0, 1, 0.0f, *(f32 *)(b + 0x1E8), *(f32 *)(b + 0x1EC), *(f32 *)(b + 0x1F0), 0.0f, *(f32 *)(b + 0x1F4), *(f32 *)(b + 0x1F8), *(f32 *)(b + 0x1FC), 0.0f, 35.0f, -1, -1);
        humanoidSetNodesMotion(arg1, *(obj064Actor30Place_Vec *)((u8 *)&D_80254AB8 + 0x54), 0xFFFFFF);
        ((obj064Actor30CamLine4C8_Struct *)arg0)->unk90 = 0;
        gobjSetMidProc(arg0, obj064Actor30Message6);
    }
}
