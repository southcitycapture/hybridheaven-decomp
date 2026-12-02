#include "common.h"
extern f32 D_801E8050;
extern s32 D_801E8054;
extern void func_8038D33C(f32, f32, s32, s32, f32, f32);


struct func_801E1C94_StructInner {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
};
struct func_801E1C94_StructMid {
    u8 pad[0x2C];
    struct func_801E1C94_StructInner *unk2C;
};
struct func_801E1C94_StructOuter {
    u8 pad[0xE8];
    struct func_801E1C94_StructMid *unkE8;
};
extern s32 func_801C1088(s32, s32, s32);
extern void func_801C10D8(s32, s32);
extern u32 func_801C1134(s32, s32);
extern struct func_801E1C94_StructOuter D_801BBBF0;
extern f32 D_801E8D10;
extern f32 D_801E8D14;
extern f32 D_801E8D18;
extern f32 D_801E8D1C;
#define CAMERA (D_801BBBF0.unkE8->unk2C)

s32 func_801E1C94(s32 arg0, s32 arg1) {
    u32 v;
    f32 a, b;
    u32 r, m;
    struct func_801E1C94_StructInner *p;
    f32 save38;
    f32 save3C;
    f32 start30, start38, start3C, start44;
    s32 sound;
    u32 period;
    if (func_801C1088(0, 0, 0x78) != 0) {
        func_801C10D8(0, 0);
        return 2;
    }
    v = func_801C1134(0, 0);
    period = 10;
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
        D_801E8D1C = CAMERA->unk44 = ((32.6f - 32.6f) * b) + 32.6f;
        goto saveFirst;
    }
    if (v < 0x5AU) {
        start38 = D_801E8D14;
        start3C = D_801E8D18;
        start44 = D_801E8D1C;
        goto edgeloadx;
edgeloadxback:
        b = (f32)(v - 0x32) / 40.0f;
        CAMERA->unk30 = ((-119.8f - start30) * b) + start30;
        CAMERA->unk38 = ((31.4f - start38) * b) + start38;
        CAMERA->unk3C = ((-122.7f - start3C) * b) + start3C;
        CAMERA->unk44 = ((32.6f - start44) * b) + start44;
        goto doneSaving;
    }
    {
        b = (f32)(v - 0x5A) / 30.0f;
        CAMERA->unk30 = (-1.0999985f * b) + -119.8f;
        CAMERA->unk34 = ((16.2f - D_801E8050) * b) + D_801E8050;
        CAMERA->unk38 = (0.39999962f * b) + 31.4f;
        CAMERA->unk3C = ((-122.7f - -122.7f) * b) + -122.7f;
        CAMERA->unk40 = ((-10.1f - D_801E8050) * b) + D_801E8050;
        CAMERA->unk44 = ((32.6f - 32.6f) * b) + 32.6f;
    }
doneSaving:
    if (v < 0x5AU) {
        r = v % period;
        m = r;
        if (r == 0) {
            if (D_801E8054 != 0) D_801E8054 = 0;
            else D_801E8054 = 1;
        }
        if (D_801E8054 == 0) m = 9 - r;
        r = v % 25U;
        b = ((f32)m / 9.0f);
        D_801E8050 = ((18.0f - 16.0f) * b) + 16.0f;
        CAMERA->unk40 = D_801E8050;
        p = CAMERA;
        p->unk34 = p->unk40;
        sound = 0x677;
        switch (r) {
        case 10:
        case 22:
            p = CAMERA;
            func_8038D33C(p->unk30, p->unk34, *(s32 *)&p->unk38, sound, 1.5f, 1.0f);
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
