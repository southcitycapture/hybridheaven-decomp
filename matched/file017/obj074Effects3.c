#include "common.h"
extern u8 gGameWork[];
extern void D_801C4058(void *, f32, f32, s32);
extern s32 D_8025DDE0;
extern void gobjSetMidProc(s32, void (*)());
extern void sndPlay(s32);
extern s32 motionModelSetPartAlpha(void *, u8, u8);
extern s32 motionModelGetPartCount(s32);
extern void obj074LightFlicker();
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);

extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern void obj074CamLine383();

typedef struct obj074Effects3_StructA { u8 pad0[0x4]; f32 f4; u8 pad8[4]; f32 fC; u8 pad10[2]; s16 s12; } obj074Effects3_StructA;
typedef struct obj074Effects3_StructE { u8 pad[0x2C]; obj074Effects3_StructA *p; } obj074Effects3_StructE;
#define E0P ((*(obj074Effects3_StructE **)(gGameWork + 0xE0))->p)
typedef struct obj074Effects3_StructO { u8 pad[0x22]; u8 b22; } obj074Effects3_StructO;
typedef struct obj074Effects3_StructP { u8 pad[0x4B]; u8 b4B; } obj074Effects3_StructP;

void obj074Effects3(u8 *arg0, u8 *arg1) {
    obj074Effects3_StructP *p;
    s32 sp38;
    s32 i;
    u8 t;

    sp38 = (*(u16 *)(arg0 + 0x3C))++;
    obj074LightFlicker(arg0, arg1);
    D_801C4058(arg0, 0.0f, 0.0f, -0x22);
    t = arg0[0x98];
    if (t < 0xFB) {
        arg0[0x98] = t + 4;
    }
    i = 0;
    if (motionModelGetPartCount(D_8025DDE0) > 0) {
        do {
            motionModelSetPartAlpha(D_8025DDE0, i, arg0[0x98]);
            i += 1;
        } while (i < motionModelGetPartCount(D_8025DDE0));
    }
    if (sp38 >= 0x34) {
        if (sp38 == 0x34) {
            sndPlay(0x186);
        }
        if (!(sp38 % 4)) {
            fxPoolSpawn(-128.0f, 0.0f, 150.0f, 0.0f, 0.0f, 0.0f, 0xB);
        }
        p = *(obj074Effects3_StructP **)(*(u8 **)(arg1 + 0x18) + 0x30);
        p->b4B += 0x10;
        p = *(obj074Effects3_StructP **)(*(u8 **)(arg1 + 0x18) + 0x30);
        if (p->b4B >= 0xF0) {
            p->b4B = 0xFF;
            (*(obj074Effects3_StructO **)(arg1 + 0x14))->b22 = 0;
            (*(obj074Effects3_StructO **)(arg1 + 0x8))->b22 = 1;
            (*(obj074Effects3_StructO **)(arg1 + 0x10))->b22 = 1;
            E0P->f4 += mathSinTbl13(E0P->s12) * 20.0f;
            E0P->fC += mathCosTbl13(E0P->s12) * 20.0f;
            gGameWork[0xF20] = 1;
            gGameWork[0xF21] = 1;
            gGameWork[0xF22] = 1;
            gGameWork[0xF23] = 0x5A;
            gGameWork[0xF24] = 0xA0;
            gGameWork[0xF25] = 0xFF;
            ((s8 *)gGameWork)[0xF26] = -0x28;
            ((s8 *)gGameWork)[0xF27] = -0x7D;
            gGameWork[0xF28] = 0x48;
            gGameWork[0xF29] = 0xDC;
            gGameWork[0xF2A] = 0xDC;
            gGameWork[0xF2B] = 0xFF;
            gGameWork[0xF2C] = 0x3C;
            gGameWork[0xF2D] = 0x7D;
            gGameWork[0xF2E] = 0;
            gGameWork[0xF32] = 0;
            gGameWork[0xF33] = 0;
            gGameWork[0xF34] = 0;
            gGameWork[0xF35] = 0xB9;
            *(f32 *)(gGameWork + 0x29C) = 5.0f;
            *(f32 *)(gGameWork + 0x2A0) = 200.0f;
            *(u16 *)(arg0 + 0x3C) = 0;
            gobjSetMidProc((s32)arg0, (void (*)())obj074CamLine383);
        }
    }
}
