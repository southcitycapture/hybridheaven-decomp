#include "common.h"
extern u8 gGameWork[];
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
typedef struct { u8 pad[0x90]; u16 unk90; } obj078Sound_Ctx;

extern const u8 D_8025D914[];
extern s32 roomRequestChange(u8, u16, u8, u8, u8);

void obj078ChangeRoom(obj078Sound_Ctx *arg0, u16 arg1) {
    arg1 = arg0->unk90;
    arg0->unk90 = arg1 + 1;
    if (arg1 < 0x1E) {
        *(f32 *)(gGameWork + 0x1EC) += -23.0f;
    } else if (arg1 < 0x96) {
        *(f32 *)(gGameWork + 0x1EC) += -5.0f;
    }
    camera_changeEX(D_8025D914, 0x3A7, arg0, 0, 1, 0.0f, 120.0f, *(f32 *)(gGameWork + 0x1EC), 174.0f, 0.0f, -35.0f, -9.0f, -39.0f, 0.0f, 55.0f, -1, -1);
    if (arg1 == 0x96) {
        gGameWork[0x3A6] = 0;
        *(u16 *)(gGameWork + 4) = 0x29;
        roomRequestChange(9, *(u16 *)(gGameWork + 4), 1, 1, 1);
    }
}
