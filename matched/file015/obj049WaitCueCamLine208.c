#include "common.h"

extern const u8 D_80258ED0[];
struct obj060WaitPlayer_Sub {
    u8 pad[0x40];
    f32 unk40;
    u8 pad2[4];
    f32 unk48;
};
struct obj060WaitPlayer_StructBBF0 {
    u8 pad[0xDC];
    struct obj060WaitPlayer_Sub *unkDC;
};
extern struct obj060WaitPlayer_StructBBF0 gGameWork;
#define G(o) (*(f32 *)((u8 *)&gGameWork + (o)))
#define P(T, o) (*(T *)((u8 *)arg0 + (o)))
extern void gobjSetMidProc(void *, void *);
extern void sndPlay(s32);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
s32 evtFlagTest(s32);
extern s32 rumblePlay(u8, u8, s32);
extern u8 obj049PlayerActs[];
void obj049WaitCueCamLine208(void *arg0, s32 arg1) {
    s32 t;

    if (evtFlagTest(0x73) != 0) {
        t = P(u16, 0x3C)++;
        if (t >= 5) {
            G(0x1E8) = 41.5f;
            G(0x1EC) = -95.5f;
            G(0x1F0) = (-162.699997f);
            G(0x1F4) = 144.699997f;
            G(0x1F8) = (-265.600006f);
            G(0x1FC) = (-299.5f);
            camera_changeEX(D_80258ED0, 0x208, arg0, 0, 1, 0.0f, G(0x1E8), G(0x1EC), G(0x1F0), 0.0f, G(0x1F4), G(0x1F8), G(0x1FC), 0.0f, 35.0f, -1, -1);
            if (t >= 10) {
                P(u16, 0x3C) = 0;
                P(f32, 0x94) = 4.0f;
                P(f32, 0x98) = 4.0f;
                sndPlay(0x1BC);
                rumblePlay(0, 6, 0xF);
                gobjSetMidProc(arg0, (void *)obj049PlayerActs);
            }
        }
    }
}
