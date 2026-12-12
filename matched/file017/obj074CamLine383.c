#include "context.h"

typedef struct obj074CamLine383_Sub { u8 pad[0x4B]; u8 unk4B; } obj074CamLine383_Sub;
typedef struct obj074CamLine383_Mid { u8 pad[0x22]; u8 unk22; u8 pad23[0xD]; obj074CamLine383_Sub *unk30; } obj074CamLine383_Mid;
typedef struct obj074CamLine383_Struct1 { u8 pad[0x18]; obj074CamLine383_Mid *unk18; } obj074CamLine383_Struct1;
typedef struct obj074CamLine383_Struct0 { u8 pad[0x3C]; u16 unk3C; } obj074CamLine383_Struct0;

extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 motionModelPlay(void *, void *);
extern s16 motionModelGetRotY(s32);
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern u8 D_80258DD8[];
extern const u8 D_8025CDD8[];
extern f64 D_8025CFE8;
extern s32 D_8025DDE0;
extern void obj074StartBattle();

void obj074CamLine383(obj074CamLine383_Struct0 *arg0, obj074CamLine383_Struct1 *arg1) {
    s16 sp66;
    s32 tmp;

    tmp = arg0->unk3C++;
    obj074PartsAnimate(arg0, arg1);
    if (tmp >= 0x14) {
        if (tmp == 0x14) {
            sp66 = motionModelGetRotY(D_8025DDE0);
            camera_changeEX(D_8025CDD8, 0x383, arg0, 0, 1, 0.0f, (f32) ((f64) (mathSinTbl13(sp66) * 100.0f) + -128.0), 45.0f, (f32) ((f64) (mathCosTbl13(sp66) * 100.0f) + 150.0), 0.0f, -128.0f, 12.0f, 150.0f, 0.0f, 35.0f, -1, -1);
            motionModelPlay(D_8025DDE0, D_80258DD8);
            sndPlay(0x226);
        } else {
            func_801C4058(arg0, -0.15f, -0.25f, 0);
        }
        arg1->unk18->unk30->unk4B -= 4;
        if (arg1->unk18->unk30->unk4B >= 0xFC) {
            arg1->unk18->unk22 = 0;
            arg0->unk3C = 0;
            gobjSetMidProc((s32)arg0, obj074StartBattle);
        }
    }
}
