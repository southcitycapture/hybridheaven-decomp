#include "common.h"

extern f32 D_801E8050;
extern s32 D_801E8054;
extern void demoSoundPlayAt(f32, f32, s32, s32, f32, f32);


struct demo19Cut0Task0Thread0Act1_StructInner {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
};
struct demo19Cut0Task0Thread0Act1_StructMid {
    u8 pad[0x2C];
    struct demo19Cut0Task0Thread0Act1_StructInner *unk2C;
};
struct demo19Cut0Task0Thread0Act1_StructOuter {
    u8 pad[0xE8];
    struct demo19Cut0Task0Thread0Act1_StructMid *unkE8;
};
extern s32 demoFrameTimerElapsed(s32, s32, s32);
extern void demoFrameTimerStop(s32, s32);
extern u32 demoFrameTimerGet(s32, s32);
extern struct demo19Cut0Task0Thread0Act1_StructOuter D_801BBBF0;
extern f32 D_801E8D10;
extern f32 D_801E8D14;
extern f32 D_801E8D18;
extern f32 D_801E8D1C;
#define LERP(from, to, t) ((((to) - (from)) * (t)) + (from))
#define CAMERA (D_801BBBF0.unkE8->unk2C)

s32 demo19Cut0Task0Thread0Act1(s32 arg0, s32 arg1) {
    u32 v;
    f32 a, b;
    u32 r, m;
    struct demo19Cut0Task0Thread0Act1_StructInner *p;
    f32 save38;
    f32 save3C;
    f32 start30, start38, start3C, start44;
    if (demoFrameTimerElapsed(0, 0, 0x78) != 0) {
        demoFrameTimerStop(0, 0);
        return 2;
    }
    v = demoFrameTimerGet(0, 0);
    if (v < 0x32U) {
        b = (f32)v / 50.0f;
        a = (-66.05555725f * b) + -0.9f;
        CAMERA->unk30 = a;
        start30 = a;
        save38 = (17.333334f * b) + 0.2f;
        CAMERA->unk38 = save38;
        D_801E8D14 = save38;
        save3C = (-0.666665f * b) + -121.5f;
        CAMERA->unk3C = save3C;
        D_801E8D18 = save3C;
        D_801E8D1C = CAMERA->unk44 = LERP(32.6f, 32.6f, b);
        goto saveFirst;
    }
    if (v < 0x5AU) {
        start38 = D_801E8D14;
        start3C = D_801E8D18;
        start44 = D_801E8D1C;
        goto edgeloadx;
edgeloadxback:
        b = (f32)(v - 0x32) / 40.0f;
        CAMERA->unk30 = LERP(start30, -119.8f, b);
        CAMERA->unk38 = LERP(start38, 31.4f, b);
        CAMERA->unk3C = LERP(start3C, -122.7f, b);
        CAMERA->unk44 = LERP(start44, 32.6f, b);
        goto doneSaving;
    }
    {
        b = (f32)(v - 0x5A) / 30.0f;
        CAMERA->unk30 = LERP(-119.8f, -120.9f, b);
        CAMERA->unk34 = LERP(D_801E8050, 16.2f, b);
        CAMERA->unk38 = LERP(31.4f, 31.8f, b);
        CAMERA->unk3C = LERP(-122.7f, -122.7f, b);
        CAMERA->unk40 = LERP(D_801E8050, -10.1f, b);
        CAMERA->unk44 = LERP(32.6f, 32.6f, b);
    }
doneSaving:
    if (v < 0x5AU) {
        r = v % 10;
        m = r;
        if (r == 0) {
            if (D_801E8054 != 0) D_801E8054 = 0;
            else D_801E8054 = 1;
        }
        if (D_801E8054 == 0) m = 9 - r;
        r = v % 25U;
        b = ((f32)m / 9.0f);
        D_801E8050 = LERP(16.0f, 18.0f, b);
        CAMERA->unk40 = D_801E8050;
        p = CAMERA;
        p->unk34 = p->unk40;
        switch (r) {
        case 10:
        case 22:
            p = CAMERA;
            demoSoundPlayAt(p->unk30, p->unk34, *(s32 *)&p->unk38, 0x677, 1.5f, 1.0f);
            break;
        }
    }
    return 1;
saveFirst:
    D_801E8D10 = start30;
    goto doneSaving;
edgeloadx:
    start30 = D_801E8D10;
    goto edgeloadxback;
}
