#include "common.h"


extern s32 D_801EA628;
extern s32 D_801EA62C;
extern s32 D_801EA630;
void *demoGetTask(s32 arg0);
extern void demoLightSetColor(s32, s32, s32, s32);


typedef struct demo20LightFlash_StructB {
    /* 0x00 */ u8 pad0[8];
    /* 0x08 */ f32 f8;
} demo20LightFlash_StructB;

typedef struct demo20LightFlash_StructA {
    /* 0x00 */ u8 pad0[0x22];
    /* 0x22 */ u8 b22;
    /* 0x23 */ u8 pad23[0xD];
    /* 0x30 */ demo20LightFlash_StructB *p30;
} demo20LightFlash_StructA;

typedef struct demo20LightFlash_StructG {
    /* 0x00 */ u8 pad0[0x20];
    /* 0x20 */ demo20LightFlash_StructA *p20;
} demo20LightFlash_StructG;

extern demo20LightFlash_StructG D_8008DA88;
extern u8 func_8038D8B8[];
extern s32 D_80006214(s32);

#define LERP(from, to, t) (((to) - (from)) * (t) + (from))
#define CH(from, to, t) ((u32)LERP(from, to, t) & 0xFF)

s32 demo20LightFlash() {
    f32 f;
    s32 r;
    s32 g;
    s32 b;
    f32 f3;
    s32 t;
    s32 sw;
    f32 f2;

    t = D_801EA628;
    switch (t) {
    case 0:
    {
        if (++D_801EA62C >= 15) {
            D_801EA62C = 0;
            D_801EA628 = 1;
        } else {
            D_801EA62C %= 15;
        }
    }
        break;
    case 1:
    {
        f = (f32)D_801EA62C / 25.0f;
        r = CH(0.0f, 255.0f, f);
        g = CH(0.0f, 103.0f, f);
        b = CH(0.0f, 128.0f, f);
        demoLightSetColor(0, r, g, b);
        r = CH(0.0f, 113.0f, f);
        g = CH(0.0f, 0.0f, f);
        b = CH(0.0f, 246.0f, f);
        demoLightSetColor(1, r, g, b);
        if ((t = ++D_801EA62C) >= 25) {
            D_801EA62C = 0;
            D_801EA628 = 2;
        } else {
            D_801EA62C = t % 25;
        }
    }
        break;
    case 2:
    {
        f2 = (f32)D_801EA62C / 25.0f;
        r = CH(255.0f, 0.0f, f2);
        g = CH(103.0f, 0.0f, f2);
        b = CH(128.0f, 0.0f, f2);
        demoLightSetColor(0, r, g, b);
        r = CH(113.0f, 0.0f, f2);
        g = CH(0.0f, 0.0f, f2);
        b = CH(246.0f, 0.0f, f2);
        demoLightSetColor(1, r, g, b);
        if ((t = ++D_801EA62C) >= 25) {
            D_801EA62C = 0;
            D_801EA628 = 0;
        } else {
            D_801EA62C = t % 25;
        }
    }
    break;
    }
    if (*(s32 *)((u8 *)demoGetTask(3) + 0xC) >= 2) {
        D_80006214(*(s32 *)(func_8038D8B8 + 0x14));
        sw = D_801EA628;
        switch (sw) {
        case 0:
        D_801EA630 = 0;
        D_8008DA88.p20->b22 = 0;
        break;
        case 1:
        case 2:
        f3 = (f32)D_801EA630 / 50.0f;
        if (D_8008DA88.p20->p30 != NULL) {
            D_8008DA88.p20->p30->f8 = LERP(30.0f, 0.0f, f3);
        }
        D_801EA630++;
        D_8008DA88.p20->b22 = 1;
        break;
        }
    }
}
