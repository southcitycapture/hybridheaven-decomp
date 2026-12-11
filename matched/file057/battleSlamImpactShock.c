#include "context.h"

typedef struct battleSlamImpactShock_Struct {
    u8 pad[0x68];
    u8 *unk68;
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 unk7B;
    u8 unk7C;
} battleSlamImpactShock_Struct;

struct battleSlamImpactDelay_Struct;
void battleSlamImpactDelay(struct battleSlamImpactDelay_Struct *arg0, s32 arg1);

extern s32 func_801CE330(void *a0, s32 a1, f32 a2, f32 a3, f32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11, s32 a12, s32 a13, s32 a14, f32 a15, s32 a16);
void battleSlamImpactShock(battleSlamImpactShock_Struct *arg0, s32 arg1) {
    s32 var_v0;
    s32 var_v1;
    u8 *sub;
    f32 x;
    f32 y;
    f32 z;
    u8 flag;

    sub = arg0->unk68;
    x = arg0->unk6C;
    y = arg0->unk70;
    z = arg0->unk74;
    flag = arg0->unk78;
    if (arg0->unk7A++ < 3) {
    } else {
        if (sub[0x2F8] >= 3) {
            arg0->unk7C = 0;
            if (flag != 0) {
                var_v0 = 0;
                var_v1 = 0xE0;
            } else {
                var_v0 = 0xFF;
                var_v1 = 0x90;
            }
            func_801CE330(arg0, 0x12, x, (f32) ((f64) y + 1.0), z, var_v0, var_v1, 0, 0xFF, var_v0, var_v1, 0, 0, 1, 0x14, 0.15625f, 4);
        } else {
            arg0->unk7C = 1;
        }
        arg0->unk7A = 0;
        gobjSetMidProc(arg0, battleSlamImpactDelay);
    }
}
