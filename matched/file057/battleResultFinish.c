#include "context.h"
extern void func_8001B204();
extern u16 D_801BBC1C;
extern u8 D_80389B8C[];
extern s32 func_80231D84(f32, f32, f32, s32, s32);
struct battleResultFinish_Struct {
    u8 pad0[0x0C];
    u8 *unkC;
    u8 pad10[0xA0];
    s16 unkB0;
};
extern void *gobjCreateChild(void *, s32 *);
extern void gobjDestroy(void *);
void battleResultFinish(struct battleResultFinish_Struct *arg0, s32 arg1) {
    s32 i = 0;
    s32 r;
    u8 v;
    if (arg0->unkB0-- == 0 || (D_80089474[2] & 0x8000) || (D_80089474[2] & 0x2000)) {
        do {
            func_8001B204(i & 0xFF, 0, 0, "");
            i = (i + 1) & 0xFF;
        } while (i < 5);
        if (D_801BBC1C == 5) {
            r = func_80231D84(0.0f, 0.0f, 0.0f, 0, 0);
            v = r;
            if (r != 0) {
                ((u8 *)gobjCreateChild(arg0->unkC, D_80389B8C))[0xA1] = v;
            } else {
                arg0->unkC[0xB3] = 1;
            }
        } else {
            arg0->unkC[0xB3] = 1;
        }
        gobjDestroy(arg0);
    }
}
