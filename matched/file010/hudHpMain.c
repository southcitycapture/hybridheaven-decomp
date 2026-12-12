#include "common.h"
extern u16 gPlayerParams[];
extern s32 D_802170F4;
extern f32 D_8021B0E0;
extern s8 D_8021B0E4;
extern void hudGaugeSetDial(s16, s32);
extern void dobjListSetVisible(s32, s32);

extern void *gobjCreateChild(void *, void *);
extern s32 battleIsActive(void);
extern void hudGaugeSetColor(s16, s32);
extern s32 battleIsOutsideItemScreen(void);
extern u8 gGameWork[];
extern u8 gHudGaugeEased[];
extern u8 D_802170F0;
extern u8 D_8021710C[];

void hudHpMain(u8 *arg0, s32 *arg1) {
    s32 sp1C;
    s16 sp1A;
    u8 *t;
    f32 *g;
    f32 r;

    sp1C = arg1[gHudGaugeEased[0x13]];
    if (gPlayerParams[0] < gPlayerParams[1]) {
        gPlayerParams[1] = gPlayerParams[0];
    }
    if (battleIsActive() == 0) {
        g = &D_8021B0E0;
        *g += ((f32)(u32)gPlayerParams[1] - *g) / 8;
        sp1A = (s32)((*g / (f32)(u32)gPlayerParams[0]) * 8192.0f);
        r = (f32)((f64)*g + 0.5);
        if (((u32)r & 0xFFFF) != gPlayerParams[1]) {
            t = (u8 *)D_802170F4;
            if (t == NULL) {
                D_802170F4 = (s32)gobjCreateChild(arg0, D_8021710C);
            }
            if (D_802170F4 != 0) {
                ((u8 *)D_802170F4)[0x90] = 0x32;
            }
        }
    } else if (battleIsActive() == 1) {
        if (gGameWork[0x1031] > 0) {
            D_8021B0E0 += ((f32)*(s16 *)(gGameWork + 0x44E) - D_8021B0E0) / 8;
            sp1A = (s32)((D_8021B0E0 / (f32)*(s16 *)(gGameWork + 0x44C)) * 8192.0f);
            *(s16 *)(gGameWork + 0x492) = (s16)(s32)((f64)D_8021B0E0 + 0.5);
        } else {
            return;
        }
    }
    hudGaugeSetDial(sp1A, 0);
    hudGaugeSetColor(sp1A, sp1C);
    if (battleIsOutsideItemScreen() == 0 || *(u8 *)&D_8021B0E4 == 0) {
        dobjListSetVisible(*(s32 *)(arg0 + 0x24), 0);
        D_802170F0 = 0;
        return;
    } else if (D_802170F0 == 0) {
        dobjListSetVisible(*(s32 *)(arg0 + 0x24), 1);
        D_802170F0 = 1;
        return;
    } else {
        return;
    }
}
