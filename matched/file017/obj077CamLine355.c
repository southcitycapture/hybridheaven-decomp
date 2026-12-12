#include "context.h"
typedef struct obj077CamLine355_In { u8 pad[0x4B]; u8 unk4B; } obj077CamLine355_In;
typedef struct obj077CamLine355_Nd { u8 pad[0x22]; u8 unk22; u8 pad23[0xD]; obj077CamLine355_In *unk30; } obj077CamLine355_Nd;
typedef struct obj077CamLine355_A1 { u8 pad[0x1C]; obj077CamLine355_Nd *unk1C; } obj077CamLine355_A1;
typedef struct obj077CamLine355_A0 { u8 pad[0x3C]; u16 unk3C; } obj077CamLine355_A0;
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s16 func_80151478(s32);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern const u8 D_8025D628[];
extern u8 D_802594C0[];
extern u8 obj077StartBattle[];
extern f64 D_8025D7F8;
extern f64 D_8025D800;
void obj077CamLine355(obj077CamLine355_A0 *arg0, obj077CamLine355_A1 *arg1) {
    s16 a;
    s32 n;
    f32 t;
    f32 s;
    n = arg0->unk3C++;
    obj077PartsAnimate(arg0, arg1);
    if (n >= 0x14) {
        if (n == 0x14) {
            a = func_80151478(D_8025DE10);
            s = func_8001EAD0(a);
            t = func_8001EB64(a);
            func_8011AAF4(D_8025D628, 0x355, arg0, 0, 1, 0.0f, s * 100.0f + 150.0, 45.0f, t * 100.0f + 125.0, 0.0f, 150.0f, 12.0f, 125.0f, 0.0f, 35.0f, -1, -1);
            func_8015115C(D_8025DE10, D_802594C0);
            sndPlay(0x228);
        } else {
            func_801C4058(arg0, -0.15f, -0.25f, 0);
        }
        arg1->unk1C->unk30->unk4B -= 4;
        if (arg1->unk1C->unk30->unk4B >= 0xFC) {
            arg1->unk1C->unk22 = 0;
            arg0->unk3C = 0;
            gobjSetMidProc(arg0, obj077StartBattle);
        }
    }
}
