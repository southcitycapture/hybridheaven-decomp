#include "context.h"

extern u8 D_801BBBF0[];
extern f32 D_801637AC;
extern f32 D_801637B0;
extern f32 D_801637B4;
extern void camSetSlotInstant(s32 arg0);
extern void camChangeFinishInstant(void);
extern void camUpdateControlYaw(f32 arg0, f32 arg1);
extern void camMoveSmoothOrFinish(s32 arg0, void *arg1, void *arg2);
extern u8 D_8010E794[];

typedef struct cam_fix_main_Temp_v0 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} cam_fix_main_Temp_v0;

void cam_fix_main(s32 arg0, s32 arg1) {
    cam_fix_main_Temp_v0 *temp_v0;

    *(f32 *)(*(s32 *)(*(s32 *)(D_801BBBF0 + 0xE8) + 0x2C) + 0x24) = *(f32 *)(D_801BBBF0 + 0x29C);
    *(f32 *)(*(s32 *)(*(s32 *)(D_801BBBF0 + 0xE8) + 0x2C) + 0x28) = *(f32 *)(D_801BBBF0 + 0x2A0);
    if (D_801BBBF0[0x2AD] != 0) {
        if (D_801BBBF0[0x2B5] == 1) {
            camSetSlotInstant(1);
            camChangeFinishInstant();
            goto block_6;
        }
        if (D_801BBBF0[0x2B5] == 2) {
            camMoveSmoothOrFinish(arg0, &camFixSmoothSwitch, D_8010E794);
            return;
        }
        D_801BBBF0[0x2AD] = 0;
        D_801BBBF0[0x2B5] = 0;
    }
block_6:
    camUpdateControlYaw(D_801637AC, D_801637B4);
    if (*(u16 *)(D_801BBBF0 + 0x2C) != 0x10) {
        temp_v0 = *(void **)(*(s32 *)(D_801BBBF0 + 0xE0) + 0x2C);
        D_801637AC = temp_v0->unk4;
        D_801637B0 = temp_v0->unk8;
        D_801637B4 = temp_v0->unkC;
    }
}
