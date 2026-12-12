#include "common.h"
typedef struct obj077CamLine355_A0 { u8 pad[0x3C]; u16 unk3C; } obj077CamLine355_A0;
typedef struct obj077CamLine355_In { u8 pad[0x4B]; u8 unk4B; } obj077CamLine355_In;
typedef struct obj077CamLine355_Nd { u8 pad[0x22]; u8 unk22; u8 pad23[0xD]; obj077CamLine355_In *unk30; } obj077CamLine355_Nd;
typedef struct obj077CamLine355_A1 { u8 pad[0x1C]; obj077CamLine355_Nd *unk1C; } obj077CamLine355_A1;

#define LP(p,l) LQ(p,l)
#define LQ(p,l) p##_##l
extern u8 gGameWork[];
extern s32 D_8025DE10;
extern void gobjSetMidProc();
extern void sndPlay(s32);
extern s32 motionModelSetPartAlpha(void *, s32, s32);
extern s32 motionModelGetPartCount(s32);
extern void func_801C4058(void *, f32, f32, s32);
void obj077CamLine355(obj077CamLine355_A0 *arg0, obj077CamLine355_A1 *arg1);
extern void obj077LightFlicker();
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);


typedef struct obj077Effects3_In { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[2]; s16 unk12; } obj077Effects3_In;
typedef struct obj077Effects3_Obj { u8 pad[0x3C]; u16 unk3C; u8 pad3E[0x5A]; u8 unk98; } obj077Effects3_Obj;
typedef struct obj077Effects3_N { u8 pad[0x22]; u8 unk22; u8 pad23[0xD]; u8 *unk30; } obj077Effects3_N;
typedef struct obj077Effects3_A { u8 pad0[8]; obj077Effects3_N *unk8; u8 padC[4]; obj077Effects3_N *unk10; obj077Effects3_N *unk14; obj077Effects3_N *unk18; obj077Effects3_N *unk1C; } obj077Effects3_A;
typedef struct obj077Effects3_Cam { u8 pad[0x2C]; obj077Effects3_In *unk2C; } obj077Effects3_Cam;
typedef struct obj077Effects3_G { u8 pad[0xE0]; obj077Effects3_Cam *unkE0; } obj077Effects3_G;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);

void obj077Effects3(obj077Effects3_Obj *arg0, obj077Effects3_A *arg1) {
    s32 i;
    s32 sp38;

    sp38 = arg0->unk3C++;
    obj077LightFlicker(arg0, arg1);
    func_801C4058(arg0, -0.02f, -0.15f, 0);
    if (arg0->unk98 < 0xFB) {
        arg0->unk98 += 4;
    }
    i = 0;
    if (motionModelGetPartCount(D_8025DE10) > 0) {
        do {
            motionModelSetPartAlpha(D_8025DE10, i & 0xFF, arg0->unk98);
            i += 1;
        } while (i < motionModelGetPartCount(D_8025DE10));
    }
    if (sp38 >= 0x34) {
        if (sp38 == 0x34) {
            sndPlay(0x186);
        }
        if (!(sp38 % 4)) {
            fxPoolSpawn(150.0f, 0.0f, 125.0f, 0.0f, 0.0f, 0.0f, 0xB);
        }
        arg1->unk1C->unk30[0x4B] += 0x10;
        if (arg1->unk1C->unk30[0x4B] >= 0xF0) {
            arg1->unk1C->unk30[0x4B] = 0xFF;
            arg1->unk18->unk22 = 0;
            arg1->unk10->unk22 = 1;
            arg1->unk14->unk22 = 1;
            arg1->unk8->unk22 = 1;
            ((obj077Effects3_G *)gGameWork)->unkE0->unk2C->unk4 += mathSinTbl13(((obj077Effects3_G *)gGameWork)->unkE0->unk2C->unk12) * 20.0f;
            ((obj077Effects3_G *)gGameWork)->unkE0->unk2C->unkC += mathCosTbl13(((obj077Effects3_G *)gGameWork)->unkE0->unk2C->unk12) * 20.0f;
            gGameWork[0xF20] = 0x32;
            gGameWork[0xF21] = 0x3E;
            gGameWork[0xF22] = 0x1E;
            gGameWork[0xF23] = 1;
            gGameWork[0xF24] = 0x6E;
            gGameWork[0xF25] = 1;
            gGameWork[0xF26] = 6;
            ((s8 *)gGameWork)[0xF27] = -0x7D;
            ((s8 *)gGameWork)[0xF28] = -0xA;
            gGameWork[0xF29] = 0xC8;
            gGameWork[0xF2A] = 0xC8;
            gGameWork[0xF2B] = 0xC8;
            gGameWork[0xF2C] = 0xF;
            gGameWork[0xF2D] = 0x51;
            ((s8 *)gGameWork)[0xF2E] = -0x40;
            gGameWork[0xF32] = 0;
            gGameWork[0xF33] = 0;
            gGameWork[0xF34] = 0;
            gGameWork[0xF35] = 0xB9;
            *(f32 *)&gGameWork[0x29C] = 5.0f;
            *(f32 *)&gGameWork[0x2A0] = 200.0f;
            arg0->unk3C = 0;
            gobjSetMidProc(arg0, obj077CamLine355);
        }
    }
}
